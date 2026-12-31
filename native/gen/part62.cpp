#include "game.hpp"
// function 16359
Value w279(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9720 = num(c.fn->held_()[0]);  Value v_9723 = c[0]; Value i_9724 = c[1]; 
return Value((((num(v_9723) * num(element(G.LAMP_695, i_9724))) / 255.0) * up6_9720));
}
// fuel 20607
Value w357(const Call& c) { (void)c;   const Value taken_10140 = c.fn->held_()[0]; const Value put7_10142 = c.fn->held_()[1]; const Value r_10099 = c.fn->held_()[2]; const Value c2_10097 = c.fn->held_()[3]; Box* NAMES14_10033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_10139 = c.fn->held_()[5];  Value x2_10311 = c[0]; Value over22_10312 = c[1]; 
(void)({ const Value t5194 = taken_10140; ({ const Value t5195[] = {listed({Value((num(x2_10311) - 1100.0)), add(x2_10311, Value(350.0))})}; invoke(t5194, NM(2), SITE(3286), t5195, uint32_t(1)); }); });
(void)f342(TX(41), x2_10311, made(SHAPE(66), {f398(r_10099, get(c2_10097, NM(119), SITE(3287)), NAMES14_10033), TX(224), get(c2_10097, NM(119), SITE(3288)), over22_10312, Value(std::floor((num(call(r_10099, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t5196 = r_10099; ({ const Value t5197[] = {Value((-0.05)), Value(0.05)}; invoke(t5196, NM(457), SITE(3289), t5197, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_10097, items_10139);
return undefined;
}
// function 20643
Value w366(const Call& c) { (void)c;   Box* x2_10332 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10344 = c[0]; 
return ({ const Value t5217 = ({ const Value t5214 = get(q2_10344, NM(398), SITE(3299)); !truthy(t5214) ? t5214 : Value(({ Value t5213 = x2_10332->v; less(t5213, Value((num(get(q2_10344, NM(7), SITE(3300))) - 90.0)), 1); })); }); !truthy(t5217) ? t5217 : Value(({ Value t5216 = x2_10332->v; less(t5216, add(({ Value t5215 = get(q2_10344, NM(7), SITE(3301)); add(t5215, get(q2_10344, NM(59), SITE(3302))); }), Value(90.0)), 0); })); });
}
// function 20876
Value w453(const Call& c) { (void)c;   Box* day0_10036 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_10622 = c.fn->held_()[1];  Value R4_10624 = c[0]; 
return (equal(Value(kindOf(get(R4_10624, NM(375), SITE(3624)))), TX(125)) ? ({ const Value t5579 = R4_10624; ({ const Value t5580[] = {Value(Jmod(num(add(add(day0_10036->v, Value((num(t_10622) / 24.0))), Value(365.0))), 365.0))}; invoke(t5579, NM(375), SITE(3622), t5580, uint32_t(1)); }); }) : ({ const Value t5581 = get(R4_10624, NM(375), SITE(3623)); truthy(t5581) ? t5581 : Value(0.0); }));
}
// ink2 22146
Value f537(Value p_11239, Value f3_11240, double W9_11241, double A3_11242, Value c2_11213, Value al_11230, double w_11228) { if (missing(W9_11241)) W9_11241 = 1.0; if (missing(A3_11242)) A3_11242 = 1.0; 
if (!truthy(p_11239)) {
return undefined;
}
if (truthy(f3_11240)) {
{
(void)({ const Value t6746 = f3_11240; set(c2_11213, NM(27), t6746, SITE(4465)); t6746; });
(void)({ const Value t6747 = c2_11213; ({ const Value t6748[] = {p_11239}; invoke(t6747, NM(181), SITE(4466), t6748, uint32_t(1)); }); });
}
}
if (truthy(W9_11241)) {
{
(void)({ const double t6749 = (num(al_11230) * A3_11242); set(c2_11213, NM(30), Value(t6749), SITE(4467)); t6749; });
(void)({ const double t6750 = (w_11228 * W9_11241); set(c2_11213, NM(182), Value(t6750), SITE(4468)); t6750; });
(void)({ const Value t6751 = c2_11213; ({ const Value t6752[] = {p_11239}; invoke(t6751, NM(183), SITE(4469), t6752, uint32_t(1)); }); });
(void)({ const Value t6753 = al_11230; set(c2_11213, NM(30), t6753, SITE(4470)); t6753; });
}
}
return undefined;
}
// grinder 27902
Value w676(const Call& c) { (void)c;   const Value bone2_11917 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value disc_11919 = c.fn->held_()[4]; const Value line8_11916 = c.fn->held_()[5]; const Value c2_11912 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7];   
(void)({ const Value t8724[] = {listed({listed({Value((num(x_11923) - 0.09)), add(y_11924, Value(0.005))}), listed({add(x_11923, Value(0.12)), Value((num(y_11924) - 0.012))})}), Value(0.062), ({ const Value t8725[] = {TX(492)}; call(tint4_11915, undefined, t8725, uint32_t(1)); })}; call(bone2_11917, undefined, t8724, uint32_t(3)); });
(void)({ Value t8727 = listed({listed({add(x_11923, Value(0.05)), add(y_11924, Value(0.03))}), listed({add(x_11923, Value(0.06)), add(y_11924, Value(0.1))})}); f619(t8727, 0.026, ({ const Value t8726[] = {TX(84)}; call(tint4_11915, undefined, t8726, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8728[] = {add(x_11923, Value(0.135)), Value((num(y_11924) - 0.022)), Value(0.034), ({ const Value t8729[] = {TX(493)}; call(tint4_11915, undefined, t8729, uint32_t(1)); })}; call(disc_11919, undefined, t8728, uint32_t(4)); });
(void)({ Value t8731 = listed({listed({add(x_11923, Value(0.085)), Value((num(y_11924) - 0.056))}), listed({add(x_11923, Value(0.2)), Value((num(y_11924) - 0.062))})}); f619(t8731, 0.014, ({ const Value t8730[] = {TX(494)}; call(tint4_11915, undefined, t8730, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ Value t8733 = listed({listed({Value((num(x_11923) - 0.09)), y_11924}), listed({Value((num(x_11923) - 0.2)), Value((num(y_11924) - 0.12))}), listed({Value((num(x_11923) - 0.3)), Value((num(y_11924) - 0.4))})}); f619(t8733, 0.012, ({ const Value t8732[] = {TX(495)}; call(tint4_11915, undefined, t8732, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// guitar 27937
Value w686(const Call& c) { (void)c;   const Value S37_11920 = c.fn->held_()[0]; const Value L3_11911 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value disc_11919 = c.fn->held_()[3]; const Value o_11921 = c.fn->held_()[4]; const Value line8_11916 = c.fn->held_()[5]; const Value c2_11912 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7];   
Value a2_11975 = listed({add(element(S37_11920, 0.0), Value(0.02)), Value((num(element(S37_11920, 1.0)) - 0.42))}); Value b_11976 = L3_11911;
(void)({ Value t8770 = listed({a2_11975, listed({add(element(b_11976, 0.0), Value(0.16)), add(element(b_11976, 1.0), Value(0.08))})}); f619(t8770, 0.05, ({ const Value t8769[] = {TX(505)}; call(tint4_11915, undefined, t8769, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8771[] = {add(element(a2_11975, 0.0), Value(0.02)), add(element(a2_11975, 1.0), Value(0.0)), Value(0.17), ({ const Value t8772[] = {({ const Value t8773 = get(o_11921, NM(170), SITE(5874)); truthy(t8773) ? t8773 : TX(506); })}; call(tint4_11915, undefined, t8772, uint32_t(1)); })}; call(disc_11919, undefined, t8771, uint32_t(4)); });
(void)({ const Value t8774[] = {add(element(a2_11975, 0.0), Value(0.17)), add(element(a2_11975, 1.0), Value(0.06)), Value(0.125), ({ const Value t8775[] = {({ const Value t8776 = get(o_11921, NM(170), SITE(5875)); truthy(t8776) ? t8776 : TX(506); })}; call(tint4_11915, undefined, t8775, uint32_t(1)); })}; call(disc_11919, undefined, t8774, uint32_t(4)); });
(void)({ const Value t8777[] = {add(element(a2_11975, 0.0), Value(0.11)), add(element(a2_11975, 1.0), Value(0.04)), Value(0.045), ({ const Value t8778[] = {TX(507)}; call(tint4_11915, undefined, t8778, uint32_t(1)); }), Value(false)}; call(disc_11919, undefined, t8777, uint32_t(5)); });
return undefined;
}
// flute 27961
Value w690(const Call& c) { (void)c;   const Value S37_11920 = c.fn->held_()[0]; const Value tint4_11915 = c.fn->held_()[1]; const Value line8_11916 = c.fn->held_()[2]; const Value c2_11912 = c.fn->held_()[3]; const Value w_11913 = c.fn->held_()[4];   
return ({ Value t8807 = listed({listed({add(element(S37_11920, 0.0), Value(0.13)), add(element(S37_11920, 1.0), Value(0.17))}), listed({add(element(S37_11920, 0.0), Value(0.55)), add(element(S37_11920, 1.0), Value(0.02))})}); f619(t8807, 0.025, ({ const Value t8806[] = {TX(513)}; call(tint4_11915, undefined, t8806, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
}
// box 28007
Value w704(const Call& c) { (void)c;   const Value S37_11920 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value o_11921 = c.fn->held_()[3]; const Value area5_11918 = c.fn->held_()[4];   
return ({ Value t8869 = add(element(S37_11920, 0.0), Value(0.12)); double t8870 = (num(y_11924) - 0.06); f618(t8869, Value(t8870), 0.42, 0.34, ({ const Value t8867[] = {({ const Value t8868 = get(o_11921, NM(170), SITE(5876)); truthy(t8868) ? t8868 : TX(524); })}; call(tint4_11915, undefined, t8867, uint32_t(1)); }), undefined, area5_11918); });
}
// function 29253
Value w754(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_12030 = c.fn->held_()[0]; Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_12010 = c.fn->held_()[2]; const bool fine_12019 = truthy(c.fn->held_()[3]); const Value white2_12320 = c.fn->held_()[4]; const Value o_12009 = c.fn->held_()[5]; const Value pat_12028 = c.fn->held_()[6]; const Value other2_12029 = c.fn->held_()[7]; const Value pale2_12032 = c.fn->held_()[8]; const Value base10_12027 = c.fn->held_()[9]; const bool near13_12020 = truthy(c.fn->held_()[10]); const Value suit2_12024 = c.fn->held_()[11];   
(void)({ const Value t10341 = hcol_12030; set(c2_12004->v, NM(27), t10341, SITE(6799)); t10341; });
(void)({ const Value t10342 = c2_12004->v; ({ const Value t10343[] = {get(q2_12010, NM(220), SITE(6800))}; invoke(t10342, NM(181), SITE(6801), t10343, uint32_t(1)); }); });
if (fine_12019) {
{
(void)({ const Value t10344 = c2_12004->v; invoke(t10344, NM(35), SITE(6802), nullptr, uint32_t(0)); });
(void)({ const Value t10345 = c2_12004->v; ({ const Value t10346[] = {get(q2_12010, NM(220), SITE(6803))}; invoke(t10345, NM(316), SITE(6804), t10346, uint32_t(1)); }); });
Value dk_12344 = ({ const Value t10347[] = {hcol_12030, TX(540), Value(0.72)}; call(G.blend3_1101, undefined, t10347, uint32_t(3)); });
if (truthy(white2_12320)) {
{
(void)({ Value t10351 = c2_12004->v; ({ const Value t10350 = (truthy(get(o_12009, NM(317), SITE(6806))) ? ({ const Value t10348 = o_12009; ({ const Value t10349[] = {white2_12320}; invoke(t10348, NM(317), SITE(6805), t10349, uint32_t(1)); }); }) : white2_12320); set(t10351, NM(27), t10350, SITE(6807)); t10350; }); });
(void)({ const Value t10352 = c2_12004->v; invoke(t10352, NM(179), SITE(6808), nullptr, uint32_t(0)); });
(void)({ const Value t10353 = c2_12004->v; ({ const Value t10354[] = {Value(0.06), Value(0.14)}; invoke(t10353, NM(186), SITE(6809), t10354, uint32_t(2)); }); });
(void)({ const Value t10355 = c2_12004->v; ({ const Value t10356[] = {Value(0.36), Value(0.06)}; invoke(t10355, NM(185), SITE(6810), t10356, uint32_t(2)); }); });
(void)({ const Value t10357 = c2_12004->v; ({ const Value t10358[] = {Value(0.34), Value((-0.02))}; invoke(t10357, NM(185), SITE(6811), t10358, uint32_t(2)); }); });
(void)({ const Value t10359 = c2_12004->v; ({ const Value t10360[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t10359, NM(242), SITE(6812), t10360, uint32_t(4)); }); });
(void)({ const Value t10361 = c2_12004->v; invoke(t10361, NM(184), SITE(6813), nullptr, uint32_t(0)); });
(void)({ const Value t10362 = c2_12004->v; invoke(t10362, NM(181), SITE(6814), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_12028, TX(546)) && less(element(({ const Value t10363[] = {hcol_12030}; call(G.rgb3_1099, undefined, t10363, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t10364 = other2_12029; set(c2_12004->v, NM(27), t10364, SITE(6815)); t10364; });
(void)({ const Value t10365 = c2_12004->v; invoke(t10365, NM(179), SITE(6816), nullptr, uint32_t(0)); });
(void)({ const Value t10366 = c2_12004->v; ({ const Value t10367[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10366, NM(180), SITE(6817), t10367, uint32_t(7)); }); });
(void)({ const Value t10368 = c2_12004->v; invoke(t10368, NM(181), SITE(6818), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10369 = get(q2_12010, NM(830), SITE(6819)); truthy(t10369) ? t10369 : get(q2_12010, NM(36), SITE(6820)); }))) {
{
(void)({ Value t10372 = c2_12004->v; ({ const Value t10371 = (truthy(get(q2_12010, NM(36), SITE(6821))) ? pale2_12032 : ((equal(pat_12028, TX(546)) || equal(pat_12028, TX(553))) ? ({ const Value t10370[] = {pale2_12032, TX(567), Value(0.45)}; call(G.blend3_1101, undefined, t10370, uint32_t(3)); }) : dk_12344)); set(t10372, NM(27), t10371, SITE(6822)); t10371; }); });
(void)({ const Value t10373 = c2_12004->v; invoke(t10373, NM(179), SITE(6823), nullptr, uint32_t(0)); });
(void)({ const Value t10374 = c2_12004->v; ({ const Value t10375[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10374, NM(180), SITE(6824), t10375, uint32_t(7)); }); });
(void)({ const Value t10376 = c2_12004->v; invoke(t10376, NM(181), SITE(6825), nullptr, uint32_t(0)); });
if (truthy(get(q2_12010, NM(36), SITE(6826)))) {
{
(void)({ const Value t10377 = c2_12004->v; invoke(t10377, NM(179), SITE(6827), nullptr, uint32_t(0)); });
(void)({ const Value t10378 = c2_12004->v; ({ const Value t10379[] = {element(get(q2_12010, NM(846), SITE(6828)), 0.0), element(get(q2_12010, NM(846), SITE(6829)), 1.0), Value(0.034), Value(0.0), Value(G.TAU16_1086)}; invoke(t10378, NM(195), SITE(6830), t10379, uint32_t(5)); }); });
(void)({ const Value t10380 = c2_12004->v; invoke(t10380, NM(181), SITE(6831), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t10381 = equal(pat_12028, TX(607)); t10381 ? Value(t10381) : get(q2_12010, NM(706), SITE(6832)); }))) {
{
(void)({ const Value t10382 = dk_12344; set(c2_12004->v, NM(27), t10382, SITE(6833)); t10382; });
(void)({ const Value t10383 = c2_12004->v; invoke(t10383, NM(179), SITE(6834), nullptr, uint32_t(0)); });
(void)({ const Value t10384 = c2_12004->v; ({ const Value t10385[] = {Value((-0.04)), Value(0.02)}; invoke(t10384, NM(186), SITE(6835), t10385, uint32_t(2)); }); });
(void)({ const Value t10386 = c2_12004->v; ({ const Value t10387[] = {Value(0.09), Value(0.075)}; invoke(t10386, NM(185), SITE(6836), t10387, uint32_t(2)); }); });
(void)({ const Value t10388 = c2_12004->v; ({ const Value t10389[] = {Value(0.3), Value((-0.03))}; invoke(t10388, NM(185), SITE(6837), t10389, uint32_t(2)); }); });
(void)({ const Value t10390 = c2_12004->v; ({ const Value t10391[] = {Value(0.24), Value((-0.06))}; invoke(t10390, NM(185), SITE(6838), t10391, uint32_t(2)); }); });
(void)({ const Value t10392 = c2_12004->v; ({ const Value t10393[] = {Value(0.08), Value(0.0)}; invoke(t10392, NM(185), SITE(6839), t10393, uint32_t(2)); }); });
(void)({ const Value t10394 = c2_12004->v; invoke(t10394, NM(184), SITE(6840), nullptr, uint32_t(0)); });
(void)({ const Value t10395 = c2_12004->v; invoke(t10395, NM(181), SITE(6841), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12010, NM(706), SITE(6842)))) {
{
(void)({ const Value t10396 = pale2_12032; set(c2_12004->v, NM(27), t10396, SITE(6843)); t10396; });
(void)({ const Value t10397 = c2_12004->v; invoke(t10397, NM(179), SITE(6844), nullptr, uint32_t(0)); });
(void)({ const Value t10398 = c2_12004->v; ({ const Value t10399[] = {Value(0.0), Value((-0.14))}; invoke(t10398, NM(186), SITE(6845), t10399, uint32_t(2)); }); });
(void)({ const Value t10400 = c2_12004->v; ({ const Value t10401[] = {Value(0.3), Value((-0.12))}; invoke(t10400, NM(185), SITE(6846), t10401, uint32_t(2)); }); });
(void)({ const Value t10402 = c2_12004->v; ({ const Value t10403[] = {Value(0.28), Value((-0.05))}; invoke(t10402, NM(185), SITE(6847), t10403, uint32_t(2)); }); });
(void)({ const Value t10404 = c2_12004->v; ({ const Value t10405[] = {Value(0.06), Value((-0.05))}; invoke(t10404, NM(185), SITE(6848), t10405, uint32_t(2)); }); });
(void)({ const Value t10406 = c2_12004->v; invoke(t10406, NM(184), SITE(6849), nullptr, uint32_t(0)); });
(void)({ const Value t10407 = c2_12004->v; invoke(t10407, NM(181), SITE(6850), nullptr, uint32_t(0)); });
}
}
if (equal(pat_12028, TX(623))) {
{
(void)({ const Value t10408 = dk_12344; set(c2_12004->v, NM(27), t10408, SITE(6851)); t10408; });
(void)({ const Value t10409 = c2_12004->v; invoke(t10409, NM(179), SITE(6852), nullptr, uint32_t(0)); });
(void)({ const Value t10410 = c2_12004->v; ({ const Value t10411[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10410, NM(180), SITE(6853), t10411, uint32_t(7)); }); });
(void)({ const Value t10412 = c2_12004->v; invoke(t10412, NM(181), SITE(6854), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10416 = ({ const Value t10415 = ({ const bool t10414 = (((equal(pat_12028, TX(554)) || equal(pat_12028, TX(555))) || equal(pat_12028, TX(608))) || equal(pat_12028, TX(609))); t10414 ? Value(t10414) : ({ const bool t10413 = equal(pat_12028, TX(590)); !t10413 ? Value(t10413) : get(q2_12010, NM(809), SITE(6855)); }); }); truthy(t10415) ? t10415 : Value(equal(pat_12028, TX(556))); }); truthy(t10416) ? t10416 : Value(equal(pat_12028, TX(548))); }))) {
{
(void)({ const Value t10417 = other2_12029; set(c2_12004->v, NM(27), t10417, SITE(6856)); t10417; });
(void)({ const Value t10418 = c2_12004->v; invoke(t10418, NM(179), SITE(6857), nullptr, uint32_t(0)); });
(void)({ const Value t10419 = c2_12004->v; ({ const Value t10420[] = {Value((-0.1)), Value((-0.16))}; invoke(t10419, NM(186), SITE(6858), t10420, uint32_t(2)); }); });
(void)({ const Value t10421 = c2_12004->v; ({ const Value t10422[] = {Value(0.45), Value((-0.1))}; invoke(t10421, NM(185), SITE(6859), t10422, uint32_t(2)); }); });
(void)({ const Value t10423 = c2_12004->v; ({ const Value t10424[] = {Value(0.42), Value(0.02)}; invoke(t10423, NM(185), SITE(6860), t10424, uint32_t(2)); }); });
(void)({ const Value t10425 = c2_12004->v; ({ const Value t10426[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t10425, NM(242), SITE(6861), t10426, uint32_t(4)); }); });
(void)({ const Value t10427 = c2_12004->v; invoke(t10427, NM(184), SITE(6862), nullptr, uint32_t(0)); });
(void)({ const Value t10428 = c2_12004->v; invoke(t10428, NM(181), SITE(6863), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_12028, TX(556)) || equal(pat_12028, TX(610)))) {
{
(void)({ Value t10431 = c2_12004->v; ({ const Value t10430 = ({ const Value t10429[] = {base10_12027, TX(540), Value(0.8)}; call(G.blend3_1101, undefined, t10429, uint32_t(3)); }); set(t10431, NM(27), t10430, SITE(6864)); t10430; }); });
(void)({ const Value t10432 = c2_12004->v; invoke(t10432, NM(179), SITE(6865), nullptr, uint32_t(0)); });
(void)({ const Value t10433 = c2_12004->v; ({ const Value t10434[] = {Value(0.12), Value((equal(pat_12028, TX(610)) ? 0.02 : 0.06)), Value((equal(pat_12028, TX(610)) ? 0.12 : 0.1)), Value((equal(pat_12028, TX(610)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU16_1086)}; invoke(t10433, NM(180), SITE(6866), t10434, uint32_t(7)); }); });
(void)({ const Value t10435 = c2_12004->v; invoke(t10435, NM(181), SITE(6867), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t10436 = equal(pat_12028, TX(621)); t10436 ? Value(t10436) : get(q2_12010, NM(848), SITE(6868)); }))) {
{
(void)({ Value t10439 = c2_12004->v; ({ const Value t10438 = ({ const Value t10437[] = {base10_12027, TX(540), Value(0.7)}; call(G.blend3_1101, undefined, t10437, uint32_t(3)); }); set(t10439, NM(27), t10438, SITE(6869)); t10438; }); });
(void)({ const Value t10440 = c2_12004->v; invoke(t10440, NM(179), SITE(6870), nullptr, uint32_t(0)); });
(void)({ const Value t10441 = c2_12004->v; ({ const Value t10442[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10441, NM(180), SITE(6871), t10442, uint32_t(7)); }); });
(void)({ const Value t10443 = c2_12004->v; invoke(t10443, NM(181), SITE(6872), nullptr, uint32_t(0)); });
}
}
if (equal(pat_12028, TX(624))) {
{
(void)({ const Value t10444 = other2_12029; set(c2_12004->v, NM(178), t10444, SITE(6873)); t10444; });
(void)({ const double t10445 = 0.018; set(c2_12004->v, NM(182), Value(t10445), SITE(6874)); t10445; });
(void)({ const Value t10446 = c2_12004->v; invoke(t10446, NM(179), SITE(6875), nullptr, uint32_t(0)); });
for (Walk t10447(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t10447.next();) { Value e_12346 = t10447.now();
{
(void)({ const Value t10448 = c2_12004->v; ({ const Value t10449[] = {e_12346, Value(0.26)}; invoke(t10448, NM(186), SITE(6876), t10449, uint32_t(2)); }); });
(void)({ const Value t10450 = c2_12004->v; ({ const Value t10451[] = {add(e_12346, Value(0.02)), Value(0.16)}; invoke(t10450, NM(185), SITE(6877), t10451, uint32_t(2)); }); });
}
}
(void)({ const Value t10452 = c2_12004->v; ({ const Value t10453[] = {Value(0.02), Value(0.03)}; invoke(t10452, NM(186), SITE(6878), t10453, uint32_t(2)); }); });
(void)({ const Value t10454 = c2_12004->v; ({ const Value t10455[] = {Value((-0.12)), Value(0.0)}; invoke(t10454, NM(185), SITE(6879), t10455, uint32_t(2)); }); });
(void)({ const Value t10456 = c2_12004->v; invoke(t10456, NM(183), SITE(6880), nullptr, uint32_t(0)); });
}
}
if (equal(pat_12028, TX(605))) {
{
(void)({ const Value t10457 = other2_12029; set(c2_12004->v, NM(27), t10457, SITE(6881)); t10457; });
(void)({ const Value t10458 = c2_12004->v; invoke(t10458, NM(179), SITE(6882), nullptr, uint32_t(0)); });
(void)({ const Value t10459 = c2_12004->v; ({ const Value t10460[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10459, NM(180), SITE(6883), t10460, uint32_t(7)); }); });
(void)({ const Value t10461 = c2_12004->v; invoke(t10461, NM(181), SITE(6884), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10462 = get(q2_12010, NM(820), SITE(6885)); !truthy(t10462) ? t10462 : Value(!equal(pat_12028, TX(538))); }))) {
{
(void)({ Value t10465 = c2_12004->v; ({ const Value t10464 = ({ const Value t10463[] = {hcol_12030, TX(625), Value(0.25)}; call(G.blend3_1101, undefined, t10463, uint32_t(3)); }); set(t10465, NM(27), t10464, SITE(6886)); t10464; }); });
(void)({ const Value t10466 = c2_12004->v; ({ const Value t10467[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t10466, NM(46), SITE(6887), t10467, uint32_t(4)); }); });
}
}
Value G17_12345 = ({ const Value t10468 = c2_12004->v; ({ const Value t10469[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t10468, NM(294), SITE(6888), t10469, uint32_t(4)); }); });
(void)({ const Value t10470 = G17_12345; ({ const Value t10471[] = {Value(0.0), TX(626)}; invoke(t10470, NM(45), SITE(6889), t10471, uint32_t(2)); }); });
(void)({ const Value t10472 = G17_12345; ({ const Value t10473[] = {Value(0.5), TX(557)}; invoke(t10472, NM(45), SITE(6890), t10473, uint32_t(2)); }); });
(void)({ const Value t10474 = G17_12345; ({ const Value t10475[] = {Value(1.0), TX(627)}; invoke(t10474, NM(45), SITE(6891), t10475, uint32_t(2)); }); });
(void)({ const Value t10476 = G17_12345; set(c2_12004->v, NM(27), t10476, SITE(6892)); t10476; });
(void)({ const Value t10477 = c2_12004->v; ({ const Value t10478[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t10477, NM(46), SITE(6893), t10478, uint32_t(4)); }); });
(void)({ const Value t10479 = c2_12004->v; invoke(t10479, NM(40), SITE(6894), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10480 = get(q2_12010, NM(801), SITE(6895)); !truthy(t10480) ? t10480 : Value(fine_12019); }))) {
{
(void)({ const Value t10481 = c2_12004->v; invoke(t10481, NM(179), SITE(6896), nullptr, uint32_t(0)); });
(void)f734(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_12004);
(void)({ Value t10484 = c2_12004->v; ({ const Value t10483 = ({ const Value t10482[] = {hcol_12030, TX(592), Value(0.13)}; call(G.blend3_1101, undefined, t10482, uint32_t(3)); }); set(t10484, NM(27), t10483, SITE(6897)); t10483; }); });
(void)({ const Value t10485 = c2_12004->v; invoke(t10485, NM(181), SITE(6898), nullptr, uint32_t(0)); });
if (near13_12020) {
{
(void)({ const Value t10486 = c2_12004->v; invoke(t10486, NM(179), SITE(6899), nullptr, uint32_t(0)); });
{ double i_12347 = 0.0;
for (; (i_12347 < 12.0); (i_12347 = (i_12347 + 1.0))) {
{
double X_12348 = ((-0.14) + (0.24 * num(({ const Value t10488[] = {Value(i_12347), Value(93.0)}; call(G.hash_259, undefined, t10488, uint32_t(2)); })))); double Y_12349 = (0.06 + (0.13 * num(({ const Value t10489[] = {Value(i_12347), Value(94.0)}; call(G.hash_259, undefined, t10489, uint32_t(2)); }))));
(void)({ const Value t10490 = c2_12004->v; ({ const Value t10491[] = {Value(X_12348), Value(Y_12349)}; invoke(t10490, NM(186), SITE(6900), t10491, uint32_t(2)); }); });
(void)({ const Value t10492 = c2_12004->v; ({ const Value t10493[] = {Value((X_12348 + 0.03)), Value((Y_12349 + 0.01)), Value((X_12348 + 0.045)), Value((Y_12349 - 0.015))}; invoke(t10492, NM(242), SITE(6901), t10493, uint32_t(4)); }); });
}
} }
(void)({ const Value t10494 = TX(628); set(c2_12004->v, NM(178), t10494, SITE(6902)); t10494; });
(void)({ const double t10495 = 0.012; set(c2_12004->v, NM(182), Value(t10495), SITE(6903)); t10495; });
(void)({ const Value t10496 = c2_12004->v; invoke(t10496, NM(183), SITE(6904), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t10497 = get(q2_12010, NM(820), SITE(6905)); !truthy(t10497) ? t10497 : Value(fine_12019); }))) {
{
(void)({ const Value t10498 = base10_12027; set(c2_12004->v, NM(27), t10498, SITE(6906)); t10498; });
(void)({ const Value t10499 = c2_12004->v; invoke(t10499, NM(179), SITE(6907), nullptr, uint32_t(0)); });
for (Walk t10500(({ Arr* t10502 = array(4); t10502->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t10502->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t10502->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t10502, (truthy(get(q2_12010, NM(852), SITE(6908))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t10502}; })); t10500.next();) { const Value t10501 = listOf(t10500.now()); Value X_12350 = element(t10501, 0.0); Value Y_12351 = element(t10501, 1.0); Value r_12352 = element(t10501, 2.0);
{
(void)({ const Value t10503 = c2_12004->v; ({ const Value t10504[] = {add(X_12350, r_12352), Y_12351}; invoke(t10503, NM(186), SITE(6909), t10504, uint32_t(2)); }); });
(void)({ const Value t10505 = c2_12004->v; ({ const Value t10506[] = {X_12350, Y_12351, r_12352, Value(0.0), Value(G.TAU16_1086)}; invoke(t10505, NM(195), SITE(6910), t10506, uint32_t(5)); }); });
}
}
(void)({ const Value t10507 = c2_12004->v; invoke(t10507, NM(181), SITE(6911), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10508 = get(q2_12010, NM(825), SITE(6912)); !truthy(t10508) ? t10508 : Value(!truthy(suit2_12024)); }))) {
{
(void)({ const Value t10509 = base10_12027; set(c2_12004->v, NM(27), t10509, SITE(6913)); t10509; });
(void)({ const Value t10510 = c2_12004->v; invoke(t10510, NM(179), SITE(6914), nullptr, uint32_t(0)); });
for (Walk t10511(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t10511.next();) { const Value t10512 = listOf(t10511.now()); Value X_12353 = element(t10512, 0.0); Value Y_12354 = element(t10512, 1.0); Value r_12355 = element(t10512, 2.0);
{
(void)({ const Value t10513 = c2_12004->v; ({ const Value t10514[] = {add(X_12353, r_12355), Y_12354}; invoke(t10513, NM(186), SITE(6915), t10514, uint32_t(2)); }); });
(void)({ const Value t10515 = c2_12004->v; ({ const Value t10516[] = {X_12353, Y_12354, r_12355, Value(0.0), Value(G.TAU16_1086)}; invoke(t10515, NM(195), SITE(6916), t10516, uint32_t(5)); }); });
}
}
(void)({ const Value t10517 = c2_12004->v; invoke(t10517, NM(181), SITE(6917), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// natural 31101
Value f805(Value o_12908, Value dry6_12909) { Globals& G = *now_; 
Value r_12910 = ({ const Value t12497[] = {element(o_12908, 0.0)}; call(G.lin_1185, undefined, t12497, uint32_t(1)); }); Value g_12911 = ({ const Value t12498[] = {element(o_12908, 1.0)}; call(G.lin_1185, undefined, t12498, uint32_t(1)); }); Value b_12912 = ({ const Value t12499[] = {element(o_12908, 2.0)}; call(G.lin_1185, undefined, t12499, uint32_t(1)); }); double l_12913 = Jcbrt(({ double t12501 = ({ double t12500 = (0.4122214708 * num(r_12910)); (t12500 + (0.5363325363 * num(g_12911))); }); (t12501 + (0.0514459929 * num(b_12912))); })); double m3_12914 = Jcbrt(({ double t12503 = ({ double t12502 = (0.2119034982 * num(r_12910)); (t12502 + (0.6806995451 * num(g_12911))); }); (t12503 + (0.1073969566 * num(b_12912))); })); double s2_12915 = Jcbrt(({ double t12505 = ({ double t12504 = (0.0883024619 * num(r_12910)); (t12504 + (0.2817188376 * num(g_12911))); }); (t12505 + (0.6299787005 * num(b_12912))); }));
double L3_12916 = (((0.2104542553 * l_12913) + (0.793617785 * m3_12914)) - (0.0040720468 * s2_12915)); double A3_12917 = (((1.9779984951 * l_12913) - (2.428592205 * m3_12914)) + (0.4505937099 * s2_12915)); double B13_12918 = (((0.0259040371 * l_12913) + (0.7827717662 * m3_12914)) - (0.808675766 * s2_12915)); double C6_12919 = Jhypot(A3_12917, B13_12918);
if (((L3_12916 < 0.05) || (C6_12919 < 0.004))) {
return o_12908;
}
double h4_12920 = (std::atan2(B13_12918, A3_12917) / G.DEG_1189);
if ((h4_12920 < 0.0)) {
(void)(h4_12920 = (h4_12920 + 360.0));
}
double green4_12921 = ({ Value t12508 = ({ const Value t12506[] = {Value(h4_12920), Value(102.0), Value(112.0)}; call(G.step_1187, undefined, t12506, uint32_t(3)); }); (num(t12508) * (1.0 - num(({ const Value t12507[] = {Value(h4_12920), Value(152.0), Value(170.0)}; call(G.step_1187, undefined, t12507, uint32_t(3)); })))); }); double wan_12922 = (truthy(dry6_12909) ? ({ Value t12511 = ({ const Value t12509[] = {Value(h4_12920), Value(66.0), Value(78.0)}; call(G.step_1187, undefined, t12509, uint32_t(3)); }); (num(t12511) * (1.0 - num(({ const Value t12510[] = {Value(h4_12920), Value(102.0), Value(112.0)}; call(G.step_1187, undefined, t12510, uint32_t(3)); })))); }) : 0.0);
if (((green4_12921 + wan_12922) < 0.002)) {
return o_12908;
}
double q2_12923 = (C6_12919 / L3_12916); double q22_12924 = ({ double t12514 = (q2_12923 + ((num(({ const Value t12512[] = {Value(q2_12923), Value(0.095), Value(0.42)}; call(G.knee_1188, undefined, t12512, uint32_t(3)); })) - q2_12923) * green4_12921)); (t12514 + ((num(({ const Value t12513[] = {Value(q2_12923), Value(0.075), Value(0.45)}; call(G.knee_1188, undefined, t12513, uint32_t(3)); })) - q2_12923) * wan_12922)); }); double h22_12925 = ((h4_12920 > 124.0) ? ({ double t12516 = h4_12920; (t12516 + (({ double t12515 = (124.0 + ((h4_12920 - 124.0) * 0.35)); (t12515 - h4_12920); }) * green4_12921)); }) : h4_12920); double a2_12926 = ((q22_12924 * L3_12916) * std::cos((h22_12925 * G.DEG_1189))); double e_12927 = ((q22_12924 * L3_12916) * std::sin((h22_12925 * G.DEG_1189)));
double l1_12928 = Jpow(((L3_12916 + (0.3963377774 * a2_12926)) + (0.2158037573 * e_12927)), 3.0); double m1_12929 = Jpow(((L3_12916 - (0.1055613458 * a2_12926)) - (0.0638541728 * e_12927)), 3.0); double s1_12930 = Jpow(((L3_12916 - (0.0894841775 * a2_12926)) - (1.291485548 * e_12927)), 3.0);
return listed({({ const Value t12517[] = {Value((((4.0767416621 * l1_12928) - (3.3077115913 * m1_12929)) + (0.2309699292 * s1_12930)))}; call(G.out2_1186, undefined, t12517, uint32_t(1)); }), ({ const Value t12518[] = {Value(((((-1.2684380046) * l1_12928) + (2.6097574011 * m1_12929)) - (0.3413193965 * s1_12930)))}; call(G.out2_1186, undefined, t12518, uint32_t(1)); }), ({ const Value t12519[] = {Value(((((-0.0041960863) * l1_12928) - (0.7034186147 * m1_12929)) + (1.707614701 * s1_12930)))}; call(G.out2_1186, undefined, t12519, uint32_t(1)); })});
}
// rect 32686
Value w872(const Call& c) { (void)c;   const Value N8_13275 = c.fn->held_()[0]; const double x02_13288 = num(c.fn->held_()[1]); const Value z_13289 = c.fn->held_()[2]; const Value y2_13338 = c.fn->held_()[3];  Value x_13340 = c[0]; Value u_13341 = c[1]; Value w_13342 = c[2]; Value h4_13343 = c[3]; Value f3_13344 = c[4]; Value s2_13345 = c[5]; 
return ({ const Value t13563 = N8_13275; ({ const Value t13564[] = {Value((x02_13288 + (num(x_13340) * num(z_13289)))), add(y2_13338, Value((num(u_13341) * num(z_13289)))), Value((num(w_13342) * num(z_13289))), Value((num(h4_13343) * num(z_13289))), f3_13344, s2_13345}; invoke(t13563, NM(244), SITE(8747), t13564, uint32_t(6)); }); });
}
// go4 32875
Value f904(Value K_13511, Value B13_13527, Value T5_13526, Value R4_13528, Value i_13512, Value box10_13523) { Globals& G = *now_; 
return ({ const Value t13875[] = {K_13511, B13_13527, T5_13526, R4_13528, made(SHAPE(112), {({ const Value t13876 = get(i_13512, NM(136), SITE(8952)); truthy(t13876) ? t13876 : Value(1.0); }), Value(array()), box10_13523})}; call(G.drawRoom_6494, undefined, t13875, uint32_t(5)); });
}
Value w904(const Call& c) { (void)c; const Value K_13511 = c.fn->held_()[0]; const Value B13_13527 = c.fn->held_()[1]; const Value T5_13526 = c.fn->held_()[2]; const Value R4_13528 = c.fn->held_()[3]; const Value i_13512 = c.fn->held_()[4]; const Value box10_13523 = c.fn->held_()[5]; return Value(f904(K_13511, B13_13527, T5_13526, R4_13528, i_13512, box10_13523)); }
// function 33822
Value w972(const Call& c) { (void)c;     Value v_13869 = c[0]; 
return Value((num(v_13869) * 0.8));
}
// function 34248
static Sleeper g998(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13963 = c[0]; 
Value l_13964 = ({ const Value t15274[] = {S37_13963, TX(1047), ({ const Value t15275 = S37_13963; ({ const Value t15276[] = {Value(3.0), Value(4.0)}; invoke(t15275, NM(959), SITE(9773), t15276, uint32_t(2)); }); })}; call(G.group2_1348, undefined, t15274, uint32_t(3)); });
(void)(co_await Each{({ const Value t15277 = S37_13963; ({ Arr* t15278 = array(1); spread(t15278, ({ const Value t15279 = l_13964; ({ const Value t15280[] = {Value(function(w999, "", 2, {S37_13963}, 2))}; invoke(t15279, NM(16), SITE(9774), t15280, uint32_t(1)); }); })); const Value t15278r = invoke(t15277, NM(299), SITE(9775), t15278->a, uint32_t(t15278->n)); keep(t15278); t15278r; }); })});
(void)({ const Value t15281 = l_13964; ({ const Value t15282[] = {Value(function(w1000, "", 2, {l_13964}, 2))}; invoke(t15281, NM(21), SITE(9776), t15282, uint32_t(1)); }); });
{ double r_13969 = 0.0;
for (; (r_13969 < 4.0); (r_13969 = (r_13969 + 1.0))) {
{
(void)(co_await Each{({ const Value t15284 = S37_13963; ({ Arr* t15285 = array(1); spread(t15285, ({ const Value t15286 = l_13964; ({ const Value t15287[] = {Value(function(w1001, "", 1, {S37_13963}, 2))}; invoke(t15286, NM(16), SITE(9777), t15287, uint32_t(1)); }); })); const Value t15285r = invoke(t15284, NM(299), SITE(9778), t15285->a, uint32_t(t15285->n)); keep(t15285); t15285r; }); })});
if (truthy(({ const Value t15288 = S37_13963; ({ const Value t15289[] = {Value(0.5)}; invoke(t15288, NM(253), SITE(9779), t15289, uint32_t(1)); }); }))) {
(void)({ const Value t15290 = S37_13963; ({ const Value t15291[] = {TX(827), Value((-18.0)), element(l_13964, 0.0)}; invoke(t15290, NM(943), SITE(9780), t15291, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t15294 = get(S37_13963, NM(886), SITE(9781)); !truthy(t15294) ? t15294 : ({ const Value t15292 = S37_13963; ({ const Value t15293[] = {Value(0.6)}; invoke(t15292, NM(253), SITE(9782), t15293, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t15295 = element(l_13964, 0.0); ({ const Value t15296[] = {TX(910), Value(2.0), made(SHAPE(210), {Value((({ Value t15297 = get(get(S37_13963, NM(886), SITE(9783)), NM(7), SITE(9784)); less(t15297, get(element(l_13964, 0.0), NM(7), SITE(9785)), 0); }) ? (-1.0) : 1.0))})}; invoke(t15295, NM(962), SITE(9786), t15296, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t15298 = S37_13963; ({ Arr* t15299 = array(1); spread(t15299, ({ const Value t15300 = l_13964; ({ const Value t15301[] = {Value(function(w1002, "", 1, {}, 2))}; invoke(t15300, NM(16), SITE(9787), t15301, uint32_t(1)); }); })); const Value t15299r = invoke(t15298, NM(299), SITE(9788), t15299->a, uint32_t(t15299->n)); keep(t15299); t15299r; }); })});
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34403
Value w1036(const Call& c) { (void)c;     Value a2_14038 = c[0]; 
return ({ const Value t15625 = a2_14038; ({ const Value t15626[] = {TX(1013), Value(2.5)}; invoke(t15625, NM(962), SITE(10003), t15626, uint32_t(2)); }); });
}
// function 35127
static Sleeper g1155(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14284 = c[0]; 
Value a2_14285 = ({ const Value t17174 = S37_14284; ({ const Value t17175[] = {TX(1017), TX(13)}; invoke(t17174, NM(960), SITE(11089), t17175, uint32_t(2)); }); }); Value b_14286 = ({ const Value t17176 = S37_14284; ({ const Value t17177[] = {TX(1017), TX(9)}; invoke(t17176, NM(960), SITE(11090), t17177, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17178 = S37_14284; ({ const Value t17179[] = {({ const Value t17180 = a2_14285; ({ const Value t17181[] = {Value((num(get(S37_14284, NM(7), SITE(11091))) - 0.75)), get(S37_14284, NM(138), SITE(11092))}; invoke(t17180, NM(958), SITE(11093), t17181, uint32_t(2)); }); }), ({ const Value t17182 = b_14286; ({ const Value t17183[] = {add(get(S37_14284, NM(7), SITE(11094)), Value(0.75)), get(S37_14284, NM(138), SITE(11095))}; invoke(t17182, NM(958), SITE(11096), t17183, uint32_t(2)); }); })}; invoke(t17178, NM(299), SITE(11097), t17179, uint32_t(2)); }); })});
(void)({ const double t17184 = 1.0; set(a2_14285, NM(144), Value(t17184), SITE(11098)); t17184; });
(void)({ const double t17185 = (-1.0); set(b_14286, NM(144), Value(t17185), SITE(11099)); t17185; });
{ double i_14287 = 0.0;
for (; (i_14287 < 2.0); (i_14287 = (i_14287 + 1.0))) {
(void)(co_await Each{({ const Value t17187 = S37_14284; ({ const Value t17188[] = {({ const Value t17189 = a2_14285; ({ const Value t17190[] = {TX(1013), Value(3.4)}; invoke(t17189, NM(962), SITE(11100), t17190, uint32_t(2)); }); }), ({ const Value t17191 = b_14286; ({ const Value t17192[] = {TX(1013), Value(3.4)}; invoke(t17191, NM(962), SITE(11101), t17192, uint32_t(2)); }); })}; invoke(t17187, NM(299), SITE(11102), t17188, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t17193 = a2_14285; ({ const Value t17194[] = {TX(1024), Value(1.6), made(SHAPE(119), {TX(786)})}; invoke(t17193, NM(962), SITE(11103), t17194, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17195[] = {S37_14284, a2_14285, b_14286, ({ const Value t17196 = S37_14284; ({ const Value t17197[] = {Value(8.0), Value(14.0)}; invoke(t17196, NM(145), SITE(11104), t17197, uint32_t(2)); }); })}; call(G.chat_6537, undefined, t17195, uint32_t(4)); })});
(void)(co_await Each{({ const Value t17198 = S37_14284; ({ const Value t17199[] = {({ const Value t17200 = a2_14285; ({ const Value t17201[] = {TX(1013), Value(3.4)}; invoke(t17200, NM(962), SITE(11105), t17201, uint32_t(2)); }); }), ({ const Value t17202 = b_14286; ({ const Value t17203[] = {TX(1013), Value(3.4)}; invoke(t17202, NM(962), SITE(11106), t17203, uint32_t(2)); }); })}; invoke(t17198, NM(299), SITE(11107), t17199, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17204 = S37_14284; ({ const Value t17205[] = {({ const Value t17206 = a2_14285; ({ const Value t17207[] = {Value((-1.0))}; invoke(t17206, NM(964), SITE(11108), t17207, uint32_t(1)); }); }), ({ const Value t17208 = b_14286; ({ const Value t17209[] = {Value(1.0)}; invoke(t17208, NM(964), SITE(11109), t17209, uint32_t(1)); }); })}; invoke(t17204, NM(299), SITE(11110), t17205, uint32_t(2)); }); })});
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35184
static Sleeper g1171(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_13911 = c.fn->held_()[0]; Value S37_14313 = c[0]; 
Value a2_14314 = ({ const Value t17360 = S37_14313; ({ const Value t17361[] = {TX(766), TX(13)}; invoke(t17360, NM(960), SITE(11194), t17361, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17362[] = {S37_14313, a2_14314, get(S37_14313, NM(7), SITE(11195))}; call(moonhop_13911, undefined, t17362, uint32_t(3)); })});
(void)(co_await Each{({ const Value t17363 = a2_14314; ({ const Value t17364[] = {TX(1063), Value(3.0)}; invoke(t17363, NM(962), SITE(11196), t17364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17365[] = {S37_14313, a2_14314, add(element(get(S37_14313, NM(347), SITE(11197)), 1.0), Value(2.0))}; call(moonhop_13911, undefined, t17365, uint32_t(3)); })});
(void)({ const bool t17366 = true; set(a2_14314, NM(968), Value(t17366), SITE(11198)); t17366; });
co_return undefined;
}
Value w1171(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1171(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35618
Value w1221(const Call& c) { (void)c;     Value a2_14440 = c[0]; 
(void)({ const Value t18340 = TX(565); set(a2_14440, NM(143), t18340, SITE(11829)); t18340; });
(void)({ const Value t18341 = TX(565); set(a2_14440, NM(486), t18341, SITE(11830)); t18341; });
return undefined;
}
// function 35889
static Sleeper g1259(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14513 = c[0]; 
Value a2_14514 = ({ const Value t18831 = S37_14513; ({ const Value t18832[] = {TX(778), TX(13)}; invoke(t18831, NM(960), SITE(12187), t18832, uint32_t(2)); }); }); Value b_14515 = ({ const Value t18833 = S37_14513; ({ const Value t18834[] = {TX(778), TX(9)}; invoke(t18833, NM(960), SITE(12188), t18834, uint32_t(2)); }); }); Value d_14516 = ({ const Value t18835 = S37_14513; ({ const Value t18836[] = {({ const Value t18837 = S37_14513; ({ const Value t18838[] = {TX(1237), TX(1060), TX(608)}; invoke(t18837, NM(959), SITE(12189), t18838, uint32_t(3)); }); }), a2_14514}; invoke(t18835, NM(961), SITE(12190), t18836, uint32_t(2)); }); }); Value e_14517 = ({ const Value t18839 = S37_14513; ({ const Value t18840[] = {({ const Value t18841[] = {S37_14513}; call(G.breed_1369, undefined, t18841, uint32_t(1)); }), b_14515}; invoke(t18839, NM(961), SITE(12191), t18840, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18842 = S37_14513; ({ const Value t18843[] = {({ const Value t18844 = a2_14514; ({ const Value t18845[] = {Value((num(get(S37_14513, NM(7), SITE(12192))) - 1.8)), get(S37_14513, NM(138), SITE(12193))}; invoke(t18844, NM(958), SITE(12194), t18845, uint32_t(2)); }); }), ({ const Value t18846 = b_14515; ({ const Value t18847[] = {add(get(S37_14513, NM(7), SITE(12195)), Value(1.8)), get(S37_14513, NM(138), SITE(12196))}; invoke(t18846, NM(958), SITE(12197), t18847, uint32_t(2)); }); })}; invoke(t18842, NM(299), SITE(12198), t18843, uint32_t(2)); }); })});
(void)({ const bool t18849 = ({ const bool t18848 = true; set(e_14517, NM(963), Value(t18848), SITE(12199)); t18848; }); set(d_14516, NM(963), Value(t18849), SITE(12200)); t18849; });
(void)({ const Value t18850 = S37_14513; ({ const Value t18851[] = {TX(1248), Value((-10.0)), d_14516}; invoke(t18850, NM(943), SITE(12201), t18851, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18852 = S37_14513; ({ const Value t18853[] = {Value(1.6)}; invoke(t18852, NM(894), SITE(12202), t18853, uint32_t(1)); }); })});
(void)({ const Value t18854[] = {S37_14513, e_14517, Value((-10.0))}; call(G.bark_1370, undefined, t18854, uint32_t(3)); });
(void)({ const bool t18855 = false; set(d_14516, NM(966), Value(t18855), SITE(12203)); t18855; });
(void)({ const bool t18856 = true; set(d_14516, NM(498), Value(t18856), SITE(12204)); t18856; });
(void)(co_await Each{({ const Value t18857 = d_14516; ({ const Value t18858[] = {Value((num(get(e_14517, NM(7), SITE(12205))) - 0.4)), Value((num(get(S37_14513, NM(138), SITE(12206))) - 0.1)), made(SHAPE(208), {Value(5.0)})}; invoke(t18857, NM(958), SITE(12207), t18858, uint32_t(3)); }); })});
(void)({ const Value t18859 = S37_14513; ({ const Value t18860[] = {TX(1193), Value((-6.0)), d_14516}; invoke(t18859, NM(943), SITE(12208), t18860, uint32_t(3)); }); });
Value f3_14518 = ({ const Value t18861 = S37_14513; ({ const Value t18862[] = {TX(1236), get(e_14517, NM(7), SITE(12209)), Value((num(get(S37_14513, NM(138), SITE(12210))) - 0.15))}; invoke(t18861, NM(967), SITE(12211), t18862, uint32_t(3)); }); }); Value x02_14519 = get(e_14517, NM(7), SITE(12212));
(void)({ const bool t18863 = false; set(e_14517, NM(966), Value(t18863), SITE(12213)); t18863; });
(void)({ const bool t18864 = true; set(e_14517, NM(498), Value(t18864), SITE(12214)); t18864; });
(void)({ const Value t18865 = S37_14513; ({ const Value t18866[] = {({ const Value t18867 = a2_14514; ({ const Value t18868[] = {Value((num(x02_14519) - 1.0)), get(S37_14513, NM(138), SITE(12215)), made(SHAPE(219), {Value(true)})}; invoke(t18867, NM(958), SITE(12216), t18868, uint32_t(3)); }); })}; invoke(t18865, NM(342), SITE(12217), t18866, uint32_t(1)); }); });
Value t_14520 = Value(0.0);
while (less(t_14520, Value(3.2), 0)) {
{
(void)(t_14520 = ({ Value t18869 = t_14520; add(t18869, (co_await Rest{undefined})); }));
(void)({ const double t18871 = ({ double t18870 = (num(x02_14519) - 0.25); (t18870 + (0.25 * std::sin((num(t_14520) * 13.0)))); }); set(d_14516, NM(7), Value(t18871), SITE(12218)); t18871; });
(void)({ const Value t18873 = ({ Value t18872 = add(x02_14519, Value(0.25)); add(t18872, Value((0.22 * std::sin(((num(t_14520) * 11.0) + 1.0))))); }); set(e_14517, NM(7), t18873, SITE(12219)); t18873; });
(void)({ const double t18874 = Jmax(0.0, (0.15 * std::sin((num(t_14520) * 19.0)))); set(d_14516, NM(679), Value(t18874), SITE(12220)); t18874; });
(void)({ const double t18875 = ((std::sin((num(t_14520) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_14516, NM(144), Value(t18875), SITE(12221)); t18875; });
(void)({ const double t18876 = (-num(get(d_14516, NM(144), SITE(12222)))); set(e_14517, NM(144), Value(t18876), SITE(12223)); t18876; });
if (less(t_14520, Value(1.0), 1)) {
{
(void)({ const Value t18878 = ({ const Value t18877 = TX(1032); set(b_14515, NM(143), t18877, SITE(12224)); t18877; }); set(a2_14514, NM(143), t18878, SITE(12225)); t18878; });
}
}
}
}
(void)({ const double t18879 = 0.0; set(d_14516, NM(679), Value(t18879), SITE(12226)); t18879; });
(void)({ const bool t18880 = true; set(f3_14518, NM(968), Value(t18880), SITE(12227)); t18880; });
(void)({ const Value t18881 = S37_14513; ({ const Value t18882[] = {TX(1249), Value((-14.0)), e_14517}; invoke(t18881, NM(943), SITE(12228), t18882, uint32_t(3)); }); });
(void)({ const Value t18883 = S37_14513; ({ const Value t18884[] = {({ const Value t18885 = d_14516; ({ const Value t18886[] = {Value((num(x02_14519) - 2.0)), Value((num(get(S37_14513, NM(138), SITE(12229))) - 0.1)), made(SHAPE(208), {Value(2.0)})}; invoke(t18885, NM(958), SITE(12230), t18886, uint32_t(3)); }); })}; invoke(t18883, NM(342), SITE(12231), t18884, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18887 = e_14517; ({ const Value t18888[] = {add(x02_14519, Value(1.6)), Value((num(get(S37_14513, NM(138), SITE(12232))) - 0.1)), made(SHAPE(208), {Value(3.0)})}; invoke(t18887, NM(958), SITE(12233), t18888, uint32_t(3)); }); })});
(void)({ const Value t18889 = S37_14513; ({ const Value t18890[] = {TX(1156), Value((-12.0)), b_14515}; invoke(t18889, NM(943), SITE(12234), t18890, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18891 = S37_14513; ({ const Value t18892[] = {({ const Value t18893 = a2_14514; ({ const Value t18894[] = {TX(1032), Value(2.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t18893, NM(962), SITE(12235), t18894, uint32_t(3)); }); }), ({ const Value t18895 = b_14515; ({ const Value t18896[] = {TX(883), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t18895, NM(962), SITE(12236), t18896, uint32_t(3)); }); })}; invoke(t18891, NM(299), SITE(12237), t18892, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18897 = S37_14513; ({ const Value t18898[] = {({ const Value t18899 = a2_14514; ({ const Value t18900[] = {TX(886), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t18899, NM(962), SITE(12238), t18900, uint32_t(3)); }); }), ({ const Value t18901 = b_14515; ({ const Value t18902[] = {TX(1028), Value(4.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t18901, NM(962), SITE(12239), t18902, uint32_t(3)); }); })}; invoke(t18897, NM(299), SITE(12240), t18898, uint32_t(2)); }); })});
(void)({ const bool t18906 = ({ const bool t18905 = ({ const bool t18904 = ({ const bool t18903 = false; set(e_14517, NM(963), Value(t18903), SITE(12241)); t18903; }); set(d_14516, NM(963), Value(t18904), SITE(12242)); t18904; }); set(e_14517, NM(498), Value(t18905), SITE(12243)); t18905; }); set(d_14516, NM(498), Value(t18906), SITE(12244)); t18906; });
(void)({ const bool t18908 = ({ const bool t18907 = true; set(e_14517, NM(966), Value(t18907), SITE(12245)); t18907; }); set(d_14516, NM(966), Value(t18908), SITE(12246)); t18908; });
(void)(co_await Each{({ const Value t18909 = S37_14513; ({ const Value t18910[] = {({ const Value t18911 = a2_14514; ({ const Value t18912[] = {Value((-1.0)), made(SHAPE(208), {Value(1.8)})}; invoke(t18911, NM(964), SITE(12247), t18912, uint32_t(2)); }); }), ({ const Value t18913 = b_14515; ({ const Value t18914[] = {Value(1.0)}; invoke(t18913, NM(964), SITE(12248), t18914, uint32_t(1)); }); })}; invoke(t18909, NM(299), SITE(12249), t18910, uint32_t(2)); }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36626
Value w1332(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14684 = c.fn->held_()[0]; const Value k_14687 = c.fn->held_()[1]; const Value T5_14686 = c.fn->held_()[2];  Value i_14689 = c[0]; 
return ({ const Value t20296 = S37_14684; ({ const Value t20297[] = {k_14687, null, made(SHAPE(212), {({ Value t20298 = add(get(T5_14686, NM(7), SITE(13179)), Value(2.4)); add(t20298, Value((num(i_14689) * 0.5))); }), Value(({ double t20299 = (G.TZ_1320 - 0.5); (t20299 + (num(i_14689) * 0.12)); })), Value((equal(k_14687, TX(1101)) ? 0.8 : 0.85))})}; invoke(t20296, NM(961), SITE(13180), t20297, uint32_t(3)); }); });
}
// function 37558
Value w1448(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_15019 = c.fn->held_()[0];  Value a2_15026 = c[0]; 
return ({ const Value t22403[] = {S37_15019, a2_15026, add(get(a2_15026, NM(7), SITE(14521)), Value(0.1)), Value(0.8)}; call(G.leap_6527, undefined, t22403, uint32_t(4)); });
}
// tone 42681
Value w1602(const Call& c) { (void)c;   const Value dark5_15716 = c.fn->held_()[0];   
return dark5_15716;
}
// dir 47436
double f1702(Value i_16642, Value q2_16627) { 
Value a2_16643 = element(q2_16627, Jmax(0.0, (num(i_16642) - 1.0))); Value b_16644 = element(q2_16627, ({ double t26923 = (num(lengthOf(q2_16627, SITE(17683))) - 1.0); Jmin(t26923, num(add(i_16642, Value(1.0)))); }));
return ({ double t26926 = ({ Value t26924 = element(b_16644, 1.0); (num(t26924) - num(element(a2_16643, 1.0))); }); std::atan2(t26926, ({ Value t26925 = element(b_16644, 0.0); (num(t26925) - num(element(a2_16643, 0.0))); })); });
}
// function 48425
Value w1770(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_16996 = c.fn->held_()[0]; const double r_16993 = num(c.fn->held_()[1]); const Value base10_16741 = c.fn->held_()[2]; const Value ctx_16713 = c.fn->held_()[3]; const Value lv_16726 = c.fn->held_()[4]; const Value tone3_16731 = c.fn->held_()[5]; const Value line8_17000 = c.fn->held_()[6]; const bool fine_17001 = truthy(c.fn->held_()[7]); const Value P15_16730 = c.fn->held_()[8]; const double u_16739 = num(c.fn->held_()[9]);   
Value col_17021 = (truthy(get(m3_16996, NM(1112), SITE(18818))) ? TX(1654) : f1775(P15_16730));
(void)f1765(Value(r_16993), Value((r_16993 - num(get(m3_16996, NM(226), SITE(18819))))), ctx_16713);
(void)({ const Value t28307 = base10_16741; set(ctx_16713, NM(30), t28307, SITE(18820)); t28307; });
(void)({ const Value t28311 = f1766(listed({({ const Value t28308[] = {col_17021, TX(342), Value(0.55)}; call(G.mix5_1562, undefined, t28308, uint32_t(3)); }), col_17021, ({ const Value t28309[] = {col_17021, TX(1590), Value(0.45)}; call(G.mix5_1562, undefined, t28309, uint32_t(3)); }), ({ const Value t28310[] = {col_17021, TX(342), Value(0.1)}; call(G.mix5_1562, undefined, t28310, uint32_t(3)); })}), Value(r_16993), ctx_16713, tone3_16731); set(ctx_16713, NM(27), t28311, SITE(18821)); t28311; });
(void)({ const Value t28312 = ctx_16713; ({ const Value t28313[] = {TX(284)}; invoke(t28312, NM(181), SITE(18822), t28313, uint32_t(1)); }); });
if (truthy(({ const Value t28314 = get(m3_16996, NM(621), SITE(18823)); !truthy(t28314) ? t28314 : lv_16726; }))) {
{
(void)({ const Value t28315 = ctx_16713; invoke(t28315, NM(179), SITE(18824), nullptr, uint32_t(0)); });
(void)({ const Value t28316 = ctx_16713; ({ const Value t28317[] = {Value(0.0), Value(0.0), Value((r_16993 - 0.55)), Value(0.0), Value(G.TAU23_1530)}; invoke(t28316, NM(195), SITE(18825), t28317, uint32_t(5)); }); });
(void)({ const double t28318 = 0.7; set(ctx_16713, NM(182), Value(t28318), SITE(18826)); t28318; });
(void)({ const Value t28320 = ({ const Value t28319[] = {get(m3_16996, NM(621), SITE(18827))}; call(tone3_16731, undefined, t28319, uint32_t(1)); }); set(ctx_16713, NM(178), t28320, SITE(18828)); t28320; });
(void)({ const Value t28321 = ctx_16713; invoke(t28321, NM(183), SITE(18829), nullptr, uint32_t(0)); });
(void)f1765(Value(r_16993), Value((r_16993 - num(get(m3_16996, NM(226), SITE(18830))))), ctx_16713);
}
}
(void)f1726(Value(0.7), Value(0.8), u_16739, ctx_16713, base10_16741);
(void)({ const Value t28324 = (less(({ const Value t28323[] = {col_17021}; call(G.lumOf_1574, undefined, t28323, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t28322[] = {TX(1648)}; call(tone3_16731, undefined, t28322, uint32_t(1)); }) : line8_17000); set(ctx_16713, NM(178), t28324, SITE(18831)); t28324; });
(void)({ const Value t28325 = ctx_16713; invoke(t28325, NM(183), SITE(18832), nullptr, uint32_t(0)); });
(void)({ const Value t28326 = base10_16741; set(ctx_16713, NM(30), t28326, SITE(18833)); t28326; });
(void)({ const Value t28327 = ctx_16713; invoke(t28327, NM(179), SITE(18834), nullptr, uint32_t(0)); });
(void)({ const Value t28328 = ctx_16713; ({ const Value t28329[] = {Value(0.0), Value(0.0), get(m3_16996, NM(1113), SITE(18835)), Value(0.0), Value(G.TAU23_1530)}; invoke(t28328, NM(195), SITE(18836), t28329, uint32_t(5)); }); });
(void)({ const Value t28332 = ({ Value t28331 = element(({ Value t28330 = G.STUFF_1543; element(t28330, get(m3_16996, NM(1114), SITE(18837))); }), 0.0); f1766(t28331, get(m3_16996, NM(1113), SITE(18838)), ctx_16713, tone3_16731); }); set(ctx_16713, NM(27), t28332, SITE(18839)); t28332; });
(void)({ const Value t28333 = ctx_16713; invoke(t28333, NM(181), SITE(18840), nullptr, uint32_t(0)); });
(void)f1726(Value(0.6), Value(0.8), u_16739, ctx_16713, base10_16741);
(void)({ const Value t28334 = line8_17000; set(ctx_16713, NM(178), t28334, SITE(18841)); t28334; });
(void)({ const Value t28335 = ctx_16713; invoke(t28335, NM(183), SITE(18842), nullptr, uint32_t(0)); });
if (fine_17001) {
{
(void)({ const Value t28336 = ctx_16713; invoke(t28336, NM(179), SITE(18843), nullptr, uint32_t(0)); });
(void)({ const Value t28337 = ctx_16713; ({ const Value t28338[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_16996, NM(1113), SITE(18844))) * 0.4))), Value(0.0), Value(G.TAU23_1530)}; invoke(t28337, NM(195), SITE(18845), t28338, uint32_t(5)); }); });
(void)({ const Value t28339 = base10_16741; set(ctx_16713, NM(30), t28339, SITE(18846)); t28339; });
(void)({ const Value t28341 = ({ const Value t28340[] = {TX(294)}; call(tone3_16731, undefined, t28340, uint32_t(1)); }); set(ctx_16713, NM(27), t28341, SITE(18847)); t28341; });
(void)({ const Value t28342 = ctx_16713; invoke(t28342, NM(181), SITE(18848), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lorry 48459
Value f1771(bool deep4_17022, double l_17023, double turn6_17024, Value blur3_17025, Value ctx_16713, Value tone3_16731, Value base10_16741) { 

(void)({ const Value t28343 = base10_16741; set(ctx_16713, NM(30), t28343, SITE(18849)); t28343; });
(void)({ const Value t28344 = TX(1655); set(ctx_16713, NM(178), t28344, SITE(18850)); t28344; });
(void)({ const double t28345 = (0.8 * l_17023); set(ctx_16713, NM(182), Value(t28345), SITE(18851)); t28345; });
Value C6_17028 = listed({TX(1656), TX(1657), TX(1658), TX(1659), TX(1660)});
(void)f1772(1.0, C6_17028, ctx_16713, turn6_17024, tone3_16731);
if (deep4_17022) {
{
(void)f1772(0.88, listed({TX(1588), TX(294), TX(1648), TX(1660)}), ctx_16713, turn6_17024, tone3_16731);
(void)f1774(10.0, 0.68, 0.1, TX(1632), MISSING, ctx_16713, tone3_16731, base10_16741, blur3_17025);
(void)f1772(0.63, listed({TX(1645), TX(1646), TX(1660)}), ctx_16713, turn6_17024, tone3_16731);
(void)f1774(8.0, 0.5, 0.06, TX(1661), MISSING, ctx_16713, tone3_16731, base10_16741, blur3_17025);
(void)f1772(0.33, listed({TX(1662), TX(1660), TX(1648)}), ctx_16713, turn6_17024, tone3_16731);
(void)f1772(0.2, C6_17028, ctx_16713, turn6_17024, tone3_16731);
}
} else {
{
(void)f1772(0.9, listed({TX(1660), TX(1663), TX(1654), TX(1664), TX(1657)}), ctx_16713, turn6_17024, tone3_16731);
(void)f1774(10.0, 0.7, 0.095, TX(1588), MISSING, ctx_16713, tone3_16731, base10_16741, blur3_17025);
(void)f1772(0.54, listed({TX(1657), TX(1660), TX(1665)}), ctx_16713, turn6_17024, tone3_16731);
(void)f1774(10.0, 0.42, 0.055, TX(1666), 0.5, ctx_16713, tone3_16731, base10_16741, blur3_17025);
(void)f1772(0.29, C6_17028, ctx_16713, turn6_17024, tone3_16731);
}
}
return undefined;
}
// function 53055
Value w1854(const Call& c) { (void)c;     Value p_18156 = c[0]; 
return element(p_18156, 1.0);
}
// function 54884
Value w1874(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18249 = c[0]; 
return ({ const Value t30662[] = {p2_18249, Value(0.3)}; call(G.leaf_1819, undefined, t30662, uint32_t(2)); });
}
// function 55896
Value w1942(const Call& c) { (void)c;   const Value m3_18746 = c.fn->held_()[0];  Value v_18752 = c[0]; Value i_18753 = c[1]; 
return Value(((num(v_18752) * Jround((num(element(get(m3_18746, NM(201), SITE(20660)), i_18753)) * 24.0))) / 24.0));
}
// ink2 56048
Value f1964(Value k_18926, Value mixc17_18887, Value WHITE34_18889, Value L3_18888, Value BLACK22_18890, Value white2_18905) { Globals& G = *now_; 
return (equal(k_18926, TX(45)) ? ({ const Value t31905[] = {f1963(G.YELLOW_1855, mixc17_18887, L3_18888), WHITE34_18889, Value((0.12 * num(get(L3_18888, NM(292), SITE(20823)))))}; call(mixc17_18887, undefined, t31905, uint32_t(3)); }) : (equal(k_18926, TX(1845)) ? f1963(G.ORANGE3_1856, mixc17_18887, L3_18888) : (equal(k_18926, TX(242)) ? ({ const Value t31906[] = {f1963(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc17_18887, L3_18888), BLACK22_18890, Value(0.3)}; call(mixc17_18887, undefined, t31906, uint32_t(3)); }) : white2_18905)));
}
// function 56143
Value w1992(const Call& c) { (void)c;   const Value c2_18882 = c.fn->held_()[0]; const Value PX_18883 = c.fn->held_()[1]; const Value X02_18896 = c.fn->held_()[2]; const Value dX_18898 = c.fn->held_()[3]; Box* mid5_18922 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q5_18894 = c.fn->held_()[5]; const Value a2_19007 = c.fn->held_()[6]; const Value PY_18884 = c.fn->held_()[7]; const Value H6_18900 = c.fn->held_()[8];  Value i_19012 = c[0]; Value n3_19013 = c[1]; 
return ({ const Value t32022 = c2_18882; const Value t32023 = element(t32022, (truthy(n3_19013) ? TX(116) : TX(117))); ({ const Value t32024[] = {({ const Value t32025[] = {add(X02_18896, Value((num(i_19012) * num(dX_18898)))), Value(({ double t32026 = f1993(element(Q5_18894, i_19012)); (t32026 + (num(a2_19007) * f1990(i_19012, Q5_18894))); }))}; call(PX_18883, undefined, t32025, uint32_t(2)); }), ({ const Value t32027[] = {({ const Value t32028[] = {add(X02_18896, Value((num(i_19012) * num(dX_18898))))}; call(H6_18900, undefined, t32028, uint32_t(1)); }), Value(({ double t32029 = f1993(element(Q5_18894, i_19012)); (t32029 + (num(a2_19007) * f1990(i_19012, Q5_18894))); }))}; call(PY_18884, undefined, t32027, uint32_t(2)); })}; call(t32023, t32022, t32024, uint32_t(2)); }); });
}
// function 56162
Value w1999(const Call& c) { (void)c;   const Value blind_18923 = c.fn->held_()[0];  Value q2_19026 = c[0]; Value i_19027 = c[1]; 
return Value(((f1996(q2_19026) && !f1994(q2_19026)) && !truthy(element(blind_18923, i_19027))));
}
// top3 58332
Value f2080(double up6_20066, double sh3_20067, Box* c2_19755, Value P16_20050, double Y2_20045, double nn_20049, double q2_20047, Value world_19757, Box* i_20041) { 
(void)({ const Value t34786 = c2_19755->v; ({ const Value t34787[] = {add(element(P16_20050, 0.0), Value(sh3_20067)), Value(Y2_20045)}; invoke(t34786, NM(186), SITE(22565), t34787, uint32_t(2)); }); });
double y02_20068 = Y2_20045;
{ double j_20069 = 1.0;
for (; (j_20069 <= nn_20049); (j_20069 = (j_20069 + 1.0))) {
{
double u_20070 = ((j_20069 - 0.5) / nn_20049); double env_20071 = Jpow(std::sin((M_PI * u_20070)), 0.7); double hj_20072 = (((q2_20047 * env_20071) * (0.5 + (1.15 * num(f2079((30.0 + j_20069), world_19757, i_20041))))) * up6_20066); double y12_20073 = ((j_20069 == nn_20049) ? Y2_20045 : (Y2_20045 - ({ double t34789 = ((q2_20047 * up6_20066) * Jpow(std::sin(((M_PI * j_20069) / nn_20049)), 0.8)); (t34789 * (0.28 + (0.4 * num(f2079((50.0 + j_20069), world_19757, i_20041))))); }))); Value a3_20074 = add(element(P16_20050, (j_20069 - 1.0)), Value(sh3_20067)); Value b1_20075 = add(element(P16_20050, j_20069), Value(sh3_20067)); double yt_20076 = (Jmin(y02_20068, y12_20073) - (hj_20072 * 0.62));
(void)({ const Value t34790 = c2_19755->v; ({ const Value t34791[] = {Value((num(a3_20074) - ((num(b1_20075) - num(a3_20074)) * 0.06))), Value(yt_20076), add(b1_20075, Value(((num(b1_20075) - num(a3_20074)) * 0.06))), Value(yt_20076), b1_20075, Value(y12_20073)}; invoke(t34790, NM(243), SITE(22566), t34791, uint32_t(6)); }); });
(void)(y02_20068 = y12_20073);
}
} }
return undefined;
}
// ribs3 59308
Value f2137(double n3_20539, Value z_20540, double dx_20541, double i0_20542, double N8_20543, Value x02_20544, Value col_20545, Value k2_20546, Box* c2_19755, Box* Y_19915, Box* SP_19857, Box* B13_19916, Value world_19757, Box* airy2_19853, Box* L3_19812, Value st4_19758, Box* here3_19783) { Globals& G = *now_; if (missing(k2_20546)) k2_20546 = Value(1.0); 
(void)({ const Value t35760 = c2_19755->v; invoke(t35760, NM(179), SITE(23055), nullptr, uint32_t(0)); });
{ Box* i_20547 = box(Value(2.0));
for (bool t35761 = false;; t35761 = true) { if (t35761) { i_20547 = box(i_20547->v); (i_20547->v = Value((num(i_20547->v) + 1.0)));
 } if (!less(i_20547->v, Value((N8_20543 - 2.0)), 0)) break;
{
double up6_20548 = ({ Value t35762 = element(Y_19915->v, i_20547->v); (num(t35762) - num(element(Y_19915->v, (num(i_20547->v) - 1.0)))); }); double dn_20549 = ({ Value t35763 = element(Y_19915->v, add(i_20547->v, Value(1.0))); (num(t35763) - num(element(Y_19915->v, i_20547->v))); });
if ((((up6_20548 < (-0.6)) && (dn_20549 > 0.2)) || ((up6_20548 < (-1.5)) && (dn_20549 > (-0.5))))) {
{
Value X_20550 = add(x02_20544, Value(({ Value t35764 = i_20547->v; (num(t35764) * num(SP_19857->v)); }))); double j_20551 = num(add(Value(i0_20542), i_20547->v)); double l_20552 = ({ Value t35768 = ({ const Value t35765[] = {Value((({ Value t35766 = element(B13_19916->v, i_20547->v); (num(t35766) - num(element(Y_19915->v, i_20547->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_255, undefined, t35765, uint32_t(3)); }); (num(t35768) * (0.5 + (0.7 * num(({ const Value t35767[] = {get(world_19757, NM(136), SITE(23056)), Value(733.0), Value(j_20551), Value(n3_20539)}; call(G.hash_259, undefined, t35767, uint32_t(4)); }))))); });
double e_20553 = (0.7 + (0.6 * num(({ const Value t35769[] = {get(world_19757, NM(136), SITE(23057)), Value(734.0), Value(j_20551), Value(n3_20539)}; call(G.hash_259, undefined, t35769, uint32_t(4)); }))));

(void)({ const Value t35770 = c2_19755->v; ({ const Value t35771[] = {X_20550, element(Y_19915->v, i_20547->v)}; invoke(t35770, NM(186), SITE(23058), t35771, uint32_t(2)); }); });
(void)f2138(0.1, (0.34 * e_20553), X_20550, l_20552, x02_20544, SP_19857, N8_20543, c2_19755, Y_19915, i_20547);
(void)f2138(0.05, 0.52, X_20550, l_20552, x02_20544, SP_19857, N8_20543, c2_19755, Y_19915, i_20547);
(void)f2138(0.19, 1.0, X_20550, l_20552, x02_20544, SP_19857, N8_20543, c2_19755, Y_19915, i_20547);
(void)f2138(0.23, (0.62 * e_20553), X_20550, l_20552, x02_20544, SP_19857, N8_20543, c2_19755, Y_19915, i_20547);
(void)f2138(0.33, 0.74, X_20550, l_20552, x02_20544, SP_19857, N8_20543, c2_19755, Y_19915, i_20547);
(void)f2138(0.34, 0.45, X_20550, l_20552, x02_20544, SP_19857, N8_20543, c2_19755, Y_19915, i_20547);
(void)f2138(0.5, (0.52 * e_20553), X_20550, l_20552, x02_20544, SP_19857, N8_20543, c2_19755, Y_19915, i_20547);
double m3_20555 = num(i_20547->v);
while (((m3_20555 < (N8_20543 - 1.0)) && ({ Value t35773 = add(x02_20544, Value(({ double t35772 = m3_20555; (t35772 * num(SP_19857->v)); }))); less(t35773, add(X_20550, Value((l_20552 * 0.45))), 0); }))) {
(m3_20555 = (m3_20555 + 1.0));
}
(void)({ const Value t35774 = c2_19755->v; ({ const Value t35775[] = {add(x02_20544, Value(({ double t35776 = m3_20555; (t35776 * num(SP_19857->v)); }))), Value(({ Value t35777 = element(Y_19915->v, m3_20555); Jmax(num(t35777), num(element(Y_19915->v, i_20547->v))); }))}; invoke(t35774, NM(185), SITE(23059), t35775, uint32_t(2)); }); });
(void)({ const Value t35778 = c2_19755->v; invoke(t35778, NM(184), SITE(23060), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t35784 = c2_19755->v; ({ const Value t35783 = ({ const Value t35779[] = {({ const Value t35780[] = {col_20545, G.BLACK7_1954, Value(0.5)}; call(G.mixc2_1876, undefined, t35780, uint32_t(3)); }), Value(({ double t35782 = ({ double t35781 = (0.17 * num(k2_20546)); (t35781 * (1.0 - f2376(z_20540, st4_19758, here3_19783))); }); (t35782 * (0.35 + (0.65 * num(get(L3_19812->v, NM(292), SITE(23061)))))); }))}; call(G.css2_1875, undefined, t35779, uint32_t(2)); }); set(t35784, NM(27), t35783, SITE(23062)); t35783; }); });
(void)({ const Value t35785 = c2_19755->v; invoke(t35785, NM(181), SITE(23063), nullptr, uint32_t(0)); });
return undefined;
}
// veh 61821
Value f2319(Value o_21876_p, Value z_21877, Value H6_21878, Value beam2_21879, Box* note2_19860, Box* c2_19755, Box* rests_19759, Box* f3_19776, Box* dz_19768, Value world_19757, Box* tone3_19855, Box* L3_19812, Box* airy2_19853, Box* pale2_19850, Box* time_19770, Box* PX_19791, Box* PY_19792, Box* mo_19762, Box* need3_19820, Box* carX_19786, Box* s2_19778, Box* yh_19788, Box* H0_19785, Box* facing_19799, Box* sunX_19797, Box* w_19760, Box* near13_19899, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Value box10_19756, Box* right_19790, Box* land2_19773, Box* v_19765, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* line8_19851, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; Box* o_21876 = box(o_21876_p); 
if (truthy(note2_19860->v)) {
return ({ ({ const Value t39474 = note2_19860->v; ({ const Value t39475[] = {listed({TX(1940), get(o_21876->v, NM(78), SITE(25217)), z_21877, o_21876->v, get(c2_19755->v, NM(30), SITE(25218))})}; invoke(t39474, NM(2), SITE(25219), t39475, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t39476 = rests_19759->v; !truthy(t39476) ? t39476 : Value(!truthy(get(o_21876->v, NM(187), SITE(25220)))); }))) {
(void)(o_21876->v = ({ Obj* t39477 = object(2); copyInto(t39477, o_21876->v); t39477->put(NM(144), rests_19759->v); Value{t39477}; }));
}
(void)({ const Value t39478[] = {Value(function(w2320, "", 0, {Value(reinterpret_cast<uint64_t>(o_21876), 0), z_21877, H6_21878, beam2_21879, Value(reinterpret_cast<uint64_t>(f3_19776), 0), Value(reinterpret_cast<uint64_t>(dz_19768), 0), world_19757, Value(reinterpret_cast<uint64_t>(tone3_19855), 0), Value(reinterpret_cast<uint64_t>(L3_19812), 0), Value(reinterpret_cast<uint64_t>(airy2_19853), 0), Value(reinterpret_cast<uint64_t>(pale2_19850), 0), Value(reinterpret_cast<uint64_t>(time_19770), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(reinterpret_cast<uint64_t>(PX_19791), 0), Value(reinterpret_cast<uint64_t>(PY_19792), 0), Value(reinterpret_cast<uint64_t>(mo_19762), 0), Value(reinterpret_cast<uint64_t>(need3_19820), 0), Value(reinterpret_cast<uint64_t>(carX_19786), 0), Value(reinterpret_cast<uint64_t>(s2_19778), 0), Value(reinterpret_cast<uint64_t>(yh_19788), 0), Value(reinterpret_cast<uint64_t>(H0_19785), 0), Value(reinterpret_cast<uint64_t>(facing_19799), 0), Value(reinterpret_cast<uint64_t>(sunX_19797), 0), Value(reinterpret_cast<uint64_t>(w_19760), 0), Value(reinterpret_cast<uint64_t>(near13_19899), 0), st4_19758, Value(reinterpret_cast<uint64_t>(keep4_19866), 0), Value(reinterpret_cast<uint64_t>(big3_19859), 0), Value(reinterpret_cast<uint64_t>(turn6_19772), 0), Value(reinterpret_cast<uint64_t>(view10_19793), 0), Value(reinterpret_cast<uint64_t>(along3_19973), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19872), 0), box10_19756, Value(reinterpret_cast<uint64_t>(right_19790), 0), Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(v_19765), 0), Value(reinterpret_cast<uint64_t>(vel_19764), 0), Value(reinterpret_cast<uint64_t>(k_19775), 0), Value(reinterpret_cast<uint64_t>(bot_19789), 0), Value(reinterpret_cast<uint64_t>(X02_19890), 0), Value(reinterpret_cast<uint64_t>(X12_19891), 0), Value(reinterpret_cast<uint64_t>(line8_19851), 0), Value(reinterpret_cast<uint64_t>(white2_19806), 0), Value(reinterpret_cast<uint64_t>(here3_19783), 0), Value(reinterpret_cast<uint64_t>(here__19810), 0), Value(reinterpret_cast<uint64_t>(sky2_19794), 0), Value(reinterpret_cast<uint64_t>(lamps3_19825), 0), Value(reinterpret_cast<uint64_t>(lampK_19822), 0), Value(reinterpret_cast<uint64_t>(glare2_19829), 0), Value(reinterpret_cast<uint64_t>(thick_19831), 0), Value(reinterpret_cast<uint64_t>(win3_19834), 0), Value(reinterpret_cast<uint64_t>(hour_19830), 0), Value(reinterpret_cast<uint64_t>(dew_19858), 0), Value(reinterpret_cast<uint64_t>(doy_19801), 0), Value(reinterpret_cast<uint64_t>(sunEl_19795), 0), Value(reinterpret_cast<uint64_t>(bare6_19803), 0), Value(reinterpret_cast<uint64_t>(autumn2_19802), 0), Value(reinterpret_cast<uint64_t>(snow2_19804), 0), Value(reinterpret_cast<uint64_t>(ra_19807), 0), Value(reinterpret_cast<uint64_t>(rb_19808), 0), Value(reinterpret_cast<uint64_t>(rt_19809), 0), Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(reinterpret_cast<uint64_t>(now4_19837), 0), Value(reinterpret_cast<uint64_t>(own9_19763), 0), Value(reinterpret_cast<uint64_t>(len2_19774), 0), Value(reinterpret_cast<uint64_t>(water5_19871), 0), Value(reinterpret_cast<uint64_t>(seaNow_19880), 0), Value(reinterpret_cast<uint64_t>(FARS2_19885), 0), Value(reinterpret_cast<uint64_t>(motor_19886), 0), Value(reinterpret_cast<uint64_t>(across3_19931), 0), Value(reinterpret_cast<uint64_t>(frost_19845), 0), Value(reinterpret_cast<uint64_t>(dry6_19846), 0), Value(reinterpret_cast<uint64_t>(ground5_19848), 0), Value(reinterpret_cast<uint64_t>(rock3_19849), 0), Value(reinterpret_cast<uint64_t>(smear_19856), 0), Value(reinterpret_cast<uint64_t>(ride6_20010), 0), Value(reinterpret_cast<uint64_t>(veh_20012), 0), Value(reinterpret_cast<uint64_t>(folk3_19966), 0), Value(reinterpret_cast<uint64_t>(lives_19962), 0), Value(reinterpret_cast<uint64_t>(herd_19970), 0), Value(reinterpret_cast<uint64_t>(animal_19968), 0), Value(reinterpret_cast<uint64_t>(stroll2_19967), 0), Value(reinterpret_cast<uint64_t>(looks_19965), 0), Value(reinterpret_cast<uint64_t>(dust2_19971), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19972), 0), Value(reinterpret_cast<uint64_t>(headlamp_20014), 0), Value(reinterpret_cast<uint64_t>(clearOf_19906), 0), Value(reinterpret_cast<uint64_t>(kit__19862), 0)}, 2))}; call(G.plain_505, undefined, t39478, uint32_t(1)); });
return undefined;
}
Value w2319(const Call& c) { (void)c; Box* note2_19860 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_19759 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19757 = c.fn->held_()[5]; Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19762 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_19820 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_19799 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_19760 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[22].b); const Value st4_19758 = c.fn->held_()[23]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value box10_19756 = c.fn->held_()[30]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2319(c[0], c[1], c[2], c[3], note2_19860, c2_19755, rests_19759, f3_19776, dz_19768, world_19757, tone3_19855, L3_19812, airy2_19853, pale2_19850, time_19770, PX_19791, PY_19792, mo_19762, need3_19820, carX_19786, s2_19778, yh_19788, H0_19785, facing_19799, sunX_19797, w_19760, near13_19899, st4_19758, keep4_19866, big3_19859, turn6_19772, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, land2_19773, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, line8_19851, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, clearOf_19906, kit__19862)); }
// frost 58055
Value f2374(Value q2_22210, Value a2_22211, Box* snowy7_19844, Box* white2_19806) { Globals& G = *now_; if (missing(a2_22211)) a2_22211 = Value(1.0); 
return (truthy(snowy7_19844->v) ? ({ const Value t40243[] = {q2_22210, snowy7_19844->v, Value(((num(white2_19806->v) * 0.86) * num(a2_22211)))}; call(G.mixc2_1876, undefined, t40243, uint32_t(3)); }) : q2_22210);
}
Value w2374(const Call& c) { (void)c; Box* snowy7_19844 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2374(c[0], c[1], snowy7_19844, white2_19806)); }
// get 58093
Value w2389(const Call& c) { (void)c;   const Value q2_22242 = c.fn->held_()[0]; const Value v2_22243 = c.fn->held_()[1];   
Value w2_22244 = ({ const Value t40287 = ({ const Value t40285 = ({ const Value t40283 = ({ const Value t40281 = get(construct(global(NM(1525), SITE(25671)), nullptr, uint32_t(0)), NM(1526), SITE(25672)); ({ const Value t40282[] = {TX(1953)}; invoke(t40281, NM(20), SITE(25673), t40282, uint32_t(1)); }); }); ({ const Value t40284[] = {Value(2.0), Value(4.0)}; invoke(t40283, NM(231), SITE(25674), t40284, uint32_t(2)); }); }); ({ const Value t40286[] = {Value(function(w2390, "", 1, {}, 2))}; invoke(t40285, NM(16), SITE(25675), t40286, uint32_t(1)); }); }); ({ const Value t40288[] = {TX(1954)}; invoke(t40287, NM(17), SITE(25676), t40288, uint32_t(1)); }); });
(void)({ Value t40292 = global(NM(1523), SITE(25678)); Value t40293 = add(add(q2_22242, TX(231)), w2_22244); ({ const Value t40291 = add(({ const Value t40290 = ({ Value t40289 = global(NM(1523), SITE(25677)); element(t40289, add(add(q2_22242, TX(231)), w2_22244)); }); truthy(t40290) ? t40290 : Value(0.0); }), Value(1.0)); put(t40292, t40293, t40291); t40291; }); });
return v2_22243;
}
// function 58590
Value w2421(const Call& c) { (void)c;     Value p_22376 = c[0]; Value q2_22377 = c[1]; 
return Value(({ Value t40509 = get(q2_22377, NM(138), SITE(25834)); (num(t40509) - num(get(p_22376, NM(138), SITE(25835)))); }));
}
// function 63628
Value w2508(const Call& c) { (void)c;   const Value c2_22840 = c.fn->held_()[0];  Value p_22860 = c[0]; Value n3_22861 = c[1]; 
return ({ const Value t41287 = c2_22840; const Value t41288 = element(t41287, (truthy(n3_22861) ? TX(116) : TX(117))); ({ Arr* t41289 = array(1); spread(t41289, p_22860); const Value t41289r = call(t41288, t41287, t41289->a, uint32_t(t41289->n)); keep(t41289); t41289r; }); });
}
// season 67379
Value f2596(Value l_23447, Value d_23448) { Globals& G = *now_; 
double k_23449 = Jround(num(d_23448));
if ((equal(get(G.season_6671, NM(163), SITE(27151)), Value(k_23449)) && equal(get(G.season_6671, NM(130), SITE(27152)), l_23447))) {
return get(G.season_6671, NM(203), SITE(27153));
}
double bare6_23450 = ({ Value t42485 = ({ const Value t42483[] = {d_23448, Value(296.0), Value(312.0)}; call(G.ease_258, undefined, t42483, uint32_t(3)); }); Jmax(num(t42485), (1.0 - num(({ const Value t42484[] = {d_23448, Value(120.0), Value(142.0)}; call(G.ease_258, undefined, t42484, uint32_t(3)); })))); });
(void)({ const double t42486 = k_23449; set(G.season_6671, NM(163), Value(t42486), SITE(27154)); t42486; });
(void)({ const Value t42487 = l_23447; set(G.season_6671, NM(130), t42487, SITE(27155)); t42487; });
return ({ const Value t42497 = ({ Obj* t42488 = object(5); copyInto(t42488, l_23447); t42488->put(NM(1554), ({ Value t42490 = ({ const Value t42489[] = {d_23448}; call(G.ASPEN_2223, undefined, t42489, uint32_t(1)); }); f2597(t42490, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_23450); })); t42488->put(NM(1555), ({ Value t42492 = ({ const Value t42491[] = {Value((less(add(d_23448, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_23448) - 14.0))))}; call(G.COTTON_2224, undefined, t42491, uint32_t(1)); }); f2597(t42492, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23450); })); t42488->put(NM(1556), ({ Value t42494 = ({ const Value t42493[] = {Value(Jmax(1.0, (num(d_23448) - 10.0)))}; call(G.POPLAR_2225, undefined, t42493, uint32_t(1)); }); f2597(t42494, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_23450); })); t42488->put(NM(15), ({ Value t42496 = ({ const Value t42495[] = {Value(Jmax(1.0, (num(d_23448) - 14.0)))}; call(G.COTTON_2224, undefined, t42495, uint32_t(1)); }); f2597(t42496, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23450); })); Value{t42488}; }); set(G.season_6671, NM(203), t42497, SITE(27156)); t42497; });
}
Value w2596(const Call& c) { (void)c;  return Value(f2596(c[0], c[1])); }
// function 67492
Value w2612(const Call& c) { (void)c;   const Value on13_23567 = c.fn->held_()[0]; const Value i0_23556 = c.fn->held_()[1]; const Value dx_23559 = c.fn->held_()[2];  Value i_23568 = c[0]; 
return Value(less(({ const Value t42678[] = {Value((num(add(i0_23556, i_23568)) * num(dx_23559)))}; call(on13_23567, undefined, t42678, uint32_t(1)); }), Value(0.6), 1));
}
// function 67545
Value w2618(const Call& c) { (void)c;     Value p_23638 = c[0]; Value q2_23639 = c[1]; 
return Value(({ Value t42802 = element(p_23638, 1.0); (num(t42802) - num(element(q2_23639, 1.0))); }));
}
// bottom 68829
Value f2692(Value K_24103, Value z_24104, Value i0_24105, Value N8_24106, Value x02_24107, Value dx_24108) { Globals& G = *now_; 
if ((!equal(z_24104, Value(15000.0)) || !(equal(get(({ Value t43784 = get(K_24103, NM(399), SITE(27910)); element(t43784, get(K_24103, NM(400), SITE(27911))); }), NM(1569), SITE(27912)), TX(2029)) || equal(get(({ Value t43785 = get(K_24103, NM(399), SITE(27913)); element(t43785, get(K_24103, NM(402), SITE(27914))); }), NM(1569), SITE(27915)), TX(2029))))) {
return undefined;
}
const Value t43786 = K_24103; needObject(t43786); Value c2_24109 = get(t43786, NM(159), SITE(27916)); Value css12_24110 = get(t43786, NM(262), SITE(27917)); Value L3_24111 = get(t43786, NM(191), SITE(27918)); Value on13_24112 = ({ const Value t43787[] = {K_24103, TX(2028)}; call(G.share3_2277, undefined, t43787, uint32_t(2)); }); Value al_24113 = ({ const Value t43788[] = {get(K_24103, NM(78), SITE(27919))}; call(on13_24112, undefined, t43788, uint32_t(1)); });
if (less(al_24113, Value(0.02), 0)) {
return undefined;
}
Value y02_24114 = ({ const Value t43789 = K_24103; ({ const Value t43790[] = {Value(1700.0), z_24104}; invoke(t43789, NM(323), SITE(27920), t43790, uint32_t(2)); }); }); Value y12_24115 = ({ const Value t43791 = K_24103; ({ const Value t43792[] = {Value(G.RIVER_2268), z_24104}; invoke(t43791, NM(323), SITE(27921), t43792, uint32_t(2)); }); }); Value g_24116 = ({ const Value t43793 = c2_24109; ({ const Value t43794[] = {Value(0.0), y02_24114, Value(0.0), y12_24115}; invoke(t43793, NM(294), SITE(27922), t43794, uint32_t(4)); }); });
(void)({ const Value t43795 = g_24116; ({ const Value t43796[] = {Value(0.0), ({ const Value t43797[] = {get(L3_24111, NM(302), SITE(27923)), Value(0.0)}; call(css12_24110, undefined, t43797, uint32_t(2)); })}; invoke(t43795, NM(45), SITE(27924), t43796, uint32_t(2)); }); });
(void)({ const Value t43798 = g_24116; ({ const Value t43799[] = {Value(1.0), ({ const Value t43800[] = {({ const Value t43801 = K_24103; ({ const Value t43802[] = {get(L3_24111, NM(302), SITE(27925)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_24111, NM(292), SITE(27926)))))}; invoke(t43801, NM(263), SITE(27927), t43802, uint32_t(3)); }); }), Value((0.34 * num(al_24113)))}; call(css12_24110, undefined, t43800, uint32_t(2)); })}; invoke(t43798, NM(45), SITE(27928), t43799, uint32_t(2)); }); });
(void)({ const Value t43803 = g_24116; set(c2_24109, NM(27), t43803, SITE(27929)); t43803; });
(void)({ const Value t43804 = c2_24109; ({ const Value t43805[] = {get(get(K_24103, NM(112), SITE(27930)), NM(7), SITE(27931)), y02_24114, Value(({ Value t43806 = get(K_24103, NM(326), SITE(27932)); (num(t43806) - num(get(get(K_24103, NM(112), SITE(27933)), NM(7), SITE(27934)))); })), Value((num(get(K_24103, NM(320), SITE(27935))) - num(y02_24114)))}; invoke(t43804, NM(46), SITE(27936), t43805, uint32_t(4)); }); });
double m3_24117 = ({ Value t43807 = get(K_24103, NM(201), SITE(27937)); (num(t43807) / num(add(z_24104, get(K_24103, NM(313), SITE(27938))))); }); Value sd_24118 = get(get(K_24103, NM(149), SITE(27939)), NM(136), SITE(27940)); double G17_24119 = 900.0;
(void)({ const Value t43808 = c2_24109; invoke(t43808, NM(179), SITE(27941), nullptr, uint32_t(0)); });
{ Box* j_24120 = box(Value((std::floor(((num(i0_24105) * num(dx_24108)) / G17_24119)) - 1.0)));
for (bool t43809 = false;; t43809 = true) { if (t43809) { j_24120 = box(j_24120->v); (j_24120->v = Value((num(j_24120->v) + 1.0)));
 } if (!({ Value t43810 = j_24120->v; less(t43810, Value((((num(add(i0_24105, N8_24106)) * num(dx_24108)) / G17_24119) + 1.0)), 2); })) break;
{

if (less(f2693(0.0, sd_24118, j_24120), Value(0.42), 1)) {
continue;
}
double X_24122 = (num(({ Value t43811 = j_24120->v; add(t43811, f2693(1.0, sd_24118, j_24120)); })) * G17_24119); Value x_24123 = ({ const Value t43812 = K_24103; ({ const Value t43813[] = {Value(X_24122), z_24104}; invoke(t43812, NM(322), SITE(27942), t43813, uint32_t(2)); }); }); double w_24124 = ((200.0 + (500.0 * num(f2693(2.0, sd_24118, j_24120)))) * m3_24117); Value y_24125 = ({ const Value t43814 = K_24103; ({ const Value t43815[] = {Value(({ double t43816 = (G.RIVER_2268 - 40.0); (t43816 + (90.0 * num(f2693(3.0, sd_24118, j_24120)))); })), z_24104}; invoke(t43814, NM(323), SITE(27943), t43815, uint32_t(2)); }); });
(void)({ const Value t43817 = c2_24109; ({ const Value t43818[] = {Value((num(x_24123) - (w_24124 / 2.0))), y_24125}; invoke(t43817, NM(186), SITE(27944), t43818, uint32_t(2)); }); });
(void)({ const Value t43819 = c2_24109; ({ const Value t43820[] = {x_24123, Value((num(y_24125) - 1.3)), add(x_24123, Value((w_24124 / 2.0))), add(y_24125, Value(0.4))}; invoke(t43819, NM(242), SITE(27945), t43820, uint32_t(4)); }); });
(void)({ const Value t43821 = c2_24109; ({ const Value t43822[] = {x_24123, add(y_24125, Value(1.0)), Value((num(x_24123) - (w_24124 / 2.0))), y_24125}; invoke(t43821, NM(242), SITE(27946), t43822, uint32_t(4)); }); });
}
} }
(void)({ const Value t43826 = ({ const Value t43823[] = {({ const Value t43824 = K_24103; ({ const Value t43825[] = {get(L3_24111, NM(302), SITE(27947)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_24111, NM(292), SITE(27948)))))}; invoke(t43824, NM(263), SITE(27949), t43825, uint32_t(3)); }); }), Value((0.6 * num(al_24113)))}; call(css12_24110, undefined, t43823, uint32_t(2)); }); set(c2_24109, NM(27), t43826, SITE(27950)); t43826; });
(void)({ const Value t43827 = c2_24109; invoke(t43827, NM(181), SITE(27951), nullptr, uint32_t(0)); });
return undefined;
}
// back 73483
Value w2747(const Call& c) { (void)c;   const double x_24440 = num(c.fn->held_()[0]); const double r_24441 = num(c.fn->held_()[1]); const Value s2_24442 = c.fn->held_()[2]; const Value P15_24438 = c.fn->held_()[3]; const Value wood4_24443 = c.fn->held_()[4];   
return f2746(0.9, 3.0, x_24440, r_24441, s2_24442, P15_24438, wood4_24443);
}
// bank7 75133
Value f2784(Value X_24710, Value sd_24698, Value world_24696) { Globals& G = *now_; 
double bend3_24711 = (34.0 * num(({ const Value t45232[] = {sd_24698, Value(615.0), Value((num(X_24710) / 1500.0))}; call(G.noise_260, undefined, t45232, uint32_t(3)); }))); Value on13_24712 = ({ const Value t45233[] = {({ const Value t45234 = world_24696; ({ const Value t45235[] = {X_24710, Value(function(w2785, "", 1, {}, 2))}; invoke(t45234, NM(328), SITE(28821), t45235, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_258, undefined, t45233, uint32_t(3)); }); double a2_24713 = (84.0 + (bend3_24711 * 0.4));
return listed({Value(a2_24713), ({ const Value t45236[] = {Value(a2_24713), Value((330.0 + (bend3_24711 * 2.4))), on13_24712}; call(G.mix3_256, undefined, t45236, uint32_t(3)); })});
}
// function 80861
Value w2988(const Call& c) { (void)c;   const Value c2_26426 = c.fn->held_()[0];   
return ({ const Value t48891 = c2_26426; invoke(t48891, NM(181), SITE(30951), nullptr, uint32_t(0)); });
}
// done2 87451
Value f3096(Box* l_27476, Value c2_27457, Value PX_27461, double z1_27469, Value PY_27462, Value K_27456, double z0_27470, Value css12_27458, Value mixc17_27459, Value L3_27460, Value sky2_27475) { Globals& G = *now_; 
if (less(lengthOf(l_27476->v, SITE(32111)), Value(2.0), 0)) {
{
(void)(l_27476->v = Value(array()));
return undefined;
}
}
(void)({ const Value t50915 = c2_27457; invoke(t50915, NM(179), SITE(32112), nullptr, uint32_t(0)); });
(void)({ const Value t50916 = l_27476->v; ({ const Value t50917[] = {Value(function(w3097, "", 2, {c2_27457, PX_27461, Value(z1_27469), PY_27462, K_27456}, 2))}; invoke(t50916, NM(21), SITE(32113), t50917, uint32_t(1)); }); });
for (Walk t50918(({ const Value t50920 = ({ const Value t50919 = l_27476->v; invoke(t50919, NM(231), SITE(32114), nullptr, uint32_t(0)); }); invoke(t50920, NM(221), SITE(32115), nullptr, uint32_t(0)); })); t50918.next();) { Value X_27482 = t50918.now();
(void)({ const Value t50921 = c2_27457; ({ const Value t50922[] = {({ const Value t50923[] = {X_27482, Value(z0_27470)}; call(PX_27461, undefined, t50923, uint32_t(2)); }), add(({ const Value t50924[] = {({ const Value t50925[] = {K_27456, X_27482}; call(G.levOf_2830, undefined, t50925, uint32_t(2)); }), Value(z0_27470)}; call(PY_27462, undefined, t50924, uint32_t(2)); }), Value(1.0))}; invoke(t50921, NM(185), SITE(32116), t50922, uint32_t(2)); }); });
}
(void)({ const Value t50926 = c2_27457; invoke(t50926, NM(184), SITE(32117), nullptr, uint32_t(0)); });
Value g_27479 = ({ const Value t50927 = c2_27457; ({ const Value t50928[] = {Value(0.0), ({ const Value t50929[] = {({ const Value t50930[] = {K_27456, element(l_27476->v, 0.0)}; call(G.levOf_2830, undefined, t50930, uint32_t(2)); }), Value(z1_27469)}; call(PY_27462, undefined, t50929, uint32_t(2)); }), Value(0.0), ({ const Value t50931[] = {({ const Value t50932[] = {K_27456, element(l_27476->v, 0.0)}; call(G.levOf_2830, undefined, t50932, uint32_t(2)); }), Value(z0_27470)}; call(PY_27462, undefined, t50931, uint32_t(2)); })}; invoke(t50927, NM(294), SITE(32118), t50928, uint32_t(4)); }); });
(void)({ const Value t50933 = g_27479; ({ const Value t50934[] = {Value(0.0), ({ const Value t50935[] = {({ const Value t50936[] = {({ const Value t50937[] = {({ const Value t50938 = L3_27460; ({ const Value t50939[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t50938, NM(296), SITE(32119), t50939, uint32_t(1)); }); }), sky2_27475, Value(0.24)}; call(mixc17_27459, undefined, t50937, uint32_t(3)); }), get(L3_27460, NM(79), SITE(32120)), Value(0.25)}; call(mixc17_27459, undefined, t50936, uint32_t(3)); })}; call(css12_27458, undefined, t50935, uint32_t(1)); })}; invoke(t50933, NM(45), SITE(32121), t50934, uint32_t(2)); }); });
(void)({ const Value t50940 = g_27479; ({ const Value t50941[] = {Value(0.3), ({ const Value t50942[] = {({ const Value t50943[] = {({ const Value t50944 = L3_27460; ({ const Value t50945[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t50944, NM(296), SITE(32122), t50945, uint32_t(1)); }); }), sky2_27475, Value(0.16)}; call(mixc17_27459, undefined, t50943, uint32_t(3)); })}; call(css12_27458, undefined, t50942, uint32_t(1)); })}; invoke(t50940, NM(45), SITE(32123), t50941, uint32_t(2)); }); });
(void)({ const Value t50946 = g_27479; ({ const Value t50947[] = {Value(1.0), ({ const Value t50948[] = {({ const Value t50949[] = {({ const Value t50950 = L3_27460; ({ const Value t50951[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t50950, NM(296), SITE(32124), t50951, uint32_t(1)); }); }), sky2_27475, Value(0.12)}; call(mixc17_27459, undefined, t50949, uint32_t(3)); })}; call(css12_27458, undefined, t50948, uint32_t(1)); })}; invoke(t50946, NM(45), SITE(32125), t50947, uint32_t(2)); }); });
(void)({ const Value t50952 = g_27479; set(c2_27457, NM(27), t50952, SITE(32126)); t50952; });
(void)({ const Value t50953 = c2_27457; invoke(t50953, NM(181), SITE(32127), nullptr, uint32_t(0)); });
(void)(l_27476->v = Value(array()));
return undefined;
}
// function 87856
Value w3128(const Call& c) { (void)c;   const Value K_27794 = c.fn->held_()[0];  Value q2_27797 = c[0]; 
return Value(((equal(get(q2_27797, NM(57), SITE(32448)), TX(61)) && ({ double t51732 = (num(get(q2_27797, NM(78), SITE(32449))) - 700.0); less(Value(t51732), get(K_27794, NM(78), SITE(32450)), 0); })) && ({ Value t51733 = add(get(q2_27797, NM(76), SITE(32451)), Value(700.0)); less(t51733, get(K_27794, NM(78), SITE(32452)), 1); })));
}
// has 90768
Value w3148(const Call& c) { (void)c;   const Value free4_27993 = c.fn->held_()[0]; Box* S37_27959 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_27991 = c.fn->held_()[2]; const Value under14_27966 = c.fn->held_()[3];  Value o_27994 = c[0]; 
return ({ const bool t52490 = !!truthy(({ Value t52484; t52484 = ({ const Value t52485 = free4_27993; if (t52485.none()) goto L52483; ({ const Value t52486[] = {o_27994}; invoke(t52485, NM(58), SITE(32958), t52486, uint32_t(1)); }); }); L52483: t52484; })); t52490 ? Value(t52490) : ({ const bool t52489 = less(element(get(S37_27959->v, NM(142), SITE(32959)), k_27991), Value(0.97), 3); !t52489 ? Value(t52489) : ({ const Value t52487 = element(under14_27966, k_27991); ({ const Value t52488[] = {o_27994}; invoke(t52487, NM(58), SITE(32960), t52488, uint32_t(1)); }); }); }); });
}
// drill 93213
Value f3285(Value K_28789, Value Q5_28790, Value U2_28791, Value X_28792, Value i_28793) { Globals& G = *now_; 
if (truthy(get(K_28789, NM(1629), SITE(34000)))) {
return ({ const Value t54094[] = {K_28789, Q5_28790, TX(2223), G.drill_6856, X_28792, Value(55.0), i_28793, Value(24.0), Value(9.0)}; call(G.still5_3031, undefined, t54094, uint32_t(9)); });
}
double z_28794 = 55.0; const Value t54096 = listOf(({ const Value t54095[] = {K_28789, Q5_28790, U2_28791, X_28792, Value(z_28794)}; call(G.spot3_3032, undefined, t54095, uint32_t(5)); })); Value P15_28795 = element(t54096, 0.0); Value m3_28796 = element(t54096, 1.0); Value t_28797 = element(t54096, 2.0); const Value t54097 = K_28789; needObject(t54097); Value c2_28798 = get(t54097, NM(159), SITE(34001)); Value time_28799 = get(t54097, NM(153), SITE(34002));
(void)({ const Value t54098 = P15_28795; ({ const Value t54099[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t54100[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_28797, undefined, t54100, uint32_t(1)); })}; invoke(t54098, NM(512), SITE(34003), t54099, uint32_t(2)); }); });
(void)({ const Value t54101 = P15_28795; ({ const Value t54102[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t54101, NM(275), SITE(34004), t54102, uint32_t(1)); }); });
(void)({ const Value t54103 = P15_28795; ({ const Value t54104[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t54105[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28797, undefined, t54105, uint32_t(1)); }), Value(true)}; invoke(t54103, NM(112), SITE(34005), t54104, uint32_t(6)); }); });
for (Walk t54106(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t54106.next();) { Value x_28803 = t54106.now();
(void)({ const Value t54107 = P15_28795; ({ const Value t54108[] = {x_28803, Value(0.42), Value(0.4), ({ const Value t54109[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28797, undefined, t54109, uint32_t(1)); }), Value(true)}; invoke(t54107, NM(261), SITE(34006), t54108, uint32_t(5)); }); });
}
(void)({ const Value t54110 = P15_28795; ({ const Value t54111[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t54112[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28797, undefined, t54112, uint32_t(1)); }), Value(true)}; invoke(t54110, NM(112), SITE(34007), t54111, uint32_t(6)); }); });
(void)({ const Value t54113 = P15_28795; ({ const Value t54114[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t54115 = K_28789; ({ const Value t54116[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t54115, NM(262), SITE(34008), t54116, uint32_t(2)); }); }), Value(true)}; invoke(t54113, NM(112), SITE(34009), t54114, uint32_t(6)); }); });
(void)({ const Value t54117 = P15_28795; ({ const Value t54118[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t54119[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28797, undefined, t54119, uint32_t(1)); }), Value(true)}; invoke(t54117, NM(112), SITE(34010), t54118, uint32_t(6)); }); });
double u_28800 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_28799) * 0.5)), i_28793))))); double tip2_28801 = (1.7 + (0.5 * u_28800)); double y_28802 = 2.3;
(void)({ const Value t54120 = P15_28795; ({ const Value t54121[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_28802)})})}), ({ const Value t54122[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28797, undefined, t54122, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_28796))))}; invoke(t54120, NM(275), SITE(34011), t54121, uint32_t(3)); }); });
(void)({ const Value t54123 = P15_28795; ({ const Value t54124[] = {Value((-1.6)), Value((y_28802 - 0.16)), Value(1.9), Value(0.34), ({ const Value t54125[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_28797, undefined, t54125, uint32_t(1)); }), Value(true)}; invoke(t54123, NM(112), SITE(34012), t54124, uint32_t(6)); }); });
(void)({ const Value t54126 = P15_28795; ({ const Value t54127[] = {listed({listed({listed({Value(0.2), Value(y_28802)}), listed({Value(tip2_28801), Value(y_28802)})})}), ({ const Value t54128[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_28797, undefined, t54128, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_28796))))}; invoke(t54126, NM(275), SITE(34013), t54127, uint32_t(3)); }); });
(void)({ const double t54129 = 1.0; set(c2_28798, NM(182), Value(t54129), SITE(34014)); t54129; });
{ double e_28804 = 0.0;
for (; (e_28804 < 5.0); (e_28804 = (e_28804 + 1.0))) {
{
double a2_28805 = Jmod(({ double t54131 = (e_28804 / 5.0); (t54131 + (num(time_28799) * 2.0)); }), 1.0);
(void)({ const Value t54132 = P15_28795; ({ const Value t54133[] = {listed({listed({listed({Value((0.3 + (a2_28805 * (tip2_28801 - 0.3)))), Value((y_28802 - 0.1))}), listed({Value((0.4 + (a2_28805 * (tip2_28801 - 0.3)))), Value((y_28802 + 0.1))})})}), ({ const Value t54134[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_28797, undefined, t54134, uint32_t(1)); }), Value(1.0)}; invoke(t54132, NM(275), SITE(34015), t54133, uint32_t(3)); }); });
}
} }
(void)({ const Value t54135[] = {K_28789, P15_28795, Value((tip2_28801 + 0.3)), Value((y_28802 - 0.6)), Value(1.5), m3_28796, i_28793, Value(6.0)}; call(G.dusty_3033, undefined, t54135, uint32_t(8)); });
(void)f3284(K_28789, P15_28795, tip2_28801, y_28802, m3_28796, i_28793, 9.0);
(void)({ double t54139 = (num(X_28792) - 5.4); f3213(K_28789, Value(t54139), Value((z_28794 - 0.1)), ({ Obj* t54136 = object(4); copyInto(t54136, ({ const Value t54137 = get(G.LOOKS2_3029, NM(1653), SITE(34016)); ({ const Value t54138[] = {Value(((num(i_28793) * 13.0) + 5.0))}; invoke(t54137, NM(121), SITE(34017), t54138, uint32_t(1)); }); })); t54136->put(NM(143), TX(1034)); t54136->put(NM(144), Value(1.0)); t54136->put(NM(50), Value(double(i32(num(i_28793)) & i32(31.0)))); Value{t54136}; }), MISSING); });
return undefined;
}
Value w3285(const Call& c) { (void)c;  return Value(f3285(c[0], c[1], c[2], c[3], c[4])); }
// due 94151
Value f3386(Value seed2_29451, Value kind3_29452, Value time_29453) { Globals& G = *now_; 
Value q2_29454 = element(G.SKY2_3049, kind3_29452); Value k_29455 = element(G.NO_3050, kind3_29452); double n3_29456 = std::floor((num(time_29453) / num(get(q2_29454, NM(1658), SITE(35015))))); Value r_29457 = Value(function(w3387, "r", 1, {seed2_29451, k_29455, Value(n3_29456)}, 2));
if (({ Value t55733 = f3387(Value(0.0), seed2_29451, k_29455, n3_29456); less(t55733, get(q2_29454, NM(61), SITE(35016)), 1); })) {
return null;
}
Value last4_29458 = ({ Arr* t55734 = array(2); spread(t55734, get(q2_29454, NM(1307), SITE(35017))); t55734->push(f3387(Value(1.0), seed2_29451, k_29455, n3_29456)); const Value t55734r = call(G.mix3_256, undefined, t55734->a, uint32_t(t55734->n)); keep(t55734); t55734r; }); double t_29459 = ({ double t55736 = ((num(time_29453) - (n3_29456 * num(get(q2_29454, NM(1658), SITE(35018))))) - 4.0); (t55736 - ({ Value t55735 = f3387(Value(2.0), seed2_29451, k_29455, n3_29456); (num(t55735) * ((num(get(q2_29454, NM(1658), SITE(35019))) - num(last4_29458)) - 8.0)); })); });
return (((t_29459 < 0.0) || less(Value(t_29459), last4_29458, 1)) ? null : made(SHAPE(524), {Value(n3_29456), Value(t_29459), last4_29458, Value((t_29459 / num(last4_29458))), r_29457}));
}
// function 94472
Value w3404(const Call& c) { Globals& G = *now_; (void)c;   const double q2_29676 = num(c.fn->held_()[0]); const double d_29663 = num(c.fn->held_()[1]); const Value m3_29674 = c.fn->held_()[2]; const double R4_29675 = num(c.fn->held_()[3]);  Value i_29678 = c[0]; 
double a2_29679 = ((q2_29676 + ((d_29663 > 0.0) ? 0.0 : M_PI)) + ((num(i_29678) * G.TAU49_3043) / 3.0));
return listed({add(element(m3_29674, 0.0), Value(((std::cos(a2_29679) * R4_29675) * 1.25))), add(element(m3_29674, 1.0), Value(((std::sin(a2_29679) * R4_29675) * 0.52)))});
}
// lockhouse 96067
Value f3456(Value K_30084, Value B13_30085, Value look7_30086, Value P15_30087, Value warm16_30088, Value i_30089, Value WC2_30090) { Globals& G = *now_; 
const Value t57066 = K_30084; needObject(t57066); Value c2_30091 = get(t57066, NM(159), SITE(35813)); Value L3_30092 = get(t57066, NM(191), SITE(35814)); const Value t57067 = WC2_30090; needObject(t57067); Value a2_30093 = get(t57067, NM(125), SITE(35815)); Value b_30094 = get(t57067, NM(126), SITE(35816)); Value m3_30095 = get(B13_30085, NM(264), SITE(35817)); Value n3_30096 = get(L3_30092, NM(223), SITE(35818)); Value state4_30097 = ({ const Value t57068[] = {K_30084, i_30089}; call(G.doors_3140, undefined, t57068, uint32_t(2)); }); double H6_30098 = 2.75;
for (Walk t57069(listed({add(a2_30093, Value(0.5)), Value((num(b_30094) - 0.5))})); t57069.next();) { Value x_30100 = t57069.now();
(void)({ const Value t57070 = B13_30085; ({ const Value t57071[] = {Value((num(x_30100) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t57072[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_30087, undefined, t57072, uint32_t(1)); })}; invoke(t57070, NM(244), SITE(35819), t57071, uint32_t(5)); }); });
}
(void)({ const Value t57073 = B13_30085; ({ const Value t57074[] = {listed({listed({add(a2_30093, Value(0.2)), Value(0.24)}), listed({a2_30093, Value(0.6)}), listed({a2_30093, Value(2.2)}), listed({add(a2_30093, Value(0.3)), Value((H6_30098 - 0.1))}), listed({Value((num(b_30094) - 0.3)), Value((H6_30098 - 0.1))}), listed({b_30094, Value(2.2)}), listed({b_30094, Value(0.6)}), listed({Value((num(b_30094) - 0.2)), Value(0.24)})}), ({ const Value t57075[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_30087, undefined, t57075, uint32_t(1)); })}; invoke(t57073, NM(306), SITE(35820), t57074, uint32_t(2)); }); });
(void)({ const Value t57076 = B13_30085; ({ const Value t57077[] = {a2_30093, Value(0.24), Value((num(b_30094) - num(a2_30093))), Value(0.4), ({ const Value t57078[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_30087, undefined, t57078, uint32_t(1)); }), Value(false)}; invoke(t57076, NM(244), SITE(35821), t57077, uint32_t(6)); }); });
(void)({ const Value t57079 = B13_30085; ({ const Value t57080[] = {add(a2_30093, Value(0.02)), Value(1.98), Value(((num(b_30094) - num(a2_30093)) - 0.04)), Value(0.13), ({ const Value t57081[] = {get(look7_30086, NM(609), SITE(35822))}; call(P15_30087, undefined, t57081, uint32_t(1)); }), Value(false)}; invoke(t57079, NM(244), SITE(35823), t57080, uint32_t(6)); }); });
(void)({ const Value t57082 = B13_30085; ({ const Value t57083[] = {({ const Value t57084 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t57085[] = {Value(function(w3457, "", 1, {a2_30093, b_30094, Value(H6_30098)}, 2))}; invoke(t57084, NM(16), SITE(35824), t57085, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t57082, NM(275), SITE(35825), t57083, uint32_t(3)); }); });
double N8_30099 = 11.0;
(void)({ const Value t57086[] = {B13_30085, P15_30087, ({ const Value t57087 = global(NM(174), SITE(35826)); ({ const Value t57088[] = {made(SHAPE(12), {Value(N8_30099)}), Value(function(w3458, "", 2, {Value(N8_30099), a2_30093, b_30094, Value(H6_30098)}, 2))}; invoke(t57087, NM(130), SITE(35827), t57088, uint32_t(2)); }); }), Value(0.62), ({ const Value t57089 = get(i_30089, NM(136), SITE(35828)); truthy(t57089) ? t57089 : Value(1.0); })}; call(G.sacks_3139, undefined, t57086, uint32_t(5)); });
for (Walk t57090(listed({listed({Value((num(get(WC2_30090, NM(899), SITE(35829))) - 0.5)), Value(0.0)}), listed({add(get(WC2_30090, NM(899), SITE(35830)), Value(1.6)), Value(1.0)})})); t57090.next();) { const Value t57091 = listOf(t57090.now()); Value x_30105 = element(t57091, 0.0); Value who4_30106 = element(t57091, 1.0);
{
const Value t57093 = listOf(({ const Value t57092[] = {add(x_30105, Value(0.5))}; call(state4_30097, undefined, t57092, uint32_t(1)); })); Value open11_30107 = element(t57093, 0.0); Value busy3_30108 = element(t57093, 1.0); double r_30109 = 0.16;
(void)({ const Value t57094 = B13_30085; ({ const Value t57095[] = {f3459(0.1, 0.02, 2.24, x_30105, r_30109), ({ const Value t57096[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_30087, undefined, t57096, uint32_t(1)); })}; invoke(t57094, NM(306), SITE(35831), t57095, uint32_t(2)); }); });
(void)({ const Value t57097 = B13_30085; ({ const Value t57098[] = {f3459(0.0, 0.06, 2.14, x_30105, r_30109), (less(open11_30107, Value(0.02), 1) ? ({ const Value t57099 = K_30084; ({ const Value t57100[] = {({ const Value t57101[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_30087, undefined, t57101, uint32_t(1)); }), G.WARM22_3134, Value(0.5)}; invoke(t57099, NM(263), SITE(35832), t57100, uint32_t(3)); }); }) : ({ const Value t57102[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_30087, undefined, t57102, uint32_t(1)); }))}; invoke(t57097, NM(306), SITE(35833), t57098, uint32_t(2)); }); });
if (less(open11_30107, Value(0.02), 1)) {
{
(void)({ const Value t57103 = B13_30085; ({ const Value t57104[] = {listed({listed({listed({add(x_30105, Value(0.16)), Value(0.5)}), listed({add(x_30105, Value(0.16)), Value(1.7)})}), listed({listed({add(x_30105, Value(0.84)), Value(0.5)}), listed({add(x_30105, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t57103, NM(275), SITE(35834), t57104, uint32_t(3)); }); });
(void)({ const Value t57105 = B13_30085; ({ const Value t57106[] = {add(x_30105, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t57107[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_30087, undefined, t57107, uint32_t(1)); }), Value(false)}; invoke(t57105, NM(244), SITE(35835), t57106, uint32_t(6)); }); });
}
}
double w_30111 = (1.0 - num(open11_30107));
if ((w_30111 > 0.03)) {
{
(void)({ const Value t57108 = B13_30085; ({ const Value t57109[] = {listed({listed({add(x_30105, open11_30107), Value(0.06)}), listed({add(x_30105, open11_30107), Value((2.14 - (less(open11_30107, Value(0.1), 0) ? r_30109 : 0.0)))}), listed({add(add(x_30105, open11_30107), Value(Jmin(r_30109, (w_30111 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_30105, Value(1.0))) - Jmin(r_30109, (w_30111 * 0.4)))), Value(2.14)}), listed({add(x_30105, Value(1.0)), Value((2.14 - r_30109))}), listed({add(x_30105, Value(1.0)), Value(0.06)})}), ({ const Value t57110[] = {(truthy(who4_30106) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_30087, undefined, t57110, uint32_t(1)); })}; invoke(t57108, NM(306), SITE(35836), t57109, uint32_t(2)); }); });
if ((w_30111 > 0.6)) {
{
Value X2_30118 = add(add(x_30105, open11_30107), Value((w_30111 / 2.0)));
(void)({ const Value t57111 = B13_30085; ({ const Value t57112[] = {X2_30118, Value(1.56), Value(0.15), ({ const Value t57113 = K_30084; ({ const Value t57114[] = {({ const Value t57115 = K_30084; ({ const Value t57116[] = {({ const Value t57117[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_30087, undefined, t57117, uint32_t(1)); }), G.WARM22_3134, Value((0.35 + (0.6 * num(n3_30096))))}; invoke(t57115, NM(263), SITE(35837), t57116, uint32_t(3)); }); })}; invoke(t57113, NM(262), SITE(35838), t57114, uint32_t(1)); }); })}; invoke(t57111, NM(261), SITE(35839), t57112, uint32_t(4)); }); });
(void)({ const Value t57118 = B13_30085; ({ const Value t57119[] = {X2_30118, Value(0.98), Value(0.075), ({ const Value t57120 = K_30084; ({ const Value t57121[] = {G.WHITE22_3136, Value(0.9)}; invoke(t57120, NM(262), SITE(35840), t57121, uint32_t(2)); }); })}; invoke(t57118, NM(261), SITE(35841), t57119, uint32_t(4)); }); });
(void)({ const Value t57122 = B13_30085; ({ const Value t57123[] = {(truthy(who4_30106) ? listed({listed({X2_30118, Value(0.9)}), listed({Value((num(X2_30118) - 0.15)), Value(0.52)}), listed({add(X2_30118, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_30118) - 0.12)), Value(0.88)}), listed({add(X2_30118, Value(0.12)), Value(0.88)}), listed({add(X2_30118, Value(0.07)), Value(0.52)}), listed({Value((num(X2_30118) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t57122, NM(306), SITE(35842), t57123, uint32_t(3)); }); });
}
}
}
}
Value X_30112 = ({ const Value t57124 = B13_30085; ({ const Value t57125[] = {add(x_30105, Value(0.5))}; invoke(t57124, NM(113), SITE(35843), t57125, uint32_t(1)); }); }); Value Y_30113 = ({ const Value t57126 = B13_30085; ({ const Value t57127[] = {Value(2.34), x_30105}; invoke(t57126, NM(270), SITE(35844), t57127, uint32_t(2)); }); }); Value q2_30114 = (truthy(busy3_30108) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t57130 = ({ const Value t57128 = K_30084; ({ const Value t57129[] = {q2_30114}; invoke(t57128, NM(262), SITE(35845), t57129, uint32_t(1)); }); }); set(c2_30091, NM(27), t57130, SITE(35846)); t57130; });
(void)({ const Value t57131 = c2_30091; ({ const Value t57132[] = {Value((num(X_30112) - (0.16 * num(m3_30095)))), Value((num(Y_30113) - (0.04 * num(m3_30095)))), Value((0.32 * num(m3_30095))), Value(Jmax(1.6, (0.07 * num(m3_30095))))}; invoke(t57131, NM(46), SITE(35847), t57132, uint32_t(4)); }); });
if (less(n3_30096, Value(0.02), 1)) {
(void)({ const Value t57133[] = {K_30084, X_30112, Y_30113, Value((0.8 * num(m3_30095))), q2_30114, Value((0.32 * num(n3_30096)))}; call(G.glowAt_3138, undefined, t57133, uint32_t(6)); });
}
}
}
for (Walk t57134(listed({add(a2_30093, Value(0.34)), Value((num(b_30094) - 0.98))})); t57134.next();) { Value x_30119 = t57134.now();
{
(void)({ const Value t57135 = B13_30085; ({ const Value t57136[] = {x_30119, Value(1.14), Value(0.62), Value(0.62), ({ const Value t57137 = K_30084; ({ const Value t57138[] = {({ const Value t57139 = K_30084; ({ const Value t57140[] = {({ const Value t57141[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_30087, undefined, t57141, uint32_t(1)); }), G.WARM22_3134, Value((0.16 + (0.7 * num(n3_30096))))}; invoke(t57139, NM(263), SITE(35848), t57140, uint32_t(3)); }); })}; invoke(t57137, NM(262), SITE(35849), t57138, uint32_t(1)); }); })}; invoke(t57135, NM(244), SITE(35850), t57136, uint32_t(5)); }); });
(void)({ const Value t57142 = B13_30085; ({ const Value t57143[] = {listed({listed({listed({add(x_30119, Value(0.31)), Value(1.14)}), listed({add(x_30119, Value(0.31)), Value(1.76)})})})}; invoke(t57142, NM(275), SITE(35851), t57143, uint32_t(1)); }); });
if (less(n3_30096, Value(0.02), 1)) {
(void)({ const Value t57144[] = {K_30084, ({ const Value t57145 = B13_30085; ({ const Value t57146[] = {add(x_30119, Value(0.31))}; invoke(t57145, NM(113), SITE(35852), t57146, uint32_t(1)); }); }), ({ const Value t57147 = B13_30085; ({ const Value t57148[] = {Value(1.45), x_30119}; invoke(t57147, NM(270), SITE(35853), t57148, uint32_t(2)); }); }), Value((1.5 * num(m3_30095))), G.WARM22_3134, Value((0.2 * num(n3_30096)))}; call(G.glowAt_3138, undefined, t57144, uint32_t(6)); });
}
}
}
(void)({ const Value t57149 = B13_30085; ({ const Value t57150[] = {Value((num(add(a2_30093, Value(((num(b_30094) - num(a2_30093)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t57151 = K_30084; ({ const Value t57152[] = {({ const Value t57153[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_30087, undefined, t57153, uint32_t(1)); })}; invoke(t57151, NM(262), SITE(35854), t57152, uint32_t(1)); }); })}; invoke(t57149, NM(244), SITE(35855), t57150, uint32_t(5)); }); });
(void)({ const Value t57154 = B13_30085; ({ const Value t57155[] = {TX(2281), add(a2_30093, Value(((num(b_30094) - num(a2_30093)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t57156 = K_30084; ({ const Value t57157[] = {({ const Value t57158 = K_30084; ({ const Value t57159[] = {({ const Value t57160[] = {G.WHITE22_3136}; call(P15_30087, undefined, t57160, uint32_t(1)); }), G.COOL4_3135, Value(0.6)}; invoke(t57158, NM(263), SITE(35856), t57159, uint32_t(3)); }); }), Value(0.95)}; invoke(t57156, NM(262), SITE(35857), t57157, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t57154, NM(39), SITE(35858), t57155, uint32_t(7)); }); });
for (Walk t57161(listed({listed({add(b_30094, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_30094, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t57161.next();) { const Value t57162 = listOf(t57161.now()); Value x_30120 = element(t57162, 0.0); Value q2_30121 = element(t57162, 1.0);
(void)({ const Value t57163 = B13_30085; ({ const Value t57164[] = {listed({listed({Value((num(x_30120) - 0.11)), Value(0.0)}), listed({Value((num(x_30120) - 0.11)), Value(1.05)}), listed({Value((num(x_30120) - 0.05)), Value(1.18)}), listed({add(x_30120, Value(0.05)), Value(1.18)}), listed({add(x_30120, Value(0.11)), Value(1.05)}), listed({add(x_30120, Value(0.11)), Value(0.0)})}), ({ const Value t57165[] = {q2_30121}; call(P15_30087, undefined, t57165, uint32_t(1)); })}; invoke(t57163, NM(306), SITE(35859), t57164, uint32_t(2)); }); });
}
(void)({ const Value t57166 = B13_30085; ({ const Value t57167[] = {add(b_30094, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t57168[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_30087, undefined, t57168, uint32_t(1)); })}; invoke(t57166, NM(244), SITE(35860), t57167, uint32_t(5)); }); });
(void)({ const Value t57169 = B13_30085; ({ const Value t57170[] = {listed({listed({listed({add(b_30094, Value(0.87)), Value(1.0)}), listed({add(b_30094, Value(1.16)), Value(0.8)}), listed({add(b_30094, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_30095)))), Value(1.0), ({ const Value t57171[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_30087, undefined, t57171, uint32_t(1)); })}; invoke(t57169, NM(275), SITE(35861), t57170, uint32_t(4)); }); });
(void)({ const Value t57172 = B13_30085; ({ const Value t57173[] = {TX(2282), add(b_30094, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t57174 = K_30084; ({ const Value t57175[] = {({ const Value t57176[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_30087, undefined, t57176, uint32_t(1)); })}; invoke(t57174, NM(262), SITE(35862), t57175, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t57172, NM(39), SITE(35863), t57173, uint32_t(7)); }); });
if (less(n3_30096, Value(0.01), 1)) {
(void)({ const Value t57177[] = {K_30084, ({ const Value t57178 = B13_30085; ({ const Value t57179[] = {add(get(WC2_30090, NM(899), SITE(35864)), Value(0.8))}; invoke(t57178, NM(113), SITE(35865), t57179, uint32_t(1)); }); }), ({ const Value t57180 = B13_30085; ({ const Value t57181[] = {Value(2.3), get(WC2_30090, NM(899), SITE(35866))}; invoke(t57180, NM(270), SITE(35867), t57181, uint32_t(2)); }); }), Value((3.4 * num(m3_30095))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_30096)))}; call(G.glowAt_3138, undefined, t57177, uint32_t(6)); });
}
return undefined;
}
Value w3456(const Call& c) { (void)c;  return Value(f3456(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// dress4 96458
Value f3490(Value K_30375, Value o_30376, Value z_30377, Value H6_30378) { 
(void)f3451(K_30375, o_30376, z_30377, H6_30378);
if ((equal(get(o_30376, NM(163), SITE(36211)), TX(2283)) && !truthy(get(o_30376, NM(583), SITE(36212))))) {
{
double id2_30382 = ((std::fabs(num(({ const Value t57680 = get(o_30376, NM(50), SITE(36213)); truthy(t57680) ? t57680 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t57685 = ({ Value t57682 = get(o_30376, NM(78), SITE(36214)); (num(t57682) - (0.52 * num(({ const Value t57681 = get(o_30376, NM(144), SITE(36215)); truthy(t57681) ? t57681 : Value(1.0); })))); }); f3213(K_30375, Value(t57685), z_30377, ({ Obj* t57683 = object(8); copyInto(t57683, f3210(Value(id2_30382))); t57683->put(NM(163), Value(0.97)); t57683->put(NM(143), TX(2284)); t57683->put(NM(144), ({ const Value t57684 = get(o_30376, NM(144), SITE(36216)); truthy(t57684) ? t57684 : Value(1.0); })); t57683->put(NM(166), Value(0.0)); t57683->put(NM(168), Value(0.0)); t57683->put(NM(94), Value(0.0)); t57683->put(NM(50), Value(Jmod(id2_30382, 97.0))); Value{t57683}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_30376, NM(163), SITE(36217)), TX(2285))) {
return undefined;
}
double id_30379 = Jmod(std::fabs(num(({ const Value t57686 = get(o_30376, NM(50), SITE(36218)); truthy(t57686) ? t57686 : Value(0.0); }))), 97.0);
Value d_30380 = ({ const Value t57687 = get(o_30376, NM(144), SITE(36219)); truthy(t57687) ? t57687 : Value(1.0); }); double m3_30381 = ({ Value t57688 = get(K_30375, NM(201), SITE(36220)); (num(t57688) / num(add(z_30377, get(K_30375, NM(313), SITE(36221))))); });
if (!truthy(get(o_30376, NM(583), SITE(36222)))) {
for (Walk t57689(listed({Value((-0.42)), Value(0.4)})); t57689.next();) { Value x_30383 = t57689.now();
{
if ((less(x_30383, Value(0.0), 1) && (Jmod(id_30379, 3.0) == 0.0))) {
continue;
}
Value X_30384 = ({ Value t57690 = get(o_30376, NM(78), SITE(36223)); add(t57690, Value((num(d_30380) * (num(x_30383) - 0.1)))); });
(void)({ Value t57698 = ({ const Value t57691 = K_30375; ({ const Value t57692[] = {X_30384, z_30377}; invoke(t57691, NM(322), SITE(36224), t57692, uint32_t(2)); }); }); Value t57699 = ({ const Value t57693 = K_30375; ({ const Value t57694[] = {({ const Value t57695[] = {X_30384}; call(H6_30378, undefined, t57695, uint32_t(1)); }), z_30377}; invoke(t57693, NM(323), SITE(36225), t57694, uint32_t(2)); }); }); f3466(K_30375, t57698, t57699, m3_30381, made(SHAPE(544), {Value(({ double t57697 = (num(({ const Value t57696 = get(o_30376, NM(50), SITE(36226)); truthy(t57696) ? t57696 : Value(0.0); })) * 3.0); (t57697 + (less(x_30383, Value(0.0), 1) ? 1.0 : 0.0)); })), d_30380, TX(2284), Value(0.5)})); });
}
}
}
(void)f2537(K_30375, o_30376, z_30377, H6_30378, 0.0, Value(function(w3491, "", 2, {K_30375, o_30376}, 2)));
return undefined;
}
Value w3490(const Call& c) { (void)c;  return Value(f3490(c[0], c[1], c[2], c[3])); }
// function 98322
Value w3558(const Call& c) { (void)c;     Value q2_30908 = c[0]; 
return ({ const Value t58783 = get(q2_30908, NM(1591), SITE(36868)); truthy(t58783) ? t58783 : Value(0.0); });
}
// function 99158
Value w3642(const Call& c) { (void)c;     Value e_31497 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_31497) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_31497) * 0.7))), Value(1.6)})});
}
// traincar 99324
Value f3657(Value K_31597, Value x_31598, Value y_31599, double m3_31600, Value q2_31601, Value dir_31602, double end_31603, double e_31604, Value o_31605) { Globals& G = *now_; if (missing(o_31605)) o_31605 = Value(object()); 
const Value t60533 = K_31597; needObject(t60533); Value c2_31606 = get(t60533, NM(159), SITE(37700)); Value L3_31607 = get(t60533, NM(191), SITE(37701)); Value css12_31608 = get(t60533, NM(262), SITE(37702)); Value P15_31609 = ({ const Value t60534[] = {K_31597, x_31598, y_31599, Value(m3_31600), ({ const Value t60535[] = {get(K_31597, NM(49), SITE(37703)), Value(0.55)}; call(css12_31608, undefined, t60535, uint32_t(2)); })}; call(G.pen6_3215, undefined, t60534, uint32_t(5)); }); Value f3_31610 = ({ const Value t60536[] = {K_31597}; call(G.near6_2489, undefined, t60536, uint32_t(1)); }); double h4_31611 = 3.62; double w_31612 = 9.85;
(void)({ const Value t60537 = P15_31609; ({ const Value t60538[] = {Value((-w_31612)), Value(0.55), Value((2.0 * w_31612)), Value((h4_31611 - 0.75)), ({ const Value t60539[] = {({ const Value t60540 = get(o_31605, NM(6), SITE(37704)); truthy(t60540) ? t60540 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_31610, undefined, t60539, uint32_t(1)); })}; invoke(t60537, NM(112), SITE(37705), t60538, uint32_t(5)); }); });
(void)({ const Value t60541 = P15_31609; ({ const Value t60542[] = {Value((-w_31612)), Value(((h4_31611 - 0.75) + 0.5)), Value((2.0 * w_31612)), Value(0.28), ({ const Value t60543[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_31610, undefined, t60543, uint32_t(1)); }), Value(false)}; invoke(t60541, NM(112), SITE(37706), t60542, uint32_t(6)); }); });
if (!equal(get(o_31605, NM(609), SITE(37707)), Value(false))) {
(void)({ const Value t60544 = P15_31609; ({ const Value t60545[] = {Value((-w_31612)), Value(2.95), Value((2.0 * w_31612)), Value(0.34), ({ const Value t60546[] = {q2_31601}; call(f3_31610, undefined, t60546, uint32_t(1)); }), Value(false)}; invoke(t60544, NM(112), SITE(37708), t60545, uint32_t(6)); }); });
}
(void)({ const Value t60547 = P15_31609; ({ const Value t60548[] = {Value(((-w_31612) + 0.5)), Value(0.1), Value(((2.0 * w_31612) - 1.0)), Value(0.5), ({ const Value t60549[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_31610, undefined, t60549, uint32_t(1)); }), Value(false)}; invoke(t60547, NM(112), SITE(37709), t60548, uint32_t(6)); }); });
Value g_31613 = ({ const Value t60550[] = {({ const Value t60551 = K_31597; ({ const Value t60552[] = {({ const Value t60553 = L3_31607; ({ const Value t60554[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t60553, NM(296), SITE(37710), t60554, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t60555[] = {K_31597}; call(G.eve3_3224, undefined, t60555, uint32_t(1)); }))))}; invoke(t60551, NM(263), SITE(37711), t60552, uint32_t(3)); }); })}; call(css12_31608, undefined, t60550, uint32_t(1)); });
(void)({ const Value t60556 = c2_31606; invoke(t60556, NM(179), SITE(37712), nullptr, uint32_t(0)); });
{ double j_31614 = 0.0;
for (; (j_31614 < 4.0); (j_31614 = (j_31614 + 1.0))) {
{
double a2_31615 = (((-w_31612) + 1.6) + (j_31614 * 4.95));
(void)({ const Value t60558 = c2_31606; ({ const Value t60559[] = {({ const Value t60560 = P15_31609; ({ const Value t60561[] = {Value((a2_31615 + 1.9))}; invoke(t60560, NM(113), SITE(37713), t60561, uint32_t(1)); }); }), ({ const Value t60562 = P15_31609; ({ const Value t60563[] = {Value(2.72)}; invoke(t60562, NM(270), SITE(37714), t60563, uint32_t(1)); }); }), Value((2.0 * m3_31600)), Value((1.05 * m3_31600))}; invoke(t60558, NM(244), SITE(37715), t60559, uint32_t(4)); }); });
}
} }
(void)({ const Value t60564 = g_31613; set(c2_31606, NM(27), t60564, SITE(37716)); t60564; });
(void)({ const Value t60565 = c2_31606; invoke(t60565, NM(181), SITE(37717), nullptr, uint32_t(0)); });
(void)({ const Value t60566 = c2_31606; invoke(t60566, NM(179), SITE(37718), nullptr, uint32_t(0)); });
{ double j_31616 = 0.0;
for (; (j_31616 < 4.0); (j_31616 = (j_31616 + 1.0))) {
{
double a2_31617 = (((-w_31612) + 1.5) + (j_31616 * 4.95));
(void)({ const Value t60568 = c2_31606; ({ const Value t60569[] = {({ const Value t60570 = P15_31609; ({ const Value t60571[] = {Value(a2_31617)}; invoke(t60570, NM(113), SITE(37719), t60571, uint32_t(1)); }); }), ({ const Value t60572 = P15_31609; ({ const Value t60573[] = {Value(2.75)}; invoke(t60572, NM(270), SITE(37720), t60573, uint32_t(1)); }); }), Value((0.62 * m3_31600)), Value((1.1 * m3_31600))}; invoke(t60568, NM(244), SITE(37721), t60569, uint32_t(4)); }); });
(void)({ const Value t60574 = c2_31606; ({ const Value t60575[] = {({ const Value t60576 = P15_31609; ({ const Value t60577[] = {Value((a2_31617 + 0.7))}; invoke(t60576, NM(113), SITE(37722), t60577, uint32_t(1)); }); }), ({ const Value t60578 = P15_31609; ({ const Value t60579[] = {Value(2.75)}; invoke(t60578, NM(270), SITE(37723), t60579, uint32_t(1)); }); }), Value((0.62 * m3_31600)), Value((1.1 * m3_31600))}; invoke(t60574, NM(244), SITE(37724), t60575, uint32_t(4)); }); });
}
} }
(void)({ const Value t60580 = c2_31606; invoke(t60580, NM(181), SITE(37725), nullptr, uint32_t(0)); });
if ((m3_31600 > 4.0)) {
{
Value l_31618 = Value(array());
{ double j_31619 = 0.0;
for (; (j_31619 < 4.0); (j_31619 = (j_31619 + 1.0))) {
{
double a2_31620 = (((-w_31612) + 1.42) + (j_31619 * 4.95));
(void)({ const Value t60582 = P15_31609; ({ const Value t60583[] = {Value(a2_31620), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_31605, NM(609), SITE(37726)), Value(false)) ? ({ const Value t60584[] = {q2_31601}; call(f3_31610, undefined, t60584, uint32_t(1)); }) : TX(1541))}; invoke(t60582, NM(112), SITE(37727), t60583, uint32_t(5)); }); });
if (!equal(get(o_31605, NM(609), SITE(37728)), Value(false))) {
(void)({ const Value t60585 = P15_31609; ({ const Value t60586[] = {Value(a2_31620), Value(0.7), Value(1.48), Value(0.85), ({ const Value t60587[] = {q2_31601}; call(f3_31610, undefined, t60587, uint32_t(1)); }), Value(false)}; invoke(t60585, NM(112), SITE(37729), t60586, uint32_t(6)); }); });
}
(void)({ const Value t60588 = l_31618; ({ const Value t60589[] = {listed({listed({Value((a2_31620 + 0.74)), Value(0.7)}), listed({Value((a2_31620 + 0.74)), Value(2.9)})})}; invoke(t60588, NM(2), SITE(37730), t60589, uint32_t(1)); }); });
}
} }
(void)({ const Value t60590 = P15_31609; ({ const Value t60591[] = {l_31618, ({ const Value t60592[] = {get(K_31597, NM(49), SITE(37731)), Value(0.4)}; call(css12_31608, undefined, t60592, uint32_t(2)); }), Value(0.7)}; invoke(t60590, NM(275), SITE(37732), t60591, uint32_t(3)); }); });
}
}
if (truthy(end_31603)) {
{
double d_31621 = (end_31603 * num(dir_31602));
(void)({ const Value t60593 = P15_31609; ({ const Value t60594[] = {listed({listed({Value((d_31621 * w_31612)), Value(0.5)}), listed({Value((d_31621 * (w_31612 + 0.1))), Value((h4_31611 - 0.3))}), listed({Value((d_31621 * (w_31612 - 1.0))), Value((h4_31611 - 0.3))}), listed({Value((d_31621 * (w_31612 - 1.0))), Value(0.5)})}), ({ const Value t60595[] = {q2_31601}; call(f3_31610, undefined, t60595, uint32_t(1)); })}; invoke(t60593, NM(274), SITE(37733), t60594, uint32_t(2)); }); });
(void)({ const Value t60596 = P15_31609; ({ const Value t60597[] = {listed({listed({Value((d_31621 * (w_31612 + 0.08))), Value(1.6)}), listed({Value((d_31621 * (w_31612 + 0.08))), Value(3.0)}), listed({Value((d_31621 * (w_31612 - 0.8))), Value(3.0)}), listed({Value((d_31621 * (w_31612 - 0.8))), Value(1.6)})}), ({ const Value t60598[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_31610, undefined, t60598, uint32_t(1)); })}; invoke(t60596, NM(274), SITE(37734), t60597, uint32_t(2)); }); });
if (less(({ const Value t60599[] = {K_31597}; call(G.eve3_3224, undefined, t60599, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t60600[] = {K_31597, ({ const Value t60601 = P15_31609; ({ const Value t60602[] = {Value((d_31621 * w_31612))}; invoke(t60601, NM(113), SITE(37735), t60602, uint32_t(1)); }); }), ({ const Value t60603 = P15_31609; ({ const Value t60604[] = {Value(1.2)}; invoke(t60603, NM(270), SITE(37736), t60604, uint32_t(1)); }); }), Value((((end_31603 > 0.0) ? 5.0 : 2.0) * m3_31600)), ((end_31603 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED16_3208), Value((0.7 * num(({ const Value t60605[] = {K_31597}; call(G.eve3_3224, undefined, t60605, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t60600, uint32_t(6)); });
}
}
}
if ((Jmod(e_31604, 3.0) == 1.0)) {
(void)({ const Value t60606 = P15_31609; ({ const Value t60607[] = {listed({listed({listed({Value((-1.4)), Value(h4_31611)}), listed({Value(0.0), Value((h4_31611 + 1.3))}), listed({Value(1.4), Value(h4_31611)})}), listed({listed({Value((-0.9)), Value((h4_31611 + 1.3))}), listed({Value(0.9), Value((h4_31611 + 1.3))})})}), ({ const Value t60608[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_31610, undefined, t60608, uint32_t(1)); }), Value(1.2)}; invoke(t60606, NM(275), SITE(37737), t60607, uint32_t(3)); }); });
}
return undefined;
}
// W9 100572
double f3763(double u_32425, Value K_32407, Value e_32418, Value s2_32411, double d_32420, Value L__32417) { 
return ({ double t62938 = ((0.22 * std::sin(num(add(Value((({ Value t62937 = get(K_32407, NM(153), SITE(38876)); (num(t62937) * (2.4 + (num(e_32418) * 0.3))); }) - (u_32425 * 5.0))), s2_32411)))) * u_32425); (t62938 - (((d_32420 * num(L__32417)) * 0.7) * u_32425)); });
}
// most 104494
Value f3793(double x_32695, Value s2_32696, double h0_32697, double h1_32698, double k_32666, Value m3_32668, double k2_32667, double foot8_32673, double W9_32664, Value d_32671) { 
if ((h1_32698 <= h0_32697)) {
return null;
}
Value n4_32699 = construct(global(NM(422), SITE(39207)), nullptr, uint32_t(0)); double dx_32700 = Jmax(1.0, double(i32(((k_32666 * num(m3_32668)) * 0.22)) | i32(0.0))); double dy_32701 = Jmax(1.0, double(i32(((k2_32667 * num(m3_32668)) * 0.16)) | i32(0.0)));
Value best2_32702 = null;
{ double y_32703 = Jmax(0.0, (foot8_32673 - Jround(((h1_32698 * k2_32667) * num(m3_32668)))));
for (; ({ double t63543 = y_32703; (t63543 < (foot8_32673 - ((h0_32697 * k2_32667) * num(m3_32668)))); }); (void)(y_32703 = (y_32703 + dy_32701))) {
{ double e_32704 = 0.0;
for (; ({ double t63545 = e_32704; (t63545 < ((5.0 * k_32666) * num(m3_32668))); }); (void)(e_32704 = (e_32704 + dx_32700))) {
{
double X_32705 = (x_32695 + (num(s2_32696) * e_32704));
if (((X_32705 < 0.0) || (X_32705 >= W9_32664))) {
break;
}
double q2_32706 = (((y_32703 * W9_32664) + X_32705) * 4.0);
if ((less(element(d_32671, (q2_32706 + 3.0)), Value(200.0), 0) || (({ Value t63546 = element(d_32671, (q2_32706 + 2.0)); less(t63546, Value((num(element(d_32671, q2_32706)) - 8.0)), 1); }) && less(({ Value t63548 = ({ Value t63547 = element(d_32671, q2_32706); add(t63547, element(d_32671, (q2_32706 + 1.0))); }); add(t63548, element(d_32671, (q2_32706 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_32707 = ({ double t63550 = ({ double t63549 = double(int32_t(u32(double(i32(num(element(d_32671, q2_32706))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t63549) | i32(double(int32_t(u32(double(i32(num(element(d_32671, (q2_32706 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t63550) | i32(double(i32(num(element(d_32671, (q2_32706 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_32708 = ({ const Value t63551 = n4_32699; ({ const Value t63552[] = {Value(id_32707)}; invoke(t63551, NM(196), SITE(39208), t63552, uint32_t(1)); }); });
if (!truthy(v_32708)) {
(void)({ const Value t63553 = n4_32699; ({ const Value t63554[] = {Value(id_32707), (v_32708 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t63553, NM(199), SITE(39209), t63554, uint32_t(2)); }); });
}
(void)({ const Value t63555 = v_32708; const Value t63556 = Value(0.0); const Value t63557 = element(t63555, t63556); const Value t63558 = add(t63557, element(d_32671, q2_32706)); put(t63555, t63556, t63558); t63558; });
(void)({ const Value t63559 = v_32708; const Value t63560 = Value(1.0); const Value t63561 = element(t63559, t63560); const Value t63562 = add(t63561, element(d_32671, (q2_32706 + 1.0))); put(t63559, t63560, t63562); t63562; });
(void)({ const Value t63563 = v_32708; const Value t63564 = Value(2.0); const Value t63565 = element(t63563, t63564); const Value t63566 = add(t63565, element(d_32671, (q2_32706 + 2.0))); put(t63563, t63564, t63566); t63566; });
({ const Value t63567 = v_32708; const Value t63568 = Value(3.0); const Value t63569 = element(t63567, t63568); const double t63570 = (num(t63569) + 1.0); put(t63567, t63568, Value(t63570)); t63570; });
if ((!truthy(best2_32702) || ({ Value t63571 = element(v_32708, 3.0); less(t63571, element(best2_32702, 3.0), 1); }))) {
(void)(best2_32702 = v_32708);
}
}
} }
} }
return ({ const Value t63575 = best2_32702; !truthy(t63575) ? t63575 : listed({Value(({ Value t63572 = element(best2_32702, 0.0); (num(t63572) / num(element(best2_32702, 3.0))); })), Value(({ Value t63573 = element(best2_32702, 1.0); (num(t63573) / num(element(best2_32702, 3.0))); })), Value(({ Value t63574 = element(best2_32702, 2.0); (num(t63574) / num(element(best2_32702, 3.0))); }))}); });
}
// r 105003
Value f3854(Value e_33299, Value sd_33268, Box* i_33281, Box* j_33277, Value side7_33279) { Globals& G = *now_; 
return ({ const Value t64451[] = {sd_33268, add(Value(1690.0), e_33299), ({ double t64452 = (num(i_33281->v) * 128.0); add(Value(t64452), j_33277->v); }), side7_33279}; call(G.hash_259, undefined, t64451, uint32_t(4)); });
}
Value w3854(const Call& c) { (void)c; const Value sd_33268 = c.fn->held_()[0]; Box* i_33281 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33277 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33279 = c.fn->held_()[3]; return Value(f3854(c[0], sd_33268, i_33281, j_33277, side7_33279)); }
// function 105229
Value w3903(const Call& c) { (void)c;     Value t_33642 = c[0]; 
return get(t_33642, NM(202), SITE(39984));
}
// function 105423
Value w3926(const Call& c) { (void)c;     Value l_33820 = c[0]; 
return ({ const Value t65340 = l_33820; ({ const Value t65341[] = {Value(function(w3927, "", 1, {}, 2))}; invoke(t65340, NM(16), SITE(40304), t65341, uint32_t(1)); }); });
}
// function 105484
Value w3939(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33889 = c[0]; 
return ({ const Value t65496[] = {sc_33873, get(e_33889, NM(1029), SITE(40470))}; call(G.G__3537, undefined, t65496, uint32_t(2)); });
}
// damp 105592
Value f3987(Value e_34003, Value o_33978, Value sc_33974) { Globals& G = *now_; 
return ({ const Value t65629[] = {(truthy(get(o_33978, NM(48), SITE(40678))) ? ({ const Value t65630 = sc_33974; ({ const Value t65631[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t65630, NM(309), SITE(40674), t65631, uint32_t(1)); }); }) : ({ const Value t65632 = sc_33974; ({ const Value t65633[] = {({ const Value t65634[] = {get(get(e_34003, NM(1029), SITE(40675)), NM(159), SITE(40676)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc6_3517, undefined, t65634, uint32_t(3)); }), Value(0.4)}; invoke(t65632, NM(309), SITE(40677), t65633, uint32_t(2)); }); })), get(get(e_34003, NM(1029), SITE(40679)), NM(590), SITE(40680))}; call(G.dim3_3518, undefined, t65629, uint32_t(2)); });
}
Value w3987(const Call& c) { (void)c; const Value o_33978 = c.fn->held_()[0]; const Value sc_33974 = c.fn->held_()[1]; return Value(f3987(c[0], o_33978, sc_33974)); }
// tar5 109575
Value f4145(Value X_35297, double l_35298, Value o_35299, double w_35300, Value v_35301, Value h4_35302, double seam_35303, Value out10_35226) { if (missing(seam_35303)) seam_35303 = 0.5; 
bool whole3_35304 = (l_35298 > 9.0); double n3_35305 = (whole3_35304 ? 1.0 : ((l_35298 > 3.0) ? 3.0 : 2.0)); Value f3_35306 = listed({v_35301, Value((num(v_35301) * 0.99)), Value((num(v_35301) * 0.965))}); double e_35307 = (0.5 * (num(({ const Value t67716[] = {Value(90.0)}; call(h4_35302, undefined, t67716, uint32_t(1)); })) - 0.5)); Value at15_35308 = listed({Value(0.0)});
{ double k_35312 = 1.0;
for (; (k_35312 < n3_35305); (k_35312 = (k_35312 + 1.0))) {
(void)({ const Value t67718 = at15_35308; ({ const Value t67719[] = {Value(((l_35298 * ({ double t67721 = k_35312; (t67721 + (0.5 * (num(({ const Value t67720[] = {Value(91.0), Value(k_35312)}; call(h4_35302, undefined, t67720, uint32_t(2)); })) - 0.5))); })) / n3_35305))}; invoke(t67718, NM(2), SITE(41744), t67719, uint32_t(1)); }); });
} }
(void)({ const Value t67722 = at15_35308; ({ const Value t67723[] = {Value(l_35298)}; invoke(t67722, NM(2), SITE(41745), t67723, uint32_t(1)); }); });
Value up6_35310 = ({ const Value t67724 = at15_35308; ({ const Value t67725[] = {Value(function(w4147, "", 2, {X_35297, Value(n3_35305), Value(e_35307), o_35299, Value(whole3_35304), h4_35302, Value(w_35300)}, 2))}; invoke(t67724, NM(16), SITE(41746), t67725, uint32_t(1)); }); }); Value low9_35311 = ({ const Value t67726 = at15_35308; ({ const Value t67727[] = {Value(function(w4148, "", 2, {X_35297, Value(n3_35305), Value(e_35307), h4_35302, o_35299, Value(w_35300), Value(whole3_35304)}, 2))}; invoke(t67726, NM(16), SITE(41747), t67727, uint32_t(1)); }); });
{ double k_35319 = 0.0;
for (; (k_35319 < n3_35305); (k_35319 = (k_35319 + 1.0))) {
{
(void)({ const Value t67729 = out10_35226; ({ const Value t67730[] = {made(SHAPE(613), {listed({element(up6_35310, k_35319), element(up6_35310, (k_35319 + 1.0)), element(low9_35311, (k_35319 + 1.0)), element(low9_35311, k_35319)}), f3_35306, Value(1.0)})}; invoke(t67729, NM(2), SITE(41748), t67730, uint32_t(1)); }); });
if (!whole3_35304) {
{
(void)f4142(listed({element(up6_35310, k_35319), element(up6_35310, (k_35319 + 1.0))}), 0.06, seam_35303, 2.0, out10_35226);
(void)f4142(listed({element(low9_35311, (k_35319 + 1.0)), element(low9_35311, k_35319)}), 0.06, seam_35303, 2.0, out10_35226);
}
}
}
} }
(void)f4142(listed({element(up6_35310, n3_35305), element(low9_35311, n3_35305)}), 0.06, seam_35303, 2.0, out10_35226);
(void)f4142(listed({element(low9_35311, 0.0), element(up6_35310, 0.0)}), 0.06, seam_35303, 2.0, out10_35226);
return undefined;
}
// function 109594
Value w4150(const Call& c) { (void)c;   const Value L3_35227 = c.fn->held_()[0]; const Value out10_35226 = c.fn->held_()[1];  Value i_35326 = c[0]; Value X_35327 = c[1]; Value h4_35328 = c[2]; 
for (Walk t67739(listed({listed({add(L3_35227, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t67739.next();) { const Value t67740 = listOf(t67739.now()); Value o0_35329 = element(t67740, 0.0); Value w0_35330 = element(t67740, 1.0); Value j_35331 = element(t67740, 2.0);
if (less(({ const Value t67741[] = {j_35331}; call(h4_35328, undefined, t67741, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_35332 = (1.0 + (2.1 * num(({ const Value t67742[] = {j_35331, Value(1.0)}; call(h4_35328, undefined, t67742, uint32_t(2)); })))); double l_35333 = (1.3 + (5.2 * Jpow(num(({ const Value t67743[] = {j_35331, Value(2.0)}; call(h4_35328, undefined, t67743, uint32_t(2)); })), 1.5)));
(void)({ Value t67749 = add(X_35327, Value((3.0 * num(({ const Value t67744[] = {j_35331, Value(3.0)}; call(h4_35328, undefined, t67744, uint32_t(2)); }))))); Value t67750 = add(o0_35329, Value(({ double t67746 = (num(w0_35330) - w_35332); (t67746 * num(({ const Value t67745[] = {j_35331, Value(4.0)}; call(h4_35328, undefined, t67745, uint32_t(2)); }))); }))); Value t67751 = ({ Value t67748 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t67748, double(i32((num(({ const Value t67747[] = {j_35331, Value(5.0)}; call(h4_35328, undefined, t67747, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4145(t67749, l_35333, t67750, w_35332, t67751, Value(function(w4151, "", 0, {h4_35328, j_35331}, 2)), MISSING, out10_35226); });
}
}
}
return undefined;
}
// function 109600
Value w4152(const Call& c) { (void)c;   const Value L3_35227 = c.fn->held_()[0]; const Value out10_35226 = c.fn->held_()[1];  Value i_35335 = c[0]; Value X_35336 = c[1]; Value h4_35337 = c[2]; 
if (less(({ const Value t67753[] = {Value(0.0)}; call(h4_35337, undefined, t67753, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_35338 = ({ Value t67755 = add(L3_35227, Value(1.0)); add(t67755, Value((8.0 * num(({ const Value t67754[] = {Value(1.0)}; call(h4_35337, undefined, t67754, uint32_t(1)); }))))); }); Value p_35339 = Value(array());
{ double k_35340 = 0.0;
for (; (k_35340 < 5.0); (k_35340 = (k_35340 + 1.0))) {
(void)({ const Value t67757 = p_35339; ({ const Value t67758[] = {listed({add(X_35336, Value(({ double t67760 = k_35340; (t67760 * (0.7 + (1.1 * num(({ const Value t67759[] = {Value(2.0)}; call(h4_35337, undefined, t67759, uint32_t(1)); }))))); }))), add(o_35338, Value(((num(({ const Value t67761[] = {Value(3.0), Value(k_35340)}; call(h4_35337, undefined, t67761, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t67757, NM(2), SITE(41749), t67758, uint32_t(1)); }); });
} }
(void)({ const Value t67762 = out10_35226; ({ const Value t67763[] = {made(SHAPE(614), {p_35339, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t67762, NM(2), SITE(41750), t67763, uint32_t(1)); }); });
if (less(({ const Value t67764[] = {Value(4.0)}; call(h4_35337, undefined, t67764, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67765 = out10_35226; ({ const Value t67766[] = {made(SHAPE(614), {listed({element(p_35339, 2.0), listed({add(element(element(p_35339, 2.0), 0.0), Value(0.5)), ({ Value t67768 = element(element(p_35339, 2.0), 1.0); add(t67768, Value((1.2 * (less(({ const Value t67767[] = {Value(5.0)}; call(h4_35337, undefined, t67767, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_35339, 2.0), 0.0), Value(1.2)), ({ Value t67770 = element(element(p_35339, 2.0), 1.0); add(t67770, Value((1.9 * (less(({ const Value t67769[] = {Value(5.0)}; call(h4_35337, undefined, t67769, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t67765, NM(2), SITE(41751), t67766, uint32_t(1)); }); });
}
}
}
return undefined;
}
// canyon 110046
Value f4207(Value sc_35701, Value L3_35702, double S03_35703, Value len2_35704, Value line8_35705, Value at15_35706) { Globals& G = *now_; 
Value w_35707 = get(sc_35701, NM(4), SITE(41916));
if (truthy(({ const Value t68212 = ({ const Value t68204 = get(w_35707, NM(122), SITE(41917)); truthy(t68204) ? t68204 : Value(!equal(get(get(w_35707, NM(79), SITE(41918)), NM(50), SITE(41919)), TX(35))); }); truthy(t68212) ? t68212 : Value((({ Value t68209 = ({ const Value t68205[] = {w_35707, Value((S03_35703 - 1500.0))}; call(G.rimAt_3703, undefined, t68205, uint32_t(2)); }); Value t68210 = ({ const Value t68206[] = {w_35707, Value(S03_35703)}; call(G.rimAt_3703, undefined, t68206, uint32_t(2)); }); Value t68211 = ({ const Value t68207[] = {w_35707, Value((S03_35703 + (num(len2_35704) / 2.0)))}; call(G.rimAt_3703, undefined, t68207, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t68209), num(t68210)), num(t68211)), num(({ const Value t68208[] = {w_35707, add(add(Value(S03_35703), len2_35704), Value(1500.0))}; call(G.rimAt_3703, undefined, t68208, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_35708 = get(w_35707, NM(136), SITE(41920)); double N8_35709 = (less(len2_35704, Value(100.0), 1) ? Jround((num(len2_35704) / 80.0)) : 2.0); double STEP15_35710 = (num(len2_35704) / N8_35709); Value P15_35711 = Value(array());
{ double i_35712 = (-1.0);
for (; (i_35712 <= (N8_35709 + 1.0)); (i_35712 = (i_35712 + 1.0))) {
(void)({ const Value t68214 = P15_35711; ({ const Value t68215[] = {({ const Value t68216[] = {Value((S03_35703 + (i_35712 * STEP15_35710)))}; call(line8_35705, undefined, t68216, uint32_t(1)); })}; invoke(t68214, NM(2), SITE(41921), t68215, uint32_t(1)); }); });
} }
for (Walk t68217(listed({Value((-1.0)), Value(1.0)})); t68217.next();) { Value side7_35713 = t68217.now();
{

Value cols2_35715 = ({ const Value t68218 = P15_35711; ({ const Value t68219[] = {Value(function(w4209, "", 1, {side7_35713, sd_35708, sc_35701, at15_35706}, 2))}; invoke(t68218, NM(16), SITE(41922), t68219, uint32_t(1)); }); });
{ double i_35749 = 1.0;
for (; (i_35749 <= N8_35709); (i_35749 = (i_35749 + 1.0))) {
{
Value a2_35750 = element(cols2_35715, i_35749); Value b_35751 = element(cols2_35715, (i_35749 + 1.0));
if ((less(get(a2_35750, NM(679), SITE(41923)), Value(0.02), 0) && less(get(b_35751, NM(679), SITE(41924)), Value(0.02), 0))) {
continue;
}
{ Box* j_35752 = box(Value(0.0));
for (bool t68221 = false;; t68221 = true) { if (t68221) { j_35752 = box(j_35752->v); (j_35752->v = Value((num(j_35752->v) + 1.0)));
 } if (!({ Value t68222 = add(j_35752->v, Value(1.0)); less(t68222, lengthOf(G.BEDS_3699, SITE(41925)), 0); })) break;
{
Value q2_35754 = listed({listed({get(a2_35750, NM(203), SITE(41926)), Value(0.0)}), listed({get(b_35751, NM(203), SITE(41927)), Value(0.0)}), listed({get(b_35751, NM(203), SITE(41928)), Value(1.0)}), listed({get(a2_35750, NM(203), SITE(41929)), Value(0.0)}), listed({get(b_35751, NM(203), SITE(41930)), Value(1.0)}), listed({get(a2_35750, NM(203), SITE(41931)), Value(1.0)})});
for (Walk t68223((less(side7_35713, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t68223.next();) { Value n3_35760 = t68223.now();
{
const Value t68224 = listOf(element(q2_35754, n3_35760)); Value l_35761 = element(t68224, 0.0); Value last4_35762 = element(t68224, 1.0); Value c2_35763 = f4212(l_35761, last4_35762, j_35752);
(void)({ const Value t68225 = L3_35702; ({ Arr* t68226 = array(6); t68226->push(get(element(l_35761, add(j_35752->v, last4_35762)), NM(253), SITE(41932))); t68226->push(c2_35763); t68226->push(Value(0.0)); spread(t68226, get(element(l_35761, add(j_35752->v, last4_35762)), NM(4), SITE(41933))); t68226->push(c2_35763); t68226->push(Value(1.0)); const Value t68226r = invoke(t68225, NM(476), SITE(41934), t68226->a, uint32_t(t68226->n)); keep(t68226); t68226r; }); });
}
}
}
} }
}
} }
}
}
(void)f4214(sc_35701, L3_35702, S03_35703, len2_35704, line8_35705, at15_35706);
return undefined;
}
// r 110085
Value f4215(double q2_35792, Value e_35793, Value sd_35771, double n3_35775) { Globals& G = *now_; if (missing(e_35793)) e_35793 = Value(0.0); 
return ({ const Value t68322[] = {sd_35771, Value((2030.0 + q2_35792)), Value(n3_35775), e_35793}; call(G.hash_259, undefined, t68322, uint32_t(4)); });
}
// deep4 112893
double f4381(Value p_36828, Value q2_36829) { 
return ({ double t70341 = f4380(p_36828, q2_36829); (t70341 + ({ double t70339 = (-f4380(p_36828, q2_36829)); double t70340 = ({ Value t70336 = f4379(p_36828, (num(({ Value t70335 = element(get(q2_36829, NM(7), SITE(43691)), 1.0); add(t70335, element(get(q2_36829, NM(7), SITE(43692)), 3.0)); })) / 2.0), q2_36829); (num(t70336) - num(f4377(q2_36829))); }); Jmax(Jmax(t70339, t70340), ({ Value t70338 = f4379(q2_36829, (num(({ Value t70337 = element(get(p_36828, NM(7), SITE(43693)), 1.0); add(t70337, element(get(p_36828, NM(7), SITE(43694)), 3.0)); })) / 2.0), p_36828); (num(t70338) - num(f4377(p_36828))); })); })); });
}
// clusters 113156
Value f4404(Value f3_36995) { 
Value g_36996 = ({ const Value t70559 = get(f3_36995, NM(203), SITE(43850)); ({ const Value t70560[] = {Value(function(w4405, "", 1, {}, 2))}; invoke(t70559, NM(53), SITE(43851), t70560, uint32_t(1)); }); });
(void)({ const Value t70561 = g_36996; ({ const Value t70562[] = {Value(function(w4406, "", 2, {}, 2))}; invoke(t70561, NM(21), SITE(43852), t70562, uint32_t(1)); }); });
{ double r_37001 = 0.0;
for (; (r_37001 < 4.0); (r_37001 = (r_37001 + 1.0))) {
for (Walk t70564(g_36996); t70564.next();) { Value s2_37002 = t70564.now();
for (Walk t70565(g_36996); t70565.next();) { Value q2_37003 = t70565.now();
if (((({ Value t70566 = get(s2_37002, NM(1793), SITE(43853)); !equal(t70566, get(q2_37003, NM(1793), SITE(43854))); }) && (({ double t70569 = ({ Value t70567 = get(s2_37002, NM(255), SITE(43855)); Jmin(num(t70567), num(get(q2_37003, NM(255), SITE(43856)))); }); (t70569 - ({ Value t70568 = get(s2_37002, NM(254), SITE(43857)); Jmax(num(t70568), num(get(q2_37003, NM(254), SITE(43858)))); })); }) > (-0.6))) && (({ double t70574 = ({ Value t70572 = ({ Value t70570 = get(s2_37002, NM(126), SITE(43859)); add(t70570, get(s2_37002, NM(900), SITE(43860))); }); Jmin(num(t70572), num(({ Value t70571 = get(q2_37003, NM(126), SITE(43861)); add(t70571, get(q2_37003, NM(900), SITE(43862))); }))); }); (t70574 - ({ Value t70573 = get(s2_37002, NM(126), SITE(43863)); Jmax(num(t70573), num(get(q2_37003, NM(126), SITE(43864)))); })); }) > (-0.9)))) {
{
double n3_37004 = ({ Value t70575 = get(s2_37002, NM(1793), SITE(43865)); Jmin(num(t70575), num(get(q2_37003, NM(1793), SITE(43866)))); });
(void)({ const double t70577 = ({ const double t70576 = n3_37004; set(q2_37003, NM(1793), Value(t70576), SITE(43867)); t70576; }); set(s2_37002, NM(1793), Value(t70577), SITE(43868)); t70577; });
}
}
}
}
} }

for (Walk t70578(get(f3_36995, NM(203), SITE(43869))); t70578.next();) { Value s2_37007 = t70578.now();
(void)({ const Value t70579 = f4407(s2_37007); set(s2_37007, NM(1793), t70579, SITE(43870)); t70579; });
}
return undefined;
}
// function 113187
Value w4410(const Call& c) { (void)c;     Value s2_37055 = c[0]; 
return ({ Value t70678 = get(s2_37055, NM(126), SITE(43959)); add(t70678, get(s2_37055, NM(900), SITE(43960))); });
}
// w 114122
Value f4481(double a2_37506, double b_37507, double y02_37508, double y12_37509, Value c2_37510, double z_37511, Value K_37500, Value X_37501, Value e_37503) { if (missing(z_37511)) z_37511 = 0.0; 
return ({ const Value t71444 = K_37500; ({ const Value t71445[] = {add(X_37501, Value(a2_37506)), add(X_37501, Value(b_37507)), Value(y02_37508), Value(y12_37509), Value((num(e_37503) - z_37511)), c2_37510}; invoke(t71444, NM(366), SITE(44573), t71445, uint32_t(6)); }); });
}
// function 114615
Value w4521(const Call& c) { (void)c;   const double h4_37692 = num(c.fn->held_()[0]); const Value q2_37691 = c.fn->held_()[1]; const Value out10_37620 = c.fn->held_()[2]; const Value cache2_37625 = c.fn->held_()[3]; const Value sc_37618 = c.fn->held_()[4]; const Value S03_37622 = c.fn->held_()[5];  const Value t72058 = listOf(c[0]); Value X_37693 = element(t72058, 0.0); Value o_37694 = element(t72058, 1.0); Value i_37695 = c[1]; 
return f4529(X_37693, o_37694, add(Value(h4_37692), ({ const Value t72062 = ({ Value t72060; t72060 = ({ const Value t72061 = get(q2_37691, NM(8), SITE(44879)); if (t72061.none()) goto L72059; element(t72061, i_37695); }); L72059: t72060; }); truthy(t72062) ? t72062 : Value(0.0); })), out10_37620, cache2_37625, sc_37618, S03_37622);
}
// pole2 114688
Value f4525(double o_37719, double h4_37720, double lean5_37721, Value L3_37619, Value F6_37635, Value bam_37712, Value out10_37620, Value cache2_37625, Value sc_37618, Value S03_37622) { 
for (Walk t72098(listed({Value(0.0), Value(0.13)})); t72098.next();) { Value e_37722 = t72098.now();
(void)({ const Value t72099 = L3_37619; ({ const Value t72100[] = {f4529(F6_37635, Value((num(add(Value(o_37719), e_37722)) - 0.05)), Value(0.0), out10_37620, cache2_37625, sc_37618, S03_37622), f4529(F6_37635, add(add(Value(o_37719), e_37722), Value(0.05)), Value(0.0), out10_37620, cache2_37625, sc_37618, S03_37622), f4529(F6_37635, add(add(add(Value(o_37719), e_37722), Value(0.05)), Value(lean5_37721)), Value(h4_37720), out10_37620, cache2_37625, sc_37618, S03_37622), f4529(F6_37635, Value(((num(add(Value(o_37719), e_37722)) - 0.05) + lean5_37721)), Value(h4_37720), out10_37620, cache2_37625, sc_37618, S03_37622), f4530(bam_37712, (truthy(e_37722) ? 0.84 : 1.0)), Value(3.0)}; invoke(t72099, NM(1660), SITE(44886), t72100, uint32_t(6)); }); });
}
return undefined;
}
// h4 114544
Value f4537(double e_37802, Box* n3_37782, Value s2_37783, Box* r_37798, Box* i_37799) { Globals& G = *now_; 
return ({ const Value t72121[] = {Value(({ double t72122 = (num(n3_37782->v) * 2.0); (t72122 + (less(s2_37783, Value(0.0), 1) ? 1.0 : 0.0)); })), r_37798->v, i_37799->v, Value(e_37802)}; call(G.hash_259, undefined, t72121, uint32_t(4)); });
}
// lev 115368
Value f4642(Value p_38499, Value sc_38435) { Globals& G = *now_; 
return add(({ const Value t73181[] = {sc_38435, get(p_38499, NM(78), SITE(45630))}; call(G.levelOf_3928, undefined, t73181, uint32_t(2)); }), Value(0.02));
}
// function 115383
Value w4649(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_38522 = c.fn->held_()[0]; const Value k_38531 = c.fn->held_()[1];  Value q2_38538 = c[0]; Value e_38539 = c[1]; 
return ({ Value t73204 = ({ const Value t73203[] = {element(mid5_38522, e_38539), q2_38538, k_38531}; call(G.mix3_256, undefined, t73203, uint32_t(3)); }); add(t73204, Value((equal(e_38539, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 118354
Value w4659(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_38590 = c.fn->held_()[0]; const Value from3_38586 = c.fn->held_()[1]; const Value len2_38585 = c.fn->held_()[2]; const Value turn6_38594 = c.fn->held_()[3]; const Value W9_38582 = c.fn->held_()[4]; const double reach7_38593 = num(c.fn->held_()[5]); const Value X_38583 = c.fn->held_()[6];  Value y_38617 = c[0]; 
return Value(({ Value t73247 = f4657(y_38617, 1.0, from3_38586, len2_38585, corner4_38590, turn6_38594, W9_38582, reach7_38593, X_38583); Jmax(num(t73247), (truthy(corner4_38590) ? ({ Value t73246 = ({ const Value t73244[] = {corner4_38590, y_38617}; call(G.round9_3992, undefined, t73244, uint32_t(2)); }); (num(t73246) * num(({ const Value t73245 = get(corner4_38590, NM(515), SITE(45659)); !t73245.none() ? t73245 : element(element(get(corner4_38590, NM(54), SITE(45660)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// bare6 118381
double f4676(Value i_38681, Value p_38682, Value least_38683, Value D10_38660) { if (missing(least_38683)) least_38683 = Value(0.16); 
if (less(element(D10_38660, add(i_38681, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_38684 = element(D10_38660, i_38681); Value v_38685 = element(D10_38660, add(i_38681, Value(1.0))); Value w_38686 = element(D10_38660, add(i_38681, Value(2.0))); double k_38687 = ({ double t73497 = ({ double t73496 = ({ double t73495 = (num(u_38684) * num(element(p_38682, 0.0))); (t73495 + (num(v_38685) * num(element(p_38682, 1.0)))); }); (t73496 + (num(w_38686) * num(element(p_38682, 2.0)))); }); (t73497 / num(element(p_38682, 3.0))); });
if (less(Value(k_38687), least_38683, 2)) {
return 0.0;
}
double a2_38688 = (num(u_38684) - (k_38687 * num(element(p_38682, 0.0)))); double b_38689 = (num(v_38685) - (k_38687 * num(element(p_38682, 1.0)))); double g_38690 = (num(w_38686) - (k_38687 * num(element(p_38682, 2.0)))); double r_38691 = (((a2_38688 * a2_38688) + (b_38689 * b_38689)) + (g_38690 * g_38690)); double far7_38692 = (less(least_38683, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_38682, 4.0)) * 0.2))); double near13_38693 = (far7_38692 * 0.52);
return ((r_38691 >= (far7_38692 * far7_38692)) ? 0.0 : ((less(Value(k_38687), add(least_38683, Value(0.16)), 3) ? 1.0 : ((k_38687 - num(least_38683)) / 0.16)) * ((r_38691 <= (near13_38693 * near13_38693)) ? 1.0 : ((far7_38692 - std::sqrt(r_38691)) / (far7_38692 - near13_38693)))));
}
// Y 118741
double f4740(Value v_39049, double y_39041, double th2_38984, double kE_38985) { 
return (((y_39041 + th2_38984) - 2.0) - (num(v_39049) * kE_38985));
}
// function 118948
Value w4770(const Call& c) { (void)c;     Value p_39254 = c[0]; Value q2_39255 = c[1]; 
return Value((num(p_39254) - num(q2_39255)));
}
// function 119690
Value w4913(const Call& c) { (void)c;   const Value q2_40019 = c.fn->held_()[0]; const Value P15_40028 = c.fn->held_()[1];   
return ({ Value t75423; t75423 = ({ const Value t75424 = q2_40019; const Value t75425 = get(t75424, NM(714), SITE(46825)); if (t75425.none()) goto L75422; ({ const Value t75426[] = {P15_40028}; call(t75425, t75424, t75426, uint32_t(1)); }); }); L75422: t75423; });
}
// big 120301
Value f4921(Value q2_40055) { Globals& G = *now_; 
Value s2_40056 = get(q2_40055, NM(78), SITE(46881)); double w_40057 = num(({ const Value t75580 = global(NM(14), SITE(46882)); ({ Arr* t75581 = array(1); spread(t75581, ({ const Value t75582 = s2_40056; ({ const Value t75583[] = {Value(function(w4922, "", 1, {}, 2))}; invoke(t75582, NM(16), SITE(46883), t75583, uint32_t(1)); }); })); const Value t75581r = invoke(t75580, NM(250), SITE(46884), t75581->a, uint32_t(t75581->n)); keep(t75581); t75581r; }); })); Value h4_40058 = element(element(s2_40056, (num(lengthOf(s2_40056, SITE(46885))) - 1.0)), 1.0); Value low9_40059 = element(element(s2_40056, 0.0), 1.0);
return ({ Obj* t75584 = object(10); t75584->put(NM(4), ({ const Value t75585 = get(q2_40055, NM(4), SITE(46886)); truthy(t75585) ? t75585 : Value(Jround((2.0 * w_40057))); })); t75584->put(NM(202), ({ const Value t75586 = get(q2_40055, NM(202), SITE(46887)); truthy(t75586) ? t75586 : h4_40058; })); t75584->put(NM(699), get(q2_40055, NM(699), SITE(46888))); t75584->put(NM(1854), s2_40056); t75584->put(NM(473), ({ const Value t75587 = get(q2_40055, NM(473), SITE(46889)); truthy(t75587) ? t75587 : G.VAN_4024; })); t75584->put(NM(964), ({ const Value t75588[] = {({ const Value t75591 = get(q2_40055, NM(964), SITE(46890)); truthy(t75591) ? t75591 : add((truthy(get(q2_40055, NM(1731), SITE(46894))) ? ({ Value t75590 = ({ Value t75589 = element(get(q2_40055, NM(1731), SITE(46891)), 0.0); add(t75589, element(get(q2_40055, NM(1731), SITE(46892)), 2.0)); }); add(t75590, element(get(q2_40055, NM(1731), SITE(46893)), 4.0)); }) : Value(w_40057)), Value(1.0)); })}; call(G.N4_4000, undefined, t75588, uint32_t(1)); })); copyInto(t75584, (truthy(get(q2_40055, NM(679), SITE(46895))) ? made(SHAPE(273), {Value(true)}) : Value(object()))); copyInto(t75584, ({ const Value t75592 = get(q2_40055, NM(1649), SITE(46896)); truthy(t75592) ? t75592 : Value(object()); })); t75584->put(NM(596), Value(function(w4923, "rear", 1, {q2_40055, low9_40059, s2_40056}, 0))); t75584->put(NM(386), Value(function(w4925, "front", 1, {q2_40055, low9_40059, s2_40056}, 0))); Value{t75584}; });
}
// function 139627
Value w5018(const Call& c) { (void)c;   const Value k_40698 = c.fn->held_()[0];  Value n4_40701 = c[0]; Value i_40702 = c[1]; 
return Value((num(n4_40701) * num(element(k_40698, i_40702))));
}
// function 139767
Value w5025(const Call& c) { (void)c;   const Value T5_40711 = c.fn->held_()[0];  Value n3_40732 = c[0]; Value i_40733 = c[1]; 
return add(n3_40732, Value(((num(element(get(T5_40711, NM(286), SITE(47808)), i_40733)) - num(n3_40732)) * 0.38)));
}
// function 148313
Value w5112(const Call& c) { (void)c;     Value e_41378 = c[0]; 
return Value((num(get(e_41378, NM(7), SITE(48715))) - 0.02));
}
// function 152193
Value w5139(const Call& c) { (void)c;   Box* n3_41527 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_41530 = c[0]; 
return Value((((((num(n3_41527->v) - num(g2_41530)) == 0.0) || ((num(n3_41527->v) - num(g2_41530)) == 3.0)) || ((num(n3_41527->v) - num(g2_41530)) == 4.0)) || ((num(n3_41527->v) - num(g2_41530)) > 5.0)));
}
// luck 158419
Value f5179(Value n3_41785, Box* die2_41653, Value s2_41779, Value now4_41780) { 
return ({ const Value t79285[] = {({ const Value t79286 = get(s2_41779, NM(136), SITE(49310)); truthy(t79286) ? t79286 : Value(1.0); }), now4_41780, n3_41785}; call(die2_41653->v, undefined, t79285, uint32_t(3)); });
}
// function 158466
Value w5185(const Call& c) { (void)c;   const Value c2_41804 = c.fn->held_()[0];  Value q2_41810 = c[0]; 
return Value(({ Value t79322 = get(q2_41810, NM(6), SITE(49346)); equal(t79322, get(c2_41804, NM(140), SITE(49347))); }));
}
// bodily 158096
bool f5227(Value x_41917, Box* FAULTS2_41637) { 
return equal(get(element(FAULTS2_41637->v, get(x_41917, NM(201), SITE(49648))), NM(1849), SITE(49649)), TX(1544));
}
Value w5227(const Call& c) { (void)c; Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5227(c[0], FAULTS2_41637)); }
// drop3 160320
double f5378(Value f3_42410, Value v_42411, Value start3_42387) { 
return (looseEqual(v_42411, null) ? 0.0 : Jmax(0.0, (num(element(start3_42387, f3_42410)) - num(v_42411))));
}
// function 161673
Value w5434(const Call& c) { (void)c;     Value c2_42610 = c[0]; 
return add(TX(3368), c2_42610);
}
// function 162652
Value w5555(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42954 = c.fn->held_()[0];  Value d_43005 = c[0]; 
return lengthOf(({ const Value t83457[] = {car3_42954, d_43005}; call(G.lastRuns_5135, undefined, t83457, uint32_t(2)); }), SITE(53337));
}
// function 163737
Value w5633(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p3_43279 = c[0]; 
return ({ const Value t84119[] = {p3_43279, ({ Obj* t84120 = object(3); t84120->put(NM(2253), Value(1.0)); t84120->put(NM(159), TX(3937)); copyInto(t84120, get(s2_43202, NM(2246), SITE(53771))); Value{t84120}; })}; call(G.mug_1780, undefined, t84119, uint32_t(2)); });
}
// function 163766
Value w5640(const Call& c) { (void)c;   const Value f3_43304 = c.fn->held_()[0]; const double rot_43305 = num(c.fn->held_()[1]); const double sc_43306 = num(c.fn->held_()[2]);  Value p2_43307 = c[0]; 
return ({ const Value t84187 = p2_43307; ({ const Value t84188[] = {Value(0.0), Value(0.0), f3_43304, Value(rot_43305), Value(sc_43306)}; invoke(t84187, NM(457), SITE(53807), t84188, uint32_t(5)); }); });
}
// function 163811
Value w5648(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43325 = c[0]; 
return ({ const Value t84235[] = {p3_43325, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1722), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3936), TX(2)})})}; call(G.tins_1791, undefined, t84235, uint32_t(2)); });
}
// function 165926
Value w5806(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0];  Value p2_43945 = c[0]; 
(void)({ const Value t85652 = p2_43945; ({ const Value t85653[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t85654[] = {TX(4194)}; call(dim15_43889, undefined, t85654, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t85652, NM(157), SITE(54676), t85653, uint32_t(7)); }); });
(void)({ const Value t85655 = p2_43945; ({ const Value t85656[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t85657[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_43889, undefined, t85657, uint32_t(1)); })}; invoke(t85655, NM(157), SITE(54677), t85656, uint32_t(5)); }); });
(void)({ const Value t85658 = p2_43945; ({ const Value t85659[] = {TX(133), Value(0.18), Value(0.1), Value(0.06), ({ const Value t85660[] = {TX(4195)}; call(dim15_43889, undefined, t85660, uint32_t(1)); })}; invoke(t85658, NM(152), SITE(54678), t85659, uint32_t(5)); }); });
return undefined;
}
// function 166775
Value w5874(const Call& c) { (void)c;     Value p3_44129 = c[0]; 
(void)({ const Value t86422 = p3_44129; ({ const Value t86423[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4153), Value(1.0), Value(0.012)}; invoke(t86422, NM(157), SITE(55047), t86423, uint32_t(7)); }); });
(void)({ const Value t86424 = p3_44129; ({ const Value t86425[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1790), Value(0.012)}; invoke(t86424, NM(203), SITE(55048), t86425, uint32_t(3)); }); });
return undefined;
}
// function 168612
Value w6113(const Call& c) { Globals& G = *now_; (void)c;     Value n4_44919 = c[0]; 
return listed({Value((0.02 + (num(n4_44919) * G.NUT_5572))), TX(4575)});
}
// at 168791
Value w6164(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45087 = c.fn->held_()[0]; const Value c2_45086 = c.fn->held_()[1]; const Value mx_45089 = c.fn->held_()[2]; const Value d_45088 = c.fn->held_()[3]; const double gx_45090 = num(c.fn->held_()[4]);  Value t_45091 = c[0]; 
Value out10_45092 = ({ const Value t88348[] = {t_45091, Value(0.75), Value(1.2)}; call(G.S21_5570, undefined, t88348, uint32_t(3)); }); Value away3_45093 = ({ const Value t88349[] = {t_45091, Value(2.0), Value(2.35)}; call(G.S21_5570, undefined, t88349, uint32_t(3)); }); Value put7_45094 = ({ const Value t88350[] = {t_45091, Value(2.75), Value(3.15)}; call(G.S21_5570, undefined, t88350, uint32_t(3)); }); Value y_45095 = get(G17_45087, NM(2256), SITE(56232)); Value m3_45096 = ({ Value t88351 = get(c2_45086, NM(949), SITE(56233)); Value t88352 = listed({listed({Value(0.0), mx_45089, TX(1213)}), listed({Value(0.7), mx_45089, TX(4163)}), listed({Value(2.35), mx_45089, TX(4163)}), listed({Value(3.15), mx_45089, TX(1213)}), listed({Value(4.0), mx_45089, TX(4442)})}); f5674(t_45091, t88351, t88352, made(SHAPE(210), {Value((-num(d_45088)))})); }); Value hy2_45097 = (less(t_45091, Value(2.35), 0) ? ({ const Value t88353[] = {Value((num(y_45095) - 0.1)), Value(1.36), out10_45092}; call(G.mix27_5566, undefined, t88353, uint32_t(3)); }) : ({ const Value t88354[] = {Value(1.36), Value((num(y_45095) - 0.1)), put7_45094}; call(G.mix27_5566, undefined, t88354, uint32_t(3)); })); Value hx7_45098 = ({ const Value t88355[] = {Value((gx_45090 - (num(d_45088) * 0.06))), Value((num(mx_45089) - (num(d_45088) * 0.44))), (less(t_45091, Value(2.35), 0) ? out10_45092 : Value((1.0 - num(put7_45094))))}; call(G.mix27_5566, undefined, t88355, uint32_t(3)); });
if ((less(t_45091, Value(0.7), 1) && less(t_45091, Value(3.15), 0))) {
(void)({ Value t88356 = add(hx7_45098, Value((num(d_45088) * 0.03))); Value t88357 = add(hy2_45097, Value(0.02)); f5675(m3_45096, t88356, t88357, made(SHAPE(899), {Value(1.0)})); });
} else {
{
(void)({ const Value t88358 = made(SHAPE(1023), {Value(0.6)}); set(m3_45096, NM(677), t88358, SITE(56234)); t88358; });
(void)f5675(m3_45096, Value(gx_45090), add(y_45095, Value((less(t_45091, Value(4.0), 0) ? (0.035 * num(({ const Value t88359[] = {t_45091, Value((less(t_45091, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_5347, undefined, t88359, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t88360 = TX(4013); set(m3_45096, NM(58), t88360, SITE(56235)); t88360; });
}
}
return made(SHAPE(1013), {made(SHAPE(1014), {Value(({ Value t88363 = ({ const Value t88361[] = {t_45091, Value(0.08), Value(0.38)}; call(G.S21_5570, undefined, t88361, uint32_t(3)); }); (num(t88363) * (less(t_45091, Value(4.1), 1) ? (1.0 - num(({ const Value t88362[] = {t_45091, Value(4.1), Value(4.45)}; call(G.S21_5570, undefined, t88362, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_45096}), listed({Value(function(w6165, "", 1, {t_45091, hx7_45098, hy2_45097}, 2))})});
}
// function 171441
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45469 = c.fn->held_()[0]; const Value t_45481 = c.fn->held_()[1]; const Value in__45479 = c.fn->held_()[2]; const Value d_45468 = c.fn->held_()[3];  Value p_45490 = c[0]; 
return ({ const Value t89066[] = {p_45490, Value(({ double t89068 = (num(get(P15_45469, NM(159), SITE(56718))) - 0.1); (t89068 + (0.3 * num(({ const Value t89067[] = {t_45481, add(in__45479, Value(3.0)), add(in__45479, Value(3.6))}; call(G.S24_5656, undefined, t89067, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t89070 = ({ Value t89069 = listed({listed({TX(4642), TX(4643)}), listed({TX(4644), TX(4645)}), listed({TX(4646), TX(4647)})}); element(t89069, get(d_45468, NM(130), SITE(56719))); }); truthy(t89070) ? t89070 : listed({TX(4646), TX(4647)}); }), Value((-0.12))}; call(G.card2_5662, undefined, t89066, uint32_t(6)); });
}
// function 176042
Value w6341(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_45854 = c.fn->held_()[0];  Value p3_45873 = c[0]; 
return ({ const Value t89835[] = {p3_45873, Value(0.0), Value(0.0), Value(0.043), get(f3_45854, NM(705), SITE(57345)), Value(less(get(f3_45854, NM(1174), SITE(57346)), Value(0.3), 1))}; call(G.patch5_5887, undefined, t89835, uint32_t(6)); });
}
// function 179514
Value w6362(const Call& c) { (void)c;   const Value list5_45934 = c.fn->held_()[0];  Value f3_45939 = c[0]; 
return ({ const Value t89974 = list5_45934; ({ const Value t89975[] = {f3_45939}; invoke(t89974, NM(380), SITE(57413), t89975, uint32_t(1)); }); });
}
// tempOf 179707
Value f6370(Value i_45963) { Globals& G = *now_; 
if (truthy(get(G.S36_6008, NM(1847), SITE(57529)))) {
return ({ const Value t90074 = get(get(G.S36_6008, NM(1847), SITE(57530)), NM(2387), SITE(57531)); !t90074.none() ? t90074 : Value(18.0); });
}
Value w_45964 = element(get(G.S36_6008, NM(2388), SITE(57532)), i_45963);
return Value((truthy(w_45964) ? (18.0 + ({ double t90077 = (num(element(w_45964, 0.0)) - 18.0); (t90077 * std::exp(((-({ Value t90076 = ({ const Value t90075 = global(NM(540), SITE(57533)); invoke(t90075, NM(979), SITE(57534), nullptr, uint32_t(0)); }); (num(t90076) - num(element(w_45964, 1.0))); })) / 900000.0))); })) : 18.0));
}
// padSet 182191
Value f6432() { Globals& G = *now_; 
Value c2_46148 = ({ const Value t90967 = G.store4_4747; ({ const Value t90968[] = {TX(102), Value(object())}; invoke(t90967, NM(196), SITE(58520), t90968, uint32_t(2)); }); });
if (truthy(({ const Value t90969 = get(c2_46148, NM(16), SITE(58521)); !truthy(t90969) ? t90969 : Value(isIn(TX(2833), get(c2_46148, NM(16), SITE(58522)))); }))) {
{
(void)eraseName(c2_46148, NM(16));
(void)({ const Value t90970 = G.store4_4747; ({ const Value t90971[] = {TX(102), c2_46148}; invoke(t90970, NM(199), SITE(58523), t90971, uint32_t(2)); }); });
}
}
if ((equal(({ Value t90973; t90973 = ({ const Value t90974 = get(c2_46148, NM(16), SITE(58524)); if (t90974.none()) goto L90972; get(t90974, NM(213), SITE(58525)); }); L90972: t90973; }), TX(4992)) && equal(get(get(c2_46148, NM(16), SITE(58526)), NM(2449), SITE(58527)), TX(4993)))) {
{
(void)({ const Value t90975 = TX(4993); set(get(c2_46148, NM(16), SITE(58528)), NM(213), t90975, SITE(58529)); t90975; });
(void)({ const Value t90976 = TX(4992); set(get(c2_46148, NM(16), SITE(58530)), NM(2449), t90976, SITE(58531)); t90976; });
(void)({ const Value t90977 = G.store4_4747; ({ const Value t90978[] = {TX(102), c2_46148}; invoke(t90977, NM(199), SITE(58532), t90978, uint32_t(2)); }); });
}
}
if ((equal(({ Value t90980; t90980 = ({ const Value t90981 = get(c2_46148, NM(16), SITE(58533)); if (t90981.none()) goto L90979; get(t90981, NM(829), SITE(58534)); }); L90979: t90980; }), TX(4994)) && equal(get(get(c2_46148, NM(16), SITE(58535)), NM(769), SITE(58536)), TX(4995)))) {
{
(void)({ const Value t90982 = TX(4995); set(get(c2_46148, NM(16), SITE(58537)), NM(829), t90982, SITE(58538)); t90982; });
(void)({ const Value t90983 = TX(4994); set(get(c2_46148, NM(16), SITE(58539)), NM(769), t90983, SITE(58540)); t90983; });
(void)({ const Value t90984 = G.store4_4747; ({ const Value t90985[] = {TX(102), c2_46148}; invoke(t90984, NM(199), SITE(58541), t90985, uint32_t(2)); }); });
}
}
if ((equal(({ Value t90987; t90987 = ({ const Value t90988 = get(c2_46148, NM(16), SITE(58542)); if (t90988.none()) goto L90986; get(t90988, NM(769), SITE(58543)); }); L90986: t90987; }), TX(4994)) && equal(get(get(c2_46148, NM(16), SITE(58544)), NM(1760), SITE(58545)), TX(4996)))) {
{
(void)({ const Value t90989 = TX(4996); set(get(c2_46148, NM(16), SITE(58546)), NM(769), t90989, SITE(58547)); t90989; });
(void)({ const Value t90990 = TX(4994); set(get(c2_46148, NM(16), SITE(58548)), NM(1760), t90990, SITE(58549)); t90990; });
(void)({ const Value t90991 = G.store4_4747; ({ const Value t90992[] = {TX(102), c2_46148}; invoke(t90991, NM(199), SITE(58550), t90992, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t90993 = get(c2_46148, NM(16), SITE(58551)); !truthy(t90993) ? t90993 : Value(!equal(get(c2_46148, NM(187), SITE(58552)), Value(2.0))); }))) {
{
Value m3_46151 = get(c2_46148, NM(16), SITE(58553));
if ((equal(get(m3_46151, NM(2448), SITE(58554)), TX(4997)) && !truthy(get(m3_46151, NM(326), SITE(58555))))) {
{
(void)({ const Value t90994 = TX(4997); set(m3_46151, NM(326), t90994, SITE(58556)); t90994; });
(void)({ const Value t90995 = TX(2); set(m3_46151, NM(2448), t90995, SITE(58557)); t90995; });
}
}
if (equal(get(m3_46151, NM(1940), SITE(58558)), TX(4998))) {
{
(void)({ const double t90996 = 3.0; set(c2_46148, NM(2450), Value(t90996), SITE(58559)); t90996; });
for (Walk t90997(listed({TX(4894), TX(4972), TX(4701)})); t90997.next();) { Value a2_46153 = t90997.now();
(void)eraseAt(m3_46151, a2_46153);
}
}
}
Value base10_46152 = ({ const Value t90998[] = {Value(0.0), ({ const Value t90999 = get(c2_46148, NM(2450), SITE(58560)); truthy(t90999) ? t90999 : Value(1.0); })}; call(G.layout3_4981, undefined, t90998, uint32_t(2)); });
(void)({ const Value t91006 = ({ const Value t91000 = global(NM(51), SITE(58561)); ({ const Value t91001[] = {({ const Value t91004 = ({ const Value t91002 = global(NM(51), SITE(58562)); ({ const Value t91003[] = {m3_46151}; invoke(t91002, NM(52), SITE(58563), t91003, uint32_t(1)); }); }); ({ const Value t91005[] = {Value(function(w6433, "", 1, {base10_46152}, 2))}; invoke(t91004, NM(53), SITE(58564), t91005, uint32_t(1)); }); })}; invoke(t91000, NM(1122), SITE(58565), t91001, uint32_t(1)); }); }); set(c2_46148, NM(16), t91006, SITE(58566)); t91006; });
(void)({ const double t91007 = 2.0; set(c2_46148, NM(187), Value(t91007), SITE(58567)); t91007; });
(void)({ const Value t91008 = G.store4_4747; ({ const Value t91009[] = {TX(102), c2_46148}; invoke(t91008, NM(199), SITE(58568), t91009, uint32_t(2)); }); });
}
}
Value own9_46149 = ({ const Value t91010 = get(c2_46148, NM(16), SITE(58569)); truthy(t91010) ? t91010 : Value(object()); }); Value used_46150 = ({ const Value t91013 = ({ const Value t91011 = global(NM(51), SITE(58570)); ({ const Value t91012[] = {own9_46149}; invoke(t91011, NM(1329), SITE(58571), t91012, uint32_t(1)); }); }); ({ const Value t91014[] = {G.codes_4975}; invoke(t91013, NM(500), SITE(58572), t91014, uint32_t(1)); }); });
(void)({ Value t91025 = G.pad2_6284; ({ const Value t91024 = ({ Obj* t91015 = object(1); copyInto(t91015, ({ const Value t91016 = global(NM(51), SITE(58573)); ({ const Value t91017[] = {({ const Value t91022 = ({ const Value t91018 = global(NM(51), SITE(58574)); ({ const Value t91019[] = {({ const Value t91020[] = {get(c2_46148, NM(2451), SITE(58575)), (G.padFeet_6242 = ({ const Value t91021[] = {c2_46148}; call(G.feet3_6243, undefined, t91021, uint32_t(1)); }))}; call(G.layout3_4981, undefined, t91020, uint32_t(2)); })}; invoke(t91018, NM(52), SITE(58576), t91019, uint32_t(1)); }); }); ({ const Value t91023[] = {Value(function(w6434, "", 1, {own9_46149, used_46150}, 2))}; invoke(t91022, NM(16), SITE(58577), t91023, uint32_t(1)); }); })}; invoke(t91016, NM(1122), SITE(58578), t91017, uint32_t(1)); }); })); Value{t91015}; }); set(t91025, NM(16), t91024, SITE(58579)); t91024; }); });
(void)({ Value t91028 = G.pad2_6284; ({ const Value t91027 = ({ const Value t91026 = get(c2_46148, NM(413), SITE(58580)); truthy(t91026) ? t91026 : TX(1540); }); set(t91028, NM(413), t91027, SITE(58581)); t91027; }); });
(void)({ Value t91031 = G.pad2_6284; ({ const Value t91030 = ({ const Value t91029 = get(c2_46148, NM(512), SITE(58582)); !t91029.none() ? t91029 : Value(1.0); }); set(t91031, NM(512), t91030, SITE(58583)); t91030; }); });
(void)f6431();
return undefined;
}
// reach 27
Value w6476(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_219;
}
// chip 339
Value w6510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_46344 = c[0]; 
Value F6_46345 = (truthy(({ const Value t92192 = on13_46344; !truthy(t92192) ? t92192 : get(self, NM(4), SITE(59908)); })) ? call(G.chip_44, undefined, nullptr, uint32_t(0)) : null); Value has10_46346 = (equal(({ Value t92194; t92194 = ({ const Value t92195 = get(G.CHIP_43, NM(311), SITE(59910)); if (t92195.none()) goto L92193; get(t92195, NM(2266), SITE(59911)); }); L92193: t92194; }), self) ? get(G.CHIP_43, NM(311), SITE(59909)) : null);
if (equal(F6_46345, has10_46346)) {
return undefined;
}
if (truthy(has10_46346)) {
{
(void)({ const Value t92196 = get(has10_46346, NM(675), SITE(59912)); ({ const Value t92197[] = {get(self, NM(124), SITE(59913))}; invoke(t92196, NM(2529), SITE(59914), t92197, uint32_t(1)); }); });
(void)({ const Value t92198 = get(self, NM(846), SITE(59915)); ({ const Value t92199[] = {get(has10_46346, NM(675), SITE(59916))}; invoke(t92198, NM(2530), SITE(59917), t92199, uint32_t(1)); }); });
(void)({ const Value t92200 = get(self, NM(124), SITE(59918)); set(self, NM(349), t92200, SITE(59919)); t92200; });
(void)({ const Value t92203 = ({ const Value t92201 = get(self, NM(349), SITE(59920)); ({ const Value t92202[] = {TX(20), get(self, NM(832), SITE(59921))}; invoke(t92201, NM(43), SITE(59922), t92202, uint32_t(2)); }); }); set(self, NM(7), t92203, SITE(59923)); t92203; });
(void)({ const Value t92204 = null; set(has10_46346, NM(2266), t92204, SITE(59924)); t92204; });
(void)({ Value t92207 = get(has10_46346, NM(675), SITE(59927)); ({ const double t92206 = ({ const double t92205 = 1.0; set(get(has10_46346, NM(675), SITE(59925)), NM(42), Value(t92205), SITE(59926)); t92205; }); set(t92207, NM(29), Value(t92206), SITE(59928)); t92206; }); });
(void)({ const Value t92208 = null; set(self, NM(124), t92208, SITE(59929)); t92208; });
(void)({ const bool t92209 = true; set(self, NM(2429), Value(t92209), SITE(59930)); t92209; });
return undefined;
}
}
if (truthy(get(F6_46345, NM(2266), SITE(59931)))) {
(void)({ const Value t92210 = get(F6_46345, NM(2266), SITE(59932)); ({ const Value t92211[] = {Value(false)}; invoke(t92210, NM(2480), SITE(59933), t92211, uint32_t(1)); }); });
}
Value o_46347 = ({ const Value t92212 = get(self, NM(349), SITE(59934)); set(self, NM(124), t92212, SITE(59935)); t92212; }); Value c2_46348 = get(F6_46345, NM(675), SITE(59936));
for (Walk t92213(({ Arr* t92214 = array(1); spread(t92214, get(c2_46348, NM(2531), SITE(59937))); Value{t92214}; })); t92213.next();) { Value a2_46349 = t92213.now();
if (!truthy(({ const Value t92215 = listed({TX(5123), TX(5124)}); ({ const Value t92216[] = {get(a2_46349, NM(65), SITE(59938))}; invoke(t92215, NM(305), SITE(59939), t92216, uint32_t(1)); }); }))) {
(void)({ const Value t92217 = c2_46348; ({ const Value t92218[] = {get(a2_46349, NM(65), SITE(59940))}; invoke(t92217, NM(2532), SITE(59941), t92218, uint32_t(1)); }); });
}
}
for (Walk t92219(get(o_46347, NM(2531), SITE(59942))); t92219.next();) { Value a2_46350 = t92219.now();
if (!truthy(({ const Value t92220 = listed({TX(5123), TX(5124)}); ({ const Value t92221[] = {get(a2_46350, NM(65), SITE(59943))}; invoke(t92220, NM(305), SITE(59944), t92221, uint32_t(1)); }); }))) {
(void)({ const Value t92222 = c2_46348; ({ const Value t92223[] = {get(a2_46350, NM(65), SITE(59945)), get(a2_46350, NM(526), SITE(59946))}; invoke(t92222, NM(81), SITE(59947), t92223, uint32_t(2)); }); });
}
}
(void)({ const Value t92224 = self; set(F6_46345, NM(2266), t92224, SITE(59948)); t92224; });
(void)({ const Value t92225 = c2_46348; set(self, NM(349), t92225, SITE(59949)); t92225; });
(void)({ const Value t92226 = get(F6_46345, NM(1312), SITE(59950)); set(self, NM(7), t92226, SITE(59951)); t92226; });
(void)({ const Value t92227 = o_46347; ({ const Value t92228[] = {c2_46348}; invoke(t92227, NM(2529), SITE(59952), t92228, uint32_t(1)); }); });
(void)({ const double t92230 = ({ const double t92229 = 1.0; set(o_46347, NM(42), Value(t92229), SITE(59953)); t92229; }); set(o_46347, NM(29), Value(t92230), SITE(59954)); t92230; });
(void)({ const Value t92231 = get(self, NM(846), SITE(59955)); ({ const Value t92232[] = {c2_46348}; invoke(t92231, NM(2528), SITE(59956), t92232, uint32_t(1)); }); });
(void)({ const bool t92233 = true; set(self, NM(2429), Value(t92233), SITE(59957)); t92233; });
return undefined;
}
// drums 1435
Value f6672(Value p_47067, Value s2_47068, Value x_47069, Value y_47070, double h4_47071, double n3_47072, Value ink2_47073, Value bed3_47074, Value SOFT9_47053) { if (missing(ink2_47073)) ink2_47073 = TX(5258); if (missing(bed3_47074)) bed3_47074 = TX(5259); 
if (truthy(get(p_47067, NM(2179), SITE(61301)))) {
return undefined;
}
if (truthy(get(p_47067, NM(546), SITE(61302)))) {
(void)({ const Value t93693 = p_47067; ({ const Value t93694[] = {s2_47068, x_47069, y_47070}; invoke(t93693, NM(2045), SITE(61303), t93694, uint32_t(3)); }); });
}
(void)(s2_47068 = ({ const Value t93695 = Value(toStr(s2_47068)); ({ const Value t93696[] = {Value(n3_47072), TX(231)}; invoke(t93695, NM(1028), SITE(61304), t93696, uint32_t(2)); }); }));
double w_47075 = (h4_47071 * 0.82); double W9_47076 = (n3_47072 * w_47075);
(void)({ const Value t93697 = p_47067; ({ const Value t93698[] = {Value(((num(x_47069) - (W9_47076 / 2.0)) - 2.0)), Value((num(y_47070) - (h4_47071 * 0.68))), Value((W9_47076 + 4.0)), Value((h4_47071 * 1.36)), Value(2.0), TX(5260), TX(5261)}; invoke(t93697, NM(112), SITE(61305), t93698, uint32_t(7)); }); });
{ double i_47077 = 0.0;
for (; (i_47077 < n3_47072); (i_47077 = (i_47077 + 1.0))) {
{
double l_47078 = ({ double t93700 = (num(x_47069) - (W9_47076 / 2.0)); (t93700 + (i_47077 * w_47075)); });
(void)({ const Value t93701 = p_47067; ({ const Value t93702[] = {Value((l_47078 + 0.6)), Value((num(y_47070) - (h4_47071 * 0.62))), Value((w_47075 - 1.2)), Value((h4_47071 * 1.24)), bed3_47074}; invoke(t93701, NM(244), SITE(61306), t93702, uint32_t(5)); }); });
(void)({ const Value t93703 = p_47067; ({ const Value t93704[] = {Value((l_47078 + 0.6)), Value((num(y_47070) - (h4_47071 * 0.62))), Value((w_47075 - 1.2)), Value((h4_47071 * 0.22)), TX(1581)}; invoke(t93703, NM(244), SITE(61307), t93704, uint32_t(5)); }); });
(void)({ const Value t93705 = p_47067; ({ const Value t93706[] = {Value((l_47078 + 0.6)), add(y_47070, Value((h4_47071 * 0.4))), Value((w_47075 - 1.2)), Value((h4_47071 * 0.22)), TX(1581)}; invoke(t93705, NM(244), SITE(61308), t93706, uint32_t(5)); }); });
if (equal(({ Value t93707 = s2_47068; element(t93707, i_47077); }), TX(231))) {
(void)({ const Value t93708 = p_47067; ({ const Value t93709[] = {Value((l_47078 + 0.6)), Value((num(y_47070) - (h4_47071 * 0.62))), Value((w_47075 - 1.2)), Value((h4_47071 * 1.24)), TX(5262)}; invoke(t93708, NM(244), SITE(61309), t93709, uint32_t(5)); }); });
} else {
(void)({ const Value t93710 = p_47067; ({ const Value t93711[] = {({ Value t93712 = s2_47068; element(t93712, i_47077); }), Value((l_47078 + (w_47075 / 2.0))), y_47070, Value((h4_47071 * 0.8)), ink2_47073, SOFT9_47053}; invoke(t93710, NM(2580), SITE(61310), t93711, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 1750
Value w6706(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47244 = c.fn->held_()[0];  Value n3_47249 = c[0]; Value i_47250 = c[1]; 
return ({ const Value t94153 = p_47244; ({ Arr* t94154 = array(5); spread(t94154, element(get(self, NM(220), SITE(61569)), i_47250)); t94154->push(Value(18.6)); t94154->push(Value((-125.0))); t94154->push(Value(125.0)); t94154->push(made(SHAPE(1163), {Value(4.0), n3_47249, TX(1803), Value(1.6), TX(5389), Value(7.2), Value(0.56), ((equal(i_47250, Value(0.0)) || equal(i_47250, Value(3.0))) ? TX(5388) : null)})); const Value t94154r = invoke(t94153, NM(92), SITE(61570), t94154->a, uint32_t(t94154->n)); keep(t94154); t94154r; }); });
}
// back 1869
Value w6713(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47049 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4]; const Value figured_47065 = c.fn->held_()[5]; const Value LEAN0_47055 = c.fn->held_()[6];  Value p_47302 = c[0]; Value S37_47303 = c[1]; Value D10_47304 = c[2]; 
Value W9_47305 = TX(5437); Value dim15_47306 = TX(5438);
(void)({ const Value t94324 = p_47302; ({ const Value t94325[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5439), TX(5440), Value(1.4)}; invoke(t94324, NM(306), SITE(61667), t94325, uint32_t(5)); }); });
(void)({ const Value t94326 = p_47302; ({ const Value t94327[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5441), TX(5442)}; invoke(t94326, NM(112), SITE(61668), t94327, uint32_t(7)); }); });
for (Walk t94328(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t94328.next();) { const Value t94329 = listOf(t94328.now()); Value x_47308 = element(t94329, 0.0); Value r_47309 = element(t94329, 1.0);
{
(void)({ const Value t94330 = p_47302; ({ const Value t94331[] = {x_47308, Value((-38.0)), r_47309, TX(5443)}; invoke(t94330, NM(261), SITE(61669), t94331, uint32_t(4)); }); });
(void)({ const Value t94332 = p_47302; ({ const Value t94333[] = {x_47308, Value((-38.0)), Value((num(r_47309) - 1.4)), TX(5444), TX(5445)}; invoke(t94332, NM(726), SITE(61670), t94333, uint32_t(5)); }); });
}
}
(void)({ const Value t94334 = p_47302; ({ const Value t94335[] = {S37_47303, Value(51.0), made(SHAPE(1161), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_47305, W9_47305, W9_47305}), TX(5446)})}; invoke(t94334, NM(2581), SITE(61671), t94335, uint32_t(3)); }); });
(void)({ const Value t94336 = p_47302; ({ const Value t94337[] = {S37_47303, get(S37_47303, NM(24), SITE(61672)), get(S37_47303, NM(250), SITE(61673)), Value(49.0), Value(4.6), TX(5447)}; invoke(t94336, NM(942), SITE(61674), t94337, uint32_t(6)); }); });
(void)({ const Value t94338 = p_47302; ({ const Value t94339[] = {S37_47303, Value(35.0), Value(12.0), W9_47305, made(SHAPE(1175), {SANS3_47049})}; invoke(t94338, NM(2582), SITE(61675), t94339, uint32_t(5)); }); });
(void)({ const Value t94340 = p_47302; ({ const Value t94341[] = {add(TX(5277), get(S37_47303, NM(2583), SITE(61676))), Value(97.0), Value((-55.0)), Value(7.0), dim15_47306, made(SHAPE(1173), {Value(5.4), Value(26.0)})}; invoke(t94340, NM(108), SITE(61677), t94341, uint32_t(6)); }); });
(void)({ Value t94342 = f6673(D10_47304, TOP13_47057, bodyOf3_47047); f6684(p_47302, (-11.0), (-38.0), 54.0, t94342, made(SHAPE(1171), {Value(20.0), W9_47305, Value((-124.0)), Value(124.0)}), figured_47065, LEAN0_47055, U2_47046); });
(void)({ const Value t94343 = p_47302; ({ const Value t94344[] = {get(U2_47046, NM(145), SITE(61678)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_47306}; invoke(t94343, NM(108), SITE(61679), t94344, uint32_t(5)); }); });

(void)f6714((-90.0), TX(5236), 4.0, clk2_47035, p_47302, W9_47305, dim15_47306);
(void)f6714(0.0, TX(5233), 0.0, clk2_47035, p_47302, W9_47305, dim15_47306);
(void)f6714(90.0, TX(3918), 4.0, clk2_47035, p_47302, W9_47305, dim15_47306);
(void)({ const Value t94345 = p_47302; ({ const Value t94346[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5339), TX(4189), Value(1.3)}; invoke(t94345, NM(112), SITE(61680), t94346, uint32_t(8)); }); });
for (Walk t94347(get(self, NM(1029), SITE(61681))); t94347.next();) { const Value t94348 = listOf(t94347.now()); Value x_47318 = element(t94348, 0.0); Value n3_47319 = element(t94348, 1.0);
{
(void)({ const Value t94349 = p_47302; ({ const Value t94350[] = {x_47318, Value(65.0), Value(29.0), TX(5260)}; invoke(t94349, NM(261), SITE(61682), t94350, uint32_t(4)); }); });
(void)({ const Value t94351 = p_47302; ({ const Value t94352[] = {x_47318, Value(65.0), Value(28.0), Value(1.6), TX(5448)}; invoke(t94351, NM(48), SITE(61683), t94352, uint32_t(5)); }); });
(void)({ const Value t94353 = p_47302; ({ const Value t94354[] = {x_47318, Value(65.0), Value(26.0), Value((truthy(x_47318) ? (-120.0) : 0.0)), Value((truthy(x_47318) ? 120.0 : 360.0)), made(SHAPE(1163), {Value((truthy(x_47318) ? 6.0 : 12.0)), n3_47319, TX(5449), Value(1.2), W9_47305, Value(6.8), Value(0.5), (less(x_47318, Value(0.0), 0) ? TX(5446) : null)})}; invoke(t94353, NM(92), SITE(61684), t94354, uint32_t(6)); }); });
}
}
for (Walk t94355(listed({Value((-132.0)), Value(132.0)})); t94355.next();) { Value x_47320 = t94355.now();
(void)({ const Value t94356 = p_47302; ({ const Value t94357[] = {Value((num(x_47320) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5339), TX(5428), Value(1.0)}; invoke(t94356, NM(112), SITE(61685), t94357, uint32_t(8)); }); });
}
return undefined;
}
// line 4473
Value w6892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_48585 = c[0]; Value w_48586 = c[1]; Value q2_48587 = restArgs(c, 2); 
if (truthy(({ const Value t97259 = ({ const Value t97255 = self; ({ const Value t97256[] = {element(q2_48587, 0.0), element(q2_48587, 1.0), Value(1.0), Value(0.5)}; invoke(t97255, NM(968), SITE(63393), t97256, uint32_t(4)); }); }); truthy(t97259) ? t97259 : ({ const Value t97257 = self; ({ const Value t97258[] = {element(q2_48587, (num(lengthOf(q2_48587, SITE(63394))) - 2.0)), element(q2_48587, (num(lengthOf(q2_48587, SITE(63395))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t97257, NM(968), SITE(63396), t97258, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_48588 = get(self, NM(7), SITE(63397));
(void)({ const Value t97260 = c2_48585; set(x_48588, NM(178), t97260, SITE(63398)); t97260; });
(void)({ const Value t97261 = w_48586; set(x_48588, NM(182), t97261, SITE(63399)); t97261; });
(void)({ const Value t97262 = x_48588; invoke(t97262, NM(179), SITE(63400), nullptr, uint32_t(0)); });
(void)({ const Value t97263 = x_48588; ({ const Value t97264[] = {element(q2_48587, 0.0), element(q2_48587, 1.0)}; invoke(t97263, NM(186), SITE(63401), t97264, uint32_t(2)); }); });
{ double i_48589 = 2.0;
for (; ({ double t97266 = i_48589; less(Value(t97266), lengthOf(q2_48587, SITE(63402)), 0); }); (void)(i_48589 = (i_48589 + 2.0))) {
(void)({ const Value t97267 = x_48588; ({ const Value t97268[] = {element(q2_48587, i_48589), element(q2_48587, (i_48589 + 1.0))}; invoke(t97267, NM(185), SITE(63403), t97268, uint32_t(2)); }); });
} }
(void)({ const Value t97269 = x_48588; invoke(t97269, NM(183), SITE(63404), nullptr, uint32_t(0)); });
return undefined;
}
// chrome 4539
Value w6900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48626 = c[0]; Value py2_48627 = c[1]; Value r_48628 = c[2]; 
if (truthy(get(self, NM(351), SITE(63446)))) {
return TX(5540);
}
Value g_48629 = ({ const Value t97322 = get(self, NM(7), SITE(63447)); ({ const Value t97323[] = {Value((num(px3_48626) - (num(r_48628) * 0.6))), Value((num(py2_48627) - num(r_48628))), add(px3_48626, Value((num(r_48628) * 0.6))), add(py2_48627, r_48628)}; invoke(t97322, NM(294), SITE(63448), t97323, uint32_t(4)); }); });
(void)({ const Value t97324 = listed({listed({Value(0.0), TX(2805)}), listed({Value(0.2), TX(5869)}), listed({Value(0.42), TX(5870)}), listed({Value(0.55), TX(5749)}), listed({Value(0.74), TX(5871)}), listed({Value(1.0), TX(5740)})}); ({ const Value t97325[] = {Value(function(w6901, "", 1, {g_48629}, 2))}; invoke(t97324, NM(21), SITE(63449), t97325, uint32_t(1)); }); });
return g_48629;
}
// weave 4592
Value w6910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48677 = c[0]; Value t_48678 = c[1]; Value w_48679 = c[2]; Value h4_48680 = c[3]; Value t97379 = c[4]; if (t97379.undef()) t97379 = Value(4.0); Value k_48681 = t97379; 
Value x_48682 = get(self, NM(7), SITE(63482));
(void)({ const Value t97380 = x_48682; invoke(t97380, NM(35), SITE(63483), nullptr, uint32_t(0)); });
(void)({ const Value t97381 = x_48682; invoke(t97381, NM(316), SITE(63484), nullptr, uint32_t(0)); });
(void)({ const Value t97382 = self; ({ const Value t97383[] = {l_48677, t_48678, w_48679, h4_48680, TX(322)}; invoke(t97382, NM(244), SITE(63485), t97383, uint32_t(5)); }); });
{ double j_48683 = 0.0;
for (; less(Value((j_48683 * num(k_48681))), h4_48680, 0); (j_48683 = (j_48683 + 1.0))) {
{ double i_48684 = double(i32(j_48683) & i32(1.0));
for (; less(Value((i_48684 * num(k_48681))), w_48679, 0); (void)(i_48684 = (i_48684 + 2.0))) {
(void)({ const Value t97386 = self; ({ const Value t97387[] = {add(l_48677, Value((i_48684 * num(k_48681)))), add(t_48678, Value((j_48683 * num(k_48681)))), k_48681, k_48681, (truthy(double(i32(j_48683) & i32(2.0))) ? TX(5838) : TX(5876))}; invoke(t97386, NM(244), SITE(63486), t97387, uint32_t(5)); }); });
} }
} }
(void)({ const Value t97388 = x_48682; invoke(t97388, NM(40), SITE(63487), nullptr, uint32_t(0)); });
return undefined;
}
// back 5223
Value w6985(const Call& c) { Globals& G = *now_; (void)c;     Value p_49036 = c[0]; Value S37_49037 = c[1]; Value D10_49038 = c[2]; 
Value x_49039 = get(p_49036, NM(7), SITE(64122));
(void)({ const Value t98346 = p_49036; ({ const Value t98347[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1803), TX(5590), Value(1.4)}; invoke(t98346, NM(112), SITE(64123), t98347, uint32_t(8)); }); });
(void)({ const Value t98348 = p_49036; ({ const Value t98349[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(6009)}; invoke(t98348, NM(2590), SITE(64124), t98349, uint32_t(5)); }); });
for (Walk t98350(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t98350.next();) { const Value t98351 = listOf(t98350.now()); Value a2_49040 = element(t98351, 0.0); Value b_49041 = element(t98351, 1.0);
(void)({ const Value t98352 = p_49036; ({ const Value t98353[] = {a2_49040, b_49041, Value(4.6), Value((num(a2_49040) * num(b_49041)))}; invoke(t98352, NM(2592), SITE(64125), t98353, uint32_t(4)); }); });
}
for (Walk t98354(listed({listed({Value((-101.0)), Value((-48.0)), TX(6010), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5229), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t98356[] = {D10_49038}; call(G.two_151, undefined, t98356, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5237), Value(0.0)})})); t98354.next();) { const Value t98355 = listOf(t98354.now()); Value px3_49042 = element(t98355, 0.0); Value py2_49043 = element(t98355, 1.0); Value name_49044 = element(t98355, 2.0); Value yel_49045 = element(t98355, 3.0);
{
(void)({ const Value t98357 = p_49036; ({ const Value t98358[] = {px3_49042, py2_49043, Value(26.0), TX(5468)}; invoke(t98357, NM(261), SITE(64126), t98358, uint32_t(4)); }); });
(void)({ const Value t98359 = p_49036; ({ const Value t98360[] = {px3_49042, py2_49043, Value(25.4), Value(1.4), TX(6011)}; invoke(t98359, NM(48), SITE(64127), t98360, uint32_t(5)); }); });
(void)({ const Value t98361 = p_49036; ({ const Value t98362[] = {px3_49042, py2_49043, Value(23.4), TX(6012)}; invoke(t98361, NM(261), SITE(64128), t98362, uint32_t(4)); }); });
if (truthy(yel_49045)) {
{
(void)({ const Value t98363 = TX(6013); set(x_49039, NM(27), t98363, SITE(64129)); t98363; });
(void)({ const Value t98364 = x_49039; invoke(t98364, NM(179), SITE(64130), nullptr, uint32_t(0)); });
(void)({ const Value t98365 = x_49039; ({ const Value t98366[] = {px3_49042, py2_49043, Value(23.4), ({ const Value t98367[] = {Value(118.0)}; call(G.clk_128, undefined, t98367, uint32_t(1)); }), ({ const Value t98368[] = {Value(242.0)}; call(G.clk_128, undefined, t98368, uint32_t(1)); })}; invoke(t98365, NM(195), SITE(64131), t98366, uint32_t(5)); }); });
(void)({ const Value t98369 = x_49039; invoke(t98369, NM(181), SITE(64132), nullptr, uint32_t(0)); });
}
}
{ double i_49046 = 0.0;
for (; (i_49046 <= 6.0); (i_49046 = (i_49046 + 1.0))) {
{
Value a2_49047 = ({ const Value t98371[] = {Value(((-116.0) + (i_49046 * 38.7)))}; call(G.clk_128, undefined, t98371, uint32_t(1)); }); double c2_49048 = std::cos(num(a2_49047)); double s2_49049 = std::sin(num(a2_49047));
(void)({ const Value t98372 = p_49036; ({ const Value t98373[] = {TX(5289), Value((truthy(Jmod(i_49046, 2.0)) ? 1.2 : 2.2)), add(px3_49042, Value((c2_49048 * 22.0))), add(py2_49043, Value((s2_49049 * 22.0))), add(px3_49042, Value((c2_49048 * 16.5))), add(py2_49043, Value((s2_49049 * 16.5)))}; invoke(t98372, NM(49), SITE(64133), t98373, uint32_t(6)); }); });
}
} }
(void)({ const Value t98374 = p_49036; ({ const Value t98375[] = {name_49044, px3_49042, add(py2_49043, Value(15.5)), Value(7.0), (truthy(yel_49045) ? TX(632) : TX(6014)), made(SHAPE(1212), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t98374, NM(108), SITE(64134), t98375, uint32_t(6)); }); });
}
}
(void)({ const Value t98376 = p_49036; ({ const Value t98377[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4626)}; invoke(t98376, NM(261), SITE(64135), t98377, uint32_t(4)); }); });
(void)({ const Value t98378 = p_49036; ({ const Value t98379[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6015)}; invoke(t98378, NM(48), SITE(64136), t98379, uint32_t(5)); }); });
(void)({ const Value t98380 = p_49036; ({ const Value t98381[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6016), TX(6017)}; invoke(t98380, NM(726), SITE(64137), t98381, uint32_t(5)); }); });
(void)({ const Value t98382 = p_49036; ({ const Value t98383[] = {S37_49037, Value(78.0), made(SHAPE(1161), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5423), TX(5423), TX(6018)}), TX(6019)})}; invoke(t98382, NM(2581), SITE(64138), t98383, uint32_t(3)); }); });
(void)({ const Value t98384 = p_49036; ({ const Value t98385[] = {S37_49037, get(S37_49037, NM(24), SITE(64139)), get(S37_49037, NM(250), SITE(64140)), Value(79.4), Value(3.4), TX(6019)}; invoke(t98384, NM(942), SITE(64141), t98385, uint32_t(6)); }); });
(void)({ const Value t98386 = p_49036; ({ const Value t98387[] = {S37_49037, Value(56.0), Value(14.5), TX(5423), made(SHAPE(1162), {G.WERKS_156, TX(6019)})}; invoke(t98386, NM(2582), SITE(64142), t98387, uint32_t(5)); }); });
(void)({ const Value t98388 = p_49036; ({ const Value t98389[] = {add(add(TX(5277), get(S37_49037, NM(2583), SITE(64143))), TX(6020)), Value(0.0), Value(21.0), Value(7.6), TX(5644), made(SHAPE(1205), {TX(5720), Value(700.0), Value(60.0)})}; invoke(t98388, NM(39), SITE(64144), t98389, uint32_t(6)); }); });
(void)({ const Value t98390 = p_49036; ({ const Value t98391[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6021), TX(6022), Value(1.4)}; invoke(t98390, NM(298), SITE(64145), t98391, uint32_t(8)); }); });
return undefined;
}
// bend 5649
Value w7013(const Call& c) { (void)c;     Value r_49199 = c[0]; 
return (less(r_49199, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// cell 6566
Value w7109(const Call& c) { (void)c; Value self = c.self;    Value p_49635 = c[0]; Value f3_49636 = c[1]; Value c2_49637 = c[2]; 
(void)({ const Value t100344 = p_49635; ({ const Value t100345[] = {Value((num(({ const Value t100346 = self; ({ const Value t100347[] = {f3_49636}; invoke(t100346, NM(113), SITE(65396), t100347, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_49637}; invoke(t100344, NM(244), SITE(65397), t100345, uint32_t(5)); }); });
return undefined;
}
// function 7002
Value w7149(const Call& c) { (void)c;      
return null;
}
// reach 7838
Value w7234(const Call& c) { Globals& G = *now_; (void)c;     Value i_50262 = c[0]; 
Value l_50263 = ({ const Value t101734 = ({ const Value t101733[] = {i_50262}; call(G.norm_216, undefined, t101733, uint32_t(1)); }); ({ const Value t101735[] = {Value(function(w7235, "", 1, {}, 2))}; invoke(t101734, NM(53), SITE(66732), t101735, uint32_t(1)); }); });
return (truthy(lengthOf(l_50263, SITE(66739))) ? listed({({ const Value t101736 = global(NM(14), SITE(66733)); ({ Arr* t101737 = array(1); spread(t101737, ({ const Value t101738 = l_50263; ({ const Value t101739[] = {Value(function(w7237, "", 1, {}, 2))}; invoke(t101738, NM(16), SITE(66734), t101739, uint32_t(1)); }); })); const Value t101737r = invoke(t101736, NM(251), SITE(66735), t101737->a, uint32_t(t101737->n)); keep(t101737); t101737r; }); }), ({ const Value t101740 = global(NM(14), SITE(66736)); ({ Arr* t101741 = array(1); spread(t101741, ({ const Value t101742 = l_50263; ({ const Value t101743[] = {Value(function(w7238, "", 1, {}, 2))}; invoke(t101742, NM(16), SITE(66737), t101743, uint32_t(1)); }); })); const Value t101741r = invoke(t101740, NM(250), SITE(66738), t101741->a, uint32_t(t101741->n)); keep(t101741); t101741r; }); })}) : null);
}
// tint 8103
Value w7280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50428 = c[0]; Value b_50429 = c[1]; Value f3_50430 = c[2]; 
(void)({ const Value t102139 = get(self, NM(191), SITE(67143)); ({ const Value t102140[] = {Value(function(w7281, "", 2, {a2_50428, b_50429, f3_50430}, 2))}; invoke(t102139, NM(21), SITE(67144), t102140, uint32_t(1)); }); });
return undefined;
}
// r 11917
Value f7576(double n3_51738, Value sd_51735, Value i_51732) { Globals& G = *now_; 
return ({ const Value t104760[] = {sd_51735, Value((2600.0 + n3_51738)), i_51732}; call(G.hash_259, undefined, t104760, uint32_t(3)); });
}
// mirror2 12634
Value w7626(const Call& c) { Globals& G = *now_; (void)c;     Value K_52084 = c[0]; Value a2_52085 = c[1]; Value b_52086 = c[2]; Value y_52087 = c[3]; Value h4_52088 = c[4]; 
return ({ const Value t105660[] = {K_52084, Value(Jmin(num(a2_52085), num(b_52086))), Value(Jmax(num(a2_52085), num(b_52086))), y_52087, Value(Jmax(1.0, num(h4_52088))), Value(Jmax(1.0, (num(h4_52088) / 5.0)))}; call(G.mirrorPx_469, undefined, t105660, uint32_t(6)); });
}
// draw 12980
Value w7664(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52301 = c[0]; Value r_52302 = c[1]; Value s2_52303 = c[2]; 
(void)({ const Value t106046 = P15_52301; ({ const Value t106047[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t106048 = G.TUFF_545; ({ const Value t106049[] = {Value(function(w7665, "", 1, {}, 2))}; invoke(t106048, NM(16), SITE(70255), t106049, uint32_t(1)); }); })}; invoke(t106046, NM(112), SITE(70256), t106047, uint32_t(5)); }); });
(void)({ const Value t106050 = P15_52301; ({ const Value t106051[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_545}; invoke(t106050, NM(112), SITE(70257), t106051, uint32_t(5)); }); });
(void)({ const Value t106052 = P15_52301; ({ const Value t106053[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t106054 = P15_52301; ({ const Value t106055[] = {G.LEAD_550}; invoke(t106054, NM(278), SITE(70258), t106055, uint32_t(1)); }); })}; invoke(t106052, NM(274), SITE(70259), t106053, uint32_t(2)); }); });
(void)({ const Value t106056[] = {P15_52301, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_52303}; call(G.win_556, undefined, t106056, uint32_t(8)); });
(void)({ const Value t106057[] = {P15_52301, Value(42.0), Value(12.0), Value(14.0), G.TUFF_545, G.LEAD_550, add(s2_52303, Value(1.0))}; call(G.apse_559, undefined, t106057, uint32_t(7)); });
(void)({ const Value t106058 = P15_52301; ({ const Value t106059[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_545}; invoke(t106058, NM(112), SITE(70260), t106059, uint32_t(5)); }); });
(void)({ const Value t106060 = P15_52301; ({ const Value t106061[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t106062 = P15_52301; ({ const Value t106063[] = {G.LEAD_550}; invoke(t106062, NM(278), SITE(70261), t106063, uint32_t(1)); }); })}; invoke(t106060, NM(274), SITE(70262), t106061, uint32_t(2)); }); });
(void)({ const Value t106064[] = {P15_52301, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_52303, Value(2.0))}; call(G.win_556, undefined, t106064, uint32_t(8)); });
for (Walk t106065(listed({Value(0.0), Value(9.0)})); t106065.next();) { Value a2_52305 = t106065.now();
{
(void)({ const Value t106066 = P15_52301; ({ const Value t106067[] = {a2_52305, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_545}; invoke(t106066, NM(112), SITE(70263), t106067, uint32_t(5)); }); });
for (Walk t106068(listed({Value(10.0), Value(20.0), Value(30.0)})); t106068.next();) { Value b_52306 = t106068.now();
(void)({ const Value t106069 = P15_52301; ({ const Value t106070[] = {listed({listed({listed({a2_52305, b_52306}), listed({add(a2_52305, Value(8.4)), b_52306})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_52301, NM(264), SITE(70264))))))}; invoke(t106069, NM(275), SITE(70265), t106070, uint32_t(3)); }); });
}
(void)({ const Value t106071 = P15_52301; ({ const Value t106072[] = {add(a2_52305, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_52303, a2_52305), made(SHAPE(451), {Value(1.0), Value(0.2)})}; invoke(t106071, NM(283), SITE(70266), t106072, uint32_t(10)); }); });
(void)({ const Value t106073 = P15_52301; ({ const Value t106074[] = {listed({listed({Value((num(a2_52305) - 0.2)), Value(38.8)}), listed({add(a2_52305, Value(2.1)), Value(45.0)}), listed({add(a2_52305, Value(4.2)), Value(53.0)}), listed({add(a2_52305, Value(6.3)), Value(45.0)}), listed({add(a2_52305, Value(8.6)), Value(38.8)})}), ({ const Value t106075 = P15_52301; ({ const Value t106076[] = {G.LEAD_550}; invoke(t106075, NM(278), SITE(70267), t106076, uint32_t(1)); }); })}; invoke(t106073, NM(274), SITE(70268), t106074, uint32_t(2)); }); });
(void)({ const Value t106077[] = {P15_52301, add(a2_52305, Value(4.2)), Value(53.0)}; call(G.cross_557, undefined, t106077, uint32_t(3)); });
}
}
return undefined;
}
// shop 14359
Value w7834(const Call& c) { Globals& G = *now_; (void)c;     Value K_53073 = c[0]; Value i_53074 = c[1]; Value B13_53075 = c[2]; Value T5_53076 = c[3]; 
Value P15_53077 = get(T5_53076, NM(677), SITE(71567));
(void)({ const Value t108202 = B13_53075; ({ const Value t108203[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t108204[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_53077, undefined, t108204, uint32_t(1)); })}; invoke(t108202, NM(244), SITE(71568), t108203, uint32_t(5)); }); });
(void)({ const Value t108205 = B13_53075; ({ const Value t108206[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t108207[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_53077, undefined, t108207, uint32_t(1)); })}; invoke(t108205, NM(244), SITE(71569), t108206, uint32_t(5)); }); });
(void)({ const Value t108208 = B13_53075; ({ const Value t108209[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t108210 = K_53073; ({ const Value t108211[] = {({ const Value t108212 = K_53073; ({ const Value t108213[] = {({ const Value t108214[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_53077, undefined, t108214, uint32_t(1)); }), G.WARM6_664, Value((0.6 * num(get(get(K_53073, NM(191), SITE(71570)), NM(223), SITE(71571)))))}; invoke(t108212, NM(263), SITE(71572), t108213, uint32_t(3)); }); })}; invoke(t108210, NM(262), SITE(71573), t108211, uint32_t(1)); }); })}; invoke(t108208, NM(244), SITE(71574), t108209, uint32_t(5)); }); });
if (less(get(B13_53075, NM(264), SITE(71575)), Value(5.0), 1)) {
(void)({ const Value t108215 = B13_53075; ({ const Value t108216[] = {({ Arr* t108217 = array(2); t108217->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t108217, ({ const Value t108218 = global(NM(174), SITE(71576)); ({ const Value t108219[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w7835, "", 2, {}, 2))}; invoke(t108218, NM(130), SITE(71577), t108219, uint32_t(2)); }); })); Value{t108217}; }), Value(0.8), Value(0.5)}; invoke(t108215, NM(275), SITE(71578), t108216, uint32_t(3)); }); });
}
(void)({ const Value t108220 = B13_53075; ({ const Value t108221[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t108222[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_53077, undefined, t108222, uint32_t(1)); })}; invoke(t108220, NM(244), SITE(71579), t108221, uint32_t(5)); }); });
(void)({ const Value t108223 = B13_53075; ({ const Value t108224[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t108225[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_53077, undefined, t108225, uint32_t(1)); })}; invoke(t108223, NM(244), SITE(71580), t108224, uint32_t(5)); }); });
if (less(get(B13_53075, NM(264), SITE(71581)), Value(6.0), 1)) {
(void)({ const Value t108226 = B13_53075; ({ const Value t108227[] = {({ const Value t108228 = global(NM(174), SITE(71582)); ({ const Value t108229[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w7836, "", 2, {}, 2))}; invoke(t108228, NM(130), SITE(71583), t108229, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t108226, NM(275), SITE(71584), t108227, uint32_t(3)); }); });
}
(void)({ const Value t108230 = T5_53076; ({ const Value t108231[] = {B13_53075}; invoke(t108230, NM(445), SITE(71585), t108231, uint32_t(1)); }); });
(void)({ const Value t108232 = B13_53075; ({ const Value t108233[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t108234 = K_53073; ({ const Value t108235[] = {({ const Value t108236 = K_53073; ({ const Value t108237[] = {({ const Value t108238[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_53077, undefined, t108238, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K_53073, NM(191), SITE(71586)), NM(223), SITE(71587)))))}; invoke(t108236, NM(263), SITE(71588), t108237, uint32_t(3)); }); })}; invoke(t108234, NM(262), SITE(71589), t108235, uint32_t(1)); }); })}; invoke(t108232, NM(244), SITE(71590), t108233, uint32_t(5)); }); });
(void)({ const Value t108239 = B13_53075; ({ const Value t108240[] = {TX(136), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t108241 = K_53073; ({ const Value t108242[] = {(less(get(get(K_53073, NM(191), SITE(71593)), NM(223), SITE(71594)), Value(0.3), 1) ? get(T5_53076, NM(905), SITE(71591)) : ({ const Value t108243[] = {get(T5_53076, NM(905), SITE(71592))}; call(P15_53077, undefined, t108243, uint32_t(1)); }))}; invoke(t108241, NM(262), SITE(71595), t108242, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108239, NM(39), SITE(71596), t108240, uint32_t(7)); }); });
return undefined;
}
// function 14972
Value w7881(const Call& c) { (void)c;   const Value T5_53317 = c.fn->held_()[0]; const Value K_53315 = c.fn->held_()[1]; const Value i_53316 = c.fn->held_()[2]; const Value P15_53318 = c.fn->held_()[3];  Value q2_53349 = c[0]; 
return Value(({ double t108924 = (f7877(element(q2_53349, 0.0), K_53315, i_53316, P15_53318) + 4.0); Jmax(t108924, ({ Value t108923 = element(q2_53349, 1.0); (num(t108923) - ({ double t108922 = (24.0 + (74.0 * num(({ const Value t108920 = T5_53317; ({ const Value t108921[] = {Value(9.0), Value(Jround(num(element(q2_53349, 0.0))))}; invoke(t108920, NM(157), SITE(72073), t108921, uint32_t(2)); }); })))); (t108922 * num(get(K_53315, NM(357), SITE(72074)))); })); })); }));
}
// town 18643
Value w8150(const Call& c) { (void)c;     Value more7_55185 = c[0]; 
return ({ Obj* t114161 = object(27); t114161->put(NM(448), Value(0.0)); t114161->put(NM(71), Value(3000.0)); t114161->put(NM(503), Value(6.0)); t114161->put(NM(423), listed({Value(380.0), Value(500.0)})); t114161->put(NM(504), Value(2.0)); t114161->put(NM(250), Value(3.5)); t114161->put(NM(441), Value(55.0)); t114161->put(NM(442), Value(26.0)); t114161->put(NM(157), listed({Value(460.0), Value(1700.0)})); t114161->put(NM(463), Value(0.55)); t114161->put(NM(467), Value(6.0)); t114161->put(NM(301), Value(2.6)); t114161->put(NM(438), listed({TX(61)})); t114161->put(NM(129), Value(true)); t114161->put(NM(449), Value(5.0)); t114161->put(NM(375), Value(0.0)); t114161->put(NM(477), Value(array())); t114161->put(NM(391), listed({Value(88.0), Value(96.0), Value(72.0)})); t114161->put(NM(890), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t114161->put(NM(1446), Value(0.3)); t114161->put(NM(364), listed({Value(118.0), Value(110.0), Value(94.0)})); t114161->put(NM(79), listed({Value(0.014), Value(90.0)})); t114161->put(NM(249), Value(0.28)); t114161->put(NM(116), Value(0.5)); t114161->put(NM(1390), Value(0.0)); t114161->put(NM(934), Value(function(w8151, "species", 1, {}, 2))); copyInto(t114161, more7_55185); Value{t114161}; });
}
// function 19389
Value w8195(const Call& c) { (void)c;     Value b_55389 = c[0]; 
return listed({listed({Value((-8.0)), b_55389}), listed({Value((-2.6)), b_55389})});
}
// function 19458
Value w8202(const Call& c) { (void)c;     Value e_55437 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_55437) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_55437)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_55437) * 0.45))), Value(9.5)})});
}
// pinkpipes 19554
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value K_55487 = c[0]; Value q2_55488 = c[1]; Value T5_55489 = c[2]; 
Value P15_55490 = f139(K_55487, T5_55489, undefined); Value l_55491 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t114884 = P15_55490; ({ const Value t114885[] = {listed({l_55491}), get(T5_55489, NM(268), SITE(75975)), Value(Jmax(3.4, (0.5 * num(get(T5_55489, NM(264), SITE(75976))))))}; invoke(t114884, NM(275), SITE(75977), t114885, uint32_t(3)); }); });
(void)({ const Value t114886 = P15_55490; ({ const Value t114887[] = {listed({l_55491}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T5_55489, NM(264), SITE(75978))))))}; invoke(t114886, NM(275), SITE(75979), t114887, uint32_t(3)); }); });
for (Walk t114888(({ const Value t114890 = l_55491; ({ const Value t114891[] = {Value(1.0), Value((-1.0))}; invoke(t114890, NM(231), SITE(75980), t114891, uint32_t(2)); }); })); t114888.next();) { const Value t114889 = listOf(t114888.now()); Value a2_55492 = element(t114889, 0.0); Value b_55493 = element(t114889, 1.0);
(void)({ const Value t114892 = P15_55490; ({ const Value t114893[] = {a2_55492, b_55493, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t114892, NM(261), SITE(75981), t114893, uint32_t(4)); }); });
}
(void)({ const Value t114894 = P15_55490; ({ const Value t114895[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t114894, NM(112), SITE(75982), t114895, uint32_t(5)); }); });
(void)({ const Value t114896 = P15_55490; ({ const Value t114897[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t114896, NM(112), SITE(75983), t114897, uint32_t(5)); }); });
{ double e_55494 = 0.0;
for (; (e_55494 < 4.0); (e_55494 = (e_55494 + 1.0))) {
{
(void)({ const Value t114899 = P15_55490; ({ const Value t114900[] = {Value(((-4.0) + (e_55494 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_55494) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t114899, NM(112), SITE(75984), t114900, uint32_t(6)); }); });
(void)({ const Value t114901 = P15_55490; ({ const Value t114902[] = {listed({listed({listed({Value(((-3.9) + (e_55494 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_55494 * 1.5))), Value(0.7)})})}), get(P15_55490, NM(268), SITE(75985)), Value(0.9)}; invoke(t114901, NM(275), SITE(75986), t114902, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114903[] = {K_55487}; call(G.out_779, undefined, t114903, uint32_t(1)); }))) {
(void)({ const Value t114904 = K_55487; ({ const Value t114905[] = {Value((num(get(q2_55488, NM(78), SITE(75987))) - 0.6)), get(q2_55488, NM(138), SITE(75988)), made(SHAPE(1310), {TX(6736), TX(6736), Value(4.0), TX(6740), TX(719), Value(1.0)})}; invoke(t114904, NM(156), SITE(75989), t114905, uint32_t(3)); }); });
}
return undefined;
}
// combine 19681
Value w8221(const Call& c) { Globals& G = *now_; (void)c;     Value K_55560 = c[0]; Value q2_55561 = c[1]; Value T5_55562 = c[2]; 
Value doy_55563 = ({ const Value t115093[] = {K_55560}; call(G.doyOf_467, undefined, t115093, uint32_t(1)); }); bool on13_55564 = (less(doy_55563, Value(186.0), 1) && less(doy_55563, Value(236.0), 0));
Value g_55565 = ({ const Value t115094[] = {K_55560, Value(70.0), Value(1.5), Value((num(({ const Value t115095 = T5_55562; ({ const Value t115096[] = {Value(1.0)}; invoke(t115095, NM(157), SITE(76126), t115096, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t115094, uint32_t(4)); }); Value X_55566 = ((on13_55564 && less(get(get(K_55560, NM(150), SITE(76130)), NM(519), SITE(76131)), Value(0.3), 0)) ? ({ Value t115097 = get(q2_55561, NM(78), SITE(76127)); add(t115097, get(g_55565, NM(7), SITE(76128))); }) : get(q2_55561, NM(78), SITE(76129))); Value d_55567 = (on13_55564 ? get(g_55565, NM(144), SITE(76132)) : Value(1.0)); const Value t115100 = listOf(({ const Value t115098 = T5_55562; ({ const Value t115099[] = {X_55566}; invoke(t115098, NM(54), SITE(76133), t115099, uint32_t(1)); }); })); Value x_55568 = element(t115100, 0.0); Value y_55569 = element(t115100, 1.0); Value P15_55570 = ({ Value t115102 = ({ Obj* t115101 = object(3); copyInto(t115101, T5_55562); t115101->put(NM(7), x_55568); t115101->put(NM(8), y_55569); Value{t115101}; }); f139(K_55560, t115102, made(SHAPE(210), {d_55567})); }); Value col_55571 = ({ Value t115103 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t115103, Jmod(std::fabs(num(get(q2_55561, NM(140), SITE(76134)))), 3.0)); });
(void)({ const Value t115104 = T5_55562; ({ const Value t115105[] = {x_55568, y_55569, Value(4.0)}; invoke(t115104, NM(340), SITE(76135), t115105, uint32_t(3)); }); });
if (!on13_55564) {
{
(void)({ const Value t115106 = K_55560; ({ const Value t115107[] = {made(SHAPE(461), {TX(1889), get(q2_55561, NM(78), SITE(76136)), Value(1.0), Value(0.0), Value(4.4), TX(6746), Value(0.0), Value(1.0), Value(true)}), get(q2_55561, NM(138), SITE(76137)), get(T5_55562, NM(1470), SITE(76138))}; invoke(t115106, NM(1510), SITE(76139), t115107, uint32_t(3)); }); });
(void)({ const Value t115108 = P15_55570; ({ const Value t115109[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t115108, NM(112), SITE(76140), t115109, uint32_t(5)); }); });
for (Walk t115110(listed({Value((-8.0)), Value((-4.0))})); t115110.next();) { Value a2_55572 = t115110.now();
(void)({ const Value t115111 = P15_55570; ({ const Value t115112[] = {a2_55572, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t115111, NM(261), SITE(76141), t115112, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t115113 = P15_55570; ({ const Value t115114[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_55571}; invoke(t115113, NM(274), SITE(76142), t115114, uint32_t(2)); }); });
(void)({ const Value t115115 = P15_55570; ({ const Value t115116[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t115115, NM(112), SITE(76143), t115116, uint32_t(5)); }); });
(void)({ const Value t115117 = P15_55570; ({ const Value t115118[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t115117, NM(261), SITE(76144), t115118, uint32_t(4)); }); });
(void)({ const Value t115119 = P15_55570; ({ const Value t115120[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t115119, NM(261), SITE(76145), t115120, uint32_t(4)); }); });
(void)({ const Value t115121 = P15_55570; ({ const Value t115122[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t115121, NM(261), SITE(76146), t115122, uint32_t(4)); }); });
(void)({ const Value t115123 = P15_55570; ({ const Value t115124[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t115123, NM(274), SITE(76147), t115124, uint32_t(2)); }); });
(void)({ const Value t115125 = P15_55570; ({ const Value t115126[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t115125, NM(261), SITE(76148), t115126, uint32_t(4)); }); });
{ double e_55573 = 0.0;
for (; (e_55573 < 3.0); (e_55573 = (e_55573 + 1.0))) {
{
double u_55574 = ({ double t115129 = (num(get(K_55560, NM(153), SITE(76149))) * 2.0); (t115129 + (({ double t115128 = e_55573; (t115128 * G.TAU7_457); }) / 3.0)); });
(void)({ const Value t115130 = P15_55570; ({ const Value t115131[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_55574) * 0.75))), Value((1.1 + (std::sin(u_55574) * 0.75)))})})}), get(P15_55570, NM(268), SITE(76150)), Value(1.0)}; invoke(t115130, NM(275), SITE(76151), t115131, uint32_t(3)); }); });
}
} }
{ double e_55575 = 0.0;
for (; (e_55575 < 7.0); (e_55575 = (e_55575 + 1.0))) {
{
Value u_55576 = ({ Value t115133 = get(K_55560, NM(153), SITE(76152)); f61(t115133, 0.4, e_55575, Value(7.0), undefined); });
(void)({ Value t115144 = get(K_55560, NM(159), SITE(76153)); Value t115145 = ({ const Value t115134 = P15_55570; ({ const Value t115135[] = {Value(((-4.0) - (num(u_55576) * 7.0)))}; invoke(t115134, NM(113), SITE(76154), t115135, uint32_t(1)); }); }); Value t115146 = ({ const Value t115136 = P15_55570; ({ const Value t115137[] = {Value((1.0 + (num(u_55576) * 1.6)))}; invoke(t115136, NM(270), SITE(76155), t115137, uint32_t(1)); }); }); double t115147 = ({ double t115138 = (0.3 + (1.5 * num(u_55576))); (t115138 * num(get(T5_55562, NM(264), SITE(76156)))); }); Value t115148 = ({ const Value t115139 = K_55560; ({ const Value t115140[] = {get(get(K_55560, NM(191), SITE(76157)), NM(302), SITE(76158)), ({ const Value t115141 = get(K_55560, NM(191), SITE(76159)); ({ const Value t115142[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t115141, NM(296), SITE(76160), t115142, uint32_t(1)); }); }), Value(0.7)}; invoke(t115139, NM(263), SITE(76161), t115140, uint32_t(3)); }); }); double t115149 = ({ double t115143 = (0.3 * (1.0 - num(u_55576))); (t115143 * Jmin(1.0, (num(u_55576) * 8.0))); }); f69(t115144, t115145, t115146, t115147, t115148, Value(t115149), Value(e_55575)); });
}
} }
return undefined;
}
// quick 22693
Value w8368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_56077 = c[0]; 
return ((equal(how_56077, Value(G.LONG2_941)) && !truthy(({ Value t116142 = get(get(self, NM(1192), SITE(76649)), NM(2754), SITE(76650)); element(t116142, G.LONG2_941); }))) ? Value((less(({ const Value t116141 = self; invoke(t116141, NM(1305), SITE(76648), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_942 : G.SHORT4_940)) : how_56077);
}
// yard 22711
Value w8370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_56084 = c[0]; Value z_56085 = c[1]; 
(void)({ const Value t116170 = g_56084; Value t116169 = get(t116170, NM(50), SITE(76674)); if (t116169.none()) { t116169 = get(g_56084, NM(136), SITE(76676)); set(t116170, NM(50), t116169, SITE(76675)); } t116169; });
return ({ const Value t116171 = self; ({ const Value t116172[] = {made(SHAPE(1369), {get(g_56084, NM(163), SITE(76677)), get(g_56084, NM(59), SITE(76678)), get(g_56084, NM(50), SITE(76679)), get(g_56084, NM(78), SITE(76680)), Value(0.0), Value(1.0), z_56085}), ({ const Value t116173 = self; ({ const Value t116174[] = {({ const Value t116175[] = {get(get(self, NM(1192), SITE(76681)), NM(2754), SITE(76682)), ({ const Value t116176 = self; invoke(t116176, NM(1305), SITE(76683), nullptr, uint32_t(0)); })}; call(G.pickWay_944, undefined, t116175, uint32_t(2)); })}; invoke(t116173, NM(1357), SITE(76684), t116174, uint32_t(1)); }); }), TX(2931)}; invoke(t116171, NM(2750), SITE(76685), t116172, uint32_t(3)); }); });
}
// hear 23541
Value w8434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56365 = c[0]; 
Value T5_56366 = get(self, NM(561), SITE(77535)); Value t_56367 = get(T5_56366, NM(153), SITE(77536));
if ((less(t_56367, get(self, NM(1973), SITE(77537)), 3) && ((num(t_56367) - num(get(self, NM(1973), SITE(77538)))) < 0.095))) {
return undefined;
}
(void)({ const Value t116970 = t_56367; set(self, NM(1973), t116970, SITE(77539)); t116970; });
Value L3_56368 = get(T5_56366, NM(203), SITE(77540)); Value S37_56369 = get(self, NM(2783), SITE(77541)); Value gone2_56371 = Value(array());
for (Walk t116971(S37_56369); t116971.next();) { const Value t116972 = listOf(t116971.now()); Value o_56375 = element(t116972, 0.0); Value id_56376 = element(t116972, 1.0);
if (truthy(({ const Value t116979 = ({ const Value t116976 = ({ const bool t116975 = !truthy(({ const Value t116973 = L3_56368; ({ const Value t116974[] = {o_56375}; invoke(t116973, NM(305), SITE(77542), t116974, uint32_t(1)); }); })); t116975 ? Value(t116975) : get(o_56375, NM(552), SITE(77543)); }); truthy(t116976) ? t116976 : Value(!truthy(get(o_56375, NM(943), SITE(77544)))); }); truthy(t116979) ? t116979 : Value(({ double t116978 = std::fabs(({ Value t116977 = get(o_56375, NM(78), SITE(77545)); (num(t116977) - num(get(T5_56366, NM(78), SITE(77546)))); })); (t116978 > (f8435(o_56375) * 1.06)); })); }))) {
{
(void)({ const Value t116980 = S37_56369; ({ const Value t116981[] = {o_56375}; invoke(t116980, NM(527), SITE(77547), t116981, uint32_t(1)); }); });
(void)({ const Value t116982 = gone2_56371; ({ const Value t116983[] = {id_56376}; invoke(t116982, NM(2), SITE(77548), t116983, uint32_t(1)); }); });
}
}
}
Value want_56372 = ({ const Value t116986 = ({ const Value t116984 = L3_56368; ({ const Value t116985[] = {Value(function(w8436, "", 1, {S37_56369, T5_56366}, 2))}; invoke(t116984, NM(53), SITE(77549), t116985, uint32_t(1)); }); }); ({ const Value t116987[] = {Value(function(w8437, "", 2, {T5_56366}, 2))}; invoke(t116986, NM(68), SITE(77550), t116987, uint32_t(1)); }); });
for (Walk t116988(want_56372); t116988.next();) { Value o_56380 = t116988.now();
{
Value used_56381 = ({ const Value t116989[] = {({ Arr* t116990 = array(3); spread(t116990, ({ const Value t116991 = S37_56369; invoke(t116991, NM(1329), SITE(77551), nullptr, uint32_t(0)); })); spread(t116990, gone2_56371); spread(t116990, ({ const Value t116992 = get(self, NM(1001), SITE(77552)); ({ const Value t116993[] = {Value(function(w8438, "", 1, {}, 2))}; invoke(t116992, NM(16), SITE(77553), t116993, uint32_t(1)); }); })); Value{t116990}; })}; construct(global(NM(482), SITE(77554)), t116989, uint32_t(1)); });
Value id_56382 = ({ const Value t116994 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t116995[] = {Value(function(w8439, "", 1, {used_56381}, 2))}; invoke(t116994, NM(380), SITE(77555), t116995, uint32_t(1)); }); });
if (truthy(({ const bool t116996 = !truthy(id_56382); !t116996 ? Value(t116996) : get(o_56380, NM(619), SITE(77556)); }))) {
{
Value b_56385 = element(({ const Value t117001 = ({ const Value t116999 = ({ Arr* t116997 = array(1); spread(t116997, ({ const Value t116998 = S37_56369; invoke(t116998, NM(468), SITE(77557), nullptr, uint32_t(0)); })); Value{t116997}; }); ({ const Value t117000[] = {Value(function(w8440, "", 1, {}, 2))}; invoke(t116999, NM(53), SITE(77558), t117000, uint32_t(1)); }); }); ({ const Value t117002[] = {Value(function(w8441, "", 2, {T5_56366}, 2))}; invoke(t117001, NM(68), SITE(77559), t117002, uint32_t(1)); }); }), 0.0);
if (truthy(b_56385)) {
{
(void)({ const Value t117003 = gone2_56371; ({ const Value t117004[] = {({ const Value t117005 = S37_56369; ({ const Value t117006[] = {b_56385}; invoke(t117005, NM(196), SITE(77560), t117006, uint32_t(1)); }); })}; invoke(t117003, NM(2), SITE(77561), t117004, uint32_t(1)); }); });
(void)({ const Value t117007 = S37_56369; ({ const Value t117008[] = {b_56385}; invoke(t117007, NM(527), SITE(77562), t117008, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_56382)) {
(void)({ const Value t117009 = S37_56369; ({ const Value t117010[] = {o_56380, id_56382}; invoke(t117009, NM(199), SITE(77563), t117010, uint32_t(2)); }); });
}
}
}
(void)({ const Value t117013 = ({ const Value t117011 = get(self, NM(1001), SITE(77564)); ({ const Value t117012[] = {Value(function(w8442, "", 1, {}, 2))}; invoke(t117011, NM(53), SITE(77565), t117012, uint32_t(1)); }); }); set(self, NM(1001), t117013, SITE(77566)); t117013; });
for (Walk t117014(gone2_56371); t117014.next();) { Value id_56390 = t117014.now();
(void)({ const Value t117015 = get(self, NM(1001), SITE(77567)); ({ const Value t117016[] = {made(SHAPE(1381), {id_56390, Value(3.0)})}; invoke(t117015, NM(2), SITE(77568), t117016, uint32_t(1)); }); });
}
Value out10_56373 = Value(array());
for (Walk t117017(S37_56369); t117017.next();) { const Value t117018 = listOf(t117017.now()); Value o_56391 = element(t117018, 0.0); Value id_56392 = element(t117018, 1.0);
{
double full_56393 = ({ Value t117019 = get(o_56391, NM(635), SITE(77569)); (num(t117019) / Jmax(5.0, num(get(o_56391, NM(187), SITE(77570))))); }); Value pull2_56394 = ({ Value t117022 = ({ const Value t117020 = get(o_56391, NM(125), SITE(77571)); truthy(t117020) ? t117020 : Value(0.0); }); add(t117022, Value((full_56393 * Jpow(({ Value t117021 = get(o_56391, NM(187), SITE(77572)); (num(t117021) / num(get(o_56391, NM(13), SITE(77573)))); }), 3.0)))); });
(void)({ const Value t117023 = out10_56373; ({ const Value t117024[] = {made(SHAPE(1382), {id_56392, get(o_56391, NM(943), SITE(77574)), Value(({ Value t117025 = get(o_56391, NM(78), SITE(77575)); (num(t117025) - num(get(T5_56366, NM(78), SITE(77576)))); })), ({ const Value t117026 = get(T5_56366, NM(1366), SITE(77577)); ({ const Value t117027[] = {o_56391}; invoke(t117026, NM(114), SITE(77578), t117027, uint32_t(1)); }); }), Value(({ Value t117028 = get(o_56391, NM(187), SITE(77579)); (num(t117028) * num(get(o_56391, NM(144), SITE(77580)))); })), (truthy(get(o_56391, NM(619), SITE(77581))) ? Value(1.0) : ({ const Value t117029[] = {Value((num(pull2_56394) / full_56393)), Value(0.04), Value(1.0)}; call(G.clamp4_255, undefined, t117029, uint32_t(3)); }))})}; invoke(t117023, NM(2), SITE(77582), t117024, uint32_t(1)); }); });
}
}
for (Walk t117030(get(self, NM(1001), SITE(77583))); t117030.next();) { Value q2_56395 = t117030.now();
(void)({ const Value t117031 = out10_56373; ({ const Value t117032[] = {made(SHAPE(1382), {get(q2_56395, NM(50), SITE(77584)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t117031, NM(2), SITE(77585), t117032, uint32_t(1)); }); });
}
(void)({ const Value t117033 = self; ({ const Value t117034[] = {out10_56373, t_56367}; invoke(t117033, NM(486), SITE(77586), t117034, uint32_t(2)); }); });
(void)({ const Value t117035 = out10_56373; set(T5_56366, NM(217), t117035, SITE(77587)); t117035; });
(void)({ st4_56365; undefined; });
return undefined;
}
// secs 24342
Value w8512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56750 = c[0]; Value dz_56751 = c[1]; 
return ({ Value t117967 = ({ const Value t117964 = self; ({ const Value t117965[] = {o_56750, dz_56751}; invoke(t117964, NM(575), SITE(78607), t117965, uint32_t(2)); }); }); add(t117967, ({ const Value t117966[] = {o_56750}; call(G.tailOf_1007, undefined, t117966, uint32_t(1)); })); });
}
// back_ 25680
Value w8637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57472 = c[0]; 
return ({ Value t119959 = ({ Value t119957 = ({ Value t119956 = get(self, NM(78), SITE(80608)); add(t119956, Value((num(({ Value t119955 = get(self, NM(59), SITE(80609)); add(t119955, get(o_57472, NM(59), SITE(80610))); })) / 2.0))); }); add(t119957, Value(G.CLEAR2_1042)); }); add(t119959, Value((truthy(({ const Value t119958[] = {o_57472}; call(G.two2_843, undefined, t119958, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// shove 27062
Value w8750(const Call& c) { (void)c;     Value t_57969 = c[0]; 
return made(SHAPE(1447), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// fill 27070
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value t_57973 = c[0]; 
return made(SHAPE(1449), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t121642[] = {Value((num(t_57973) * 0.5))}; call(G.sin2_1065, undefined, t121642, uint32_t(1)); }))))});
}
// fits 31309
Value w8899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_58445 = c[0]; Value side7_58446 = c[1]; 
Value w_58447 = get(self, NM(4), SITE(82913)); Value R4_58448 = ({ Value t122421 = get(G.BAY_1191, NM(370), SITE(82914)); add(t122421, get(G.BAY_1191, NM(361), SITE(82915))); }); Value c2_58449 = ({ const Value t122422 = w_58447; ({ const Value t122423[] = {X_58445}; invoke(t122422, NM(117), SITE(82916), t122423, uint32_t(1)); }); });
if (truthy(({ const Value t122429 = ({ const Value t122426 = ({ const Value t122425 = ({ const Value t122424 = get(w_58447, NM(122), SITE(82917)); truthy(t122424) ? t122424 : get(self, NM(350), SITE(82918)); }); truthy(t122425) ? t122425 : Value(((num(X_58445) - num(get(c2_58449, NM(128), SITE(82919)))) < 400.0)); }); truthy(t122426) ? t122426 : Value(((num(get(c2_58449, NM(76), SITE(82920))) - num(X_58445)) < 400.0)); }); truthy(t122429) ? t122429 : ({ const Value t122427 = self; ({ const Value t122428[] = {X_58445, side7_58446, add(R4_58448, Value(25.0))}; invoke(t122427, NM(409), SITE(82921), t122428, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_58450 = ({ const Value t122430 = w_58447; ({ const Value t122431[] = {X_58445}; invoke(t122430, NM(146), SITE(82922), t122431, uint32_t(1)); }); });
if (truthy(({ const Value t122436 = ({ const Value t122433 = ({ const bool t122432 = (less(get(q2_58450, NM(534), SITE(82923)), Value(0.02), 1) || less(get(q2_58450, NM(145), SITE(82924)), Value(2.1), 1)); t122432 ? Value(t122432) : get(get(c2_58449, NM(120), SITE(82925)), NM(129), SITE(82926)); }); truthy(t122433) ? t122433 : get(get(c2_58449, NM(120), SITE(82927)), NM(158), SITE(82928)); }); truthy(t122436) ? t122436 : Value((std::fabs(num(element(({ const Value t122434 = c2_58449; ({ const Value t122435[] = {Value((num(X_58445) - num(get(c2_58449, NM(128), SITE(82929)))))}; invoke(t122434, NM(464), SITE(82930), t122435, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t122437(({ const Value t122438 = w_58447; ({ const Value t122439[] = {Value((num(X_58445) - 300.0)), add(X_58445, Value(300.0))}; invoke(t122438, NM(75), SITE(82931), t122439, uint32_t(2)); }); })); t122437.next();) { Value i_58451 = t122437.now();
if ((((((((equal(get(i_58451, NM(57), SITE(82932)), TX(204)) && less(get(i_58451, NM(138), SITE(82933)), Value(130.0), 0)) || equal(get(i_58451, NM(57), SITE(82934)), TX(208))) && less(side7_58446, Value(0.0), 0)) && ({ double t122440 = std::fabs((num(get(i_58451, NM(78), SITE(82935))) - num(X_58445))); less(Value(t122440), add(R4_58448, Value(30.0)), 0); })) || ((((equal(get(i_58451, NM(57), SITE(82936)), TX(228)) || equal(get(i_58451, NM(57), SITE(82937)), TX(208))) || equal(get(i_58451, NM(57), SITE(82938)), TX(205))) || equal(get(i_58451, NM(57), SITE(82939)), TX(207))) && ({ double t122441 = std::fabs((num(get(i_58451, NM(78), SITE(82940))) - num(X_58445))); less(Value(t122441), add(R4_58448, Value(8.0)), 0); }))) || (equal(get(i_58451, NM(57), SITE(82941)), TX(65)) && ({ double t122442 = std::fabs(((num(get(i_58451, NM(78), SITE(82942))) - 45.0) - num(X_58445))); less(Value(t122442), add(R4_58448, Value(8.0)), 0); }))) || (equal(get(i_58451, NM(57), SITE(82943)), TX(48)) && ({ double t122443 = std::fabs(((num(get(i_58451, NM(78), SITE(82944))) - 130.0) - num(X_58445))); less(Value(t122443), add(R4_58448, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t122444(({ const Value t122445 = w_58447; ({ const Value t122446[] = {X_58445, add(X_58445, Value(2300.0))}; invoke(t122445, NM(75), SITE(82945), t122446, uint32_t(2)); }); })); t122444.next();) { Value i_58452 = t122444.now();
if (truthy(({ const Value t122448 = (equal(get(i_58452, NM(57), SITE(82948)), TX(41)) ? ({ const Value t122447[] = {get(w_58447, NM(79), SITE(82946))}; call(G.boardsOf_815, undefined, t122447, uint32_t(1)); }) : (equal(get(i_58452, NM(57), SITE(82947)), TX(42)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t122449[] = {Value(function(w8900, "", 1, {i_58452, X_58445, R4_58448}, 2))}; invoke(t122448, NM(56), SITE(82949), t122449, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t122450 = w_58447; ({ const Value t122451[] = {Value((num(X_58445) - 60.0)), add(X_58445, Value(460.0))}; invoke(t122450, NM(431), SITE(82950), t122451, uint32_t(2)); }); }), SITE(82951)))) {
return Value(false);
}
for (Walk t122452(listed({Value((-num(R4_58448))), Value(((-num(R4_58448)) / 2.0)), Value(0.0), Value((num(R4_58448) / 2.0)), R4_58448})); t122452.next();) { Value e_58454 = t122452.now();
{
Value s2_58455 = add(X_58445, e_58454); Value H6_58456 = ({ const Value t122453 = w_58447; ({ const Value t122454[] = {s2_58455}; invoke(t122453, NM(42), SITE(82952), t122454, uint32_t(1)); }); }); Value p_58457 = ({ const Value t122455 = w_58447; ({ const Value t122456[] = {s2_58455}; invoke(t122455, NM(146), SITE(82953), t122456, uint32_t(1)); }); });
if (truthy(({ const bool t122465 = (({ Value t122457 = get(p_58457, NM(50), SITE(82954)); !equal(t122457, get(q2_58450, NM(50), SITE(82955))); }) || (std::fabs(({ Value t122462 = ({ const Value t122458 = w_58447; ({ const Value t122459[] = {add(s2_58455, Value(5.0))}; invoke(t122458, NM(42), SITE(82956), t122459, uint32_t(1)); }); }); (num(t122462) - num(({ const Value t122460 = w_58447; ({ const Value t122461[] = {Value((num(s2_58455) - 5.0))}; invoke(t122460, NM(42), SITE(82957), t122461, uint32_t(1)); }); }))); })) > 0.7)); t122465 ? Value(t122465) : ({ const Value t122463 = self; ({ const Value t122464[] = {s2_58455, side7_58446}; invoke(t122463, NM(519), SITE(82958), t122464, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t122466(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t122466.next();) { const Value t122467 = listOf(t122466.now()); Value z_58458 = element(t122467, 0.0); Value up6_58459 = element(t122467, 1.0);
if (less(Value(std::fabs((num(H6_58456) - num(({ const Value t122468 = self; ({ const Value t122469[] = {s2_58455, z_58458, side7_58446}; invoke(t122468, NM(391), SITE(82959), t122469, uint32_t(3)); }); }))))), up6_58459, 1)) {
return Value(false);
}
}
for (Walk t122470(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t122470.next();) { Value d_58460 = t122470.now();
if (truthy(({ const Value t122471 = self; ({ const Value t122472[] = {Value(std::floor(({ Value t122473 = add(s2_58455, d_58460); (num(t122473) / G.STEP3_1194); }))), side7_58446}; invoke(t122471, NM(131), SITE(82960), t122472, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t122479 = less(side7_58446, Value(0.0), 0); !t122479 ? Value(t122479) : ({ Value t122475; t122475 = lengthOf(({ const Value t122476 = get(self, NM(79), SITE(82961)); const Value t122477 = get(t122476, NM(1390), SITE(82962)); if (t122477.none()) goto L122474; ({ const Value t122478[] = {Value(((num(X_58445) - num(R4_58448)) - 5.0)), add(add(X_58445, R4_58448), Value(5.0))}; call(t122477, t122476, t122478, uint32_t(2)); }); }), SITE(82963)); L122474: t122475; }); }))) {
return Value(false);
}
return Value(true);
}
// function 33206
Value w9069(const Call& c) { (void)c;   const Value x_59141 = c.fn->held_()[0]; const Value len2_59120 = c.fn->held_()[1]; const Value l_59126 = c.fn->held_()[2];  Value g_59142 = c[0]; 
return ({ const bool t124594 = (equal(get(g_59142, NM(548), SITE(84324)), TX(1036)) && !truthy(get(g_59142, NM(968), SITE(84325)))); !t124594 ? Value(t124594) : ({ const bool t124593 = ({ double t124590 = std::fabs((num(get(g_59142, NM(954), SITE(84326))) - num(x_59141))); (t124590 < ((num(add(get(g_59142, NM(59), SITE(84327)), len2_59120)) / 2.0) + 0.6)); }); t124593 ? Value(t124593) : ({ const Value t124591 = l_59126; ({ const Value t124592[] = {Value(function(w9070, "", 1, {x_59141}, 2))}; invoke(t124591, NM(56), SITE(84328), t124592, uint32_t(1)); }); }); }); });
}
// function 33206
Value w9070(const Call& c) { (void)c;   const Value x_59141 = c.fn->held_()[0];  const Value t124595 = listOf(c[0]); Value s2_59143 = element(t124595, 0.0); 
return Value(less(s2_59143, x_59141, 1));
}
// steps 33852
Value w9106(const Call& c) { (void)c;     Value who4_59315 = c[0]; Value list5_59316 = c[1]; Value t125177 = c[2]; if (t125177.undef()) t125177 = Value(object()); Value o_59317 = t125177; 
return Value(function(w9107, "", 1, {who4_59315, o_59317, list5_59316}, 0));
}
// function 34068
Value w9141(const Call& c) { (void)c;   const Value S37_59415 = c.fn->held_()[0]; const Value who4_59416 = c.fn->held_()[1]; const Value from3_59418 = c.fn->held_()[2]; const Value gap3_59419 = c.fn->held_()[3];  Value __59420 = c[0]; Value i_59421 = c[1]; 
Value a2_59422 = ({ const Value t125728 = S37_59415; ({ const Value t125729[] = {(truthy(({ const Value t125733 = global(NM(174), SITE(85366)); ({ const Value t125734[] = {who4_59416}; invoke(t125733, NM(1501), SITE(85367), t125734, uint32_t(1)); }); })) ? ({ const Value t125730 = S37_59415; ({ const Value t125731[] = {who4_59416}; invoke(t125730, NM(959), SITE(85365), t125731, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_59416)), TX(125)) ? ({ const Value t125732[] = {S37_59415, i_59421}; call(who4_59416, undefined, t125732, uint32_t(2)); }) : who4_59416)), from3_59418}; invoke(t125728, NM(960), SITE(85368), t125729, uint32_t(2)); }); });
(void)({ const Value t125735 = a2_59422; const Value t125737 = get(t125735, NM(7), SITE(85369)); const double t125738 = (num(t125737) - ((num(get(a2_59422, NM(144), SITE(85370))) * num(i_59421)) * num(gap3_59419))); set(t125735, NM(7), Value(t125738), SITE(85371)); t125738; });
return a2_59422;
}
// still 39830
Value w9284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t128203 = ({ 0.0; undefined; }); set(self, NM(141), t128203, SITE(87170)); t128203; });
(void)({ const bool t128204 = false; set(self, NM(361), Value(t128204), SITE(87171)); t128204; });
(void)({ const Value t128205 = null; set(self, NM(1024), t128205, SITE(87172)); t128205; });
return undefined;
}
// all 40444
Value w9359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_60095 = Value(array());
for (Walk t129111(get(self, NM(2926), SITE(88003))); t129111.next();) { Value S37_60096 = t129111.now();
(void)({ const Value t129112 = l_60095; ({ Arr* t129113 = array(1); spread(t129113, get(S37_60096, NM(203), SITE(88004))); const Value t129113r = invoke(t129112, NM(2), SITE(88005), t129113->a, uint32_t(t129113->n)); keep(t129113); t129113r; }); });
}
if (truthy(get(self, NM(2929), SITE(88006)))) {
(void)({ const Value t129114 = l_60095; ({ Arr* t129115 = array(1); spread(t129115, get(get(self, NM(2929), SITE(88007)), NM(203), SITE(88008))); const Value t129115r = invoke(t129114, NM(2), SITE(88009), t129115->a, uint32_t(t129115->n)); keep(t129115); t129115r; }); });
}
return l_60095;
}
// clear 40460
Value w9366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t129128(({ Arr* t129129 = array(1); spread(t129129, get(self, NM(2926), SITE(88031))); Value{t129129}; })); t129128.next();) { Value S37_60100 = t129128.now();
(void)({ const Value t129130 = self; ({ const Value t129131[] = {S37_60100}; invoke(t129130, NM(76), SITE(88032), t129131, uint32_t(1)); }); });
}
(void)({ const Value t129133 = ({ const Value t129132 = null; set(self, NM(445), t129132, SITE(88033)); t129132; }); set(self, NM(2929), t129133, SITE(88034)); t129133; });
(void)({ const Value t129134 = Value(array()); set(self, NM(12), t129134, SITE(88035)); t129134; });
(void)({ const Value t129135 = get(self, NM(2923), SITE(88036)); invoke(t129135, NM(198), SITE(88037), nullptr, uint32_t(0)); });
(void)({ const double t129136 = 0.0; set(get(self, NM(964), SITE(88038)), NM(55), Value(t129136), SITE(88039)); t129136; });
return undefined;
}
// spot 40570
Value w9393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60175 = c[0]; 
if ((({ Value t129345 = get(p_60175, NM(1005), SITE(88228)); !equal(t129345, ({ 0.0; undefined; })); }) && !(({ Value t129346 = get(p_60175, NM(1005), SITE(88229)); less(t129346, add(element(get(self, NM(347), SITE(88230)), 0.0), Value(1.0)), 1); }) && ({ Value t129347 = get(p_60175, NM(1005), SITE(88231)); less(t129347, Value((num(element(get(self, NM(347), SITE(88232)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_60175, NM(942), SITE(88233)), TX(754))) {
{
Value F6_60190 = ({ const Value t129349 = ({ const Value t129348 = get(self, NM(1580), SITE(88234)); truthy(t129348) ? t129348 : Value(array()); }); ({ const Value t129350[] = {Value(function(w9394, "", 1, {self}, 2))}; invoke(t129349, NM(53), SITE(88235), t129350, uint32_t(1)); }); });
return (({ Value t129351 = lengthOf(F6_60190, SITE(88237)); less(t129351, Value((truthy(get(self, NM(1799), SITE(88238))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1529), {get(element(F6_60190, 0.0), NM(7), SITE(88236)), Value(25.2), Value(0.0), TX(754)}) : null);
}
}
Box* zn_60176 = box((truthy(({ const Value t129356 = global(NM(174), SITE(88244)); ({ const Value t129357[] = {get(p_60175, NM(942), SITE(88245))}; invoke(t129356, NM(1501), SITE(88246), t129357, uint32_t(1)); }); })) ? ({ Value t129354 = get(p_60175, NM(942), SITE(88239)); element(t129354, double(i32(({ Value t129353 = ({ const Value t129352 = self; invoke(t129352, NM(1305), SITE(88240), nullptr, uint32_t(0)); }); (num(t129353) * num(lengthOf(get(p_60175, NM(942), SITE(88241)), SITE(88242)))); })) | i32(0.0))); }) : ({ const Value t129355 = get(p_60175, NM(942), SITE(88243)); truthy(t129355) ? t129355 : TX(71); })));
Value w_60177 = ({ const Value t129358 = get(p_60175, NM(4), SITE(88247)); truthy(t129358) ? t129358 : Value(2.4); });
if ((((equal(zn_60176->v, TX(753)) && !equal(get(get(self, NM(969), SITE(88248)), NM(57), SITE(88249)), TX(42))) && ({ Value t129359 = element(get(self, NM(347), SITE(88250)), 0.0); less(t129359, Value(((-12.0) - num(w_60177))), 1); })) && ({ Value t129360 = element(get(self, NM(347), SITE(88251)), 1.0); less(t129360, add(Value(18.0), w_60177), 0); }))) {
(void)(zn_60176->v = TX(763));
}
if (equal(zn_60176->v, TX(772))) {
(void)(zn_60176->v = TX(763));
}
Value z_60178 = ((equal(zn_60176->v, TX(792)) && equal(get(get(self, NM(969), SITE(88253)), NM(57), SITE(88254)), TX(42))) ? Value(22.9) : ({ const Value t129362 = ({ Value t129361 = G.Z2_1411; element(t129361, zn_60176->v); }); !t129362.none() ? t129362 : get(G.Z2_1411, NM(141), SITE(88252)); })); Value E2_60179 = get(self, NM(846), SITE(88255)); double near13_60180 = (truthy(E2_60179) ? ({ Value t129363 = add(z_60178, get(E2_60179, NM(313), SITE(88256))); (num(t129363) / num(add(Value(21.5), get(E2_60179, NM(313), SITE(88257))))); }) : 1.0); const Value t129366 = listOf(({ const Value t129364 = get(self, NM(347), SITE(88258)); ({ const Value t129365[] = {Value(function(w9395, "", 1, {E2_60179, Value(near13_60180)}, 2))}; invoke(t129364, NM(16), SITE(88259), t129365, uint32_t(1)); }); })); Value a2_60181 = element(t129366, 0.0); Value b_60182 = element(t129366, 1.0); Value P15_60183 = get(self, NM(969), SITE(88260)); Value R4_60184 = (equal(get(P15_60183, NM(57), SITE(88261)), TX(42)) ? made(SHAPE(1530), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1531), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t129368 = listOf(({ const Value t129367 = element(R4_60184, zn_60176->v); truthy(t129367) ? t129367 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_60185 = element(t129368, 0.0); Value hi_60186 = element(t129368, 1.0); Value A3_60187 = ({ const Value t129369[] = {lo_60185, add(add(a2_60181, Value((num(w_60177) / 2.0))), Value(0.6))}; call(G.max8_1404, undefined, t129369, uint32_t(2)); }); Value B13_60188 = ({ const Value t129370[] = {hi_60186, Value(((num(b_60182) - (num(w_60177) / 2.0)) - 0.6))}; call(G.min8_1403, undefined, t129370, uint32_t(2)); });
if (less(B13_60188, A3_60187, 0)) {
return (truthy(get(p_60175, NM(945), SITE(88262))) ? made(SHAPE(1529), {({ const Value t129371[] = {Value((num(add(a2_60181, b_60182)) / 2.0)), lo_60185, hi_60186}; call(G.clamp6_1409, undefined, t129371, uint32_t(3)); }), z_60178, Value(0.0), zn_60176->v}) : null);
}
Value best2_60189 = null;
{ double n3_60193 = 0.0;
for (; (n3_60193 < 48.0); (n3_60193 = (n3_60193 + 1.0))) {
{
Value x_60194 = add(A3_60187, Value(({ double t129374 = (num(B13_60188) - num(A3_60187)); (t129374 * num(({ const Value t129373 = self; invoke(t129373, NM(1305), SITE(88263), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_60176->v, TX(753)) && !equal(get(P15_60183, NM(57), SITE(88264)), TX(42))) && less(x_60194, Value((-11.0)), 1)) && less(x_60194, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t129379 = ({ const bool t129375 = equal(zn_60176->v, TX(772)); !t129375 ? Value(t129375) : get(self, NM(886), SITE(88265)); }); !truthy(t129379) ? t129379 : Value(({ Value t129378 = ({ const Value t129376[] = {Value((num(x_60194) - num(get(get(self, NM(886), SITE(88266)), NM(7), SITE(88267)))))}; call(G.abs7_1405, undefined, t129376, uint32_t(1)); }); less(t129378, Value(({ double t129377 = (num(get(get(self, NM(886), SITE(88268)), NM(59), SITE(88269))) / 2.0); (t129377 + (num(w_60177) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_60176->v, TX(1181)) || equal(zn_60176->v, TX(71))) && ({ Value t129382 = ({ const Value t129380[] = {Value((num(x_60194) - num(({ const Value t129381 = get(P15_60183, NM(899), SITE(88270)); !t129381.none() ? t129381 : Value(99.0); }))))}; call(G.abs7_1405, undefined, t129380, uint32_t(1)); }); less(t129382, Value(((num(w_60177) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t129383 = get(self, NM(2926), SITE(88271)); ({ const Value t129384[] = {Value(function(w9396, "", 1, {Value(reinterpret_cast<uint64_t>(zn_60176), 0), x_60194, w_60177}, 2))}; invoke(t129383, NM(56), SITE(88272), t129384, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t129385 = self; ({ const Value t129386[] = {x_60194, z_60178, w_60177, Value((n3_60193 > 43.0))}; invoke(t129385, NM(2932), SITE(88273), t129386, uint32_t(4)); }); }))) {
continue;
}
Value cover3_60195 = ({ const Value t129387 = self; ({ const Value t129388[] = {x_60194, z_60178, Value(((equal(get(p_60175, NM(157), SITE(88274)), Value(0.0)) && less(w_60177, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t129387, NM(2933), SITE(88275), t129388, uint32_t(3)); }); });
if (less(cover3_60195, Value(0.05), 1)) {
{
if ((!truthy(best2_60189) || less(cover3_60195, get(best2_60189, NM(887), SITE(88276)), 0))) {
(void)(best2_60189 = made(SHAPE(1532), {x_60194, z_60178, w_60177, zn_60176->v, cover3_60195}));
}
continue;
}
}
return made(SHAPE(1529), {x_60194, z_60178, w_60177, zn_60176->v});
}
} }
if (truthy(best2_60189)) {
return best2_60189;
}
return (truthy(get(p_60175, NM(945), SITE(88278))) ? made(SHAPE(1529), {add(A3_60187, Value(({ double t129390 = (num(B13_60188) - num(A3_60187)); (t129390 * num(({ const Value t129389 = self; invoke(t129389, NM(1305), SITE(88277), nullptr, uint32_t(0)); }))); }))), z_60178, Value(0.0), zn_60176->v}) : null);
}
// parasol 40991
Value w9469(const Call& c) { Globals& G = *now_; (void)c;     Value K_60557 = c[0]; Value a2_60558 = c[1]; Value x_60559 = c[2]; Value y_60560 = c[3]; Value m3_60561 = c[4]; Value t_60562 = c[5]; Value line8_60563 = c[6]; 
Value P15_60564 = ({ const Value t130012[] = {K_60557, a2_60558, x_60559, y_60560, m3_60561, line8_60563}; call(G.pen2_1427, undefined, t130012, uint32_t(6)); });
(void)({ const Value t130013 = P15_60564; ({ const Value t130014[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t130015[] = {TX(6963)}; call(t_60562, undefined, t130015, uint32_t(1)); })}; invoke(t130013, NM(49), SITE(88705), t130014, uint32_t(2)); }); });
(void)({ const Value t130016 = P15_60564; ({ const Value t130017[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t130018[] = {({ const Value t130019 = get(a2_60558, NM(170), SITE(88706)); truthy(t130019) ? t130019 : TX(933); })}; call(t_60562, undefined, t130018, uint32_t(1)); })}; invoke(t130016, NM(306), SITE(88707), t130017, uint32_t(2)); }); });
return undefined;
}
// function 42627
Value w9566(const Call& c) { (void)c;   const Value K_61190 = c.fn->held_()[0]; const Value p_61197 = c.fn->held_()[1]; const Value q2_61196 = c.fn->held_()[2];   
return ({ const Value t131465 = K_61190; ({ const Value t131466[] = {get(p_61197, NM(163), SITE(89802)), get(q2_61196, NM(113), SITE(89803)), get(q2_61196, NM(138), SITE(89804)), get(p_61197, NM(142), SITE(89805))}; invoke(t131465, NM(986), SITE(89806), t131466, uint32_t(4)); }); });
}
// function 44215
Value w9601(const Call& c) { (void)c;   const Value g_61366 = c.fn->held_()[0];  const Value t131744 = listOf(c[0]); Value c2_61367 = element(t131744, 0.0); Value p_61368 = element(t131744, 1.0); 
return ({ const Value t131745 = g_61366; ({ const Value t131746[] = {p_61368, c2_61367}; invoke(t131745, NM(45), SITE(89948), t131746, uint32_t(2)); }); });
}
// round4 44571
Value w9633(const Call& c) { (void)c;     Value g_61484 = c[0]; Value M7_61485 = c[1]; Value tone3_61486 = c[2]; 
for (Walk t131995(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t131995.next();) { const Value t131996 = listOf(t131995.now()); Value t_61487 = element(t131996, 0.0); Value n3_61488 = element(t131996, 1.0);
(void)({ const Value t131997 = g_61484; ({ const Value t131998[] = {t_61487, ({ const Value t131999[] = {element(M7_61485, n3_61488)}; call(tone3_61486, undefined, t131999, uint32_t(1)); })}; invoke(t131997, NM(45), SITE(90063), t131998, uint32_t(2)); }); });
}
return g_61484;
}
// function 46959
Value w9636(const Call& c) { (void)c;   const Value q2_61491 = c.fn->held_()[0];  Value b_61498 = c[0]; Value i_61499 = c[1]; 
return Value(({ const double t132067 = Jpow(({ double t132066 = ({ Value t132064 = get(b_61498, NM(7), SITE(90090)); (num(t132064) - num(get(element(q2_61491, i_61499), NM(7), SITE(90091)))); }); Jhypot(t132066, ({ Value t132065 = get(b_61498, NM(8), SITE(90092)); (num(t132065) - num(get(element(q2_61491, i_61499), NM(8), SITE(90093)))); })); }), 0.7); truthy(t132067) ? t132067 : 0.000001; }));
}
// PEAK 47428
Value w9651(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t132153 = G.peak2_1550; if (t132153.none()) { t132153 = ({ const Value t132154[] = {TX(7078)}; call(G.make3_1542, undefined, t132154, uint32_t(1)); }); G.peak2_1550 = t132153; } t132153; });
}
// plane 48954
Value w9716(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6623;
}
// clamp 48981
Value w9738(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1737;
}
// drainer 48986
Value w9743(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1802;
}
// function 49176
Value w9815(const Call& c) { (void)c;      
return Value(1.8);
}
// function 49458
Value w9873(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_62128 = c.fn->held_()[0]; const Value on13_62135 = c.fn->held_()[1]; const Value area5_62131 = c.fn->held_()[2];  Value h4_62142 = c[0]; 
double X_62143 = (8.0 * num(({ const Value t133293[] = {Value((num(add(S03_62128, Value(({ Value t133295 = ({ const Value t133294[] = {Value(0.0)}; call(h4_62142, undefined, t133294, uint32_t(1)); }); (num(t133295) * G.CELL7_1584); })))) / 8.0))}; call(G.floor4_1588, undefined, t133293, uint32_t(1)); }))); Value o_62144 = (less(({ const Value t133298[] = {Value(1.0)}; call(h4_62142, undefined, t133298, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t133296 = self; ({ const Value t133297[] = {Value(X_62143), Value((-1.0)), Value(0.0)}; invoke(t133296, NM(548), SITE(90680), t133297, uint32_t(3)); }); }));
if ((equal(o_62144, null) || !truthy(({ const Value t133299[] = {Value(X_62143), Value((X_62143 + 8.0))}; call(on13_62135, undefined, t133299, uint32_t(2)); })))) {
return undefined;
}
double f3_62145 = (less(({ const Value t133302[] = {Value(2.0)}; call(h4_62142, undefined, t133302, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t133300[] = {Value(3.0)}; call(h4_62142, undefined, t133300, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t133301[] = {Value(3.0)}; call(h4_62142, undefined, t133301, uint32_t(1)); }))))); double n3_62146 = (less(({ const Value t133303[] = {Value(4.0)}; call(h4_62142, undefined, t133303, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t133304[] = {listed({listed({Value(X_62143), Value((num(o_62144) - 1.8))}), listed({Value((X_62143 + (8.0 * n3_62146))), Value((num(o_62144) - 1.8))}), listed({Value((X_62143 + (8.0 * n3_62146))), add(o_62144, Value(1.8))}), listed({Value(X_62143), add(o_62144, Value(1.8))})}), Value(f3_62145), made(SHAPE(1571), {Value(0.35)})}; call(area5_62131, undefined, t133304, uint32_t(3)); });
return undefined;
}
// function 50063
Value w9933(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62631 = c.fn->held_()[0]; const Value s1_62632 = c.fn->held_()[1]; const Value ph_62625 = c.fn->held_()[2]; const double ca_62628 = num(c.fn->held_()[3]); const double sa_62629 = num(c.fn->held_()[4]); const Value k_62630 = c.fn->held_()[5];  Value U2_62633 = c[0]; Value Z6_62634 = c[1]; Value lod_62635 = c[2]; 
Value m3_62636 = ({ const Value t133941[] = {add(Value((num(U2_62633) * 0.14)), s0_62631), ({ Value t133942 = add(Value((num(Z6_62634) * 0.14)), s1_62632); add(t133942, Value((num(ph_62625) * 0.004))); })}; call(G.fb_1622, undefined, t133941, uint32_t(2)); }); Value n3_62637 = ({ const Value t133943[] = {add(Value((num(U2_62633) * 0.8)), s1_62632), Value((num(Z6_62634) * 0.8))}; call(G.fb_1622, undefined, t133943, uint32_t(2)); }); double x_62638 = ({ double t133946 = ({ double t133945 = ({ double t133944 = (num(U2_62633) * ca_62628); (t133944 + (num(Z6_62634) * sa_62629)); }); (t133945 + (0.11 * num(m3_62636))); }); (t133946 + (0.02 * num(n3_62637))); }); double y_62639 = ({ double t133948 = ({ double t133947 = ((-num(U2_62633)) * sa_62629); (t133947 + (num(Z6_62634) * ca_62628)); }); (t133948 + (0.11 * num(m3_62636))); }); Value g_62640 = ({ const Value t133949[] = {add(Value(((x_62638 * num(k_62630)) * 0.15)), s0_62631), add(Value(((y_62639 * num(k_62630)) * 0.105)), s1_62632)}; call(G.wo_1623, undefined, t133949, uint32_t(2)); }); Value big3_62641 = ({ const Value t133950[] = {({ Value t133952 = ({ const Value t133951[] = {add(add(Value((num(U2_62633) * 0.15)), s1_62632), Value(0.3)), add(Value((num(Z6_62634) * 0.15)), s0_62631)}; call(G.fb_1622, undefined, t133951, uint32_t(2)); }); add(t133952, Value((0.22 * num(n3_62637)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_258, undefined, t133950, uint32_t(3)); }); double q2_62642 = ({ double t133954 = ({ double t133953 = (num(g_62640) - 0.55); (t133953 + (0.2 * num(n3_62637))); }); (t133954 + (0.16 * (num(big3_62641) - 0.6))); });
(void)(G.A_1624 = Value((num(({ const Value t133955[] = {Value(0.5), ({ const Value t133956[] = {Value(q2_62642), Value(0.0), Value(0.24)}; call(G.ease_258, undefined, t133956, uint32_t(3)); }), lod_62635}; call(G.mix3_256, undefined, t133955, uint32_t(3)); })) * num(big3_62641))));
(void)(G.H2_1625 = Value((0.06 * q2_62642)));
(void)(G.O_1626 = Value((0.04 + ((0.62 * num(({ const Value t133957[] = {Value(q2_62642), Value(0.06), Value(0.46)}; call(G.ease_258, undefined, t133957, uint32_t(3)); }))) * num(lod_62635)))));
return undefined;
}
// blend_ 50742
Value w9967(const Call& c) { (void)c;   const Value world_62828 = c.fn->held_()[0]; const Value s2_62829 = c.fn->held_()[1];  Value k_62837 = c[0]; 
return ({ const Value t134257 = world_62828; ({ const Value t134258[] = {s2_62829, Value(function(w9968, "", 1, {k_62837}, 2))}; invoke(t134257, NM(328), SITE(90879), t134258, uint32_t(2)); }); });
}
// heavenOf 51056
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value w_62955 = c[0]; 
Value h4_62956 = ({ const Value t134636 = G.heavens2_1683; ({ const Value t134637[] = {w_62955}; invoke(t134636, NM(196), SITE(91326), t134637, uint32_t(1)); }); });
if (!truthy(h4_62956)) {
(void)({ const Value t134638 = G.heavens2_1683; ({ const Value t134639[] = {w_62955, (h4_62956 = ({ const Value t134640[] = {w_62955}; construct(G.Heaven_1682, t134640, uint32_t(1)); }))}; invoke(t134638, NM(199), SITE(91327), t134639, uint32_t(2)); }); });
}
return h4_62956;
}
// LANDSCAPE 52053
Value w10041(const Call& c) { (void)c;     Value l_63220 = c[0]; 
return ({ const Value t135638 = ({ Value t135637 = made(SHAPE(1610), {TX(36), TX(36), TX(1451), TX(1451), TX(1451)}); element(t135637, get(l_63220, NM(50), SITE(92201))); }); truthy(t135638) ? t135638 : TX(2578); });
}
// track3 53285
Value f10140(Value z_63850, double w_63851, Value c2_63830, Value R4_63829) { 
(void)({ const Value t137555 = c2_63830; invoke(t137555, NM(179), SITE(93771), nullptr, uint32_t(0)); });
(void)({ const Value t137556 = R4_63829; ({ const Value t137557[] = {({ const Value t137558 = z_63850; ({ const Value t137559[] = {Value(function(w10141, "", 1, {Value(w_63851)}, 2))}; invoke(t137558, NM(16), SITE(93772), t137559, uint32_t(1)); }); })}; invoke(t137556, NM(207), SITE(93773), t137557, uint32_t(1)); }); });
(void)({ const Value t137560 = R4_63829; ({ const Value t137561[] = {({ const Value t137562 = z_63850; ({ const Value t137563[] = {Value(function(w10142, "", 1, {Value(w_63851)}, 2))}; invoke(t137562, NM(16), SITE(93774), t137563, uint32_t(1)); }); })}; invoke(t137560, NM(576), SITE(93775), t137561, uint32_t(1)); }); });
(void)({ const Value t137564 = c2_63830; invoke(t137564, NM(184), SITE(93776), nullptr, uint32_t(0)); });
return undefined;
}
// pizza 54496
Value w10244(const Call& c) { (void)c;     Value p_64769 = c[0]; Value t139204 = c[1]; if (t139204.undef()) t139204 = Value(object()); Value s2_64770 = t139204; 
(void)({ const Value t139205 = p_64769; ({ const Value t139206[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7188)}; invoke(t139205, NM(157), SITE(94988), t139206, uint32_t(5)); }); });
if (truthy(get(s2_64770, NM(398), SITE(94989)))) {
{
(void)({ const Value t139207 = p_64769; ({ const Value t139208[] = {Value(0.33), Value(0.036), Value(function(w10245, "", 1, {}, 2)), Value(1.92)}; invoke(t139207, NM(457), SITE(94990), t139208, uint32_t(4)); }); });
Value n3_64771 = ({ const Value t139209 = get(s2_64770, NM(12), SITE(94991)); !t139209.none() ? t139209 : Value(3.0); });
{ double i_64773 = 0.0;
for (; less(Value(i_64773), n3_64771, 0); (i_64773 = (i_64773 + 1.0))) {
{
(void)({ const Value t139211 = p_64769; ({ const Value t139212[] = {listed({listed({Value((0.03 + (i_64773 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_64773 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_64773 * 0.09))), Value(0.055)})}), TX(7189)}; invoke(t139211, NM(253), SITE(94992), t139212, uint32_t(2)); }); });
(void)({ const Value t139213 = p_64769; ({ const Value t139214[] = {Value((0.075 + (i_64773 * 0.09))), Value(0.046), Value(0.007), TX(7190), Value(0.0)}; invoke(t139213, NM(142), SITE(94993), t139214, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t139215 = p_64769; ({ const Value t139216[] = {TX(7191), Value(0.165), Value(0.008), Value(0.026), TX(3765)}; invoke(t139215, NM(152), SITE(94994), t139216, uint32_t(5)); }); });
}
return undefined;
}
// function 54721
Value w10275(const Call& c) { Globals& G = *now_; (void)c;     Value p2_64887 = c[0]; 
return ({ const Value t139591[] = {p2_64887, made(SHAPE(921), {TX(3990)})}; call(G.mug_1780, undefined, t139591, uint32_t(2)); });
}
// function 55076
Value w10328(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65021 = c[0]; 
return ({ const Value t139867[] = {p2_65021, Value(0.04)}; call(G.spud_1818, undefined, t139867, uint32_t(2)); });
}
// band2 55821
Value w10378(const Call& c) { (void)c;     Value K_65269 = c[0]; Value R4_65270 = c[1]; Value za_65271 = c[2]; Value zb_65272 = c[3]; Value a2_65273 = c[4]; Value b_65274 = c[5]; 
const Value t140364 = K_65269; needObject(t140364); Value c2_65275 = get(t140364, NM(159), SITE(95741)); Value PX_65276 = get(t140364, NM(322), SITE(95742)); Value PY_65277 = get(t140364, NM(323), SITE(95743)); Value world_65278 = get(t140364, NM(149), SITE(95744)); Value XS_65279 = ({ const Value t140365 = K_65269; ({ const Value t140366[] = {a2_65273, b_65274, get(R4_65270, NM(1331), SITE(95745))}; invoke(t140365, NM(393), SITE(95746), t140366, uint32_t(3)); }); }); double n3_65280 = (num(lengthOf(XS_65279, SITE(95747))) - 1.0);
(void)({ const Value t140367 = c2_65275; invoke(t140367, NM(179), SITE(95748), nullptr, uint32_t(0)); });
{ double k_65284 = 0.0;
for (; (k_65284 <= n3_65280); (k_65284 = (k_65284 + 1.0))) {
{
Value X_65285 = element(XS_65279, k_65284); Value z_65286 = f10379(za_65271, X_65285);
(void)({ const Value t140369 = c2_65275; ({ const Value t140370[] = {({ const Value t140371[] = {X_65285, z_65286}; call(PX_65276, undefined, t140371, uint32_t(2)); }), ({ const Value t140372[] = {({ const Value t140373 = world_65278; ({ const Value t140374[] = {X_65285}; invoke(t140373, NM(42), SITE(95749), t140374, uint32_t(1)); }); }), z_65286}; call(PY_65277, undefined, t140372, uint32_t(2)); })}; invoke(t140369, NM(185), SITE(95750), t140370, uint32_t(2)); }); });
}
} }
{ double k_65287 = n3_65280;
for (; (k_65287 >= 0.0); (k_65287 = (k_65287 - 1.0))) {
{
Value X_65288 = element(XS_65279, k_65287); Value z_65289 = f10379(zb_65272, X_65288);
(void)({ const Value t140376 = c2_65275; ({ const Value t140377[] = {({ const Value t140378[] = {X_65288, z_65289}; call(PX_65276, undefined, t140378, uint32_t(2)); }), ({ const Value t140379[] = {({ const Value t140380 = world_65278; ({ const Value t140381[] = {X_65288}; invoke(t140380, NM(42), SITE(95751), t140381, uint32_t(1)); }); }), z_65289}; call(PY_65277, undefined, t140379, uint32_t(2)); })}; invoke(t140376, NM(185), SITE(95752), t140377, uint32_t(2)); }); });
}
} }
(void)({ const Value t140382 = c2_65275; invoke(t140382, NM(184), SITE(95753), nullptr, uint32_t(0)); });
return undefined;
}
// function 57897
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65949 = c[0]; 
return ({ const Value t141657[] = {s2_65949, Value((0.29 + (0.09 * num(({ const Value t141658[] = {s2_65949, Value(9.0)}; call(G.hash_259, undefined, t141658, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1962, undefined, t141657, uint32_t(3)); });
}
// palm2 62675
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66050 = c[0]; Value a2_66051 = c[1]; Value b_66052 = c[2]; Value h4_66053 = c[3]; Value t141917 = c[4]; if (t141917.undef()) t141917 = Value(0.0); Value n3_66054 = t141917; 
double lean5_66055 = ((num(({ const Value t141918[] = {n3_66054, Value(71.0)}; call(G.hash_259, undefined, t141918, uint32_t(2)); })) - 0.5) * 0.5); Value X_66056 = add(a2_66051, Value(lean5_66055)); Value Y_66057 = add(b_66052, h4_66053); bool near13_66058 = less(get(P15_66050, NM(264), SITE(96649)), Value(3.0), 1); Value bark2_66059 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t141919 = P15_66050; ({ const Value t141920[] = {listed({listed({Value((num(a2_66051) - 0.27)), b_66052}), listed({Value((num(add(a2_66051, Value((lean5_66055 * 0.5)))) - 0.19)), add(b_66052, Value((num(h4_66053) * 0.5)))}), listed({Value((num(X_66056) - 0.17)), Y_66057}), listed({add(X_66056, Value(0.17)), Y_66057}), listed({add(add(a2_66051, Value((lean5_66055 * 0.5))), Value(0.19)), add(b_66052, Value((num(h4_66053) * 0.5)))}), listed({add(a2_66051, Value(0.27)), b_66052})}), bark2_66059, Value(near13_66058)}; invoke(t141919, NM(274), SITE(96650), t141920, uint32_t(3)); }); });
if (less(get(P15_66050, NM(264), SITE(96651)), Value(9.0), 1)) {
(void)({ const Value t141921 = P15_66050; ({ const Value t141922[] = {({ const Value t141923 = global(NM(174), SITE(96652)); ({ const Value t141924[] = {made(SHAPE(12), {Value(double(i32((num(h4_66053) * 2.2)) | i32(0.0)))}), Value(function(w10520, "", 2, {h4_66053, a2_66051, Value(lean5_66055), b_66052}, 2))}; invoke(t141923, NM(130), SITE(96653), t141924, uint32_t(2)); }); }), ({ const Value t141925 = get(P15_66050, NM(1029), SITE(96654)); ({ const Value t141926[] = {G.BLACK2_460, Value(0.28)}; invoke(t141925, NM(262), SITE(96655), t141926, uint32_t(2)); }); }), Value(0.8)}; invoke(t141921, NM(275), SITE(96656), t141922, uint32_t(3)); }); });
}

{ double e_66077 = 0.0;
for (; (e_66077 < 8.0); (e_66077 = (e_66077 + 1.0))) {
(void)({ double t141931 = ((-0.2) + ((1.4 * ({ double t141929 = e_66077; (t141929 + (0.5 * num(({ const Value t141928[] = {n3_66054, Value(e_66077), Value(3.0)}; call(G.hash_259, undefined, t141928, uint32_t(3)); })))); })) / 7.5)); double t141932 = (1.7 + (0.35 * num(({ const Value t141930[] = {n3_66054, Value(e_66077)}; call(G.hash_259, undefined, t141930, uint32_t(2)); })))); f10521(t141931, t141932, listed({Value(58.0), Value(84.0), Value(50.0)}), X_66056, Y_66057, P15_66050); });
} }
(void)({ const Value t141933 = P15_66050; ({ const Value t141934[] = {listed({listed({Value((num(X_66056) - 0.18)), Value((num(Y_66057) - 1.05))}), listed({Value((num(X_66056) - 0.42)), Value((num(Y_66057) - 0.3))}), listed({Value((num(X_66056) - 0.3)), add(Y_66057, Value(0.12))}), listed({add(X_66056, Value(0.3)), add(Y_66057, Value(0.12))}), listed({add(X_66056, Value(0.42)), Value((num(Y_66057) - 0.3))}), listed({add(X_66056, Value(0.18)), Value((num(Y_66057) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_66058)}; invoke(t141933, NM(274), SITE(96657), t141934, uint32_t(3)); }); });
{ double e_66078 = 0.0;
for (; (e_66078 < 9.0); (e_66078 = (e_66078 + 1.0))) {
(void)({ double t141939 = ((-0.12) + ((1.24 * ({ double t141937 = e_66078; (t141937 + (0.5 * num(({ const Value t141936[] = {n3_66054, Value(e_66078), Value(4.0)}; call(G.hash_259, undefined, t141936, uint32_t(3)); })))); })) / 8.5)); double t141940 = (1.9 + (0.4 * num(({ const Value t141938[] = {n3_66054, Value(e_66078), Value(1.0)}; call(G.hash_259, undefined, t141938, uint32_t(3)); })))); f10521(t141939, t141940, listed({Value(78.0), Value(108.0), Value(62.0)}), X_66056, Y_66057, P15_66050); });
} }
return undefined;
}
// grandhotel 62879
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value K_66193 = c[0]; Value i_66194 = c[1]; Value T5_66195 = c[2]; 
Value wetHere_66196 = ({ const Value t142282[] = {K_66193}; call(G.river3_2012, undefined, t142282, uint32_t(1)); }); Value A3_66197 = (truthy(wetHere_66196) ? ({ const Value t142283[] = {K_66193, i_66194, T5_66195, Value(16.0)}; call(G.across_2018, undefined, t142283, uint32_t(4)); }) : null);
if (truthy(({ const Value t142284 = wetHere_66196; !truthy(t142284) ? t142284 : Value(!truthy(A3_66197)); }))) {
return undefined;
}
Value P15_66198 = ({ const Value t142285[] = {K_66193, (truthy(A3_66197) ? get(A3_66197, NM(561), SITE(96835)) : T5_66195), made(SHAPE(1293), {Value((truthy(A3_66197) ? 0.0 : 1.0))})}; call(G.kit2_2023, undefined, t142285, uint32_t(3)); }); Value q2_66199 = ({ Value t142288 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t142288, double(i32((num(({ const Value t142286 = T5_66195; ({ const Value t142287[] = {Value(1.0)}; invoke(t142286, NM(157), SITE(96836), t142287, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_66200 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t142289 = P15_66198; ({ const Value t142290[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_66199}; invoke(t142289, NM(112), SITE(96837), t142290, uint32_t(5)); }); });
for (Walk t142291(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t142291.next();) { Value a2_66201 = t142291.now();
{
(void)({ const Value t142292 = P15_66198; ({ const Value t142293[] = {a2_66201, Value((-1.0)), Value(14.0), Value(26.0), q2_66199}; invoke(t142292, NM(112), SITE(96838), t142293, uint32_t(5)); }); });
(void)({ const Value t142294 = P15_66198; ({ const Value t142295[] = {listed({listed({Value((num(a2_66201) - 0.6)), Value(25.0)}), listed({add(a2_66201, Value(2.0)), Value(30.0)}), listed({add(a2_66201, Value(12.0)), Value(30.0)}), listed({add(a2_66201, Value(14.6)), Value(25.0)})}), ({ const Value t142296 = P15_66198; ({ const Value t142297[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142296, NM(278), SITE(96839), t142297, uint32_t(1)); }); })}; invoke(t142294, NM(274), SITE(96840), t142295, uint32_t(2)); }); });
}
}
(void)({ const Value t142298 = P15_66198; ({ const Value t142299[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t142300 = P15_66198; ({ const Value t142301[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142300, NM(278), SITE(96841), t142301, uint32_t(1)); }); })}; invoke(t142298, NM(274), SITE(96842), t142299, uint32_t(2)); }); });
(void)({ const Value t142302 = P15_66198; ({ const Value t142303[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t142304 = P15_66198; ({ const Value t142305[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t142304, NM(278), SITE(96843), t142305, uint32_t(1)); }); })}; invoke(t142302, NM(274), SITE(96844), t142303, uint32_t(2)); }); });
(void)({ const Value t142306 = P15_66198; ({ const Value t142307[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_66194, NM(136), SITE(96845))}; invoke(t142306, NM(283), SITE(96846), t142307, uint32_t(9)); }); });
{ double e_66202 = 0.0;
for (; (e_66202 < 20.0); (void)(e_66202 = (e_66202 + 1.0))) {
if (((less(get(get(K_66193, NM(191), SITE(96847)), NM(292), SITE(96848)), Value(0.1), 1) && less(get(K_66193, NM(357), SITE(96849)), Value(0.3), 0)) && less(get(P15_66198, NM(264), SITE(96850)), Value(1.0), 1))) {
(void)({ const Value t142309 = P15_66198; ({ const Value t142310[] = {listed({listed({Value(((-42.4) + (e_66202 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_66202 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_66202 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_66202 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t142309, NM(274), SITE(96851), t142310, uint32_t(3)); }); });
}
} }
(void)({ const Value t142311 = P15_66198; ({ const Value t142312[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_66200}; invoke(t142311, NM(112), SITE(96852), t142312, uint32_t(5)); }); });
(void)({ const Value t142313 = P15_66198; ({ const Value t142314[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_66194, NM(136), SITE(96853)), Value(1.0)), made(SHAPE(454), {Value(1.0)})}; invoke(t142313, NM(283), SITE(96854), t142314, uint32_t(10)); }); });
for (Walk t142315(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t142315.next();) { Value a2_66203 = t142315.now();
{
(void)({ const Value t142316 = P15_66198; ({ const Value t142317[] = {listed({listed({listed({a2_66203, Value(30.0)}), listed({a2_66203, Value(36.0)})})}), get(P15_66198, NM(268), SITE(96855)), Value(0.9)}; invoke(t142316, NM(275), SITE(96856), t142317, uint32_t(3)); }); });
(void)({ const Value t142318 = P15_66198; ({ const Value t142319[] = {listed({listed({a2_66203, Value(36.0)}), listed({add(a2_66203, Value(3.0)), Value(35.6)}), listed({add(a2_66203, Value(3.0)), Value(33.8)}), listed({a2_66203, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t142318, NM(274), SITE(96857), t142319, uint32_t(3)); }); });
}
}
(void)({ const Value t142320 = P15_66198; ({ const Value t142321[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t142320, NM(281), SITE(96858), t142321, uint32_t(3)); }); });
if (truthy(A3_66197)) {
(void)({ const Value t142322[] = {K_66193, P15_66198, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_470, undefined, t142322, uint32_t(6)); });
}
return undefined;
}
// ink2 63327
Value f10569(Value q2_66495, Value css12_66479, Value K_66473) { Globals& G = *now_; 
return ({ const Value t143223[] = {({ const Value t143224 = K_66473; ({ const Value t143225[] = {({ const Value t143226 = get(K_66473, NM(191), SITE(97421)); ({ const Value t143227[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t143226, NM(296), SITE(97422), t143227, uint32_t(1)); }); }), get(get(K_66473, NM(191), SITE(97423)), NM(302), SITE(97424)), Value((0.5 * num(({ const Value t143228[] = {get(q2_66495, NM(264), SITE(97425)), Value(2.0), Value(0.2)}; call(G.ease_258, undefined, t143228, uint32_t(3)); }))))}; invoke(t143224, NM(263), SITE(97426), t143225, uint32_t(3)); }); })}; call(css12_66479, undefined, t143223, uint32_t(1)); });
}
// function 63820
Value w10625(const Call& c) { (void)c;     Value __66779 = c[0]; Value e_66780 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_66780) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_66780) * 0.22))), Value(1.7)})});
}
// many 65543
Value w10821(const Call& c) { (void)c;     Value l_67581 = c[0]; 
return ({ const Value t145556 = global(NM(51), SITE(98887)); ({ const Value t145557[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(512), {l_67581})}; invoke(t145556, NM(453), SITE(98888), t145557, uint32_t(2)); }); });
}
// oldstation 66146
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value K_67763 = c[0]; Value i_67764 = c[1]; Value T5_67765 = c[2]; 
const Value t145906 = T5_67765; needObject(t145906); Value r_67766 = get(t145906, NM(157), SITE(99047)); double dir_67767 = (less(({ const Value t145907[] = {Value(1.0)}; call(r_67766, undefined, t145907, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_67768 = ({ const Value t145908[] = {K_67763, get(T5_67765, NM(113), SITE(99048)), add(get(T5_67765, NM(8), SITE(99049)), Value(1.0)), get(T5_67765, NM(264), SITE(99050)), get(T5_67765, NM(49), SITE(99051)), Value(dir_67767)}; call(G.pen4_2144, undefined, t145908, uint32_t(6)); }); Value mat5_67769 = ({ const Value t145909[] = {K_67763}; call(G.near5_2142, undefined, t145909, uint32_t(1)); }); Value wall5_67770 = ({ const Value t145910[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_67769, undefined, t145910, uint32_t(1)); }); Value rust2_67771 = ({ const Value t145911[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_67769, undefined, t145911, uint32_t(1)); }); Value dark5_67772 = ({ const Value t145912[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_67769, undefined, t145912, uint32_t(1)); }); const Value t145913 = K_67763; needObject(t145913); Value c2_67773 = get(t145913, NM(159), SITE(99052));
(void)({ const double t145914 = 1.0; set(c2_67773, NM(182), Value(t145914), SITE(99053)); t145914; });
(void)({ const Value t145915 = P15_67768; ({ const Value t145916[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall5_67770}; invoke(t145915, NM(112), SITE(99054), t145916, uint32_t(5)); }); });
(void)({ const Value t145917 = P15_67768; ({ const Value t145918[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t145919[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_67769, undefined, t145919, uint32_t(1)); })}; invoke(t145917, NM(274), SITE(99055), t145918, uint32_t(2)); }); });
(void)({ const Value t145920 = P15_67768; ({ const Value t145921[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_67772}; invoke(t145920, NM(112), SITE(99056), t145921, uint32_t(5)); }); });
(void)({ const Value t145922 = P15_67768; ({ const Value t145923[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_67772}; invoke(t145922, NM(112), SITE(99057), t145923, uint32_t(5)); }); });
(void)({ const Value t145924 = P15_67768; ({ const Value t145925[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t145926[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_67769, undefined, t145926, uint32_t(1)); }), Value(1.6)}; invoke(t145924, NM(275), SITE(99058), t145925, uint32_t(3)); }); });
(void)({ const Value t145927 = P15_67768; ({ const Value t145928[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_67772}; invoke(t145927, NM(112), SITE(99059), t145928, uint32_t(5)); }); });
if (less(get(T5_67765, NM(264), SITE(99060)), Value(3.4), 1)) {
{
(void)({ const Value t145929 = P15_67768; ({ const Value t145930[] = {TX(133), Value(6.2), Value(3.35), Value(0.72), ({ const Value t145931 = K_67763; ({ const Value t145932[] = {G.WHITE10_2137, Value(0.42)}; invoke(t145931, NM(262), SITE(99061), t145932, uint32_t(2)); }); })}; invoke(t145929, NM(39), SITE(99062), t145930, uint32_t(5)); }); });
(void)({ const Value t145933 = P15_67768; ({ const Value t145934[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t145935 = K_67763; ({ const Value t145936[] = {G.BLACK8_2139, Value(0.35)}; invoke(t145935, NM(262), SITE(99063), t145936, uint32_t(2)); }); }), Value(0.8)}; invoke(t145933, NM(275), SITE(99064), t145934, uint32_t(3)); }); });
}
}
(void)({ const Value t145937 = P15_67768; ({ const Value t145938[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_67771}; invoke(t145937, NM(274), SITE(99065), t145938, uint32_t(2)); }); });
(void)({ const Value t145939 = P15_67768; ({ const Value t145940[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t145941[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_67769, undefined, t145941, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T5_67765, NM(264), SITE(99066))))))}; invoke(t145939, NM(275), SITE(99067), t145940, uint32_t(3)); }); });
for (Walk t145942(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t145942.next();) { const Value t145943 = listOf(t145942.now()); Value a2_67775 = element(t145943, 0.0); Value col_67776 = element(t145943, 1.0);
{
(void)({ const Value t145944 = P15_67768; ({ const Value t145945[] = {Value((num(a2_67775) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t145946[] = {col_67776}; call(mat5_67769, undefined, t145946, uint32_t(1)); })}; invoke(t145944, NM(112), SITE(99068), t145945, uint32_t(5)); }); });
(void)({ const Value t145947 = P15_67768; ({ const Value t145948[] = {Value((num(a2_67775) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t145949[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_67769, undefined, t145949, uint32_t(1)); })}; invoke(t145947, NM(112), SITE(99069), t145948, uint32_t(5)); }); });
(void)({ const Value t145950 = P15_67768; ({ const Value t145951[] = {a2_67775, Value(2.22), Value(0.28), ({ const Value t145952[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_67769, undefined, t145952, uint32_t(1)); }), Value(true)}; invoke(t145950, NM(261), SITE(99070), t145951, uint32_t(5)); }); });
(void)({ const Value t145953 = P15_67768; ({ const Value t145954[] = {listed({listed({listed({add(a2_67775, Value(0.3)), Value(1.3)}), listed({add(a2_67775, Value(0.62)), Value(0.8)}), listed({add(a2_67775, Value(0.5)), Value(0.25)})})}), dark5_67772, Value(1.0)}; invoke(t145953, NM(275), SITE(99071), t145954, uint32_t(3)); }); });
}
}
Value Q5_67774 = ({ const Value t145955[] = {K_67763, ({ const Value t145956 = P15_67768; ({ const Value t145957[] = {Value((-13.5))}; invoke(t145956, NM(113), SITE(99072), t145957, uint32_t(1)); }); }), ({ const Value t145958 = P15_67768; ({ const Value t145959[] = {Value(0.0)}; invoke(t145958, NM(270), SITE(99073), t145959, uint32_t(1)); }); }), get(T5_67765, NM(264), SITE(99074)), get(T5_67765, NM(49), SITE(99075)), Value(dir_67767)}; call(G.pen4_2144, undefined, t145955, uint32_t(6)); });
(void)({ const Value t145960 = Q5_67774; ({ const Value t145961[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_67771}; invoke(t145960, NM(274), SITE(99076), t145961, uint32_t(2)); }); });
(void)({ const Value t145962 = Q5_67774; ({ const Value t145963[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_67772}; invoke(t145962, NM(274), SITE(99077), t145963, uint32_t(2)); }); });
(void)({ const Value t145964 = Q5_67774; ({ const Value t145965[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t145966[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_67769, undefined, t145966, uint32_t(1)); })}; invoke(t145964, NM(112), SITE(99078), t145965, uint32_t(5)); }); });
(void)({ const Value t145967 = Q5_67774; ({ const Value t145968[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t145969[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_67769, undefined, t145969, uint32_t(1)); })}; invoke(t145967, NM(112), SITE(99079), t145968, uint32_t(5)); }); });
(void)({ const Value t145970 = P15_67768; ({ const Value t145971[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t145972[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_67769, undefined, t145972, uint32_t(1)); })}; invoke(t145970, NM(112), SITE(99080), t145971, uint32_t(5)); }); });
(void)({ const Value t145973 = P15_67768; ({ const Value t145974[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t145975[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_67769, undefined, t145975, uint32_t(1)); })}; invoke(t145973, NM(274), SITE(99081), t145974, uint32_t(2)); }); });
return undefined;
}
// function 66801
Value w10927(const Call& c) { (void)c;   const Value K_68192 = c.fn->held_()[0]; const Value q2_68193 = c.fn->held_()[1]; const double go4_68198 = num(c.fn->held_()[2]); const double dir_68199 = num(c.fn->held_()[3]);   
return ({ const Value t147428 = K_68192; ({ const Value t147429[] = {TX(608), Value((num(add(get(q2_68193, NM(78), SITE(100050)), Value(go4_68198))) - 17.0)), get(q2_68193, NM(138), SITE(100051)), made(SHAPE(426), {Value(dir_68199), Value((go4_68198 / 0.3)), ({ Value t147430 = listed({TX(7633), TX(7634), TX(7635)}); element(t147430, Jmod(num(get(q2_68193, NM(140), SITE(100052))), 3.0)); }), Value((num(get(K_68192, NM(153), SITE(100053))) * 5.0))})}; invoke(t147428, NM(986), SITE(100054), t147429, uint32_t(4)); }); });
}
// function 67024
Value w10951(const Call& c) { (void)c;   const Value k_68358 = c.fn->held_()[0];  Value q2_68364 = c[0]; 
return Value(equal(q2_68364, k_68358));
}
// flat3 67271
Value w10974(const Call& c) { (void)c;     Value r_68453 = c[0]; Value rough_68454 = c[1]; 
return Value(function(w10975, "", 5, {rough_68454, r_68453}, 2));
}
// huntlodge 69974
Value w11179(const Call& c) { Globals& G = *now_; (void)c;     Value K_69417 = c[0]; Value i_69418 = c[1]; Value T5_69419 = c[2]; 
(void)({ const Value t150203[] = {K_69417, i_69418, Value(function(w11180, "", 0, {K_69417, T5_69419, i_69418}, 2))}; call(G.rooted_2305, undefined, t150203, uint32_t(3)); });
(void)({ const Value t150204[] = {K_69417, i_69418, Value(Jmax(53.0, (num(get(i_69418, NM(138), SITE(101702))) - 5.0))), listed({listed({Value((-18.0)), TX(1386), element(G.PAINT_2306, 0.0)}), listed({Value((-11.0)), TX(2139), element(G.PAINT_2306, 3.0)}), listed({Value(15.0), TX(1386), element(G.PAINT_2306, 5.0), Value((-1.0))})})}; call(G.cars2_2303, undefined, t150204, uint32_t(4)); });
return undefined;
}
// bale 70465
Value f11225(double a2_69727, double b_69728, double w_69729, double H6_69730, Value P15_69724) { 
(void)({ const Value t151089 = P15_69724; ({ const Value t151090[] = {Value(a2_69727), Value(b_69728), Value(w_69729), Value(H6_69730), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t151089, NM(112), SITE(102204), t151090, uint32_t(5)); }); });
Value l_69731 = Value(array());
{ double y_69732 = (b_69728 + 1.2);
for (; (y_69732 < (b_69728 + H6_69730)); (void)(y_69732 = (y_69732 + 1.2))) {
(void)({ const Value t151092 = l_69731; ({ const Value t151093[] = {listed({listed({Value(a2_69727), Value(y_69732)}), listed({Value((a2_69727 + w_69729)), Value(y_69732)})})}; invoke(t151092, NM(2), SITE(102205), t151093, uint32_t(1)); }); });
} }
{ double x_69733 = (a2_69727 + 2.4);
for (; (x_69733 < (a2_69727 + w_69729)); (void)(x_69733 = (x_69733 + 2.4))) {
(void)({ const Value t151095 = l_69731; ({ const Value t151096[] = {listed({listed({Value(x_69733), Value(b_69728)}), listed({Value(x_69733), Value((b_69728 + H6_69730))})})}; invoke(t151095, NM(2), SITE(102206), t151096, uint32_t(1)); }); });
} }
(void)({ const Value t151097 = P15_69724; ({ const Value t151098[] = {l_69731, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t151097, NM(275), SITE(102207), t151098, uint32_t(3)); }); });
return undefined;
}
// balloons 70975
Value w11293(const Call& c) { Globals& G = *now_; (void)c;     Value K_70077 = c[0]; Value q2_70078 = c[1]; Value T5_70079 = c[2]; 
Value h0_70080 = get(K_70077, NM(132), SITE(102764)); double calm2_70081 = ({ double t151911 = ({ Value t151907 = ({ const Value t151905[] = {h0_70080, Value(5.0), Value(5.6)}; call(G.ease_258, undefined, t151905, uint32_t(3)); }); (num(t151907) * (1.0 - num(({ const Value t151906[] = {h0_70080, Value(10.0), Value(11.0)}; call(G.ease_258, undefined, t151906, uint32_t(3)); })))); }); (t151911 + ({ Value t151910 = ({ const Value t151908[] = {h0_70080, Value(16.4), Value(17.2)}; call(G.ease_258, undefined, t151908, uint32_t(3)); }); (num(t151910) * (1.0 - num(({ const Value t151909[] = {h0_70080, Value(20.0), Value(20.8)}; call(G.ease_258, undefined, t151909, uint32_t(3)); })))); })); });
if ((calm2_70081 < 0.03)) {
return undefined;
}
(void)({ const Value t151912 = get(K_70077, NM(159), SITE(102765)); const Value t151914 = get(t151912, NM(30), SITE(102766)); const double t151915 = (num(t151914) * calm2_70081); set(t151912, NM(30), Value(t151915), SITE(102767)); t151915; });
Value P15_70082 = f139(K_70077, T5_70079, undefined); Value t_70083 = get(K_70077, NM(153), SITE(102768));
{ Box* e_70084 = box(Value(0.0));
for (bool t151916 = false;; t151916 = true) { if (t151916) { e_70084 = box(e_70084->v); (e_70084->v = Value((num(e_70084->v) + 1.0)));
 } if (!less(e_70084->v, Value(6.0), 0)) break;
{
double a2_70086 = ({ double t151918 = ((-110.0) + (220.0 * num(f11294(1.0, q2_70078, e_70084)))); (t151918 + (9.0 * std::sin(num(({ double t151917 = (num(t_70083) * 0.03); add(Value(t151917), e_70084->v); }))))); }); double b_70087 = ({ double t151920 = (22.0 + (70.0 * num(f11294(2.0, q2_70078, e_70084)))); (t151920 + (3.0 * std::sin(({ double t151919 = (num(t_70083) * 0.08); (t151919 + (num(e_70084->v) * 2.0)); })))); }); double r_70088 = (7.6 + (2.0 * num(f11294(3.0, q2_70078, e_70084)))); Value c1_70089 = ({ Value t151921 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t151921, e_70084->v); }); Value c2_70090 = ({ Value t151922 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t151922, Jmod(num(e_70084->v), 3.0)); });
Value L3_70091 = Value(array());
{ double k_70094 = 0.0;
for (; (k_70094 <= 14.0); (k_70094 = (k_70094 + 1.0))) {
{
double u_70095 = ((-0.62) + (((M_PI + 1.24) * k_70094) / 14.0));
(void)({ const Value t151924 = L3_70091; ({ const Value t151925[] = {listed({Value((a2_70086 + (r_70088 * std::cos(u_70095)))), Value((b_70087 + ((r_70088 * 1.04) * std::sin(u_70095))))})}; invoke(t151924, NM(2), SITE(102769), t151925, uint32_t(1)); }); });
}
} }
(void)({ const Value t151926 = L3_70091; ({ const Value t151927[] = {listed({Value((a2_70086 - (r_70088 * 0.16))), Value((b_70087 - (r_70088 * 1.28)))}), listed({Value((a2_70086 + (r_70088 * 0.16))), Value((b_70087 - (r_70088 * 1.28)))})}; invoke(t151926, NM(2), SITE(102770), t151927, uint32_t(2)); }); });
(void)({ const Value t151928 = P15_70082; ({ const Value t151929[] = {L3_70091, c1_70089}; invoke(t151928, NM(274), SITE(102771), t151929, uint32_t(2)); }); });
(void)({ const Value t151930 = P15_70082; ({ const Value t151931[] = {listed({listed({Value((a2_70086 - (r_70088 * 0.36))), Value((b_70087 + (r_70088 * 0.96)))}), listed({Value((a2_70086 + (r_70088 * 0.36))), Value((b_70087 + (r_70088 * 0.96)))}), listed({Value((a2_70086 + (r_70088 * 0.44))), Value(b_70087)}), listed({Value((a2_70086 + (r_70088 * 0.08))), Value((b_70087 - (r_70088 * 1.26)))}), listed({Value((a2_70086 - (r_70088 * 0.08))), Value((b_70087 - (r_70088 * 1.26)))}), listed({Value((a2_70086 - (r_70088 * 0.44))), Value(b_70087)})}), c2_70090, Value(false)}; invoke(t151930, NM(274), SITE(102772), t151931, uint32_t(3)); }); });
(void)({ const Value t151932 = P15_70082; ({ const Value t151933[] = {listed({listed({Value((a2_70086 + (r_70088 * 0.4))), Value((b_70087 + (r_70088 * 0.9)))}), listed({Value((a2_70086 + r_70088)), Value(b_70087)}), listed({Value((a2_70086 + (r_70088 * 0.7))), Value((b_70087 - (r_70088 * 0.6)))}), listed({Value((a2_70086 + (r_70088 * 0.16))), Value((b_70087 - (r_70088 * 1.28)))}), listed({Value((a2_70086 + (r_70088 * 0.7))), Value(b_70087)})}), Value(0.16)}; invoke(t151932, NM(279), SITE(102773), t151933, uint32_t(2)); }); });
(void)({ const Value t151934 = P15_70082; ({ const Value t151935[] = {listed({listed({listed({Value((a2_70086 - 0.8)), Value((b_70087 - (r_70088 * 1.26)))}), listed({Value((a2_70086 - 0.6)), Value((b_70087 - (r_70088 * 1.7)))})}), listed({listed({Value((a2_70086 + 0.8)), Value((b_70087 - (r_70088 * 1.26)))}), listed({Value((a2_70086 + 0.6)), Value((b_70087 - (r_70088 * 1.7)))})})}), get(P15_70082, NM(268), SITE(102774)), Value(0.7)}; invoke(t151934, NM(275), SITE(102775), t151935, uint32_t(3)); }); });
(void)({ const Value t151936 = P15_70082; ({ const Value t151937[] = {Value((a2_70086 - 0.8)), Value(((b_70087 - (r_70088 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t151936, NM(112), SITE(102776), t151937, uint32_t(5)); }); });
double on13_70092 = (Jmax(0.0, (std::sin(({ double t151938 = (num(t_70083) * 0.5); (t151938 + (num(e_70084->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_70092 > 0.02)) {
(void)({ const Value t151939 = P15_70082; ({ const Value t151940[] = {Value(a2_70086), Value((b_70087 - (r_70088 * 1.1))), Value((r_70088 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_70092) * (0.4 + (0.6 * num(get(get(K_70077, NM(191), SITE(102777)), NM(223), SITE(102778)))))))}; invoke(t151939, NM(288), SITE(102779), t151940, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// leafpeepers 71296
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value K_70262 = c[0]; Value q2_70263 = c[1]; Value T5_70264 = c[2]; 
(void)({ const Value t152386[] = {K_70262, q2_70263, Value((-4.0)), TX(2141), Value(4.8), ({ Value t152387 = G.PAINT2_2326; element(t152387, Jmod(std::fabs(num(get(q2_70263, NM(140), SITE(103051)))), 7.0)); })}; call(G.lying2_2327, undefined, t152386, uint32_t(6)); });
(void)({ const Value t152388[] = {K_70262, q2_70263, Value(0.4), made(SHAPE(236), {TX(718), Value(1.0)})}; call(G.one4_2322, undefined, t152388, uint32_t(4)); });
(void)({ const Value t152389[] = {K_70262, q2_70263, Value(2.0), made(SHAPE(4), {TX(1063), Value(1.0)}), Value(1.0)}; call(G.one4_2322, undefined, t152389, uint32_t(5)); });
(void)({ const Value t152390[] = {K_70262, q2_70263, Value(3.4), made(SHAPE(1746), {Value((-1.0)), TX(717), Value(3.0)}), Value(2.0)}; call(G.one4_2322, undefined, t152390, uint32_t(5)); });
return undefined;
}
// orecarts 71514
Value w11354(const Call& c) { (void)c;     Value K_70399 = c[0]; Value q2_70400 = c[1]; Value T5_70401 = c[2]; 
Value P15_70402 = f139(K_70399, T5_70401, undefined);
(void)({ const Value t152709 = P15_70402; ({ const Value t152710[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t152709, NM(275), SITE(103248), t152710, uint32_t(3)); }); });
{ double e_70403 = 0.0;
for (; (e_70403 < 3.0); (e_70403 = (e_70403 + 1.0))) {
{
double a2_70404 = ((-2.8) + (e_70403 * 2.3));
(void)({ const Value t152712 = P15_70402; ({ const Value t152713[] = {listed({listed({Value((a2_70404 - 0.9)), Value(0.5)}), listed({Value((a2_70404 - 1.0)), Value(1.4)}), listed({Value((a2_70404 + 1.0)), Value(1.4)}), listed({Value((a2_70404 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t152712, NM(274), SITE(103249), t152713, uint32_t(2)); }); });
(void)({ const Value t152714 = P15_70402; ({ const Value t152715[] = {listed({listed({Value((a2_70404 - 0.9)), Value(1.4)}), listed({Value((a2_70404 - 0.3)), Value(1.8)}), listed({Value((a2_70404 + 0.5)), Value(1.7)}), listed({Value((a2_70404 + 0.9)), Value(1.4)})}), ({ Value t152716 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t152716, e_70403); })}; invoke(t152714, NM(274), SITE(103250), t152715, uint32_t(2)); }); });
for (Walk t152717(listed({Value((-0.5)), Value(0.5)})); t152717.next();) { Value b_70405 = t152717.now();
(void)({ const Value t152718 = P15_70402; ({ const Value t152719[] = {add(Value(a2_70404), b_70405), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t152718, NM(261), SITE(103251), t152719, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// minerstatue 71525
Value w11355(const Call& c) { Globals& G = *now_; (void)c;     Value K_70406 = c[0]; Value q2_70407 = c[1]; Value T5_70408 = c[2]; 
Value P15_70409 = f139(K_70406, T5_70408, undefined); Value c2_70410 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t152720 = P15_70409; ({ const Value t152721[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t152720, NM(112), SITE(103252), t152721, uint32_t(5)); }); });
(void)({ const Value t152722 = P15_70409; ({ const Value t152723[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t152722, NM(112), SITE(103253), t152723, uint32_t(5)); }); });
{
Value b_70411 = TX(8011);
(void)({ const Value t152724[] = {K_70406, get(q2_70407, NM(138), SITE(103254)), ({ const Value t152725 = P15_70409; ({ const Value t152726[] = {Value((-0.2))}; invoke(t152725, NM(113), SITE(103255), t152726, uint32_t(1)); }); }), ({ const Value t152727 = P15_70409; ({ const Value t152728[] = {Value(1.4)}; invoke(t152727, NM(270), SITE(103256), t152728, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1753), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_70411, b_70411, b_70411, b_70411, Value(4.0), b_70411, made(SHAPE(1429), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2323, undefined, t152724, uint32_t(6)); });
}
(void)({ const Value t152729 = P15_70409; ({ const Value t152730[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_70410, Value(Jmax(1.6, (0.11 * num(get(T5_70408, NM(264), SITE(103257))))))}; invoke(t152729, NM(275), SITE(103258), t152730, uint32_t(3)); }); });
(void)({ const Value t152731 = P15_70409; ({ const Value t152732[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_70410, Value(Jmax(1.8, (0.13 * num(get(T5_70408, NM(264), SITE(103259))))))}; invoke(t152731, NM(275), SITE(103260), t152732, uint32_t(3)); }); });
return undefined;
}
// word2 71895
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_70666 = c[0]; Value P15_70667 = c[1]; Value t_70668 = c[2]; Value a2_70669 = c[3]; Value b_70670 = c[4]; Value h4_70671 = c[5]; Value col_70672 = c[6]; Value t153352 = c[7]; if (t153352.undef()) t153352 = Value(1.0); Value on13_70673 = t153352; 
return ({ const Value t153353[] = {K_70666, P15_70667, t_70668, a2_70669, b_70670, h4_70671, col_70672, on13_70673}; call(G.neonText_2147, undefined, t153353, uint32_t(8)); });
}
// room 75407
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value i_72455 = c[0]; 
return ({ const Value t157879 = ({ Value t157878 = made(SHAPE(1816), {made(SHAPE(1817), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(99)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1672), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(99)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t157878, ({ const Value t157877[] = {i_72455}; call(G.look2_2448, undefined, t157877, uint32_t(1)); })); }); truthy(t157879) ? t157879 : made(SHAPE(1817), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(99)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// ohi 76556
Value w11899(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73097 = c[0]; 
double y02_73098 = (0.17 + (0.05 * num(({ const Value t159486[] = {s2_73097, Value(1.0)}; call(G.hash_259, undefined, t159486, uint32_t(2)); })))); Value C6_73099 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_73100 = listed({({ const Value t159487[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_73098 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_2503, undefined, t159487, uint32_t(6)); })}); Value m3_73101 = Value(array());
(void)({ const Value t159488 = C6_73099; ({ const Value t159489[] = {Value(function(w11900, "", 2, {s2_73097, Value(y02_73098), bark2_73100, m3_73101}, 2))}; invoke(t159488, NM(21), SITE(107331), t159489, uint32_t(1)); }); });
Value g_73102 = ({ const Value t159490[] = {({ Arr* t159491 = array(2); spread(t159491, bark2_73100); spread(t159491, m3_73101); Value{t159491}; })}; call(G.many3_2502, undefined, t159490, uint32_t(1)); });
(void)({ const Value t159492 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_73098)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_73098 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_73098 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_73098 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_73098)}), listed({Value(0.026), Value(0.0)})}); set(g_73102, NM(229), t159492, SITE(107332)); t159492; });
(void)({ const double t159493 = 13.0; set(g_73102, NM(1456), Value(t159493), SITE(107333)); t159493; });
(void)({ const Value t159494 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_73102, NM(362), t159494, SITE(107334)); t159494; });
return g_73102;
}
// basketwomen 78415
Value w12019(const Call& c) { Globals& G = *now_; (void)c;     Value K_74043 = c[0]; Value q2_74044 = c[1]; Value T5_74045 = c[2]; 
bool java_74046 = equal(({ const Value t162261[] = {get(K_74043, NM(149), SITE(109190)), get(q2_74044, NM(78), SITE(109191))}; call(G.peopleAt_337, undefined, t162261, uint32_t(2)); }), TX(943)); double n3_74047 = (2.0 + double(i32((num(({ const Value t162262 = T5_74045; ({ const Value t162263[] = {Value(1.0)}; invoke(t162262, NM(157), SITE(109192), t162263, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_74048 = (less(({ const Value t162264 = T5_74045; ({ const Value t162265[] = {Value(2.0)}; invoke(t162264, NM(157), SITE(109193), t162265, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74049 = (Jmod(num(({ Value t162268 = get(K_74043, NM(153), SITE(109194)); add(t162268, Value((num(({ const Value t162266 = T5_74045; ({ const Value t162267[] = {Value(3.0)}; invoke(t162266, NM(157), SITE(109195), t162267, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_74050 = 0.0;
for (; (j_74050 < n3_74047); (j_74050 = (j_74050 + 1.0))) {
{
Value X_74051 = ({ Value t162270 = get(q2_74044, NM(78), SITE(109196)); add(t162270, Value((dir_74048 * (u_74049 - (j_74050 * 1.7))))); }); double k_74052 = ((j_74050 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t162271 = K_74043; ({ const Value t162272[] = {X_74051, get(q2_74044, NM(138), SITE(109197)), ({ Obj* t162273 = object(6); copyInto(t162273, ({ const Value t162274 = K_74043; ({ const Value t162275[] = {({ Value t162276 = get(q2_74044, NM(140), SITE(109198)); add(t162276, Value(j_74050)); })}; invoke(t162274, NM(378), SITE(109199), t162275, uint32_t(1)); }); })); t162273->put(NM(91), ({ Value t162277 = (java_74046 ? listed({TX(8223), TX(8224), TX(8225)}) : listed({TX(8226), TX(8227), TX(8228)})); element(t162277, Jmod(j_74050, 3.0)); })); t162273->put(NM(97), TX(8229)); t162273->put(NM(141), Value(((u_74049 * 4.0) + j_74050))); t162273->put(NM(144), Value(dir_74048)); t162273->put(NM(163), Value(k_74052)); Value{t162273}; })}; invoke(t162271, NM(156), SITE(109200), t162272, uint32_t(3)); }); });
const Value t162279 = listOf(({ const Value t162278[] = {K_74043, X_74051, get(q2_74044, NM(138), SITE(109201))}; call(G.foot4_2539, undefined, t162278, uint32_t(3)); })); Value x_74053 = element(t162279, 0.0); Value y_74054 = element(t162279, 1.0); Value m3_74055 = element(t162279, 2.0); Value P15_74056 = ({ const Value t162280[] = {K_74043, x_74053, y_74054, Value((num(m3_74055) * k_74052)), get(T5_74045, NM(268), SITE(109202)), Value(dir_74048)}; call(G.pen5_2492, undefined, t162280, uint32_t(6)); }); Value f3_74057 = get(T5_74045, NM(181), SITE(109203));
if (less(m3_74055, Value(3.0), 0)) {
continue;
}
(void)({ const Value t162281 = P15_74056; ({ const Value t162282[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t162283[] = {(java_74046 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_74057, undefined, t162283, uint32_t(1)); })}; invoke(t162281, NM(274), SITE(109204), t162282, uint32_t(2)); }); });
if (!java_74046) {
(void)({ const Value t162284 = P15_74056; ({ const Value t162285[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t162286[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_74057, undefined, t162286, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_74055))))}; invoke(t162284, NM(275), SITE(109205), t162285, uint32_t(3)); }); });
}
(void)({ const Value t162287 = P15_74056; ({ const Value t162288[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t162289[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_74057, undefined, t162289, uint32_t(1)); })}; invoke(t162287, NM(274), SITE(109206), t162288, uint32_t(2)); }); });
(void)({ const Value t162290 = P15_74056; ({ const Value t162291[] = {({ const Value t162292[] = {({ Value t162293 = get(q2_74044, NM(140), SITE(109207)); add(t162293, Value(j_74050)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t162292, uint32_t(7)); }), ({ const Value t162294[] = {(truthy(double(i32(j_74050) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_74057, undefined, t162294, uint32_t(1)); })}; invoke(t162290, NM(274), SITE(109208), t162291, uint32_t(2)); }); });
(void)({ const Value t162295 = P15_74056; ({ const Value t162296[] = {(java_74046 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t162297[] = {(java_74046 ? ({ Value t162298 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t162298, Jmod(j_74050, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_74057, undefined, t162297, uint32_t(1)); })}; invoke(t162295, NM(274), SITE(109209), t162296, uint32_t(2)); }); });
}
} }
return undefined;
}
// S7 78856
Value w12044(const Call& c) { (void)c;     Value w_74205 = c[0]; Value d_74206 = c[1]; Value h4_74207 = c[2]; Value at15_74208 = c[3]; Value m3_74209 = restArgs(c, 4); 
return made(SHAPE(1845), {listed({w_74205, d_74206, h4_74207}), at15_74208, m3_74209});
}
// treefern 78971
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74242 = c[0]; 
Value m3_74243 = listed({({ const Value t162800[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2503, undefined, t162800, uint32_t(6)); })});
{ double i_74245 = 0.0;
for (; (i_74245 < 9.0); (i_74245 = (i_74245 + 1.0))) {
{
Value a2_74246 = ({ Value t162804 = ({ const Value t162802[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_74245 / 8.0))}; call(G.mix3_256, undefined, t162802, uint32_t(3)); }); add(t162804, Value((0.12 * (num(({ const Value t162803[] = {s2_74242, Value(i_74245)}; call(G.hash_259, undefined, t162803, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t162805 = m3_74243; ({ const Value t162806[] = {({ const Value t162807[] = {Value(0.0), Value(0.72), a2_74246, Value((0.44 + (0.08 * num(({ const Value t162808[] = {s2_74242, Value(i_74245), Value(2.0)}; call(G.hash_259, undefined, t162808, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_74246)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2507, undefined, t162807, uint32_t(7)); })}; invoke(t162805, NM(2), SITE(109566), t162806, uint32_t(1)); }); });
}
} }
Value g_74244 = ({ const Value t162809[] = {m3_74243}; call(G.many3_2502, undefined, t162809, uint32_t(1)); });
(void)({ const Value t162810 = element(m3_74243, 0.0); set(g_74244, NM(229), t162810, SITE(109567)); t162810; });
return g_74244;
}
// sulphur 80368
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value K_74896 = c[0]; Value q2_74897 = c[1]; Value T5_74898 = c[2]; 
double n3_74899 = (2.0 + double(i32((num(({ const Value t164747 = T5_74898; ({ const Value t164748[] = {Value(1.0)}; invoke(t164747, NM(157), SITE(110679), t164748, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_74900 = (less(({ const Value t164749 = T5_74898; ({ const Value t164750[] = {Value(2.0)}; invoke(t164749, NM(157), SITE(110680), t164750, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74901 = (Jmod((Jmod(({ double t164753 = (num(get(K_74896, NM(153), SITE(110681))) * 0.9); (t164753 + (num(({ const Value t164751 = T5_74898; ({ const Value t164752[] = {Value(3.0)}; invoke(t164751, NM(157), SITE(110682), t164752, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_74902 = 0.0;
for (; (j_74902 < n3_74899); (j_74902 = (j_74902 + 1.0))) {
{
Value X_74903 = ({ Value t164755 = get(q2_74897, NM(78), SITE(110683)); add(t164755, Value((dir_74900 * (u_74901 - (j_74902 * 3.6))))); }); Value a2_74904 = get(get(K_74896, NM(159), SITE(110684)), NM(30), SITE(110685));
(void)({ Value t164758 = get(K_74896, NM(159), SITE(110686)); ({ const double t164757 = (num(a2_74904) * num(({ const Value t164756[] = {Value(std::fabs(u_74901)), Value(32.0), Value(27.0)}; call(G.ease_258, undefined, t164756, uint32_t(3)); }))); set(t164758, NM(30), Value(t164757), SITE(110687)); t164757; }); });
(void)({ const Value t164759 = K_74896; ({ const Value t164760[] = {X_74903, get(q2_74897, NM(138), SITE(110688)), ({ Obj* t164761 = object(3); copyInto(t164761, ({ const Value t164762 = K_74896; ({ const Value t164763[] = {({ Value t164764 = get(q2_74897, NM(140), SITE(110689)); add(t164764, Value(j_74902)); })}; invoke(t164762, NM(378), SITE(110690), t164763, uint32_t(1)); }); })); t164761->put(NM(141), Value(((u_74901 * 4.0) + j_74902))); t164761->put(NM(144), Value(dir_74900)); Value{t164761}; })}; invoke(t164759, NM(156), SITE(110691), t164760, uint32_t(3)); }); });
const Value t164766 = listOf(({ const Value t164765[] = {K_74896, X_74903, get(q2_74897, NM(138), SITE(110692))}; call(G.foot4_2539, undefined, t164765, uint32_t(3)); })); Value x_74905 = element(t164766, 0.0); Value y_74906 = element(t164766, 1.0); Value m3_74907 = element(t164766, 2.0); Value P15_74908 = ({ const Value t164767[] = {K_74896, x_74905, y_74906, m3_74907, get(T5_74898, NM(268), SITE(110693)), Value(dir_74900)}; call(G.pen5_2492, undefined, t164767, uint32_t(6)); }); double b_74909 = (0.05 * std::sin(((u_74901 * 8.0) + j_74902)));
if (less(m3_74907, Value(3.0), 1)) {
{
(void)({ const Value t164768 = P15_74908; ({ const Value t164769[] = {listed({listed({Value((-1.0)), Value((1.3 + b_74909))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_74909))})}), null, ({ const Value t164770 = T5_74898; ({ const Value t164771[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t164770, NM(181), SITE(110694), t164771, uint32_t(1)); }); })}; invoke(t164768, NM(512), SITE(110695), t164769, uint32_t(3)); }); });
for (Walk t164772(listed({Value((-1.0)), Value(1.0)})); t164772.next();) { Value d_74910 = t164772.now();
{
(void)({ const Value t164773 = P15_74908; ({ const Value t164774[] = {listed({listed({listed({d_74910, Value((1.3 + b_74909))}), listed({Value((num(d_74910) - 0.24)), Value((0.6 + b_74909))})}), listed({listed({d_74910, Value((1.3 + b_74909))}), listed({add(d_74910, Value(0.24)), Value((0.6 + b_74909))})})}), get(T5_74898, NM(268), SITE(110696)), Value(0.7)}; invoke(t164773, NM(275), SITE(110697), t164774, uint32_t(3)); }); });
(void)({ const Value t164775 = P15_74908; ({ const Value t164776[] = {listed({listed({Value((num(d_74910) - 0.3)), Value((0.62 + b_74909))}), listed({Value((num(d_74910) - 0.22)), Value((0.24 + b_74909))}), listed({add(d_74910, Value(0.22)), Value((0.24 + b_74909))}), listed({add(d_74910, Value(0.3)), Value((0.62 + b_74909))})}), ({ const Value t164777 = T5_74898; ({ const Value t164778[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t164777, NM(181), SITE(110698), t164778, uint32_t(1)); }); })}; invoke(t164775, NM(274), SITE(110699), t164776, uint32_t(2)); }); });
(void)({ const Value t164779 = P15_74908; ({ const Value t164780[] = {({ const Value t164781[] = {add(get(q2_74897, NM(140), SITE(110700)), d_74910), d_74910, Value((0.74 + b_74909)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2506, undefined, t164781, uint32_t(7)); }), ({ const Value t164782 = T5_74898; ({ const Value t164783[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t164782, NM(181), SITE(110701), t164783, uint32_t(1)); }); })}; invoke(t164779, NM(274), SITE(110702), t164780, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t164784 = a2_74904; set(get(K_74896, NM(159), SITE(110703)), NM(30), t164784, SITE(110704)); t164784; });
}
} }
return undefined;
}
// tint 84882
Value w12487(const Call& c) { (void)c;   const Value f3_76548 = c.fn->held_()[0]; const Value K_76536 = c.fn->held_()[1];  Value q2_76550 = c[0]; 
return (((equal(Value(kindOf(q2_76550)), TX(112)) && equal(element(q2_76550, 0.0), TX(1442))) && equal(lengthOf(q2_76550, SITE(113107)), Value(7.0))) ? ({ const Value t168861[] = {({ const Value t168862 = K_76536; ({ const Value t168863[] = {q2_76550}; invoke(t168862, NM(1508), SITE(113106), t168863, uint32_t(1)); }); })}; call(f3_76548, undefined, t168861, uint32_t(1)); }) : q2_76550);
}
// rail_ 86077
double f12575(double x_77169) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_77169 + 62.0) * 0.115))))) * (1.0 - ((x_77169 + 62.0) / 150.0))));
}
// photographer 86507
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value K_77474 = c[0]; Value q2_77475 = c[1]; Value T5_77476 = c[2]; 
(void)({ const Value t171642 = K_77474; ({ const Value t171643[] = {Value((num(get(q2_77475, NM(78), SITE(114715))) - 2.6)), get(q2_77475, NM(138), SITE(114716)), ({ Obj* t171644 = object(3); copyInto(t171644, ({ const Value t171645 = K_77474; ({ const Value t171646[] = {get(q2_77475, NM(140), SITE(114717))}; invoke(t171645, NM(378), SITE(114718), t171646, uint32_t(1)); }); })); t171644->put(NM(58), TX(718)); t171644->put(NM(144), Value(1.0)); Value{t171644}; })}; invoke(t171642, NM(156), SITE(114719), t171643, uint32_t(3)); }); });
(void)({ const Value t171647 = K_77474; ({ const Value t171648[] = {add(get(q2_77475, NM(78), SITE(114720)), Value(1.6)), get(q2_77475, NM(138), SITE(114721)), ({ Obj* t171649 = object(6); copyInto(t171649, ({ const Value t171650 = K_77474; ({ const Value t171651[] = {add(get(q2_77475, NM(140), SITE(114722)), Value(3.0))}; invoke(t171650, NM(378), SITE(114723), t171651, uint32_t(1)); }); })); t171649->put(NM(91), TX(8481)); t171649->put(NM(97), TX(8481)); t171649->put(NM(143), TX(1063)); t171649->put(NM(153), Value((num(get(K_77474, NM(153), SITE(114724))) * 0.3))); t171649->put(NM(144), Value((-1.0))); Value{t171649}; })}; invoke(t171647, NM(156), SITE(114725), t171648, uint32_t(3)); }); });
Value P15_77477 = ({ const Value t171652[] = {K_77474, T5_77476}; call(G.small6_2738, undefined, t171652, uint32_t(2)); });
(void)({ const Value t171653 = P15_77477; ({ const Value t171654[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T5_77476, NM(268), SITE(114726)), Value(1.0)}; invoke(t171653, NM(275), SITE(114727), t171654, uint32_t(3)); }); });
(void)({ const Value t171655 = P15_77477; ({ const Value t171656[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t171657 = T5_77476; ({ const Value t171658[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t171657, NM(181), SITE(114728), t171658, uint32_t(1)); }); })}; invoke(t171655, NM(274), SITE(114729), t171656, uint32_t(2)); }); });
return undefined;
}
// fireflies 86814
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K_77717 = c[0]; Value q2_77718 = c[1]; Value T5_77719 = c[2]; 
const Value t172405 = K_77717; needObject(t172405); Value c2_77720 = get(t172405, NM(159), SITE(115253)); Value css12_77721 = get(t172405, NM(262), SITE(115254)); Value L3_77722 = get(t172405, NM(191), SITE(115255)); Value time_77723 = get(t172405, NM(153), SITE(115256));
if (less(get(get(K_77717, NM(150), SITE(115257)), NM(133), SITE(115258)), Value(0.3), 1)) {
return undefined;
}
{ double j_77724 = 0.0;
for (; (j_77724 < 20.0); (j_77724 = (j_77724 + 1.0))) {
{
double p_77725 = ({ double t172411 = Jpow(Jmax(0.0, std::sin(({ double t172409 = (num(time_77723) * (0.7 + (0.5 * num(({ const Value t172407 = T5_77719; ({ const Value t172408[] = {Value(j_77724)}; invoke(t172407, NM(157), SITE(115259), t172408, uint32_t(1)); }); }))))); (t172409 + (j_77724 * 2.4)); }))), 6.0); (t172411 * num(({ const Value t172410[] = {get(L3_77722, NM(223), SITE(115260)), Value(0.6), Value(0.95)}; call(G.ease_258, undefined, t172410, uint32_t(3)); }))); });
if ((p_77725 < 0.03)) {
continue;
}
Value X_77726 = ({ Value t172416 = ({ Value t172414 = get(q2_77718, NM(78), SITE(115261)); add(t172414, Value(((num(({ const Value t172412 = T5_77719; ({ const Value t172413[] = {Value((20.0 + j_77724))}; invoke(t172412, NM(157), SITE(115262), t172413, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t172416, Value((0.8 * std::sin(({ double t172415 = (num(time_77723) * 0.5); (t172415 + j_77724); }))))); }); double z_77727 = ({ Value t172419 = get(q2_77718, NM(138), SITE(115263)); (num(t172419) - (5.0 * num(({ const Value t172417 = T5_77719; ({ const Value t172418[] = {Value((40.0 + j_77724))}; invoke(t172417, NM(157), SITE(115264), t172418, uint32_t(1)); }); })))); }); double m3_77728 = ({ Value t172420 = get(K_77717, NM(201), SITE(115265)); (num(t172420) / num(add(Value(z_77727), get(K_77717, NM(313), SITE(115266))))); }); Value x_77729 = ({ const Value t172421 = K_77717; ({ const Value t172422[] = {X_77726, Value(z_77727)}; invoke(t172421, NM(322), SITE(115267), t172422, uint32_t(2)); }); }); Value y_77730 = ({ const Value t172423 = K_77717; ({ const Value t172424[] = {({ Value t172429 = add(({ const Value t172425 = get(K_77717, NM(79), SITE(115268)); ({ const Value t172426[] = {X_77726, Value(z_77727)}; invoke(t172425, NM(54), SITE(115269), t172426, uint32_t(2)); }); }), Value(0.5)); add(t172429, Value((2.0 * num(({ const Value t172427 = T5_77719; ({ const Value t172428[] = {Value((60.0 + j_77724))}; invoke(t172427, NM(157), SITE(115270), t172428, uint32_t(1)); }); }))))); }), Value(z_77727)}; invoke(t172423, NM(323), SITE(115271), t172424, uint32_t(2)); }); });
(void)({ const Value t172430[] = {K_77717, x_77729, y_77730, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_77725))}; call(G.glow3_2493, undefined, t172430, uint32_t(6)); });
(void)({ const Value t172432 = ({ const Value t172431[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_77725)}; call(css12_77721, undefined, t172431, uint32_t(2)); }); set(c2_77720, NM(27), t172432, SITE(115272)); t172432; });
(void)({ const Value t172433 = c2_77720; ({ const Value t172434[] = {Value((num(x_77729) - 0.8)), Value((num(y_77730) - 0.8)), Value(1.6), Value(1.6)}; invoke(t172433, NM(46), SITE(115273), t172434, uint32_t(4)); }); });
(void)({ m3_77728; undefined; });
}
} }
return undefined;
}
// pondfountain 86856
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value K_77758 = c[0]; Value q2_77759 = c[1]; Value T5_77760 = c[2]; 
Value P15_77761 = ({ const Value t172515[] = {K_77758, T5_77760}; call(G.small6_2738, undefined, t172515, uint32_t(2)); }); const Value t172516 = K_77758; needObject(t172516); Value c2_77762 = get(t172516, NM(159), SITE(115318)); Value css12_77763 = get(t172516, NM(262), SITE(115319)); Value L3_77764 = get(t172516, NM(191), SITE(115320)); Value time_77765 = get(t172516, NM(153), SITE(115321));
(void)({ const Value t172517 = c2_77762; invoke(t172517, NM(179), SITE(115322), nullptr, uint32_t(0)); });
(void)({ const Value t172518 = c2_77762; ({ const Value t172519[] = {get(T5_77760, NM(7), SITE(115323)), get(T5_77760, NM(8), SITE(115324)), Value((13.0 * num(get(T5_77760, NM(264), SITE(115325))))), Value((1.5 * num(get(T5_77760, NM(264), SITE(115326))))), Value(0.0), Value(0.0), Value(G.TAU43_2725)}; invoke(t172518, NM(180), SITE(115327), t172519, uint32_t(7)); }); });
(void)({ const Value t172523 = ({ const Value t172520[] = {({ const Value t172521 = K_77758; ({ const Value t172522[] = {get(L3_77764, NM(302), SITE(115328)), get(L3_77764, NM(13), SITE(115329)), Value(0.3)}; invoke(t172521, NM(263), SITE(115330), t172522, uint32_t(3)); }); })}; call(css12_77763, undefined, t172520, uint32_t(1)); }); set(c2_77762, NM(27), t172523, SITE(115331)); t172523; });
(void)({ const Value t172524 = c2_77762; invoke(t172524, NM(181), SITE(115332), nullptr, uint32_t(0)); });
(void)({ const Value t172526 = ({ const Value t172525[] = {get(K_77758, NM(49), SITE(115333)), Value(0.4)}; call(css12_77763, undefined, t172525, uint32_t(2)); }); set(c2_77762, NM(178), t172526, SITE(115334)); t172526; });
(void)({ const Value t172527 = c2_77762; invoke(t172527, NM(183), SITE(115335), nullptr, uint32_t(0)); });
double h4_77766 = (3.4 + (0.3 * std::sin((num(time_77765) * 1.3))));
(void)({ const Value t172528 = P15_77761; ({ const Value t172529[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_77766 * 1.2)), Value(0.0), Value(h4_77766)}), listed({Value(1.6), Value((h4_77766 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_77766 * 0.5)), Value(0.0), Value((h4_77766 * 0.7))}), listed({Value((-0.9)), Value((h4_77766 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t172530[] = {({ const Value t172531 = K_77758; ({ const Value t172532[] = {get(L3_77764, NM(302), SITE(115336)), G.WHITE16_2726, Value(((0.4 * num(get(L3_77764, NM(292), SITE(115337)))) + 0.1))}; invoke(t172531, NM(263), SITE(115338), t172532, uint32_t(3)); }); }), Value(0.55)}; call(css12_77763, undefined, t172530, uint32_t(2)); }), Value(false)}; invoke(t172528, NM(512), SITE(115339), t172529, uint32_t(3)); }); });
return undefined;
}
// canoes 89072
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value K_78804 = c[0]; Value q2_78805 = c[1]; Value T5_78806 = c[2]; 
Value f3_78807 = get(T5_78806, NM(181), SITE(117055)); const Value t175731 = listOf(({ const Value t175730[] = {K_78804, T5_78806, Value(1.1), Value(34.0)}; call(G.pace3_2844, undefined, t175730, uint32_t(4)); })); Value u_78808 = element(t175731, 0.0); Value a2_78809 = element(t175731, 1.0); double dir_78810 = (less(({ const Value t175732 = T5_78806; ({ const Value t175733[] = {Value(1.0)}; invoke(t175732, NM(157), SITE(117056), t175733, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t175734[] = {K_78804, a2_78809, Value(function(w12818, "", 0, {q2_78805, Value(dir_78810), u_78808, K_78804, T5_78806, f3_78807}, 2))}; call(G.faded2_2845, undefined, t175734, uint32_t(3)); });
return undefined;
}
// carriage 89227
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value K_78927 = c[0]; Value q2_78928 = c[1]; Value T5_78929 = c[2]; 
double dir_78930 = (less(({ const Value t176085 = T5_78929; ({ const Value t176086[] = {Value(1.0)}; invoke(t176085, NM(157), SITE(117263), t176086, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176088 = listOf(({ const Value t176087[] = {K_78927, T5_78929, Value(1.5), Value(36.0)}; call(G.pace3_2844, undefined, t176087, uint32_t(4)); })); Value u_78931 = element(t176088, 0.0); Value a2_78932 = element(t176088, 1.0); Value f3_78933 = get(T5_78929, NM(181), SITE(117264));
(void)({ const Value t176089[] = {K_78927, a2_78932, Value(function(w12835, "", 0, {q2_78928, Value(dir_78930), u_78931, K_78927, T5_78929, f3_78933}, 2))}; call(G.faded2_2845, undefined, t176089, uint32_t(3)); });
return undefined;
}
// green 91201
Value w13008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79517 = c[0]; Value y_79518 = c[1]; Value w_79519 = c[2]; Value h4_79520 = c[3]; Value sd_79521 = c[4]; Value t177200 = c[5]; if (t177200.undef()) t177200 = Value(1.0); Value dense_79522 = t177200; 
const Value t177201 = self; needObject(t177201); Value c2_79523 = get(t177201, NM(159), SITE(117997)); double n3_79524 = Jmax(2.0, Jround((((num(w_79519) / Jmax(num(h4_79520), 0.8)) * 1.5) * num(dense_79522))));
{ double e_79525 = 0.0;
for (; (e_79525 < 2.0); (e_79525 = (e_79525 + 1.0))) {
{
(void)({ const Value t177203 = c2_79523; invoke(t177203, NM(179), SITE(117998), nullptr, uint32_t(0)); });
{ double i_79526 = 0.0;
for (; (i_79526 < n3_79524); (i_79526 = (i_79526 + 1.0))) {
{
double r_79527 = (num(h4_79520) * (0.42 + (0.3 * num(({ const Value t177205[] = {sd_79521, Value(i_79526), Value(e_79525)}; call(G.hash_259, undefined, t177205, uint32_t(3)); }))))); Value X_79528 = add(x_79517, Value(((({ double t177207 = (i_79526 + 0.2); (t177207 + (0.6 * num(({ const Value t177206[] = {sd_79521, Value(i_79526), Value((e_79525 + 3.0))}; call(G.hash_259, undefined, t177206, uint32_t(3)); })))); }) * num(w_79519)) / n3_79524))); Value Y_79529 = ({ Value t177211 = add(y_79518, Value((r_79527 * 0.6))); add(t177211, Value(({ double t177210 = ({ double t177209 = (num(h4_79520) * 0.3); (t177209 * num(({ const Value t177208[] = {sd_79521, Value(i_79526), Value((e_79525 + 5.0))}; call(G.hash_259, undefined, t177208, uint32_t(3)); }))); }); (t177210 * (truthy(e_79525) ? 1.0 : 0.4)); }))); });
(void)({ const Value t177212 = c2_79523; ({ const Value t177213[] = {add(X_79528, Value(r_79527)), Y_79529}; invoke(t177212, NM(186), SITE(117999), t177213, uint32_t(2)); }); });
(void)({ const Value t177214 = c2_79523; ({ const Value t177215[] = {X_79528, Y_79529, Value(r_79527), Value(0.0), Value(G.TAU46_2937)}; invoke(t177214, NM(195), SITE(118000), t177215, uint32_t(5)); }); });
}
} }
(void)({ const Value t177219 = ({ const Value t177216 = self; ({ const Value t177217[] = {({ Value t177218 = G.LEAFS_2947; element(t177218, double(i32(num(add(sd_79521, Value(e_79525)))) & i32(3.0))); })}; invoke(t177216, NM(595), SITE(118001), t177217, uint32_t(1)); }); }); set(c2_79523, NM(27), t177219, SITE(118002)); t177219; });
(void)({ const Value t177220 = c2_79523; invoke(t177220, NM(181), SITE(118003), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// charOf 91578
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value w_79755 = c[0]; Value t_79756 = c[1]; 
return ({ const Value t177644 = t_79756; Value t177643 = get(t177644, NM(3118), SITE(118170)); if (!truthy(t177643)) { t177643 = element(({ Value t177652 = ({ const Value t177647 = ({ const Value t177645 = G.CHARS_2963; ({ const Value t177646[] = {Value(function(w13047, "", 2, {w_79755}, 2))}; invoke(t177645, NM(16), SITE(118172), t177646, uint32_t(1)); }); }); ({ const Value t177648[] = {Value(function(w13048, "", 2, {}, 2))}; invoke(t177647, NM(68), SITE(118173), t177648, uint32_t(1)); }); }); element(t177652, Jmod(num(get(({ const Value t177649 = w_79755; ({ const Value t177650[] = {Value((num(({ Value t177651 = get(t_79756, NM(78), SITE(118174)); add(t177651, get(t_79756, NM(76), SITE(118175))); })) / 2.0))}; invoke(t177649, NM(117), SITE(118176), t177650, uint32_t(1)); }); }), NM(50), SITE(118177))), 6.0)); }), 1.0); set(t177644, NM(3118), t177643, SITE(118171)); } t177643; });
}
// line 91842
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79937 = c[0]; Value w_79938 = c[1]; 
for (Walk t178044(listed({Value((-1.0)), Value(1.0)})); t178044.next();) { Value s2_79939 = t178044.now();
{
(void)({ const Value t178045 = B13_79937; ({ const Value t178046[] = {listed({listed({Value(((num(s2_79939) * num(w_79938)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_79939) * num(w_79938)) / 2.0)), Value(2.1)})}), G.POST2_2981, Value(0.1)}; invoke(t178045, NM(49), SITE(118334), t178046, uint32_t(3)); }); });
(void)({ const Value t178047 = B13_79937; ({ const Value t178048[] = {listed({listed({Value((((num(s2_79939) * num(w_79938)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_79939) * num(w_79938)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_2981, Value(0.08)}; invoke(t178047, NM(49), SITE(118335), t178048, uint32_t(3)); }); });
}
}
(void)({ const Value t178049 = B13_79937; ({ const Value t178050[] = {listed({listed({Value(((-num(w_79938)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_79938) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t178049, NM(49), SITE(118336), t178050, uint32_t(3)); }); });
return undefined;
}
// function 93637
Value w13199(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80336 = c[0]; Value w_80337 = c[1]; Value h4_80338 = c[2]; Value sd_80339 = c[3]; 
Value c2_80340 = get(B13_80336, NM(159), SITE(118939));
(void)({ const Value t178948 = c2_80340; invoke(t178948, NM(35), SITE(118940), nullptr, uint32_t(0)); });
(void)({ const Value t178949 = c2_80340; ({ const Value t178950[] = {Value(1.0), Value((-1.0))}; invoke(t178949, NM(175), SITE(118941), t178950, uint32_t(2)); }); });
(void)({ const Value t178951 = G.TOWER2_2958; ({ const Value t178952[] = {B13_80336, w_80337, h4_80338, sd_80339}; invoke(t178951, NM(1655), SITE(118942), t178952, uint32_t(4)); }); });
(void)({ const Value t178953 = c2_80340; invoke(t178953, NM(40), SITE(118943), nullptr, uint32_t(0)); });
return undefined;
}
// pumps 94662
Value w13240(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80460 = c[0]; Value w_80461 = c[1]; Value h4_80462 = c[2]; Value sd_80463 = c[3]; 
(void)({ const Value t179175[] = {B13_80460, G.HULL2_3081, G.DADO_3082}; call(G.base5_3080, undefined, t179175, uint32_t(3)); });
(void)({ const Value t179176 = B13_80460; ({ const Value t179177[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t179178 = B13_80460; ({ const Value t179179[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t179178, NM(131), SITE(119075), t179179, uint32_t(3)); }); }), Value(0.7)}; invoke(t179176, NM(112), SITE(119076), t179177, uint32_t(6)); }); });
for (Walk t179180(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t179180.next();) { Value x_80464 = t179180.now();
{
(void)({ const Value t179181 = B13_80460; ({ const Value t179182[] = {listed({listed({Value((num(x_80464) - 1.2)), Value(1.5)}), listed({Value((num(x_80464) - 1.2)), Value(2.6)}), listed({Value((num(x_80464) - 1.2)), Value(3.4), x_80464, Value(3.4)}), listed({add(x_80464, Value(1.2)), Value(3.4), add(x_80464, Value(1.2)), Value(2.6)}), listed({add(x_80464, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t179181, NM(274), SITE(119077), t179182, uint32_t(3)); }); });
(void)({ const Value t179183 = B13_80460; ({ const Value t179184[] = {x_80464, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t179183, NM(261), SITE(119078), t179184, uint32_t(5)); }); });
(void)({ const Value t179185 = B13_80460; ({ const Value t179186[] = {x_80464, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t179185, NM(261), SITE(119079), t179186, uint32_t(4)); }); });
(void)({ const Value t179187 = B13_80460; ({ const Value t179188[] = {listed({listed({x_80464, Value(3.4)}), listed({x_80464, Value(4.3)}), listed({add(x_80464, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t179187, NM(49), SITE(119080), t179188, uint32_t(3)); }); });
}
}
for (Walk t179189(listed({Value((-1.7)), Value(1.7)})); t179189.next();) { Value x_80465 = t179189.now();
(void)({ const Value t179190 = B13_80460; ({ const Value t179191[] = {listed({listed({x_80465, Value(1.5)}), listed({x_80465, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t179190, NM(49), SITE(119081), t179191, uint32_t(3)); }); });
}
(void)({ const Value t179192 = B13_80460; ({ const Value t179193[] = {TX(8701), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t179192, NM(39), SITE(119082), t179193, uint32_t(5)); }); });
(void)({ const Value t179194[] = {B13_80460, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3083, undefined, t179194, uint32_t(4)); });
(void)({ const Value t179195[] = {B13_80460, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3079, undefined, t179195, uint32_t(2)); });
(void)({ sd_80463; undefined; });
return undefined;
}
// sacks 96043
Value w13330(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80998 = c[0]; Value P15_80999 = c[1]; Value line8_81000 = c[2]; Value h4_81001 = c[3]; Value sd_81002 = c[4]; 
Value p_81003 = line8_81000; Value up6_81004 = ({ const Value t180814 = p_81003; ({ const Value t180815[] = {Value(function(w13331, "", 2, {h4_81001, p_81003}, 2))}; invoke(t180814, NM(16), SITE(119986), t180815, uint32_t(1)); }); });
(void)({ const Value t180816 = B13_80998; ({ const Value t180817[] = {({ Arr* t180818 = array(2); spread(t180818, p_81003); spread(t180818, ({ const Value t180820 = ({ const Value t180819 = up6_81004; invoke(t180819, NM(231), SITE(119987), nullptr, uint32_t(0)); }); invoke(t180820, NM(221), SITE(119988), nullptr, uint32_t(0)); })); Value{t180818}; }), ({ const Value t180821[] = {G.GREY3_3137}; call(P15_80999, undefined, t180821, uint32_t(1)); })}; invoke(t180816, NM(306), SITE(119989), t180817, uint32_t(2)); }); });
Value l_81005 = Value(array());
for (Walk t180822(listed({Value(0.36), Value(0.68)})); t180822.next();) { Value u_81009 = t180822.now();
(void)({ const Value t180823 = l_81005; ({ const Value t180824[] = {({ const Value t180825 = p_81003; ({ const Value t180826[] = {Value(function(w13332, "", 2, {up6_81004, u_81009}, 2))}; invoke(t180825, NM(16), SITE(119990), t180826, uint32_t(1)); }); })}; invoke(t180823, NM(2), SITE(119991), t180824, uint32_t(1)); }); });
}
{ double i_81013 = 1.0;
for (; ({ double t180828 = i_81013; (t180828 < (num(lengthOf(p_81003, SITE(119992))) - 1.0)); }); (i_81013 = (i_81013 + 1.0))) {
{ double r_81014 = 0.0;
for (; (r_81014 < 3.0); (r_81014 = (r_81014 + 1.0))) {
{
double v_81015 = ({ double t180832 = ({ double t180831 = ({ double t180830 = i_81013; (t180830 + (double(i32(r_81014) & i32(1.0)) * 0.5)); }); (t180831 / (num(lengthOf(p_81003, SITE(119993))) - 1.0)); }); (t180832 * (num(lengthOf(p_81003, SITE(119994))) - 1.0)); }); double a2_81016 = Jmin((num(lengthOf(p_81003, SITE(119995))) - 2.0), std::floor(v_81015)); double f3_81017 = (v_81015 - a2_81016); Value x_81018 = ({ Value t180834 = element(element(p_81003, a2_81016), 0.0); add(t180834, Value((({ Value t180833 = element(element(p_81003, (a2_81016 + 1.0)), 0.0); (num(t180833) - num(element(element(p_81003, a2_81016), 0.0))); }) * f3_81017))); }); Value y_81019 = ({ Value t180836 = element(element(p_81003, a2_81016), 1.0); add(t180836, Value((({ Value t180835 = element(element(p_81003, (a2_81016 + 1.0)), 1.0); (num(t180835) - num(element(element(p_81003, a2_81016), 1.0))); }) * f3_81017))); }); double H6_81020 = ({ Value t180837 = element(element(up6_81004, a2_81016), 1.0); (num(t180837) - num(element(element(p_81003, a2_81016), 1.0))); });
(void)({ const Value t180838 = l_81005; ({ const Value t180839[] = {listed({listed({x_81018, add(y_81019, Value((H6_81020 * num(({ Value t180840 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t180840, r_81014); })))))}), listed({add(x_81018, Value((0.02 * (num(({ const Value t180841[] = {sd_81002, Value(i_81013)}; call(G.hash_259, undefined, t180841, uint32_t(2)); })) - 0.5)))), add(y_81019, Value((H6_81020 * num(({ Value t180842 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t180842, r_81014); })))))})})}; invoke(t180838, NM(2), SITE(119996), t180839, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t180843 = B13_80998; ({ const Value t180844[] = {l_81005, Value(0.7), Value(0.42)}; invoke(t180843, NM(275), SITE(119997), t180844, uint32_t(3)); }); });
return undefined;
}
// c4 96573
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value K_81094 = c[0]; Value P15_81095 = c[1]; Value x_81096 = c[2]; Value y_81097 = c[3]; Value col_81098 = c[4]; Value a2_81099 = c[5]; 
(void)({ Value t180942 = get(K_81094, NM(159), SITE(120093)); ({ const Value t180941 = ({ const Value t180939 = K_81094; ({ const Value t180940[] = {col_81098, Value((num(a2_81099) * (0.4 + (0.6 * num(get(get(K_81094, NM(191), SITE(120090)), NM(223), SITE(120091)))))))}; invoke(t180939, NM(262), SITE(120092), t180940, uint32_t(2)); }); }); set(t180942, NM(27), t180941, SITE(120094)); t180941; }); });
(void)({ const Value t180943 = get(K_81094, NM(159), SITE(120095)); ({ const Value t180944[] = {Value((num(({ const Value t180945 = P15_81095; ({ const Value t180946[] = {x_81096}; invoke(t180945, NM(113), SITE(120096), t180946, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t180947 = P15_81095; ({ const Value t180948[] = {y_81097}; invoke(t180947, NM(270), SITE(120097), t180948, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t180943, NM(46), SITE(120098), t180944, uint32_t(4)); }); });
if ((less(a2_81099, Value(0.5), 1) && less(get(get(K_81094, NM(191), SITE(120099)), NM(223), SITE(120100)), Value(0.05), 1))) {
(void)({ const Value t180949[] = {K_81094, ({ const Value t180950 = P15_81095; ({ const Value t180951[] = {x_81096}; invoke(t180950, NM(113), SITE(120101), t180951, uint32_t(1)); }); }), ({ const Value t180952 = P15_81095; ({ const Value t180953[] = {y_81097}; invoke(t180952, NM(270), SITE(120102), t180953, uint32_t(1)); }); }), Value(9.0), col_81098, Value((0.5 * num(get(get(K_81094, NM(191), SITE(120103)), NM(223), SITE(120104)))))}; call(G.glow3_2493, undefined, t180949, uint32_t(6)); });
}
return undefined;
}
// golfer 96928
Value w13389(const Call& c) { Globals& G = *now_; (void)c;     Value K_81335 = c[0]; Value q2_81336 = c[1]; Value T5_81337 = c[2]; 
const Value t181622 = K_81335; needObject(t181622); Value c2_81338 = get(t181622, NM(159), SITE(120483)); Value time_81339 = get(t181622, NM(153), SITE(120484)); double C6_81340 = 17.0; double u_81341 = Jmod(num(add(time_81339, Value((40.0 * num(({ const Value t181623 = q2_81336; ({ const Value t181624[] = {Value(1.0)}; invoke(t181623, NM(157), SITE(120485), t181624, uint32_t(1)); }); })))))), C6_81340); Value a2_81342 = ((u_81341 < 1.6) ? Value(2.6) : ((u_81341 < 1.9) ? ({ const Value t181625[] = {Value(2.6), Value((-1.0)), Value(((u_81341 - 1.6) / 0.3))}; call(G.mix3_256, undefined, t181625, uint32_t(3)); }) : ((u_81341 < 4.0) ? Value((-1.0)) : ({ const Value t181626[] = {Value((-1.0)), Value(2.6), ({ const Value t181627[] = {Value(u_81341), Value(12.0), Value(14.0)}; call(G.ease_258, undefined, t181627, uint32_t(3)); })}; call(G.mix3_256, undefined, t181626, uint32_t(3)); })))); double dir_81343 = (less(({ const Value t181628 = q2_81336; ({ const Value t181629[] = {Value(2.0)}; invoke(t181628, NM(157), SITE(120486), t181629, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t181630[] = {K_81335, get(q2_81336, NM(78), SITE(120487)), get(q2_81336, NM(138), SITE(120488)), made(SHAPE(1869), {Value(dir_81343), TX(1438), listed({Value((0.42 * std::cos((num(a2_81342) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_81342) - 1.2)))))})})}; call(G.who_3168, undefined, t181630, uint32_t(4)); });
Value P15_81344 = ({ const Value t181631[] = {K_81335, get(T5_81337, NM(7), SITE(120489)), get(T5_81337, NM(8), SITE(120490)), get(T5_81337, NM(264), SITE(120491)), get(T5_81337, NM(268), SITE(120492)), Value(dir_81343)}; call(G.pen5_2492, undefined, t181631, uint32_t(6)); }); Value h4_81345 = listed({Value((0.42 * std::cos((num(a2_81342) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_81342) - 1.2)))))}); Value e_81346 = (less(a2_81342, Value(0.0), 1) ? listed({Value((num(element(h4_81345, 0.0)) - 1.0)), add(element(h4_81345, 1.0), Value(0.5))}) : (((u_81341 < 1.9) || (u_81341 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_81345, 0.0), Value(0.9)), add(element(h4_81345, 1.0), Value(0.6))})));
(void)({ const Value t181632 = P15_81344; ({ const Value t181633[] = {listed({listed({h4_81345, (((u_81341 > 14.0) || (u_81341 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_81346)})}), null, Value(1.0)}; invoke(t181632, NM(275), SITE(120493), t181633, uint32_t(3)); }); });
(void)({ const Value t181636 = ({ const Value t181634 = K_81335; ({ const Value t181635[] = {G.WHITE23_3148, Value(0.95)}; invoke(t181634, NM(262), SITE(120494), t181635, uint32_t(2)); }); }); set(c2_81338, NM(27), t181636, SITE(120495)); t181636; });
if (((u_81341 < 1.8) || (u_81341 > 13.4))) {
(void)({ const Value t181637 = c2_81338; ({ const Value t181638[] = {Value((num(({ const Value t181639 = P15_81344; ({ const Value t181640[] = {Value(0.72)}; invoke(t181639, NM(113), SITE(120496), t181640, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181641 = P15_81344; ({ const Value t181642[] = {Value(0.1)}; invoke(t181641, NM(270), SITE(120497), t181642, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181637, NM(46), SITE(120498), t181638, uint32_t(4)); }); });
} else {
{
double t_81347 = (u_81341 - 1.8); double x_81348 = (0.7 + (11.0 * t_81347)); double y_81349 = ((9.0 * t_81347) - ((0.81 * t_81347) * t_81347));
if ((y_81349 > 0.0)) {
(void)({ const Value t181643 = c2_81338; ({ const Value t181644[] = {Value((num(({ const Value t181645 = P15_81344; ({ const Value t181646[] = {Value(x_81348)}; invoke(t181645, NM(113), SITE(120499), t181646, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181647 = P15_81344; ({ const Value t181648[] = {Value(y_81349)}; invoke(t181647, NM(270), SITE(120500), t181648, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181643, NM(46), SITE(120501), t181644, uint32_t(4)); }); });
}
}
}
{
double y_81350 = ({ Value t181653 = ({ const Value t181649 = get(K_81335, NM(79), SITE(120502)); ({ const Value t181650[] = {add(get(q2_81336, NM(78), SITE(120503)), Value((24.0 * dir_81343))), get(q2_81336, NM(138), SITE(120504))}; invoke(t181649, NM(54), SITE(120505), t181650, uint32_t(2)); }); }); (num(t181653) - num(({ const Value t181651 = get(K_81335, NM(79), SITE(120506)); ({ const Value t181652[] = {get(q2_81336, NM(78), SITE(120507)), get(q2_81336, NM(138), SITE(120508))}; invoke(t181651, NM(54), SITE(120509), t181652, uint32_t(2)); }); }))); });
(void)({ const Value t181654 = P15_81344; ({ const Value t181655[] = {listed({listed({listed({Value(24.0), Value(y_81350)}), listed({Value(24.0), Value((y_81350 + 2.6))})})}), null, Value(1.0)}; invoke(t181654, NM(275), SITE(120510), t181655, uint32_t(3)); }); });
(void)({ const Value t181656 = P15_81344; ({ const Value t181657[] = {listed({listed({Value(24.0), Value((y_81350 + 2.6))}), listed({Value(25.4), Value((y_81350 + 2.2))}), listed({Value(24.0), Value((y_81350 + 1.8))})}), ({ const Value t181658 = T5_81337; ({ const Value t181659[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t181658, NM(181), SITE(120511), t181659, uint32_t(1)); }); })}; invoke(t181656, NM(274), SITE(120512), t181657, uint32_t(2)); }); });
}
return undefined;
}
// oldrover 96952
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K_81357 = c[0]; Value q2_81358 = c[1]; 
(void)({ const Value t181676 = K_81357; ({ const Value t181677[] = {made(SHAPE(503), {TX(2285), get(q2_81358, NM(140), SITE(120519)), get(q2_81358, NM(78), SITE(120520)), Value((less(({ const Value t181678 = q2_81358; ({ const Value t181679[] = {Value(1.0)}; invoke(t181678, NM(157), SITE(120521), t181679, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8716), Value(0.0), Value(1.0), Value(true)}), get(q2_81358, NM(138), SITE(120522)), Value(function(w13393, "", 1, {q2_81358, K_81357}, 2))}; invoke(t181676, NM(1510), SITE(120523), t181677, uint32_t(3)); }); });
if (less(({ const Value t181680 = q2_81358; ({ const Value t181681[] = {Value(2.0)}; invoke(t181680, NM(157), SITE(120524), t181681, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t181682[] = {K_81357, add(get(q2_81358, NM(78), SITE(120525)), Value(3.4)), get(q2_81358, NM(138), SITE(120526)), made(SHAPE(1343), {Value((-1.0)), TX(719)})}; call(G.who_3168, undefined, t181682, uint32_t(4)); });
}
return undefined;
}
// probe 97074
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K_81442 = c[0]; Value q2_81443 = c[1]; Value T5_81444 = c[2]; 
Value P15_81445 = ({ const Value t181934[] = {K_81442, T5_81444}; call(G.small8_3159, undefined, t181934, uint32_t(2)); }); Value f3_81446 = get(T5_81444, NM(181), SITE(120724));
(void)({ const Value t181935 = T5_81444; ({ const Value t181936[] = {get(T5_81444, NM(7), SITE(120725)), get(T5_81444, NM(8), SITE(120726)), Value(1.3)}; invoke(t181935, NM(340), SITE(120727), t181936, uint32_t(3)); }); });
(void)({ const Value t181937 = P15_81445; ({ const Value t181938[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t181937, NM(275), SITE(120728), t181938, uint32_t(3)); }); });
(void)({ const Value t181939 = P15_81445; ({ const Value t181940[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t181941[] = {G.GOLD3_3156}; call(f3_81446, undefined, t181941, uint32_t(1)); })}; invoke(t181939, NM(274), SITE(120729), t181940, uint32_t(2)); }); });
(void)f3496(K_81442, P15_81445, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t181942[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_81446, undefined, t181942, uint32_t(1)); }), undefined);
(void)({ const Value t181943 = P15_81445; ({ const Value t181944[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t181943, NM(275), SITE(120730), t181944, uint32_t(3)); }); });
(void)({ const Value t181945[] = {K_81442, P15_81445, Value((-0.5)), Value(1.62), G.CYAN2_3150, Value(((Jmod(num(({ Value t181946 = get(K_81442, NM(153), SITE(120731)); add(t181946, get(q2_81443, NM(140), SITE(120732))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3177, undefined, t181945, uint32_t(6)); });
return undefined;
}
// signOn 98363
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value K_82008 = c[0]; 
Value t_82009 = ({ const Value t182901[] = {K_82008}; call(G.hourOf_3213, undefined, t182901, uint32_t(1)); });
return Value(((less(t_82009, Value(5.0), 1) && less(t_82009, Value(15.5), 0)) ? 0.35 : ((less(t_82009, Value(2.0), 0) || less(t_82009, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// reflect 101453
Value w13676(const Call& c) { (void)c;     Value K_83041 = c[0]; Value P15_83042 = c[1]; Value l_83043 = c[2]; Value q2_83044 = c[3]; Value t185471 = c[4]; if (t185471.undef()) t185471 = Value(0.42); Value al_83045 = t185471; 
const Value t185472 = K_83041; needObject(t185472); Value c2_83046 = get(t185472, NM(159), SITE(122431));
(void)({ const Value t185473 = c2_83046; invoke(t185473, NM(35), SITE(122432), nullptr, uint32_t(0)); });
(void)({ const Value t185480 = ({ const Value t185474 = K_83041; ({ const Value t185475[] = {({ const Value t185476 = K_83041; ({ const Value t185477[] = {({ const Value t185478 = get(K_83041, NM(191), SITE(122433)); ({ const Value t185479[] = {q2_83044}; invoke(t185478, NM(296), SITE(122434), t185479, uint32_t(1)); }); }), get(get(K_83041, NM(191), SITE(122435)), NM(302), SITE(122436)), Value(0.35)}; invoke(t185476, NM(263), SITE(122437), t185477, uint32_t(3)); }); }), al_83045}; invoke(t185474, NM(262), SITE(122438), t185475, uint32_t(2)); }); }); set(c2_83046, NM(27), t185480, SITE(122439)); t185480; });
(void)({ const Value t185481 = c2_83046; invoke(t185481, NM(179), SITE(122440), nullptr, uint32_t(0)); });
for (Walk t185482(l_83043); t185482.next();) { const Value t185483 = listOf(t185482.now()); Value a2_83047 = element(t185483, 0.0); Value w_83048 = element(t185483, 1.0); Value h4_83049 = element(t185483, 2.0);
{ double e_83050 = 0.0;
for (; (e_83050 < 7.0); (e_83050 = (e_83050 + 1.0))) {
{
double y_83051 = (({ double t185485 = ((-num(h4_83049)) * 0.5); (t185485 * (e_83050 + 0.4)); }) / 7.0); Value x_83052 = add(a2_83047, Value(({ double t185487 = (0.22 * num(w_83048)); (t185487 * std::sin(({ double t185486 = (num(get(K_83041, NM(153), SITE(122441))) * 1.1); (t185486 + (e_83050 * 1.9)); }))); }))); double W9_83053 = (num(w_83048) * (1.0 - (e_83050 * 0.08)));
(void)({ const Value t185488 = c2_83046; ({ const Value t185489[] = {({ const Value t185490 = P15_83042; ({ const Value t185491[] = {Value((num(x_83052) - (W9_83053 / 2.0)))}; invoke(t185490, NM(113), SITE(122442), t185491, uint32_t(1)); }); }), ({ const Value t185492 = P15_83042; ({ const Value t185493[] = {Value(y_83051)}; invoke(t185492, NM(270), SITE(122443), t185493, uint32_t(1)); }); }), Value((W9_83053 * num(get(P15_83042, NM(264), SITE(122444))))), Value(Jmax(0.7, ({ double t185494 = (num(h4_83049) * 0.042); (t185494 * num(get(P15_83042, NM(264), SITE(122445)))); })))}; invoke(t185488, NM(244), SITE(122446), t185489, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t185495 = c2_83046; invoke(t185495, NM(181), SITE(122447), nullptr, uint32_t(0)); });
(void)({ const Value t185496 = c2_83046; invoke(t185496, NM(40), SITE(122448), nullptr, uint32_t(0)); });
return undefined;
}
// schoolkids 101912
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value K_83307 = c[0]; Value q2_83308 = c[1]; Value T5_83309 = c[2]; 
bool small11_83310 = less(({ const Value t186093 = T5_83309; ({ const Value t186094[] = {Value(5.0)}; invoke(t186093, NM(157), SITE(122779), t186094, uint32_t(1)); }); }), Value(0.45), 0); double n3_83311 = (2.0 + double(i32((num(({ const Value t186095 = T5_83309; ({ const Value t186096[] = {Value(3.0)}; invoke(t186095, NM(157), SITE(122780), t186096, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t186097[] = {K_83307, q2_83308, T5_83309, Value(n3_83311), Value(60.0), Value((small11_83310 ? 0.95 : 1.25)), Value(function(w13726, "", 4, {K_83307, q2_83308, Value(small11_83310)}, 2))}; call(G.walkers3_3374, undefined, t186097, uint32_t(7)); });
return undefined;
}
// one9 102371
Value f13776(Value X_83660, Value d_83661, Value u_83662, Value K_83656, Value q2_83657, Value T5_83658) { Globals& G = *now_; 
Value P15_83663 = ({ const Value t187174[] = {K_83656, ({ const Value t187175 = K_83656; ({ const Value t187176[] = {X_83660, get(q2_83657, NM(138), SITE(123421))}; invoke(t187175, NM(322), SITE(123422), t187176, uint32_t(2)); }); }), ({ const Value t187177 = K_83656; ({ const Value t187178[] = {({ const Value t187179 = get(K_83656, NM(149), SITE(123423)); ({ const Value t187180[] = {X_83660}; invoke(t187179, NM(42), SITE(123424), t187180, uint32_t(1)); }); }), get(q2_83657, NM(138), SITE(123425))}; invoke(t187177, NM(323), SITE(123426), t187178, uint32_t(2)); }); }), get(T5_83658, NM(264), SITE(123427)), get(T5_83658, NM(268), SITE(123428)), d_83661}; call(G.pen6_3215, undefined, t187174, uint32_t(6)); }); Value f3_83664 = ({ const Value t187181[] = {K_83656}; call(G.near6_2489, undefined, t187181, uint32_t(1)); }); const Value t187182 = K_83656; needObject(t187182); Value c2_83665 = get(t187182, NM(159), SITE(123429));
(void)({ const double t187183 = 0.9; set(c2_83665, NM(182), Value(t187183), SITE(123430)); t187183; });
(void)({ const Value t187184 = P15_83663; ({ const Value t187185[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t187186[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_83664, undefined, t187186, uint32_t(1)); })}; invoke(t187184, NM(512), SITE(123431), t187185, uint32_t(2)); }); });
(void)({ const Value t187187 = P15_83663; ({ const Value t187188[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t187189[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_83664, undefined, t187189, uint32_t(1)); })}; invoke(t187187, NM(112), SITE(123432), t187188, uint32_t(5)); }); });
(void)({ const Value t187190 = get(K_83656, NM(159), SITE(123433)); invoke(t187190, NM(35), SITE(123434), nullptr, uint32_t(0)); });
(void)({ const Value t187191 = get(K_83656, NM(159), SITE(123435)); ({ const Value t187192[] = {Value(0.0), Value(((-0.5) * num(get(T5_83658, NM(264), SITE(123436)))))}; invoke(t187191, NM(200), SITE(123437), t187192, uint32_t(2)); }); });
(void)({ const Value t187193 = K_83656; ({ const Value t187194[] = {Value((num(X_83660) - (num(d_83661) * 0.62))), get(q2_83657, NM(138), SITE(123438)), ({ Obj* t187195 = object(5); copyInto(t187195, ({ const Value t187196 = K_83656; ({ const Value t187197[] = {get(q2_83657, NM(140), SITE(123439))}; invoke(t187196, NM(378), SITE(123440), t187197, uint32_t(1)); }); })); t187195->put(NM(91), ({ const Value t187198[] = {({ Value t187200 = G.SILK2_3372; element(t187200, ({ const Value t187199[] = {get(q2_83657, NM(140), SITE(123441)), Value(6.0)}; call(G.mod2_3278, undefined, t187199, uint32_t(2)); })); })}; call(G.hex5_3371, undefined, t187198, uint32_t(1)); })); t187195->put(NM(97), ({ const Value t187201[] = {({ Value t187203 = G.SILK2_3372; element(t187203, ({ const Value t187202[] = {get(q2_83657, NM(140), SITE(123442)), Value(6.0)}; call(G.mod2_3278, undefined, t187202, uint32_t(2)); })); })}; call(G.hex5_3371, undefined, t187201, uint32_t(1)); })); t187195->put(NM(143), TX(969)); t187195->put(NM(144), d_83661); Value{t187195}; })}; invoke(t187193, NM(156), SITE(123443), t187194, uint32_t(3)); }); });
(void)({ const Value t187204 = get(K_83656, NM(159), SITE(123444)); invoke(t187204, NM(40), SITE(123445), nullptr, uint32_t(0)); });
(void)({ const Value t187206 = ({ const Value t187205[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_83664, undefined, t187205, uint32_t(1)); }); set(c2_83665, NM(178), t187206, SITE(123446)); t187206; });
(void)({ const double t187207 = Jmax(1.2, (0.07 * num(get(P15_83663, NM(264), SITE(123447))))); set(c2_83665, NM(182), Value(t187207), SITE(123448)); t187207; });
(void)({ const Value t187208 = c2_83665; invoke(t187208, NM(179), SITE(123449), nullptr, uint32_t(0)); });
(void)({ const Value t187209 = c2_83665; ({ const Value t187210[] = {({ const Value t187211 = P15_83663; ({ const Value t187212[] = {Value((-0.85))}; invoke(t187211, NM(113), SITE(123450), t187212, uint32_t(1)); }); }), ({ const Value t187213 = P15_83663; ({ const Value t187214[] = {Value(0.55)}; invoke(t187213, NM(270), SITE(123451), t187214, uint32_t(1)); }); }), Value((0.55 * num(get(P15_83663, NM(264), SITE(123452))))), Value(0.0), Value(G.TAU54_3203)}; invoke(t187209, NM(195), SITE(123453), t187210, uint32_t(5)); }); });
{ double e_83666 = 0.0;
for (; (e_83666 < 4.0); (e_83666 = (e_83666 + 1.0))) {
{
double a2_83667 = ({ double t187216 = ((num(u_83662) / 0.55) * num(d_83661)); (t187216 + ((e_83666 * M_PI) / 4.0)); });
(void)({ const Value t187217 = c2_83665; ({ const Value t187218[] = {({ Value t187221 = ({ const Value t187219 = P15_83663; ({ const Value t187220[] = {Value((-0.85))}; invoke(t187219, NM(113), SITE(123454), t187220, uint32_t(1)); }); }); add(t187221, Value(((std::cos(a2_83667) * 0.55) * num(get(P15_83663, NM(264), SITE(123455)))))); }), ({ Value t187224 = ({ const Value t187222 = P15_83663; ({ const Value t187223[] = {Value(0.55)}; invoke(t187222, NM(270), SITE(123456), t187223, uint32_t(1)); }); }); add(t187224, Value(((std::sin(a2_83667) * 0.55) * num(get(P15_83663, NM(264), SITE(123457)))))); })}; invoke(t187217, NM(186), SITE(123458), t187218, uint32_t(2)); }); });
(void)({ const Value t187225 = c2_83665; ({ const Value t187226[] = {Value(({ Value t187229 = ({ const Value t187227 = P15_83663; ({ const Value t187228[] = {Value((-0.85))}; invoke(t187227, NM(113), SITE(123459), t187228, uint32_t(1)); }); }); (num(t187229) - ((std::cos(a2_83667) * 0.55) * num(get(P15_83663, NM(264), SITE(123460))))); })), Value(({ Value t187232 = ({ const Value t187230 = P15_83663; ({ const Value t187231[] = {Value(0.55)}; invoke(t187230, NM(270), SITE(123461), t187231, uint32_t(1)); }); }); (num(t187232) - ((std::sin(a2_83667) * 0.55) * num(get(P15_83663, NM(264), SITE(123462))))); }))}; invoke(t187225, NM(185), SITE(123463), t187226, uint32_t(2)); }); });
}
} }
(void)({ const Value t187233 = c2_83665; invoke(t187233, NM(183), SITE(123464), nullptr, uint32_t(0)); });
(void)({ const Value t187234 = P15_83663; ({ const Value t187235[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t187236[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_83664, undefined, t187236, uint32_t(1)); }), Value(1.8)}; invoke(t187234, NM(275), SITE(123465), t187235, uint32_t(3)); }); });
(void)({ const Value t187237 = K_83656; ({ const Value t187238[] = {add(X_83660, Value((num(d_83661) * 1.2))), get(q2_83657, NM(138), SITE(123466)), ({ Obj* t187239 = object(8); copyInto(t187239, ({ const Value t187240 = K_83656; ({ const Value t187241[] = {add(get(q2_83657, NM(140), SITE(123467)), Value(1.0))}; invoke(t187240, NM(378), SITE(123468), t187241, uint32_t(1)); }); })); t187239->put(NM(91), TX(8863)); t187239->put(NM(97), TX(7959)); t187239->put(NM(103), Value(2.0)); t187239->put(NM(104), TX(8864)); t187239->put(NM(144), d_83661); t187239->put(NM(141), Value(((num(u_83662) / 0.9) * M_PI))); t187239->put(NM(361), Value(1.0)); Value{t187239}; })}; invoke(t187237, NM(156), SITE(123469), t187238, uint32_t(3)); }); });
return undefined;
}
Value w13776(const Call& c) { (void)c; const Value K_83656 = c.fn->held_()[0]; const Value q2_83657 = c.fn->held_()[1]; const Value T5_83658 = c.fn->held_()[2]; return Value(f13776(c[0], c[1], c[2], K_83656, q2_83657, T5_83658)); }
// deckbox 102550
Value w13793(const Call& c) { Globals& G = *now_; (void)c;     Value K_83789 = c[0]; Value q2_83790 = c[1]; Value T5_83791 = c[2]; 
Value P15_83792 = ({ const Value t187557[] = {K_83789, T5_83791}; call(G.at8_3370, undefined, t187557, uint32_t(2)); }); Value f3_83793 = ({ const Value t187558[] = {K_83789}; call(G.near6_2489, undefined, t187558, uint32_t(1)); }); Value k_83794 = ({ const Value t187559[] = {get(q2_83790, NM(140), SITE(123642)), Value(3.0)}; call(G.mod2_3278, undefined, t187559, uint32_t(2)); });
if (equal(k_83794, Value(0.0))) {
{
(void)({ const Value t187560 = P15_83792; ({ const Value t187561[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t187562[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_83793, undefined, t187562, uint32_t(1)); })}; invoke(t187560, NM(112), SITE(123643), t187561, uint32_t(5)); }); });
(void)({ const Value t187563 = P15_83792; ({ const Value t187564[] = {TX(8872), Value(0.0), Value(0.36), Value(0.5), ({ const Value t187565[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_83793, undefined, t187565, uint32_t(1)); })}; invoke(t187563, NM(39), SITE(123644), t187564, uint32_t(5)); }); });
(void)({ const Value t187566 = P15_83792; ({ const Value t187567[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t187568 = K_83789; ({ const Value t187569[] = {({ const Value t187570 = K_83789; ({ const Value t187571[] = {({ const Value t187572 = get(K_83789, NM(191), SITE(123645)); ({ const Value t187573[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t187572, NM(296), SITE(123646), t187573, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t187574[] = {K_83789}; call(G.eve3_3224, undefined, t187574, uint32_t(1)); })}; invoke(t187570, NM(263), SITE(123647), t187571, uint32_t(3)); }); })}; invoke(t187568, NM(262), SITE(123648), t187569, uint32_t(1)); }); })}; invoke(t187566, NM(112), SITE(123649), t187567, uint32_t(5)); }); });
(void)({ const Value t187575 = P15_83792; ({ const Value t187576[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t187577[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_83793, undefined, t187577, uint32_t(1)); }), Value(false)}; invoke(t187575, NM(274), SITE(123650), t187576, uint32_t(3)); }); });
}
} else {
if (equal(k_83794, Value(1.0))) {
{
(void)({ const Value t187578 = P15_83792; ({ const Value t187579[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t187580[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_83793, undefined, t187580, uint32_t(1)); })}; invoke(t187578, NM(112), SITE(123651), t187579, uint32_t(5)); }); });
(void)({ const Value t187581 = P15_83792; ({ const Value t187582[] = {TX(8873), Value(0.0), Value(1.3), Value(0.34), ({ const Value t187583[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_83793, undefined, t187583, uint32_t(1)); })}; invoke(t187581, NM(39), SITE(123652), t187582, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t187584[] = {K_83789, P15_83792, Value(0.0), Value(3.2)}; call(G.mast3_3379, undefined, t187584, uint32_t(4)); });
(void)({ const Value t187585[] = {K_83789, P15_83792, Value(0.0), Value(3.0), ({ const Value t187586[] = {K_83789, get(q2_83790, NM(78), SITE(123653))}; call(G.limitOf_3382, undefined, t187586, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3378, undefined, t187585, uint32_t(6)); });
}
}
}
return undefined;
}
// unbow 104097
Value w13912(const Call& c) { Globals& G = *now_; (void)c;     Value p_84305 = c[0]; Value l_84306 = c[1]; 
Value k_84307 = (less(l_84306, Value(0.0), 0) ? get(p_84305, NM(1766), SITE(124213)) : get(p_84305, NM(1415), SITE(124214))); double r_84308 = std::fabs(num(l_84306));
if ((!less(k_84307, Value(0.00002), 1) || (r_84308 < 60.0))) {
return l_84306;
}
double R4_84309 = ((0.9 / num(k_84307)) - 60.0);
return Value((Jsign(num(l_84306)) * (60.0 + (R4_84309 * num(({ const Value t188638[] = {Value(Jmin(0.9995, ((r_84308 - 60.0) / R4_84309)))}; call(G.atanh_3458, undefined, t188638, uint32_t(1)); }))))));
}
// paint_ 104164
Value w13922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_84332 = c[0]; Box* draw4_84333 = box(c[1]); 
Box* run__84347 = box();
Value c2_84334 = get(self, NM(121), SITE(124267)); double W9_84335 = 512.0; double H6_84336 = 384.0;
Box* m3_84337 = box(get(at15_84332, NM(264), SITE(124268))); Value box10_84338 = null; double up6_84339 = 0.82;
Box* notes_84340 = box(null); Box* tone3_84341 = box(null); Box* hue3_84342 = box(null); Box* leaf4_84343 = box(null); Box* plumes_84344 = box(null);
Value draw__84345 = draw4_84333->v;
(void)(draw4_84333->v = Value(function(w13923, "draw4", 1, {at15_84332, draw__84345, self}, 2)));
Value run9_84346 = Value(function(w13925, "run9", 0, {at15_84332, Value(reinterpret_cast<uint64_t>(run__84347), 0), Value(reinterpret_cast<uint64_t>(plumes_84344), 0)}, 2)); run__84347->v = Value(function(w13928, "run_", 7, {at15_84332, Value(reinterpret_cast<uint64_t>(leaf4_84343), 0), Value(reinterpret_cast<uint64_t>(hue3_84342), 0), Value(reinterpret_cast<uint64_t>(tone3_84341), 0), Value(reinterpret_cast<uint64_t>(draw4_84333), 0), Value(reinterpret_cast<uint64_t>(notes_84340), 0), self}, 2));
if (truthy(get(at15_84332, NM(112), SITE(124269)))) {
{
(void)(box10_84338 = get(get(at15_84332, NM(112), SITE(124270)), NM(126), SITE(124271)));
(void)(m3_84337->v = get(get(at15_84332, NM(112), SITE(124272)), NM(264), SITE(124273)));
}
} else {
if (truthy(get(at15_84332, NM(197), SITE(124274)))) {
{
const Value t188696 = listOf(get(at15_84332, NM(197), SITE(124275))); Value a2_84411 = element(t188696, 0.0); Value b_84412 = element(t188696, 1.0); Value q2_84413 = element(t188696, 2.0);
(void)(m3_84337->v = q2_84413);
(void)(box10_84338 = ({ const Value t188699 = listed({Value(((W9_84335 / 2.0) - ({ double t188697 = (num(a2_84411) / 2.0); (t188697 * num(m3_84337->v)); }))), Value(((H6_84336 * up6_84339) - (num(b_84412) * num(m3_84337->v)))), Value(((W9_84335 / 2.0) + ({ double t188698 = (num(a2_84411) / 2.0); (t188698 * num(m3_84337->v)); }))), Value(((H6_84336 * up6_84339) + (5.0 * num(m3_84337->v))))}); ({ const Value t188700[] = {get(global(NM(14), SITE(124276)), NM(15), SITE(124277))}; invoke(t188699, NM(16), SITE(124278), t188700, uint32_t(1)); }); }));
}
} else {
{ double i_84414 = 0.0;
for (; (i_84414 < 4.0); (i_84414 = (i_84414 + 1.0))) {
{
(void)({ const Value t188702 = self; ({ const Value t188703[] = {Value(true)}; invoke(t188702, NM(316), SITE(124279), t188703, uint32_t(1)); }); });
{ Finally fin_188704([&] {
(void)({ const Value t188705 = self; ({ const Value t188706[] = {Value(false)}; invoke(t188705, NM(316), SITE(124280), t188706, uint32_t(1)); }); });
});
{
(void)({ const Value t188707[] = {c2_84334, Value(W9_84335), Value(H6_84336), m3_84337->v, Value((W9_84335 / 2.0)), Value((H6_84336 * up6_84339)), Value(1.0)}; call(run9_84346, undefined, t188707, uint32_t(7)); });
}
}
(void)(box10_84338 = f3790(c2_84334, W9_84335, H6_84336, (truthy(get(self, NM(351), SITE(124281))) ? 4.0 : 24.0)));
if (!truthy(box10_84338)) {
return null;
}
if (truthy(get(at15_84332, NM(370), SITE(124282)))) {
{
(void)({ Value t188710 = box10_84338; ({ const double t188709 = Jround(((W9_84335 / 2.0) - ({ Value t188708 = get(at15_84332, NM(370), SITE(124283)); (num(t188708) * num(m3_84337->v)); }))); put(t188710, Value(0.0), Value(t188709)); t188709; }); });
(void)({ Value t188713 = box10_84338; ({ const double t188712 = Jround(((W9_84335 / 2.0) + ({ Value t188711 = get(at15_84332, NM(370), SITE(124284)); (num(t188711) * num(m3_84337->v)); }))); put(t188713, Value(2.0), Value(t188712)); t188712; }); });
break;
}
}
bool edge5_84415 = ((less(element(box10_84338, 0.0), Value(1.0), 2) || less(element(box10_84338, 2.0), Value((W9_84335 - 2.0)), 3)) || less(element(box10_84338, 1.0), Value(1.0), 2));
if ((!edge5_84415 || ({ Value t188714 = m3_84337->v; less(t188714, Value((num(get(at15_84332, NM(264), SITE(124285))) * 0.13)), 0); }))) {
break;
}
(void)(m3_84337->v = Value((num(m3_84337->v) * 0.55)));
}
} }
}
}
if (truthy(get(at15_84332, NM(158), SITE(124286)))) {
(void)({ Value t188718 = box10_84338; ({ const double t188717 = ({ Value t188716 = element(box10_84338, 3.0); Jmin(num(t188716), Jround(((H6_84336 * up6_84339) + ({ Value t188715 = get(at15_84332, NM(158), SITE(124287)); (num(t188715) * num(m3_84337->v)); })))); }); put(t188718, Value(3.0), Value(t188717)); t188717; }); });
}
double w_84348 = (({ Value t188719 = element(box10_84338, 2.0); (num(t188719) - num(element(box10_84338, 0.0))); }) + 3.0); double h4_84349 = (({ Value t188720 = element(box10_84338, 3.0); (num(t188720) - num(element(box10_84338, 1.0))); }) + 3.0); double broad2_84350 = (truthy(({ const Value t188722 = get(at15_84332, NM(1579), SITE(124289)); !truthy(t188722) ? t188722 : Value(((w_84348 / num(m3_84337->v)) > 90.0)); })) ? ({ Value t188721 = get(at15_84332, NM(1579), SITE(124288)); (num(t188721) / num(m3_84337->v)); }) : 0.0); Value long5_84351 = ({ const Value t188724 = ({ const double t188723 = broad2_84350; !truthy(t188723) ? Value(t188723) : Value(((w_84348 / num(m3_84337->v)) > 500.0)); }); !truthy(t188724) ? t188724 : Value(((h4_84349 / num(m3_84337->v)) < 40.0)); }); Value most_84352 = (truthy(broad2_84350) ? Value((truthy(long5_84351) ? 4096.0 : (((w_84348 / num(m3_84337->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t188725 = get(at15_84332, NM(3), SITE(124290)); truthy(t188725) ? t188725 : Value(512.0); })); Value tall2_84353 = ({ const Value t188726 = get(at15_84332, NM(1042), SITE(124291)); truthy(t188726) ? t188726 : (truthy(broad2_84350) ? Value(Jmin(1024.0, (num(most_84352) / 2.0))) : most_84352); }); Value k_84354 = ({ const Value t188727 = get(at15_84332, NM(163), SITE(124292)); truthy(t188727) ? t188727 : Value(3.0); }); double TW_84356 = Jround(Jmin(num(most_84352), num(f13934(std::ceil((w_84348 * Jmax((num(k_84354) * 0.8), broad2_84350))), most_84352)))); double TH2_84357 = Jround(Jmin(num(tall2_84353), num(f13934(std::ceil((h4_84349 * Jmax((num(k_84354) * 0.8), broad2_84350))), most_84352)))); double kx2_84358 = Jmin((TW_84356 / w_84348), Jmax((num(k_84354) * 1.5), broad2_84350)); double ky2_84359 = Jmin((TH2_84357 / h4_84349), Jmax((num(k_84354) * 1.5), broad2_84350)); Value keep4_84360 = made(SHAPE(1987), {box10_84338, m3_84337->v}); Value out10_84361 = ({ const Value t188728 = self; ({ const Value t188729[] = {Value(TW_84356), Value(TH2_84357)}; invoke(t188728, NM(3161), SITE(124293), t188729, uint32_t(2)); }); }); double ox_84362 = (((W9_84335 / 2.0) - num(element(box10_84338, 0.0))) + 1.5); double oy_84363 = (((H6_84336 * up6_84339) - num(element(box10_84338, 1.0))) + 1.5);
Value j_84364 = (!truthy(broad2_84350) ? Value(1.0) : ({ const Value t188730[] = {Value(({ Value t188731 = get(at15_84332, NM(264), SITE(124294)); (num(t188731) / num(m3_84337->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_84358, ky2_84359)))}; call(G.clamp4_255, undefined, t188730, uint32_t(3)); }));
Box* text2_84365 = box(Value(false));
Value go4_84366 = Value(function(w13936, "go4", 1, {out10_84361, at15_84332, Value(reinterpret_cast<uint64_t>(text2_84365), 0), run9_84346, Value(w_84348), j_84364, Value(h4_84349), Value(reinterpret_cast<uint64_t>(m3_84337), 0), Value(ox_84362), Value(oy_84363), Value(kx2_84358), Value(ky2_84359), self}, 2));
Box* form2_84367 = box(null);
Value noon2_84368 = Value(function(w13939, "noon2", 0, {go4_84366, at15_84332, Value(reinterpret_cast<uint64_t>(notes_84340), 0), out10_84361, Value(reinterpret_cast<uint64_t>(m3_84337), 0), Value(ox_84362), Value(TW_84356), Value(kx2_84358), Value(oy_84363), Value(TH2_84357), Value(ky2_84359), Value(reinterpret_cast<uint64_t>(form2_84367), 0), self}, 2)); Value fresh4_84369 = ({ const Value t188732 = get(at15_84332, NM(3162), SITE(124295)); !truthy(t188732) ? t188732 : get(at15_84332, NM(1309), SITE(124296)); }); Value first3_84370 = ({ const Value t188733 = fresh4_84369; !truthy(t188733) ? t188733 : get(self, NM(279), SITE(124297)); });
if (truthy(first3_84370)) {
(void)call(noon2_84368, undefined, nullptr, uint32_t(0));
}
(void)call(go4_84366, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t188734 = fresh4_84369; !truthy(t188734) ? t188734 : leaf4_84343->v; }))) {
{
(void)({ const Value t188737 = ({ const Value t188735 = self; ({ const Value t188736[] = {leaf4_84343->v}; invoke(t188735, NM(3163), SITE(124298), t188736, uint32_t(1)); }); }); set(self, NM(279), t188737, SITE(124299)); t188737; });
if (truthy(({ const Value t188738 = get(self, NM(279), SITE(124300)); !truthy(t188738) ? t188738 : Value(!truthy(first3_84370)); }))) {
{
(void)call(noon2_84368, undefined, nullptr, uint32_t(0));
(void)call(go4_84366, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t188739 = get(at15_84332, NM(197), SITE(124301)); !truthy(t188739) ? t188739 : Value(!truthy(f3790(out10_84361, TW_84356, TH2_84357, MISSING))); }))) {
return null;
}
Value t_84371 = ({ const Value t188740 = get(self, NM(338), SITE(124302)); ({ const Value t188741[] = {Value(TW_84356), Value(TH2_84357)}; invoke(t188740, NM(1354), SITE(124303), t188741, uint32_t(2)); }); });
(void)({ const Value t188742 = get(self, NM(338), SITE(124304)); ({ const Value t188743[] = {t_84371, get(out10_84361, NM(1532), SITE(124305))}; invoke(t188742, NM(181), SITE(124306), t188743, uint32_t(2)); }); });
double X02_84372 = ((-ox_84362) / num(m3_84337->v)); double Y12_84373 = (oy_84363 / num(m3_84337->v)); double sx_84374 = (kx2_84358 * num(m3_84337->v)); double sy_84375 = (ky2_84359 * num(m3_84337->v));
return made(SHAPE(1988), {t_84371, text2_84365->v, notes_84340->v, plumes_84344->v, tone3_84341->v, hue3_84342->v, form2_84367->v, Value(!!truthy(broad2_84350)), m3_84337->v, out10_84361, Value(function(w13940, "pick", 2, {out10_84361, Value(TW_84356), Value(TH2_84357), Value(X02_84372), Value(sx_84374), Value(Y12_84373), Value(sy_84375), Value(reinterpret_cast<uint64_t>(tone3_84341), 0), self}, 2)), keep4_84360, Value(((-ox_84362) / num(m3_84337->v))), Value((((TW_84356 / kx2_84358) - ox_84362) / num(m3_84337->v))), Value((oy_84363 / num(m3_84337->v))), Value(((oy_84363 - (TH2_84357 / ky2_84359)) / num(m3_84337->v))), (truthy(get(at15_84332, NM(366), SITE(124307))) ? f3791(out10_84361, TW_84356, TH2_84357, kx2_84358, ky2_84359, m3_84337->v, ox_84362, oy_84363) : null), Value(function(w13941, "again", 1, {go4_84366, t_84371, out10_84361, self}, 2)), Value(function(w13942, "free", 0, {t_84371, self}, 2))});
}
// function 105179
Value w13990(const Call& c) { Globals& G = *now_; (void)c;   const double turn6_84600 = num(c.fn->held_()[0]);  Value z_84601 = c[0]; 
return Value((less(z_84601, Value(60.0), 1) ? (((turn6_84600 * 9.0) * std::sin((std::log(num(z_84601)) * 3.4))) * num(({ const Value t189100[] = {z_84601, Value(60.0), Value(140.0)}; call(G.ease_258, undefined, t189100, uint32_t(3)); }))) : 0.0));
}
// function 106460
Value w14078(const Call& c) { (void)c;   const Value top3_85123 = c.fn->held_()[0]; const double most_85128 = num(c.fn->held_()[1]); const Value G17_85122 = c.fn->held_()[2];  Value q2_85142 = c[0]; Value i_85143 = c[1]; 
return Value(({ Value t189978 = element(top3_85123, i_85143); Jmin(num(t189978), Jmax(num(q2_85142), (f14077(i_85143, G17_85122) + most_85128))); }));
}
// wet7 106473
bool f14084(Value z_85159, double a2_85152, Value b_85153, Value c2_85150) { 
{ double X_85160 = a2_85152;
for (; less(Value(X_85160), b_85153, 2); (void)(X_85160 = (X_85160 + 150.0))) {
{
Value p_85161 = ({ Obj* t190000 = object(2); t190000->put(NM(78), Value(X_85160)); copyInto(t190000, ({ const Value t190001 = get(c2_85150, NM(152), SITE(125101)); ({ const Value t190002[] = {Value(X_85160), Value(object())}; invoke(t190001, NM(1022), SITE(125102), t190002, uint32_t(2)); }); })); Value{t190000}; }); Value h4_85162 = ({ const Value t190003 = c2_85150; ({ const Value t190004[] = {Value(X_85160), z_85159}; invoke(t190003, NM(12), SITE(125103), t190004, uint32_t(2)); }); });
(void)({ p_85161; undefined; });
if (!equal(({ const Value t190005 = c2_85150; ({ const Value t190006[] = {Value(X_85160), z_85159, h4_85162}; invoke(t190005, NM(1506), SITE(125104), t190006, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// function 106498
Value w14092(const Call& c) { (void)c;   const double k_85193 = num(c.fn->held_()[0]);  Value v_85194 = c[0]; 
return Value((num(v_85194) * k_85193));
}
// box 107651
Value w14148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85532 = c[0]; Value X12_85533 = c[1]; Value d0_85534 = c[2]; Value d1_85535 = c[3]; Value y02_85536 = c[4]; Value y12_85537 = c[5]; Value c2_85538 = c[6]; 
(void)({ const Value t190432 = self; ({ const Value t190433[] = {X02_85532, d0_85534, d1_85535, y02_85536, y12_85537, ({ const Value t190434[] = {c2_85538, Value(0.74)}; call(G.dim8_3648, undefined, t190434, uint32_t(2)); })}; invoke(t190432, NM(114), SITE(125398), t190433, uint32_t(6)); }); });
(void)({ const Value t190435 = self; ({ const Value t190436[] = {X12_85533, d0_85534, d1_85535, y02_85536, y12_85537, ({ const Value t190437[] = {c2_85538, Value(0.82)}; call(G.dim8_3648, undefined, t190437, uint32_t(2)); })}; invoke(t190435, NM(114), SITE(125399), t190436, uint32_t(6)); }); });
(void)({ const Value t190438 = self; ({ const Value t190439[] = {X02_85532, X12_85533, y02_85536, y12_85537, d0_85534, ({ const Value t190440[] = {c2_85538, Value(0.92)}; call(G.dim8_3648, undefined, t190440, uint32_t(2)); })}; invoke(t190438, NM(366), SITE(125400), t190439, uint32_t(6)); }); });
(void)({ const Value t190441 = self; ({ const Value t190442[] = {X02_85532, X12_85533, d0_85534, d1_85535, y12_85537, y12_85537, ({ const Value t190443[] = {c2_85538, Value(1.06)}; call(G.dim8_3648, undefined, t190443, uint32_t(2)); })}; invoke(t190441, NM(444), SITE(125401), t190442, uint32_t(7)); }); });
return undefined;
}
// conc 108345
Value w14216(const Call& c) { Globals& G = *now_; (void)c;     Value K_86081 = c[0]; Value a2_86082 = c[1]; Value b_86083 = c[2]; 
{ Value X_86084 = a2_86082;
for (; ({ Value t191532 = X_86084; less(t191532, Value((num(b_86083) - 0.1)), 0); }); (void)(X_86084 = add(X_86084, Value(10.0)))) {
{
double i_86085 = Jround((num(X_86084) / 10.0)); Value p_86086 = ((less(X_86084, Value(140.0), 0) || (std::fabs(({ Value t191533 = X_86084; (num(t191533) - num(get(K_86081, NM(311), SITE(125918)))); })) < 90.0)) ? Value(double(i32(i_86085) & i32(1.0))) : Value((Jmod(i_86085, 5.0) == 0.0))); Value c2_86087 = (truthy(p_86086) ? ({ const Value t191534[] = {({ Value t191536 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t191536, double(i32((num(({ const Value t191535[] = {Value(77.0), Value(i_86085), add(get(K_86081, NM(78), SITE(125919)), Value(2.0))}; call(G.hash_259, undefined, t191535, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim8_3648, undefined, t191534, uint32_t(2)); }) : ({ const Value t191537[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim8_3648, undefined, t191537, uint32_t(2)); }));
(void)({ const Value t191538 = K_86081; ({ const Value t191539[] = {X_86084, Value(Jmin(num(b_86083), num(add(X_86084, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t191540[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim8_3648, undefined, t191540, uint32_t(2)); })}; invoke(t191538, NM(366), SITE(125920), t191539, uint32_t(6)); }); });
(void)({ const Value t191541 = K_86081; ({ const Value t191542[] = {X_86084, Value(Jmin(num(b_86083), num(add(X_86084, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_86087}; invoke(t191541, NM(366), SITE(125921), t191542, uint32_t(6)); }); });
(void)({ const Value t191543 = K_86081; ({ const Value t191544[] = {X_86084, Value(Jmin(num(b_86083), num(add(X_86084, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t191545[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim8_3648, undefined, t191545, uint32_t(2)); })}; invoke(t191543, NM(444), SITE(125922), t191544, uint32_t(7)); }); });
(void)({ const Value t191546 = K_86081; ({ const Value t191547[] = {X_86084, Value(Jmin(num(b_86083), num(add(X_86084, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t191548[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim8_3648, undefined, t191548, uint32_t(2)); })}; invoke(t191546, NM(366), SITE(125923), t191547, uint32_t(6)); }); });
}
} }
return undefined;
}
// flat 110192
Value w14328(const Call& c) { (void)c;   const Value L3_86656 = c.fn->held_()[0]; const Value a2_86659 = c.fn->held_()[1]; const Value sc_86655 = c.fn->held_()[2]; const Value out10_86658 = c.fn->held_()[3]; const Value at15_86657 = c.fn->held_()[4];  Value s0_86672 = c[0]; Value s1_86673 = c[1]; Value o0_86674 = c[2]; Value o1_86675 = c[3]; Value c2_86676 = c[4]; Value t193267 = c[5]; if (t193267.undef()) t193267 = Value(0.03); Value h4_86677 = t193267; Value t193268 = c[6]; if (t193268.undef()) t193268 = Value(3.0); Value k_86678 = t193268; Value t193269 = c[7]; if (t193269.undef()) t193269 = o0_86674; Value o2_86679 = t193269; Value t193270 = c[8]; if (t193270.undef()) t193270 = o1_86675; Value o3_86680 = t193270; 
return ({ const Value t193271 = L3_86656; ({ const Value t193272[] = {f14325(s0_86672, o0_86674, h4_86677, sc_86655, out10_86658, at15_86657), f14325(s0_86672, o1_86675, h4_86677, sc_86655, out10_86658, at15_86657), f14325(s1_86673, o3_86680, h4_86677, sc_86655, out10_86658, at15_86657), f14325(s1_86673, o2_86679, h4_86677, sc_86655, out10_86658, at15_86657), c2_86676, k_86678}; invoke(t193271, NM(1660), SITE(126820), t193272, uint32_t(6)); }); });
}
// function 110849
Value w14387(const Call& c) { (void)c;     Value q2_86942 = c[0]; 
return made(SHAPE(479), {get(q2_86942, NM(125), SITE(127213)), get(q2_86942, NM(126), SITE(127214))});
}
// function 111124
Value w14456(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_87254 = c.fn->held_()[0]; const Value i_87259 = c.fn->held_()[1]; const Value lats_87245 = c.fn->held_()[2]; const Value l_87243 = c.fn->held_()[3]; const Value h4_87227 = c.fn->held_()[4]; const Value s2_87258 = c.fn->held_()[5]; const Value side7_87253 = c.fn->held_()[6]; const Value base10_87241 = c.fn->held_()[7];  Value v_87260 = c[0]; Value j_87261 = c[1]; 
Value p_87262 = element(R4_87254, i_87259); double up6_87263 = (truthy(j_87261) ? std::fabs(({ double t194426 = ({ Value t194423 = element(p_87262, ({ Value t194422 = add(j_87261, Value(1.0)); Jmin(num(t194422), (num(lengthOf(lats_87245, SITE(127572))) - 1.0)); })); (num(t194423) - num(element(p_87262, (num(j_87261) - 1.0)))); }); (t194426 / ({ Value t194425 = element(lats_87245, ({ Value t194424 = add(j_87261, Value(1.0)); Jmin(num(t194424), (num(lengthOf(lats_87245, SITE(127573))) - 1.0)); })); (num(t194425) - num(element(lats_87245, (num(j_87261) - 1.0)))); })); })) : 0.1); double i0_87264 = Jmax(0.0, (num(i_87259) - 1.0)); double i1_87265 = ({ double t194427 = (num(lengthOf(l_87243, SITE(127574))) - 1.0); Jmin(t194427, num(add(i_87259, Value(1.0)))); }); double al_87266 = ({ double t194430 = ({ Value t194428 = element(element(R4_87254, i1_87265), j_87261); (num(t194428) - num(element(element(R4_87254, i0_87264), j_87261))); }); (t194430 / Jmax(0.5, ({ Value t194429 = element(l_87243, i1_87265); (num(t194429) - num(element(l_87243, i0_87264))); }))); }); Value sh3_87267 = ({ const Value t194431[] = {Value((({ double t194436 = (((0.96 - (0.2 * up6_87263)) - ((0.16 * al_87266) * ((al_87266 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t194432[] = {get(h4_87227, NM(136), SITE(127575)), Value(72.0), Value((({ double t194433 = (num(s2_87258) / 70.0); (t194433 + ((num(side7_87253) * num(v_87260)) / 40.0)); }) + 90.0))}; call(G.noise_260, undefined, t194432, uint32_t(3)); })))); (t194436 + (0.1 * num(({ const Value t194434[] = {get(h4_87227, NM(136), SITE(127576)), Value(74.0), Value((({ double t194435 = (num(s2_87258) / 19.0); (t194435 + ((num(side7_87253) * num(v_87260)) / 13.0)); }) + 400.0))}; call(G.noise_260, undefined, t194434, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_255, undefined, t194431, uint32_t(3)); });
return ({ const Value t194437[] = {base10_87241, sh3_87267}; call(G.dim10_3746, undefined, t194437, uint32_t(2)); });
}
// function 111358
Value w14508(const Call& c) { (void)c;     Value x_87601 = c[0]; Value y_87602 = c[1]; 
return Value((num(x_87601) - num(y_87602)));
}
// belt 111489
Value w14545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87780 = c[0]; Value h4_87781 = c[1]; Value Q5_87782 = c[2]; Value l_87783 = c[3]; const Value t195000 = c[4]; needObject(t195000); Value z_87784 = get(t195000, NM(138), SITE(127911)); Value H6_87785 = get(t195000, NM(220), SITE(127912)); Value a2_87786 = c[5]; Value b_87787 = c[6]; 
const Value t195001 = k_87780; needObject(t195001); Value L3_87788 = get(t195001, NM(191), SITE(127913)); Value F6_87789 = get(t195001, NM(311), SITE(127914)); Value pt_87790 = get(t195001, NM(3210), SITE(127915)); Value band7_87791 = get(t195001, NM(609), SITE(127916)); Value fine_87792 = get(t195001, NM(872), SITE(127917)); Value o_87793 = Value(function(w14546, "o", 1, {Q5_87782, z_87784, self}, 2)); Value m3_87794 = ({ const Value t195002 = l_87783; ({ const Value t195003[] = {Value(function(w14547, "", 1, {h4_87781}, 2))}; invoke(t195002, NM(53), SITE(127918), t195003, uint32_t(1)); }); });
if ((!truthy(fine_87792) || less(lengthOf(m3_87794, SITE(127919)), Value(2.0), 0))) {
return undefined;
}
for (Walk t195004(listed({Value((-0.7)), Value(0.7)})); t195004.next();) { Value e_87797 = t195004.now();
(void)({ const Value t195005[] = {m3_87794, Value(function(w14548, "", 1, {o_87793, e_87797}, 2)), Value((num(H6_87785) - 0.3)), Value(function(w14549, "", 1, {o_87793, e_87797}, 2)), add(H6_87785, Value(0.3)), (((num(e_87797) * num(get(Q5_87782, NM(114), SITE(127920)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3216), SITE(127921))}; call(band7_87791, undefined, t195005, uint32_t(7)); });
}
(void)({ const Value t195006[] = {m3_87794, Value(function(w14550, "", 1, {o_87793}, 2)), add(H6_87785, Value(0.1)), Value(function(w14551, "", 1, {o_87793}, 2)), add(H6_87785, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3216), SITE(127922))}; call(band7_87791, undefined, t195006, uint32_t(7)); });
(void)({ const Value t195007[] = {m3_87794, Value(function(w14552, "", 1, {o_87793}, 2)), Value((num(H6_87785) - 0.3)), Value(function(w14553, "", 1, {o_87793}, 2)), Value((num(H6_87785) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3216), SITE(127923))}; call(band7_87791, undefined, t195007, uint32_t(7)); });
{ double s2_87804 = (std::ceil((num(a2_87786) / 9.0)) * 9.0);
for (; less(Value(s2_87804), b_87787, 0); (void)(s2_87804 = (s2_87804 + 9.0))) {
if ((({ double t195009 = s2_87804; less(Value(t195009), add(get(h4_87781, NM(125), SITE(127924)), Value(20.0)), 1); }) && ({ double t195010 = s2_87804; (t195010 < (num(get(h4_87781, NM(126), SITE(127925))) - 20.0)); }))) {
{
Value f3_87805 = ({ const Value t195011[] = {Value(s2_87804)}; call(F6_87789, undefined, t195011, uint32_t(1)); }); Value g_87806 = ({ const Value t195012[] = {Value((s2_87804 + 1.4))}; call(F6_87789, undefined, t195012, uint32_t(1)); }); Value e_87807 = ({ const Value t195013[] = {Value((s2_87804 - 1.4))}; call(F6_87789, undefined, t195013, uint32_t(1)); }); Value q2_87808 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t195014(listed({g_87806, e_87807})); t195014.next();) { Value x_87809 = t195014.now();
(void)({ const Value t195015 = L3_87788; ({ const Value t195016[] = {({ const Value t195017[] = {x_87809, Value((num(({ const Value t195018[] = {x_87809}; call(o_87793, undefined, t195018, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_87790, undefined, t195017, uint32_t(3)); }), ({ const Value t195019[] = {x_87809, add(({ const Value t195020[] = {x_87809}; call(o_87793, undefined, t195020, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_87790, undefined, t195019, uint32_t(3)); }), ({ const Value t195021[] = {f3_87805, add(({ const Value t195022[] = {f3_87805}; call(o_87793, undefined, t195022, uint32_t(1)); }), Value(0.1)), H6_87785}; call(pt_87790, undefined, t195021, uint32_t(3)); }), ({ const Value t195023[] = {f3_87805, Value((num(({ const Value t195024[] = {f3_87805}; call(o_87793, undefined, t195024, uint32_t(1)); })) - 0.1)), H6_87785}; call(pt_87790, undefined, t195023, uint32_t(3)); }), q2_87808, get(self, NM(3216), SITE(127926))}; invoke(t195015, NM(1660), SITE(127927), t195016, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// where 114283
Value w14764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88677 = c[0]; 
Value f3_88678 = get(get(self, NM(2053), SITE(129150)), NM(130), SITE(129151)); double a2_88679 = (less(f3_88678, Value(0.0), 1) ? ({ double t196562 = G.ER_3857; (t196562 + G.OUT4_3859); }) : ({ double t196563 = G.EL_3856; (t196563 - G.OUT4_3859); }));
return Value((a2_88679 - (num(f3_88678) * num(({ const Value t196564 = self; ({ const Value t196565[] = {q2_88677}; invoke(t196564, NM(510), SITE(129152), t196565, uint32_t(1)); }); })))));
}
// f3 115831
Value f14849(Value X_89020, Value f0_89006, double out10_89010, Value H8_89011) { Globals& G = *now_; 
Value h4_89021 = ({ const Value t197332[] = {X_89020}; call(f0_89006, undefined, t197332, uint32_t(1)); });
return (((out10_89010 > 0.0) && less(h4_89021, H8_89011, 1)) ? ({ const Value t197333[] = {h4_89021, H8_89011, Value(out10_89010)}; call(G.mix3_256, undefined, t197333, uint32_t(3)); }) : h4_89021);
}
// function 116173
Value w14898(const Call& c) { (void)c;   const Value s2_89374 = c.fn->held_()[0];  Value i_89375 = c[0]; 
return Value((less(s2_89374, get(i_89375, NM(78), SITE(130605)), 1) && less(s2_89374, get(i_89375, NM(76), SITE(130606)), 0)));
}
// structures 116650
Value w14989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_89739 = c[0]; Value P15_89740 = c[1]; Value at15_89741 = c[2]; Value out10_89742 = c[3]; const Value t198755 = c[4]; needObject(t198755); Value tun_89743 = get(t198755, NM(1710), SITE(131076)); Value bri_89744 = get(t198755, NM(1711), SITE(131077)); Value town2_89745 = get(t198755, NM(129), SITE(131078)); Value stops2_89746 = get(t198755, NM(1712), SITE(131079)); Value step4_89747 = get(t198755, NM(423), SITE(131080)); Value N8_89748 = get(t198755, NM(192), SITE(131081)); Value M7_89749 = get(t198755, NM(1334), SITE(131082)); 
Value w_89750 = get(self, NM(4), SITE(131083)); Value R02_89751 = Value(function(w14990, "R02", 3, {at15_89741}, 2));
if (truthy(get(w_89750, NM(122), SITE(131084)))) {
{
(void)f4510(self, L3_89739, out10_89742);
return undefined;
}
}
{ double i_89755 = 0.0;
for (; less(Value(i_89755), N8_89748, 0); (i_89755 = (i_89755 + 1.0))) {
{
Value a2_89756 = element(P15_89740, i_89755); Value b_89757 = element(P15_89740, (i_89755 + 1.0));
if ((less(get(get(a2_89756, NM(595), SITE(131085)), NM(534), SITE(131086)), Value(0.6), 1) && !truthy(get(a2_89756, NM(1710), SITE(131087))))) {
for (Walk t198757(listed({Value((-0.35)), Value(0.35)})); t198757.next();) { Value e_89765 = t198757.now();
{

(void)({ Value t198758 = f14992(a2_89756, e_89765); Value t198759 = f14992(b_89757, e_89765); f14991(t198758, t198759, 0.42, 0.74, G.STEEL8_3949, MISSING, L3_89739, R02_89751, a2_89756, b_89757); });
(void)({ Value t198760 = f14992(a2_89756, e_89765); Value t198761 = f14992(b_89757, e_89765); f14991(t198760, t198761, 0.74, 0.78, G.WHITE30_3951, MISSING, L3_89739, R02_89751, a2_89756, b_89757); });
if (less(e_89765, Value(0.0), 1)) {
(void)({ const Value t198762 = self; ({ const Value t198763[] = {L3_89739, a2_89756, at15_89741, f14992(a2_89756, e_89765), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3950}; invoke(t198762, NM(926), SITE(131088), t198763, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3882(self, L3_89739, P15_89740, at15_89741, out10_89742, step4_89747);
if (!truthy(M7_89749)) {
{
for (Walk t198764(tun_89743); t198764.next();) { Value t_89768 = t198764.now();
if ((({ Value t198765 = get(t_89768, NM(76), SITE(131089)); less(t198765, get(out10_89742, NM(78), SITE(131090)), 1); }) && ({ Value t198767 = get(t_89768, NM(78), SITE(131091)); less(t198767, ({ Value t198766 = get(out10_89742, NM(78), SITE(131092)); add(t198766, get(out10_89742, NM(59), SITE(131093))); }), 0); }))) {
(void)f4070(self, L3_89739, out10_89742, t_89768);
}
}
(void)f4052(self, L3_89739, out10_89742);
}
}
if (truthy(M7_89749)) {
{
for (Walk t198768(tun_89743); t198768.next();) { Value t_89769 = t198768.now();
for (Walk t198769(listed({listed({get(t_89769, NM(78), SITE(131094)), Value(1.0)}), listed({get(t_89769, NM(76), SITE(131095)), Value((-1.0))})})); t198769.next();) { const Value t198770 = listOf(t198769.now()); Value s2_89770 = element(t198770, 0.0); Value dir_89771 = element(t198770, 1.0);
if ((less(s2_89770, get(out10_89742, NM(78), SITE(131096)), 3) && less(s2_89770, ({ Value t198771 = get(out10_89742, NM(78), SITE(131097)); add(t198771, get(out10_89742, NM(59), SITE(131098))); }), 0))) {
{
Value c2_89772 = ({ const Value t198772 = get(self, NM(152), SITE(131099)); ({ const Value t198773[] = {s2_89770, Value(object())}; invoke(t198772, NM(54), SITE(131100), t198773, uint32_t(2)); }); }); Value q2_89773 = ({ const Value t198774 = w_89750; ({ const Value t198775[] = {s2_89770}; invoke(t198774, NM(146), SITE(131101), t198775, uint32_t(1)); }); }); Value p_89774 = made(SHAPE(2076), {s2_89770, Value(({ Value t198776 = get(c2_89772, NM(7), SITE(131102)); (num(t198776) - num(get(out10_89742, NM(7), SITE(131103)))); })), Value(({ Value t198777 = get(c2_89772, NM(8), SITE(131104)); (num(t198777) - num(get(out10_89742, NM(8), SITE(131105)))); })), Value(({ Value t198778 = get(c2_89772, NM(138), SITE(131106)); (num(t198778) - num(get(out10_89742, NM(138), SITE(131107)))); })), Value(std::cos(num(get(c2_89772, NM(125), SITE(131108))))), Value(std::sin(num(get(c2_89772, NM(125), SITE(131109))))), get(c2_89772, NM(8), SITE(131110))}); double eL_89775 = (num(({ const Value t198779[] = {q2_89773}; call(G.farOf_274, undefined, t198779, uint32_t(1)); })) - 30.0); double eR_89776 = (30.0 - num(({ const Value t198780[] = {q2_89773}; call(G.nearOf_273, undefined, t198780, uint32_t(1)); }))); Value col_89777 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_89778 = 10.6;
double l_89780 = (-8.3); double r_89781 = (eR_89776 + 1.4);
(void)({ eL_89775; undefined; });
(void)({ dir_89771; undefined; });
(void)f14993((l_89780 - 0.7), l_89780, (-1.0), top3_89778, undefined, col_89777, L3_89739, R02_89751, p_89774);
(void)f14993(r_89781, (r_89781 + 0.7), (-1.0), top3_89778, undefined, col_89777, L3_89739, R02_89751, p_89774);
for (Walk t198781(listed({listed({Value((l_89780 - 0.7)), Value((-1.0))}), listed({Value((r_89781 + 0.7)), Value(1.0)})})); t198781.next();) { const Value t198782 = listOf(t198781.now()); Value o_89789 = element(t198782, 0.0); Value d_89790 = element(t198782, 1.0);
{
Value b2_89791 = ({ const Value t198783 = self; ({ const Value t198784[] = {p_89774, Value((num(dir_89771) * 5.0))}; invoke(t198783, NM(576), SITE(131111), t198784, uint32_t(2)); }); }); Value e_89792 = add(o_89789, Value((num(d_89790) * 4.6))); double y12_89793 = (top3_89778 - 0.5); double y2_89794 = (top3_89778 - 2.6); Value f3_89795 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_89796 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t198789 = ({ const Value t198785[] = {p_89774, o_89789, Value((-1.0))}; call(R02_89751, undefined, t198785, uint32_t(3)); }); Value t198790 = ({ const Value t198786[] = {p_89774, e_89792, Value((-1.0))}; call(R02_89751, undefined, t198786, uint32_t(3)); }); Value t198791 = ({ const Value t198787[] = {p_89774, e_89792, Value(y2_89794)}; call(R02_89751, undefined, t198787, uint32_t(3)); }); f14994(t198789, t198790, t198791, ({ const Value t198788[] = {p_89774, o_89789, Value(y12_89793)}; call(R02_89751, undefined, t198788, uint32_t(3)); }), f3_89795, d_89790, L3_89739); });
(void)({ Value t198796 = ({ const Value t198792[] = {p_89774, o_89789, Value(y12_89793)}; call(R02_89751, undefined, t198792, uint32_t(3)); }); Value t198797 = ({ const Value t198793[] = {p_89774, e_89792, Value(y2_89794)}; call(R02_89751, undefined, t198793, uint32_t(3)); }); Value t198798 = ({ const Value t198794[] = {b2_89791, e_89792, Value(y2_89794)}; call(R02_89751, undefined, t198794, uint32_t(3)); }); f14994(t198796, t198797, t198798, ({ const Value t198795[] = {b2_89791, o_89789, Value(y12_89793)}; call(R02_89751, undefined, t198795, uint32_t(3)); }), k_89796, d_89790, L3_89739); });
(void)({ Value t198803 = ({ const Value t198799[] = {p_89774, e_89792, Value((-1.0))}; call(R02_89751, undefined, t198799, uint32_t(3)); }); Value t198804 = ({ const Value t198800[] = {b2_89791, e_89792, Value((-1.0))}; call(R02_89751, undefined, t198800, uint32_t(3)); }); Value t198805 = ({ const Value t198801[] = {b2_89791, e_89792, Value(y2_89794)}; call(R02_89751, undefined, t198801, uint32_t(3)); }); f14994(t198803, t198804, t198805, ({ const Value t198802[] = {p_89774, e_89792, Value(y2_89794)}; call(R02_89751, undefined, t198802, uint32_t(3)); }), f3_89795, d_89790, L3_89739); });
for (Walk t198806(listed({Value(0.36), Value(0.7)})); t198806.next();) { Value u_89803 = t198806.now();
{
Value x_89804 = ({ const Value t198807[] = {o_89789, e_89792, u_89803}; call(G.mix3_256, undefined, t198807, uint32_t(3)); }); Value h4_89805 = ({ const Value t198808[] = {Value(y12_89793), Value(y2_89794), u_89803}; call(G.mix3_256, undefined, t198808, uint32_t(3)); });
Value p1_89806 = ({ const Value t198809 = self; ({ const Value t198810[] = {p_89774, Value((num(dir_89771) * 0.06))}; invoke(t198809, NM(576), SITE(131112), t198810, uint32_t(2)); }); });
(void)({ Value t198815 = ({ const Value t198811[] = {p1_89806, Value((num(x_89804) - 0.05)), Value((-1.0))}; call(R02_89751, undefined, t198811, uint32_t(3)); }); Value t198816 = ({ const Value t198812[] = {p1_89806, add(x_89804, Value(0.05)), Value((-1.0))}; call(R02_89751, undefined, t198812, uint32_t(3)); }); Value t198817 = ({ const Value t198813[] = {p1_89806, add(x_89804, Value(0.05)), Value((num(h4_89805) - 0.3))}; call(R02_89751, undefined, t198813, uint32_t(3)); }); Value t198818 = ({ const Value t198814[] = {p1_89806, Value((num(x_89804) - 0.05)), Value((num(h4_89805) - 0.3))}; call(R02_89751, undefined, t198814, uint32_t(3)); }); f14994(t198815, t198816, t198817, t198818, listed({Value(104.0), Value(101.0), Value(95.0)}), d_89790, L3_89739); });
}
}
}
}
Value m3_89782 = ({ const Value t198819 = G.Moon_3763; ({ const Value t198820[] = {made(SHAPE(2077), {Value(eR_89776)})}; invoke(t198819, NM(3214), SITE(131113), t198820, uint32_t(1)); }); }); Value b_89783 = ({ const Value t198821 = self; ({ const Value t198822[] = {p_89774, Value((num(dir_89771) * 0.5))}; invoke(t198821, NM(576), SITE(131114), t198822, uint32_t(2)); }); });
(void)({ const Value t198823 = G.Moon_3763; ({ const Value t198824[] = {m3_89782, Value(top3_89778), Value(function(w14995, "", 4, {L3_89739, R02_89751, p_89774, col_89777}, 2))}; invoke(t198823, NM(3217), SITE(131115), t198824, uint32_t(3)); }); });
{ double j_89811 = 0.0;
for (; ({ double t198826 = (j_89811 + 1.0); less(Value(t198826), lengthOf(m3_89782, SITE(131116)), 0); }); (j_89811 = (j_89811 + 1.0))) {
{
Value A3_89813 = element(m3_89782, j_89811); Value B13_89814 = element(m3_89782, (j_89811 + 1.0)); Value C6_89815 = f14996(B13_89814, (j_89811 + 1.0), m3_89782); Value D10_89816 = f14996(A3_89813, j_89811, m3_89782);
(void)({ const Value t198827 = L3_89739; ({ const Value t198828[] = {({ Arr* t198829 = array(2); t198829->push(b_89783); spread(t198829, A3_89813); const Value t198829r = call(R02_89751, undefined, t198829->a, uint32_t(t198829->n)); keep(t198829); t198829r; }), ({ Arr* t198830 = array(2); t198830->push(b_89783); spread(t198830, B13_89814); const Value t198830r = call(R02_89751, undefined, t198830->a, uint32_t(t198830->n)); keep(t198830); t198830r; }), ({ Arr* t198831 = array(2); t198831->push(b_89783); spread(t198831, C6_89815); const Value t198831r = call(R02_89751, undefined, t198831->a, uint32_t(t198831->n)); keep(t198831); t198831r; }), ({ Arr* t198832 = array(2); t198832->push(b_89783); spread(t198832, D10_89816); const Value t198832r = call(R02_89751, undefined, t198832->a, uint32_t(t198832->n)); keep(t198832); t198832r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t198827, NM(1660), SITE(131117), t198828, uint32_t(6)); }); });
(void)({ const Value t198833 = L3_89739; ({ const Value t198834[] = {({ Arr* t198835 = array(2); t198835->push(b_89783); spread(t198835, D10_89816); const Value t198835r = call(R02_89751, undefined, t198835->a, uint32_t(t198835->n)); keep(t198835); t198835r; }), ({ Arr* t198836 = array(2); t198836->push(b_89783); spread(t198836, C6_89815); const Value t198836r = call(R02_89751, undefined, t198836->a, uint32_t(t198836->n)); keep(t198836); t198836r; }), ({ Arr* t198837 = array(2); t198837->push(p_89774); spread(t198837, C6_89815); const Value t198837r = call(R02_89751, undefined, t198837->a, uint32_t(t198837->n)); keep(t198837); t198837r; }), ({ Arr* t198838 = array(2); t198838->push(p_89774); spread(t198838, D10_89816); const Value t198838r = call(R02_89751, undefined, t198838->a, uint32_t(t198838->n)); keep(t198838); t198838r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t198833, NM(1660), SITE(131118), t198834, uint32_t(6)); }); });
(void)({ const Value t198839 = L3_89739; ({ const Value t198840[] = {({ Arr* t198841 = array(2); t198841->push(p_89774); spread(t198841, A3_89813); const Value t198841r = call(R02_89751, undefined, t198841->a, uint32_t(t198841->n)); keep(t198841); t198841r; }), ({ Arr* t198842 = array(2); t198842->push(p_89774); spread(t198842, B13_89814); const Value t198842r = call(R02_89751, undefined, t198842->a, uint32_t(t198842->n)); keep(t198842); t198842r; }), ({ Arr* t198843 = array(2); t198843->push(b_89783); spread(t198843, B13_89814); const Value t198843r = call(R02_89751, undefined, t198843->a, uint32_t(t198843->n)); keep(t198843); t198843r; }), ({ Arr* t198844 = array(2); t198844->push(b_89783); spread(t198844, A3_89813); const Value t198844r = call(R02_89751, undefined, t198844->a, uint32_t(t198844->n)); keep(t198844); t198844r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t198839, NM(1660), SITE(131119), t198840, uint32_t(6)); }); });
}
} }
(void)f14993((l_89780 - 1.0), (r_89781 + 1.0), top3_89778, (top3_89778 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_89777, L3_89739, R02_89751, p_89774);
(void)({ const Value t198845 = L3_89739; ({ const Value t198846[] = {({ const Value t198847[] = {p_89774, Value((l_89780 - 1.0)), Value((top3_89778 + 0.8))}; call(R02_89751, undefined, t198847, uint32_t(3)); }), ({ const Value t198848[] = {p_89774, Value((r_89781 + 1.0)), Value((top3_89778 + 0.8))}; call(R02_89751, undefined, t198848, uint32_t(3)); }), ({ const Value t198849[] = {({ const Value t198850 = self; ({ const Value t198851[] = {p_89774, Value((num(dir_89771) * 3.0))}; invoke(t198850, NM(576), SITE(131120), t198851, uint32_t(2)); }); }), Value((r_89781 + 1.0)), Value((top3_89778 + 0.8))}; call(R02_89751, undefined, t198849, uint32_t(3)); }), ({ const Value t198852[] = {({ const Value t198853 = self; ({ const Value t198854[] = {p_89774, Value((num(dir_89771) * 3.0))}; invoke(t198853, NM(576), SITE(131121), t198854, uint32_t(2)); }); }), Value((l_89780 - 1.0)), Value((top3_89778 + 0.8))}; call(R02_89751, undefined, t198852, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t198845, NM(1660), SITE(131122), t198846, uint32_t(5)); }); });
for (Walk t198855(listed({Value((l_89780 + 0.7)), Value(((l_89780 + r_89781) / 2.0)), Value((r_89781 - 0.7))})); t198855.next();) { Value o_89820 = t198855.now();
{
Value p1_89821 = ({ const Value t198856 = self; ({ const Value t198857[] = {p_89774, Value((num(dir_89771) * 0.06))}; invoke(t198856, NM(576), SITE(131123), t198857, uint32_t(2)); }); });
(void)({ const Value t198858 = L3_89739; ({ const Value t198859[] = {({ const Value t198860[] = {p1_89821, Value((num(o_89820) - 0.12)), Value(7.7)}; call(R02_89751, undefined, t198860, uint32_t(3)); }), ({ const Value t198861[] = {p1_89821, add(o_89820, Value(0.12)), Value(7.7)}; call(R02_89751, undefined, t198861, uint32_t(3)); }), ({ const Value t198862[] = {p1_89821, add(o_89820, Value(0.12)), Value(top3_89778)}; call(R02_89751, undefined, t198862, uint32_t(3)); }), ({ const Value t198863[] = {p1_89821, Value((num(o_89820) - 0.12)), Value(top3_89778)}; call(R02_89751, undefined, t198863, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t198858, NM(1660), SITE(131124), t198859, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t198864(town2_89745); t198864.next();) { Value t_89822 = t198864.now();
{ Box* X_89823 = box(Value((std::ceil((({ Value t198867 = ({ const Value t198866[] = {t_89822, town2_89745, Value(20.0)}; call(G.begins_375, undefined, t198866, uint32_t(3)); }); Jmax(num(t198867), num(get(out10_89742, NM(78), SITE(131125)))); }) / 35.0)) * 35.0)));
for (bool t198865 = false;; t198865 = true) { if (t198865) { X_89823 = box(X_89823->v); (void)(X_89823->v = add(X_89823->v, Value(35.0)));
 } if (!({ Value t198870 = X_89823->v; less(t198870, Value(({ double t198869 = (num(get(t_89822, NM(76), SITE(131126))) - 20.0); Jmin(t198869, num(({ Value t198868 = get(out10_89742, NM(78), SITE(131127)); add(t198868, get(out10_89742, NM(59), SITE(131128))); }))); })), 0); })) break;
{
if (truthy(({ const Value t198875 = ({ const Value t198871 = tun_89743; ({ const Value t198872[] = {Value(function(w14997, "", 1, {Value(reinterpret_cast<uint64_t>(X_89823), 0)}, 2))}; invoke(t198871, NM(56), SITE(131129), t198872, uint32_t(1)); }); }); truthy(t198875) ? t198875 : ({ const Value t198873 = bri_89744; ({ const Value t198874[] = {Value(function(w14998, "", 1, {Value(reinterpret_cast<uint64_t>(X_89823), 0)}, 2))}; invoke(t198873, NM(56), SITE(131130), t198874, uint32_t(1)); }); }); }))) {
continue;
}
Value p_89824 = ({ const Value t198876 = self; ({ const Value t198877[] = {X_89823->v, out10_89742}; invoke(t198876, NM(193), SITE(131131), t198877, uint32_t(2)); }); });
for (Walk t198878(listed({Value((-1.0)), Value(1.0)})); t198878.next();) { Value side7_89827 = t198878.now();
{
double o_89828 = (num(side7_89827) * num(add(({ Value t198879 = (less(side7_89827, Value(0.0), 0) ? get(p_89824, NM(1698), SITE(131132)) : get(p_89824, NM(1699), SITE(131133))); add(t198879, Value(G.KERB_1200)); }), Value(0.08))));
if ((less(side7_89827, Value(0.0), 1) && less(get(p_89824, NM(1699), SITE(131134)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t198880 = self; ({ const Value t198881[] = {L3_89739, p_89824, at15_89741, Value(o_89828), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3950}; invoke(t198880, NM(926), SITE(131135), t198881, uint32_t(8)); }); });
{
Value e_89829 = ({ const Value t198882[] = {Value((({ Value t198887 = ({ const Value t198883 = w_89750; ({ const Value t198884[] = {add(X_89823->v, Value(6.0))}; invoke(t198883, NM(42), SITE(131136), t198884, uint32_t(1)); }); }); (num(t198887) - num(({ const Value t198885 = w_89750; ({ const Value t198886[] = {Value((num(X_89823->v) - 6.0))}; invoke(t198885, NM(42), SITE(131137), t198886, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_255, undefined, t198882, uint32_t(3)); }); Value V4_89830 = ({ const Value t198889 = out10_89742; Value t198888 = get(t198889, NM(3244), SITE(131138)); if (!truthy(t198888)) { t198888 = Value(array()); set(t198889, NM(3244), t198888, SITE(131139)); } t198888; }); Value f3_89831 = ({ const Value t198890[] = {p_89824, Value(o_89828), get(p_89824, NM(220), SITE(131140))}; call(at15_89741, undefined, t198890, uint32_t(3)); });
for (Walk t198891(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t198891.next();) { const Value t198892 = listOf(t198891.now()); Value m3_89832 = element(t198892, 0.0); Value t2_89833 = element(t198892, 1.0);
(void)({ const Value t198893 = V4_89830; ({ Arr* t198894 = array(7); spread(t198894, f3_89831); t198894->push(Value((-1.0))); t198894->push(Value((-1.0))); t198894->push(Value((num(m3_89832) * 0.09))); t198894->push(Value((num(t2_89833) * 8.0))); t198894->push(Value((num(get(p_89824, NM(145), SITE(131141))) * num(e_89829)))); t198894->push(Value(((-num(get(p_89824, NM(159), SITE(131142)))) * num(e_89829)))); const Value t198894r = invoke(t198893, NM(2), SITE(131143), t198894->a, uint32_t(t198894->n)); keep(t198894); t198894r; }); });
}
}
(void)({ const Value t198895 = self; ({ const Value t198896[] = {L3_89739, p_89824, at15_89741, Value((o_89828 - (num(side7_89827) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3950, Value(7.95)}; invoke(t198895, NM(926), SITE(131144), t198896, uint32_t(9)); }); });
(void)({ const Value t198897 = self; ({ const Value t198898[] = {L3_89739, p_89824, at15_89741, Value((o_89828 - (num(side7_89827) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t198897, NM(926), SITE(131145), t198898, uint32_t(9)); }); });
(void)({ const Value t198899 = get(out10_89742, NM(287), SITE(131146)); ({ const Value t198900[] = {made(SHAPE(607), {({ const Value t198901[] = {p_89824, Value((o_89828 - (num(side7_89827) * 1.7))), add(get(p_89824, NM(220), SITE(131147)), Value(7.8))}; call(at15_89741, undefined, t198901, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t198902 = (Jround((num(X_89823->v) / 35.0)) * 2.0); (t198902 + (less(side7_89827, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t198903[] = {p_89824, Value((o_89828 - (num(side7_89827) * 1.7))), add(get(p_89824, NM(220), SITE(131148)), Value(0.05))}; call(at15_89741, undefined, t198903, uint32_t(3)); })})}; invoke(t198899, NM(2), SITE(131149), t198900, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t198904 = self; ({ const Value t198905[] = {L3_89739, at15_89741, out10_89742}; invoke(t198904, NM(1502), SITE(131150), t198905, uint32_t(3)); }); });
if (({ Value t198906 = get(out10_89742, NM(59), SITE(131151)); less(t198906, Value(G.PIECE_3929), 2); })) {
for (Walk t198907(f560(w_89750, std::floor((({ Value t198908 = get(out10_89742, NM(78), SITE(131152)); (num(t198908) / G.PIECE_3929); }) + 0.5)))); t198907.next();) { Value e_89834 = t198907.now();
{
Value X_89835 = get(e_89834, NM(113), SITE(131153));
if (truthy(({ const Value t198930 = ({ const Value t198927 = ({ const Value t198925 = ({ const Value t198922 = ({ const Value t198916 = ({ const Value t198909 = town2_89745; ({ const Value t198910[] = {Value(function(w14999, "", 1, {X_89835}, 2))}; invoke(t198909, NM(56), SITE(131154), t198910, uint32_t(1)); }); }); truthy(t198916) ? t198916 : ({ Value t198912; t198912 = ({ const Value t198914 = ({ const Value t198913 = M7_89749; if (t198913.none()) goto L198911; get(t198913, NM(3116), SITE(131155)); }); ({ const Value t198915[] = {Value(function(w15000, "", 1, {X_89835}, 2))}; invoke(t198914, NM(56), SITE(131156), t198915, uint32_t(1)); }); }); L198911: t198912; }); }); truthy(t198922) ? t198922 : ({ Value t198918; t198918 = ({ const Value t198920 = ({ const Value t198919 = M7_89749; if (t198919.none()) goto L198917; get(t198919, NM(3205), SITE(131157)); }); ({ const Value t198921[] = {Value(function(w15001, "", 1, {X_89835}, 2))}; invoke(t198920, NM(56), SITE(131158), t198921, uint32_t(1)); }); }); L198917: t198918; }); }); truthy(t198925) ? t198925 : ({ const Value t198923 = tun_89743; ({ const Value t198924[] = {Value(function(w15002, "", 1, {X_89835}, 2))}; invoke(t198923, NM(56), SITE(131159), t198924, uint32_t(1)); }); }); }); truthy(t198927) ? t198927 : ({ const Value t198926[] = {w_89750, X_89835}; call(G.roofed_3585, undefined, t198926, uint32_t(2)); }); }); truthy(t198930) ? t198930 : ({ const Value t198928 = bri_89744; ({ const Value t198929[] = {Value(function(w15003, "", 1, {X_89835}, 2))}; invoke(t198928, NM(56), SITE(131160), t198929, uint32_t(1)); }); }); }))) {
continue;
}
Value p_89836 = ({ const Value t198931 = self; ({ const Value t198932[] = {X_89835, out10_89742}; invoke(t198931, NM(193), SITE(131161), t198932, uint32_t(2)); }); }); Value Q5_89837 = ({ const Value t198933 = w_89750; ({ const Value t198934[] = {X_89835}; invoke(t198933, NM(146), SITE(131162), t198934, uint32_t(1)); }); });
for (Walk t198935(listed({Value((-1.0)), Value(1.0)})); t198935.next();) { Value side7_89843 = t198935.now();
{
if (truthy(({ const Value t198940 = ({ const bool t198937 = (less(side7_89843, Value(0.0), 1) && less(get(p_89836, NM(1699), SITE(131163)), Value(8.0), 1)); t198937 ? Value(t198937) : ({ const Value t198936 = get(e_89834, NM(114), SITE(131164)); !truthy(t198936) ? t198936 : Value(!equal(get(e_89834, NM(114), SITE(131165)), side7_89843)); }); }); truthy(t198940) ? t198940 : Value(less(({ const Value t198938 = get(self, NM(114), SITE(131166)); ({ const Value t198939[] = {X_89835, side7_89843}; invoke(t198938, NM(1419), SITE(131167), t198939, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on13_89844 = ({ const Value t198941 = get(self, NM(114), SITE(131168)); ({ const Value t198942[] = {X_89835, side7_89843}; invoke(t198941, NM(534), SITE(131169), t198942, uint32_t(2)); }); });
if (truthy(({ const Value t198943 = on13_89844; !truthy(t198943) ? t198943 : Value(equal(get(e_89834, NM(57), SITE(131170)), TX(409))); }))) {
continue;
}
(void)({ double t198947 = (num(side7_89843) * num(({ Value t198946 = (less(side7_89843, Value(0.0), 0) ? get(p_89836, NM(1698), SITE(131171)) : get(p_89836, NM(1699), SITE(131172))); add(t198946, (truthy(on13_89844) ? Value((num(({ const Value t198944[] = {Q5_89837, side7_89843}; call(G.railOff_1202, undefined, t198944, uint32_t(2)); })) - 0.12)) : ({ const Value t198945[] = {Q5_89837, side7_89843}; call(G.postOff_1203, undefined, t198945, uint32_t(2)); }))); }))); f4219(self, L3_89739, p_89836, at15_89741, t198947, side7_89843, get(e_89834, NM(57), SITE(131173)), out10_89742); });
}
}
}
}
}
for (Walk t198948(stops2_89746); t198948.next();) { Value i_89845 = t198948.now();
{
if (({ double t198952 = std::fabs(({ double t198950 = ({ Value t198949 = get(i_89845, NM(78), SITE(131174)); (num(t198949) - num(get(out10_89742, NM(78), SITE(131175)))); }); (t198950 - (num(get(out10_89742, NM(59), SITE(131176))) / 2.0)); })); less(Value(t198952), ({ Value t198951 = add(get(G.STOP_811, NM(130), SITE(131177)), Value(40.0)); add(t198951, Value((num(get(out10_89742, NM(59), SITE(131178))) / 2.0))); }), 0); })) {
(void)f4225(self, L3_89739, i_89845, at15_89741, out10_89742);
}
if ((({ Value t198953 = get(i_89845, NM(78), SITE(131179)); less(t198953, get(out10_89742, NM(78), SITE(131180)), 3); }) && ({ Value t198955 = get(i_89845, NM(78), SITE(131181)); less(t198955, ({ Value t198954 = get(out10_89742, NM(78), SITE(131182)); add(t198954, get(out10_89742, NM(59), SITE(131183))); }), 0); }))) {
(void)f4241(self, L3_89739, i_89845, at15_89741, out10_89742);
}
}
}
for (Walk t198956(({ const Value t198957 = w_89750; ({ const Value t198958[] = {get(out10_89742, NM(78), SITE(131184)), ({ Value t198959 = get(out10_89742, NM(78), SITE(131185)); add(t198959, get(out10_89742, NM(59), SITE(131186))); }), TX(230)}; invoke(t198957, NM(75), SITE(131187), t198958, uint32_t(3)); }); })); t198956.next();) { Value i_89846 = t198956.now();
(void)({ const Value t198960 = self; ({ const Value t198961[] = {L3_89739, i_89846, at15_89741, out10_89742}; invoke(t198960, NM(1247), SITE(131188), t198961, uint32_t(4)); }); });
}
return undefined;
}
// function 116776
Value w15017(const Call& c) { (void)c;   const Value s2_89890 = c.fn->held_()[0]; const Value f3_89892 = c.fn->held_()[1];  Value o_89895 = c[0]; 
return Value(((equal(get(o_89895, NM(57), SITE(131350)), TX(48)) && less(get(o_89895, NM(78), SITE(131351)), Value((Jmax(num(s2_89890), num(f3_89892)) + 6.0)), 0)) && less(get(o_89895, NM(76), SITE(131352)), Value((Jmin(num(s2_89890), num(f3_89892)) - 6.0)), 1)));
}
// function 116884
Value w15041(const Call& c) { (void)c;   const Value X_90025 = c.fn->held_()[0];  Value q3_90052 = c[0]; 
return Value((less(X_90025, add(get(q3_90052, NM(78), SITE(131526)), Value(60.0)), 1) && less(X_90025, Value((num(get(q3_90052, NM(76), SITE(131527))) - 60.0)), 0)));
}
// grad 118223
Value w15193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91058 = c[0]; Value g_91059 = c[1]; Value stops2_91060 = c[2]; 
for (Walk t201676(stops2_91060); t201676.next();) { const Value t201677 = listOf(t201676.now()); Value t_91061 = element(t201677, 0.0); Value col_91062 = element(t201677, 1.0); Value t201678 = element(t201677, 2.0); if (t201678.undef()) t201678 = Value(1.0); Value a2_91063 = t201678;
(void)({ const Value t201679 = g_91059; ({ const Value t201680[] = {t_91061, ({ const Value t201681 = self; ({ const Value t201682[] = {col_91062, a2_91063}; invoke(t201681, NM(262), SITE(134059), t201682, uint32_t(2)); }); })}; invoke(t201679, NM(45), SITE(134060), t201680, uint32_t(2)); }); });
}
(void)({ const Value t201683 = g_91059; set(get(self, NM(159), SITE(134061)), NM(27), t201683, SITE(134062)); t201683; });
(void)({ const Value t201684 = get(self, NM(159), SITE(134063)); ({ const Value t201685[] = {p_91058}; invoke(t201684, NM(181), SITE(134064), t201685, uint32_t(1)); }); });
return undefined;
}
// face 120209
Value w15287(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91378 = c[0]; 
if (equal(get(get(P15_91378, NM(142), SITE(134358)), NM(605), SITE(134359)), TX(369))) {
(void)({ const Value t202463[] = {P15_91378, G.PATROL_4042}; call(G.livery_4036, undefined, t202463, uint32_t(2)); });
}
return undefined;
}
// pair2 122092
Value w15429(const Call& c) { (void)c;     Value x02_91694 = c[0]; Value x12_91695 = c[1]; Value y02_91696 = c[2]; Value y12_91697 = c[3]; Value t204429 = c[4]; if (t204429.undef()) t204429 = Value(3.0); Value r_91698 = t204429; 
return Value(function(w15430, "", 1, {x02_91694, x12_91695, y02_91696, y12_91697, r_91698}, 2));
}
// L3 122833
Value w15491(const Call& c) { (void)c;   const Value P15_91853 = c.fn->held_()[0]; const Value dx_91856 = c.fn->held_()[1]; const Value y_91857 = c.fn->held_()[2]; const Value c2_91858 = c.fn->held_()[3];  Value q2_91862 = restArgs(c, 0); 
return ({ const Value t205251 = P15_91853; ({ const Value t205252[] = {add(TX(260), ({ const Value t205255 = ({ const Value t205253 = q2_91862; ({ const Value t205254[] = {Value(function(w15492, "", 1, {dx_91856, y_91857}, 2))}; invoke(t205253, NM(16), SITE(135167), t205254, uint32_t(1)); }); }); ({ const Value t205256[] = {TX(241)}; invoke(t205255, NM(17), SITE(135168), t205256, uint32_t(1)); }); })), Value(3.0), c2_91858, Value(1.0)}; invoke(t205251, NM(203), SITE(135169), t205252, uint32_t(4)); }); });
}
// first 123935
Value w15564(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92072 = c[0]; 
(void)({ const Value t206659 = P15_92072; ({ const Value t206660[] = {TX(9307), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t206659, NM(201), SITE(135663), t206660, uint32_t(3)); }); });
(void)({ const Value t206661 = P15_92072; ({ const Value t206662[] = {TX(9308), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t206661, NM(201), SITE(135664), t206662, uint32_t(3)); }); });
(void)({ const Value t206663 = P15_92072; ({ const Value t206664[] = {({ const Value t206665[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_4002, undefined, t206665, uint32_t(5)); }), TX(2645)}; invoke(t206663, NM(126), SITE(135665), t206664, uint32_t(2)); }); });
(void)({ const Value t206666 = P15_92072; ({ const Value t206667[] = {({ const Value t206668[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_4002, undefined, t206668, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206666, NM(1869), SITE(135666), t206667, uint32_t(4)); }); });
return undefined;
}
// rear 125587
Value w15668(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92460 = c[0]; 
(void)({ const Value t209437 = P15_92460; ({ const Value t209438[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t209437, NM(582), SITE(136577), t209438, uint32_t(3)); }); });
(void)({ const Value t209439 = P15_92460; ({ const Value t209440[] = {({ const Value t209441[] = {TX(9826)}; call(G.m_4135, undefined, t209441, uint32_t(1)); }), TX(242)}; invoke(t209439, NM(201), SITE(136578), t209440, uint32_t(2)); }); });
Value Q5_92461 = ({ const Value t209442[] = {G.S72_4145, TX(9827)}; call(G.hull4_4136, undefined, t209442, uint32_t(2)); });
(void)({ const Value t209443 = P15_92460; ({ const Value t209444[] = {Q5_92461}; invoke(t209443, NM(201), SITE(136579), t209444, uint32_t(1)); }); });
(void)({ const Value t209445[] = {P15_92460, Q5_92461, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round11_4139, undefined, t209445, uint32_t(6)); });
(void)({ const Value t209446 = P15_92460; ({ const Value t209447[] = {({ const Value t209448[] = {TX(9828)}; call(G.m_4135, undefined, t209448, uint32_t(1)); }), TX(242)}; invoke(t209446, NM(201), SITE(136580), t209447, uint32_t(2)); }); });
(void)({ const Value t209449 = P15_92460; ({ const Value t209450[] = {({ const Value t209451[] = {TX(9829)}; call(G.m_4135, undefined, t209451, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t209449, NM(265), SITE(136581), t209450, uint32_t(4)); }); });
{ double y_92464 = 102.4;
for (; (y_92464 < 120.0); (void)(y_92464 = (y_92464 + 1.6))) {
(void)({ const Value t209453 = P15_92460; ({ const Value t209454[] = {glue({TX(260), Value((-(50.0 - ((y_92464 - 101.0) * 0.5)))), TX(1), Value(y_92464), TX(9424), Value((50.0 - ((y_92464 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t209453, NM(203), SITE(136582), t209454, uint32_t(4)); }); });
} }
(void)({ const Value t209455 = P15_92460; ({ const Value t209456[] = {({ const Value t209457[] = {TX(9830)}; call(G.s_4134, undefined, t209457, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.5), TX(1517), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.28)})})}; invoke(t209455, NM(1869), SITE(136583), t209456, uint32_t(4)); }); });
(void)({ const Value t209458 = P15_92460; ({ const Value t209459[] = {({ const Value t209460[] = {TX(9831)}; call(G.s_4134, undefined, t209460, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.16)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t209458, NM(1869), SITE(136584), t209459, uint32_t(4)); }); });
(void)({ const Value t209461 = P15_92460; ({ const Value t209462[] = {TX(9832), Value(1.5), TX(242)}; invoke(t209461, NM(203), SITE(136585), t209462, uint32_t(3)); }); });
(void)({ const Value t209463 = P15_92460; ({ const Value t209464[] = {TX(9833), Value(0.8), TX(242)}; invoke(t209463, NM(203), SITE(136586), t209464, uint32_t(3)); }); });
(void)({ const Value t209465 = P15_92460; ({ const Value t209466[] = {TX(9834), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t209465, NM(203), SITE(136587), t209466, uint32_t(3)); }); });
Value K_92462 = ({ const Value t209467[] = {TX(9835)}; call(G.m_4135, undefined, t209467, uint32_t(1)); });
(void)({ const Value t209468 = P15_92460; ({ const Value t209469[] = {K_92462, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1517), Value(0.16)}), listed({Value(0.5), TX(1456), Value(0.04)}), listed({Value(1.0), TX(1456), Value(0.46)})})}; invoke(t209468, NM(265), SITE(136588), t209469, uint32_t(4)); }); });
(void)({ const Value t209470 = P15_92460; ({ const Value t209471[] = {({ const Value t209472[] = {TX(9836)}; call(G.s_4134, undefined, t209472, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.8)}; invoke(t209470, NM(569), SITE(136589), t209471, uint32_t(4)); }); });
(void)({ const Value t209473 = P15_92460; ({ const Value t209474[] = {TX(9837), Value(0.5), TX(2589), Value(0.85)}; invoke(t209473, NM(203), SITE(136590), t209474, uint32_t(4)); }); });
(void)({ const Value t209475 = P15_92460; ({ const Value t209476[] = {({ const Value t209477[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_4138, undefined, t209477, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t209475, NM(201), SITE(136591), t209476, uint32_t(2)); }); });
(void)({ const Value t209478 = P15_92460; ({ const Value t209479[] = {TX(1522), ({ const Value t209480[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_4138, undefined, t209480, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t209478, NM(286), SITE(136592), t209479, uint32_t(3)); }); });
{ double x_92465 = (-18.0);
for (; (x_92465 < 19.0); (void)(x_92465 = (x_92465 + 1.8))) {
(void)({ const Value t209482 = P15_92460; ({ const Value t209483[] = {glue({TX(260), Value(x_92465), TX(9838)}), Value(0.18), TX(242), Value(0.3)}; invoke(t209482, NM(203), SITE(136593), t209483, uint32_t(4)); }); });
} }
Value L3_92463 = ({ const Value t209484[] = {TX(9839)}; call(G.s_4134, undefined, t209484, uint32_t(1)); });
(void)({ const Value t209485 = P15_92460; ({ const Value t209486[] = {L3_92463, TX(242)}; invoke(t209485, NM(126), SITE(136594), t209486, uint32_t(2)); }); });
(void)({ const Value t209487 = P15_92460; ({ const Value t209488[] = {L3_92463, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t209487, NM(1869), SITE(136595), t209488, uint32_t(4)); }); });
(void)({ const Value t209489 = P15_92460; ({ const Value t209490[] = {L3_92463, Value(0.7), TX(242), Value(0.95)}; invoke(t209489, NM(569), SITE(136596), t209490, uint32_t(4)); }); });
(void)({ const Value t209491 = P15_92460; ({ const Value t209492[] = {TX(1946), ({ const Value t209493[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring4_4137, undefined, t209493, uint32_t(3)); })}; invoke(t209491, NM(286), SITE(136597), t209492, uint32_t(2)); }); });
(void)({ const Value t209494 = P15_92460; ({ const Value t209495[] = {TX(47), ({ const Value t209496[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring4_4137, undefined, t209496, uint32_t(3)); })}; invoke(t209494, NM(286), SITE(136598), t209495, uint32_t(2)); }); });
(void)({ const Value t209497 = P15_92460; ({ const Value t209498[] = {TX(47), ({ const Value t209499[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring4_4137, undefined, t209499, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t209497, NM(286), SITE(136599), t209498, uint32_t(3)); }); });
(void)({ const Value t209500 = P15_92460; ({ const Value t209501[] = {TX(2608), ({ const Value t209502[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring4_4137, undefined, t209502, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t209500, NM(286), SITE(136600), t209501, uint32_t(3)); }); });
(void)({ const Value t209503 = P15_92460; ({ const Value t209504[] = {({ const Value t209505[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring4_4137, undefined, t209505, uint32_t(3)); }), Value(0.8), TX(9000), Value(0.8)}; invoke(t209503, NM(569), SITE(136601), t209504, uint32_t(4)); }); });
for (Walk t209506(listed({Value(57.2), Value(36.4), Value(25.8)})); t209506.next();) { Value x_92466 = t209506.now();
{ double i_92467 = (-3.0);
for (; (i_92467 < 4.0); (i_92467 = (i_92467 + 1.0))) {
{
double h4_92468 = std::sqrt((20.0 - (({ double t209508 = i_92467; (t209508 * i_92467); }) * 1.44)));
(void)({ const Value t209509 = P15_92460; ({ const Value t209510[] = {glue({TX(260), add(x_92466, Value((i_92467 * 1.2))), TX(1), Value((81.2 - (h4_92468 * 0.8))), TX(9764), Value((81.2 + (h4_92468 * 0.8)))}), Value(0.2), TX(242), Value(0.3)}; invoke(t209509, NM(569), SITE(136602), t209510, uint32_t(4)); }); });
}
} }
}
for (Walk t209511(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t209511.next();) { Value x_92469 = t209511.now();
(void)({ const Value t209512 = P15_92460; ({ const Value t209513[] = {({ const Value t209514[] = {x_92469, Value(81.2), Value(4.6)}; call(G.ring4_4137, undefined, t209514, uint32_t(3)); }), Value(0.3), TX(263), Value(0.16)}; invoke(t209512, NM(569), SITE(136603), t209513, uint32_t(4)); }); });
}
(void)({ const Value t209515 = P15_92460; ({ const Value t209516[] = {({ const Value t209517[] = {TX(9840)}; call(G.s_4134, undefined, t209517, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t209515, NM(569), SITE(136604), t209516, uint32_t(4)); }); });
(void)({ const Value t209518 = P15_92460; ({ const Value t209519[] = {({ const Value t209520[] = {TX(9841)}; call(G.s_4134, undefined, t209520, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.6), TX(1517), Value(0.34)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t209518, NM(1869), SITE(136605), t209519, uint32_t(4)); }); });
(void)({ const Value t209521 = P15_92460; ({ const Value t209522[] = {({ const Value t209523[] = {TX(9842)}; call(G.s_4134, undefined, t209523, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.45)}; invoke(t209521, NM(569), SITE(136606), t209522, uint32_t(4)); }); });
(void)({ const Value t209524[] = {P15_92460, Q5_92461, Value(66.0), Value(74.6), TX(1456), Value(0.42)}; call(G.band5_4140, undefined, t209524, uint32_t(6)); });
(void)({ const Value t209525 = P15_92460; ({ const Value t209526[] = {({ const Value t209527[] = {TX(9843)}; call(G.m_4135, undefined, t209527, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.45)})})}; invoke(t209525, NM(265), SITE(136607), t209526, uint32_t(4)); }); });
(void)({ const Value t209528 = P15_92460; ({ const Value t209529[] = {({ const Value t209530[] = {TX(9844)}; call(G.s_4134, undefined, t209530, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(1517), Value(0.06)}), listed({Value(0.6), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1857), Value(0.4)})})}; invoke(t209528, NM(1869), SITE(136608), t209529, uint32_t(4)); }); });
(void)({ const Value t209531 = P15_92460; ({ const Value t209532[] = {({ const Value t209533[] = {TX(9845)}; call(G.m_4135, undefined, t209533, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t209531, NM(265), SITE(136609), t209532, uint32_t(4)); }); });
(void)({ const Value t209534 = P15_92460; ({ const Value t209535[] = {({ const Value t209536[] = {TX(9846)}; call(G.s_4134, undefined, t209536, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t209534, NM(203), SITE(136610), t209535, uint32_t(4)); }); });
(void)({ const Value t209537 = P15_92460; ({ const Value t209538[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t209537, NM(614), SITE(136611), t209538, uint32_t(4)); }); });
(void)({ const Value t209539[] = {P15_92460, Q5_92461, Value(34.0), Value(42.0), TX(1456), Value(0.3)}; call(G.band5_4140, undefined, t209539, uint32_t(6)); });
(void)({ const Value t209540 = P15_92460; ({ const Value t209541[] = {({ const Value t209542[] = {TX(9847)}; call(G.s_4134, undefined, t209542, uint32_t(1)); }), TX(242)}; invoke(t209540, NM(201), SITE(136612), t209541, uint32_t(2)); }); });
(void)({ const Value t209543 = P15_92460; ({ const Value t209544[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t209543, NM(786), SITE(136613), t209544, uint32_t(5)); }); });
(void)({ const Value t209545 = P15_92460; ({ const Value t209546[] = {({ const Value t209547[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring4_4137, undefined, t209547, uint32_t(4)); }), Value(0.5), TX(1523), Value(0.9)}; invoke(t209545, NM(203), SITE(136614), t209546, uint32_t(4)); }); });
if (!truthy(get(get(P15_92460, NM(142), SITE(136615)), NM(1019), SITE(136616)))) {
{
Value W9_92470 = ({ const Value t209548[] = {TX(9848)}; call(G.m_4135, undefined, t209548, uint32_t(1)); });
(void)({ const Value t209549 = P15_92460; ({ const Value t209550[] = {W9_92470}; invoke(t209549, NM(201), SITE(136617), t209550, uint32_t(1)); }); });
(void)({ const Value t209551 = P15_92460; ({ const Value t209552[] = {W9_92470, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.7), TX(1517), Value(0.24)}), listed({Value(0.86), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t209551, NM(265), SITE(136618), t209552, uint32_t(4)); }); });
(void)({ const Value t209553 = P15_92460; ({ const Value t209554[] = {W9_92470, Value(0.4), TX(2589), Value(0.75)}; invoke(t209553, NM(203), SITE(136619), t209554, uint32_t(4)); }); });
(void)({ const Value t209555 = P15_92460; ({ const Value t209556[] = {({ const Value t209557[] = {TX(9849)}; call(G.s_4134, undefined, t209557, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t209555, NM(569), SITE(136620), t209556, uint32_t(4)); }); });
(void)({ const Value t209558 = P15_92460; ({ const Value t209559[] = {TX(9850), Value(0.3), TX(2589), Value(0.5)}; invoke(t209558, NM(569), SITE(136621), t209559, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 125761
Value w15672(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92498 = c[0]; 
(void)({ const Value t209812 = P15_92498; ({ const Value t209813[] = {({ const Value t209814[] = {TX(9899)}; call(G.s_4134, undefined, t209814, uint32_t(1)); }), TX(242), Value(0.0)}; invoke(t209812, NM(126), SITE(136707), t209813, uint32_t(3)); }); });
(void)({ const Value t209815 = P15_92498; ({ const Value t209816[] = {({ const Value t209817[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring4_4137, undefined, t209817, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t209815, NM(203), SITE(136708), t209816, uint32_t(4)); }); });
(void)({ const Value t209818 = P15_92498; ({ const Value t209819[] = {({ const Value t209820[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring4_4137, undefined, t209820, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t209818, NM(203), SITE(136709), t209819, uint32_t(4)); }); });
(void)({ const Value t209821 = P15_92498; ({ const Value t209822[] = {({ const Value t209823[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring4_4137, undefined, t209823, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t209821, NM(203), SITE(136710), t209822, uint32_t(4)); }); });
(void)({ const Value t209824 = P15_92498; ({ const Value t209825[] = {({ const Value t209826[] = {TX(9900)}; call(G.s_4134, undefined, t209826, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t209824, NM(126), SITE(136711), t209825, uint32_t(2)); }); });
(void)({ const Value t209827 = P15_92498; ({ const Value t209828[] = {({ const Value t209829[] = {TX(9901)}; call(G.m_4135, undefined, t209829, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t209827, NM(201), SITE(136712), t209828, uint32_t(2)); }); });
(void)({ const Value t209830 = P15_92498; ({ const Value t209831[] = {({ const Value t209832[] = {TX(9902)}; call(G.m_4135, undefined, t209832, uint32_t(1)); }), TX(242)}; invoke(t209830, NM(201), SITE(136713), t209831, uint32_t(2)); }); });
(void)({ const Value t209833 = P15_92498; ({ const Value t209834[] = {({ const Value t209835[] = {TX(9903)}; call(G.s_4134, undefined, t209835, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t209833, NM(569), SITE(136714), t209834, uint32_t(4)); }); });
Value H6_92499 = ({ const Value t209836[] = {TX(9904)}; call(G.m_4135, undefined, t209836, uint32_t(1)); });
(void)({ const Value t209837 = P15_92498; ({ const Value t209838[] = {H6_92499, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t209837, NM(201), SITE(136715), t209838, uint32_t(2)); }); });
(void)({ const Value t209839 = P15_92498; ({ const Value t209840[] = {H6_92499, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t209839, NM(265), SITE(136716), t209840, uint32_t(4)); }); });
(void)({ const Value t209841 = P15_92498; ({ const Value t209842[] = {H6_92499, Value(0.35), TX(242), Value(0.8)}; invoke(t209841, NM(203), SITE(136717), t209842, uint32_t(4)); }); });
(void)({ const Value t209843 = P15_92498; ({ const Value t209844[] = {({ const Value t209845[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring4_4137, undefined, t209845, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t209843, NM(203), SITE(136718), t209844, uint32_t(4)); }); });
return undefined;
}
// rear 126468
Value w15692(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92674 = c[0]; 
Value B13_92675 = ({ const Value t211179[] = {G.S42_4151, TX(10132)}; call(G.hull4_4136, undefined, t211179, uint32_t(2)); });
(void)({ const Value t211180 = P15_92674; ({ const Value t211181[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t211180, NM(582), SITE(137200), t211181, uint32_t(3)); }); });
(void)({ const Value t211182 = P15_92674; ({ const Value t211183[] = {({ const Value t211184[] = {TX(10133)}; call(G.m_4135, undefined, t211184, uint32_t(1)); }), TX(242)}; invoke(t211182, NM(201), SITE(137201), t211183, uint32_t(2)); }); });
(void)({ const Value t211185 = P15_92674; ({ const Value t211186[] = {B13_92675}; invoke(t211185, NM(201), SITE(137202), t211186, uint32_t(1)); }); });
(void)({ const Value t211187[] = {P15_92674, B13_92675, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round11_4139, undefined, t211187, uint32_t(6)); });
(void)({ const Value t211188 = P15_92674; ({ const Value t211189[] = {({ const Value t211190[] = {TX(10134)}; call(G.s_4134, undefined, t211190, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1456), Value(0.02)}), listed({Value(0.6), TX(1456), Value(0.22)}), listed({Value(1.0), TX(1456), Value(0.42)})})}; invoke(t211188, NM(1869), SITE(137203), t211189, uint32_t(4)); }); });
Value G17_92676 = ({ const Value t211191[] = {TX(10135)}; call(G.m_4135, undefined, t211191, uint32_t(1)); });
(void)({ const Value t211192 = P15_92674; ({ const Value t211193[] = {G17_92676, TX(242)}; invoke(t211192, NM(201), SITE(137204), t211193, uint32_t(2)); }); });
(void)({ const Value t211194 = P15_92674; ({ const Value t211195[] = {({ const Value t211196[] = {TX(10136)}; call(G.m_4135, undefined, t211196, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t211194, NM(265), SITE(137205), t211195, uint32_t(4)); }); });
(void)({ const Value t211197 = P15_92674; ({ const Value t211198[] = {TX(1522), ({ const Value t211199[] = {TX(10137)}; call(G.m_4135, undefined, t211199, uint32_t(1)); }), TX(9000)}; invoke(t211197, NM(286), SITE(137206), t211198, uint32_t(3)); }); });
(void)({ const Value t211200 = P15_92674; ({ const Value t211201[] = {({ const Value t211202[] = {TX(10138)}; call(G.s_4134, undefined, t211202, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.18)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t211200, NM(1869), SITE(137207), t211201, uint32_t(4)); }); });
Value H6_92677 = ({ const Value t211203[] = {TX(10139)}; call(G.s_4134, undefined, t211203, uint32_t(1)); });
(void)({ const Value t211204 = P15_92674; ({ const Value t211205[] = {H6_92677}; invoke(t211204, NM(126), SITE(137208), t211205, uint32_t(1)); }); });
(void)({ const Value t211206 = P15_92674; ({ const Value t211207[] = {H6_92677, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.4), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1857), Value(0.95)})})}; invoke(t211206, NM(1869), SITE(137209), t211207, uint32_t(4)); }); });
(void)({ const Value t211208 = P15_92674; ({ const Value t211209[] = {H6_92677, Value(0.35), TX(2589), Value(0.4)}; invoke(t211208, NM(569), SITE(137210), t211209, uint32_t(4)); }); });
Value L3_92678 = ({ const Value t211210[] = {TX(10140)}; call(G.m_4135, undefined, t211210, uint32_t(1)); });
(void)({ const Value t211211 = P15_92674; ({ const Value t211212[] = {L3_92678}; invoke(t211211, NM(201), SITE(137211), t211212, uint32_t(1)); }); });
(void)({ const Value t211213 = P15_92674; ({ const Value t211214[] = {L3_92678, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1857), Value(0.85)}), listed({Value(0.45), TX(1517), Value(0.55)}), listed({Value(0.72), TX(1517), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t211213, NM(265), SITE(137212), t211214, uint32_t(4)); }); });
(void)({ const Value t211215 = P15_92674; ({ const Value t211216[] = {({ const Value t211217[] = {TX(10141)}; call(G.s_4134, undefined, t211217, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t211215, NM(203), SITE(137213), t211216, uint32_t(4)); }); });
(void)({ const Value t211218 = P15_92674; ({ const Value t211219[] = {TX(10142), Value(0.4), TX(2589), Value(0.8)}; invoke(t211218, NM(569), SITE(137214), t211219, uint32_t(4)); }); });
(void)({ const Value t211220 = P15_92674; ({ const Value t211221[] = {({ const Value t211222[] = {TX(10143)}; call(G.s_4134, undefined, t211222, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t211220, NM(203), SITE(137215), t211221, uint32_t(4)); }); });
for (Walk t211223(listed({listed({Value(73.6), Value(80.6), TX(1946)}), listed({Value(58.4), Value(81.8), TX(2608)})})); t211223.next();) { const Value t211224 = listOf(t211223.now()); Value x_92685 = element(t211224, 0.0); Value y_92686 = element(t211224, 1.0); Value k_92687 = element(t211224, 2.0);
{
(void)({ const Value t211225 = P15_92674; ({ const Value t211226[] = {({ const Value t211227[] = {x_92685, y_92686, Value(7.0)}; call(G.ring4_4137, undefined, t211227, uint32_t(3)); }), TX(242)}; invoke(t211225, NM(126), SITE(137216), t211226, uint32_t(2)); }); });
(void)({ const Value t211228 = P15_92674; ({ const Value t211229[] = {TX(47), ({ const Value t211230[] = {x_92685, y_92686, Value(6.3)}; call(G.ring4_4137, undefined, t211230, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t211228, NM(286), SITE(137217), t211229, uint32_t(3)); }); });
(void)({ const Value t211231 = P15_92674; ({ const Value t211232[] = {({ const Value t211233[] = {x_92685, y_92686, Value(3.7)}; call(G.ring4_4137, undefined, t211233, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t211231, NM(126), SITE(137218), t211232, uint32_t(2)); }); });
(void)({ const Value t211234 = P15_92674; ({ const Value t211235[] = {k_92687, ({ const Value t211236[] = {x_92685, y_92686, Value(2.6)}; call(G.ring4_4137, undefined, t211236, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t211234, NM(286), SITE(137219), t211235, uint32_t(3)); }); });
(void)({ const Value t211237 = P15_92674; ({ const Value t211238[] = {({ const Value t211239[] = {x_92685, y_92686, Value(3.5)}; call(G.ring4_4137, undefined, t211239, uint32_t(3)); }), Value((num(y_92686) - 3.5)), add(y_92686, Value(3.5)), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t211237, NM(1869), SITE(137220), t211238, uint32_t(4)); }); });
(void)({ const Value t211240 = P15_92674; ({ const Value t211241[] = {({ const Value t211242[] = {x_92685, y_92686, Value(2.6)}; call(G.ring4_4137, undefined, t211242, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t211240, NM(569), SITE(137221), t211241, uint32_t(4)); }); });
}
}
(void)({ const Value t211243 = P15_92674; ({ const Value t211244[] = {({ const Value t211245[] = {TX(10144)}; call(G.m_4135, undefined, t211245, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1456), Value(0.16)}), listed({Value(0.45), TX(1517), Value(0.02)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t211243, NM(265), SITE(137222), t211244, uint32_t(4)); }); });
Value U2_92679 = ({ const Value t211246[] = {TX(10145)}; call(G.m_4135, undefined, t211246, uint32_t(1)); });
(void)({ const Value t211247 = P15_92674; ({ const Value t211248[] = {U2_92679, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1517), Value(0.35)}), listed({Value(0.55), TX(1517), Value(0.16)}), listed({Value(0.86), TX(1517), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.34)})})}; invoke(t211247, NM(265), SITE(137223), t211248, uint32_t(4)); }); });
(void)({ const Value t211249 = P15_92674; ({ const Value t211250[] = {({ const Value t211251[] = {TX(10146)}; call(G.s_4134, undefined, t211251, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t211249, NM(569), SITE(137224), t211250, uint32_t(4)); }); });
(void)({ const Value t211252 = P15_92674; ({ const Value t211253[] = {({ const Value t211254[] = {TX(10147)}; call(G.s_4134, undefined, t211254, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.75)}; invoke(t211252, NM(569), SITE(137225), t211253, uint32_t(4)); }); });
Value K_92680 = ({ const Value t211255[] = {TX(10148)}; call(G.s_4134, undefined, t211255, uint32_t(1)); });
(void)({ const Value t211256 = P15_92674; ({ const Value t211257[] = {K_92680, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.7), TX(1517), Value(0.34)}), listed({Value(1.0), TX(1857), Value(0.7)})})}; invoke(t211256, NM(1869), SITE(137226), t211257, uint32_t(4)); }); });
(void)({ const Value t211258 = P15_92674; ({ const Value t211259[] = {({ const Value t211260[] = {TX(10149)}; call(G.s_4134, undefined, t211260, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.4)}; invoke(t211258, NM(203), SITE(137227), t211259, uint32_t(4)); }); });
(void)({ const Value t211261 = P15_92674; ({ const Value t211262[] = {({ const Value t211263[] = {TX(10150)}; call(G.s_4134, undefined, t211263, uint32_t(1)); }), Value(0.3), TX(2589), Value(0.3)}; invoke(t211261, NM(569), SITE(137228), t211262, uint32_t(4)); }); });
(void)({ const Value t211264 = P15_92674; ({ const Value t211265[] = {({ const Value t211266[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_4138, undefined, t211266, uint32_t(5)); }), TX(1692), Value(0.7)}; invoke(t211264, NM(126), SITE(137229), t211265, uint32_t(3)); }); });
(void)({ const Value t211267 = P15_92674; ({ const Value t211268[] = {({ const Value t211269[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring4_4137, undefined, t211269, uint32_t(3)); }), TX(242)}; invoke(t211267, NM(201), SITE(137230), t211268, uint32_t(2)); }); });
(void)({ const Value t211270 = P15_92674; ({ const Value t211271[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t211270, NM(614), SITE(137231), t211271, uint32_t(4)); }); });
for (Walk t211272(listed({Value(43.0), Value(70.0)})); t211272.next();) { Value x_92688 = t211272.now();
(void)({ const Value t211273 = P15_92674; ({ const Value t211274[] = {({ const Value t211275[] = {x_92688, Value((less(x_92688, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring4_4137, undefined, t211275, uint32_t(3)); }), Value(0.25), TX(2589), Value(0.7)}; invoke(t211273, NM(569), SITE(137232), t211274, uint32_t(4)); }); });
}
(void)({ const Value t211276 = P15_92674; ({ const Value t211277[] = {({ const Value t211278[] = {TX(10151)}; call(G.m_4135, undefined, t211278, uint32_t(1)); }), TX(242)}; invoke(t211276, NM(201), SITE(137233), t211277, uint32_t(2)); }); });
Value D10_92681 = ({ const Value t211279[] = {TX(10152)}; call(G.m_4135, undefined, t211279, uint32_t(1)); });
(void)({ const Value t211280 = P15_92674; ({ const Value t211281[] = {D10_92681, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t211280, NM(201), SITE(137234), t211281, uint32_t(2)); }); });
(void)({ const Value t211282 = P15_92674; ({ const Value t211283[] = {D10_92681, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.8), TX(242), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t211282, NM(265), SITE(137235), t211283, uint32_t(4)); }); });
Value J4_92682 = ({ const Value t211284[] = {TX(10153)}; call(G.m_4135, undefined, t211284, uint32_t(1)); });
(void)({ const Value t211285 = P15_92674; ({ const Value t211286[] = {J4_92682}; invoke(t211285, NM(201), SITE(137236), t211286, uint32_t(1)); }); });
(void)({ const Value t211287 = P15_92674; ({ const Value t211288[] = {J4_92682, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.7), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.15)})})}; invoke(t211287, NM(265), SITE(137237), t211288, uint32_t(4)); }); });
(void)({ const Value t211289 = P15_92674; ({ const Value t211290[] = {J4_92682, Value(0.3), TX(2589), Value(0.6)}; invoke(t211289, NM(203), SITE(137238), t211290, uint32_t(4)); }); });
(void)({ const Value t211291 = P15_92674; ({ const Value t211292[] = {({ const Value t211293[] = {TX(10154)}; call(G.s_4134, undefined, t211293, uint32_t(1)); })}; invoke(t211291, NM(126), SITE(137239), t211292, uint32_t(1)); }); });
(void)({ const Value t211294 = P15_92674; ({ const Value t211295[] = {({ const Value t211296[] = {TX(10154)}; call(G.s_4134, undefined, t211296, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(1.0), TX(1517), Value(0.35)})})}; invoke(t211294, NM(1869), SITE(137240), t211295, uint32_t(4)); }); });
(void)({ const Value t211297 = P15_92674; ({ const Value t211298[] = {({ const Value t211299[] = {TX(10154)}; call(G.s_4134, undefined, t211299, uint32_t(1)); }), Value(0.25), TX(2589), Value(0.6)}; invoke(t211297, NM(569), SITE(137241), t211298, uint32_t(4)); }); });
(void)({ const Value t211300 = P15_92674; ({ const Value t211301[] = {({ const Value t211302[] = {TX(10155)}; call(G.s_4134, undefined, t211302, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t211300, NM(126), SITE(137242), t211301, uint32_t(2)); }); });
Value E2_92683 = ({ const Value t211303[] = {TX(10156)}; call(G.s_4134, undefined, t211303, uint32_t(1)); });
(void)({ const Value t211304 = P15_92674; ({ const Value t211305[] = {E2_92683, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t211304, NM(126), SITE(137243), t211305, uint32_t(2)); }); });
(void)({ const Value t211306 = P15_92674; ({ const Value t211307[] = {E2_92683, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t211306, NM(1869), SITE(137244), t211307, uint32_t(4)); }); });
(void)({ const Value t211308 = P15_92674; ({ const Value t211309[] = {E2_92683, Value(0.4), TX(242), Value(0.7)}; invoke(t211308, NM(569), SITE(137245), t211309, uint32_t(4)); }); });
(void)({ const Value t211310 = P15_92674; ({ const Value t211311[] = {({ const Value t211312[] = {TX(10157)}; call(G.s_4134, undefined, t211312, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t211310, NM(126), SITE(137246), t211311, uint32_t(2)); }); });
Value O2_92684 = ({ const Value t211313[] = {TX(10158)}; call(G.s_4134, undefined, t211313, uint32_t(1)); });
(void)({ const Value t211314 = P15_92674; ({ const Value t211315[] = {O2_92684, TX(242)}; invoke(t211314, NM(126), SITE(137247), t211315, uint32_t(2)); }); });
{ double y_92689 = 29.2; double q2_92690 = 0.0;
for (; (y_92689 < 41.6); (void)(y_92689 = (y_92689 + 0.95)), (q2_92690 = (q2_92690 + 1.0))) {
{ double x_92691 = (54.6 + (Jmod(q2_92690, 2.0) * 0.6));
for (; (x_92691 < 80.0); (void)(x_92691 = (x_92691 + 1.2))) {
if ((({ double t211318 = x_92691; (t211318 > (54.0 + (Jmax(0.0, (35.0 - y_92689)) * 0.85))); }) && ({ double t211319 = x_92691; (t211319 < (79.6 - (Jmax(0.0, (34.0 - y_92689)) * 1.1))); }))) {
(void)({ const Value t211320 = P15_92674; ({ const Value t211321[] = {({ const Value t211322[] = {Value(x_92691), Value(y_92689), Value(0.3)}; call(G.ring4_4137, undefined, t211322, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t211320, NM(126), SITE(137248), t211321, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t211323 = P15_92674; ({ const Value t211324[] = {O2_92684, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t211323, NM(569), SITE(137249), t211324, uint32_t(4)); }); });
for (Walk t211325(listed({Value(73.8), Value(61.8)})); t211325.next();) { Value x_92692 = t211325.now();
{
(void)({ const Value t211326 = P15_92674; ({ const Value t211327[] = {x_92692, Value(35.4), Value(5.3)}; invoke(t211326, NM(786), SITE(137250), t211327, uint32_t(3)); }); });
(void)({ const Value t211328 = P15_92674; ({ const Value t211329[] = {({ const Value t211330[] = {x_92692, Value(35.4), Value(5.0)}; call(G.ring4_4137, undefined, t211330, uint32_t(3)); }), Value(0.4), TX(1523), Value(0.9)}; invoke(t211328, NM(569), SITE(137251), t211329, uint32_t(4)); }); });
(void)({ const Value t211331 = P15_92674; ({ const Value t211332[] = {({ const Value t211333[] = {x_92692, Value(35.4), Value(4.2)}; call(G.ring4_4137, undefined, t211333, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t211331, NM(1869), SITE(137252), t211332, uint32_t(4)); }); });
}
}
(void)({ const Value t211334 = P15_92674; ({ const Value t211335[] = {({ const Value t211336[] = {TX(10159)}; call(G.s_4134, undefined, t211336, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t211334, NM(569), SITE(137253), t211335, uint32_t(4)); }); });
return undefined;
}
// rear 128969
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93280 = c[0]; 
(void)({ const Value t216303 = P15_93280; ({ const Value t216304[] = {TX(11077), Value(1.2), TX(242), Value(1.0)}; invoke(t216303, NM(569), SITE(138900), t216304, uint32_t(4)); }); });
(void)({ const Value t216305 = P15_93280; ({ const Value t216306[] = {({ const Value t216307[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4163, undefined, t216307, uint32_t(4)); }), TX(242)}; invoke(t216305, NM(126), SITE(138901), t216306, uint32_t(2)); }); });
(void)({ const Value t216308 = P15_93280; ({ const Value t216309[] = {({ const Value t216310[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov3_4163, undefined, t216310, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t216308, NM(1869), SITE(138902), t216309, uint32_t(4)); }); });
(void)({ const Value t216311[] = {P15_93280, ({ const Value t216312[] = {TX(11078)}; call(G.run4_4162, undefined, t216312, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4185, undefined, t216311, uint32_t(5)); });
(void)({ const Value t216313[] = {P15_93280, TX(11079), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t216313, uint32_t(5)); });
(void)({ const Value t216314 = P15_93280; ({ const Value t216315[] = {({ const Value t216316[] = {TX(11080)}; call(G.half2_4159, undefined, t216316, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216314, NM(201), SITE(138903), t216315, uint32_t(2)); }); });
(void)({ const Value t216317 = P15_93280; ({ const Value t216318[] = {({ const Value t216319[] = {TX(11081)}; call(G.half2_4159, undefined, t216319, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216317, NM(201), SITE(138904), t216318, uint32_t(2)); }); });
(void)({ const Value t216320[] = {P15_93280, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t216320, uint32_t(3)); });
(void)({ const Value t216321[] = {P15_93280, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_4177, undefined, t216321, uint32_t(2)); });
(void)({ const Value t216322[] = {P15_93280, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_4177, undefined, t216322, uint32_t(2)); });
(void)({ const Value t216323[] = {P15_93280, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_4179}; call(G.limb4_4177, undefined, t216323, uint32_t(3)); });
(void)({ const Value t216324[] = {P15_93280, Value(138.0)}; call(G.hat3_4180, undefined, t216324, uint32_t(2)); });
(void)({ const Value t216325[] = {P15_93280, ({ const Value t216326[] = {TX(11082)}; call(G.half2_4159, undefined, t216326, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_4178, undefined, t216325, uint32_t(4)); });
(void)({ const Value t216327 = P15_93280; ({ const Value t216328[] = {({ const Value t216329[] = {TX(11083)}; call(G.shut_4161, undefined, t216329, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t216327, NM(126), SITE(138905), t216328, uint32_t(2)); }); });
(void)({ const Value t216330 = P15_93280; ({ const Value t216331[] = {({ const Value t216332[] = {TX(11083)}; call(G.shut_4161, undefined, t216332, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t216330, NM(569), SITE(138906), t216331, uint32_t(4)); }); });
Value e_93281 = ({ const Value t216333[] = {TX(11084)}; call(G.shut_4161, undefined, t216333, uint32_t(1)); });
(void)({ const Value t216334 = P15_93280; ({ const Value t216335[] = {e_93281, TX(2615)}; invoke(t216334, NM(201), SITE(138907), t216335, uint32_t(2)); }); });
(void)({ const Value t216336 = P15_93280; ({ const Value t216337[] = {e_93281, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t216336, NM(265), SITE(138908), t216337, uint32_t(4)); }); });
(void)({ const Value t216338 = P15_93280; ({ const Value t216339[] = {e_93281, Value(0.4), TX(242), Value(0.7)}; invoke(t216338, NM(203), SITE(138909), t216339, uint32_t(4)); }); });
(void)({ const Value t216340 = P15_93280; ({ const Value t216341[] = {({ const Value t216342[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov3_4163, undefined, t216342, uint32_t(3)); }), TX(242)}; invoke(t216340, NM(201), SITE(138910), t216341, uint32_t(2)); }); });
(void)({ const Value t216343 = P15_93280; ({ const Value t216344[] = {({ const Value t216345[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov3_4163, undefined, t216345, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t216343, NM(201), SITE(138911), t216344, uint32_t(2)); }); });
(void)({ const Value t216346 = P15_93280; ({ const Value t216347[] = {({ const Value t216348[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov3_4163, undefined, t216348, uint32_t(3)); }), TX(242)}; invoke(t216346, NM(201), SITE(138912), t216347, uint32_t(2)); }); });
(void)({ const Value t216349 = P15_93280; ({ const Value t216350[] = {({ const Value t216351[] = {TX(11085)}; call(G.half2_4159, undefined, t216351, uint32_t(1)); }), TX(242)}; invoke(t216349, NM(201), SITE(138913), t216350, uint32_t(2)); }); });
(void)({ const Value t216352 = P15_93280; ({ const Value t216353[] = {({ const Value t216354[] = {TX(11086)}; call(G.shut_4161, undefined, t216354, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216352, NM(126), SITE(138914), t216353, uint32_t(2)); }); });
(void)({ const Value t216355 = P15_93280; ({ const Value t216356[] = {({ const Value t216357[] = {TX(11086)}; call(G.shut_4161, undefined, t216357, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t216355, NM(569), SITE(138915), t216356, uint32_t(4)); }); });
(void)({ const Value t216358 = P15_93280; ({ const Value t216359[] = {({ const Value t216360[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov3_4163, undefined, t216360, uint32_t(3)); }), TX(2615)}; invoke(t216358, NM(126), SITE(138916), t216359, uint32_t(2)); }); });
(void)({ const Value t216361 = P15_93280; ({ const Value t216362[] = {({ const Value t216363[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_4164, undefined, t216363, uint32_t(5)); }), TX(2615)}; invoke(t216361, NM(201), SITE(138917), t216362, uint32_t(2)); }); });
(void)({ const Value t216364[] = {P15_93280, Value(31.65), Value(18.0)}; call(G.tread_4184, undefined, t216364, uint32_t(3)); });
(void)({ const Value t216365 = P15_93280; ({ const Value t216366[] = {({ const Value t216367[] = {TX(11087)}; call(G.half2_4159, undefined, t216367, uint32_t(1)); }), TX(242)}; invoke(t216365, NM(201), SITE(138918), t216366, uint32_t(2)); }); });
(void)({ const Value t216368 = P15_93280; ({ const Value t216369[] = {TX(11088), Value(1.3), TX(242), Value(1.0)}; invoke(t216368, NM(569), SITE(138919), t216369, uint32_t(4)); }); });
(void)({ const Value t216370 = P15_93280; ({ const Value t216371[] = {({ const Value t216372[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov3_4163, undefined, t216372, uint32_t(4)); }), TX(242)}; invoke(t216370, NM(126), SITE(138920), t216371, uint32_t(2)); }); });
(void)({ const Value t216373 = P15_93280; ({ const Value t216374[] = {TX(1946), ({ const Value t216375[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov3_4163, undefined, t216375, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t216373, NM(286), SITE(138921), t216374, uint32_t(3)); }); });
(void)({ const Value t216376 = P15_93280; ({ const Value t216377[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t216376, NM(614), SITE(138922), t216377, uint32_t(4)); }); });
(void)({ const Value t216378 = P15_93280; ({ const Value t216379[] = {({ const Value t216380[] = {TX(11089)}; call(G.half2_4159, undefined, t216380, uint32_t(1)); }), TX(10924)}; invoke(t216378, NM(201), SITE(138923), t216379, uint32_t(2)); }); });
Value t_93282 = ({ const Value t216381[] = {TX(11090)}; call(G.half2_4159, undefined, t216381, uint32_t(1)); });
(void)({ const Value t216382 = P15_93280; ({ const Value t216383[] = {t_93282}; invoke(t216382, NM(201), SITE(138924), t216383, uint32_t(1)); }); });
(void)({ const Value t216384 = P15_93280; ({ const Value t216385[] = {t_93282, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.5), TX(1857), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.8)})})}; invoke(t216384, NM(265), SITE(138925), t216385, uint32_t(4)); }); });
(void)({ const Value t216386 = P15_93280; ({ const Value t216387[] = {t_93282, Value(0.4), TX(2589), Value(0.7)}; invoke(t216386, NM(203), SITE(138926), t216387, uint32_t(4)); }); });
(void)({ const Value t216388 = P15_93280; ({ const Value t216389[] = {({ const Value t216390[] = {TX(11091)}; call(G.half2_4159, undefined, t216390, uint32_t(1)); }), TX(242)}; invoke(t216388, NM(201), SITE(138927), t216389, uint32_t(2)); }); });
(void)({ const Value t216391 = P15_93280; ({ const Value t216392[] = {TX(47), ({ const Value t216393[] = {TX(11092)}; call(G.shut_4161, undefined, t216393, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t216391, NM(286), SITE(138928), t216392, uint32_t(3)); }); });
return undefined;
}
// f3 129900
Value f15849(double d_93514, Value x_93512) { 
return glue({TX(260), Value((num(add(x_93512, Value(0.2))) - d_93514)), TX(1), Value((66.6 - d_93514)), TX(241), add(add(x_93512, Value(6.2)), Value(d_93514)), TX(1), Value((66.6 - d_93514)), TX(2610), add(add(x_93512, Value(6.8)), Value(d_93514)), TX(1), Value((66.6 - d_93514)), TX(231), add(add(x_93512, Value(7.0)), Value(d_93514)), TX(1), Value((67.0 - d_93514)), TX(231), add(add(x_93512, Value(7.0)), Value(d_93514)), TX(1), Value(67.6), TX(2610), add(add(x_93512, Value(6.8)), Value(d_93514)), TX(11408), add(add(x_93512, Value(7.6)), Value(d_93514)), TX(11409), add(add(x_93512, Value(8.6)), Value(d_93514)), TX(1), Value(78.6), TX(2610), add(add(x_93512, Value(8.8)), Value(d_93514)), TX(1), Value((79.4 + d_93514)), TX(231), add(add(x_93512, Value(8.4)), Value(d_93514)), TX(1), Value((79.8 + d_93514)), TX(231), add(add(x_93512, Value(7.6)), Value(d_93514)), TX(1), Value((79.8 + d_93514)), TX(241), Value((num(add(x_93512, Value(2.6))) - d_93514)), TX(1), Value((79.8 + d_93514)), TX(2610), Value((num(add(x_93512, Value(1.8))) - d_93514)), TX(1), Value((79.8 + d_93514)), TX(231), Value((num(add(x_93512, Value(1.4))) - d_93514)), TX(1), Value((79.4 + d_93514)), TX(231), Value((num(add(x_93512, Value(1.2))) - d_93514)), TX(11410), Value((num(add(x_93512, Value(0.2))) - d_93514)), TX(11409), Value(((num(x_93512) - 0.6) - d_93514)), TX(11408), Value(((num(x_93512) - 0.6) - d_93514)), TX(11411), Value(((num(x_93512) - 0.6) - d_93514)), TX(1), Value((67.0 - d_93514)), TX(231), Value(((num(x_93512) - 0.4) - d_93514)), TX(1), Value((66.6 - d_93514)), TX(231), Value((num(add(x_93512, Value(0.2))) - d_93514)), TX(1), Value((66.6 - d_93514)), TX(262)});
}
// el 130713
Value w15889(const Call& c) { (void)c;     Value x_93736 = c[0]; Value y_93737 = c[1]; Value a2_93738 = c[2]; Value t219225 = c[3]; if (t219225.undef()) t219225 = a2_93738; Value b_93739 = t219225; 
return glue({TX(260), Value((num(x_93736) - num(a2_93738))), TX(1), y_93737, TX(9006), a2_93738, TX(1), b_93739, TX(2677), Value((2.0 * num(a2_93738))), TX(9007), a2_93738, TX(1), b_93739, TX(2677), Value(((-2.0) * num(a2_93738))), TX(6770)});
}
// function 130727
Value w15894(const Call& c) { (void)c;     Value __93761 = c[0]; Value x_93762 = c[1]; Value y_93763 = c[2]; 
return glue({Value((-num(x_93762))), TX(1), y_93763});
}
// draw 132072
Value w15948(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94065 = c[0]; 
Value d_94066 = TX(12164);
(void)({ const Value t221605 = P15_94065; ({ const Value t221606[] = {d_94066, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t221605, NM(201), SITE(140975), t221606, uint32_t(2)); }); });
(void)({ const Value t221607 = P15_94065; ({ const Value t221608[] = {d_94066, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t221607, NM(265), SITE(140976), t221608, uint32_t(4)); }); });
(void)({ const Value t221609 = P15_94065; ({ const Value t221610[] = {d_94066, Value(0.45), TX(242), Value(0.85)}; invoke(t221609, NM(203), SITE(140977), t221610, uint32_t(4)); }); });
(void)({ const Value t221611 = P15_94065; ({ const Value t221612[] = {TX(12165), Value(0.35), TX(242), Value(0.7)}; invoke(t221611, NM(203), SITE(140978), t221612, uint32_t(4)); }); });
(void)({ const Value t221613[] = {P15_94065, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_4255, undefined, t221613, uint32_t(5)); });
(void)({ const Value t221614 = P15_94065; ({ const Value t221615[] = {({ const Value t221616[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4245, undefined, t221616, uint32_t(3)); }), TX(242)}; invoke(t221614, NM(201), SITE(140979), t221615, uint32_t(2)); }); });
(void)({ const Value t221617 = P15_94065; ({ const Value t221618[] = {({ const Value t221619[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4245, undefined, t221619, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t221617, NM(203), SITE(140980), t221618, uint32_t(4)); }); });
return undefined;
}
// q2 134102
Value f16023(Value a2_94655, Value s2_94652) { 
return ({ const Value t225107 = ({ const Value t225105 = a2_94655; ({ const Value t225106[] = {Value(function(w16024, "", 1, {s2_94652}, 2))}; invoke(t225105, NM(16), SITE(142351), t225106, uint32_t(1)); }); }); ({ const Value t225108[] = {TX(231)}; invoke(t225107, NM(17), SITE(142352), t225108, uint32_t(1)); }); });
}
// top2 135414
Value w16068(const Call& c) { (void)c;     Value P15_94916 = c[0]; 
return (truthy(get(get(P15_94916, NM(142), SITE(143221)), NM(1097), SITE(143222))) ? TX(2645) : TX(1544));
}
// draw 135827
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95036 = c[0]; 
Value c2_95037 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t228444[] = {P15_95036, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_95037}; call(G.spoke2_4171, undefined, t228444, uint32_t(5)); });
(void)({ const Value t228445[] = {P15_95036, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_95037}; call(G.spoke2_4171, undefined, t228445, uint32_t(5)); });
(void)({ const Value t228446[] = {P15_95036, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_95037}; call(G.spoke2_4171, undefined, t228446, uint32_t(5)); });
for (Walk t228447(listed({TX(13482), TX(13483), TX(13416)})); t228447.next();) { Value s2_95038 = t228447.now();
(void)({ const Value t228448 = P15_95036; ({ const Value t228449[] = {s2_95038, Value(0.5), TX(263), Value(0.1)}; invoke(t228448, NM(203), SITE(143505), t228449, uint32_t(4)); }); });
}
(void)({ const Value t228450[] = {P15_95036, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_4170, undefined, t228450, uint32_t(4)); });
for (Walk t228451(listed({Value(1.0), Value((-1.0))})); t228451.next();) { Value s2_95039 = t228451.now();
{
Value q2_95040 = glue({TX(260), Value((num(s2_95039) * 8.2)), TX(13484), Value((num(s2_95039) * 12.8)), TX(13485), Value((num(s2_95039) * 13.0)), TX(13486), Value((num(s2_95039) * 8.4)), TX(12844)});
(void)({ const Value t228452 = P15_95036; ({ const Value t228453[] = {q2_95040, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t228452, NM(201), SITE(143506), t228453, uint32_t(2)); }); });
(void)({ const Value t228454 = P15_95036; ({ const Value t228455[] = {glue({TX(260), Value((num(s2_95039) * 9.2)), TX(13487), Value((num(s2_95039) * 12.0)), TX(11561)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t228454, NM(203), SITE(143507), t228455, uint32_t(4)); }); });
}
}
(void)({ const Value t228456 = P15_95036; ({ const Value t228457[] = {({ const Value t228458[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov3_4163, undefined, t228458, uint32_t(3)); }), c2_95037}; invoke(t228456, NM(201), SITE(143508), t228457, uint32_t(2)); }); });
(void)({ const Value t228459 = P15_95036; ({ const Value t228460[] = {({ const Value t228461[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov3_4163, undefined, t228461, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t228459, NM(203), SITE(143509), t228460, uint32_t(4)); }); });
{ double i_95041 = 0.0;
for (; (i_95041 < 6.0); (i_95041 = (i_95041 + 1.0))) {
{
double t_95042 = (((i_95041 * M_PI) / 3.0) + 0.52);
(void)({ const Value t228463 = P15_95036; ({ const Value t228464[] = {({ const Value t228465[] = {Value((std::cos(t_95042) * 4.2)), Value((std::sin(t_95042) * 4.2)), Value(0.5)}; call(G.ov3_4163, undefined, t228465, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t228463, NM(201), SITE(143510), t228464, uint32_t(2)); }); });
}
} }
(void)({ const Value t228466 = P15_95036; ({ const Value t228467[] = {({ const Value t228468[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov3_4163, undefined, t228468, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t228466, NM(265), SITE(143511), t228467, uint32_t(4)); }); });
(void)({ const Value t228469 = P15_95036; ({ const Value t228470[] = {({ const Value t228471[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov3_4163, undefined, t228471, uint32_t(3)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t228469, NM(203), SITE(143512), t228470, uint32_t(4)); }); });
(void)({ const Value t228472 = P15_95036; ({ const Value t228473[] = {({ const Value t228474[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov3_4163, undefined, t228474, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t228472, NM(201), SITE(143513), t228473, uint32_t(2)); }); });
(void)({ const Value t228475 = P15_95036; ({ const Value t228476[] = {({ const Value t228477[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov3_4163, undefined, t228477, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t228475, NM(201), SITE(143514), t228476, uint32_t(2)); }); });
return undefined;
}
// sub 136656
Value w16180(const Call& c) { (void)c;     Value a2_95543 = c[0]; Value b_95544 = c[1]; 
return ({ const Value t229789 = a2_95543; ({ const Value t229790[] = {Value(function(w16181, "", 2, {b_95544}, 2))}; invoke(t229789, NM(16), SITE(143819), t229790, uint32_t(1)); }); });
}
// function 136715
Value w16200(const Call& c) { (void)c;     Value v_95609 = c[0]; 
return Value((num(v_95609) / 2.0));
}
// home 137230
Value w16275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t230482; t230482 = ({ const Value t230483 = get(self, NM(163), SITE(144420)); if (t230483.none()) goto L230481; invoke(t230483, NM(3351), SITE(144421), nullptr, uint32_t(0)); }); L230481: t230482; });
(void)({ Value t230485; t230485 = ({ const Value t230486 = get(self, NM(679), SITE(144422)); if (t230486.none()) goto L230484; invoke(t230486, NM(3351), SITE(144423), nullptr, uint32_t(0)); }); L230484: t230485; });
(void)({ const Value t230488 = ({ const Value t230487 = null; set(self, NM(679), t230487, SITE(144424)); t230487; }); set(self, NM(163), t230488, SITE(144425)); t230488; });
(void)({ const Value t230490 = ({ const Value t230489[] = {made(SHAPE(1692), {get(self, NM(4), SITE(144426))}), Value(function(w16276, "", 0, {self}, 2))}; construct(G.Maker_4370, t230489, uint32_t(2)); }); set(self, NM(264), t230490, SITE(144427)); t230490; });
(void)({ const bool t230491 = true; set(get(self, NM(264), SITE(144428)), NM(124), Value(t230491), SITE(144429)); t230491; });
if (truthy(get(self, NM(1307), SITE(144430)))) {
{
(void)({ const Value t230492 = get(self, NM(264), SITE(144431)); ({ const Value t230493[] = {({ Obj* t230494 = object(2); copyInto(t230494, get(self, NM(1307), SITE(144432))); t230494->put(NM(2490), get(self, NM(1873), SITE(144433))); Value{t230494}; })}; invoke(t230492, NM(54), SITE(144434), t230493, uint32_t(1)); }); });
}
}
(void)({ const Value t230495 = get(self, NM(217), SITE(144435)); invoke(t230495, NM(198), SITE(144436), nullptr, uint32_t(0)); });
(void)({ const Value t230496 = get(self, NM(325), SITE(144437)); invoke(t230496, NM(198), SITE(144438), nullptr, uint32_t(0)); });
(void)({ const Value t230497 = get(self, NM(665), SITE(144439)); invoke(t230497, NM(198), SITE(144440), nullptr, uint32_t(0)); });
return undefined;
}
// beat 137524
Value w16309(const Call& c) { (void)c;     Value q2_95974 = c[0]; 
return Value(({ double t230801 = (less(get(q2_95974, NM(1882), SITE(144710)), Value(260.0), 1) ? 1.0 : (less(get(q2_95974, NM(1882), SITE(144709)), Value(110.0), 1) ? 2.0 : (less(get(q2_95974, NM(1882), SITE(144708)), Value(45.0), 1) ? 3.0 : 6.0))); (t230801 * (truthy(get(q2_95974, NM(988), SITE(144711))) ? 2.0 : 1.0)); }));
}
// one9 137879
Value f16355(Value q2_96242, Value i_96243, Box* was_96240, Value gl_96238, Value O2_96237) { 
if (({ Value t231334 = was_96240->v; !equal(t231334, get(i_96243, NM(152), SITE(145171))); })) {
(void)({ const Value t231335 = gl_96238; ({ const Value t231336[] = {(was_96240->v = get(i_96243, NM(152), SITE(145172)))}; invoke(t231335, NM(959), SITE(145173), t231336, uint32_t(1)); }); });
}
(void)({ const Value t231337 = gl_96238; ({ const Value t231338[] = {TX(405), ({ const Value t231339[] = {q2_96242}; call(O2_96237, undefined, t231339, uint32_t(1)); })}; invoke(t231337, NM(199), SITE(145174), t231338, uint32_t(2)); }); });
(void)({ const Value t231340 = gl_96238; ({ const Value t231341[] = {get(i_96243, NM(264), SITE(145175))}; invoke(t231340, NM(333), SITE(145176), t231341, uint32_t(1)); }); });
return undefined;
}
// P15 138020
Value w16370(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_96356 = num(c.fn->held_()[0]); const double jr_96355 = num(c.fn->held_()[1]);  Value x_96366 = c[0]; 
return listed({({ const Value t231623 = self; ({ const Value t231624[] = {x_96366, Value(jl_96356), Value(0.24)}; invoke(t231623, NM(54), SITE(145359), t231624, uint32_t(3)); }); }), ({ const Value t231625 = self; ({ const Value t231626[] = {x_96366, Value(jl_96356), Value(6.14)}; invoke(t231625, NM(54), SITE(145360), t231626, uint32_t(3)); }); }), ({ const Value t231627 = self; ({ const Value t231628[] = {x_96366, Value(jr_96355), Value(6.14)}; invoke(t231627, NM(54), SITE(145361), t231628, uint32_t(3)); }); }), ({ const Value t231629 = self; ({ const Value t231630[] = {x_96366, Value(jr_96355), Value(0.24)}; invoke(t231629, NM(54), SITE(145362), t231630, uint32_t(3)); }); })});
}
// shows2 139131
Value w16427(const Call& c) { (void)c;     Value q2_96768 = c[0]; Value A3_96769 = c[1]; 
Value o_96770 = get(q2_96768, NM(142), SITE(146266)); Value e_96771 = get(A3_96769, NM(846), SITE(146267)); Value a2_96772 = get(q2_96768, NM(125), SITE(146268)); double back5_96773 = ({ double t232697 = (({ Value t232695 = element(e_96771, 0.0); (num(t232695) - num(get(q2_96768, NM(7), SITE(146269)))); }) * (-std::sin(num(a2_96772)))); (t232697 + (({ Value t232696 = element(e_96771, 2.0); (num(t232696) - num(get(q2_96768, NM(138), SITE(146270)))); }) * std::cos(num(a2_96772)))); });
return Value(((back5_96773 > (((-num(get(get(q2_96768, NM(253), SITE(146271)), NM(59), SITE(146272)))) / 2.0) - 0.5)) && (!truthy(o_96770) || ({ Value t232705 = get(q2_96768, NM(145), SITE(146273)); equal(t232705, Value((num(({ const Value t232704 = ({ Value t232699; t232699 = ({ const Value t232703 = ({ const Value t232702 = ({ const Value t232700 = get(get(A3_96769, NM(1731), SITE(146274)), NM(1427), SITE(146275)); ({ const Value t232701[] = {element(get(o_96770, NM(3395), SITE(146276)), 0.0)}; invoke(t232700, NM(196), SITE(146277), t232701, uint32_t(1)); }); }); if (t232702.none()) goto L232698; get(t232702, NM(574), SITE(146278)); }); if (t232703.none()) goto L232698; lengthOf(t232703, SITE(146279)); }); L232698: t232699; }); truthy(t232704) ? t232704 : Value(1.0); })) - 1.0))); }))));
}
// rested 139279
Value w16441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96869 = c[0]; Value K_96870 = c[1]; Value s2_96871 = c[2]; Value H6_96872 = c[3]; 
Value w_96873 = get(A3_96869, NM(4), SITE(146672)); Value t_96874 = get(A3_96869, NM(1468), SITE(146673));
for (Walk t233119(({ const Value t233120 = get(get(A3_96869, NM(1731), SITE(146674)), NM(217), SITE(146675)); invoke(t233120, NM(1329), SITE(146676), nullptr, uint32_t(0)); })); t233119.next();) { Value e_96875 = t233119.now();
for (Walk t233121(get(e_96875, NM(466), SITE(146677))); t233121.next();) { Value i_96876 = t233121.now();
{
Value v_96877 = ({ Value t233123; t233123 = ({ const Value t233124 = i_96876; if (t233124.none()) goto L233122; get(t233124, NM(832), SITE(146678)); }); L233122: t233123; });
if (((!truthy(({ Value t233126; t233126 = ({ const Value t233127 = v_96877; if (t233127.none()) goto L233125; get(t233127, NM(1419), SITE(146679)); }); L233125: t233126; })) || ({ Value t233128 = get(i_96876, NM(113), SITE(146680)); less(t233128, Value((num(s2_96871) - 30.0)), 0); })) || ({ Value t233129 = get(i_96876, NM(113), SITE(146681)); less(t233129, add(s2_96871, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t233130 = get(v_96877, NM(2040), SITE(146682)); (num(t233130) - num(get(self, NM(153), SITE(146683)))); })) < 0.4)) {
{
(void)({ const Value t233131 = get(self, NM(153), SITE(146684)); set(v_96877, NM(2040), t233131, SITE(146685)); t233131; });
Value was_96878 = ({ const Value t233132 = get(v_96877, NM(1427), SITE(146686)); truthy(t233132) ? t233132 : Value(array()); });
(void)({ const Value t233139 = ({ const Value t233137 = ({ const Value t233135 = ({ const Value t233133 = K_96870; ({ const Value t233134[] = {made(SHAPE(2024), {get(v_96877, NM(78), SITE(146687)), get(v_96877, NM(138), SITE(146688)), get(v_96877, NM(140), SITE(146689)), get(v_96877, NM(65), SITE(146690)), get(v_96877, NM(1419), SITE(146691)), Value(function(w16442, "r", 1, {w_96873, v_96877}, 2))})}; invoke(t233133, NM(1511), SITE(146692), t233134, uint32_t(1)); }); }); ({ const Value t233136[] = {Value(function(w16443, "", 1, {}, 2))}; invoke(t233135, NM(53), SITE(146693), t233136, uint32_t(1)); }); }); ({ const Value t233138[] = {Value(function(w16444, "", 2, {was_96878, i_96876, v_96877}, 2))}; invoke(t233137, NM(16), SITE(146694), t233138, uint32_t(1)); }); }); set(v_96877, NM(1427), t233139, SITE(146695)); t233139; });
}
}
for (Walk t233140(get(v_96877, NM(1427), SITE(146696))); t233140.next();) { Value o_96883 = t233140.now();
{
double d_96884 = (num(get(o_96883, NM(78), SITE(146697))) - num(s2_96871));
if ((d_96884 < (-14.0))) {
continue;
}
const Value t233144 = listOf(({ const Value t233142 = o_96883; Value t233141 = get(t233142, NM(3395), SITE(146698)); if (!truthy(t233141)) { t233141 = ({ const Value t233143[] = {o_96883, get(get(w_96873, NM(79), SITE(146700)), NM(50), SITE(146701))}; call(G.specOf_4366, undefined, t233143, uint32_t(2)); }); set(t233142, NM(3395), t233141, SITE(146699)); } t233141; })); Value key7_96885 = element(t233144, 0.0); Value spec2_96886 = element(t233144, 1.0); Value parts4_96887 = ({ const Value t233145 = get(A3_96869, NM(1731), SITE(146702)); ({ const Value t233146[] = {key7_96885, spec2_96886}; invoke(t233145, NM(970), SITE(146703), t233146, uint32_t(2)); }); });
if (!truthy(parts4_96887)) {
continue;
}
Value st4_96888 = ({ const Value t233147[] = {o_96883, Value(function(w16445, "", 0, {o_96883, H6_96872}, 2))}; call(G.sure_4477, undefined, t233147, uint32_t(2)); });
if (truthy(st4_96888)) {
(void)({ const Value t233148 = parts4_96887; ({ const Value t233149[] = {Value(function(w16446, "", 2, {st4_96888, o_96883, t_96874, s2_96871, v_96877, self}, 2))}; invoke(t233148, NM(21), SITE(146704), t233149, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 139411
Value w16460(const Call& c) { (void)c;   const double day17_96994 = num(c.fn->held_()[0]);  Value v_97005 = c[0]; 
return Value((num(v_97005) * (0.62 + (0.38 * day17_96994))));
}
// function 139986
Value w16499(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_97195 = c[0]; 
return ({ const Value t233821 = get(self, NM(1731), SITE(147275)); ({ const Value t233822[] = {({ Obj* t233823 = object(2); copyInto(t233823, q2_97195); t233823->put(NM(151), ({ const Value t233824 = self; ({ const Value t233825[] = {get(q2_97195, NM(151), SITE(147276))}; invoke(t233824, NM(1110), SITE(147277), t233825, uint32_t(1)); }); })); Value{t233823}; })}; invoke(t233821, NM(3355), SITE(147278), t233822, uint32_t(1)); }); });
}
// gap 141102
Value w16630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235924 = c[0]; if (t235924.undef()) t235924 = Value(0.5); Value deep4_97975 = t235924; Value t235925 = c[1]; if (t235925.undef()) t235925 = Value(0.9); Value w_97976 = t235925; 
Value e_97977 = ({ const Value t235926[] = {get(self, NM(807), SITE(149010))}; call(G.list3_4533, undefined, t235926, uint32_t(1)); }); Value n3_97978 = lengthOf(e_97977, SITE(149011)); Value q2_97979 = ({ Arr* t235927 = array(2); spread(t235927, e_97977); spread(t235927, ({ const Value t235930 = ({ const Value t235929 = ({ Arr* t235928 = array(1); spread(t235928, e_97977); Value{t235928}; }); invoke(t235929, NM(221), SITE(149012), nullptr, uint32_t(0)); }); ({ const Value t235931[] = {Value(function(w16631, "", 1, {}, 2))}; invoke(t235930, NM(16), SITE(149013), t235931, uint32_t(1)); }); })); Value{t235927}; });
(void)({ const Value t235932 = get(self, NM(677), SITE(149014)); ({ const Value t235933[] = {({ const Value t235934 = self; ({ const Value t235935[] = {q2_97979}; invoke(t235934, NM(253), SITE(149015), t235935, uint32_t(1)); }); }), Value(({ Value t235936 = get(self, NM(78), SITE(149016)); (num(t235936) * (num(element(element(e_97977, 0.0), 0.0)) - 5.0)); })), Value(({ Value t235937 = get(self, NM(78), SITE(149017)); (num(t235937) * num(add(element(element(e_97977, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), deep4_97975})})}; invoke(t235932, NM(1868), SITE(149018), t235933, uint32_t(4)); }); });
(void)({ const Value t235938 = get(self, NM(677), SITE(149019)); ({ const Value t235939[] = {({ const Value t235940 = self; ({ const Value t235941[] = {e_97977, Value(false)}; invoke(t235940, NM(253), SITE(149020), t235941, uint32_t(2)); }); }), w_97976, TX(242), Value(0.95)}; invoke(t235938, NM(203), SITE(149021), t235939, uint32_t(4)); }); });
(void)({ const Value t235942 = get(self, NM(677), SITE(149022)); ({ const Value t235943[] = {({ const Value t235944 = self; ({ const Value t235945[] = {({ const Value t235946 = e_97977; ({ const Value t235947[] = {Value(function(w16632, "", 1, {w_97976}, 2))}; invoke(t235946, NM(16), SITE(149023), t235947, uint32_t(1)); }); }), Value(false)}; invoke(t235944, NM(253), SITE(149024), t235945, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t235942, NM(203), SITE(149025), t235943, uint32_t(4)); }); });
(void)({ n3_97978; undefined; });
return undefined;
}
// function 141169
Value w16647(const Call& c) { (void)c;   const Value u_98061 = c.fn->held_()[0]; const Value v_98062 = c.fn->held_()[1];  const Value t236180 = listOf(c[0]); Value x_98079 = element(t236180, 0.0); Value y_98080 = element(t236180, 1.0); 
return listed({add(u_98061, x_98079), add(v_98062, y_98080)});
}
// crank4 142229
Value w16715(const Call& c) { (void)c;     Value D10_98294 = c[0]; Value b_98295 = c[1]; Value h4_98296 = c[2]; Value x_98297 = c[3]; Value y_98298 = c[4]; Value t237433 = c[5]; if (t237433.undef()) t237433 = TX(2632); Value col_98299 = t237433; Value t237434 = c[6]; if (t237434.undef()) t237434 = TX(242); Value tip2_98300 = t237434; 
(void)({ const Value t237435 = D10_98294; ({ const Value t237436[] = {({ const Value t237437 = D10_98294; ({ const Value t237438[] = {b_98295, h4_98296, Value(2.4)}; invoke(t237437, NM(15), SITE(149766), t237438, uint32_t(3)); }); }), TX(2594), Value(1.0), Value(1.0)}; invoke(t237435, NM(201), SITE(149767), t237436, uint32_t(4)); }); });
(void)({ const Value t237439 = D10_98294; ({ const Value t237440[] = {({ const Value t237441 = D10_98294; ({ const Value t237442[] = {b_98295, h4_98296, Value(2.4)}; invoke(t237441, NM(15), SITE(149768), t237442, uint32_t(3)); }); }), Value(0.3), TX(2616), Value(0.8), Value(1.0)}; invoke(t237439, NM(48), SITE(149769), t237440, uint32_t(5)); }); });
(void)({ const Value t237443 = D10_98294; ({ const Value t237444[] = {listed({listed({b_98295, h4_98296}), listed({add(b_98295, x_98297), add(h4_98296, y_98298)})}), Value(1.7), col_98299, Value(1.0), Value(3.0)}; invoke(t237443, NM(203), SITE(149770), t237444, uint32_t(5)); }); });
(void)({ const Value t237445 = D10_98294; ({ const Value t237446[] = {listed({listed({Value((num(b_98295) - 0.3)), h4_98296}), listed({Value((num(add(b_98295, x_98297)) - 0.3)), add(h4_98296, y_98298)})}), Value(0.3), TX(263), Value(0.3), Value(3.0)}; invoke(t237445, NM(203), SITE(149771), t237446, uint32_t(5)); }); });
(void)({ const Value t237447 = D10_98294; ({ const Value t237448[] = {({ const Value t237449 = D10_98294; ({ const Value t237450[] = {add(b_98295, x_98297), add(h4_98296, y_98298), Value(2.0)}; invoke(t237449, NM(15), SITE(149772), t237450, uint32_t(3)); }); }), tip2_98300, Value(1.0), Value(6.0)}; invoke(t237447, NM(201), SITE(149773), t237448, uint32_t(4)); }); });
(void)({ const Value t237451 = D10_98294; ({ const Value t237452[] = {({ const Value t237453 = D10_98294; ({ const Value t237454[] = {add(b_98295, x_98297), add(h4_98296, y_98298), Value(2.0)}; invoke(t237453, NM(15), SITE(149774), t237454, uint32_t(3)); }); }), Value(0.3), TX(2616), Value(0.7), Value(6.0)}; invoke(t237451, NM(48), SITE(149775), t237452, uint32_t(5)); }); });
return undefined;
}
// door 142589
Value w16733(const Call& c) { (void)c;     Value D10_98358 = c[0]; 
(void)({ const Value t237867 = D10_98358; ({ const Value t237868[] = {TX(13726), Value(0.4), TX(242), Value(0.8)}; invoke(t237867, NM(203), SITE(149972), t237868, uint32_t(4)); }); });
{ double b_98359 = 4.0;
for (; (b_98359 < 60.0); (void)(b_98359 = (b_98359 + 6.0))) {
(void)({ const Value t237870 = D10_98358; ({ const Value t237871[] = {({ const Value t237872 = D10_98358; ({ const Value t237873[] = {Value(b_98359), Value(1.7), Value(0.5)}; invoke(t237872, NM(15), SITE(149973), t237873, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t237870, NM(201), SITE(149974), t237871, uint32_t(2)); }); });
} }
(void)({ const Value t237874 = D10_98358; ({ const Value t237875[] = {({ const Value t237876 = D10_98358; ({ const Value t237877[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t237876, NM(112), SITE(149975), t237877, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t237874, NM(201), SITE(149976), t237875, uint32_t(2)); }); });
(void)({ const Value t237878 = D10_98358; ({ const Value t237879[] = {({ const Value t237880 = D10_98358; ({ const Value t237881[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t237880, NM(112), SITE(149977), t237881, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t237878, NM(48), SITE(149978), t237879, uint32_t(4)); }); });
(void)({ const Value t237882 = D10_98358; ({ const Value t237883[] = {({ const Value t237884 = D10_98358; ({ const Value t237885[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t237884, NM(112), SITE(149979), t237885, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t237882, NM(201), SITE(149980), t237883, uint32_t(2)); }); });
(void)({ const Value t237886 = D10_98358; ({ const Value t237887[] = {TX(13886), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t237886, NM(203), SITE(149981), t237887, uint32_t(5)); }); });
(void)({ const Value t237888 = D10_98358; ({ const Value t237889[] = {TX(13885), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t237888, NM(48), SITE(149982), t237889, uint32_t(4)); }); });
return undefined;
}
// pick 144616
Value w16909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_99070 = c[0]; Value list5_99071 = c[1]; 
Value old3_99072 = ({ const Value t239699 = element(get(self, NM(1307), SITE(151434)), name_99070); truthy(t239699) ? t239699 : ({ Value t239698 = get(self, NM(1307), SITE(151435)); ({ const Value t239697 = Value(array()); put(t239698, name_99070, t239697); t239697; }); }); });
Value w_99073 = Value(0.0);
for (Walk t239700(list5_99071); t239700.next();) { Value q2_99075 = t239700.now();
if (!truthy(({ const Value t239701 = old3_99072; ({ const Value t239702[] = {element(q2_99075, 1.0)}; invoke(t239701, NM(305), SITE(151436), t239702, uint32_t(1)); }); }))) {
(void)(w_99073 = ({ Value t239703 = w_99073; add(t239703, element(q2_99075, 0.0)); }));
}
}
if (!truthy(w_99073)) {
{
(void)({ const double t239704 = 0.0; set(old3_99072, NM(55), Value(t239704), SITE(151437)); t239704; });
return ({ const Value t239705 = self; ({ const Value t239706[] = {name_99070, list5_99071}; invoke(t239705, NM(959), SITE(151438), t239706, uint32_t(2)); }); });
}
}
double r_99074 = ({ Value t239707 = call(G.rnd2_3833, undefined, nullptr, uint32_t(0)); (num(t239707) * num(w_99073)); });
for (Walk t239708(list5_99071); t239708.next();) { Value q2_99076 = t239708.now();
if (((less(element(q2_99076, 0.0), Value(0.0), 1) && !truthy(({ const Value t239709 = old3_99072; ({ const Value t239710[] = {element(q2_99076, 1.0)}; invoke(t239709, NM(305), SITE(151439), t239710, uint32_t(1)); }); }))) && ((r_99074 = ({ double t239711 = r_99074; (t239711 - num(element(q2_99076, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t239712 = old3_99072; ({ const Value t239713[] = {element(q2_99076, 1.0)}; invoke(t239712, NM(2), SITE(151440), t239713, uint32_t(1)); }); });
if (({ Value t239714 = lengthOf(old3_99072, SITE(151441)); less(t239714, Value(Jmin(2.0, (num(lengthOf(list5_99071, SITE(151442))) - 1.0))), 1); })) {
(void)({ const Value t239715 = old3_99072; invoke(t239715, NM(271), SITE(151443), nullptr, uint32_t(0)); });
}
return element(q2_99076, 1.0);
}
}
}
return element(element(list5_99071, 0.0), 1.0);
}
// settles 144722
Value w16915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_99122 = c[0]; Value h4_99123 = c[1]; 
return Value((((less(h4_99123, Value(0.35), 1) && (std::sin(((num(kmh_99122) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t239881 = listed({TX(1327), TX(3969), TX(144)}); ({ const Value t239882[] = {get(self, NM(57), SITE(151600))}; invoke(t239881, NM(305), SITE(151601), t239882, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_99122) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_99123)))) : (-1.0)));
}
// burns 144771
Value w16917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99139 = c[0]; 
return Value(((!!truthy(get(self, NM(2058), SITE(151677))) && less(get(get(self, NM(2058), SITE(151678)), NM(1340), SITE(151679)), Value(0.55), 1)) && less(({ const Value t239964 = get(t_99139, NM(2445), SITE(151680)); !t239964.none() ? t239964 : Value(5.0); }), Value(0.05), 1)));
}
// leaves 144807
Value w16924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_99159 = c[0]; Value t_99160 = c[1]; 
if (!truthy(get(self, NM(448), SITE(151726)))) {
return undefined;
}
Value g_99161 = get(self, NM(3231), SITE(151727)); Value X_99162 = get(self, NM(254), SITE(151728)); Value c2_99163 = get(self, NM(2058), SITE(151729)); Value hot3_99164 = ({ const Value t240032 = ({ const Value t240030 = self; ({ const Value t240031[] = {t_99160}; invoke(t240030, NM(3548), SITE(151730), t240031, uint32_t(1)); }); }); truthy(t240032) ? t240032 : Value(less(get(t_99160, NM(1242), SITE(151731)), Value(0.02), 1)); }); double w_99165 = (truthy(hot3_99164) ? 1.35 : (truthy(({ const Value t240033 = c2_99163; !truthy(t240033) ? t240033 : Value(equal(get(c2_99163, NM(2024), SITE(151732)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_99167 = get(self, NM(899), SITE(151733)); bool wing3_99168 = equal(get(get(self, NM(159), SITE(151734)), NM(964), SITE(151735)), TX(1516)); const Value t240036 = listOf((wing3_99168 ? ({ const Value t240034 = self; ({ const Value t240035[] = {element(get(self, NM(581), SITE(151736)), 0.0), element(get(self, NM(581), SITE(151737)), 1.0)}; invoke(t240034, NM(683), SITE(151738), t240035, uint32_t(2)); }); }) : get(self, NM(581), SITE(151739)))); Value sx_99169 = element(t240036, 0.0); Value sy_99170 = element(t240036, 1.0); Value how_99171 = (truthy(({ const Value t240042 = ({ const Value t240041 = ({ const Value t240040 = ({ const bool t240039 = equal(get(get(self, NM(159), SITE(151742)), NM(964), SITE(151743)), TX(2578)); !t240039 ? Value(t240039) : ({ const Value t240037 = G.LOOSE_4628; ({ const Value t240038[] = {get(self, NM(140), SITE(151744))}; invoke(t240037, NM(58), SITE(151745), t240038, uint32_t(1)); }); }); }); !truthy(t240040) ? t240040 : Value(less(get(self, NM(448), SITE(151746)), Value(1.0), 1)); }); !truthy(t240041) ? t240041 : Value(!truthy(c2_99163)); }); !truthy(t240042) ? t240042 : Value(less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(250) : get(get(self, NM(159), SITE(151740)), NM(964), SITE(151741))); Value q2_99172 = Value(array()); Value F6_99173 = listed({Value(0.0), Value(G.AN_4631), Value(0.0)}); Value loose3_99174 = ({ const Value t240049 = ({ const Value t240048 = ({ const Value t240047 = ({ const Value t240046 = ({ const Value t240045 = ({ const Value t240043 = G.LOOSE_4628; ({ const Value t240044[] = {get(self, NM(140), SITE(151747))}; invoke(t240043, NM(58), SITE(151748), t240044, uint32_t(1)); }); }); !truthy(t240045) ? t240045 : Value(less(get(self, NM(448), SITE(151749)), Value(1.0), 1)); }); !truthy(t240046) ? t240046 : Value(!truthy(c2_99163)); }); !truthy(t240047) ? t240047 : Value(!truthy(hot3_99164)); }); !truthy(t240048) ? t240048 : Value(!equal(how_99171, TX(2578))); }); !truthy(t240049) ? t240049 : Value(!!truthy(get(self, NM(891), SITE(151750)))); }); bool jam_99175 = (equal(how_99171, TX(2338)) || (((!!truthy(c2_99163) && equal(get(c2_99163, NM(2024), SITE(151751)), Value(2.0))) && (equal(how_99171, TX(2578)) || equal(how_99171, TX(250)))) && less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_99176 = (equal(how_99171, TX(2578)) && !jam_99175);
Value a2_99177 = ({ const Value t240050 = self; ({ const Value t240051[] = {add(X_99162, sx_99169), Value((((equal(how_99171, TX(13619)) || equal(how_99171, TX(1516))) || far7_99176) ? 0.0 : 1.0))}; invoke(t240050, NM(1141), SITE(151752), t240051, uint32_t(2)); }); });
(void)({ const bool t240052 = false; set(get(self, NM(2474), SITE(151753)), NM(1141), Value(t240052), SITE(151754)); t240052; });
double floor9_99178 = Jmax(0.1, (num(sy_99170) - 0.34));
if (equal(how_99171, TX(3969))) {
(void)({ const Value t240053 = q2_99172; ({ const Value t240054[] = {({ const Value t240055[] = {X_99162, listed({({ const Value t240056[] = {Value(0.0), sx_99169, sy_99170, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_99170) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_99170) - 0.06)), Value(20.0)}), TX(8134), TX(8134), Value(0.0)}; call(G.key3_4657, undefined, t240056, uint32_t(10)); }), ({ const Value t240057[] = {Value(f16925(0.5, w_99165)), add(sx_99169, Value(0.05)), add(sy_99170, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13905), TX(13905), Value(0.0)}; call(G.key3_4657, undefined, t240057, uint32_t(10)); }), ({ const Value t240058[] = {Value(f16925(1.1, w_99165)), add(sx_99169, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13903), TX(13903), Value(20.0)}; call(G.key3_4657, undefined, t240058, uint32_t(10)); }), ({ const Value t240059[] = {Value(f16925(1.7, w_99165)), add(sx_99169, Value(0.1)), Value((G.STAND2_4635 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2194), TX(2194), Value(60.0)}; call(G.key3_4657, undefined, t240059, uint32_t(10)); }), ({ const Value t240060[] = {Value(f16925(2.05, w_99165)), add(sx_99169, Value(0.04)), Value((G.STAND2_4635 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2826), TX(2826), Value(90.0)}; call(G.key3_4657, undefined, t240060, uint32_t(10)); }), ({ const Value t240061[] = {Value(f16925(2.4, w_99165)), sx_99169, Value(G.STAND2_4635), Value(0.0), Value(5.0), F6_99173, F6_99173, TX(2194), TX(2194), Value(90.0)}; call(G.key3_4657, undefined, t240061, uint32_t(10)); })}), Value(true)}; call(G.clip_4672, undefined, t240055, uint32_t(3)); })}; invoke(t240053, NM(2), SITE(151755), t240054, uint32_t(1)); }); });
} else {
if (equal(how_99171, TX(13619))) {
{
double fl_99180 = Jmax(0.08, (num(sy_99170) - 0.22)); Value e_99181 = get(get(self, NM(159), SITE(151756)), NM(13), SITE(151757)); Value st4_99182 = add(sx_99169, Value(0.3));
(void)({ const Value t240062 = q2_99172; ({ const Value t240063[] = {({ const Value t240064[] = {X_99162, listed({({ const Value t240065[] = {Value(0.0), sx_99169, sy_99170, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_99180 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_99180 + 0.14)), Value(20.0)}), TX(8134), TX(8134), Value(0.0), Value(0.0)}; call(G.key3_4657, undefined, t240065, uint32_t(11)); }), ({ const Value t240066[] = {Value(f16925(0.8, w_99165)), add(sx_99169, Value(0.08)), add(sy_99170, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_99180 + G.AN_4631)), Value(0.0)}), listed({Value(0.36), Value((fl_99180 + G.AN_4631)), Value(0.0)}), TX(13905), TX(13905), Value(0.0), Value(0.0)}; call(G.key3_4657, undefined, t240066, uint32_t(11)); }), ({ const Value t240067[] = {Value(f16925(1.5, w_99165)), add(sx_99169, Value(0.25)), Value((fl_99180 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_99180 + G.AN_4631)), Value(0.0)}), listed({Value(0.08), Value((fl_99180 + G.AN_4631)), Value(0.0)}), TX(13903), TX(13903), Value(0.0), Value(0.0)}; call(G.key3_4657, undefined, t240067, uint32_t(11)); }), ({ const Value t240068[] = {Value(f16925(2.0, w_99165)), add(sx_99169, Value(0.29)), Value((fl_99180 + G.STAND2_4635)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_99180 + G.AN_4631)), Value(0.0)}), listed({Value(0.0), Value((fl_99180 + G.AN_4631)), Value(0.0)}), TX(2194), TX(2194), Value(20.0), Value(0.0)}; call(G.key3_4657, undefined, t240068, uint32_t(11)); }), ({ const Value t240069[] = {Value(f16925(2.6, w_99165)), add(sx_99169, Value(0.26)), add(e_99181, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_99181) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_99181) - 0.2)), Value(0.0)}), TX(13905), TX(13905), Value(88.0)}; call(G.key3_4657, undefined, t240069, uint32_t(10)); }), ({ const Value t240070[] = {Value(f16925(3.1, w_99165)), st4_99182, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4631), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(753), TX(753), Value(90.0)}; call(G.key3_4657, undefined, t240070, uint32_t(10)); }), ({ const Value t240071[] = {Value(f16925(3.7, w_99165)), st4_99182, Value(G.STAND2_4635), Value(0.0), Value(4.0), F6_99173, F6_99173, TX(2194), TX(2194), Value(90.0)}; call(G.key3_4657, undefined, t240071, uint32_t(10)); })}), Value(true)}; call(G.clip_4672, undefined, t240064, uint32_t(3)); })}; invoke(t240062, NM(2), SITE(151758), t240063, uint32_t(1)); }); });
}
} else {
if ((equal(how_99171, TX(2655)) || equal(how_99171, TX(1516)))) {
{
const Value t240075 = listOf((wing3_99168 ? ({ const Value t240072 = self; ({ const Value t240073[] = {Value((num(element(d_99167, 0.0)) - 0.35)), element(d_99167, 2.0)}; invoke(t240072, NM(683), SITE(151759), t240073, uint32_t(2)); }); }) : listed({Value((num(({ Value t240074 = element(d_99167, 0.0); add(t240074, element(d_99167, 1.0)); })) / 2.0)), element(d_99167, 2.0)}))); Value wx_99183 = element(t240075, 0.0); Value wy_99184 = element(t240075, 1.0); Value f3_99185 = wy_99184; double n3_99186 = Jmax(1.0, Jround(((num(f3_99185) - 0.1) / 0.4))); Value x_99187 = wx_99183; Value k0_99188 = (equal(how_99171, TX(1516)) ? listed({({ const Value t240076[] = {Value(0.0), sx_99169, add(sy_99170, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_99185, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99185, Value(0.1)), Value(0.0)}), TX(8134), TX(8134), Value(0.0), Value(0.0)}; call(G.key3_4657, undefined, t240076, uint32_t(11)); }), ({ const Value t240077[] = {Value(f16925(0.7, w_99165)), sx_99169, add(sy_99170, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_99185, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99185, Value(0.1)), Value(0.0)}), TX(2290), TX(2290), Value(0.0), Value(0.0)}; call(G.key3_4657, undefined, t240077, uint32_t(11)); }), ({ const Value t240078[] = {Value(f16925(1.5, w_99165)), Value((num(sx_99169) - 0.05)), add(add(f3_99185, Value(G.STAND2_4635)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_99185, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_99185, Value(0.19)), Value(0.0)}), TX(13903), TX(13903), Value(0.0), Value(0.0)}; call(G.key3_4657, undefined, t240078, uint32_t(11)); }), ({ const Value t240079[] = {Value(f16925(2.1, w_99165)), Value((num(sx_99169) - 0.1)), add(add(f3_99185, Value(G.STAND2_4635)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_99185, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_99185, Value(0.32)), Value(0.0)}), TX(2194), TX(2194), Value(60.0), Value(0.0)}; call(G.key3_4657, undefined, t240079, uint32_t(11)); }), ({ const Value t240080[] = {Value(f16925(2.7, w_99165)), Value((num(sx_99169) - 0.12)), Value((num(add(f3_99185, Value(G.STAND2_4635))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_99185, Value(G.AN_4631)), Value(0.0)}), listed({Value(0.05), add(f3_99185, Value(G.AN_4631)), Value(0.0)}), TX(2826), TX(2826), Value(90.0), Value(1.0)}; call(G.key3_4657, undefined, t240080, uint32_t(11)); }), ({ const Value t240081[] = {Value(f16925(3.4, w_99165)), x_99187, Value((num(add(f3_99185, Value(G.STAND2_4635))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_99185, Value(G.AN_4631)), Value(0.0)}), listed({Value(0.0), add(f3_99185, Value(G.AN_4631)), Value(0.0)}), TX(2826), TX(2826), Value(180.0), Value(1.0)}; call(G.key3_4657, undefined, t240081, uint32_t(11)); }), ({ const Value t240082[] = {Value(f16925(3.9, w_99165)), x_99187, Value((num(add(f3_99185, Value(G.STAND2_4635))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_99185, Value(G.AN_4631)), Value(0.0)}), listed({Value(0.0), add(f3_99185, Value(G.AN_4631)), Value(0.0)}), TX(2826), TX(2826), Value(268.0), Value(1.0)}; call(G.key3_4657, undefined, t240082, uint32_t(11)); })}) : listed({({ const Value t240083[] = {Value(0.0), sx_99169, sy_99170, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_99185, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_99185, Value(0.1)), Value(0.0)}), TX(8134), TX(8134), Value(0.0)}; call(G.key3_4657, undefined, t240083, uint32_t(10)); }), ({ const Value t240084[] = {Value(f16925(0.8, w_99165)), add(sx_99169, Value(0.05)), sy_99170, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_99185, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99185, Value(0.1)), Value(0.0)}), TX(250), TX(250), Value(45.0)}; call(G.key3_4657, undefined, t240084, uint32_t(10)); }), ({ const Value t240085[] = {Value(f16925(1.5, w_99165)), x_99187, add(f3_99185, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_99185, Value(G.AN_4631)), Value(0.0)}), listed({Value(0.06), add(f3_99185, Value(G.AN_4631)), Value(0.0)}), TX(2290), TX(2826), Value(180.0)}; call(G.key3_4657, undefined, t240085, uint32_t(10)); }), ({ const Value t240086[] = {Value(f16925(2.0, w_99165)), x_99187, Value((num(add(f3_99185, Value(G.STAND2_4635))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_99185, Value(G.AN_4631)), Value(0.0)}), listed({Value(0.0), add(f3_99185, Value(G.AN_4631)), Value(0.0)}), TX(2290), TX(2290), Value(268.0)}; call(G.key3_4657, undefined, t240086, uint32_t(10)); })}));
double tt_99189 = (equal(how_99171, TX(1516)) ? 3.9 : 2.0);
{ double i_99190 = 1.0;
for (; (i_99190 <= n3_99186); (i_99190 = (i_99190 + 1.0))) {
{
double y_99191 = (num(f3_99185) * (1.0 - (i_99190 / n3_99186))); double yy_99192 = (num(f3_99185) * (1.0 - ((i_99190 - 1.0) / n3_99186))); Value dn_99193 = listed({Value(0.0), Value((y_99191 + G.AN_4631)), Value((-8.0))}); Value st4_99194 = listed({Value(0.12), Value((yy_99192 + G.AN_4631)), Value((-8.0))}); double o_99195 = Jmod(i_99190, 2.0);
(void)(tt_99189 = (tt_99189 + 0.42));
(void)({ const Value t240088 = k0_99188; ({ const Value t240089[] = {({ const Value t240090[] = {Value(f16925(tt_99189, w_99165)), x_99187, Value(((y_99191 + G.STAND2_4635) - 0.1)), Value(9.0), Value(18.0), (truthy(o_99195) ? dn_99193 : st4_99194), (truthy(o_99195) ? st4_99194 : dn_99193), (truthy(o_99195) ? TX(2290) : TX(874)), (truthy(o_99195) ? TX(874) : TX(2290)), Value(270.0)}; call(G.key3_4657, undefined, t240090, uint32_t(10)); })}; invoke(t240088, NM(2), SITE(151760), t240089, uint32_t(1)); }); });
(void)(tt_99189 = (tt_99189 + 0.32));
(void)({ const Value t240091 = k0_99188; ({ const Value t240092[] = {({ const Value t240093[] = {Value(f16925(tt_99189, w_99165)), x_99187, Value(((y_99191 + G.STAND2_4635) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_99191 + G.AN_4631)), Value(0.0)}), listed({Value(0.0), Value((y_99191 + G.AN_4631)), Value(0.0)}), TX(2290), TX(2290), Value(270.0)}; call(G.key3_4657, undefined, t240093, uint32_t(10)); })}; invoke(t240091, NM(2), SITE(151761), t240092, uint32_t(1)); }); });
}
} }
(void)({ const Value t240094 = k0_99188; ({ const Value t240095[] = {({ const Value t240096[] = {Value(f16925((tt_99189 + 0.5), w_99165)), x_99187, Value(G.STAND2_4635), Value(0.0), Value(4.0), F6_99173, F6_99173, TX(2194), TX(2194), Value(270.0)}; call(G.key3_4657, undefined, t240096, uint32_t(10)); })}; invoke(t240094, NM(2), SITE(151762), t240095, uint32_t(1)); }); });
(void)({ const Value t240097 = q2_99172; ({ const Value t240098[] = {({ const Value t240099[] = {X_99162, k0_99188, Value(true)}; call(G.clip_4672, undefined, t240099, uint32_t(3)); }), ({ const Value t240100[] = {Value(180.0), Value(0.5)}; call(G.turn5_4669, undefined, t240100, uint32_t(2)); })}; invoke(t240097, NM(2), SITE(151763), t240098, uint32_t(2)); }); });
if (equal(how_99171, TX(2655))) {
(void)({ const double t240101 = 1.0; set(self, NM(3522), Value(t240101), SITE(151764)); t240101; });
} else {
(void)({ const bool t240102 = true; set(self, NM(398), Value(t240102), SITE(151765)); t240102; });
}
(void)({ const double t240103 = 0.25; set(a2_99177, NM(3507), Value(t240103), SITE(151766)); t240103; });
}
} else {
if (equal(how_99171, TX(1327))) {
{
Value S37_99196 = sy_99170; Value x_99197 = sx_99169; Value l_99198 = get(get(self, NM(159), SITE(151767)), NM(683), SITE(151768)); Value W9_99199 = get(get(self, NM(159), SITE(151769)), NM(218), SITE(151770));
(void)({ const Value t240104 = q2_99172; ({ const Value t240105[] = {({ const Value t240106[] = {X_99162, listed({({ const Value t240107[] = {Value(0.0), x_99197, S37_99196, l_99198, Value(((-num(l_99198)) * 0.4)), listed({Value(0.2), Value((num(S37_99196) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_99196) - 0.53)), Value((-10.0))}), W9_99199, W9_99199, Value(0.0)}; call(G.key3_4657, undefined, t240107, uint32_t(10)); }), ({ const Value t240108[] = {Value(0.6), add(x_99197, Value(0.06)), S37_99196, Value((num(l_99198) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4631), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4631), Value((-10.0))}), TX(8134), TX(8134), Value(0.0)}; call(G.key3_4657, undefined, t240108, uint32_t(10)); }), ({ const Value t240109[] = {Value(1.2), add(x_99197, Value(0.1)), Value(({ double t240110 = G.STAND2_4635; Jmax(t240110, num(add(S37_99196, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4631), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4631 + 0.1)), Value((-30.0))}), TX(8134), TX(13905), Value(0.0)}; call(G.key3_4657, undefined, t240109, uint32_t(10)); }), ({ const Value t240111[] = {Value(1.75), add(x_99197, Value(0.08)), Value((G.STAND2_4635 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4631), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(8134), TX(13905), Value(0.0)}; call(G.key3_4657, undefined, t240111, uint32_t(10)); }), ({ const Value t240112[] = {Value(2.25), add(x_99197, Value(0.04)), Value((G.STAND2_4635 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4631), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(8134), TX(2194), Value(0.0)}; call(G.key3_4657, undefined, t240112, uint32_t(10)); }), ({ const Value t240113[] = {Value(2.7), add(x_99197, Value(0.02)), Value(G.STAND2_4635), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4631), Value(0.0)}), F6_99173, TX(2194), TX(2194), Value(0.0)}; call(G.key3_4657, undefined, t240113, uint32_t(10)); })}), Value(true)}; call(G.clip_4672, undefined, t240106, uint32_t(3)); })}; invoke(t240104, NM(2), SITE(151771), t240105, uint32_t(1)); }); });
}
} else {
if (jam_99175) {
{
double y_99200 = ({ Value t240114 = element(d_99167, 3.0); (num(t240114) - (equal(how_99171, TX(2338)) ? 0.18 : 0.3)); }); double m3_99201 = ((num(({ Value t240115 = element(d_99167, 0.0); add(t240115, element(d_99167, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t240116 = q2_99172; ({ const Value t240117[] = {({ const Value t240118[] = {TX(70), Value(0.7)}; call(G.act_4670, undefined, t240118, uint32_t(2)); }), ({ const Value t240119[] = {X_99162, listed({({ const Value t240120[] = {Value(0.0), Value(m3_99201), Value(y_99200), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_99200 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_99200 + 0.04)), Value(60.0)}), TX(13905), TX(13905), Value(90.0)}; call(G.key3_4657, undefined, t240120, uint32_t(10)); }), ({ const Value t240121[] = {Value(f16925(0.6, w_99165)), Value(m3_99201), Value((y_99200 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_99200 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_99200 - 0.18)), Value(20.0)}), TX(13905), TX(13905), Value(90.0)}; call(G.key3_4657, undefined, t240121, uint32_t(10)); }), ({ const Value t240122[] = {Value(f16925(1.3, w_99165)), Value(m3_99201), Value((y_99200 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_99200 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_99200 - 0.48))), Value(0.0)}), TX(13905), TX(13905), Value(90.0)}; call(G.key3_4657, undefined, t240122, uint32_t(10)); }), ({ const Value t240123[] = {Value(f16925(1.75, w_99165)), Value(m3_99201), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4631), Value(0.0)}), listed({Value(0.02), Value(G.AN_4631), Value(0.0)}), TX(2826), TX(2826), Value(90.0)}; call(G.key3_4657, undefined, t240123, uint32_t(10)); }), ({ const Value t240124[] = {Value(f16925(2.4, w_99165)), Value(m3_99201), Value(G.STAND2_4635), Value(0.0), Value(4.0), F6_99173, F6_99173, TX(2194), TX(2194), Value(90.0)}; call(G.key3_4657, undefined, t240124, uint32_t(10)); })}), Value(true)}; call(G.clip_4672, undefined, t240119, uint32_t(3)); })}; invoke(t240116, NM(2), SITE(151772), t240117, uint32_t(2)); }); });
(void)({ const double t240125 = 0.7; set(a2_99177, NM(894), Value(t240125), SITE(151773)); t240125; });
(void)({ const double t240126 = 0.35; set(a2_99177, NM(3507), Value(t240126), SITE(151774)); t240126; });
}
} else {
{
double f3_99202 = (far7_99176 ? (-90.0) : 90.0); double L3_99203 = (far7_99176 ? 0.0 : 1.0); Value x_99204 = add(element(d_99167, 0.0), Value(0.42)); Value fe_99205 = listed({Value(0.62), Value(floor9_99178), Value(20.0)}); Value fr_99206 = listed({Value(0.56), Value(floor9_99178), Value(20.0)});
(void)({ const Value t240127 = q2_99172; ({ const Value t240128[] = {({ const Value t240129[] = {X_99162, listed({({ const Value t240130[] = {Value(0.0), sx_99169, sy_99170, Value((-16.0)), Value(6.0), fe_99205, fr_99206, TX(8134), TX(8134), Value(0.0), Value(L3_99203)}; call(G.key3_4657, undefined, t240130, uint32_t(11)); }), ({ const Value t240131[] = {Value(f16925(0.6, w_99165)), sx_99169, sy_99170, Value((-10.0)), Value(4.0), fe_99205, fr_99206, TX(8134), TX(250), Value((f3_99202 * 0.17)), Value(L3_99203)}; call(G.key3_4657, undefined, t240131, uint32_t(11)); }), ({ const Value t240132[] = {Value(f16925(1.3, w_99165)), add(sx_99169, Value(0.04)), sy_99170, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4631 + 0.02)), Value(0.0)}), TX(250), TX(250), Value((f3_99202 * 0.9)), Value(L3_99203)}; call(G.key3_4657, undefined, t240132, uint32_t(11)); }), ({ const Value t240133[] = {Value(f16925(1.9, w_99165)), ({ const Value t240134[] = {sx_99169, x_99204, Value(0.4)}; call(G.mix13_4614, undefined, t240134, uint32_t(3)); }), add(sy_99170, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4631), Value(0.0)}), listed({Value(0.32), Value(G.AN_4631), Value(0.0)}), TX(13902), TX(13905), Value(f3_99202), Value(L3_99203)}; call(G.key3_4657, undefined, t240133, uint32_t(11)); }), ({ const Value t240135[] = {Value(f16925(2.45, w_99165)), x_99204, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4631), Value(0.0)}), listed({Value(0.1), Value(G.AN_4631), Value(0.0)}), TX(13902), TX(2826), Value(f3_99202), Value(L3_99203)}; call(G.key3_4657, undefined, t240135, uint32_t(11)); }), ({ const Value t240136[] = {Value(f16925(3.0, w_99165)), x_99204, Value(G.STAND2_4635), Value(0.0), Value(4.0), F6_99173, F6_99173, TX(2194), TX(2194), Value(f3_99202), Value(L3_99203)}; call(G.key3_4657, undefined, t240136, uint32_t(11)); })}), Value(true)}; call(G.clip_4672, undefined, t240129, uint32_t(3)); })}; invoke(t240127, NM(2), SITE(151775), t240128, uint32_t(1)); }); });
(void)({ const double t240137 = f16925(1.25, w_99165); set(a2_99177, NM(1022), Value(t240137), SITE(151776)); t240137; });
if (!far7_99176) {
(void)({ const double t240138 = 1.0; set(self, NM(3522), Value(t240138), SITE(151777)); t240138; });
} else {
{
Value end_99207 = (truthy(({ const Value t240139 = c2_99163; truthy(t240139) ? t240139 : Value(less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_99161, NM(577), SITE(151778))) - 0.55)) : add(get(g_99161, NM(575), SITE(151779)), Value(0.55)));
(void)({ const Value t240140 = q2_99172; ({ const Value t240141[] = {({ const Value t240142[] = {Value(function(w16926, "", 1, {}, 2))}; call(G.call2_4671, undefined, t240142, uint32_t(1)); }), (truthy(hot3_99164) ? ({ const Value t240143[] = {add(X_99162, end_99207), Value(3.2)}; call(G.run5_4668, undefined, t240143, uint32_t(2)); }) : ({ const Value t240144[] = {add(X_99162, end_99207)}; call(G.walk3_4666, undefined, t240144, uint32_t(1)); })), ({ const Value t240145[] = {Value(function(w16927, "", 1, {}, 2))}; call(G.call2_4671, undefined, t240145, uint32_t(1)); })}; invoke(t240140, NM(2), SITE(151780), t240141, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_99174)) {
{
(void)({ const bool t240146 = true; set(self, NM(1444), Value(t240146), SITE(151781)); t240146; });
(void)({ const Value t240147 = q2_99172; ({ const Value t240148[] = {({ const Value t240149[] = {TX(70), Value(0.5)}; call(G.act_4670, undefined, t240149, uint32_t(2)); }), ({ const Value t240150[] = {TX(210), Value(1.3)}; call(G.act_4670, undefined, t240150, uint32_t(2)); }), ({ const Value t240151[] = {(less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13910) : TX(1092)), Value(1.5)}; call(G.act_4670, undefined, t240151, uint32_t(2)); })}; invoke(t240147, NM(2), SITE(151782), t240148, uint32_t(3)); }); });
}
}
(void)({ const Value t240152 = a2_99177; ({ const Value t240153[] = {({ Arr* t240154 = array(2); spread(t240154, q2_99172); spread(t240154, ({ const Value t240155 = self; ({ const Value t240156[] = {why_99159, t_99160, hot3_99164}; invoke(t240155, NM(1361), SITE(151783), t240156, uint32_t(3)); }); })); Value{t240154}; })}; invoke(t240152, NM(3550), SITE(151784), t240153, uint32_t(1)); }); });
if (truthy(hot3_99164)) {
(void)({ const Value t240157 = self; ({ const Value t240158[] = {X_99162}; invoke(t240157, NM(3551), SITE(151785), t240158, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t240160 = ({ const Value t240159 = c2_99163; !truthy(t240159) ? t240159 : Value(equal(get(c2_99163, NM(2024), SITE(151786)), Value(2.0))); }); !truthy(t240160) ? t240160 : Value(less(get(self, NM(448), SITE(151787)), Value(1.0), 1)); }))) {
(void)({ const Value t240161 = self; ({ const Value t240162[] = {X_99162, Value(true)}; invoke(t240161, NM(3551), SITE(151788), t240162, uint32_t(2)); }); });
}
}
return undefined;
}
// function 144910
Value w16934(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t240369 = 0.0; set(self, NM(3521), Value(t240369), SITE(151860)); t240369; });
(void)({ const double t240370 = Jmin(num(get(self, NM(1314), SITE(151861))), 0.45); set(self, NM(1314), Value(t240370), SITE(151862)); t240370; });
return undefined;
}
// base8 148113
Value w17155(const Call& c) { Globals& G = *now_; (void)c;     Value i_100873 = c[0]; 
return Value(({ const double t245196 = (num(({ Value t245194; t245194 = ({ const Value t245195 = element(G.BOOK_4720, i_100873); if (t245195.none()) goto L245193; get(t245195, NM(118), SITE(156431)); }); L245193: t245194; })) / 1000.0); truthy(t245196) ? t245196 : 0.0; }));
}
// function 148484
Value w17227(const Call& c) { (void)c;     const Value t245657 = listOf(c[0]); Value n3_101012 = element(t245657, 0.0); Value k_101013 = c[1]; 
return listed({k_101013, n3_101012});
}
// ease26 149494
Value f17307(Value v_101235, double to_101236, double s2_101237, Value dt_101232) { 
return add(v_101235, Value(({ double t246705 = (to_101236 - num(v_101235)); (t246705 * Jmin(1.0, (num(dt_101232) / s2_101237))); })));
}
// function 149832
Value w17365(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_101416 = c.fn->held_()[0]; const Value m3_101415 = c.fn->held_()[1];  Value buf2_101418 = c[0]; 
(void)({ const bool t247312 = false; set(b_101416, NM(894), Value(t247312), SITE(158507)); t247312; });
if (truthy(({ const Value t247317 = ({ const Value t247315 = ({ const bool t247313 = !truthy(buf2_101418); t247313 ? Value(t247313) : get(b_101416, NM(2208), SITE(158508)); }); truthy(t247315) ? t247315 : Value(!truthy(({ const Value t247314 = self; invoke(t247314, NM(3728), SITE(158509), nullptr, uint32_t(0)); }))); }); truthy(t247317) ? t247317 : Value(({ Value t247316 = get(self, NM(2068), SITE(158510)); !equal(t247316, get(get(self, NM(202), SITE(158511)), NM(2068), SITE(158512))); })); }))) {
{
(void)({ const bool t247318 = true; set(b_101416, NM(2208), Value(t247318), SITE(158513)); t247318; });
return undefined;
}
}
Value c2_101419 = get(self, NM(2068), SITE(158514)); Value s2_101420 = ({ const Value t247319 = c2_101419; invoke(t247319, NM(3747), SITE(158515), nullptr, uint32_t(0)); }); Value g_101421 = ({ const Value t247320 = c2_101419; invoke(t247320, NM(3742), SITE(158516), nullptr, uint32_t(0)); });
(void)({ const Value t247321 = buf2_101418; set(s2_101420, NM(1695), t247321, SITE(158517)); t247321; });
(void)({ const bool t247322 = true; set(s2_101420, NM(977), Value(t247322), SITE(158518)); t247322; });
(void)({ const Value t247323 = element(get(m3_101415, NM(977), SITE(158519)), 0.0); set(s2_101420, NM(3756), t247323, SITE(158520)); t247323; });
(void)({ const Value t247324 = element(get(m3_101415, NM(977), SITE(158521)), 1.0); set(s2_101420, NM(3757), t247324, SITE(158522)); t247324; });
(void)({ const double t247325 = 0.0; set(get(g_101421, NM(671), SITE(158523)), NM(526), Value(t247325), SITE(158524)); t247325; });
(void)({ const Value t247326 = s2_101420; ({ const Value t247327[] = {g_101421}; invoke(t247326, NM(3734), SITE(158525), t247327, uint32_t(1)); }); });
(void)({ const Value t247328 = g_101421; ({ const Value t247329[] = {(equal(get(buf2_101418, NM(3753), SITE(158528)), Value(1.0)) ? get(self, NM(325), SITE(158526)) : get(self, NM(576), SITE(158527)))}; invoke(t247328, NM(3734), SITE(158529), t247329, uint32_t(1)); }); });
(void)({ const Value t247330 = Value(function(w17366, "", 0, {g_101421, s2_101420}, 2)); set(s2_101420, NM(3754), t247330, SITE(158530)); t247330; });
(void)({ const Value t247331 = s2_101420; ({ const Value t247332[] = {Value(0.0), ({ Value t247336 = element(get(m3_101415, NM(977), SITE(158531)), 0.0); add(t247336, Value(({ Value t247335 = ({ const Value t247333 = self; invoke(t247333, NM(1305), SITE(158532), nullptr, uint32_t(0)); }); (num(t247335) * ({ Value t247334 = element(get(m3_101415, NM(977), SITE(158533)), 1.0); (num(t247334) - num(element(get(m3_101415, NM(977), SITE(158534)), 0.0))); })); }))); })}; invoke(t247331, NM(972), SITE(158535), t247332, uint32_t(2)); }); });
(void)({ const Value t247337 = s2_101420; set(b_101416, NM(885), t247337, SITE(158536)); t247337; });
(void)({ const Value t247338 = g_101421; set(b_101416, NM(671), t247338, SITE(158537)); t247338; });
return undefined;
}
// function 149952
Value w17385(const Call& c) { (void)c;     Value e_101470 = c[0]; 
return Value((({ double t247544 = ({ Value t247541 = ({ const Value t247537 = e_101470; ({ const Value t247538[] = {TX(1890), TX(14193), TX(1943)}; invoke(t247537, NM(54), SITE(158695), t247538, uint32_t(3)); }); }); (num(t247541) * num(({ const Value t247539 = e_101470; ({ const Value t247540[] = {Value(0.0), Value(5.0)}; invoke(t247539, NM(404), SITE(158696), t247540, uint32_t(2)); }); }))); }); (t247544 * num(add(Value(0.1), ({ const Value t247542 = e_101470; ({ const Value t247543[] = {Value(55.0), Value(165.0)}; invoke(t247542, NM(421), SITE(158697), t247543, uint32_t(2)); }); })))); }) * 0.6));
}
// function 149956
Value w17389(const Call& c) { (void)c;     Value e_101474 = c[0]; 
return Value(({ double t247586 = (({ Value t247585 = ({ Value t247582 = ({ const Value t247578 = e_101474; ({ const Value t247579[] = {TX(61)}; invoke(t247578, NM(54), SITE(158712), t247579, uint32_t(1)); }); }); add(t247582, ({ const Value t247580 = e_101474; ({ const Value t247581[] = {Value(350.0)}; invoke(t247580, NM(217), SITE(158713), t247581, uint32_t(1)); }); })); }); (num(t247585) * num(({ const Value t247583 = e_101474; ({ const Value t247584[] = {Value(0.0), Value(5.0)}; invoke(t247583, NM(404), SITE(158714), t247584, uint32_t(2)); }); }))); }) * 0.7); (t247586 * double(less(get(e_101474, NM(202), SITE(158715)), Value(1700.0), 0))); }));
}
// function 150030
Value w17459(const Call& c) { Globals& G = *now_; (void)c;     Value e_101544 = c[0]; 
return Value((({ Value t248101 = ({ Value t248098 = ({ const Value t248096[] = {e_101544, TX(1991)}; call(G.at13_4799, undefined, t248096, uint32_t(2)); }); add(t248098, Value((0.6 * num(({ const Value t248097[] = {e_101544, TX(8141), TX(14212), TX(14210), TX(8137)}; call(G.at13_4799, undefined, t248097, uint32_t(5)); }))))); }); (num(t248101) * num(({ Value t248100 = ({ Value t248099 = get(e_101544, NM(292), SITE(158964)); add(t248099, get(e_101544, NM(3763), SITE(158965))); }); add(t248100, Value((0.35 * num(get(e_101544, NM(351), SITE(158966)))))); }))); }) * 0.7));
}
// function 150040
Value w17468(const Call& c) { Globals& G = *now_; (void)c;     Value e_101553 = c[0]; 
return Value((({ Value t248150 = ({ const Value t248147[] = {e_101553, TX(14210), TX(1991), TX(8137), TX(207)}; call(G.at13_4799, undefined, t248147, uint32_t(5)); }); (num(t248150) * num(({ const Value t248148 = e_101553; ({ const Value t248149[] = {Value((-3.0)), Value(2.0)}; invoke(t248148, NM(404), SITE(158995), t248149, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150055
Value w17482(const Call& c) { Globals& G = *now_; (void)c;     Value e_101567 = c[0]; 
return Value(({ Value t248231 = ({ const Value t248228[] = {e_101567, TX(938), TX(207), TX(8330)}; call(G.at13_4799, undefined, t248228, uint32_t(4)); }); (num(t248231) * num(({ const Value t248229 = e_101567; ({ const Value t248230[] = {Value((-1.0)), Value(5.0)}; invoke(t248229, NM(404), SITE(159034), t248230, uint32_t(2)); }); }))); }));
}
// function 150057
Value w17484(const Call& c) { (void)c;     Value e_101569 = c[0]; 
return Value(({ double t248242 = ({ Value t248240 = ({ const Value t248237 = e_101569; ({ const Value t248238[] = {TX(8381), TX(214), TX(3416), TX(61)}; invoke(t248237, NM(54), SITE(159039), t248238, uint32_t(4)); }); }); (num(t248240) * (truthy(({ const Value t248239 = get(e_101569, NM(1361), SITE(159040)); truthy(t248239) ? t248239 : Value(less(get(e_101569, NM(133), SITE(159041)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t248242 * num(({ Value t248241 = get(e_101569, NM(351), SITE(159042)); add(t248241, Value((0.7 * num(get(e_101569, NM(3763), SITE(159043)))))); }))); }));
}
// function 150078
Value w17502(const Call& c) { Globals& G = *now_; (void)c;     Value e_101587 = c[0]; 
return Value((({ Value t248392 = (equal(get(e_101587, NM(79), SITE(159110)), TX(36)) ? Value(({ Value t248383 = ({ const Value t248379 = e_101587; ({ const Value t248380[] = {TX(239), TX(1890)}; invoke(t248379, NM(54), SITE(159104), t248380, uint32_t(2)); }); }); (num(t248383) * num(({ const Value t248381 = e_101587; ({ const Value t248382[] = {Value(140.0), Value(225.0)}; invoke(t248381, NM(421), SITE(159105), t248382, uint32_t(2)); }); }))); })) : (equal(get(e_101587, NM(79), SITE(159109)), TX(146)) ? Value(({ Value t248388 = ({ const Value t248384 = e_101587; ({ const Value t248385[] = {TX(3416)}; invoke(t248384, NM(54), SITE(159106), t248385, uint32_t(1)); }); }); (num(t248388) * num(({ const Value t248386 = e_101587; ({ const Value t248387[] = {Value(170.0), Value(280.0)}; invoke(t248386, NM(421), SITE(159107), t248387, uint32_t(2)); }); }))); })) : (equal(get(e_101587, NM(79), SITE(159108)), TX(62)) ? ({ const Value t248389[] = {e_101587, TX(14210), TX(14211), TX(14215)}; call(G.at13_4799, undefined, t248389, uint32_t(4)); }) : ({ const Value t248390[] = {e_101587, TX(904), TX(1997), TX(7864), TX(6856)}; call(G.at13_4799, undefined, t248390, uint32_t(5)); })))); (num(t248392) * num(({ const Value t248391[] = {e_101587, Value(1.8), Value(4.0)}; call(G.airy_4804, undefined, t248391, uint32_t(3)); }))); }) * 0.7));
}
// up4 150196
Value w17600(const Call& c) { Globals& G = *now_; (void)c;     Value x_101690 = c[0]; Value a2_101691 = c[1]; Value b_101692 = c[2]; 
Value t_101693 = ({ const Value t248935[] = {Value(({ double t248936 = (num(x_101690) - num(a2_101691)); (t248936 / (num(b_101692) - num(a2_101691))); }))}; call(G.lim4_4818, undefined, t248935, uint32_t(1)); });
return Value(({ double t248937 = (num(t_101693) * num(t_101693)); (t248937 * (3.0 - (2.0 * num(t_101693)))); }));
}
// function 150268
Value w17631(const Call& c) { (void)c;     Value e_101724 = c[0]; 
return Value(({ double t249188 = ({ double t249187 = ({ double t249184 = ({ bool t249181 = less(get(e_101724, NM(202), SITE(159476)), Value(1200.0), 1); (double(t249181) * num(get(e_101724, NM(887), SITE(159477)))); }); (t249184 * num(({ const Value t249182 = e_101724; ({ const Value t249183[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t249182, NM(421), SITE(159478), t249183, uint32_t(3)); }); }))); }); (t249187 * num(({ const Value t249185 = e_101724; ({ const Value t249186[] = {Value(5.0), Value(25.0)}; invoke(t249185, NM(404), SITE(159479), t249186, uint32_t(2)); }); }))); }); (t249188 * (less(get(e_101724, NM(134), SITE(159480)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 150366
Value w17726(const Call& c) { Globals& G = *now_; (void)c;     Value e_101819 = c[0]; 
return Value(({ double t249845 = ({ double t249842 = ({ Value t249840 = ({ const Value t249837 = e_101819; ({ const Value t249838[] = {Value(140.0), Value(300.0)}; invoke(t249837, NM(421), SITE(159842), t249838, uint32_t(2)); }); }); (num(t249840) * num(({ Value t249839 = get(e_101819, NM(351), SITE(159843)); add(t249839, Value((0.7 * num(get(e_101819, NM(3763), SITE(159844)))))); }))); }); (t249842 * num(({ const Value t249841[] = {get(e_101819, NM(134), SITE(159845)), Value(12.0), Value(18.0)}; call(G.up4_4819, undefined, t249841, uint32_t(3)); }))); }); (t249845 * num(({ const Value t249843 = e_101819; ({ const Value t249844[] = {TX(14199), TX(61), TX(222), TX(1920)}; invoke(t249843, NM(54), SITE(159846), t249844, uint32_t(4)); }); }))); }));
}
// guests 151378
Value w17862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_102297 = c[0]; Value state4_102298 = c[1]; 
if (truthy(({ const Value t251718 = get(self, NM(957), SITE(161555)); truthy(t251718) ? t251718 : Value(less(get(self, NM(217), SITE(161556)), Value(0.1), 0)); }))) {
{
(void)({ const Value t251719 = get(self, NM(1427), SITE(161557)); invoke(t251719, NM(198), SITE(161558), nullptr, uint32_t(0)); });
(void)({ const Value t251720 = null; set(self, NM(124), t251720, SITE(161559)); t251720; });
return undefined;
}
}
if (truthy(list5_102297)) {
{
for (Walk t251721(list5_102297); t251721.next();) { Value g_102304 = t251721.now();
{
Box* q2_102305 = box(({ const Value t251722 = get(self, NM(1427), SITE(161560)); ({ const Value t251723[] = {g_102304}; invoke(t251722, NM(196), SITE(161561), t251723, uint32_t(1)); }); }));
if (!truthy(q2_102305->v)) {
(void)({ const Value t251724 = get(self, NM(1427), SITE(161562)); ({ const Value t251725[] = {g_102304, (q2_102305->v = made(SHAPE(2402), {Value((less(({ const Value t251726 = self; invoke(t251726, NM(1305), SITE(161563), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t251727 = self; invoke(t251727, NM(1305), SITE(161564), nullptr, uint32_t(0)); }))))}))}; invoke(t251724, NM(199), SITE(161565), t251725, uint32_t(2)); }); });
}
Value C7_102306 = Value(function(w17863, "C7", 3, {Value(reinterpret_cast<uint64_t>(q2_102305), 0), self}, 2));
if (((!truthy(get(q2_102305->v, NM(457), SITE(161566))) && less(get(g_102304, NM(187), SITE(161567)), Value(9.0), 0)) && less(get(g_102304, NM(152), SITE(161568)), Value(0.0), 0))) {
{
(void)({ const bool t251728 = true; set(q2_102305->v, NM(457), Value(t251728), SITE(161569)); t251728; });
(void)({ const Value t251729[] = {TX(4827), Value(0.0), Value((-13.0))}; call(C7_102306, undefined, t251729, uint32_t(3)); });
}
}
if (truthy(get(g_102304, NM(2065), SITE(161570)))) {
(void)({ Value t251734 = q2_102305->v; ({ const bool t251733 = ({ Value t251732 = q2_102305->v; ({ const bool t251731 = ({ const bool t251730 = true; set(q2_102305->v, NM(892), Value(t251730), SITE(161571)); t251730; }); set(t251732, NM(387), Value(t251731), SITE(161572)); t251731; }); }); set(t251734, NM(964), Value(t251733), SITE(161573)); t251733; }); });
}
if (((!truthy(get(q2_102305->v, NM(964), SITE(161574))) && less(get(g_102304, NM(152), SITE(161575)), Value(0.6), 1)) && !truthy(get(g_102304, NM(968), SITE(161576))))) {
{
(void)({ const bool t251735 = true; set(q2_102305->v, NM(964), Value(t251735), SITE(161577)); t251735; });
(void)({ const Value t251736[] = {TX(1230), Value(0.0), Value((-14.0))}; call(C7_102306, undefined, t251736, uint32_t(3)); });
(void)({ const Value t251737[] = {(less(({ const Value t251738 = self; invoke(t251738, NM(1305), SITE(161578), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1169) : TX(1268)), add(Value(1.4), ({ const Value t251739 = self; invoke(t251739, NM(1305), SITE(161579), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C7_102306, undefined, t251737, uint32_t(3)); });
}
}
if (truthy(({ const Value t251743 = ({ const Value t251742 = ({ const Value t251740 = get(q2_102305->v, NM(964), SITE(161580)); !truthy(t251740) ? t251740 : Value(!truthy(get(q2_102305->v, NM(387), SITE(161581)))); }); !truthy(t251742) ? t251742 : Value(({ Value t251741 = get(g_102304, NM(152), SITE(161582)); less(t251741, add(Value(24.0), get(q2_102305->v, NM(247), SITE(161583))), 1); })); }); !truthy(t251743) ? t251743 : Value(!truthy(get(g_102304, NM(968), SITE(161584)))); }))) {
{
(void)({ const bool t251744 = true; set(q2_102305->v, NM(387), Value(t251744), SITE(161585)); t251744; });
if (less(({ const Value t251745 = self; invoke(t251745, NM(1305), SITE(161586), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t251746 = self; ({ const Value t251747[] = {TX(1239), Value(0.0), Value((-20.0)), made(SHAPE(2350), {Value(0.5), Value(0.3)})}; invoke(t251746, NM(3721), SITE(161587), t251747, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t251748 = !truthy(get(q2_102305->v, NM(892), SITE(161588))); !t251748 ? Value(t251748) : get(g_102304, NM(968), SITE(161589)); }))) {
{
(void)({ const bool t251749 = true; set(q2_102305->v, NM(892), Value(t251749), SITE(161590)); t251749; });
(void)({ const Value t251750[] = {(less(({ const Value t251751 = self; invoke(t251751, NM(1305), SITE(161591), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1169) : TX(1268)), Value(0.0), Value((-12.0))}; call(C7_102306, undefined, t251750, uint32_t(3)); });
(void)({ const Value t251752[] = {TX(1247), Value(0.9), Value((-14.0))}; call(C7_102306, undefined, t251752, uint32_t(3)); });
(void)({ const Value t251753[] = {TX(4804), Value(2.6), Value((-14.0))}; call(C7_102306, undefined, t251753, uint32_t(3)); });
}
}
}
}
for (Walk t251754(({ const Value t251755 = get(self, NM(1427), SITE(161592)); invoke(t251755, NM(468), SITE(161593), nullptr, uint32_t(0)); })); t251754.next();) { Value g_102310 = t251754.now();
if (!truthy(({ const Value t251756 = list5_102297; ({ const Value t251757[] = {g_102310}; invoke(t251756, NM(305), SITE(161594), t251757, uint32_t(1)); }); }))) {
(void)({ const Value t251758 = get(self, NM(1427), SITE(161595)); ({ const Value t251759[] = {g_102310}; invoke(t251758, NM(527), SITE(161596), t251759, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_102299 = (equal(state4_102298, TX(107)) || equal(state4_102298, TX(748)));
if ((busy3_102299 && !truthy(get(self, NM(124), SITE(161597))))) {
(void)({ const Value t251762 = made(SHAPE(2403), {({ Value t251761 = add(get(self, NM(152), SITE(161598)), Value(6.0)); add(t251761, Value((6.0 * num(({ const Value t251760 = self; invoke(t251760, NM(1305), SITE(161599), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(124), t251762, SITE(161600)); t251762; });
}
Value o_102300 = get(self, NM(124), SITE(161601));
if ((((!truthy(o_102300) || !busy3_102299) || ({ Value t251763 = get(self, NM(152), SITE(161602)); less(t251763, get(o_102300, NM(525), SITE(161603)), 0); })) || less(get(o_102300, NM(145), SITE(161604)), Value(3.0), 1))) {
return undefined;
}
({ const Value t251764 = o_102300; const Value t251766 = get(t251764, NM(145), SITE(161605)); const double t251767 = (num(t251766) + 1.0); set(t251764, NM(145), Value(t251767), SITE(161606)); t251767; });
(void)({ const Value t251770 = ({ Value t251769 = add(get(self, NM(152), SITE(161607)), Value(16.0)); add(t251769, Value((30.0 * num(({ const Value t251768 = self; invoke(t251768, NM(1305), SITE(161608), nullptr, uint32_t(0)); }))))); }); set(o_102300, NM(525), t251770, SITE(161609)); t251770; });
double side7_102301 = (less(({ const Value t251771 = self; invoke(t251771, NM(1305), SITE(161610), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C6_102302 = Value(function(w17864, "C6", 3, {Value(side7_102301), self}, 2)); double stay_102303 = (18.0 + (40.0 * num(({ const Value t251772 = self; invoke(t251772, NM(1305), SITE(161611), nullptr, uint32_t(0)); }))));
(void)({ const Value t251773[] = {TX(4827), Value(0.0), Value((-13.0))}; call(C6_102302, undefined, t251773, uint32_t(3)); });
(void)({ const Value t251774[] = {TX(1230), Value(6.6), Value((-14.0))}; call(C6_102302, undefined, t251774, uint32_t(3)); });
(void)({ const Value t251775[] = {TX(1169), Value(8.4), Value((-12.0))}; call(C6_102302, undefined, t251775, uint32_t(3)); });
if (less(({ const Value t251776 = self; invoke(t251776, NM(1305), SITE(161612), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t251777 = self; ({ const Value t251778[] = {TX(1239), Value(14.0), Value((-20.0)), made(SHAPE(2404), {Value(0.5), Value(0.3), TX(3397)})}; invoke(t251777, NM(3721), SITE(161613), t251778, uint32_t(4)); }); });
}
(void)({ const Value t251779[] = {TX(1268), Value(stay_102303), Value((-12.0))}; call(C6_102302, undefined, t251779, uint32_t(3)); });
(void)({ const Value t251780[] = {TX(1247), Value((stay_102303 + 0.9)), Value((-14.0))}; call(C6_102302, undefined, t251780, uint32_t(3)); });
(void)({ const Value t251781[] = {TX(4804), Value((stay_102303 + 2.6)), Value((-14.0))}; call(C6_102302, undefined, t251781, uint32_t(3)); });
return undefined;
}
// start 151570
Value w17885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102377 = c[0]; 
bool own9_102378 = equal(get(p_102377, NM(2169), SITE(161830)), TX(238));

if (((!own9_102378 && less(get(p_102377, NM(3708), SITE(161831)), Value(2.0), 0)) && ({ Value t252005 = lengthOf(({ const Value t252003 = get(self, NM(1392), SITE(161832)); ({ const Value t252004[] = {Value(function(w17887, "", 1, {p_102377}, 2))}; invoke(t252003, NM(53), SITE(161833), t252004, uint32_t(1)); }); }), SITE(161834)); less(t252005, Value((truthy(f17886(p_102377)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_102380 = made(SHAPE(2409), {get(p_102377, NM(163), SITE(161835)), p_102377, get(self, NM(152), SITE(161836)), ({ Value t252008 = get(self, NM(152), SITE(161837)); add(t252008, Value(({ Value t252007 = get(({ Value t252006 = get(self, NM(3676), SITE(161838)); element(t252006, get(p_102377, NM(163), SITE(161839))); }), NM(78), SITE(161840)); (num(t252007) / num(get(p_102377, NM(1624), SITE(161841)))); }))); })});
(void)({ const Value t252009 = get(self, NM(1392), SITE(161842)); ({ const Value t252010[] = {v_102380}; invoke(t252009, NM(2), SITE(161843), t252010, uint32_t(1)); }); });
(void)({ Value t252012; t252012 = ({ const Value t252013 = self; const Value t252014 = get(t252013, NM(1990), SITE(161844)); if (t252014.none()) goto L252011; ({ const Value t252015[] = {made(SHAPE(2410), {get(self, NM(152), SITE(161845)), get(p_102377, NM(163), SITE(161846)), get(p_102377, NM(944), SITE(161847)), get(p_102377, NM(2169), SITE(161848)), get(p_102377, NM(362), SITE(161849)), get(self, NM(1904), SITE(161850)), get(self, NM(217), SITE(161851)), Value(!!truthy(get(p_102377, NM(54), SITE(161852))))})}; call(t252014, t252013, t252015, uint32_t(1)); }); }); L252011: t252012; });
(void)({ const Value t252016 = self; ({ const Value t252017[] = {v_102380}; invoke(t252016, NM(2192), SITE(161853), t252017, uint32_t(1)); }); });
return v_102380;
}
// clock6 152205
Value w17943(const Call& c) { (void)c;      
return Value((num(({ const Value t252944 = global(NM(540), SITE(162753)); invoke(t252944, NM(979), SITE(162754), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 153105
Value w18102(const Call& c) { (void)c;     Value v_103129 = c[0]; 
return Value(!equal(v_103129, ({ 0.0; undefined; })));
}
// screen 153417
Value w18115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103252 = c[0]; Value t_103253 = c[1]; Value X02_103254 = c[2]; Value Y02_103255 = c[3]; Value w_103256 = c[4]; Value h4_103257 = c[5]; 
(void)({ const Value t254755 = TX(14338); set(x_103252, NM(27), t254755, SITE(164266)); t254755; });
(void)({ const Value t254756 = G.INK8_4877; set(x_103252, NM(178), t254756, SITE(164267)); t254756; });
(void)({ const double t254757 = 2.0; set(x_103252, NM(182), Value(t254757), SITE(164268)); t254757; });
(void)({ const Value t254758 = x_103252; invoke(t254758, NM(179), SITE(164269), nullptr, uint32_t(0)); });
(void)({ const Value t254759 = x_103252; ({ const Value t254760[] = {X02_103254, Y02_103255, w_103256, h4_103257}; invoke(t254759, NM(244), SITE(164270), t254760, uint32_t(4)); }); });
(void)({ const Value t254761 = x_103252; invoke(t254761, NM(181), SITE(164271), nullptr, uint32_t(0)); });
(void)({ const Value t254762 = x_103252; invoke(t254762, NM(183), SITE(164272), nullptr, uint32_t(0)); });
(void)({ const Value t254763 = TX(14343); set(x_103252, NM(178), t254763, SITE(164273)); t254763; });
(void)({ const double t254764 = 0.8; set(x_103252, NM(182), Value(t254764), SITE(164274)); t254764; });
(void)({ const Value t254765 = x_103252; ({ const Value t254766[] = {add(X02_103254, Value(1.5)), add(Y02_103255, Value(1.5)), Value((num(w_103256) - 3.0)), Value((num(h4_103257) - 3.0))}; invoke(t254765, NM(388), SITE(164275), t254766, uint32_t(4)); }); });
if (!truthy(get(self, NM(2174), SITE(164276)))) {
return undefined;
}
Value a2_103258 = ({ const Value t254767 = G.U_21; ({ const Value t254768[] = {TX(2753), element(get(self, NM(13), SITE(164277)), 0.0)}; invoke(t254767, NM(328), SITE(164278), t254768, uint32_t(2)); }); }); Value b_103259 = ({ const Value t254769 = G.U_21; ({ const Value t254770[] = {TX(2756), element(get(self, NM(13), SITE(164279)), 1.0)}; invoke(t254769, NM(328), SITE(164280), t254770, uint32_t(2)); }); }); double one9_103260 = Jmax(num(a2_103258), num(b_103259)); Value tops2_103261 = (((one9_103260 / Jmin(num(a2_103258), num(b_103259))) < 2.2) ? listed({Value(one9_103260), Value(one9_103260)}) : listed({a2_103258, b_103259})); double max12_103262 = ({ Value t254774 = ({ const Value t254771 = get(get(self, NM(2174), SITE(164281)), NM(0), SITE(164282)); ({ const Value t254772[] = {Value((-1.0))}; invoke(t254771, NM(54), SITE(164283), t254772, uint32_t(1)); }); }); Jmax(num(t254774), num(({ const Value t254773 = get(get(self, NM(970), SITE(164284)), NM(1919), SITE(164285)); truthy(t254773) ? t254773 : Value(0.0); }))); }); double axis_103263 = (less(h4_103257, Value(56.0), 1) ? 13.0 : 3.0); Value x02_103264 = add(X02_103254, Value(6.0)); double y12_103265 = (num(add(Y02_103255, h4_103257)) - axis_103263); double H6_103266 = ((num(h4_103257) - (less(h4_103257, Value(56.0), 1) ? 29.0 : 23.0)) - axis_103263); Value P15_103267 = Value(function(w18116, "P15", 3, {x02_103264, w_103256, Value(max12_103262), Value(y12_103265), Value(H6_103266), tops2_103261}, 2));
double step4_103269 = ((max12_103262 > 9000.0) ? 3000.0 : ((max12_103262 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t254775 = TX(11); set(x_103252, NM(31), t254775, SITE(164286)); t254775; });
(void)({ const Value t254777 = ({ const Value t254776[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t254776, uint32_t(2)); }); set(x_103252, NM(26), t254777, SITE(164287)); t254777; });
{ double r_103282 = step4_103269;
for (; (r_103282 < (max12_103262 * 0.97)); (void)(r_103282 = (r_103282 + step4_103269))) {
{
Value q2_103283 = element(({ const Value t254779[] = {Value(r_103282), Value(0.0), Value(0.0)}; call(P15_103267, undefined, t254779, uint32_t(3)); }), 0.0);
(void)({ const Value t254780 = TX(14344); set(x_103252, NM(27), t254780, SITE(164288)); t254780; });
(void)({ const Value t254781 = x_103252; ({ const Value t254782[] = {q2_103283, Value((y12_103265 - H6_103266)), Value(1.0), Value(H6_103266)}; invoke(t254781, NM(46), SITE(164289), t254782, uint32_t(4)); }); });
if ((axis_103263 > 5.0)) {
{
(void)({ const Value t254783 = get(G.C_30, NM(279), SITE(164290)); set(x_103252, NM(27), t254783, SITE(164291)); t254783; });
(void)({ const Value t254784 = x_103252; ({ const Value t254785[] = {add(Value((r_103282 / 1000.0)), TX(2468)), q2_103283, Value((y12_103265 + 9.0))}; invoke(t254784, NM(33), SITE(164292), t254785, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t254786 = TX(14345); set(x_103252, NM(27), t254786, SITE(164293)); t254786; });
(void)({ const Value t254787 = x_103252; ({ const Value t254788[] = {x02_103264, Value(y12_103265), Value((num(w_103256) - 12.0)), Value(1.0)}; invoke(t254787, NM(46), SITE(164294), t254788, uint32_t(4)); }); });
Value now4_103272 = f18119(get(self, NM(2268), SITE(164295))); Value was_103273 = (truthy(lengthOf(get(self, NM(1307), SITE(164297)), SITE(164298))) ? f18119(get(self, NM(1307), SITE(164296))) : Value(array()));
for (Walk t254789(listed({Value(1.0), Value(0.0)})); t254789.next();) { Value n3_103296 = t254789.now();
{
(void)f18118(({ const Value t254792 = ({ const Value t254790 = get(get(self, NM(2174), SITE(164299)), NM(0), SITE(164300)); ({ const Value t254791[] = {Value(function(w18122, "", 2, {self}, 2))}; invoke(t254790, NM(16), SITE(164301), t254791, uint32_t(1)); }); }); ({ const Value t254793[] = {Value(function(w18123, "", 1, {}, 2))}; invoke(t254792, NM(53), SITE(164302), t254793, uint32_t(1)); }); }), n3_103296, TX(14346), 1.0, x_103252, P15_103267);
if (truthy(lengthOf(was_103273, SITE(164303)))) {
(void)f18118(was_103273, n3_103296, (truthy(n3_103296) ? TX(14347) : TX(14348)), 1.0, x_103252, P15_103267);
}
(void)f18118(now4_103272, n3_103296, (truthy(n3_103296) ? get(G.C_30, NM(940), SITE(164304)) : get(G.C_30, NM(1542), SITE(164305))), 1.8, x_103252, P15_103267);
}
}
Value live3_103274 = ({ const Value t254794 = get(self, NM(553), SITE(164306)); truthy(t254794) ? t254794 : Value(less(lengthOf(now4_103272, SITE(164307)), Value(4.0), 0)); }); Value best2_103275 = ({ const Value t254798 = ({ const bool t254795 = !truthy(live3_103274); !t254795 ? Value(t254795) : get(self, NM(2083), SITE(164308)); }); truthy(t254798) ? t254798 : ({ const Value t254796 = listed({Value(0.0), Value(1.0)}); ({ const Value t254797[] = {Value(function(w18124, "", 1, {now4_103272}, 2))}; invoke(t254796, NM(16), SITE(164309), t254797, uint32_t(1)); }); }); }); Value say6_103276 = Value(function(w18126, "say6", 2, {live3_103274, t_103253, tops2_103261, best2_103275, x_103252, Y02_103255, self}, 2));
(void)({ const Value t254799[] = {Value(1.0), add(({ const Value t254800[] = {Value(0.0), add(X02_103254, Value(7.0))}; call(say6_103276, undefined, t254800, uint32_t(2)); }), Value(7.0))}; call(say6_103276, undefined, t254799, uint32_t(2)); });
(void)({ const Value t254801 = TX(9); set(x_103252, NM(31), t254801, SITE(164310)); t254801; });
(void)({ const Value t254802 = get(G.C_30, NM(279), SITE(164311)); set(x_103252, NM(27), t254802, SITE(164312)); t254802; });
(void)({ const Value t254804 = ({ const Value t254803[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t254803, uint32_t(2)); }); set(x_103252, NM(26), t254804, SITE(164313)); t254804; });
(void)({ const Value t254805 = x_103252; ({ const Value t254806[] = {(!truthy(live3_103274) ? TX(14349) : (equal(get(get(self, NM(2065), SITE(164316)), NM(57), SITE(164317)), TX(144)) ? TX(2) : (less(get(t_103253, NM(38), SITE(164315)), Value(0.0), 1) ? glue({TX(14350), get(t_103253, NM(38), SITE(164314))}) : TX(14183)))), Value((num(add(X02_103254, w_103256)) - 7.0)), add(Y02_103255, Value(15.0))}; invoke(t254805, NM(33), SITE(164318), t254806, uint32_t(3)); }); });
if (!truthy(live3_103274)) {
for (Walk t254807(listed({Value(1.0), Value(0.0)})); t254807.next();) { Value n3_103310 = t254807.now();
{
Value p_103311 = ({ Arr* t254808 = array(2); spread(t254808, element(best2_103275, n3_103310)); t254808->push(n3_103310); const Value t254808r = call(P15_103267, undefined, t254808->a, uint32_t(t254808->n)); keep(t254808); t254808r; });
(void)({ const Value t254809 = get(G.C_30, NM(39), SITE(164319)); set(x_103252, NM(27), t254809, SITE(164320)); t254809; });
(void)({ const Value t254810 = x_103252; invoke(t254810, NM(179), SITE(164321), nullptr, uint32_t(0)); });
(void)({ const Value t254811 = x_103252; ({ Arr* t254812 = array(4); spread(t254812, p_103311); t254812->push(Value(2.1)); t254812->push(Value(0.0)); t254812->push(Value(G.TAU66_4875)); const Value t254812r = invoke(t254811, NM(195), SITE(164322), t254812->a, uint32_t(t254812->n)); keep(t254812); t254812r; }); });
(void)({ const Value t254813 = x_103252; invoke(t254813, NM(181), SITE(164323), nullptr, uint32_t(0)); });
if ((H6_103266 > 26.0)) {
{
(void)({ const Value t254815 = ({ const Value t254814[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t254814, uint32_t(2)); }); set(x_103252, NM(26), t254815, SITE(164324)); t254815; });
(void)({ const Value t254816 = TX(11); set(x_103252, NM(31), t254816, SITE(164325)); t254816; });
(void)({ const Value t254817 = x_103252; ({ const Value t254818[] = {Value(toStr(element(element(best2_103275, n3_103310), 0.0))), Value(({ Value t254819 = element(p_103311, 0.0); Jmin(num(t254819), (num(add(X02_103254, w_103256)) - 16.0)); })), ({ Value t254824 = element(p_103311, 1.0); add(t254824, Value(((({ Value t254821 = element(p_103311, 1.0); less(t254821, element(({ Arr* t254820 = array(2); spread(t254820, element(best2_103275, (1.0 - num(n3_103310)))); t254820->push(Value((1.0 - num(n3_103310)))); const Value t254820r = call(P15_103267, undefined, t254820->a, uint32_t(t254820->n)); keep(t254820); t254820r; }), 1.0), 1); }) || (!truthy(n3_103310) && ({ Value t254823 = element(p_103311, 1.0); equal(t254823, element(({ Arr* t254822 = array(2); spread(t254822, element(best2_103275, 1.0)); t254822->push(Value(1.0)); const Value t254822r = call(P15_103267, undefined, t254822->a, uint32_t(t254822->n)); keep(t254822); t254822r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t254817, NM(33), SITE(164326), t254818, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_103253, NM(0), SITE(164327)), Value(200.0), 1) && less(get(t_103253, NM(1916), SITE(164328)), Value(0.0), 1))) {
{
(void)({ const Value t254825 = get(G.C_30, NM(39), SITE(164329)); set(x_103252, NM(27), t254825, SITE(164330)); t254825; });
for (Walk t254826(listed({Value(1.0), Value(0.0)})); t254826.next();) { Value n3_103312 = t254826.now();
{
(void)({ const Value t254827 = x_103252; invoke(t254827, NM(179), SITE(164331), nullptr, uint32_t(0)); });
(void)({ const Value t254828 = x_103252; ({ Arr* t254829 = array(4); spread(t254829, ({ const Value t254830[] = {get(t_103253, NM(0), SITE(164332)), (truthy(n3_103312) ? get(t_103253, NM(1), SITE(164333)) : get(t_103253, NM(1916), SITE(164334))), n3_103312}; call(P15_103267, undefined, t254830, uint32_t(3)); })); t254829->push(Value(2.0)); t254829->push(Value(0.0)); t254829->push(Value(G.TAU66_4875)); const Value t254829r = invoke(t254828, NM(195), SITE(164335), t254829->a, uint32_t(t254829->n)); keep(t254829); t254829r; }); });
(void)({ const Value t254831 = x_103252; invoke(t254831, NM(181), SITE(164336), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t254832 = TX(13); set(x_103252, NM(31), t254832, SITE(164337)); t254832; });
return undefined;
}
// pts3 153456
Value f18119(Value l_103292) { Globals& G = *now_; 
return ({ const Value t254854 = ({ const Value t254852 = ({ const Value t254851[] = {l_103292}; call(G.evened_53, undefined, t254851, uint32_t(1)); }); ({ const Value t254853[] = {Value(function(w18120, "", 2, {}, 2))}; invoke(t254852, NM(16), SITE(164346), t254853, uint32_t(1)); }); }); ({ const Value t254855[] = {Value(function(w18121, "", 1, {}, 2))}; invoke(t254854, NM(53), SITE(164347), t254855, uint32_t(1)); }); });
}
// yo 154759
Value f18259(double o_104107, Value far7_104087, double y02_104083, Value near13_104086) { 
return ((o_104107 < (-3.7)) ? add(far7_104087, Value((((o_104107 + 3.7) * (num(far7_104087) - y02_104083)) / 3.25))) : add(near13_104086, Value(((o_104107 * (num(near13_104086) - num(far7_104087))) / 3.7))));
}
// function 156052
Value w18370(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_104572 = c[0]; 
return ({ const Value t258652 = get(get(self, NM(3625), SITE(168000)), NM(1552), SITE(168001)); ({ const Value t258653[] = {TX(14290), h4_104572}; invoke(t258652, NM(199), SITE(168002), t258653, uint32_t(2)); }); });
}
// way 156084
Value w18373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104582 = c[0]; Value v_104583 = c[1]; Value was_104584 = c[2]; 
Value D10_104585 = get(self, NM(927), SITE(168005)); Value f3_104586 = get(self, NM(467), SITE(168006)); Value note2_104587 = Value(function(w18374, "note2", 2, {self}, 2));
if (truthy(({ const Value t258657 = get(D10_104585, NM(525), SITE(168007)); !truthy(t258657) ? t258657 : Value(!truthy(get(was_104584, NM(525), SITE(168008)))); }))) {
{
(void)({ const Value t258658[] = {TX(14411), Value(4.5)}; call(note2_104587, undefined, t258658, uint32_t(2)); });
(void)({ Value t258660 = get(self, NM(109), SITE(168010)); ({ const Value t258659 = get(D10_104585, NM(525), SITE(168009)); set(t258660, NM(57), t258659, SITE(168011)); t258659; }); });
(void)({ Value t258662 = get(self, NM(109), SITE(168014)); ({ const Value t258661 = get(get(f3_104586, NM(551), SITE(168012)), NM(78), SITE(168013)); set(t258662, NM(130), t258661, SITE(168015)); t258661; }); });
}
} else {
if (truthy(({ const Value t258664 = ({ const Value t258663 = get(was_104584, NM(3917), SITE(168016)); !truthy(t258663) ? t258663 : Value(!truthy(get(was_104584, NM(1022), SITE(168017)))); }); !truthy(t258664) ? t258664 : Value(!truthy(get(self, NM(964), SITE(168018)))); }))) {
{
if (truthy(({ const Value t258666 = ({ const Value t258665 = get(was_104584, NM(525), SITE(168019)); !truthy(t258665) ? t258665 : Value(!truthy(get(D10_104585, NM(525), SITE(168020)))); }); !truthy(t258666) ? t258666 : Value(!truthy(get(D10_104585, NM(390), SITE(168021)))); }))) {
(void)({ const Value t258667[] = {TX(3317), Value(2.0)}; call(note2_104587, undefined, t258667, uint32_t(2)); });
} else {
if (!truthy(get(f3_104586, NM(551), SITE(168022)))) {
(void)({ const Value t258668[] = {TX(237), Value(3.5)}; call(note2_104587, undefined, t258668, uint32_t(2)); });
} else {
if (({ Value t258669 = get(D10_104585, NM(390), SITE(168023)); !equal(t258669, get(was_104584, NM(3916), SITE(168024))); })) {
(void)({ const Value t258670[] = {(truthy(get(D10_104585, NM(390), SITE(168025))) ? TX(2502) : TX(3317)), Value((truthy(get(D10_104585, NM(390), SITE(168026))) ? 2.3 : 2.0))}; call(note2_104587, undefined, t258670, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t258672 = ({ const Value t258671 = get(was_104584, NM(525), SITE(168027)); !truthy(t258671) ? t258671 : Value(!truthy(get(D10_104585, NM(525), SITE(168028)))); }); !truthy(t258672) ? t258672 : get(D10_104585, NM(390), SITE(168029)); }))) {
(void)({ const Value t258673[] = {TX(2502), Value(2.3)}; call(note2_104587, undefined, t258673, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t258675 = ({ const Value t258674 = get(D10_104585, NM(457), SITE(168030)); !truthy(t258674) ? t258674 : Value(!truthy(get(was_104584, NM(1022), SITE(168031)))); }); !truthy(t258675) ? t258675 : Value(less(v_104583, Value(0.0), 1)); }))) {
(void)({ const Value t258676[] = {TX(942), Value(3.0)}; call(note2_104587, undefined, t258676, uint32_t(2)); });
}
return undefined;
}
// laid 156290
Value w18394(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_104683 = c.fn->held_()[0];  Value c2_104758 = c[0]; Value at15_104759 = c[1]; Value tone3_104760 = c[2]; Value w2_104761 = c[3]; 
double h5_104762 = (num(lengthOf(element(G.ART_1559, i_104683), SITE(169192))) / 2.0);
(void)({ const Value t259528 = get(self, NM(2065), SITE(169193)); ({ const Value t259529[] = {c2_104758, Value(function(w18395, "", 2, {at15_104759, Value(h5_104762)}, 2)), tone3_104760, w2_104761}; invoke(t259528, NM(1439), SITE(169194), t259529, uint32_t(4)); }); });
return undefined;
}
// bars5 157042
Value w18473(const Call& c) { (void)c;     Value n3_105105 = c[0]; 
return glue({TX(14501), ({ const Value t260072 = ({ const Value t260070 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t260071[] = {Value(function(w18474, "", 1, {n3_105105}, 2))}; invoke(t260070, NM(16), SITE(169599), t260071, uint32_t(1)); }); }); ({ const Value t260073[] = {TX(2)}; invoke(t260072, NM(17), SITE(169600), t260073, uint32_t(1)); }); }), TX(4946)});
}
// function 157067
Value w18478(const Call& c) { Globals& G = *now_; (void)c;     const Value t260170 = listOf(c[0]); Value n3_105118 = element(t260170, 0.0); Value w_105119 = element(t260170, 1.0); 
return ({ const Value t260171[] = {n3_105118, w_105119}; call(G.pic2_4969, undefined, t260171, uint32_t(2)); });
}
// down5 157084
Value w18488(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_105112 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_105129 = c[0]; 
if (truthy(f3_105112->v)) {
return undefined;
}
(void)(f3_105112->v = made(SHAPE(2514), {get(e_105129, NM(2424), SITE(169681)), get(e_105129, NM(2419), SITE(169682)), get(e_105129, NM(2420), SITE(169683)), get(self, NM(54), SITE(169684)), Value(false), Value(0.0), get(e_105129, NM(2419), SITE(169685)), ({ const Value t260186 = global(NM(1071), SITE(169686)); invoke(t260186, NM(979), SITE(169687), nullptr, uint32_t(0)); })}));
(void)({ const bool t260187 = false; set(self, NM(3714), Value(t260187), SITE(169688)); t260187; });
return undefined;
}
// poll 157670
Value w18546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_105378 = c[0]; 
Value p_105379 = ({ const Value t260830 = self; invoke(t260830, NM(380), SITE(170277), nullptr, uint32_t(0)); });
if (!truthy(p_105379)) {
{
if (truthy(get(self, NM(131), SITE(170278)))) {
{
(void)({ const bool t260831 = false; set(self, NM(131), Value(t260831), SITE(170279)); t260831; });
(void)({ const Value t260832 = self; invoke(t260832, NM(3962), SITE(170280), nullptr, uint32_t(0)); });
(void)({ const Value t260833 = get(self, NM(202), SITE(170281)); ({ const Value t260834[] = {Value(false)}; invoke(t260833, NM(1164), SITE(170282), t260834, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(131), SITE(170283))) || ({ Value t260835 = get(p_105379, NM(50), SITE(170284)); !equal(t260835, get(self, NM(50), SITE(170285))); }))) {
{
(void)({ const Value t260836 = get(p_105379, NM(50), SITE(170286)); set(self, NM(50), t260836, SITE(170287)); t260836; });
(void)({ const bool t260837 = true; set(self, NM(131), Value(t260837), SITE(170288)); t260837; });
(void)({ const bool t260838 = equal(get(p_105379, NM(3963), SITE(170289)), TX(14623)); set(self, NM(2509), Value(t260838), SITE(170290)); t260838; });
(void)({ const Value t260839 = Value(object()); set(self, NM(486), t260839, SITE(170291)); t260839; });
(void)({ const Value t260840 = get(p_105379, NM(3961), SITE(170292)); ({ const Value t260841[] = {Value(function(w18547, "", 2, {self}, 2))}; invoke(t260840, NM(21), SITE(170293), t260841, uint32_t(1)); }); });
(void)({ const Value t260842 = Value(object()); set(self, NM(1236), t260842, SITE(170294)); t260842; });
(void)({ const Value t260845 = ({ const Value t260843 = get(p_105379, NM(2521), SITE(170295)); ({ const Value t260844[] = {Value(function(w18548, "", 1, {}, 2))}; invoke(t260843, NM(16), SITE(170296), t260844, uint32_t(1)); }); }); set(self, NM(3964), t260845, SITE(170297)); t260845; });
(void)({ const Value t260846 = get(self, NM(202), SITE(170298)); ({ const Value t260847[] = {Value(true)}; invoke(t260846, NM(1164), SITE(170299), t260847, uint32_t(1)); }); });
}
}
Value now4_105380 = Value(object()); Value side7_105381 = Value(function(w18549, "side7", 1, {p_105379}, 2)); Value code_105382 = Value(function(w18550, "code", 1, {side7_105381, p_105379, self}, 2));
if (truthy(get(self, NM(894), SITE(170300)))) {
{
(void)({ const Value t260849 = self; Value t260848 = get(t260849, NM(118), SITE(170301)); if (!truthy(t260848)) { t260848 = made(SHAPE(2518), {({ const Value t260850 = get(p_105379, NM(2521), SITE(170303)); ({ const Value t260851[] = {Value(function(w18552, "", 1, {}, 2))}; invoke(t260850, NM(16), SITE(170304), t260851, uint32_t(1)); }); }), ({ Arr* t260852 = array(1); spread(t260852, get(p_105379, NM(3961), SITE(170305))); Value{t260852}; })}); set(t260849, NM(118), t260848, SITE(170302)); } t260848; });
Box* hit2_105390 = box(null);
(void)({ const Value t260853 = get(p_105379, NM(2521), SITE(170306)); ({ const Value t260854[] = {Value(function(w18553, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_105390), 0), self}, 2))}; invoke(t260853, NM(21), SITE(170307), t260854, uint32_t(1)); }); });
(void)({ const Value t260855 = get(p_105379, NM(3961), SITE(170308)); ({ const Value t260856[] = {Value(function(w18554, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_105390), 0), self}, 2))}; invoke(t260855, NM(21), SITE(170309), t260856, uint32_t(1)); }); });
if (truthy(hit2_105390->v)) {
{
Value f3_105396 = get(self, NM(894), SITE(170310));
(void)({ const Value t260857 = null; set(self, NM(894), t260857, SITE(170311)); t260857; });
(void)({ const bool t260858 = true; set(self, NM(529), Value(t260858), SITE(170312)); t260858; });
(void)({ const Value t260859[] = {hit2_105390->v}; call(f3_105396, undefined, t260859, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(202), SITE(170313)), NM(224), SITE(170314)))) {
{
Value l_105397 = ({ const Value t260864 = ({ const Value t260862 = ({ const Value t260860 = get(p_105379, NM(2521), SITE(170315)); ({ const Value t260861[] = {Value(function(w18555, "", 2, {}, 2))}; invoke(t260860, NM(16), SITE(170316), t260861, uint32_t(1)); }); }); ({ const Value t260863[] = {Value(function(w18556, "", 1, {}, 2))}; invoke(t260862, NM(53), SITE(170317), t260863, uint32_t(1)); }); }); invoke(t260864, NM(17), SITE(170318), nullptr, uint32_t(0)); });
if (!equal(l_105397, get(self, NM(224), SITE(170319)))) {
{
(void)({ const Value t260865 = l_105397; set(self, NM(224), t260865, SITE(170320)); t260865; });
(void)({ const Value t260866 = get(self, NM(202), SITE(170321)); ({ const Value t260867[] = {(truthy(l_105397) ? ({ const Value t260868 = l_105397; ({ const Value t260869[] = {TX(1)}; invoke(t260868, NM(20), SITE(170322), t260869, uint32_t(1)); }); }) : Value(array()))}; invoke(t260866, NM(224), SITE(170323), t260867, uint32_t(1)); }); });
}
}
}
}
Value any2_105383 = ({ const Value t260870 = get(p_105379, NM(2521), SITE(170324)); ({ const Value t260871[] = {Value(function(w18557, "", 1, {}, 2))}; invoke(t260870, NM(56), SITE(170325), t260871, uint32_t(1)); }); });
if (truthy(get(self, NM(529), SITE(170326)))) {
{
if (truthy(any2_105383)) {
return undefined;
}
(void)({ const bool t260872 = false; set(self, NM(529), Value(t260872), SITE(170327)); t260872; });
}
}
if (truthy(({ const Value t260873 = get(self, NM(202), SITE(170328)); invoke(t260873, NM(2449), SITE(170329), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3965), SITE(170330)))) {
{
(void)({ const bool t260874 = true; set(self, NM(3965), Value(t260874), SITE(170331)); t260874; });
(void)({ const Value t260875 = self; invoke(t260875, NM(3962), SITE(170332), nullptr, uint32_t(0)); });
(void)({ const Value t260876 = any2_105383; set(self, NM(529), t260876, SITE(170333)); t260876; });
if (truthy(any2_105383)) {
return undefined;
}
}
}
(void)({ const Value t260877 = self; ({ const Value t260878[] = {p_105379, dt_105378}; invoke(t260877, NM(2449), SITE(170334), t260878, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3965), SITE(170335)))) {
{
(void)({ const bool t260879 = false; set(self, NM(3965), Value(t260879), SITE(170336)); t260879; });
(void)({ const Value t260880 = Value(object()); set(self, NM(1236), t260880, SITE(170337)); t260880; });
(void)({ const Value t260881 = any2_105383; set(self, NM(529), t260881, SITE(170338)); t260881; });
if (truthy(any2_105383)) {
return undefined;
}
}
}
for (Walk t260882(listed({TX(4894), TX(4972)})); t260882.next();) { Value n3_105402 = t260882.now();
{
Value v_105403 = ({ const Value t260883 = self; ({ const Value t260884[] = {p_105379, n3_105402, dt_105378}; invoke(t260883, NM(3966), SITE(170339), t260884, uint32_t(3)); }); });
if (((std::fabs((num(v_105403) - num(({ const Value t260885 = element(get(self, NM(187), SITE(170340)), n3_105402); truthy(t260885) ? t260885 : Value(0.0); })))) > 0.004) || (!equal(v_105403, element(get(self, NM(187), SITE(170341)), n3_105402)) && (equal(v_105403, Value(0.0)) || equal(v_105403, Value(1.0)))))) {
{
(void)({ const Value t260886 = v_105403; put(get(self, NM(187), SITE(170342)), n3_105402, t260886); t260886; });
(void)({ const Value t260887 = get(self, NM(202), SITE(170343)); ({ const Value t260888[] = {n3_105402, v_105403}; invoke(t260887, NM(588), SITE(170344), t260888, uint32_t(2)); }); });
}
}
}
}
{
Value v_105404 = ({ const Value t260889[] = {Value(((num(({ const Value t260890 = global(NM(14), SITE(170345)); ({ Arr* t260891 = array(2); t260891->push(Value(0.0)); spread(t260891, ({ const Value t260895 = ({ const Value t260893 = ({ const Value t260892[] = {get(get(self, NM(16), SITE(170346)), NM(593), SITE(170347))}; call(G.codes_4975, undefined, t260892, uint32_t(1)); }); ({ const Value t260894[] = {side7_105381}; invoke(t260893, NM(53), SITE(170348), t260894, uint32_t(1)); }); }); ({ const Value t260896[] = {Value(function(w18558, "", 1, {p_105379, self}, 2))}; invoke(t260895, NM(16), SITE(170349), t260896, uint32_t(1)); }); })); const Value t260891r = invoke(t260890, NM(250), SITE(170350), t260891->a, uint32_t(t260891->n)); keep(t260891); t260891r; }); })) - 0.12) / 0.8))}; call(G.clamp29_4984, undefined, t260889, uint32_t(1)); });
if (((std::fabs((num(v_105404) - num(({ const Value t260897 = get(get(self, NM(187), SITE(170351)), NM(593), SITE(170352)); truthy(t260897) ? t260897 : Value(0.0); })))) > 0.02) || (!equal(v_105404, ({ const Value t260898 = get(get(self, NM(187), SITE(170353)), NM(593), SITE(170354)); truthy(t260898) ? t260898 : Value(0.0); })) && (equal(v_105404, Value(0.0)) || equal(v_105404, Value(1.0)))))) {
{
(void)({ const Value t260899 = v_105404; set(get(self, NM(187), SITE(170355)), NM(593), t260899, SITE(170356)); t260899; });
(void)({ const Value t260900 = get(self, NM(202), SITE(170357)); ({ const Value t260901[] = {TX(4701), v_105404}; invoke(t260900, NM(588), SITE(170358), t260901, uint32_t(2)); }); });
}
}
}
{
Value r_105406 = ({ const Value t260902 = self; ({ const Value t260903[] = {p_105379, get(get(self, NM(16), SITE(170359)), NM(1996), SITE(170360))}; invoke(t260902, NM(1664), SITE(170361), t260903, uint32_t(2)); }); }); Value v_105407 = (less(r_105406, Value(0.97), 1) ? Value(1.0) : ({ const Value t260904[] = {({ const Value t260905[] = {Value(((num(r_105406) - 0.06) / 0.9))}; call(G.clamp29_4984, undefined, t260905, uint32_t(1)); })}; call(G.clutch2_4982, undefined, t260904, uint32_t(1)); }));
if (((std::fabs((num(v_105407) - num(({ const Value t260906 = get(get(self, NM(187), SITE(170362)), NM(1996), SITE(170363)); truthy(t260906) ? t260906 : Value(0.0); })))) > 0.008) || (!equal(v_105407, ({ const Value t260907 = get(get(self, NM(187), SITE(170364)), NM(1996), SITE(170365)); truthy(t260907) ? t260907 : Value(0.0); })) && (equal(v_105407, Value(0.0)) || equal(v_105407, Value(1.0)))))) {
{
(void)({ const Value t260908 = v_105407; set(get(self, NM(187), SITE(170366)), NM(1996), t260908, SITE(170367)); t260908; });
(void)({ const Value t260909 = get(self, NM(202), SITE(170368)); ({ const Value t260910[] = {TX(2812), v_105407}; invoke(t260909, NM(588), SITE(170369), t260910, uint32_t(2)); }); });
}
}
}
for (Keys t260911(get(self, NM(16), SITE(170370))); t260911.next();) { Value a2_105408 = t260911.now();
if ((((!equal(a2_105408, TX(4894)) && !equal(a2_105408, TX(4972))) && !equal(a2_105408, TX(4701))) && !equal(a2_105408, TX(2812)))) {
{
(void)({ const Value t260913 = ({ const Value t260912[] = {element(get(self, NM(16), SITE(170371)), a2_105408)}; call(code_105382, undefined, t260912, uint32_t(1)); }); put(now4_105380, a2_105408, t260913); t260913; });
if (truthy(({ const Value t260914 = element(now4_105380, a2_105408); !truthy(t260914) ? t260914 : Value(!truthy(element(get(self, NM(1236), SITE(170372)), a2_105408))); }))) {
(void)({ Value t260916; t260916 = ({ const Value t260917 = element(get(get(self, NM(202), SITE(170373)), NM(2053), SITE(170374)), a2_105408); if (t260917.none()) goto L260915; const Value t260918 = get(t260917, NM(807), SITE(170375)); if (t260918.none()) goto L260915; call(t260918, t260917, nullptr, uint32_t(0)); }); L260915: t260916; });
}
if (truthy(({ const bool t260919 = !truthy(element(now4_105380, a2_105408)); !t260919 ? Value(t260919) : element(get(self, NM(1236), SITE(170376)), a2_105408); }))) {
(void)({ Value t260921; t260921 = ({ const Value t260922 = element(get(get(self, NM(202), SITE(170377)), NM(2053), SITE(170378)), a2_105408); if (t260922.none()) goto L260920; const Value t260923 = get(t260922, NM(679), SITE(170379)); if (t260923.none()) goto L260920; call(t260923, t260922, nullptr, uint32_t(0)); }); L260920: t260921; });
}
}
}
}
(void)({ const Value t260924 = now4_105380; set(self, NM(1236), t260924, SITE(170380)); t260924; });
return undefined;
}
// function 157689
Value w18548(const Call& c) { (void)c;     Value b_105386 = c[0]; 
return get(b_105386, NM(3917), SITE(170382));
}
// lines 158696
Value w18629(const Call& c) { (void)c;      
return listed({listed({TX(1493), TX(14771)}), listed({TX(2), TX(14772)}), listed({TX(3248), TX(14773), TX(14774)}), listed({TX(1493), TX(2290)}), listed({TX(2538), TX(14775), TX(14776)}), listed({TX(3248), TX(14777), TX(14774)}), listed({TX(2), TX(14778)}), listed({TX(3248), TX(14779), TX(6504)}), listed({TX(3248), TX(14780), TX(6504)}), listed({TX(2538), TX(14781), TX(14638)}), listed({TX(3248), TX(14782), TX(14783)}), listed({TX(3248), TX(14784), TX(14785)})});
}
// ask 158710
Value w18630(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14786), TX(14787), TX(14788)}), listed({TX(2866), TX(14789), TX(14790)})})});
}
// none 159061
Value w18747(const Call& c) { (void)c;     Value x_105629 = c[0]; 
(void)({ const double t261276 = 1.0; set(get(x_105629, NM(201), SITE(170742)), NM(2081), Value(t261276), SITE(170743)); t261276; });
return TX(15231);
}
// tease 159286
Value w18798(const Call& c) { (void)c;      
return TX(15452);
}
// function 159454
Value w18857(const Call& c) { Globals& G = *now_; (void)c;     Value x_105741 = c[0]; 
return ({ const Value t261373 = ({ const Value t261371[] = {x_105741}; call(G.open8_5017, undefined, t261371, uint32_t(1)); }); truthy(t261373) ? t261373 : ({ const Value t261372[] = {x_105741}; call(G.night9_5018, undefined, t261372, uint32_t(1)); }); });
}
// function 159463
Value w18867(const Call& c) { (void)c;     Value x_105751 = c[0]; 
return Value(!truthy(({ Value t261380; t261380 = ({ const Value t261381 = get(x_105751, NM(201), SITE(170981)); if (t261381.none()) goto L261379; get(t261381, NM(2078), SITE(170982)); }); L261379: t261380; })));
}
// r2 159685
Value w18873(const Call& c) { (void)c;     Value x_105763 = c[0]; 
return Value((Jround((num(x_105763) * 100.0)) / 100.0));
}
// sec5 159690
Value w18879(const Call& c) { (void)c;     Value v_105770 = c[0]; Value t261405 = c[1]; if (t261405.undef()) t261405 = Value(2.0); Value d_105771 = t261405; 
return ({ const Value t261406 = v_105770; ({ const Value t261407[] = {d_105771}; invoke(t261406, NM(194), SITE(170994), t261407, uint32_t(1)); }); });
}
// hit 159701
Value w18884(const Call& c) { (void)c;     Value s2_105779 = c[0]; Value p_105780 = c[1]; 
return Value(less(Value(f5321(s2_105779)), p_105780, 0));
}
// cap3 159914
Value w18917(const Call& c) { (void)c;     Value t_105847 = c[0]; 
return (truthy(t_105847) ? ({ Value t261513 = ({ const Value t261510 = element(t_105847, 0.0); invoke(t261510, NM(1598), SITE(171040), nullptr, uint32_t(0)); }); add(t261513, ({ const Value t261511 = t_105847; ({ const Value t261512[] = {Value(1.0)}; invoke(t261511, NM(231), SITE(171041), t261512, uint32_t(1)); }); })); }) : t_105847);
}
// function 160452
Value w19020(const Call& c) { (void)c;     Value q2_106040 = c[0]; 
return Value(equal(get(q2_106040, NM(163), SITE(171302)), TX(1387)));
}
// ok 160624
Value w19057(const Call& c) { (void)c;      
return Value(true);
}
// rescue 161157
Value w19188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106324 = c[0]; 
(void)({ const Value t262739[] = {s2_106324}; call(G.free2_5216, undefined, t262739, uint32_t(1)); });
(void)({ const Value t262740[] = {Value(less(get(s2_106324, NM(1963), SITE(171918)), Value(0.0), 0)), TX(15798)}; call(G.need2_5215, undefined, t262740, uint32_t(2)); });
double v_106325 = ((-num(get(s2_106324, NM(1963), SITE(171919)))) + 500.0);
(void)({ const Value t262746 = ({ Obj* t262741 = object(3); copyInto(t262741, get(s2_106324, NM(2036), SITE(171920))); t262741->put(NM(12), add(({ const Value t262745 = ({ Value t262743; t262743 = ({ const Value t262744 = get(s2_106324, NM(2036), SITE(171921)); if (t262744.none()) goto L262742; get(t262744, NM(12), SITE(171922)); }); L262742: t262743; }); truthy(t262745) ? t262745 : Value(0.0); }), Value(Jround((v_106325 * 1.12))))); t262741->put(NM(1236), Value(v_106325)); Value{t262741}; }); set(s2_106324, NM(2036), t262746, SITE(171923)); t262746; });
(void)f5333(s2_106324, Value(v_106325), TX(3106));
(void)({ const Value t262747[] = {s2_106324, glue({({ const Value t262748[] = {Value(v_106325)}; call(G.money_5028, undefined, t262748, uint32_t(1)); }), TX(15799)}), TX(2837)}; call(G.note_5105, undefined, t262747, uint32_t(3)); });
return undefined;
}
// nosponsor 161199
Value w19195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106337 = c[0]; 
(void)({ const Value t262803[] = {s2_106337}; call(G.free2_5216, undefined, t262803, uint32_t(1)); });
(void)({ const Value t262804 = Value(array()); set(s2_106337, NM(2004), t262804, SITE(171971)); t262804; });
return undefined;
}
// scenelater 161215
Value w19198(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106344 = c[0]; Value id_106345 = c[1]; 
(void)({ const Value t262819[] = {s2_106344}; call(G.free2_5216, undefined, t262819, uint32_t(1)); });
if (truthy(get(s2_106344, NM(2060), SITE(171982)))) {
(void)({ const Value t262820 = id_106345; set(get(s2_106344, NM(2060), SITE(171983)), NM(2023), t262820, SITE(171984)); t262820; });
}
return undefined;
}
// guestFor 161684
Value w19261(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106486 = c[0]; 
Value l_106487 = ({ Arr* t263353 = array(4); t263353->push(Value(23.0)); t263353->push(Value(5.0)); t263353->push(Value(8.0)); spread(t263353, ({ const Value t263357 = ({ Arr* t263354 = array(2); spread(t263354, ({ const Value t263355 = G.GROUPC_5243; ({ const Value t263356[] = {Value(1.0)}; invoke(t263355, NM(231), SITE(172444), t263356, uint32_t(1)); }); })); t263354->push(Value(44.0)); Value{t263354}; }); ({ const Value t263358[] = {Value(function(w19262, "", 1, {}, 2))}; invoke(t263357, NM(53), SITE(172445), t263358, uint32_t(1)); }); })); Value{t263353}; });
return ({ const Value t263362 = element(l_106487, double(i32(({ Value t263361 = ({ Value t263360 = ({ Value t263359 = get(s2_106486, NM(136), SITE(172446)); add(t263359, Value((num(get(s2_106486, NM(421), SITE(172447))) * 2.0))); }); add(t263360, Value((less(get(s2_106486, NM(1978), SITE(172448)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t263361), num(lengthOf(l_106487, SITE(172449)))); })) | i32(0.0))); !t263362.none() ? t263362 : Value(23.0); });
}
// homeSum 162237
Value w19278(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106526 = c[0]; 
Value z_106527 = ({ const Value t263427[] = {s2_106526}; call(global(NM(2051), SITE(172505)), undefined, t263427, uint32_t(1)); });
(void)({ const Value t263428 = Value(array()); set(z_106527, NM(2123), t263428, SITE(172506)); t263428; });
(void)({ const Value t263429 = G.A2_5219; ({ const Value t263430[] = {z_106527}; invoke(t263429, NM(475), SITE(172507), t263430, uint32_t(1)); }); });
return ({ Obj* t263431 = object(2); copyInto(t263431, ({ const Value t263432[] = {Value(({ Value t263433 = get(z_106527, NM(1963), SITE(172508)); (num(t263433) - num(get(s2_106526, NM(1963), SITE(172509)))); }))}; call(G.net3_5229, undefined, t263432, uint32_t(1)); })); t263431->put(NM(506), ({ const Value t263434[] = {get(z_106527, NM(2123), SITE(172510))}; call(G.movesText_5108, undefined, t263434, uint32_t(1)); })); Value{t263431}; });
}
// function 162784
Value w19345(const Call& c) { Globals& G = *now_; (void)c;     Value c3_106686 = c[0]; 
return ({ const Value t264147[] = {get(c3_106686, NM(140), SITE(173269))}; call(G.roadable_5115, undefined, t264147, uint32_t(1)); });
}
// function 162804
Value w19373(const Call& c) { (void)c;     Value x_106727 = c[0]; Value y_106728 = c[1]; 
return Value(({ double t264265 = f5337(y_106728); (t264265 - f5337(x_106727)); }));
}
// function 163012
Value w19482(const Call& c) { (void)c;     Value l_106923 = c[0]; 
return get(l_106923, NM(50), SITE(174197));
}
// drawing 163945
Value w19583(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_5341;
}
// sheet10 164054
Value f19595(Value a2_107206, Value b_107207, Value c2_107208, Value d_107209, Value main_107210, Value u_107211, Value paper2_107198, Value p_107204) { 
if (!truthy(paper2_107198)) {
{
(void)({ const Value t265914 = p_107204; ({ const Value t265915[] = {a2_107206, b_107207, Value((num(c2_107208) - num(a2_107206))), Value((num(d_107209) - num(b_107207))), TX(16487), Value(0.0)}; invoke(t265914, NM(157), SITE(175247), t265915, uint32_t(6)); }); });
{ Value y_107212 = add(b_107207, Value(0.09));
for (; less(y_107212, d_107209, 0); (void)(y_107212 = add(y_107212, Value(0.13)))) {
(void)({ const Value t265917 = p_107204; ({ const Value t265918[] = {listed({listed({a2_107206, y_107212}), listed({c2_107208, add(y_107212, Value(0.015))})}), TX(16491), Value(0.006)}; invoke(t265917, NM(203), SITE(175248), t265918, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t265919 = p_107204; ({ const Value t265920[] = {a2_107206, b_107207, Value((num(c2_107208) - num(a2_107206))), Value((num(d_107209) - num(b_107207))), (truthy(double(i32(num(u_107211)) & i32(1.0))) ? TX(16492) : TX(16486)), Value(0.0)}; invoke(t265919, NM(157), SITE(175249), t265920, uint32_t(6)); }); });
{ double y_107213 = (num(d_107209) - 0.05);
for (; less(Value(y_107213), b_107207, 1); (void)(y_107213 = (y_107213 - 0.034))) {
{ Value q2_107214 = add(a2_107206, Value(0.03));
for (; less(q2_107214, c2_107208, 0); (void)(q2_107214 = add(q2_107214, Value(0.15)))) {
if ((((!truthy(main_107210) || ({ double t265923 = y_107213; (t265923 < (num(element(main_107210, 1.0)) - 0.02)); })) || ({ double t265924 = y_107213; less(Value(t265924), add(element(main_107210, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t265925 = add(q2_107214, Value(0.06)); (num(t265925) - num(element(main_107210, 0.0))); })) > 0.36))) {
(void)({ const Value t265926 = p_107204; ({ const Value t265927[] = {listed({listed({q2_107214, Value(y_107213)}), listed({add(q2_107214, Value(0.12)), Value(y_107213)})}), TX(16493), Value(0.009)}; invoke(t265926, NM(203), SITE(175250), t265927, uint32_t(3)); }); });
}
} }
} }
{ Value q2_107215 = add(a2_107206, Value(0.5));
for (; less(q2_107215, c2_107208, 0); (void)(q2_107215 = add(q2_107215, Value(0.5)))) {
(void)({ const Value t265929 = p_107204; ({ const Value t265930[] = {listed({listed({q2_107215, b_107207}), listed({add(q2_107215, Value(0.02)), d_107209})}), TX(16494), Value(0.008)}; invoke(t265929, NM(203), SITE(175251), t265930, uint32_t(3)); }); });
} }
if (truthy(main_107210)) {
{
(void)({ const Value t265931 = p_107204; ({ const Value t265932[] = {Value((num(element(main_107210, 0.0)) - 0.34)), Value((num(element(main_107210, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16486), Value(0.0)}; invoke(t265931, NM(157), SITE(175252), t265932, uint32_t(6)); }); });
(void)({ const Value t265933 = p_107204; ({ const Value t265934[] = {TX(16495), element(main_107210, 0.0), add(element(main_107210, 1.0), Value(0.092)), Value(0.086), TX(7248)}; invoke(t265933, NM(152), SITE(175253), t265934, uint32_t(5)); }); });
(void)({ const Value t265935 = p_107204; ({ const Value t265936[] = {TX(16496), element(main_107210, 0.0), add(element(main_107210, 1.0), Value(0.012)), Value(0.086), TX(7248)}; invoke(t265935, NM(152), SITE(175254), t265936, uint32_t(5)); }); });
}
}
return undefined;
}
// function 164079
Value w19598(const Call& c) { (void)c;     Value q2_107227 = c[0]; 
return Value((num(q2_107227) / 100.0));
}
// function 164375
Value w19625(const Call& c) { (void)c;     Value c2_107310 = c[0]; 
return ({ const Value t266154 = c2_107310; ({ const Value t266155[] = {TX(3986), Value(function(w19626, "", 1, {c2_107310}, 2))}; invoke(t266154, NM(2285), SITE(175455), t266155, uint32_t(2)); }); });
}
// tugs 164465
Value w19643(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107354 = c[0]; Value b_107355 = c[1]; 
Value l_107356 = Value(array());
{ double q2_107357 = (M_PI / 14.0);
for (; ({ double t266229 = q2_107357; (t266229 < (num(b_107355) - 0.3)); }); (void)(q2_107357 = ({ double t266227 = q2_107357; (t266227 + (G.TAU29_1736 / 7.0)); }))) {
if (less(Value(q2_107357), a2_107354, 3)) {
(void)({ const Value t266230 = l_107356; ({ const Value t266231[] = {Value(q2_107357)}; invoke(t266230, NM(2), SITE(175534), t266231, uint32_t(1)); }); });
}
} }
return l_107356;
}
// cue 164471
Value w19646(const Call& c) { (void)c;     Value l_107362 = c[0]; Value k_107363 = c[1]; Value t266236 = c[2]; if (t266236.undef()) t266236 = Value(0.0); Value dB_107364 = t266236; Value t266237 = c[3]; if (t266237.undef()) t266237 = Value(0.5); Value at15_107365 = t266237; 
return ({ const Value t266238 = l_107362; ({ const Value t266239[] = {Value(function(w19647, "", 1, {k_107363, dB_107364, at15_107365}, 2))}; invoke(t266238, NM(16), SITE(175538), t266239, uint32_t(1)); }); });
}
// function 165625
Value w19816(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107753 = c[0]; 
const Value t267182 = c2_107753; needObject(t267182); Value P15_107754 = get(t267182, NM(677), SITE(176206)); Value w_107755 = ({ const Value t267183[] = {TX(2968), get(P15_107754, NM(475), SITE(176207))}; construct(G.Way2_5353, t267183, uint32_t(2)); });
(void)({ const Value t267186 = ({ const Value t267184 = w_107755; ({ const Value t267185[] = {Value((-1.0))}; invoke(t267184, NM(688), SITE(176208), t267185, uint32_t(1)); }); }); ({ const Value t267187[] = {TX(212), Value(4.6), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t267186, NM(962), SITE(176209), t267187, uint32_t(3)); }); });
Value t0_107756 = get(w_107755, NM(152), SITE(176210));
(void)({ const Value t267194 = ({ const Value t267192 = ({ const Value t267190 = ({ const Value t267188 = w_107755; ({ const Value t267189[] = {TX(1030), Value(2.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.3)})})}; invoke(t267188, NM(962), SITE(176211), t267189, uint32_t(3)); }); }); ({ const Value t267191[] = {TX(212), Value(1.8), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t267190, NM(962), SITE(176212), t267191, uint32_t(3)); }); }); ({ const Value t267193[] = {TX(910), Value(1.4)}; invoke(t267192, NM(962), SITE(176213), t267193, uint32_t(2)); }); }); invoke(t267194, NM(76), SITE(176214), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_107755, NM(152), SITE(176215)), listed({listed({add(t0_107756, Value(0.7)), TX(2968), TX(16641)})}), listed({listed({Value(0.4), TX(4021), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_107756, Value(2.8)), TX(4021), Value(0.0), Value(0.1), add(t0_107756, Value(4.2))})}), Value(function(w19817, "at", 1, {w_107755, t0_107756, P15_107754}, 2))});
}
// function 165683
Value w19835(const Call& c) { (void)c;     Value q2_107796 = c[0]; 
return listed({q2_107796, TX(2714), Value(0.0), Value(0.2)});
}
// under11 166444
Value w19959(const Call& c) { (void)c;     Value p_107996 = c[0]; 
return ({ const Value t267895 = listed({listed({Value(0.5), TX(4149), TX(16722)}), listed({Value(0.72), TX(16723), TX(16724)}), listed({Value(0.94), TX(4253), TX(16725)})}); ({ const Value t267896[] = {Value(function(w19960, "", 2, {p_107996}, 2))}; invoke(t267895, NM(21), SITE(176761), t267896, uint32_t(1)); }); });
}
// function 167577
Value w20114(const Call& c) { Globals& G = *now_; (void)c;   const double u_108371 = num(c.fn->held_()[0]);  Value p_108373 = c[0]; 
(void)({ const Value t269066 = p_108373; ({ const Value t269067[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16869), G.INK14_5511, Value(0.004)}; invoke(t269066, NM(246), SITE(177540), t269067, uint32_t(7)); }); });
(void)({ const Value t269068 = p_108373; ({ const Value t269069[] = {Value(0.035), Value(0.045), Value(0.014), TX(16870), G.INK14_5511, Value(0.003)}; invoke(t269068, NM(142), SITE(177541), t269069, uint32_t(6)); }); });
(void)({ const Value t269070 = p_108373; ({ const Value t269071[] = {TX(16871), Value(0.0), TX(16872), Value(0.006)}; invoke(t269070, NM(247), SITE(177542), t269071, uint32_t(4)); }); });
(void)({ const Value t269072 = p_108373; ({ const Value t269073[] = {Value(0.05), Value(0.03), Value(0.004), TX(16873), Value(0.0)}; invoke(t269072, NM(142), SITE(177543), t269073, uint32_t(5)); }); });
if (truthy(({ const Value t269074[] = {Value(u_108371), Value(3.0), Value(5.5)}; call(G.on6_5513, undefined, t269074, uint32_t(3)); }))) {
(void)({ const Value t269075 = p_108373; ({ const Value t269076[] = {Value(0.05), Value(0.03), Value(function(w20115, "", 1, {}, 2))}; invoke(t269075, NM(457), SITE(177544), t269076, uint32_t(3)); }); });
}
return undefined;
}
// function 167588
Value w20117(const Call& c) { (void)c;   const Value u_108377 = c.fn->held_()[0];  Value p_108378 = c[0]; 
return ({ const Value t269090 = p_108378; ({ const Value t269091[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16874), Value((0.5 * std::sin((num(u_108377) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t269090, NM(142), SITE(177557), t269091, uint32_t(5)); }); });
}
// function 167911
Value w20183(const Call& c) { (void)c;     Value p3_108565 = c[0]; 
return f5912(p3_108565, made(SHAPE(2692), {Value(0.0)}));
}
// hazyAt 168090
Value w20197(const Call& c) { Globals& G = *now_; (void)c;     Value x_108604 = c[0]; Value V4_108605 = c[1]; Value G17_108606 = c[2]; Value i_108607 = c[3]; Value t_108608 = c[4]; Value dx_108609 = c[5]; Value col_108610 = c[6]; Value a2_108611 = c[7]; 
return ({ const Value t269617[] = {x_108604, ({ Obj* t269618 = object(2); copyInto(t269618, V4_108605); t269618->put(NM(113), Value(function(w20198, "X", 1, {V4_108605, dx_108609}, 2))); Value{t269618}; }), G17_108606, i_108607, t_108608, Value(6.0), col_108610, a2_108611}; call(G.hazy_5528, undefined, t269617, uint32_t(8)); });
}
// at 169471
Value w20301(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108889 = c.fn->held_()[0]; const Value x_108888 = c.fn->held_()[1]; const Value G17_108887 = c.fn->held_()[2]; const Value t0_108890 = c.fn->held_()[3];  Value t_108891 = c[0]; 
Value m3_108892 = ({ const Value t270116 = w_108889; ({ const Value t270117[] = {t_108891}; invoke(t270116, NM(54), SITE(178246), t270117, uint32_t(1)); }); });
if (equal(get(m3_108892, NM(143), SITE(178247)), TX(785))) {
(void)({ double t270119 = (num(x_108888) - 0.42); f5675(m3_108892, Value(t270119), Value(({ double t270118 = Jmin(1.25, (num(get(G17_108887, NM(454), SITE(178248))) * 0.72)); (t270118 + (0.06 * std::sin((num(t_108891) * 5.0)))); })), undefined); });
}
return made(SHAPE(2667), {m3_108892, (truthy(({ const Value t270120[] = {t_108891, add(t0_108890, Value(3.2)), add(t0_108890, Value(4.0))}; call(G.on9_5598, undefined, t270120, uint32_t(3)); })) ? listed({Value(function(w20302, "", 1, {t_108891, t0_108890, x_108888, G17_108887}, 2))}) : Value(array()))});
}
// function 170718
Value w20503(const Call& c) { (void)c;      
return Value(0.02);
}
// function 171019
Value w20552(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109603 = c.fn->held_()[0];  Value p3_109621 = c[0]; 
return ({ const Value t272561[] = {p3_109621, made(SHAPE(2753), {t_109603, Value((Jmod(num(t_109603), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1794, undefined, t272561, uint32_t(2)); });
}
// function 171103
Value w20576(const Call& c) { (void)c;   const Value c2_109650 = c.fn->held_()[0];  Value q2_109657 = c[0]; 
return Value(({ Value t272712 = get(q2_109657, NM(140), SITE(180700)); equal(t272712, get(c2_109650, NM(140), SITE(180701))); }));
}
// on10 171221
Value w20603(const Call& c) { (void)c;     Value t_109724 = c[0]; Value a2_109725 = c[1]; Value b_109726 = c[2]; 
return Value((less(t_109724, a2_109725, 3) && less(t_109724, b_109726, 0)));
}
// function 171640
Value w20668(const Call& c) { Globals& G = *now_; (void)c;   const Value d_109888 = c.fn->held_()[0]; const Value u_109889 = c.fn->held_()[1];  Value p2_109890 = c[0]; 
(void)({ const Value t273173 = p2_109890; ({ const Value t273174[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17087), G.INK16_5681, Value(0.01)}; invoke(t273173, NM(157), SITE(181112), t273174, uint32_t(7)); }); });
(void)({ const Value t273175 = p2_109890; ({ const Value t273176[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17088), Value(0.012)}; invoke(t273175, NM(203), SITE(181113), t273176, uint32_t(3)); }); });
{ double n4_109893 = 0.0;
for (; (n4_109893 < 10.0); (n4_109893 = (n4_109893 + 1.0))) {
(void)({ const Value t273178 = p2_109890; ({ const Value t273179[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_109893 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_109893 * 0.068)))})}), TX(17089), Value(0.003)}; invoke(t273178, NM(203), SITE(181114), t273179, uint32_t(3)); }); });
} }
(void)({ const Value t273180 = p2_109890; ({ const Value t273181[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17090), Value(0.014)}; invoke(t273180, NM(142), SITE(181115), t273181, uint32_t(6)); }); });
(void)({ const Value t273182 = p2_109890; ({ const Value t273183[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17091), Value(0.006)}; invoke(t273182, NM(142), SITE(181116), t273183, uint32_t(6)); }); });
(void)({ const Value t273184 = p2_109890; ({ const Value t273185[] = {(truthy(get(d_109888, NM(2350), SITE(181117))) ? TX(17092) : TX(17093)), Value(0.28), Value(0.31), Value(0.05), TX(3904), TX(11), Value(600.0)}; invoke(t273184, NM(152), SITE(181118), t273185, uint32_t(7)); }); });
(void)({ const Value t273186 = p2_109890; ({ const Value t273187[] = {TX(17094), Value((-0.28)), Value(0.31), Value(0.04), TX(3916)}; invoke(t273186, NM(152), SITE(181119), t273187, uint32_t(5)); }); });
(void)({ const Value t273188 = p2_109890; ({ const Value t273189[] = {TX(17095), Value((-0.28)), Value(0.26), Value(0.04), TX(3916)}; invoke(t273188, NM(152), SITE(181120), t273189, uint32_t(5)); }); });
(void)({ const Value t273190 = p2_109890; ({ const Value t273191[] = {({ const Value t273192[] = {get(d_109888, NM(1236), SITE(181121))}; call(G.sec6_5690, undefined, t273192, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17096)}; invoke(t273190, NM(152), SITE(181122), t273191, uint32_t(5)); }); });
if (less(u_109889, Value(0.12), 1)) {
(void)({ const Value t273193 = p2_109890; ({ const Value t273194[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t273195[] = {Value(0.14), Value(0.42), ({ const Value t273196[] = {Value(((num(u_109889) - 0.12) / 0.2))}; call(G.clamp46_5678, undefined, t273196, uint32_t(1)); })}; call(G.mix31_5679, undefined, t273195, uint32_t(3)); }), Value(0.2)})}), TX(17057), Value(0.009)}; invoke(t273193, NM(203), SITE(181123), t273194, uint32_t(3)); }); });
}
Value s2_109891 = ({ const Value t273197[] = {get(d_109888, NM(2128), SITE(181124))}; call(G.sec6_5690, undefined, t273197, uint32_t(1)); }); double n3_109892 = std::floor((({ Value t273199 = ({ const Value t273198[] = {Value(((num(u_109889) - 0.36) / 0.5))}; call(G.clamp46_5678, undefined, t273198, uint32_t(1)); }); (num(t273199) * num(lengthOf(s2_109891, SITE(181125)))); }) + 0.001));
(void)({ const Value t273200 = p2_109890; ({ const Value t273201[] = {({ const Value t273202 = s2_109891; ({ const Value t273203[] = {Value(0.0), Value(n3_109892)}; invoke(t273202, NM(231), SITE(181126), t273203, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_109892))), Value(0.03), Value(0.085), TX(17097), TX(11), Value(600.0)}; invoke(t273200, NM(152), SITE(181127), t273201, uint32_t(7)); }); });
if (less(u_109889, Value(0.9), 1)) {
(void)({ const Value t273204 = p2_109890; ({ const Value t273205[] = {add(TX(17098), get(d_109888, NM(421), SITE(181128))), Value(0.28), Value((-0.05)), Value(0.045), TX(17097)}; invoke(t273204, NM(152), SITE(181129), t273205, uint32_t(5)); }); });
}
if ((less(u_109889, Value(0.3), 1) && less(u_109889, Value(0.98), 0))) {
(void)({ const Value t273206 = p2_109890; ({ const Value t273207[] = {Value((0.16 + (0.24 * num(({ const Value t273208[] = {Value(((num(u_109889) - 0.36) / 0.5))}; call(G.clamp46_5678, undefined, t273208, uint32_t(1)); }))))), Value(0.05), Value(function(w20669, "", 1, {}, 2))}; invoke(t273206, NM(457), SITE(181130), t273207, uint32_t(3)); }); });
}
return undefined;
}
// tree5 172018
Value w20734(const Call& c) { (void)c;     Value p_110059 = c[0]; Value x_110060 = c[1]; Value y_110061 = c[2]; Value h4_110062 = c[3]; Value R4_110063 = c[4]; 
Box* arm3_110064 = box();
arm3_110064->v = Value(function(w20735, "arm3", 5, {p_110059, Value(reinterpret_cast<uint64_t>(arm3_110064), 0), R4_110063}, 2));
(void)({ const Value t273641[] = {x_110060, y_110061, Value((num(h4_110062) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_110062) * 0.032))}; call(arm3_110064->v, undefined, t273641, uint32_t(5)); });
return undefined;
}
// hand3 172743
Value w20828(const Call& c) { (void)c;     Value p_110485 = c[0]; Value s2_110486 = c[1]; Value a2_110487 = c[2]; Value b_110488 = c[3]; Value z_110489 = c[4]; Value col_110490 = c[5]; Value w_110491 = c[6]; 
return ({ const Value t274696 = ({ Arr* t274695 = array(1); spread(t274695, s2_110486); Value{t274695}; }); ({ const Value t274697[] = {Value(function(w20829, "", 2, {p_110485, a2_110487, z_110489, b_110488, col_110490, w_110491}, 2))}; invoke(t274696, NM(21), SITE(182043), t274697, uint32_t(1)); }); });
}
// function 173569
Value w20920(const Call& c) { (void)c;   const Value b_110906 = c.fn->held_()[0]; const double h4_110902 = num(c.fn->held_()[1]); Box* z_110936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_110900 = num(c.fn->held_()[3]); const double rot_110903 = num(c.fn->held_()[4]);  Value p_110937 = c[0]; 
return ({ const Value t276006 = p_110937; ({ const Value t276007[] = {Value(0.0), Value(0.0), Value(function(w20921, "", 1, {b_110906, Value(h4_110902), Value(reinterpret_cast<uint64_t>(z_110936), 0), Value(th2_110900)}, 2)), Value(rot_110903)}; invoke(t276006, NM(457), SITE(183222), t276007, uint32_t(4)); }); });
}
// function 175368
Value w21182(const Call& c) { (void)c;     Value p2_111883 = c[0]; 
(void)({ const Value t278317 = p2_111883; ({ const Value t278318[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(872), {Value(1.0), Value(1.0)})}; invoke(t278317, NM(970), SITE(184516), t278318, uint32_t(5)); }); });
(void)({ const Value t278319 = p2_111883; ({ const Value t278320[] = {TX(17686), Value(0.0), Value(0.36), Value(0.1), TX(1730)}; invoke(t278319, NM(152), SITE(184517), t278320, uint32_t(5)); }); });
return undefined;
}
// front6 175779
Value f21254(Value p2_112059, double W9_112042, double H6_112043) { Globals& G = *now_; 
return ({ const Value t278910[] = {p2_112059, Value(W9_112042), Value(H6_112043), Value(1.0), Value(function(w21255, "", 1, {Value(W9_112042), Value(H6_112043)}, 2))}; call(G.page3_5870, undefined, t278910, uint32_t(5)); });
}
Value w21254(const Call& c) { (void)c; const double W9_112042 = num(c.fn->held_()[0]); const double H6_112043 = num(c.fn->held_()[1]); return Value(f21254(c[0], W9_112042, H6_112043)); }
// live 176699
Value w21380(const Call& c) { (void)c;     Value p_112492 = c[0]; Value t_112493 = c[1]; Value q2_112494 = c[2]; 
(void)({ const Value t279915 = p_112492; ({ const Value t279916[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17939), Value(0.022)}; invoke(t279915, NM(203), SITE(185286), t279916, uint32_t(3)); }); });
(void)({ const Value t279917 = p_112492; ({ const Value t279918[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17946), Value(0.008)}; invoke(t279917, NM(203), SITE(185287), t279918, uint32_t(3)); }); });
for (Walk t279919(listed({Value(1.2), Value(3.0)})); t279919.next();) { Value a2_112495 = t279919.now();
(void)({ const Value t279920 = p_112492; ({ const Value t279921[] = {listed({listed({a2_112495, Value((-0.3))}), listed({add(a2_112495, Value(0.02)), Value((-0.06))})}), TX(4104), Value(0.02)}; invoke(t279920, NM(203), SITE(185288), t279921, uint32_t(3)); }); });
}
(void)({ const Value t279922 = q2_112494; ({ const Value t279923[] = {p_112492, t_112493, TX(2540), Value(1.05), made(SHAPE(2859), {TX(883), TX(883), Value(1.0), Value(1.0)})}; invoke(t279922, NM(2053), SITE(185289), t279923, uint32_t(5)); }); });
(void)({ const Value t279924 = q2_112494; ({ const Value t279925[] = {p_112492, t_112493, TX(14917), Value(3.6), made(SHAPE(1343), {Value((-1.0)), TX(1024)})}; invoke(t279924, NM(2053), SITE(185290), t279925, uint32_t(5)); }); });
return undefined;
}
// dusk 177231
Value w21473(const Call& c) { (void)c;     Value q2_112701 = c[0]; 
Value e_112702 = ({ Value t280627; t280627 = ({ const Value t280630 = ({ const Value t280629 = ({ const Value t280628 = get(q2_112701, NM(328), SITE(185580)); if (t280628.none()) goto L280626; get(t280628, NM(78), SITE(185581)); }); if (t280629.none()) goto L280626; get(t280629, NM(2060), SITE(185582)); }); if (t280630.none()) goto L280626; get(t280630, NM(76), SITE(185583)); }); L280626: t280627; });
return made(SHAPE(2894), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4671), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4804), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18075), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w21474, "back", 3, {e_112702}, 2)), Value(function(w21475, "live", 3, {e_112702}, 2)), Value(function(w21477, "over", 1, {}, 2))});
}
// live 177717
Value w21556(const Call& c) { Globals& G = *now_; (void)c;     Value p_112972 = c[0]; Value t_112973 = c[1]; Value q3_112974 = c[2]; 
bool go4_112975 = (equal(get(q3_112974, NM(959), SITE(185896)), TX(14170)) && less(({ const Value t281308[] = {q3_112974, t_112973}; call(G.now3_5941, undefined, t281308, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t281314 = (num(({ const Value t281309[] = {q3_112974, Value(1.3)}; call(G.pit2_5939, undefined, t281309, uint32_t(2)); })) - (go4_112975 ? 0.13 : 0.0)); f6337(p_112972, TX(3248), 0.66, Value(t281314), 1.3, made(SHAPE(2913), {t_112973, (go4_112975 ? TX(2194) : TX(1024)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4758), (go4_112975 ? Value(0.0) : Value(function(w21557, "", 2, {}, 2))), ({ const Value t281310 = q3_112974; ({ const Value t281311[] = {TX(3248), t_112973}; invoke(t281310, NM(2356), SITE(185897), t281311, uint32_t(2)); }); }), (truthy(({ const Value t281312 = q3_112974; ({ const Value t281313[] = {TX(3248), t_112973}; invoke(t281312, NM(2356), SITE(185898), t281313, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_112973), 12.0) > 8.0) ? TX(2808) : TX(2))), TX(4730)})); });
if (go4_112975) {
(void)({ const Value t281315 = p_112972; ({ const Value t281316[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t281317[] = {q3_112974, Value(1.3)}; call(G.pit2_5939, undefined, t281317, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w21559, "", 1, {}, 2)), Value((-0.07))}; invoke(t281315, NM(457), SITE(185899), t281316, uint32_t(4)); }); });
}
return undefined;
}
// function 177719
Value w21557(const Call& c) { (void)c;     Value p2_112976 = c[0]; Value h4_112977 = c[1]; 
return ({ const Value t281318 = p2_112976; ({ const Value t281319[] = {add(element(h4_112977, 0.0), Value(0.11)), Value((num(element(h4_112977, 1.0)) - 0.02)), Value(function(w21558, "", 1, {}, 2)), Value((-0.25))}; invoke(t281318, NM(457), SITE(185900), t281319, uint32_t(4)); }); });
}
// function 178091
Value w21637(const Call& c) { Globals& G = *now_; (void)c;     Value p_113223 = c[0]; Value w_113224 = c[1]; Value h4_113225 = c[2]; 
(void)({ const Value t281918[] = {p_113223, w_113224, h4_113225, TX(18026), TX(18280)}; call(G.night10_5856, undefined, t281918, uint32_t(5)); });
for (Walk t281919(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t281919.next();) { const Value t281920 = listOf(t281919.now()); Value a2_113226 = element(t281920, 0.0); Value b_113227 = element(t281920, 1.0); Value r_113228 = element(t281920, 2.0);
(void)({ const Value t281921 = p_113223; ({ const Value t281922[] = {a2_113226, Value((num(h4_113225) * num(b_113227))), r_113228, TX(18281), Value(0.0)}; invoke(t281921, NM(142), SITE(186190), t281922, uint32_t(5)); }); });
}
return undefined;
}
// act 178395
Value w21702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113400 = c[0]; Value t_113401 = c[1]; Value who4_113402 = c[2]; Value a2_113403 = c[3]; Value t282343 = c[4]; if (t282343.undef()) t282343 = Value(object()); Value o_113404 = t282343; Value t282344 = c[5]; if (t282344.undef()) t282344 = Value(0.0); Value y_113405 = t282344; 
if ((!truthy(get(o_113404, NM(1743), SITE(186435))) && !truthy(({ const Value t282345 = self; ({ const Value t282346[] = {who4_113402}; invoke(t282345, NM(58), SITE(186436), t282346, uint32_t(1)); }); })))) {
return null;
}
Value on13_113406 = ({ const Value t282347 = self; ({ const Value t282348[] = {who4_113402, t_113401}; invoke(t282347, NM(2356), SITE(186437), t282348, uint32_t(2)); }); });
Value x_113407 = a2_113403; Value go4_113408 = Value(object());
if (truthy(({ const bool t282354 = ({ Value t282349 = get(o_113404, NM(1678), SITE(186438)); !equal(t282349, ({ 0.0; undefined; })); }); !t282354 ? Value(t282354) : ({ Value t282351; t282351 = ({ const Value t282352 = get(self, NM(150), SITE(186439)); if (t282352.none()) goto L282350; ({ const Value t282353[] = {who4_113402}; invoke(t282352, NM(58), SITE(186440), t282353, uint32_t(1)); }); }); L282350: t282351; }); }))) {
} else {
if ((({ Value t282355 = get(o_113404, NM(1678), SITE(186441)); !equal(t282355, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1730), SITE(186442))))) {
{
Value f3_113413 = element(get(self, NM(485), SITE(186443)), who4_113402);
if (equal(f3_113413, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(552), SITE(186444)))) {
{
Value u_113414 = ({ const Value t282356[] = {Value(((num(t_113401) - num(f3_113413)) / 2.2))}; call(G.clamp53_5893, undefined, t282356, uint32_t(1)); }); double v_113415 = (1.0 - Jpow((1.0 - num(u_113414)), 2.0));
(void)(x_113407 = ({ const Value t282357[] = {get(o_113404, NM(1678), SITE(186445)), a2_113403, Value(v_113415)}; call(G.mix39_5894, undefined, t282357, uint32_t(3)); }));
if ((less(u_113414, Value(1.0), 0) && !truthy(get(o_113404, NM(581), SITE(186446))))) {
(void)(go4_113408 = made(SHAPE(2939), {Value(({ double t282358 = (num(x_113407) * 4.8); (t282358 * Jsign((num(a2_113403) - num(get(o_113404, NM(1678), SITE(186447)))))); })), Value((truthy(get(o_113404, NM(58), SITE(186448))) ? 1.0 : 0.0)), Value(Jsign((num(a2_113403) - num(get(o_113404, NM(1678), SITE(186449))))))}));
}
}
}
}
} else {
if (({ Value t282359 = get(o_113404, NM(1678), SITE(186450)); !equal(t282359, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_113409 = ({ Value t282361; t282361 = ({ const Value t282362 = get(self, NM(4127), SITE(186451)); if (t282362.none()) goto L282360; element(t282362, who4_113402); }); L282360: t282361; }); Value own9_113410 = element(G.DOES_5955, does_113409); Value pose3_113411 = (truthy(does_113409) ? ({ const Value t282366 = ({ Value t282364; t282364 = ({ const Value t282365 = own9_113410; if (t282365.none()) goto L282363; get(t282365, NM(143), SITE(186452)); }); L282363: t282364; }); truthy(t282366) ? t282366 : does_113409; }) : (truthy(on13_113406) ? ({ const Value t282369 = ({ const Value t282368 = get(o_113404, NM(1007), SITE(186453)); truthy(t282368) ? t282368 : ({ Value t282367 = G.SAY6_5954; element(t282367, get(o_113404, NM(143), SITE(186454))); }); }); truthy(t282369) ? t282369 : (truthy(get(o_113404, NM(581), SITE(186455))) ? TX(1114) : TX(67)); }) : get(o_113404, NM(143), SITE(186456)))); Value q2_113412 = ({ Obj* t282370 = object(7); copyInto(t282370, ({ const Value t282371[] = {who4_113402}; call(G.LOOK7_5899, undefined, t282371, uint32_t(1)); })); copyInto(t282370, o_113404); copyInto(t282370, (truthy(get(o_113404, NM(1087), SITE(186457))) ? made(SHAPE(2940), {Value(0.0), TX(18330), Value(0.0)}) : Value(0.0))); t282370->put(NM(143), pose3_113411); t282370->put(NM(152), add(t_113401, Value((num(lengthOf(who4_113402, SITE(186458))) * 1.7)))); copyInto(t282370, own9_113410); copyInto(t282370, go4_113408); Value{t282370}; });
if (truthy(({ const Value t282372 = on13_113406; !truthy(t282372) ? t282372 : Value(equal(get(o_113404, NM(143), SITE(186459)), TX(1113))); }))) {
(void)({ const double t282373 = 0.0; set(q2_113412, NM(58), Value(t282373), SITE(186460)); t282373; });
}
if (truthy(get(o_113404, NM(585), SITE(186461)))) {
(void)({ const Value t282374 = p_113400; ({ const Value t282375[] = {x_113407, Value(0.3), Value(0.3), Value(0.04)}; invoke(t282374, NM(340), SITE(186462), t282375, uint32_t(4)); }); });
}
(void)({ const Value t282376[] = {p_113400, x_113407, who4_113402, q2_113412, ({ const Value t282377 = y_113405; truthy(t282377) ? t282377 : Value((truthy(get(o_113404, NM(585), SITE(186463))) ? 0.001 : 0.0)); })}; call(G.man2_5847, undefined, t282376, uint32_t(5)); });
if (truthy(get(o_113404, NM(1087), SITE(186464)))) {
(void)({ const Value t282378[] = {p_113400, x_113407, y_113405, Value(function(w21703, "", 2, {o_113404}, 2))}; call(G.px2_5719, undefined, t282378, uint32_t(4)); });
}
return x_113407;
}
// function 178600
Value w21726(const Call& c) { (void)c;     Value p2_113488 = c[0]; 
return ({ const Value t282686 = get(p2_113488, NM(18), SITE(186788)); ({ const Value t282687[] = {TX(5032)}; invoke(t282686, NM(2442), SITE(186789), t282687, uint32_t(1)); }); });
}
// count 178665
Value w21734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113501 = c[0]; 
Value l_113502 = ({ const Value t282758 = get(self, NM(3625), SITE(186884)); ({ const Value t282759[] = {get(self, NM(50), SITE(186885)), k_113501}; invoke(t282758, NM(1361), SITE(186886), t282759, uint32_t(2)); }); });
(void)({ const bool t282760 = true; set(self, NM(2408), Value(t282760), SITE(186887)); t282760; });
(void)({ const bool t282761 = true; set(get(self, NM(7), SITE(186888)), NM(992), Value(t282761), SITE(186889)); t282761; });
(void)({ const Value t282762 = get(self, NM(275), SITE(186890)); ({ Arr* t282763 = array(1); spread(t282763, l_113502); const Value t282763r = invoke(t282762, NM(2), SITE(186891), t282763->a, uint32_t(t282763->n)); keep(t282763); t282763r; }); });
(void)({ const Value t282764 = l_113502; set(self, NM(1649), t282764, SITE(186892)); t282764; });
(void)({ const Value t282765 = get(self, NM(199), SITE(186893)); set(self, NM(54), t282765, SITE(186894)); t282765; });
for (Walk t282766(({ const Value t282767 = self; ({ const Value t282768[] = {made(SHAPE(2942), {Value(array())}), get(self, NM(199), SITE(186895)), l_113502, get(self, NM(199), SITE(186896))}; invoke(t282767, NM(949), SITE(186897), t282768, uint32_t(4)); }); })); t282766.next();) { Value q2_113503 = t282766.now();
(void)({ const Value t282769 = get(get(self, NM(1429), SITE(186898)), NM(1078), SITE(186899)); ({ const Value t282770[] = {q2_113503}; invoke(t282769, NM(240), SITE(186900), t282770, uint32_t(1)); }); });
}
(void)({ const Value t282771 = get(self, NM(3625), SITE(186901)); ({ const Value t282772[] = {get(self, NM(50), SITE(186902)), k_113501}; invoke(t282771, NM(898), SITE(186903), t282772, uint32_t(2)); }); });
return undefined;
}
// function 179199
Value w21827(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113659 = c[0]; 
return ({ const Value t283556 = self; ({ const Value t283557[] = {c2_113659}; invoke(t283556, NM(1414), SITE(187775), t283557, uint32_t(1)); }); });
}
// facts 179222
Value w21834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113680 = c[0]; 
return glue({TX(18459), ({ const Value t283599 = ({ const Value t283597 = l_113680; ({ const Value t283598[] = {Value(function(w21835, "", 1, {}, 2))}; invoke(t283597, NM(16), SITE(187814), t283598, uint32_t(1)); }); }); ({ const Value t283600[] = {TX(2)}; invoke(t283599, NM(17), SITE(187815), t283600, uint32_t(1)); }); }), TX(2778)});
}
// function 179416
Value w21939(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_113903 = c.fn->held_()[0]; const Value main_113904 = c.fn->held_()[1]; const Value v_113901 = c.fn->held_()[2];  Value g_113909 = c[0]; Value k_113910 = c[1]; 
if (!looseEqual(get(g_113909, NM(4011), SITE(188591)), null)) {
{
(void)({ const Value t284368 = out10_113903; ({ const Value t284369[] = {glue({(truthy(get(g_113909, NM(2015), SITE(188593))) ? glue({TX(18652), ({ const Value t284370[] = {get(g_113909, NM(2015), SITE(188592))}; call(G.h3_5968, undefined, t284370, uint32_t(1)); }), TX(2778)}) : TX(2)), TX(18653), ({ const Value t284373 = ({ const Value t284371 = get(g_113909, NM(2029), SITE(188594)); ({ const Value t284372[] = {Value(function(w21940, "", 1, {g_113909, self}, 2))}; invoke(t284371, NM(16), SITE(188595), t284372, uint32_t(1)); }); }); ({ const Value t284374[] = {TX(2)}; invoke(t284373, NM(17), SITE(188596), t284374, uint32_t(1)); }); }), TX(2778)})}; invoke(t284368, NM(2), SITE(188597), t284369, uint32_t(1)); }); });
return undefined;
}
}
Value l_113911 = ({ const Value t284375 = get(g_113909, NM(2029), SITE(188598)); ({ const Value t284376[] = {Value(function(w21941, "", 1, {main_113904}, 2))}; invoke(t284375, NM(53), SITE(188599), t284376, uint32_t(1)); }); });
if (equal(get(g_113909, NM(57), SITE(188600)), TX(2609))) {
{
Value c2_113915 = element(l_113911, 0.0);
(void)({ const Value t284377 = out10_113903; ({ const Value t284378[] = {glue({TX(18654), Value((num(({ const Value t284379 = get(self, NM(75), SITE(188601)); ({ const Value t284380[] = {c2_113915}; invoke(t284379, NM(2), SITE(188602), t284380, uint32_t(1)); }); })) - 1.0)), TX(18339), ({ const Value t284381[] = {get(g_113909, NM(2015), SITE(188603))}; call(G.h3_5968, undefined, t284381, uint32_t(1)); }), TX(6559), ({ const Value t284382[] = {g_113909}; call(G.pic3_5961, undefined, t284382, uint32_t(1)); }), TX(17311), ({ const Value t284383[] = {get(g_113909, NM(39), SITE(188604))}; call(G.h3_5968, undefined, t284383, uint32_t(1)); }), TX(53), (truthy(get(g_113909, NM(879), SITE(188606))) ? ({ const Value t284384[] = {get(g_113909, NM(879), SITE(188605))}; call(G.bars6_5974, undefined, t284384, uint32_t(1)); }) : TX(2)), TX(4920)})}; invoke(t284377, NM(2), SITE(188607), t284378, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_113909, NM(57), SITE(188608)), TX(4705))) {
{
(void)({ const Value t284385 = out10_113903; ({ const Value t284386[] = {glue({TX(18655), ({ const Value t284387[] = {get(g_113909, NM(2015), SITE(188609))}; call(G.h3_5968, undefined, t284387, uint32_t(1)); }), TX(18656), ({ const Value t284388[] = {get(g_113909, NM(970), SITE(188610))}; call(G.h3_5968, undefined, t284388, uint32_t(1)); }), TX(18657), ({ const Value t284389[] = {g_113909}; call(G.pic3_5961, undefined, t284389, uint32_t(1)); }), TX(18658), ({ const Value t284390[] = {get(g_113909, NM(39), SITE(188611))}; call(G.h3_5968, undefined, t284390, uint32_t(1)); }), TX(18523)})}; invoke(t284385, NM(2), SITE(188612), t284386, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_113909, NM(1903), SITE(188613)))) {
{
Value x_113916 = ({ const Value t284391 = self; ({ const Value t284392[] = {({ Value t284395 = ({ Value t284394 = get(v_113901, NM(2031), SITE(188614)); add(t284394, ({ const Value t284393 = get(v_113901, NM(140), SITE(188615)); !t284393.none() ? t284393 : TX(2); })); }); add(t284395, get(g_113909, NM(2015), SITE(188616))); }), get(g_113909, NM(2015), SITE(188617)), ({ const Value t284396 = get(g_113909, NM(326), SITE(188618)); truthy(t284396) ? t284396 : TX(2); }), get(g_113909, NM(39), SITE(188619)), Value(function(w21942, "", 0, {l_113911, self}, 2)), Value(true)}; invoke(t284391, NM(4150), SITE(188620), t284392, uint32_t(6)); }); });
if (truthy(({ Value t284398; t284398 = ({ const Value t284400 = ({ Value t284399 = get(v_113901, NM(2032), SITE(188621)); element(t284399, (num(k_113910) - 1.0)); }); if (t284400.none()) goto L284397; get(t284400, NM(1903), SITE(188622)); }); L284397: t284398; }))) {
(void)({ double t284406 = (num(lengthOf(out10_113903, SITE(188625))) - 1.0); ({ const Value t284405 = add(add(({ const Value t284403 = ({ const Value t284401 = out10_113903; ({ const Value t284402[] = {Value((-1.0))}; invoke(t284401, NM(54), SITE(188623), t284402, uint32_t(1)); }); }); ({ const Value t284404[] = {Value(0.0), Value((-6.0))}; invoke(t284403, NM(231), SITE(188624), t284404, uint32_t(2)); }); }), x_113916), TX(2778)); put(out10_113903, Value(t284406), t284405); t284405; }); });
} else {
(void)({ const Value t284407 = out10_113903; ({ const Value t284408[] = {glue({TX(18451), x_113916, TX(2778)})}; invoke(t284407, NM(2), SITE(188626), t284408, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t284410 = ({ const Value t284409 = get(g_113909, NM(39), SITE(188627)); truthy(t284409) ? t284409 : lengthOf(l_113911, SITE(188628)); }); truthy(t284410) ? t284410 : get(g_113909, NM(670), SITE(188629)); }))) {
(void)({ const Value t284411 = out10_113903; ({ const Value t284412[] = {({ const Value t284413 = self; ({ const Value t284414[] = {g_113909, l_113911}; invoke(t284413, NM(112), SITE(188630), t284414, uint32_t(2)); }); })}; invoke(t284411, NM(2), SITE(188631), t284412, uint32_t(1)); }); });
}
}
return undefined;
}
// function 179418
Value w21940(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_113909 = c.fn->held_()[0];  Value c2_113912 = c[0]; 
bool sure3_113913 = ({ Value t284417 = get(self, NM(327), SITE(188632)); equal(t284417, ({ const Value t284415 = global(NM(2666), SITE(188633)); ({ const Value t284416[] = {get(c2_113912, NM(962), SITE(188634))}; invoke(t284415, NM(2667), SITE(188635), t284416, uint32_t(1)); }); })); });
return glue({TX(18485), Value((num(({ const Value t284418 = get(self, NM(75), SITE(188636)); ({ const Value t284419[] = {c2_113912}; invoke(t284418, NM(2), SITE(188637), t284419, uint32_t(1)); }); })) - 1.0)), TX(4919), (sure3_113913 ? TX(14748) : TX(2)), TX(231), (equal(get(c2_113912, NM(892), SITE(188638)), TX(15721)) ? TX(5032) : TX(2)), TX(14111), (truthy(get(c2_113912, NM(892), SITE(188639))) ? TX(14112) : TX(2)), TX(14118), ({ const Value t284420[] = {made(SHAPE(1087), {get(g_113909, NM(4011), SITE(188640)), get(c2_113912, NM(1062), SITE(188641))})}; call(G.pic3_5961, undefined, t284420, uint32_t(1)); }), TX(14043), (sure3_113913 ? TX(18659) : ({ const Value t284421[] = {get(c2_113912, NM(2030), SITE(188642))}; call(G.h3_5968, undefined, t284421, uint32_t(1)); })), TX(17308), (truthy(get(c2_113912, NM(892), SITE(188644))) ? ({ const Value t284422[] = {get(c2_113912, NM(892), SITE(188643))}; call(G.h3_5968, undefined, t284422, uint32_t(1)); }) : ({ const Value t284423[] = {c2_113912}; call(G.sum4_5971, undefined, t284423, uint32_t(1)); })), TX(18478)});
}
// rumbleAsk 181355
Value w22218(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286011[] = {TX(19029), TX(19030), listed({listed({Value(0.0), TX(18903)}), listed({Value(2.0), TX(19031)}), listed({Value(1.0), TX(18826)}), listed({Value(3.0), TX(19032)})}), get(get(G.S36_6008, NM(2426), SITE(190197)), NM(3397), SITE(190198)), (truthy(get(G.pad2_6284, NM(131), SITE(190199))) ? TX(2) : call(G.RUMBLES_6236, undefined, nullptr, uint32_t(0)))}; call(G.ask_6222, undefined, t286011, uint32_t(5)); }), (truthy(({ const Value t286014 = get(G.pad2_6284, NM(131), SITE(190202)); !truthy(t286014) ? t286014 : get(get(G.S36_6008, NM(2426), SITE(190203)), NM(3397), SITE(190204)); })) ? glue({TX(19033), (truthy(({ const Value t286013 = get(G.rum_6283, NM(2158), SITE(190200)); truthy(t286013) ? t286013 : Value(equal(({ const Value t286012 = G.rum_6283; invoke(t286012, NM(719), SITE(190201), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18359), call(G.RUMBLES_6236, undefined, nullptr, uint32_t(0)), TX(18346)}) : TX(2))}) : TX(2))});
}
// function 182077
Value w22381(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286750 = G.host3_5989; ({ const Value t286751[] = {TX(3118)}; invoke(t286750, NM(2386), SITE(190808), t286751, uint32_t(1)); }); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)w279, "window.js:9 function"},
{(const void*)w357, "road.js:135 fuel"},
{(const void*)w366, "road.js:142 function"},
{(const void*)w453, "road.js:199 function"},
{(const void*)f537, "roadcars.js:94 ink2"},
{(const void*)w676, "figure.js:212 grinder"},
{(const void*)w686, "figure.js:213 guitar"},
{(const void*)w690, "figure.js:213 flute"},
{(const void*)w704, "figure.js:215 box"},
{(const void*)w754, "fauna.js:232 function"},
{(const void*)f805, "nature.js:8 natural"},
{(const void*)w872, "stationkinds.js:146 rect"},
{(const void*)f904, "roadstop.js:45 go4"}, {(const void*)w904, "roadstop.js:45 go4"},
{(const void*)w972, "restplace.js:83 function"},
{(const void*)g998, "stationlocal.js:61 function"}, {(const void*)w998, "stationlocal.js:61 function"},
{(const void*)w1036, "stationlocal.js:81 function"},
{(const void*)g1155, "stationlocal.js:160 function"}, {(const void*)w1155, "stationlocal.js:160 function"},
{(const void*)g1171, "stationlocal.js:169 function"}, {(const void*)w1171, "stationlocal.js:169 function"},
{(const void*)w1221, "stationwild.js:30 function"},
{(const void*)g1259, "stationwild.js:48 function"}, {(const void*)w1259, "stationwild.js:48 function"},
{(const void*)w1332, "stationrest.js:45 function"},
{(const void*)w1448, "stationmoonrest.js:41 function"},
{(const void*)w1602, "roadherd.js:76 tone"},
{(const void*)f1702, "carart.js:1289 dir"},
{(const void*)w1770, "carart.js:1436 function"},
{(const void*)f1771, "carart.js:1439 lorry"},
{(const void*)w1854, "weatherview.js:22 function"},
{(const void*)w1874, "shopwrecks.js:42 function"},
{(const void*)w1942, "roadpaint.js:27 function"},
{(const void*)f1964, "roadpaint.js:57 ink2"},
{(const void*)w1992, "roadpaint.js:73 function"},
{(const void*)w1999, "roadpaint.js:76 function"},
{(const void*)f2080, "roadview.js:251 top3"},
{(const void*)f2137, "roadview.js:414 ribs3"},
{(const void*)f2319, "roadview.js:760 veh"}, {(const void*)w2319, "roadview.js:760 veh"},
{(const void*)f2374, "roadview.js:203 frost"}, {(const void*)w2374, "roadview.js:203 frost"},
{(const void*)w2389, "roadview.js:215 get"},
{(const void*)w2421, "roadview.js:304 function"},
{(const void*)w2508, "alpsvillage.js:35 function"},
{(const void*)f2596, "nevadaland.js:35 season"}, {(const void*)w2596, "nevadaland.js:35 season"},
{(const void*)w2612, "nevadaland.js:55 function"},
{(const void*)w2618, "nevadaland.js:64 function"},
{(const void*)f2692, "nevadacanyon.js:49 bottom"},
{(const void*)w2747, "africahouses.js:31 back"},
{(const void*)f2784, "africaview.js:107 bank7"},
{(const void*)w2988, "africaplaces.js:45 function"},
{(const void*)f3096, "floridaplaces.js:63 done2"},
{(const void*)w3128, "floridaplaces.js:133 function"},
{(const void*)w3148, "moonlock.js:42 has"},
{(const void*)f3285, "mooncity.js:136 drill"}, {(const void*)w3285, "mooncity.js:136 drill"},
{(const void*)f3386, "moonsky.js:24 due"},
{(const void*)w3404, "moonsky.js:80 function"},
{(const void*)f3456, "moonrest.js:12 lockhouse"}, {(const void*)w3456, "moonrest.js:12 lockhouse"},
{(const void*)f3490, "dreamview.js:76 dress4"}, {(const void*)w3490, "dreamview.js:76 dress4"},
{(const void*)w3558, "japankit.js:184 function"},
{(const void*)w3642, "japantokyo.js:175 function"},
{(const void*)f3657, "japantokyo.js:201 traincar"},
{(const void*)f3763, "japanplaces.js:11 W9"},
{(const void*)f3793, "stamps.js:70 most"},
{(const void*)f3854, "gorge.js:56 r"}, {(const void*)w3854, "gorge.js:56 r"},
{(const void*)w3903, "bridges.js:48 function"},
{(const void*)w3926, "earth.js:47 function"},
{(const void*)w3939, "earth.js:72 function"},
{(const void*)f3987, "earth.js:98 damp"}, {(const void*)w3987, "earth.js:98 damp"},
{(const void*)f4145, "sites.js:318 tar5"},
{(const void*)w4150, "sites.js:320 function"},
{(const void*)w4152, "sites.js:321 function"},
{(const void*)f4207, "canyon.js:18 canyon"},
{(const void*)f4215, "canyon.js:39 r"},
{(const void*)f4381, "form3.js:177 deep4"},
{(const void*)f4404, "houses.js:13 clusters"},
{(const void*)w4410, "houses.js:16 function"},
{(const void*)f4481, "storypeople.js:29 w"},
{(const void*)w4521, "meet.js:50 function"},
{(const void*)f4525, "meet.js:68 pole2"},
{(const void*)f4537, "meet.js:35 h4"},
{(const void*)f4642, "wetland.js:13 lev"},
{(const void*)w4649, "wetland.js:17 function"},
{(const void*)w4659, "skin.js:11 function"},
{(const void*)f4676, "skin.js:20 bare6"},
{(const void*)f4740, "solid.js:37 Y"},
{(const void*)w4770, "solid.js:62 function"},
{(const void*)w4913, "traffic.js:52 function"},
{(const void*)f4921, "traffic.js:151 big"},
{(const void*)w5018, "rear.js:27 function"},
{(const void*)w5025, "rear.js:52 function"},
{(const void*)w5112, "garage.js:12 function"},
{(const void*)w5139, "radio.js:23 function"},
{(const void*)f5179, "builder.js:82 luck"},
{(const void*)w5185, "builder.js:102 function"},
{(const void*)f5227, "builder.js:20 bodily"}, {(const void*)w5227, "builder.js:20 bodily"},
{(const void*)f5378, "career.js:375 drop3"},
{(const void*)w5434, "career.js:690 function"},
{(const void*)w5555, "career.js:931 function"},
{(const void*)w5633, "shoprudy.js:40 function"},
{(const void*)w5640, "shoprudy.js:48 function"},
{(const void*)w5648, "shoprudy.js:53 function"},
{(const void*)w5806, "shopdrive.js:37 function"},
{(const void*)w5874, "shophome.js:64 function"},
{(const void*)w6113, "shopacts.js:18 function"},
{(const void*)w6164, "shopacts.js:82 at"},
{(const void*)w6252, "shopdeal.js:77 function"},
{(const void*)w6341, "storynear.js:70 function"},
{(const void*)w6362, "main.js:19 function"},
{(const void*)f6370, "main.js:67 tempOf"},
{(const void*)f6432, "main.js:522 padSet"},
{(const void*)w6476, "clocks.js:1 reach"},
{(const void*)w6510, "draw.js:55 chip"},
{(const void*)f6672, "dials2.js:6 drums"},
{(const void*)w6706, "dials2.js:71 function"},
{(const void*)w6713, "dials2.js:94 back"},
{(const void*)w6892, "dials.js:79 line"},
{(const void*)w6900, "dials.js:86 chrome"},
{(const void*)w6910, "dials.js:96 weave"},
{(const void*)w6985, "dials.js:232 back"},
{(const void*)w7013, "dials.js:307 bend"},
{(const void*)w7109, "dials.js:445 cell"},
{(const void*)w7149, "dials.js:550 function"},
{(const void*)w7234, "clocks.js:209 reach"},
{(const void*)w7280, "clocks.js:270 tint"},
{(const void*)f7576, "water.js:47 r"},
{(const void*)w7626, "germanyview.js:83 mirror2"},
{(const void*)w7664, "germanchurches.js:17 draw"},
{(const void*)w7834, "germanystation.js:79 shop"},
{(const void*)w7881, "alpsview.js:61 function"},
{(const void*)w8150, "germanyregions.js:8 town"},
{(const void*)w8195, "germanylittles.js:54 function"},
{(const void*)w8202, "germanylittles.js:67 function"},
{(const void*)w8209, "germanylittles.js:80 pinkpipes"},
{(const void*)w8221, "germanylittles.js:99 combine"},
{(const void*)w8368, "roadhorn.js:20 quick"},
{(const void*)w8370, "roadhorn.js:26 yard"},
{(const void*)w8434, "roadfast.js:75 hear"},
{(const void*)w8512, "roadroom.js:17 secs"},
{(const void*)w8637, "traffic.js:77 back_"},
{(const void*)w8750, "figure.js:79 shove"},
{(const void*)w8758, "figure.js:87 fill"},
{(const void*)w8899, "roadside.js:67 fits"},
{(const void*)w9069, "roadstop.js:130 function"},
{(const void*)w9070, "roadstop.js:130 function"},
{(const void*)w9106, "stationlocal.js:6 steps"},
{(const void*)w9141, "stationlocal.js:40 function"},
{(const void*)w9284, "stationlife.js:47 still"},
{(const void*)w9359, "stationlife.js:148 all"},
{(const void*)w9366, "stationlife.js:153 clear"},
{(const void*)w9393, "stationlife.js:183 spot"},
{(const void*)w9469, "stationlife.js:262 parasol"},
{(const void*)w9566, "roadherd.js:64 function"},
{(const void*)w9601, "paint.js:79 function"},
{(const void*)w9633, "carpipes.js:32 round4"},
{(const void*)w9636, "carart.js:1165 function"},
{(const void*)w9651, "carart.js:1284 PEAK"},
{(const void*)w9716, "shopwrecks.js:1 plane"},
{(const void*)w9738, "shopthings.js:1 clamp"},
{(const void*)w9743, "shopthings.js:1 drainer"},
{(const void*)w9815, "roadage.js:76 function"},
{(const void*)w9873, "roadage.js:149 function"},
{(const void*)w9933, "cloudpaint.js:165 function"},
{(const void*)w9967, "clouds.js:119 blend_"},
{(const void*)w9982, "clouds.js:175 heavenOf"},
{(const void*)w10041, "wild.js:23 LANDSCAPE"},
{(const void*)f10140, "weatherview.js:77 track3"},
{(const void*)w10244, "shopthings.js:106 pizza"},
{(const void*)w10275, "shopthings.js:133 function"},
{(const void*)w10328, "shopwrecks.js:101 function"},
{(const void*)w10378, "roadpaint.js:9 band2"},
{(const void*)w10498, "roadview.js:157 function"},
{(const void*)w10519, "alpssights.js:12 palm2"},
{(const void*)w10535, "alpssights.js:39 grandhotel"},
{(const void*)f10569, "alpssights.js:92 ink2"},
{(const void*)w10625, "alpsvillage.js:75 function"},
{(const void*)w10821, "nevadaview.js:25 many"},
{(const void*)w10862, "nevadaview.js:170 oldstation"},
{(const void*)w10927, "nevadaview.js:277 function"},
{(const void*)w10951, "nevadaview.js:312 function"},
{(const void*)w10974, "nevadaland.js:9 flat3"},
{(const void*)w11179, "nevadasights.js:102 huntlodge"},
{(const void*)f11225, "nevadasights.js:155 bale"},
{(const void*)w11293, "nevadalittles.js:74 balloons"},
{(const void*)w11327, "nevadalittles.js:114 leafpeepers"},
{(const void*)w11354, "nevadalittles.js:142 orecarts"},
{(const void*)w11355, "nevadalittles.js:144 minerstatue"},
{(const void*)w11402, "nevadacity.js:12 word2"},
{(const void*)w11743, "africaview.js:150 room"},
{(const void*)w11899, "asiaview.js:57 ohi"},
{(const void*)w12019, "asiaview.js:366 basketwomen"},
{(const void*)w12044, "asiaview.js:437 S7"},
{(const void*)w12052, "asiaplaces.js:17 treefern"},
{(const void*)w12135, "asiaplaces.js:227 sulphur"},
{(const void*)w12487, "floridaview.js:17 tint"},
{(const void*)f12575, "floridaview.js:204 rail_"},
{(const void*)w12611, "floridaview.js:247 photographer"},
{(const void*)w12650, "floridaview.js:292 fireflies"},
{(const void*)w12657, "floridaview.js:297 pondfountain"},
{(const void*)w12817, "floridaplaces.js:256 canoes"},
{(const void*)w12834, "floridaplaces.js:278 carriage"},
{(const void*)w13008, "moonstamp.js:29 green"},
{(const void*)w13046, "moontown.js:9 charOf"},
{(const void*)w13079, "moontown.js:53 line"},
{(const void*)w13199, "mooncity.js:183 function"},
{(const void*)w13240, "moonlockview.js:24 pumps"},
{(const void*)w13330, "moonrest.js:9 sacks"},
{(const void*)w13358, "dreamview.js:99 c4"},
{(const void*)w13389, "dreamview.js:143 golfer"},
{(const void*)w13392, "dreamview.js:146 oldrover"},
{(const void*)w13404, "dreamview.js:164 probe"},
{(const void*)w13521, "japantokyo.js:7 signOn"},
{(const void*)w13676, "japanplaces.js:96 reflect"},
{(const void*)w13725, "japanlittles.js:61 schoolkids"},
{(const void*)f13776, "japanlittles.js:109 one9"}, {(const void*)w13776, "japanlittles.js:109 one9"},
{(const void*)w13793, "japanlittles.js:127 deckbox"},
{(const void*)w13912, "track.js:47 unbow"},
{(const void*)w13922, "stamps.js:20 paint_"},
{(const void*)w13990, "bridges.js:36 function"},
{(const void*)w14078, "rails.js:15 function"},
{(const void*)f14084, "rails.js:19 wet7"},
{(const void*)w14092, "rails.js:28 function"},
{(const void*)w14148, "sites.js:27 box"},
{(const void*)w14216, "sites.js:125 conc"},
{(const void*)w14328, "stop.js:15 flat"},
{(const void*)w14387, "moon.js:25 function"},
{(const void*)w14456, "moon.js:91 function"},
{(const void*)w14508, "moon.js:133 function"},
{(const void*)w14545, "moon.js:157 belt"},
{(const void*)w14764, "cast.js:31 where"},
{(const void*)f14849, "scene.js:96 f3"},
{(const void*)w14898, "scene.js:178 function"},
{(const void*)w14989, "scene.js:251 structures"},
{(const void*)w15017, "scene.js:275 function"},
{(const void*)w15041, "scene.js:293 function"},
{(const void*)w15193, "pen.js:29 grad"},
{(const void*)w15287, "traffic.js:136 face"},
{(const void*)w15429, "traffic.js:392 pair2"},
{(const void*)w15491, "traffic.js:494 L3"},
{(const void*)w15564, "traffic.js:621 first"},
{(const void*)w15668, "eight.js:387 rear"},
{(const void*)w15672, "eight.js:439 draw"},
{(const void*)w15692, "v12.js:15 rear"},
{(const void*)w15807, "young.js:727 rear"},
{(const void*)f15849, "street.js:277 f3"},
{(const void*)w15889, "icons.js:7 el"},
{(const void*)w15894, "icons.js:15 function"},
{(const void*)w15948, "icons.js:576 draw"},
{(const void*)f16023, "cars3.js:459 q2"},
{(const void*)w16068, "groupc.js:3 top2"},
{(const void*)w16089, "groupc.js:140 draw"},
{(const void*)w16180, "out.js:6 sub"},
{(const void*)w16200, "out.js:22 function"},
{(const void*)w16275, "mirror.js:16 home"},
{(const void*)w16309, "herd.js:6 beat"},
{(const void*)f16355, "moonview.js:60 one9"},
{(const void*)w16370, "moonview.js:90 P15"},
{(const void*)w16427, "others.js:17 shows2"},
{(const void*)w16441, "others.js:49 rested"},
{(const void*)w16460, "fall.js:14 function"},
{(const void*)w16499, "view.js:7 function"},
{(const void*)w16630, "room.js:45 gap"},
{(const void*)w16647, "room.js:65 function"},
{(const void*)w16715, "cars3.js:2 crank4"},
{(const void*)w16733, "cars2.js:52 door"},
{(const void*)w16909, "scene.js:293 pick"},
{(const void*)w16915, "scene.js:333 settles"},
{(const void*)w16917, "scene.js:346 burns"},
{(const void*)w16924, "scene.js:360 leaves"},
{(const void*)w16934, "scene.js:398 function"},
{(const void*)w17155, "carbook.js:16 base8"},
{(const void*)w17227, "garage.js:57 function"},
{(const void*)f17307, "crowd.js:203 ease26"},
{(const void*)w17365, "crowd.js:290 function"},
{(const void*)w17385, "surroundlife.js:18 function"},
{(const void*)w17389, "surroundlife.js:22 function"},
{(const void*)w17459, "surroundlife.js:95 function"},
{(const void*)w17468, "surroundlife.js:104 function"},
{(const void*)w17482, "surroundlife.js:119 function"},
{(const void*)w17484, "surroundlife.js:121 function"},
{(const void*)w17502, "surroundlife.js:141 function"},
{(const void*)w17600, "surround.js:6 up4"},
{(const void*)w17631, "surround.js:65 function"},
{(const void*)w17726, "surround.js:162 function"},
{(const void*)w17862, "station.js:104 guests"},
{(const void*)w17885, "station.js:144 start"},
{(const void*)w17943, "radio.js:28 clock6"},
{(const void*)w18102, "stage.js:75 function"},
{(const void*)w18115, "stage.js:114 screen"},
{(const void*)f18119, "stage.js:119 pts3"},
{(const void*)f18259, "venue.js:166 yo"},
{(const void*)w18370, "tour.js:113 function"},
{(const void*)w18373, "tour.js:117 way"},
{(const void*)w18394, "tour.js:186 laid"},
{(const void*)w18473, "hello.js:19 bars5"},
{(const void*)w18478, "hello.js:26 function"},
{(const void*)w18488, "hello.js:33 down5"},
{(const void*)w18546, "pad.js:39 poll"},
{(const void*)w18548, "pad.js:41 function"},
{(const void*)w18629, "story.js:101 lines"},
{(const void*)w18630, "story.js:106 ask"},
{(const void*)w18747, "story.js:308 none"},
{(const void*)w18798, "story.js:391 tease"},
{(const void*)w18857, "story.js:507 function"},
{(const void*)w18867, "story.js:516 function"},
{(const void*)w18873, "career.js:14 r2"},
{(const void*)w18879, "career.js:17 sec5"},
{(const void*)w18884, "career.js:21 hit"},
{(const void*)w18917, "career.js:170 cap3"},
{(const void*)w19020, "career.js:406 function"},
{(const void*)w19057, "career.js:486 ok"},
{(const void*)w19188, "career.js:589 rescue"},
{(const void*)w19195, "career.js:593 nosponsor"},
{(const void*)w19198, "career.js:596 scenelater"},
{(const void*)w19261, "career.js:692 guestFor"},
{(const void*)w19278, "career.js:822 homeSum"},
{(const void*)w19345, "career.js:999 function"},
{(const void*)w19373, "career.js:1007 function"},
{(const void*)w19482, "careerrun.js:36 function"},
{(const void*)w19583, "shopmarta.js:1 drawing"},
{(const void*)f19595, "shopcar.js:28 sheet10"},
{(const void*)w19598, "shopcar.js:33 function"},
{(const void*)w19625, "shopmarta.js:40 function"},
{(const void*)w19643, "shopway.js:15 tugs"},
{(const void*)w19646, "shopway.js:18 cue"},
{(const void*)w19816, "shopollie.js:180 function"},
{(const void*)w19835, "shopollie.js:184 function"},
{(const void*)w19959, "shophome.js:30 under11"},
{(const void*)w20114, "shopshed.js:58 function"},
{(const void*)w20117, "shopshed.js:59 function"},
{(const void*)w20183, "shopshed.js:156 function"},
{(const void*)w20197, "shopshed.js:204 hazyAt"},
{(const void*)w20301, "shoplife.js:34 at"},
{(const void*)w20503, "shop.js:64 function"},
{(const void*)w20552, "shop.js:114 function"},
{(const void*)w20576, "shopview.js:26 function"},
{(const void*)w20603, "shopdeal.js:6 on10"},
{(const void*)w20668, "shopbig.js:47 function"},
{(const void*)w20734, "firstplaces.js:18 tree5"},
{(const void*)w20828, "firstevening.js:32 hand3"},
{(const void*)w20920, "firstevening.js:181 function"},
{(const void*)w21182, "weekcard.js:146 function"},
{(const void*)f21254, "weekcard.js:192 front6"}, {(const void*)w21254, "weekcard.js:192 front6"},
{(const void*)w21380, "storyart.js:95 live"},
{(const void*)w21473, "storyart.js:140 dusk"},
{(const void*)w21556, "storyart.js:188 live"},
{(const void*)w21557, "storyart.js:188 function"},
{(const void*)w21637, "storyart.js:214 function"},
{(const void*)w21702, "storyart.js:255 act"},
{(const void*)w21726, "storyview.js:46 function"},
{(const void*)w21734, "storyview.js:64 count"},
{(const void*)w21827, "careerview.js:157 function"},
{(const void*)w21834, "careerview.js:165 facts"},
{(const void*)w21939, "careerview.js:267 function"},
{(const void*)w21940, "careerview.js:268 function"},
{(const void*)w22218, "main.js:390 rumbleAsk"},
{(const void*)w22381, "main.js:505 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
