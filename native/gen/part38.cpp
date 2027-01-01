#include "game.hpp"
// function 9075
Value w21(const Call& c) { (void)c;   const double a2_8297 = num(c.fn->held_()[0]); const double b_8298 = num(c.fn->held_()[1]);  Value o_8307 = c[0]; 
return Value((less(get(o_8307, NM(7), SITE(147)), Value(a2_8297), 2) || less(get(o_8307, NM(7), SITE(148)), Value(b_8298), 1)));
}
// put7 9849
Value f30(Value every2_8357, double from3_8358, Value sides3_8359, Value what_8360, double a2_8351, Value t_8350, double len3_8355, double b_8352, Value l_8354) { 
if (!truthy(every2_8357)) {
return undefined;
}
{ double n3_8361 = Jmax(0.0, std::floor((((a2_8351 - num(get(t_8350, NM(78), SITE(252)))) - from3_8358) / num(every2_8357))));
for (; ((from3_8358 + (n3_8361 * num(every2_8357))) < (len3_8355 - 14.0)); (n3_8361 = (n3_8361 + 1.0))) {
{
Value X_8362 = ({ Value t354 = add(get(t_8350, NM(78), SITE(253)), Value(from3_8358)); add(t354, Value((n3_8361 * num(every2_8357)))); });
if (less(X_8362, Value(b_8352), 3)) {
break;
}
if ((less(X_8362, Value(a2_8351), 0) || less(X_8362, add(get(t_8350, NM(78), SITE(254)), Value(14.0)), 0))) {
continue;
}
for (Walk t355(sides3_8359); t355.next();) { Value side8_8363 = t355.now();
if (!truthy(({ const Value t356 = l_8354; ({ const Value t357[] = {Value(function(w31, "", 1, {side8_8363, X_8362}, 2))}; invoke(t356, NM(56), SITE(255), t357, uint32_t(1)); }); }))) {
(void)({ const Value t358 = l_8354; ({ const Value t359[] = {made(SHAPE(2), {X_8362, side8_8363, what_8360})}; invoke(t358, NM(2), SITE(256), t359, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// arm3 10102
Value f58(double d_8549, double s2_8513, Value o_8507, double fat_8522, double sh3_8516, double sway2_8521, Value L5_8517) { 
double swing3_8550 = ((d_8549 > 0.0) ? (-s2_8513) : s2_8513); Value held6_8551 = ({ const bool t629 = (d_8549 > 0.0); !t629 ? Value(t629) : get(o_8507, NM(170), SITE(516)); }); Value e_8552 = listed({Value(((d_8549 * 0.265) * fat_8522)), Value((sh3_8516 - 0.27))}); Value q2_8553 = (truthy(held6_8551) ? listed({Value((d_8549 * 0.16)), Value((sh3_8516 - 0.06))}) : listed({Value(((d_8549 * (0.25 - (0.03 * std::fabs(swing3_8550)))) * fat_8522)), Value(((sh3_8516 - 0.5) + (0.07 * Jmax(0.0, swing3_8550))))}));
(void)({ Value t630 = listed({listed({Value((((d_8549 * 0.185) * fat_8522) + sway2_8521)), Value((sh3_8516 - 0.04))}), e_8552, q2_8553}); f54(t630, 0.085, (truthy(get(o_8507, NM(101), SITE(519))) ? get(o_8507, NM(90), SITE(517)) : get(o_8507, NM(92), SITE(518))), L5_8517); });
if (truthy(get(o_8507, NM(101), SITE(520)))) {
(void)({ Value t631 = listed({listed({Value((((d_8549 * 0.185) * fat_8522) + sway2_8521)), Value((sh3_8516 - 0.04))}), listed({Value(((d_8549 * 0.235) * fat_8522)), Value((sh3_8516 - 0.18))})}); f54(t631, 0.1, get(o_8507, NM(92), SITE(521)), L5_8517); });
}
(void)({ Value t632 = element(q2_8553, 0.0); Value t633 = element(q2_8553, 1.0); f55(t632, t633, 0.042, 0.042, get(o_8507, NM(90), SITE(522)), L5_8517); });
if (truthy(({ const bool t634 = (d_8549 < 0.0); !t634 ? Value(t634) : get(o_8507, NM(167), SITE(523)); }))) {
{
(void)f54(listed({q2_8553, listed({element(q2_8553, 0.0), Value((num(element(q2_8553, 1.0)) - 0.1))})}), 0.02, TX(92), L5_8517);
(void)({ Value t636 = listed({listed({Value((num(element(q2_8553, 0.0)) - 0.11)), Value((num(element(q2_8553, 1.0)) - 0.1))}), listed({add(element(q2_8553, 0.0), Value(0.11)), Value((num(element(q2_8553, 1.0)) - 0.1))}), listed({add(element(q2_8553, 0.0), Value(0.12)), Value((num(element(q2_8553, 1.0)) - 0.34))}), listed({Value((num(element(q2_8553, 0.0)) - 0.12)), Value((num(element(q2_8553, 1.0)) - 0.34))})}); f56(t636, ({ const Value t635 = get(o_8507, NM(168), SITE(524)); truthy(t635) ? t635 : TX(93); }), L5_8517); });
}
}
return q2_8553;
}
// over24 10920
Value f108(Value k_8962, Value light5_8963, Value c2_8952, Value O2_8954, Value was_8955) { 
Value own9_8964 = (truthy(({ const Value t1114 = get(get(global(NM(51), SITE(784)), NM(235), SITE(785)), NM(236), SITE(786)); ({ const Value t1115[] = {c2_8952, k_8962}; invoke(t1114, NM(237), SITE(787), t1115, uint32_t(2)); }); })) ? element(c2_8952, k_8962) : null);
(void)f107(k_8962, Value(function(w109, "", 0, {own9_8964, O2_8954, k_8962, light5_8963}, 0)), c2_8952, was_8955);
return undefined;
}
// lit8 14489
Value f247(double n3_10047, Value K2_10041, Value L5_10043) { Globals& G = *now_; 
return ({ const Value t3136 = K2_10041; ({ const Value t3137[] = {({ const Value t3138 = K2_10041; ({ const Value t3139[] = {({ const Value t3140 = L5_10043; ({ const Value t3141[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t3140, NM(297), SITE(2047), t3141, uint32_t(1)); }); }), G.WARM6_671, Value((0.8 * num(({ const Value t3142 = L5_10043; ({ const Value t3143[] = {Value(n3_10047), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t3142, NM(132), SITE(2048), t3143, uint32_t(4)); }); }))))}; invoke(t3138, NM(264), SITE(2049), t3139, uint32_t(3)); }); })}; invoke(t3136, NM(263), SITE(2050), t3137, uint32_t(1)); }); });
}
// done2 14696
Value f260(Value f3_10161, Value c2_10140, Value wall6_10147, Value fl_10146, Value css12_10141) { 
(void)({ const Value t3466 = c2_10140; invoke(t3466, NM(185), SITE(2244), nullptr, uint32_t(0)); });
(void)({ const Value t3467 = f3_10161; set(c2_10140, NM(27), t3467, SITE(2245)); t3467; });
(void)({ const Value t3468 = c2_10140; invoke(t3468, NM(182), SITE(2246), nullptr, uint32_t(0)); });
if ((equal(f3_10161, wall6_10147) && less(fl_10146, Value(0.01), 1))) {
{
(void)({ const Value t3470 = ({ const Value t3469[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_10146)))}; call(css12_10141, undefined, t3469, uint32_t(2)); }); set(c2_10140, NM(27), t3470, SITE(2247)); t3470; });
(void)({ const Value t3471 = c2_10140; invoke(t3471, NM(182), SITE(2248), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3472 = c2_10140; invoke(t3472, NM(184), SITE(2249), nullptr, uint32_t(0)); });
return undefined;
}
// safe 20420
double f332(Value w_10697, Value s2_10698) { Globals& G = *now_; 
Value f3_10699 = ({ const Value t4612 = ({ const Value t4610 = ({ const Value t4608 = w_10697; ({ const Value t4609[] = {Value((num(s2_10698) - (60.0 * G.KM_811))), add(s2_10698, Value((60.0 * G.KM_811))), TX(41)}; invoke(t4608, NM(75), SITE(2927), t4609, uint32_t(3)); }); }); ({ const Value t4611[] = {Value(function(w333, "", 1, {}, 2))}; invoke(t4610, NM(53), SITE(2928), t4611, uint32_t(1)); }); }); ({ const Value t4613[] = {Value(function(w334, "", 2, {s2_10698}, 2))}; invoke(t4612, NM(68), SITE(2929), t4613, uint32_t(1)); }); });
for (Walk t4614(f3_10699); t4614.next();) { Value i_10703 = t4614.now();
{ double p_10704 = (num(get(i_10703, NM(78), SITE(2930))) - 1500.0);
for (; ({ double t4616 = p_10704; (t4616 > (num(get(i_10703, NM(78), SITE(2931))) - 3500.0)); }); (void)(p_10704 = (p_10704 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4617 = w_10697; ({ const Value t4618[] = {Value(p_10704), Value(12.0)}; invoke(t4617, NM(54), SITE(2932), t4618, uint32_t(2)); }); }), NM(434), SITE(2933)))) < 0.035) && !truthy(({ const Value t4621 = ({ const Value t4619 = w_10697; ({ const Value t4620[] = {Value((p_10704 - 200.0)), Value((p_10704 + 300.0))}; invoke(t4619, NM(75), SITE(2934), t4620, uint32_t(2)); }); }); ({ const Value t4622[] = {Value(function(w335, "", 1, {}, 2))}; invoke(t4621, NM(56), SITE(2935), t4622, uint32_t(1)); }); })))) {
return p_10704;
}
} }
}
return 1200.0;
}
// could 20492
Value f438(Value j_11203, Value key7_11204, Box* REG_10709, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706) { 
return ({ const Value t5519 = f413(j_11203, journeys9_10716, JOURNEYS_10710, seed2_10706); ({ const Value t5520[] = {Value(function(w439, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10709), 0), key7_11204}, 2))}; invoke(t5519, NM(53), SITE(3532), t5520, uint32_t(1)); }); });
}
// function 20995
Value w469(const Call& c) { (void)c;     Value R5_11305 = c[0]; 
return ({ const Value t5675 = get(R5_11305, NM(545), SITE(3679)); truthy(t5675) ? t5675 : Value(0.0); });
}
// function 21634
Value w524(const Call& c) { (void)c;     Value v_11695 = c[0]; 
return Value((num(v_11695) * 0.85));
}
// function 21792
Value w532(const Call& c) { (void)c;     Value p_11732 = c[0]; 
return element(p_11732, 0.0);
}
// function 26301
Value w621(const Call& c) { (void)c;     Value q2_12510 = c[0]; 
return get(q2_12510, NM(160), SITE(4811));
}
// function 26731
Value w667(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_12781 = c.fn->held_()[0]; const Value k_12804 = c.fn->held_()[1]; const Value K2_12783 = c.fn->held_()[2]; const Value z_12805 = c.fn->held_()[3]; const Value d_12775 = c.fn->held_()[4]; const Value real3_12806 = c.fn->held_()[5]; const Value ax2_12777 = c.fn->held_()[6]; const Value S37_12784 = c.fn->held_()[7];  Value t_12809 = c[0]; Value n3_12810 = c[1]; 
if (truthy(({ Value t8063; t8063 = ({ const Value t8064 = element(get(V5_12781, NM(590), SITE(5091)), k_12804); if (t8064.none()) goto L8062; ({ const Value t8065[] = {n3_12810}; invoke(t8064, NM(58), SITE(5092), t8065, uint32_t(1)); }); }); L8062: t8063; }))) {
return undefined;
}
Value q2_12811 = element(K2_12783, add(z_12805, n3_12810));
if (truthy(({ const bool t8067 = !truthy(q2_12811); t8067 ? Value(t8067) : ({ const Value t8066 = get(d_12775, NM(242), SITE(5093)); !truthy(t8066) ? t8066 : Value(!equal(get(q2_12811, NM(57), SITE(5094)), TX(241))); }); }))) {
return ({ const Value t8068 = real3_12806; ({ const Value t8069[] = {t_12809}; invoke(t8068, NM(2), SITE(5095), t8069, uint32_t(1)); }); });
}
if (equal(get(q2_12811, NM(57), SITE(5096)), TX(395))) {
{
Value P15_12812 = construct(G.Points_891, nullptr, uint32_t(0));
(void)f613(P15_12812, t_12809, ax2_12777, undefined);
(void)({ const Value t8070 = get(S37_12784, NM(598), SITE(5097)); ({ const Value t8071[] = {made(SHAPE(115), {get(P15_12812, NM(300), SITE(5098)), get(q2_12811, NM(164), SITE(5099)), get(q2_12811, NM(580), SITE(5100))})}; invoke(t8070, NM(2), SITE(5101), t8071, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_12811, NM(57), SITE(5102)), TX(241))) {
{
Value P15_12813 = construct(G.Points_891, nullptr, uint32_t(0));
(void)f613(P15_12813, t_12809, ax2_12777, undefined);
Value y_12814 = ({ const Value t8073 = ({ const Value t8072 = get(P15_12813, NM(300), SITE(5103)); invoke(t8072, NM(582), SITE(5104), nullptr, uint32_t(0)); }); ({ const Value t8074[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t8073, NM(16), SITE(5105), t8074, uint32_t(1)); }); });
(void)({ const Value t8075 = element(S37_12784, get(q2_12811, NM(57), SITE(5106))); ({ const Value t8076[] = {made(SHAPE(116), {f657(t_12809, ax2_12777), ({ const Value t8077 = global(NM(14), SITE(5107)); ({ Arr* t8078 = array(1); spread(t8078, y_12814); const Value t8078r = invoke(t8077, NM(252), SITE(5108), t8078->a, uint32_t(t8078->n)); keep(t8078); t8078r; }); }), ({ const Value t8079 = global(NM(14), SITE(5109)); ({ Arr* t8080 = array(1); spread(t8080, y_12814); const Value t8080r = invoke(t8079, NM(251), SITE(5110), t8080->a, uint32_t(t8080->n)); keep(t8080); t8080r; }); })})}; invoke(t8075, NM(2), SITE(5111), t8076, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 26871
Value w676(const Call& c) { (void)c;     Value h4_12902 = c[0]; 
return h4_12902;
}
// coatOf3 26945
Value f690(Value q2_12939, Value whole3_12940, Value P15_12849, Value d_12839, Value ctx_12832, Value base11_12860, Value tone3_12850, Value p_12840, Value lv_12845, Value o_12837, double px3_12842, Value a2_12838, Value i_12833, Value lit8_12867, Value topL_12863, Value footL_12864, Value lum2_12853, Value rgb12_12870, Value sun_12854) { Globals& G = *now_; 
if (truthy(({ const Value t8492 = whole3_12940; !truthy(t8492) ? t8492 : ({ const Value t8491 = get(P15_12849, NM(604), SITE(5493)); truthy(t8491) ? t8491 : get(P15_12849, NM(13), SITE(5494)); }); }))) {
{
double l_12949 = (num(element(get(d_12839, NM(542), SITE(5495)), 0.0)) - 4.0); double w_12950 = ((num(element(get(d_12839, NM(542), SITE(5496)), 1.0)) - l_12949) + 4.0); Value h4_12951 = add(({ const Value t8493 = get(d_12839, NM(589), SITE(5497)); truthy(t8493) ? t8493 : get(d_12839, NM(471), SITE(5498)); }), Value(4.0));
(void)({ const Value t8494 = ctx_12832; invoke(t8494, NM(35), SITE(5499), nullptr, uint32_t(0)); });
(void)({ const Value t8495 = ctx_12832; ({ const Value t8496[] = {q2_12939}; invoke(t8495, NM(317), SITE(5500), t8496, uint32_t(1)); }); });
(void)({ const Value t8497 = base11_12860; set(ctx_12832, NM(30), t8497, SITE(5501)); t8497; });
if (truthy(get(P15_12849, NM(604), SITE(5502)))) {
{
(void)({ const Value t8498 = ctx_12832; invoke(t8498, NM(35), SITE(5503), nullptr, uint32_t(0)); });
(void)({ const Value t8499 = ctx_12832; ({ const Value t8500[] = {Value(l_12949), h4_12951}; invoke(t8499, NM(201), SITE(5504), t8500, uint32_t(2)); }); });
(void)({ const Value t8501 = ctx_12832; ({ const Value t8502[] = {Value(1.0), Value((-1.0))}; invoke(t8501, NM(176), SITE(5505), t8502, uint32_t(2)); }); });
(void)({ const Value t8503 = ctx_12832; ({ const Value t8504[] = {f557(P15_12849, w_12950, h4_12951), Value(0.0), Value(0.0), Value(w_12950), h4_12951}; invoke(t8503, NM(47), SITE(5506), t8504, uint32_t(5)); }); });
(void)({ const Value t8505 = ctx_12832; invoke(t8505, NM(40), SITE(5507), nullptr, uint32_t(0)); });
double f4_12952 = (num(({ const Value t8506[] = {({ const Value t8507[] = {TX(402)}; call(tone3_12850, undefined, t8507, uint32_t(1)); })}; call(G.lumOf_1041, undefined, t8506, uint32_t(1)); })) / 0.502);
if ((f4_12952 < 0.99)) {
{
(void)({ const Value t8508 = glue({TX(454), Value((1.0 - f4_12952)), TX(22)}); set(ctx_12832, NM(27), t8508, SITE(5508)); t8508; });
(void)({ const Value t8509 = ctx_12832; ({ const Value t8510[] = {Value(l_12949), Value(0.0), Value(w_12950), h4_12951}; invoke(t8509, NM(46), SITE(5509), t8510, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8512 = ({ const Value t8511[] = {get(P15_12849, NM(13), SITE(5510))}; call(tone3_12850, undefined, t8511, uint32_t(1)); }); set(ctx_12832, NM(27), t8512, SITE(5511)); t8512; });
Value Y2_12953 = ({ const Value t8513 = get(d_12839, NM(592), SITE(5512)); truthy(t8513) ? t8513 : Value((num(get(d_12839, NM(471), SITE(5513))) * 0.56)); });
(void)({ const Value t8514 = ctx_12832; invoke(t8514, NM(180), SITE(5514), nullptr, uint32_t(0)); });
if (truthy(get(p_12840, NM(20), SITE(5515)))) {
(void)({ const Value t8515 = ctx_12832; ({ const Value t8516[] = {get(p_12840, NM(20), SITE(5516))}; invoke(t8515, NM(182), SITE(5517), t8516, uint32_t(1)); }); });
} else {
if (truthy(get(P15_12849, NM(690), SITE(5518)))) {
{
(void)({ const Value t8517 = ctx_12832; ({ const Value t8518[] = {Value(l_12949), Value((num(Y2_12953) * 0.2))}; invoke(t8517, NM(187), SITE(5519), t8518, uint32_t(2)); }); });
(void)({ const Value t8519 = ctx_12832; ({ const Value t8520[] = {Value((l_12949 + (w_12950 * 0.42))), Value((num(Y2_12953) * 0.2))}; invoke(t8519, NM(186), SITE(5520), t8520, uint32_t(2)); }); });
(void)({ const Value t8521 = ctx_12832; ({ const Value t8522[] = {Value((l_12949 + (w_12950 * 0.62))), h4_12951}; invoke(t8521, NM(186), SITE(5521), t8522, uint32_t(2)); }); });
(void)({ const Value t8523 = ctx_12832; ({ const Value t8524[] = {Value(l_12949), h4_12951}; invoke(t8523, NM(186), SITE(5522), t8524, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8525 = ctx_12832; ({ const Value t8526[] = {Value(l_12949), Y2_12953, Value(w_12950), h4_12951}; invoke(t8525, NM(245), SITE(5523), t8526, uint32_t(4)); }); });
for (Walk t8527(({ const Value t8529 = get(d_12839, NM(725), SITE(5524)); truthy(t8529) ? t8529 : Value(array()); })); t8527.next();) { const Value t8528 = listOf(t8527.now()); Value a3_12954 = element(t8528, 0.0); Value b2_12955 = element(t8528, 1.0); Value y2_12956 = element(t8528, 2.0);
(void)({ const Value t8530 = ctx_12832; ({ const Value t8531[] = {a3_12954, y2_12956, Value((num(b2_12955) - num(a3_12954))), Value((num(Y2_12953) - num(y2_12956)))}; invoke(t8530, NM(245), SITE(5525), t8531, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t8532 = ctx_12832; invoke(t8532, NM(182), SITE(5526), nullptr, uint32_t(0)); });
(void)({ Value t8534; t8534 = ({ const Value t8535 = get(P15_12849, NM(474), SITE(5527)); if (t8535.none()) goto L8533; ({ const Value t8536[] = {Value(function(w691, "", 2, {p_12840, tone3_12850, ctx_12832}, 2))}; invoke(t8535, NM(21), SITE(5528), t8536, uint32_t(1)); }); }); L8533: t8534; });
}
}
(void)({ const Value t8537 = ctx_12832; invoke(t8537, NM(40), SITE(5529), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8539 = ({ const Value t8538 = whole3_12940; !truthy(t8538) ? t8538 : get(P15_12849, NM(726), SITE(5530)); }); !truthy(t8539) ? t8539 : get(p_12840, NM(726), SITE(5531)); }))) {
{
(void)({ const Value t8540 = ctx_12832; invoke(t8540, NM(35), SITE(5532), nullptr, uint32_t(0)); });
(void)({ const Value t8541 = ctx_12832; ({ const Value t8542[] = {q2_12939}; invoke(t8541, NM(317), SITE(5533), t8542, uint32_t(1)); }); });
(void)({ const Value t8543 = base11_12860; set(ctx_12832, NM(30), t8543, SITE(5534)); t8543; });
(void)({ const Value t8545 = ({ const Value t8544[] = {get(P15_12849, NM(726), SITE(5535))}; call(tone3_12850, undefined, t8544, uint32_t(1)); }); set(ctx_12832, NM(27), t8545, SITE(5536)); t8545; });
(void)({ const Value t8546 = ctx_12832; ({ const Value t8547[] = {get(p_12840, NM(726), SITE(5537))}; invoke(t8546, NM(182), SITE(5538), t8547, uint32_t(1)); }); });
(void)({ const Value t8548 = ctx_12832; invoke(t8548, NM(40), SITE(5539), nullptr, uint32_t(0)); });
}
}
Value m3_12941 = (truthy(({ const Value t8562 = ({ const bool t8561 = (!truthy(whole3_12940) || !truthy(lv_12845)); t8561 ? Value(t8561) : get(o_12837, NM(138), SITE(5557)); }); truthy(t8562) ? t8562 : Value((px3_12842 <= 56.0)); })) ? null : (truthy(({ const Value t8560 = get(o_12837, NM(594), SITE(5555)); !truthy(t8560) ? t8560 : get(d_12839, NM(242), SITE(5556)); })) ? ({ double t8550 = Jmin(3.0, (1500.0 / num(get(d_12839, NM(59), SITE(5540))))); Value t8551 = ({ const Value t8549 = get(d_12839, NM(727), SITE(5541)); truthy(t8549) ? t8549 : Value(((less(get(d_12839, NM(59), SITE(5542)), Value(800.0), 1) && !truthy(get(d_12839, NM(603), SITE(5543)))) ? 3.0 : 1.0)); }); f555(q2_12939, d_12839, t8550, t8551, (truthy(get(d_12839, NM(603), SITE(5545))) ? 0.8 : (truthy(get(d_12839, NM(727), SITE(5544))) ? 0.72 : 1.0))); }) : ({ const Value t8559 = ({ const Value t8552 = get(o_12837, NM(594), SITE(5546)); truthy(t8552) ? t8552 : Value((!truthy(get(d_12839, NM(242), SITE(5547))) && !truthy(get(a2_12838, NM(399), SITE(5548))))); }); !truthy(t8559) ? t8559 : ({ Value t8556 = ({ const Value t8553[] = {i_12833}; call(G.lowOf_1037, undefined, t8553, uint32_t(1)); }); double t8557 = (truthy(get(o_12837, NM(594), SITE(5551))) ? 3.0 : (((px3_12842 * num(({ const Value t8554 = get(global(NM(728), SITE(5549)), NM(729), SITE(5550)); truthy(t8554) ? t8554 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t8558 = ({ const Value t8555 = get(o_12837, NM(594), SITE(5552)); truthy(t8555) ? t8555 : get(o_12837, NM(730), SITE(5553)); }); f543(i_12833, d_12839, p_12840, t8556, t8557, t8558, get(o_12837, NM(594), SITE(5554))); }); }))); double f3_12942 = (truthy(m3_12941) ? (Jmin(1.0, ((px3_12842 - 56.0) / 16.0)) * num(get(m3_12941, NM(132), SITE(5558)))) : 0.0);
if ((f3_12942 < 1.0)) {
(void)f688(q2_12939, (1.0 - f3_12942), ctx_12832, topL_12863, footL_12864, P15_12849, o_12837, rgb12_12870, lum2_12853, base11_12860);
}
if ((f3_12942 > 0.0)) {
(void)f689(m3_12941, f3_12942, ctx_12832, base11_12860, o_12837, P15_12849, sun_12854, lum2_12853);
}
if (truthy(({ const Value t8563 = whole3_12940; !truthy(t8563) ? t8563 : element(lit8_12867, 1.0); }))) {
{
const Value t8564 = listOf(element(lit8_12867, 1.0)); Value lx2_12959 = element(t8564, 0.0); Value ly2_12960 = element(t8564, 1.0); Value a__12961 = element(t8564, 2.0); Value c2_12962 = element(t8564, 4.0); Value X02_12963 = element(get(d_12839, NM(542), SITE(5559)), 0.0); Value X12_12964 = element(get(d_12839, NM(542), SITE(5560)), 1.0); double x__12965 = (num(add(X02_12963, X12_12964)) / 2.0); double y__12966 = (num(add(topL_12863, footL_12864)) / 2.0); double h__12967 = ({ double t8565 = ((std::fabs(num(lx2_12959)) * (num(X12_12964) - num(X02_12963))) / 2.0); (t8565 + ((std::fabs(num(ly2_12960)) * (num(topL_12863) - num(footL_12864))) / 2.0)); }); Value g2_12968 = ({ const Value t8566 = ctx_12832; ({ const Value t8567[] = {Value((x__12965 + (num(lx2_12959) * h__12967))), Value((y__12966 + (num(ly2_12960) * h__12967))), Value((x__12965 - (num(lx2_12959) * h__12967))), Value((y__12966 - (num(ly2_12960) * h__12967)))}; invoke(t8566, NM(295), SITE(5561), t8567, uint32_t(4)); }); }); Value n3_12969 = ({ const Value t8570 = ({ const Value t8568 = c2_12962; ({ const Value t8569[] = {regex(TX(399), "gi")}; invoke(t8568, NM(641), SITE(5562), t8569, uint32_t(1)); }); }); ({ const Value t8571[] = {Value(function(w692, "", 1, {}, 2))}; invoke(t8570, NM(16), SITE(5563), t8571, uint32_t(1)); }); });
for (Walk t8572(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t8572.next();) { const Value t8573 = listOf(t8572.now()); Value t_12971 = element(t8573, 0.0); Value v2_12972 = element(t8573, 1.0);
(void)({ const Value t8574 = g2_12968; ({ const Value t8575[] = {t_12971, glue({TX(94), n3_12969, TX(1), Value(({ double t8576 = (num(v2_12972) * num(a__12961)); (t8576 * (0.35 + (0.65 * num(lum2_12853)))); })), TX(22)})}; invoke(t8574, NM(45), SITE(5564), t8575, uint32_t(2)); }); });
}
(void)({ const Value t8577 = base11_12860; set(ctx_12832, NM(30), t8577, SITE(5565)); t8577; });
(void)({ const Value t8578 = g2_12968; set(ctx_12832, NM(27), t8578, SITE(5566)); t8578; });
(void)({ const Value t8579 = ctx_12832; ({ const Value t8580[] = {q2_12939}; invoke(t8579, NM(182), SITE(5567), t8580, uint32_t(1)); }); });
}
}
if (((!truthy(whole3_12940) || !truthy(lv_12845)) || (f3_12942 >= 1.0))) {
return undefined;
}
(void)({ const Value t8581 = ctx_12832; invoke(t8581, NM(35), SITE(5568), nullptr, uint32_t(0)); });
(void)({ const Value t8582 = ctx_12832; ({ const Value t8583[] = {q2_12939}; invoke(t8582, NM(317), SITE(5569), t8583, uint32_t(1)); }); });
double N9_12943 = (equal(lv_12845, Value(2.0)) ? 12.0 : 3.0); Value g_12944 = ({ const Value t8584 = ctx_12832; ({ const Value t8585[] = {Value(0.0), topL_12863, Value(0.0), Value((truthy(get(d_12839, NM(242), SITE(5571))) ? (num(topL_12863) - ((num(topL_12863) - num(footL_12864)) * 0.5)) : (num(get(d_12839, NM(471), SITE(5570))) * 0.54)))}; invoke(t8584, NM(295), SITE(5572), t8585, uint32_t(4)); }); }); double v_12945 = (({ double t8587 = ({ double t8586 = (truthy(get(P15_12849, NM(723), SITE(5574))) ? 0.16 : (truthy(get(o_12837, NM(594), SITE(5573))) ? 0.46 : 0.26)); (t8586 * (less(lum2_12853, Value(0.2), 0) ? 0.7 : 1.0)); }); (t8587 * (truthy(get(d_12839, NM(242), SITE(5575))) ? 0.5 : 1.0)); }) / N9_12943);
(void)({ const Value t8588 = g_12944; ({ const Value t8589[] = {Value(0.0), glue({TX(94), rgb12_12870, TX(1), Value(v_12945), TX(22)})}; invoke(t8588, NM(45), SITE(5576), t8589, uint32_t(2)); }); });
(void)({ const Value t8590 = g_12944; ({ const Value t8591[] = {Value(0.6), glue({TX(94), rgb12_12870, TX(1), Value((v_12945 * 0.7)), TX(22)})}; invoke(t8590, NM(45), SITE(5577), t8591, uint32_t(2)); }); });
(void)({ const Value t8592 = g_12944; ({ const Value t8593[] = {Value(1.0), TX(455)}; invoke(t8592, NM(45), SITE(5578), t8593, uint32_t(2)); }); });
(void)({ const Value t8594 = g_12944; set(ctx_12832, NM(179), t8594, SITE(5579)); t8594; });
(void)({ const double t8595 = (num(base11_12860) * (1.0 - f3_12942)); set(ctx_12832, NM(30), Value(t8595), SITE(5580)); t8595; });
{ double e_12973 = 1.0;
for (; (e_12973 <= N9_12943); (e_12973 = (e_12973 + 1.0))) {
{
(void)({ const double t8598 = (({ double t8597 = (truthy(get(d_12839, NM(242), SITE(5581))) ? 7.0 : 18.0); (t8597 * e_12973); }) / N9_12943); set(ctx_12832, NM(183), Value(t8598), SITE(5582)); t8598; });
(void)({ const Value t8599 = ctx_12832; ({ const Value t8600[] = {q2_12939}; invoke(t8599, NM(184), SITE(5583), t8600, uint32_t(1)); }); });
}
} }
if (truthy(get(d_12839, NM(242), SITE(5584)))) {
{
(void)({ const Value t8601 = ctx_12832; invoke(t8601, NM(40), SITE(5585), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_12946 = ({ const Value t8602[] = {i_12833}; call(G.lowOf_1037, undefined, t8602, uint32_t(1)); }); double M7_12947 = (equal(lv_12845, Value(2.0)) ? 8.0 : 3.0); Value b_12948 = ({ const Value t8603 = ctx_12832; ({ const Value t8604[] = {Value(0.0), add(Y_12946, Value(((num(get(d_12839, NM(471), SITE(5586))) - num(Y_12946)) * 0.5))), Value(0.0), Y_12946}; invoke(t8603, NM(295), SITE(5587), t8604, uint32_t(4)); }); });
(void)({ const Value t8605 = b_12948; ({ const Value t8606[] = {Value(0.0), TX(456)}; invoke(t8605, NM(45), SITE(5588), t8606, uint32_t(2)); }); });
(void)({ const Value t8607 = b_12948; ({ const Value t8608[] = {Value(0.6), glue({TX(451), Value((0.5 / M7_12947)), TX(22)})}; invoke(t8607, NM(45), SITE(5589), t8608, uint32_t(2)); }); });
(void)({ const Value t8609 = b_12948; ({ const Value t8610[] = {Value(1.0), glue({TX(451), Value((0.9 / M7_12947)), TX(22)})}; invoke(t8609, NM(45), SITE(5590), t8610, uint32_t(2)); }); });
(void)({ const Value t8611 = b_12948; set(ctx_12832, NM(179), t8611, SITE(5591)); t8611; });
{ double e_12974 = 1.0;
for (; (e_12974 <= M7_12947); (e_12974 = (e_12974 + 1.0))) {
{
(void)({ const double t8613 = ((15.0 * e_12974) / M7_12947); set(ctx_12832, NM(183), Value(t8613), SITE(5592)); t8613; });
(void)({ const Value t8614 = ctx_12832; ({ const Value t8615[] = {q2_12939}; invoke(t8614, NM(184), SITE(5593), t8615, uint32_t(1)); }); });
}
} }
(void)({ const Value t8616 = ctx_12832; invoke(t8616, NM(40), SITE(5594), nullptr, uint32_t(0)); });
return undefined;
}
// hollow 27067
Value f697(Value q2_12990, double inward_12991, Value ctx_12832, Value rgb12_12870, Value base11_12860, double fin2_12847, double u_12858) { 
Value g_12992 = ({ const Value t8652 = ctx_12832; ({ const Value t8653[] = {Value(0.0), get(q2_12990, NM(258), SITE(5620)), Value(0.0), get(q2_12990, NM(257), SITE(5621))}; invoke(t8652, NM(295), SITE(5622), t8653, uint32_t(4)); }); }); Value up6_12993 = glue({TX(94), rgb12_12870, TX(1), Value((truthy(inward_12991) ? 0.2 : 0.3)), TX(22)}); Value down5_12994 = glue({TX(451), Value((truthy(inward_12991) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t8654 = g_12992; ({ const Value t8655[] = {Value(0.0), (truthy(inward_12991) ? down5_12994 : up6_12993)}; invoke(t8654, NM(45), SITE(5623), t8655, uint32_t(2)); }); });
(void)({ const Value t8656 = g_12992; ({ const Value t8657[] = {Value((truthy(inward_12991) ? 0.55 : 0.35)), TX(459)}; invoke(t8656, NM(45), SITE(5624), t8657, uint32_t(2)); }); });
(void)({ const Value t8658 = g_12992; ({ const Value t8659[] = {Value(1.0), (truthy(inward_12991) ? up6_12993 : down5_12994)}; invoke(t8658, NM(45), SITE(5625), t8659, uint32_t(2)); }); });
(void)({ const double t8660 = (num(base11_12860) * fin2_12847); set(ctx_12832, NM(30), Value(t8660), SITE(5626)); t8660; });
(void)({ const Value t8661 = g_12992; set(ctx_12832, NM(27), t8661, SITE(5627)); t8661; });
(void)({ const Value t8662 = ctx_12832; ({ const Value t8663[] = {get(q2_12990, NM(254), SITE(5628))}; invoke(t8662, NM(182), SITE(5629), t8663, uint32_t(1)); }); });
if (!truthy(inward_12991)) {
{
(void)f677(Value(0.7), Value((0.4 * fin2_12847)), u_12858, ctx_12832, base11_12860);
(void)({ const Value t8664 = TX(460); set(ctx_12832, NM(179), t8664, SITE(5630)); t8664; });
(void)({ const Value t8665 = ctx_12832; ({ const Value t8666[] = {get(q2_12990, NM(254), SITE(5631))}; invoke(t8665, NM(184), SITE(5632), t8666, uint32_t(1)); }); });
}
}
return undefined;
}
// function 27595
Value w718(const Call& c) { (void)c;   const Value A3_13132 = c.fn->held_()[0]; const Value B13_13133 = c.fn->held_()[1]; const Value base11_12860 = c.fn->held_()[2]; const Value ctx_12832 = c.fn->held_()[3]; const Value line10_13121 = c.fn->held_()[4]; const Value tone3_12850 = c.fn->held_()[5]; const double u_12858 = num(c.fn->held_()[6]);   
(void)f714(A3_13132, B13_13133, ctx_12832);
(void)({ const Value t9378 = base11_12860; set(ctx_12832, NM(30), t9378, SITE(6165)); t9378; });
(void)({ const Value t9379 = f715(listed({TX(509), TX(510), TX(511), TX(512)}), A3_13132, ctx_12832, tone3_12850); set(ctx_12832, NM(27), t9379, SITE(6166)); t9379; });
(void)({ const Value t9380 = ctx_12832; ({ const Value t9381[] = {TX(288)}; invoke(t9380, NM(182), SITE(6167), t9381, uint32_t(1)); }); });
(void)f677(Value(0.6), Value(0.8), u_12858, ctx_12832, base11_12860);
(void)({ const Value t9382 = line10_13121; set(ctx_12832, NM(179), t9382, SITE(6168)); t9382; });
(void)({ const Value t9383 = ctx_12832; invoke(t9383, NM(184), SITE(6169), nullptr, uint32_t(0)); });
return undefined;
}
// dots3 27707
Value f723(double n3_13155, double R5_13156, double h4_13157, Value c2_13158, double off3_13159, Value ctx_12832, Value tone3_12850, Value base11_12860, Value blur3_13146) { Globals& G = *now_; if (missing(off3_13159)) off3_13159 = 0.0; 
(void)({ const Value t9440 = ctx_12832; invoke(t9440, NM(180), SITE(6216), nullptr, uint32_t(0)); });
{ double k2_13160 = 0.0;
for (; (k2_13160 < n3_13155); (k2_13160 = (k2_13160 + 1.0))) {
{
double t_13161 = (({ double t9442 = (k2_13160 + off3_13159); (t9442 * G.TAU12_997); }) / n3_13155);
(void)({ const Value t9443 = ctx_12832; ({ const Value t9444[] = {Value(((R5_13156 * std::cos(t_13161)) + h4_13157)), Value((R5_13156 * std::sin(t_13161)))}; invoke(t9443, NM(187), SITE(6217), t9444, uint32_t(2)); }); });
(void)({ const Value t9445 = ctx_12832; ({ const Value t9446[] = {Value((R5_13156 * std::cos(t_13161))), Value((R5_13156 * std::sin(t_13161))), Value(h4_13157), Value(0.0), Value(G.TAU12_997)}; invoke(t9445, NM(196), SITE(6218), t9446, uint32_t(5)); }); });
}
} }
(void)({ const Value t9448 = ({ const Value t9447[] = {c2_13158}; call(tone3_12850, undefined, t9447, uint32_t(1)); }); set(ctx_12832, NM(27), t9448, SITE(6219)); t9448; });
(void)({ const double t9449 = (num(base11_12860) * (1.0 - (num(blur3_13146) * 0.8))); set(ctx_12832, NM(30), Value(t9449), SITE(6220)); t9449; });
(void)({ const Value t9450 = ctx_12832; invoke(t9450, NM(182), SITE(6221), nullptr, uint32_t(0)); });
(void)({ const Value t9451 = base11_12860; set(ctx_12832, NM(30), t9451, SITE(6222)); t9451; });
return undefined;
}
// disc 28207
Value f740(Value R5_13294, Value col_13295, Value c2_13277, Value x_13280, Value r_13281) { Globals& G = *now_; 
(void)({ const Value t9874 = col_13295; set(c2_13277, NM(27), t9874, SITE(6504)); t9874; });
(void)({ const Value t9875 = c2_13277; invoke(t9875, NM(180), SITE(6505), nullptr, uint32_t(0)); });
(void)({ const Value t9876 = c2_13277; ({ const Value t9877[] = {x_13280, r_13281, R5_13294, Value(0.0), Value(G.TAU13_1050)}; invoke(t9876, NM(196), SITE(6506), t9877, uint32_t(5)); }); });
(void)({ const Value t9878 = c2_13277; invoke(t9878, NM(182), SITE(6507), nullptr, uint32_t(0)); });
return undefined;
}
// function 29578
Value w778(const Call& c) { (void)c;     Value a2_13650 = c[0]; Value e_13651 = c[1]; 
return add(a2_13650, element(e_13651, 1.0));
}
// function 34754
Value w822(const Call& c) { (void)c;   const bool big4_14048 = truthy(c.fn->held_()[0]); const Value l_14096 = c.fn->held_()[1]; const double w_14042 = num(c.fn->held_()[2]); const Value line10_14045 = c.fn->held_()[3]; const Value c2_14035 = c.fn->held_()[4]; const Value cols3_14097 = c.fn->held_()[5];   
if (big4_14048) {
{
(void)f820(({ const Value t11779 = l_14096; ({ const Value t11780[] = {Value(function(w823, "", 1, {}, 2))}; invoke(t11779, NM(53), SITE(7988), t11780, uint32_t(1)); }); }), (1.3 * w_14042), 0.0, c2_14035);
(void)({ const Value t11781 = line10_14045; set(c2_14035, NM(27), t11781, SITE(7989)); t11781; });
(void)({ const Value t11782 = c2_14035; invoke(t11782, NM(182), SITE(7990), nullptr, uint32_t(0)); });
}
}
for (Walk t11783(cols3_14097); t11783.next();) { Value q2_14112 = t11783.now();
{
(void)f820(({ const Value t11784 = l_14096; ({ const Value t11785[] = {Value(function(w824, "", 1, {q2_14112}, 2))}; invoke(t11784, NM(53), SITE(7991), t11785, uint32_t(1)); }); }), 0.0, (1.1 * w_14042), c2_14035);
(void)({ const Value t11786 = q2_14112; set(c2_14035, NM(27), t11786, SITE(7992)); t11786; });
(void)({ const Value t11787 = c2_14035; invoke(t11787, NM(182), SITE(7993), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gongs 35525
Value w929(const Call& c) { (void)c;   const Value tint4_14203 = c.fn->held_()[0]; const Value disc_14207 = c.fn->held_()[1]; const Value line10_14204 = c.fn->held_()[2]; const Value c2_14200 = c.fn->held_()[3]; const Value w_14201 = c.fn->held_()[4]; const Value area5_14206 = c.fn->held_()[5];   
(void)({ Value t12576 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f848(t12576, 0.03, ({ const Value t12575[] = {TX(784)}; call(tint4_14203, undefined, t12575, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ Value t12578 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f848(t12578, 0.03, ({ const Value t12577[] = {TX(784)}; call(tint4_14203, undefined, t12577, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)f847(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t12579[] = {TX(785)}; call(tint4_14203, undefined, t12579, uint32_t(1)); }), undefined, area5_14206);
{ double i_14269 = 0.0;
for (; (i_14269 < 4.0); (i_14269 = (i_14269 + 1.0))) {
(void)({ const Value t12581[] = {Value((0.2 + (i_14269 * 0.15))), Value(0.6), Value(0.065), ({ const Value t12582[] = {TX(786)}; call(tint4_14203, undefined, t12582, uint32_t(1)); })}; call(disc_14207, undefined, t12581, uint32_t(4)); });
} }
return undefined;
}
// function 36357
Value w975(const Call& c) { (void)c;   Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_14560 = c.fn->held_()[1];  Value g2_14561 = c[0]; 
Value k2_14562 = c2_14292->v;
(void)(c2_14292->v = g2_14561);
(void)call(f3_14560, undefined, nullptr, uint32_t(0));
(void)(c2_14292->v = k2_14562);
return undefined;
}
// function 40269
Value w1099(const Call& c) { (void)c;   const Value c2_15560 = c.fn->held_()[0];  const Value t17280 = listOf(c[0]); Value x_15619 = element(t17280, 0.0); Value y_15620 = element(t17280, 1.0); Value e_15621 = c[1]; 
return ({ const Value t17281 = c2_15560; const Value t17282 = element(t17281, (truthy(e_15621) ? TX(116) : TX(117))); ({ const Value t17283[] = {x_15619, y_15620}; call(t17282, t17281, t17283, uint32_t(2)); }); });
}
// warm16 41229
Value f1168(Value a2_16009, Value css12_15974, Value n3_15985) { if (missing(a2_16009)) a2_16009 = Value(1.0); 
return ({ const Value t18038[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_15985))) * num(a2_16009)))}; call(css12_15974, undefined, t18038, uint32_t(2)); });
}
Value w1168(const Call& c) { (void)c; const Value css12_15974 = c.fn->held_()[0]; const Value n3_15985 = c.fn->held_()[1]; return Value(f1168(c[0], css12_15974, n3_15985)); }
// function 41993
Value w1258(const Call& c) { (void)c;     Value S38_16315 = c[0]; 
return ({ Obj* t19317 = object(9); copyInto(t19317, ({ const Value t19318 = S38_16315; ({ const Value t19319[] = {TX(1023)}; invoke(t19318, NM(731), SITE(12470), t19319, uint32_t(1)); }); })); t19317->put(NM(104), Value(9.0)); t19317->put(NM(105), TX(1328)); t19317->put(NM(92), TX(1329)); t19317->put(NM(98), TX(1329)); t19317->put(NM(850), TX(1330)); t19317->put(NM(859), Value(1.0)); t19317->put(NM(101), Value(0.0)); t19317->put(NM(94), Value(0.0)); Value{t19317}; });
}
// n 42612
Value w1363(const Call& c) { (void)c;     Value S37_16529 = c[0]; 
return ({ const Value t20612 = S37_16529; ({ const Value t20613[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t20612, NM(1090), SITE(13392), t20613, uint32_t(3)); }); });
}
// moonhop 42686
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16556 = c[0]; Value a2_16557 = c[1]; Value x_16558 = c[2]; 
double d_16559 = (less(x_16558, get(a2_16557, NM(7), SITE(13505)), 1) ? 1.0 : (-1.0));
(void)({ const double t20786 = d_16559; set(a2_16557, NM(145), Value(t20786), SITE(13506)); t20786; });
while ((((num(x_16558) - num(get(a2_16557, NM(7), SITE(13507)))) * d_16559) > 0.0)) {
{
{ double n3_16561 = 0.0;
for (; truthy(({ const bool t20790 = (n3_16561 < 600.0); !t20790 ? Value(t20790) : ({ const Value t20788 = get(S37_16556, NM(1044), SITE(13508)); ({ const Value t20789[] = {add(get(a2_16557, NM(7), SITE(13509)), Value((d_16559 * 1.7))), get(a2_16557, NM(139), SITE(13510)), get(a2_16557, NM(7), SITE(13511)), get(a2_16557, NM(139), SITE(13512))}; invoke(t20788, NM(1109), SITE(13513), t20789, uint32_t(4)); }); }); })); (n3_16561 = (n3_16561 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_16560 = 0.0;
(void)({ const Value t20791 = TX(1308); set(a2_16557, NM(144), t20791, SITE(13514)); t20791; });
while ((t_16560 < 1.0)) {
{
Value dt_16562 = (co_await Rest{undefined});
(void)(t_16560 = ({ double t20792 = t_16560; (t20792 + (num(dt_16562) / 1.5)); }));
(void)({ const Value t20793 = a2_16557; const Value t20795 = get(t20793, NM(7), SITE(13515)); const Value t20796 = add(t20795, Value(((d_16559 * 0.9) * num(dt_16562)))); set(t20793, NM(7), t20796, SITE(13516)); t20796; });
(void)({ const double t20798 = ({ double t20797 = (3.0 * t_16560); (t20797 * (1.0 - t_16560)); }); set(a2_16557, NM(614), Value(t20798), SITE(13517)); t20798; });
}
}
(void)({ const double t20799 = 0.0; set(a2_16557, NM(614), Value(t20799), SITE(13518)); t20799; });
(void)({ const Value t20800 = TX(70); set(a2_16557, NM(144), t20800, SITE(13519)); t20800; });
(void)(co_await Each{({ const Value t20801 = S37_16556; ({ const Value t20802[] = {Value(0.25)}; invoke(t20801, NM(1030), SITE(13520), t20802, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 42865
static Sleeper g1404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16616 = c[0]; Value t21149 = c[1]; if (t21149.undef()) t21149 = Value(2.0); Value n3_16617 = t21149; 
{ Box* i_16618 = box(Value(0.0));
for (bool t21150 = false;; t21150 = true) { if (t21150) { i_16618 = box(i_16618->v); (i_16618->v = Value((num(i_16618->v) + 1.0)));
 } if (!less(i_16618->v, n3_16617, 0)) break;
(void)({ const Value t21151 = S37_16616; ({ const Value t21152[] = {({ const Value t21153 = Value(function(w1405, "", 0, {S37_16616, Value(reinterpret_cast<uint64_t>(i_16618), 0)}, 0)); call(t21153, undefined, nullptr, uint32_t(0)); })}; invoke(t21151, NM(343), SITE(13730), t21152, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43447
static Sleeper g1484(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16791 = c[0]; 
Value v_16792 = (co_await Each{({ const Value t22451 = S37_16791; ({ const Value t22452[] = {made(SHAPE(306), {TX(1465)})}; invoke(t22451, NM(1099), SITE(14606), t22452, uint32_t(1)); }); })});
if (!truthy(v_16792)) {
co_return undefined;
}
Value a2_16793 = ({ const Value t22453 = v_16792; ({ const Value t22454[] = {TX(1035)}; invoke(t22453, NM(590), SITE(14607), t22454, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22455 = a2_16793; ({ const Value t22456[] = {add(get(v_16792, NM(694), SITE(14608)), Value(0.5)), get(v_16792, NM(115), SITE(14609))}; invoke(t22455, NM(1089), SITE(14610), t22456, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22457 = a2_16793; ({ const Value t22458[] = {TX(107), Value(12.0), made(SHAPE(286), {TX(1439), Value((-1.0))})}; invoke(t22457, NM(1093), SITE(14611), t22458, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22459 = a2_16793; ({ const Value t22460[] = {({ const Value t22461[] = {S37_16791}; call(G.door_1591, undefined, t22461, uint32_t(1)); }), get(G.Z_1607, NM(367), SITE(14612))}; invoke(t22459, NM(1089), SITE(14613), t22460, uint32_t(2)); }); })});
(void)({ const Value t22462 = S37_16791; ({ const Value t22463[] = {TX(1493), Value((-20.0)), a2_16793}; invoke(t22462, NM(1075), SITE(14614), t22463, uint32_t(3)); }); });
Value buy2_16794 = ({ const Value t22464 = S37_16791; ({ const Value t22465[] = {({ const Value t22466 = a2_16793; ({ const Value t22467[] = {Value(60.0)}; invoke(t22466, NM(388), SITE(14615), t22467, uint32_t(1)); }); })}; invoke(t22464, NM(343), SITE(14616), t22465, uint32_t(1)); }); });
Value t_16795 = ({ const Value t22468 = S37_16791; ({ const Value t22469[] = {({ Obj* t22470 = object(4); copyInto(t22470, ({ const Value t22471 = S37_16791; ({ const Value t22472[] = {TX(1494)}; invoke(t22471, NM(731), SITE(14617), t22472, uint32_t(1)); }); })); t22470->put(NM(854), Value(0.0)); t22470->put(NM(104), Value(1.0)); t22470->put(NM(105), TX(1500)); Value{t22470}; }), TX(13)}; invoke(t22468, NM(1091), SITE(14618), t22469, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22473 = t_16795; ({ const Value t22474[] = {Value((num(get(v_16792, NM(694), SITE(14619))) - 1.4)), get(v_16792, NM(115), SITE(14620)), made(SHAPE(258), {Value(1.0)})}; invoke(t22473, NM(1089), SITE(14621), t22474, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22475 = t_16795; ({ const Value t22476[] = {TX(69), Value(1.6), made(SHAPE(260), {Value((-1.0))})}; invoke(t22475, NM(1093), SITE(14622), t22476, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22477 = t_16795; ({ const Value t22478[] = {TX(216), Value(1.4), made(SHAPE(260), {Value(1.0)})}; invoke(t22477, NM(1093), SITE(14623), t22478, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22479 = v_16792; ({ const Value t22480[] = {t_16795}; invoke(t22479, NM(1100), SITE(14624), t22480, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22481 = S37_16791; ({ const Value t22482[] = {Value(0.6)}; invoke(t22481, NM(1030), SITE(14625), t22482, uint32_t(1)); }); })});
(void)({ const Value t22483 = v_16792; invoke(t22483, NM(1101), SITE(14626), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22484 = S37_16791; ({ const Value t22485[] = {Value(1.1)}; invoke(t22484, NM(1030), SITE(14627), t22485, uint32_t(1)); }); })});
(void)({ const Value t22486 = S37_16791; ({ const Value t22487[] = {TX(1501), Value((-12.0)), v_16792}; invoke(t22486, NM(1075), SITE(14628), t22487, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22488 = S37_16791; ({ const Value t22489[] = {Value(1.0)}; invoke(t22488, NM(1030), SITE(14629), t22489, uint32_t(1)); }); })});
(void)({ const Value t22490 = v_16792; invoke(t22490, NM(1123), SITE(14630), nullptr, uint32_t(0)); });
(void)({ const bool t22491 = true; set(buy2_16794, NM(1033), Value(t22491), SITE(14631)); t22491; });
Value LR_16796 = get(get(S37_16791, NM(1044), SITE(14632)), NM(430), SITE(14633));
if (truthy(LR_16796)) {
(void)({ const Value t22494 = ({ const Value t22492 = get(LR_16796, NM(763), SITE(14634)); ({ const Value t22493[] = {Value(function(w1485, "", 1, {a2_16793}, 2))}; invoke(t22492, NM(53), SITE(14635), t22493, uint32_t(1)); }); }); set(LR_16796, NM(763), t22494, SITE(14636)); t22494; });
}
(void)({ const bool t22495 = false; set(a2_16793, NM(1120), Value(t22495), SITE(14637)); t22495; });
(void)({ const Value t22496 = ({ 0.0; undefined; }); set(a2_16793, NM(58), t22496, SITE(14638)); t22496; });
(void)({ const double t22497 = 0.0; set(a2_16793, NM(167), Value(t22497), SITE(14639)); t22497; });
if (!truthy(get(a2_16793, NM(419), SITE(14640)))) {
{
(void)({ const Value t22499 = ({ const Value t22498[] = {S37_16791}; call(G.door_1591, undefined, t22498, uint32_t(1)); }); set(a2_16793, NM(7), t22499, SITE(14641)); t22499; });
(void)({ const Value t22500 = get(G.Z_1607, NM(142), SITE(14642)); set(a2_16793, NM(139), t22500, SITE(14643)); t22500; });
}
}
(void)({ const Value t22501 = S37_16791; ({ const Value t22502[] = {TX(1410), Value((-8.0)), a2_16793}; invoke(t22501, NM(1075), SITE(14644), t22502, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22503 = a2_16793; ({ const Value t22504[] = {add(({ const Value t22505[] = {S37_16791}; call(G.door_1591, undefined, t22505, uint32_t(1)); }), Value(5.0)), get(G.Z_1607, NM(142), SITE(14645)), made(SHAPE(269), {Value(true)})}; invoke(t22503, NM(1089), SITE(14646), t22504, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22506 = a2_16793; ({ const Value t22507[] = {TX(1286), Value(2.5)}; invoke(t22506, NM(1093), SITE(14647), t22507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22508 = a2_16793; ({ const Value t22509[] = {TX(1283), Value(2.4)}; invoke(t22508, NM(1093), SITE(14648), t22509, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22510 = a2_16793; ({ const Value t22511[] = {TX(1087), Value(6.0), made(SHAPE(169), {TX(68)})}; invoke(t22510, NM(1093), SITE(14649), t22511, uint32_t(3)); }); })});
Value c2_16797 = ({ const Value t22516 = ({ const Value t22512 = S37_16791; ({ const Value t22513[] = {Value(0.7)}; invoke(t22512, NM(254), SITE(14650), t22513, uint32_t(1)); }); }); !truthy(t22516) ? t22516 : (co_await Each{({ const Value t22514[] = {S37_16791, Value((num(({ const Value t22515[] = {S37_16791}; call(G.door_1591, undefined, t22515, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7119, undefined, t22514, uint32_t(3)); })}); });
if (truthy(c2_16797)) {
{
Value p_16799 = ({ const Value t22517 = c2_16797; ({ const Value t22518[] = {({ const Value t22519 = S37_16791; invoke(t22519, NM(1121), SITE(14651), nullptr, uint32_t(0)); })}; invoke(t22517, NM(590), SITE(14652), t22518, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22520 = S37_16791; ({ const Value t22521[] = {({ const Value t22522 = p_16799; ({ const Value t22523[] = {Value((num(get(a2_16793, NM(7), SITE(14653))) - 0.9)), get(G.Z_1607, NM(142), SITE(14654)), made(SHAPE(269), {Value(true)})}; invoke(t22522, NM(1089), SITE(14655), t22523, uint32_t(3)); }); }), ({ const Value t22524 = a2_16793; ({ const Value t22525[] = {TX(1113), Value(3.0)}; invoke(t22524, NM(1093), SITE(14656), t22525, uint32_t(2)); }); })}; invoke(t22520, NM(300), SITE(14657), t22521, uint32_t(2)); }); })});
(void)({ const double t22526 = (-1.0); set(a2_16793, NM(145), Value(t22526), SITE(14658)); t22526; });
(void)(co_await Each{({ const Value t22527 = S37_16791; ({ const Value t22528[] = {({ const Value t22529 = p_16799; ({ const Value t22530[] = {TX(1280), Value(6.0), made(SHAPE(286), {TX(1043), Value(1.0)})}; invoke(t22529, NM(1093), SITE(14659), t22530, uint32_t(3)); }); }), ({ const Value t22531 = a2_16793; ({ const Value t22532[] = {TX(1283), Value(6.0)}; invoke(t22531, NM(1093), SITE(14660), t22532, uint32_t(2)); }); })}; invoke(t22527, NM(300), SITE(14661), t22528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22533 = a2_16793; ({ const Value t22534[] = {TX(828), Value(2.0), made(SHAPE(260), {Value(1.0)})}; invoke(t22533, NM(1093), SITE(14662), t22534, uint32_t(3)); }); })});
(void)({ const Value t22535 = S37_16791; ({ const Value t22536[] = {({ const Value t22537 = Value(function(w1486, "", 0, {a2_16793, c2_16797}, 0)); call(t22537, undefined, nullptr, uint32_t(0)); })}; invoke(t22535, NM(343), SITE(14663), t22536, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22538 = c2_16797; ({ const Value t22539[] = {p_16799}; invoke(t22538, NM(1100), SITE(14664), t22539, uint32_t(1)); }); })});
(void)({ const Value t22540 = c2_16797; invoke(t22540, NM(1101), SITE(14665), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22541 = S37_16791; ({ const Value t22542[] = {Value(2.0)}; invoke(t22541, NM(1030), SITE(14666), t22542, uint32_t(1)); }); })});
(void)({ const Value t22543 = S37_16791; ({ const Value t22544[] = {TX(1089), Value((-10.0)), c2_16797}; invoke(t22543, NM(1075), SITE(14667), t22544, uint32_t(3)); }); });
(void)({ const Value t22545 = c2_16797; invoke(t22545, NM(1123), SITE(14668), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t22546 = a2_16793; ({ const Value t22547[] = {Value(1.0)}; invoke(t22546, NM(590), SITE(14669), t22547, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43756
Value w1502(const Call& c) { (void)c;   const Value f3_16849 = c.fn->held_()[0]; const Value S37_16846 = c.fn->held_()[1];  Value b_16855 = c[0]; 
return ({ const Value t23176 = Value(function(w1503, "", 0, {b_16855, f3_16849, S37_16846}, 0)); call(t23176, undefined, nullptr, uint32_t(0)); });
}
// function 45114
static Sleeper g1663(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17282 = c[0]; 
Value a2_17283 = ({ const Value t25964 = S37_17282; ({ const Value t25965[] = {({ const Value t25966 = S37_17282; ({ const Value t25967[] = {TX(1023), TX(1039), TX(1069), TX(1246)}; invoke(t25966, NM(1090), SITE(16908), t25967, uint32_t(4)); }); }), ({ const Value t25968 = S37_17282; ({ const Value t25969[] = {TX(13), TX(9)}; invoke(t25968, NM(1090), SITE(16909), t25969, uint32_t(2)); }); })}; invoke(t25964, NM(1091), SITE(16910), t25965, uint32_t(2)); }); });
(void)({ const Value t25970 = ({ 0.0; undefined; }); set(a2_17283, NM(58), t25970, SITE(16911)); t25970; });
(void)(co_await Each{({ const Value t25971 = a2_17283; ({ const Value t25972[] = {get(S37_17282, NM(7), SITE(16912)), get(S37_17282, NM(139), SITE(16913)), G.slow2_1601}; invoke(t25971, NM(1089), SITE(16914), t25972, uint32_t(3)); }); })});
Value b_17284 = ({ const Value t25973 = S37_17282; ({ const Value t25974[] = {TX(1298), get(S37_17282, NM(7), SITE(16915)), add(get(S37_17282, NM(139), SITE(16916)), Value(0.1)), made(SHAPE(267), {({ const Value t25975 = S37_17282; ({ const Value t25976[] = {TX(1633), TX(711), TX(1634)}; invoke(t25975, NM(1090), SITE(16917), t25976, uint32_t(3)); }); })})}; invoke(t25973, NM(719), SITE(16918), t25974, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25977 = a2_17283; ({ const Value t25978[] = {TX(216), Value(1.8)}; invoke(t25977, NM(1093), SITE(16919), t25978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25979 = a2_17283; ({ const Value t25980[] = {TX(982), Value(5.0)}; invoke(t25979, NM(1093), SITE(16920), t25980, uint32_t(2)); }); })});
Value t0_17285 = get(S37_17282, NM(153), SITE(16921)); Value T6_17286 = ({ const Value t25981 = S37_17282; ({ const Value t25982[] = {Value(30.0), Value(60.0)}; invoke(t25981, NM(146), SITE(16922), t25982, uint32_t(2)); }); });
while (less(Value((num(get(S37_17282, NM(153), SITE(16923))) - num(t0_17285))), T6_17286, 0)) {
(void)(co_await Each{({ const Value t25983 = a2_17283; ({ const Value t25984[] = {TX(1572), Value(8.0)}; invoke(t25983, NM(1093), SITE(16924), t25984, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25985 = a2_17283; ({ const Value t25986[] = {TX(982), Value(3.0)}; invoke(t25985, NM(1093), SITE(16925), t25986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25987 = a2_17283; ({ const Value t25988[] = {TX(1082), Value(3.3)}; invoke(t25987, NM(1093), SITE(16926), t25988, uint32_t(2)); }); })});
(void)({ const bool t25989 = true; set(b_17284, NM(1097), Value(t25989), SITE(16927)); t25989; });
(void)(co_await Each{({ const Value t25990 = a2_17283; ({ const Value t25991[] = {Value(0.0), G.slow2_1601}; invoke(t25990, NM(590), SITE(16928), t25991, uint32_t(2)); }); })});
co_return undefined;
}
Value w1663(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1663(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47029
Value w1768(const Call& c) { (void)c;   const Value S37_17602 = c.fn->held_()[0];  Value a2_17604 = c[0]; Value i_17605 = c[1]; 
return ({ const Value t27872 = a2_17604; ({ const Value t27873[] = {Value(({ double t27874 = (num(get(S37_17602, NM(7), SITE(18172))) - 2.0); (t27874 + (num(i_17605) * 1.3)); })), get(S37_17602, NM(139), SITE(18173))}; invoke(t27872, NM(1089), SITE(18174), t27873, uint32_t(2)); }); });
}
// function 49773
Value w1819(const Call& c) { (void)c;   const Value q2_17857 = c.fn->held_()[0]; const double W9_17937 = num(c.fn->held_()[1]); const Value o_17856 = c.fn->held_()[2]; const Value c2_17851 = c.fn->held_()[3];   
return f1814(((truthy(get(q2_17857, NM(370), SITE(18841))) ? 0.05 : 0.12) + W9_17937), q2_17857, o_17856, c2_17851);
}
// function 58129
Value w2012(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19783 = c.fn->held_()[0]; const double l_19900 = num(c.fn->held_()[1]); const double n3_19896 = num(c.fn->held_()[2]);  Value X_19901 = c[0]; 
return Value(({ double t32389 = ({ Value t32388 = ({ const Value t32385[] = {({ const Value t32386 = world_19783; ({ const Value t32387[] = {X_19901}; invoke(t32386, NM(147), SITE(21171), t32387, uint32_t(1)); }); })}; call(G.base_275, undefined, t32385, uint32_t(1)); }); (num(t32388) - G.OURS_269); }); (t32389 + (G.LANE_268 * (l_19900 - n3_19896))); }));
}
// function 58133
Value w2014(const Call& c) { (void)c;   const Value z_19904 = c.fn->held_()[0]; const Value e_19903 = c.fn->held_()[1];  Value X_19906 = c[0]; 
return add(add(({ const Value t32391[] = {X_19906}; call(z_19904, undefined, t32391, uint32_t(1)); }), e_19903), Value(0.3));
}
// go4 58410
Value f2084(Value b_20193, Box* a2_20191, Value R5_19996, Value zw_20162, Value at18_20022, Value Q6_20009, Value X02_20011, Value dX_20013, Value M7_20010) { Globals& G = *now_; 
if ((!equal(a2_20191->v, null) && ((num(b_20193) - num(a2_20191->v)) > 2.0))) {
{ double k2_20194 = std::floor((num(a2_20191->v) / 24.0));
for (; less(Value((k2_20194 * 24.0)), b_20193, 0); (k2_20194 = (k2_20194 + 1.0))) {
(void)({ const Value t32808 = R5_19996; ({ const Value t32809[] = {Value(({ Value t32810 = a2_20191->v; Jmax(num(t32810), (k2_20194 * 24.0)); })), Value(Jmin(num(b_20193), ((k2_20194 * 24.0) + 24.2))), Value(f2083(f2030(({ const Value t32811[] = {Value(((k2_20194 * 24.0) + 12.0)), a2_20191->v, b_20193}; call(G.clamp11_2004, undefined, t32811, uint32_t(3)); }), Q6_20009, X02_20011, dX_20013, M7_20010))), Value(0.78), Value(1.0)}; invoke(t32808, NM(544), SITE(21416), t32809, uint32_t(5)); }); });
} }
}
(void)(a2_20191->v = null);
return undefined;
}
// function 58950
Value w2107(const Call& c) { Globals& G = *now_; (void)c;   const Value co__20406 = c.fn->held_()[0];  Value u_20563 = c[0]; 
return ({ Arr* t33611 = array(1); spread(t33611, f2105((({ double t33614 = Jround(({ Value t33613 = ({ const Value t33612[] = {u_20563}; call(G.clamp4_260, undefined, t33612, uint32_t(1)); }); (num(t33613) * (G.TX_2054 - 1.0)); })); (t33614 * num(G.NV_2028)); }) * 3.0), Value(0.8), co__20406)); const Value t33611r = call(G.rgb5_2035, undefined, t33611->a, uint32_t(t33611->n)); keep(t33611); t33611r; });
}
// p 62018
Value f2219(double k_21433, double X_21426, Value o_21427, double r_21429, double y_21428, Value out10_21362, Value cache2_21367, Value sc_21360) { 
return f2210(Value(X_21426), add(o_21427, Value((std::cos(((k_21433 * M_PI) / 3.0)) * r_21429))), Value((y_21428 + (std::sin(((k_21433 * M_PI) / 3.0)) * r_21429))), out10_21362, cache2_21367, sc_21360);
}
// side8 64073
Value f2286(Value j_22285, double way__22286, bool up6_22287, double k2_22278, double u0_22276, Value x02_22191, Box* SP_21763, Value Y2_22192, double u1_22277, Box* land2_21679, double i0_22189, double dx_22188, Value z_22187, double M_2_22250, Box* c2_21661, Value world_21663, double n3_22186, Value way4_22240, Value from3_22195, Box* PX_21697, Value z2_22203, Box* PY_21698, Value R5_22196, Box* f3_21682, Value R22_22205, double dx2_22204, double G21_22247, Box* carX_21692, Box* s2_21684, Box* dz_21674, Box* yh_21694, Box* H0_21691, Box* bot_21695) { Globals& G = *now_; 
if (!truthy(k2_22278)) {
return undefined;
}
Value A4_22288 = (truthy(u0_22276) ? f2283(j_22285, u0_22276, i0_22189, dx_22188, way4_22240, from3_22195, world_21663, n3_22186, x02_22191, SP_21763, PX_21697, z2_22203, Y2_22192, PY_21698, R5_22196, land2_21679, f3_21682, z_22187, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691) : listed({add(x02_22191, Value((num(j_22285) * num(SP_21763->v)))), element(Y2_22192, j_22285)})); Value E2_22289 = f2284(j_22285, u1_22277, k2_22278, R5_22196, land2_21679, n3_22186, f3_21682, i0_22189, way4_22240, dx_22188, M_2_22250, world_21663, bot_21695, z_22187, from3_22195, x02_22191, SP_21763, PX_21697, z2_22203, Y2_22192, PY_21698, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691); double wide4_22290 = std::fabs(({ Value t37348 = element(E2_22289, 0.0); (num(t37348) - num(element(A4_22288, 0.0))); })); double L__22291 = ({ const double t37350 = Jhypot(wide4_22290, ({ Value t37349 = element(E2_22289, 1.0); (num(t37349) - num(element(A4_22288, 1.0))); })); truthy(t37350) ? t37350 : 1.0; }); Value foot_2_22292 = ({ const Value t37351[] = {({ const Value t37352 = land2_21679->v; ({ const Value t37353[] = {Value((num(add(Value(i0_22189), j_22285)) * dx_22188)), z_22187}; invoke(t37352, NM(333), SITE(23896), t37353, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_263, undefined, t37351, uint32_t(3)); }); double t_22293 = Jmin(24.0, std::floor((L__22291 / (2.2 * M_2_22250))));
{ double g_22294 = 1.0;
for (; (g_22294 < t_22293); (g_22294 = (g_22294 + 1.0))) {
{
double v2_22295 = (up6_22287 ? (1.0 - (g_22294 / t_22293)) : (g_22294 / t_22293));
double G_2_22296 = (up6_22287 ? (t_22293 - g_22294) : g_22294);
(void)({ const Value t37355 = c2_21661->v; ({ const Value t37356[] = {({ Value t37359 = ({ const Value t37357[] = {element(A4_22288, 0.0), element(E2_22289, 0.0), Value(v2_22295)}; call(G.mix3_261, undefined, t37357, uint32_t(3)); }); add(t37359, Value((((((way__22286 * k2_22278) * M_2_22250) * 1.5) * num(({ const Value t37358[] = {get(world_21663, NM(137), SITE(23897)), Value((1753.0 + n3_22186)), Value(((num(add(Value(i0_22189), j_22285)) * 8.0) + G_2_22296))}; call(G.hash_264, undefined, t37358, uint32_t(3)); }))) * (1.0 - (wide4_22290 / L__22291))))); }), Value(({ Value t37365 = ({ const Value t37360[] = {element(A4_22288, 1.0), element(E2_22289, 1.0), Value(v2_22295)}; call(G.mix3_261, undefined, t37360, uint32_t(3)); }); (num(t37365) - ({ double t37364 = (((num(foot_2_22292) * wide4_22290) / L__22291) * M_2_22250); (t37364 * ({ double t37363 = (1.4 + (2.6 * num(({ const Value t37361[] = {get(world_21663, NM(137), SITE(23898)), Value((1757.0 + n3_22186)), Value(((num(add(Value(i0_22189), j_22285)) * 8.0) + (G_2_22296 * 0.45)))}; call(G.noise_265, undefined, t37361, uint32_t(3)); })))); (t37363 + (1.2 * num(({ const Value t37362[] = {get(world_21663, NM(137), SITE(23899)), Value((1758.0 + n3_22186)), Value(((num(add(Value(i0_22189), j_22285)) * 8.0) + (G_2_22296 * 1.3)))}; call(G.noise_265, undefined, t37362, uint32_t(3)); })))); })); })); }))}; invoke(t37355, NM(186), SITE(23900), t37356, uint32_t(2)); }); });
}
} }
return undefined;
}
// field5 65600
Value f2405(Value X2_23179, Value z_23152, Value world_21663, Box* land2_21679) { 
return (less(z_23152, Value(52.0), 0) ? ({ const Value t39868 = world_21663; ({ const Value t39869[] = {X2_23179}; invoke(t39868, NM(42), SITE(25311), t39869, uint32_t(1)); }); }) : ({ const Value t39870 = land2_21679->v; ({ const Value t39871[] = {X2_23179, z_23152}; invoke(t39870, NM(54), SITE(25312), t39871, uint32_t(2)); }); }));
}
Value w2405(const Call& c) { (void)c; const Value z_23152 = c.fn->held_()[0]; const Value world_21663 = c.fn->held_()[1]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2405(c[0], z_23152, world_21663, land2_21679)); }
// herd 65794
Value f2416(Value q2_23278, Value name_23279, Value more8_23280, Box* L5_21718, Box* c2_21661, Box* WX_21719, Box* here3_21689, Box* time_21676, Box* s2_21684, Box* v_21671, Box* land2_21679, Box* animal_21874, Box* lampK_21728, Box* glare2_21735, Box* PX_21697, Box* PY_21698, Box* f3_21682, Box* dz_21674, Box* note2_21766, Value box11_21662, Box* right2_21696, Value world_21663, Box* tone3_21761, Box* airy2_21759, Box* line10_21757, Box* carX_21692, Box* yh_21694, Box* H0_21691, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* pale2_21756, Box* white2_21712, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; if (missing(more8_23280)) more8_23280 = Value(object()); 
const Value t40018 = q2_23278; needObject(t40018); Value r_23281 = get(t40018, NM(158), SITE(25421)); Value z_23282 = get(t40018, NM(139), SITE(25422)); double up__23283 = ((equal(name_23279, TX(1965)) || equal(name_23279, TX(1966))) ? 1.0 : (1.0 - num(({ const Value t40019[] = {get(L5_21718->v, NM(378), SITE(25423)), ({ const Value t40020[] = {Value(12.0)}; call(r_23281, undefined, t40020, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_2059, undefined, t40019, uint32_t(5)); }))));
if ((up__23283 <= 0.0)) {
return undefined;
}
(void)({ const double t40021 = up__23283; set(c2_21661->v, NM(30), Value(t40021), SITE(25424)); t40021; });
Value k2_23284 = ({ const Value t40022 = element(G.HERD_2207, name_23279); truthy(t40022) ? t40022 : name_23279; }); bool few2_23285 = (((equal(name_23279, TX(1965)) || equal(name_23279, TX(1967))) || equal(name_23279, TX(837))) || equal(name_23279, TX(1966))); Value n3_23286 = ({ const Value t40027 = get(more8_23280, NM(146), SITE(25425)); truthy(t40027) ? t40027 : Value((few2_23285 ? double(i32((2.0 + (num(({ const Value t40023[] = {Value(1.0)}; call(r_23281, undefined, t40023, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_23279, TX(1335)) ? double(i32((1.0 + (num(({ const Value t40024[] = {Value(1.0)}; call(r_23281, undefined, t40024, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_23279, TX(1968)) ? double(i32((5.0 + (num(({ const Value t40025[] = {Value(1.0)}; call(r_23281, undefined, t40025, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t40026[] = {Value(1.0)}; call(r_23281, undefined, t40026, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_23287 = ({ const Value t40029 = ({ const Value t40028 = get(more8_23280, NM(1555), SITE(25426)); truthy(t40028) ? t40028 : element(G.HIDE_2208, name_23279); }); truthy(t40029) ? t40029 : get(G.HIDE_2208, NM(1556), SITE(25427)); }); Value wide4_23288 = ({ const Value t40030 = get(more8_23280, NM(326), SITE(25428)); truthy(t40030) ? t40030 : Value((few2_23285 ? 14.0 : (equal(name_23279, TX(1968)) ? 5.0 : ((equal(name_23279, TX(1969)) || equal(name_23279, TX(1970))) ? 9.0 : 24.0)))); }); Value one9_23289 = element(hide_23287, double(i32(({ Value t40032 = ({ const Value t40031[] = {Value(2.0)}; call(r_23281, undefined, t40031, uint32_t(1)); }); (num(t40032) * num(lengthOf(hide_23287, SITE(25429)))); })) | i32(0.0))); Value base11_23290 = get(element(G.BEASTS_1405, k2_23284), NM(471), SITE(25430)); Value HD_23291 = ({ const Value t40035 = WX_21719->v; !truthy(t40035) ? t40035 : ({ const Value t40033 = WX_21719->v; ({ const Value t40034[] = {here3_21689->v}; invoke(t40033, NM(1557), SITE(25431), t40034, uint32_t(1)); }); }); });
{ Box* j_23292 = box(Value(0.0));
for (bool t40036 = false;; t40036 = true) { if (t40036) { j_23292 = box(j_23292->v); (j_23292->v = Value((num(j_23292->v) + 1.0)));
 } if (!less(j_23292->v, n3_23286, 0)) break;
{
double T7_23294 = (26.0 + (30.0 * num(f2417(4.0, j_23292, q2_23278)))); double u_23295 = Jmod(({ double t40037 = (num(time_21676->v) / T7_23294); (t40037 + (num(f2417(5.0, j_23292, q2_23278)) * 2.0)); }), 2.0); double half6_23296 = Jmod(u_23295, 1.0); Value step5_23297 = ({ const Value t40038[] = {Value(half6_23296), Value(0.78), Value(0.97)}; call(G.ease_263, undefined, t40038, uint32_t(3)); }); double D__23298 = (1.1 * Jmax(0.5, num(base11_23290))); double to2_23299 = ((u_23295 < 1.0) ? 1.0 : (-1.0)); double X13_23300 = (num(({ Value t40041 = ({ Value t40040 = get(q2_23278, NM(78), SITE(25432)); add(t40040, Value(({ double t40039 = (((num(f2417(0.0, j_23292, q2_23278)) - 0.5) * 2.0) * num(wide4_23288)); (t40039 * (truthy(HD_23291) ? (1.0 - (0.74 * num(get(HD_23291, NM(169), SITE(25433))))) : 1.0)); }))); }); add(t40041, Value(((num(((u_23295 < 1.0) ? step5_23297 : Value((1.0 - num(step5_23297))))) * D__23298) * 2.0))); })) - D__23298); bool walk6_23301 = ((half6_23296 > 0.78) && (half6_23296 < 0.97)); bool wary_23302 = (((few2_23285 && (std::fabs((X13_23300 - num(s2_21684->v))) < 90.0)) && less(v_21671->v, Value(8.0), 1)) || ((({ double t40043 = (num(time_21676->v) - num(({ const Value t40042 = get(land2_21679->v, NM(1447), SITE(25434)); !t40042.none() ? t40042 : Value((-99.0)); }))); (t40043 > (0.3 * num(f2417(0.0, j_23292, q2_23278)))); }) && ({ double t40045 = (num(time_21676->v) - num(({ const Value t40044 = get(land2_21679->v, NM(1447), SITE(25435)); !t40044.none() ? t40044 : Value((-99.0)); }))); (t40045 < (4.0 + (4.0 * num(f2417(3.0, j_23292, q2_23278))))); })) && (std::fabs((X13_23300 - num(s2_21684->v))) < 130.0))); Value col_23303 = (less(f2417(6.0, j_23292, q2_23278), Value(0.65), 0) ? one9_23289 : element(hide_23287, double(i32(({ Value t40046 = f2417(7.0, j_23292, q2_23278); (num(t40046) * num(lengthOf(hide_23287, SITE(25436)))); })) | i32(0.0))));
(void)({ Value t40060 = (truthy(({ const Value t40049 = ({ const Value t40048 = j_23292->v; !truthy(t40048) ? t40048 : Value(equal(k2_23284, TX(809))); }); !truthy(t40049) ? t40049 : Value(less(f2417(8.0, j_23292, q2_23278), Value(0.16), 0)); })) ? TX(1971) : (truthy(({ const bool t40047 = equal(k2_23284, TX(1973)); !t40047 ? Value(t40047) : j_23292->v; })) ? TX(1972) : k2_23284)); f2412(t40060, Value(X13_23300), z_23282, made(SHAPE(473), {(truthy(({ const Value t40052 = ({ const Value t40051 = HD_23291; !truthy(t40051) ? t40051 : Value(({ Value t40050 = get(HD_23291, NM(169), SITE(25438)); less(t40050, Value((0.35 + (0.3 * num(f2417(12.0, j_23292, q2_23278))))), 1); })); }); !truthy(t40052) ? t40052 : Value(!walk6_23301); })) ? get(HD_23291, NM(1558), SITE(25437)) : Value((to2_23299 * ((less(f2417(1.0, j_23292, q2_23278), Value(0.5), 0) && !walk6_23301) ? (-1.0) : 1.0)))), (walk6_23301 ? Value((({ double t40053 = ((num(step5_23297) * D__23298) * 2.0); (t40053 / (num(base11_23290) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_23301 || wary_23302) ? 0.0 : ({ double t40057 = (truthy(HD_23291) ? (0.42 * num(get(HD_23291, NM(169), SITE(25439)))) : 0.0); Jmax(t40057, ({ double t40056 = (truthy(HD_23291) ? (1.0 - num(get(HD_23291, NM(169), SITE(25440)))) : 1.0); (t40056 * num(({ const Value t40054[] = {Value(std::sin(({ double t40055 = (num(time_21676->v) * (0.1 + (0.08 * num(f2417(9.0, j_23292, q2_23278))))); (t40055 + (num(f2417(3.0, j_23292, q2_23278)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_263, undefined, t40054, uint32_t(3)); }))); })); }))), element(col_23303, 0.0), element(col_23303, 1.0), ({ double t40058 = (num(time_21676->v) * num(add(Value(1.0), f2417(2.0, j_23292, q2_23278)))); add(Value(t40058), j_23292->v); }), ({ const Value t40059 = get(more8_23280, NM(970), SITE(25441)); !truthy(t40059) ? t40059 : Value(less(f2417(10.0, j_23292, q2_23278), Value(0.6), 0)); })}), note2_21766, c2_21661, PX_21697, box11_21662, right2_21696, f3_21682, dz_21674, PY_21698, world_21663, land2_21679, tone3_21761, L5_21718, airy2_21759, time_21676, line10_21757, WX_21719, here3_21689, carX_21692, s2_21684, yh_21694, H0_21691, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); });
if ((equal(name_23279, TX(1965)) && ((num(lampK_21728->v) * num(glare2_21735->v)) > 0.02))) {
{
const Value t40063 = listOf(listed({f2528(Value(X13_23300), z_23282, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(({ const Value t40061 = land2_21679->v; ({ const Value t40062[] = {Value(X13_23300), z_23282}; invoke(t40061, NM(54), SITE(25442), t40062, uint32_t(2)); }); }), z_23282, yh_21694, H0_21691, f3_21682, dz_21674))})); Value x12_23305 = element(t40063, 0.0); Value y12_23306 = element(t40063, 1.0); double m3_23307 = (num(f3_21682->v) / num(add(z_23282, dz_21674->v)));
(void)({ Value t40066 = c2_21661->v; ({ const Value t40065 = ({ const Value t40064[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_21728->v)) * num(glare2_21735->v)))}; call(G.css2_2023, undefined, t40064, uint32_t(2)); }); set(t40066, NM(27), t40065, SITE(25443)); t40065; }); });
(void)({ const Value t40067 = c2_21661->v; ({ const Value t40068[] = {add(x12_23305, Value((0.8 * m3_23307))), Value((num(y12_23306) - (1.5 * m3_23307))), Value(1.3), Value(1.3)}; invoke(t40067, NM(46), SITE(25444), t40068, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2416(const Call& c) { (void)c; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_21766 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box11_21662 = c.fn->held_()[16]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_21663 = c.fn->held_()[18]; Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_21664 = c.fn->held_()[25]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2416(c[0], c[1], c[2], L5_21718, c2_21661, WX_21719, here3_21689, time_21676, s2_21684, v_21671, land2_21679, animal_21874, lampK_21728, glare2_21735, PX_21697, PY_21698, f3_21682, dz_21674, note2_21766, box11_21662, right2_21696, world_21663, tone3_21761, airy2_21759, line10_21757, carX_21692, yh_21694, H0_21691, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here__21716, sky3_21700, lamps4_21731, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)); }
// function 66143
Value w2433(const Call& c) { (void)c;   const double X_23400 = num(c.fn->held_()[0]);  Value g_23403 = c[0]; 
return Value(((equal(get(g_23403, NM(57), SITE(25586)), TX(49)) && (X_23400 > (num(get(g_23403, NM(78), SITE(25587))) - 3.0))) && less(Value(X_23400), add(get(g_23403, NM(76), SITE(25588)), Value(3.0)), 0)));
}
// tall2 66196
double f2440(Value X_23431, Value g_23421, double m3_23425) { 
return ((0.78 * num(({ const Value t40428 = g_23421; ({ const Value t40429[] = {X_23431}; invoke(t40428, NM(614), SITE(25647), t40429, uint32_t(1)); }); }))) * m3_23425);
}
// lift6 66335
Value f2459(Value X_23541, Value world_21663) { 
return ({ const Value t40786 = world_21663; ({ const Value t40787[] = {X_23541}; invoke(t40786, NM(42), SITE(25852), t40787, uint32_t(1)); }); });
}
// board10 66544
Value f2473(Value X_23640, Value z_23641, Value up6_23642, Value W9_23643, Value H6_23644, Value fill_23645, Value rim4_23646, Value line_2_23647, Box* f3_21682, Box* dz_21674, Box* PX_21697, Box* PY_21698, Value world_21663, Box* smear_21762, Box* line10_21757, Box* c2_21661, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; if (missing(line_2_23647)) line_2_23647 = Value(1.0); 
double m3_23648 = (num(f3_21682->v) / num(add(z_23641, dz_21674->v))); Value x_23649 = f2528(X_23640, z_23641, carX_21692, s2_21684, f3_21682, dz_21674); double y_23650 = f2529(({ const Value t40928 = world_21663; ({ const Value t40929[] = {X_23640}; invoke(t40928, NM(42), SITE(25913), t40929, uint32_t(1)); }); }), z_23641, yh_21694, H0_21691, f3_21682, dz_21674); double blur3_23651 = ((num(smear_21762->v) * m3_23648) * 0.4);
(void)({ Value t40932 = c2_21661->v; ({ const Value t40931 = ({ const Value t40930[] = {line10_21757->v, Value(0.9)}; call(G.css2_2023, undefined, t40930, uint32_t(2)); }); set(t40932, NM(179), t40931, SITE(25914)); t40931; }); });
(void)({ const double t40933 = Jmax(1.4, (0.07 * m3_23648)); set(c2_21661->v, NM(183), Value(t40933), SITE(25915)); t40933; });
(void)({ const Value t40934 = c2_21661->v; invoke(t40934, NM(180), SITE(25916), nullptr, uint32_t(0)); });
(void)({ const Value t40935 = c2_21661->v; ({ const Value t40936[] = {x_23649, Value(y_23650)}; invoke(t40935, NM(187), SITE(25917), t40936, uint32_t(2)); }); });
(void)({ const Value t40937 = c2_21661->v; ({ const Value t40938[] = {x_23649, Value((y_23650 - (num(up6_23642) * m3_23648)))}; invoke(t40937, NM(186), SITE(25918), t40938, uint32_t(2)); }); });
(void)({ const Value t40939 = c2_21661->v; invoke(t40939, NM(184), SITE(25919), nullptr, uint32_t(0)); });
(void)({ Value t40942 = c2_21661->v; ({ const double t40941 = (1.0 - (0.55 * num(({ const Value t40940[] = {Value((blur3_23651 / 22.0))}; call(G.clamp4_260, undefined, t40940, uint32_t(1)); })))); set(t40942, NM(30), Value(t40941), SITE(25920)); t40941; }); });
(void)({ const Value t40943 = c2_21661->v; invoke(t40943, NM(180), SITE(25921), nullptr, uint32_t(0)); });
(void)({ const Value t40944 = c2_21661->v; ({ const Value t40945[] = {Value(((num(x_23649) - (num(W9_23643) / 2.0)) - (blur3_23651 / 2.0))), Value(((y_23650 - (num(up6_23642) * m3_23648)) - num(H6_23644))), add(W9_23643, Value(blur3_23651)), H6_23644}; invoke(t40944, NM(245), SITE(25922), t40945, uint32_t(4)); }); });
(void)({ const Value t40946 = fill_23645; set(c2_21661->v, NM(27), t40946, SITE(25923)); t40946; });
(void)({ const Value t40947 = c2_21661->v; invoke(t40947, NM(182), SITE(25924), nullptr, uint32_t(0)); });
(void)({ const Value t40948 = rim4_23646; set(c2_21661->v, NM(179), t40948, SITE(25925)); t40948; });
(void)({ const Value t40949 = line_2_23647; set(c2_21661->v, NM(183), t40949, SITE(25926)); t40949; });
(void)({ const Value t40950 = c2_21661->v; invoke(t40950, NM(184), SITE(25927), nullptr, uint32_t(0)); });
return listed({x_23649, Value(({ double t40951 = (y_23650 - (num(up6_23642) * m3_23648)); (t40951 - (num(H6_23644) / 2.0)); }))});
}
Value w2473(const Call& c) { (void)c; Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_21663 = c.fn->held_()[4]; Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2473(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_21682, dz_21674, PX_21697, PY_21698, world_21663, smear_21762, line10_21757, c2_21661, carX_21692, s2_21684, yh_21694, H0_21691)); }
// function 63068
Value w2554(const Call& c) { (void)c;   Box* moves_24133 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_24137 = c.fn->held_()[1];  Value a2_24138 = restArgs(c, 0); 
(void)(moves_24133->v = Value(true));
return ({ Arr* t42169 = array(1); spread(t42169, a2_24138); const Value t42169r = call(q2_24137, undefined, t42169->a, uint32_t(t42169->n)); keep(t42169); t42169r; });
}
// sun 69070
Value f2688(Value q2_24835, Value K2_24810, Value dim15_24822, Value css12_24816, Value mixc17_24817, Value o_24814, Value L5_24818) { 
return (less(get(K2_24810, NM(358), SITE(27475)), Value(0.3), 1) ? f2687(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818) : ({ const Value t43261[] = {({ const Value t43262[] = {({ const Value t43263 = K2_24810; ({ const Value t43264[] = {get(o_24814, NM(139), SITE(27470)), ({ const Value t43265 = L5_24818; ({ const Value t43266[] = {q2_24835}; invoke(t43265, NM(405), SITE(27471), t43266, uint32_t(1)); }); })}; invoke(t43263, NM(313), SITE(27472), t43264, uint32_t(2)); }); }), get(L5_24818, NM(79), SITE(27473)), Value((0.2 + (0.5 * (1.0 - num(get(L5_24818, NM(293), SITE(27474)))))))}; call(mixc17_24817, undefined, t43262, uint32_t(3)); })}; call(css12_24816, undefined, t43261, uint32_t(1)); }));
}
// low_ 70821
Value f2726(double b_25058, Value feet4_25052, Value Rw_25051, Value K2_25033, Value n3_25034, Value z_25035) { 
Value v_25059 = ({ const Value t43759 = feet4_25052; ({ const Value t43760[] = {Value(b_25058)}; invoke(t43759, NM(197), SITE(27800), t43760, uint32_t(1)); }); });
if (({ Value t43761 = v_25059; equal(t43761, ({ 0.0; undefined; })); })) {
{
(void)(v_25059 = Value(1000000000.0));
{ double e_25060 = (-40.0);
for (; (e_25060 <= 40.0); (void)(e_25060 = (e_25060 + 5.0))) {
(void)(v_25059 = Value(({ Value t43766 = v_25059; Jmin(num(t43766), num(({ Value t43765 = get(Rw_25051, NM(203), SITE(27801)); element(t43765, ({ const Value t43763 = get(K2_25033, NM(79), SITE(27802)); ({ const Value t43764[] = {n3_25034, get(K2_25033, NM(202), SITE(27803)), Value(((b_25058 * 32.0) + e_25060))}; invoke(t43763, NM(1436), SITE(27804), t43764, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t43767 = feet4_25052; ({ const Value t43768[] = {Value(b_25058), (v_25059 = Value(({ Value t43772 = add(get(K2_25033, NM(814), SITE(27805)), Value(3.0)); Jmax(num(t43772), ({ Value t43771 = get(K2_25033, NM(321), SITE(27806)); Jmin(num(t43771), num(({ const Value t43769 = K2_25033; ({ const Value t43770[] = {v_25059, z_25035}; invoke(t43769, NM(324), SITE(27807), t43770, uint32_t(2)); }); }))); })); })))}; invoke(t43767, NM(200), SITE(27808), t43768, uint32_t(2)); }); });
}
}
return v_25059;
}
// great 72858
Value f2815(Value K2_25724, Value zr_25725) { Globals& G = *now_; 
if (truthy(get(K2_25724, NM(415), SITE(28530)))) {
return undefined;
}
for (Walk t45001(get(K2_25724, NM(218), SITE(28531))); t45001.next();) { Value t_25726 = t45001.now();
if ((equal(get(t_25726, NM(57), SITE(28532)), TX(61)) && !truthy(get(t_25726, NM(125), SITE(28533))))) {
for (Walk t45002(({ const Value t45003[] = {K2_25724, t_25726}; call(G.greats_2452, undefined, t45003, uint32_t(2)); })); t45002.next();) { Value q2_25727 = t45002.now();
{
if ((equal(zr_25725, Value(480.0)) ? less(get(q2_25727, NM(139), SITE(28534)), Value(260.0), 0) : less(get(q2_25727, NM(139), SITE(28535)), Value(260.0), 3))) {
continue;
}
double m3_25728 = ({ Value t45005 = get(K2_25724, NM(202), SITE(28536)); (num(t45005) / num(({ Value t45004 = get(q2_25727, NM(139), SITE(28537)); add(t45004, get(K2_25724, NM(314), SITE(28538))); }))); }); Value X_25729 = ({ const Value t45006 = K2_25724; ({ const Value t45007[] = {get(q2_25727, NM(78), SITE(28539)), get(q2_25727, NM(139), SITE(28540))}; invoke(t45006, NM(323), SITE(28541), t45007, uint32_t(2)); }); }); double wide4_25730 = (num(add(({ Value t45008 = G.HALF3_2450; element(t45008, get(q2_25727, NM(116), SITE(28542))); }), Value(20.0))) * m3_25728);
if ((less(X_25729, Value((num(get(get(K2_25724, NM(113), SITE(28543)), NM(7), SITE(28544))) - wide4_25730)), 0) || less(X_25729, add(get(K2_25724, NM(327), SITE(28545)), Value(wide4_25730)), 1))) {
continue;
}
(void)({ const Value t45009 = get(get(get(K2_25724, NM(150), SITE(28546)), NM(79), SITE(28547)), NM(1473), SITE(28548)); const Value t45010 = element(t45009, get(q2_25727, NM(116), SITE(28549))); ({ const Value t45011[] = {K2_25724, q2_25727, made(SHAPE(38), {X_25729, add(({ const Value t45012 = K2_25724; ({ const Value t45013[] = {({ const Value t45014 = get(K2_25724, NM(79), SITE(28550)); ({ const Value t45015[] = {get(q2_25727, NM(78), SITE(28551)), get(q2_25727, NM(139), SITE(28552))}; invoke(t45014, NM(54), SITE(28553), t45015, uint32_t(2)); }); }), get(q2_25727, NM(139), SITE(28554))}; invoke(t45012, NM(324), SITE(28555), t45013, uint32_t(2)); }); }), Value(1.0)), Value(m3_25728), ({ const Value t45016[] = {K2_25724, get(q2_25727, NM(139), SITE(28556))}; call(G.near23_2290, undefined, t45016, uint32_t(2)); }), ({ const Value t45017 = K2_25724; ({ const Value t45018[] = {({ const Value t45019 = K2_25724; ({ const Value t45020[] = {get(K2_25724, NM(49), SITE(28557)), get(get(K2_25724, NM(192), SITE(28558)), NM(303), SITE(28559)), ({ const Value t45021 = K2_25724; ({ const Value t45022[] = {get(q2_25727, NM(139), SITE(28560))}; invoke(t45021, NM(319), SITE(28561), t45022, uint32_t(1)); }); })}; invoke(t45019, NM(264), SITE(28562), t45020, uint32_t(3)); }); }), Value(0.7)}; invoke(t45017, NM(263), SITE(28563), t45018, uint32_t(2)); }); }), Value(function(w2816, "r", 1, {q2_25727}, 2))})}; call(t45010, t45009, t45011, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 77739
Value w2906(const Call& c) { (void)c;   const Value K2_26246 = c.fn->held_()[0];  Value X_26273 = c[0]; 
return listed({Value((num(X_26273) - num(get(K2_26246, NM(78), SITE(29380))))), Value(({ double t46332 = f2904(X_26273, K2_26246); (t46332 + f2902(X_26273, K2_26246)); }))});
}
// hung2 80696
Value f2992(Value S37_26928, double x_26929, double y_26930, double w_26931, double n3_26932, Value cols3_26933, double h4_26934) { Globals& G = *now_; if (missing(h4_26934)) h4_26934 = 0.8; 
const Value t47675 = S37_26928; needObject(t47675); Value P15_26935 = get(t47675, NM(832), SITE(30178)); Value mat5_26936 = get(t47675, NM(270), SITE(30179)); Value K2_26937 = get(t47675, NM(1157), SITE(30180)); Value i_26938 = get(t47675, NM(141), SITE(30181));
{ double e_26939 = 0.0;
for (; (e_26939 < n3_26932); (e_26939 = (e_26939 + 1.0))) {
{
double a2_26940 = ((x_26929 - (w_26931 / 2.0)) + ((w_26931 * (e_26939 + 0.5)) / n3_26932)); double b_26941 = ((w_26931 / n3_26932) * 0.84); double s2_26942 = ({ double t47680 = (0.03 * std::sin(num(add(Value(({ double t47677 = (num(get(K2_26937, NM(154), SITE(30182))) * 1.4); (t47677 + e_26939); })), i_26938)))); (t47680 * num(({ const Value t47678[] = {Value((num(({ const Value t47679 = get(get(K2_26937, NM(151), SITE(30183)), NM(302), SITE(30184)); truthy(t47679) ? t47679 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_260, undefined, t47678, uint32_t(3)); }))); }); double hh_26943 = (h4_26934 * (0.8 + (0.35 * num(({ const Value t47681[] = {i_26938, Value(e_26939), Value(7.0)}; call(G.hash_264, undefined, t47681, uint32_t(3)); })))));
(void)({ const Value t47682 = P15_26935; ({ const Value t47683[] = {listed({listed({Value((a2_26940 - (b_26941 / 2.0))), Value(y_26930)}), listed({Value(((a2_26940 - (b_26941 / 2.0)) + s2_26942)), Value((y_26930 - hh_26943))}), listed({Value(((a2_26940 + (b_26941 / 2.0)) + s2_26942)), Value((y_26930 - hh_26943))}), listed({Value((a2_26940 + (b_26941 / 2.0))), Value(y_26930)})}), ({ const Value t47684[] = {element(cols3_26933, ({ double t47685 = double(i32(num(add(Value((e_26939 * 3.0)), i_26938))) & i32(1023.0)); Jmod(t47685, num(lengthOf(cols3_26933, SITE(30185)))); }))}; call(mat5_26936, undefined, t47684, uint32_t(1)); })}; invoke(t47682, NM(275), SITE(30186), t47683, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 81970
Value w3052(const Call& c) { (void)c;     Value q2_27368 = c[0]; 
return (({ Value t48683 = get(q2_27368, NM(76), SITE(30792)); !equal(t48683, ({ 0.0; undefined; })); }) ? listed({get(q2_27368, NM(78), SITE(30786)), get(q2_27368, NM(76), SITE(30787))}) : listed({Value(({ Value t48681 = get(q2_27368, NM(78), SITE(30788)); (num(t48681) - (equal(get(q2_27368, NM(57), SITE(30789)), TX(41)) ? 70.0 : 16.0)); })), ({ Value t48682 = get(q2_27368, NM(78), SITE(30790)); add(t48682, Value((equal(get(q2_27368, NM(57), SITE(30791)), TX(41)) ? 70.0 : 16.0))); })}));
}
// domes 90227
Value f3218(Value K2_28892, Value n3_28893, Value z_28894, Value i0_28895, Value N9_28896, Value x02_28897, Value dx_28898, Value SP_28899, Value Y_28900) { Globals& G = *now_; 
const Value t51871 = K2_28892; needObject(t51871); Value c2_28901 = get(t51871, NM(160), SITE(32548)); Value css12_28902 = get(t51871, NM(263), SITE(32549)); Value L5_28903 = get(t51871, NM(192), SITE(32550)); Value f3_28904 = get(t51871, NM(202), SITE(32551)); Value dz_28905 = get(t51871, NM(314), SITE(32552)); Value world_28906 = get(t51871, NM(150), SITE(32553)); Value land2_28907 = get(t51871, NM(79), SITE(32554)); double m3_28908 = (num(f3_28904) / num(add(z_28894, dz_28905))); Value G21_28909 = element(G.DOME_2979, z_28894); Value col_28910 = ({ const Value t51872 = K2_28892; ({ const Value t51873[] = {z_28894, ({ const Value t51874 = L5_28903; ({ const Value t51875[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t51874, NM(297), SITE(32555), t51875, uint32_t(1)); }); })}; invoke(t51872, NM(313), SITE(32556), t51873, uint32_t(2)); }); }); double a2_28911 = (std::floor(((num(i0_28895) * num(dx_28898)) / num(G21_28909))) - 1.0); double b_28912 = (std::ceil(((num(add(i0_28895, N9_28896)) * num(dx_28898)) / num(G21_28909))) + 1.0);
(void)({ const double t51876 = 0.8; set(c2_28901, NM(183), Value(t51876), SITE(32557)); t51876; });
{ Box* i_28913 = box(Value(a2_28911));
for (bool t51877 = false;; t51877 = true) { if (t51877) { i_28913 = box(i_28913->v); (i_28913->v = Value((num(i_28913->v) + 1.0)));
 } if (!less(i_28913->v, Value(b_28912), 2)) break;
{

if (less(f3219(0.0, world_28906, n3_28893, i_28913), Value(0.52), 1)) {
continue;
}
double X_28915 = (num(({ Value t51878 = i_28913->v; add(t51878, f3219(1.0, world_28906, n3_28893, i_28913)); })) * num(G21_28909));
if (less(({ const Value t51879[] = {K2_28892, Value(X_28915), TX(2184)}; call(G.share5_2977, undefined, t51879, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_28916 = (num(G21_28909) * (0.16 + (0.26 * num(f3219(2.0, world_28906, n3_28893, i_28913))))); double H6_28917 = (less(z_28894, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3219(3.0, world_28906, n3_28893, i_28913))))); double k_28918 = Jmax(10.0, Jround(((W9_28916 * 2.0) / 5.0))); Value y_28919 = add(({ const Value t51880 = K2_28892; ({ const Value t51881[] = {({ Value t51884 = get(element(get(land2_28907, NM(813), SITE(32558)), n3_28893), NM(203), SITE(32559)); element(t51884, ({ const Value t51882 = land2_28907; ({ const Value t51883[] = {n3_28893, f3_28904, Value(Jround((X_28915 / num(dx_28898))))}; invoke(t51882, NM(1436), SITE(32560), t51883, uint32_t(3)); }); })); }), z_28894}; invoke(t51880, NM(324), SITE(32561), t51881, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t51887 = ({ const Value t51885 = K2_28892; ({ const Value t51886[] = {Value((X_28915 + W9_28916)), z_28894}; invoke(t51885, NM(323), SITE(32562), t51886, uint32_t(2)); }); }); less(t51887, get(get(K2_28892, NM(113), SITE(32563)), NM(7), SITE(32564)), 0); }) || ({ Value t51890 = ({ const Value t51888 = K2_28892; ({ const Value t51889[] = {Value((X_28915 - W9_28916)), z_28894}; invoke(t51888, NM(323), SITE(32565), t51889, uint32_t(2)); }); }); less(t51890, get(K2_28892, NM(327), SITE(32566)), 1); }))) {
continue;
}
(void)({ const Value t51891 = c2_28901; invoke(t51891, NM(180), SITE(32567), nullptr, uint32_t(0)); });
(void)({ const Value t51892 = c2_28901; ({ const Value t51893[] = {({ const Value t51894 = K2_28892; ({ const Value t51895[] = {Value((X_28915 - W9_28916)), z_28894}; invoke(t51894, NM(323), SITE(32568), t51895, uint32_t(2)); }); }), y_28919}; invoke(t51892, NM(187), SITE(32569), t51893, uint32_t(2)); }); });
{ double e_28921 = 0.0;
for (; (e_28921 <= k_28918); (e_28921 = (e_28921 + 1.0))) {
{
double u_28922 = (((e_28921 / k_28918) * 2.0) - 1.0); double h4_28923 = ({ double t51898 = ((H6_28917 * (1.0 - ((u_28922 * u_28922) * 0.82))) * (0.72 + (0.28 * num(({ const Value t51897[] = {i_28913->v, Value(e_28921), n3_28893}; call(G.hash_264, undefined, t51897, uint32_t(3)); }))))); (t51898 * (truthy(double(i32(e_28921) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t51899 = c2_28901; ({ const Value t51900[] = {({ const Value t51901 = K2_28892; ({ const Value t51902[] = {Value((X_28915 + (u_28922 * W9_28916))), z_28894}; invoke(t51901, NM(323), SITE(32570), t51902, uint32_t(2)); }); }), Value((num(y_28919) - (h4_28923 * m3_28908)))}; invoke(t51899, NM(186), SITE(32571), t51900, uint32_t(2)); }); });
}
} }
(void)({ const Value t51903 = c2_28901; ({ const Value t51904[] = {({ const Value t51905 = K2_28892; ({ const Value t51906[] = {Value((X_28915 + W9_28916)), z_28894}; invoke(t51905, NM(323), SITE(32572), t51906, uint32_t(2)); }); }), y_28919}; invoke(t51903, NM(186), SITE(32573), t51904, uint32_t(2)); }); });
(void)({ const Value t51907 = c2_28901; invoke(t51907, NM(185), SITE(32574), nullptr, uint32_t(0)); });
(void)({ const Value t51911 = ({ const Value t51908[] = {(less(f3219(4.0, world_28906, n3_28893, i_28913), Value(0.4), 0) ? ({ const Value t51909 = K2_28892; ({ const Value t51910[] = {col_28910, get(L5_28903, NM(79), SITE(32575)), Value(0.2)}; invoke(t51909, NM(264), SITE(32576), t51910, uint32_t(3)); }); }) : col_28910)}; call(css12_28902, undefined, t51908, uint32_t(1)); }); set(c2_28901, NM(27), t51911, SITE(32577)); t51911; });
(void)({ const Value t51912 = c2_28901; invoke(t51912, NM(182), SITE(32578), nullptr, uint32_t(0)); });
(void)({ const Value t51918 = ({ const Value t51913[] = {({ const Value t51914 = K2_28892; ({ const Value t51915[] = {get(K2_28892, NM(49), SITE(32579)), get(L5_28903, NM(303), SITE(32580)), Value((num(({ const Value t51916 = K2_28892; ({ const Value t51917[] = {z_28894}; invoke(t51916, NM(319), SITE(32581), t51917, uint32_t(1)); }); })) * 0.8))}; invoke(t51914, NM(264), SITE(32582), t51915, uint32_t(3)); }); }), Value(0.5)}; call(css12_28902, undefined, t51913, uint32_t(2)); }); set(c2_28901, NM(179), t51918, SITE(32583)); t51918; });
(void)({ const Value t51919 = c2_28901; invoke(t51919, NM(184), SITE(32584), nullptr, uint32_t(0)); });
if ((less(z_28894, Value(1000.0), 0) && less(get(L5_28903, NM(293), SITE(32585)), Value(0.05), 1))) {
{
(void)({ const Value t51920 = c2_28901; invoke(t51920, NM(180), SITE(32586), nullptr, uint32_t(0)); });
{ double e_28924 = 1.0;
for (; (e_28924 < k_28918); (void)(e_28924 = (e_28924 + 2.0))) {
{
double u_28925 = (((e_28924 / k_28918) * 2.0) - 1.0); Value x_28926 = ({ const Value t51922 = K2_28892; ({ const Value t51923[] = {Value((X_28915 + (u_28925 * W9_28916))), z_28894}; invoke(t51922, NM(323), SITE(32587), t51923, uint32_t(2)); }); }); double h4_28927 = ((H6_28917 * (1.0 - ((u_28925 * u_28925) * 0.82))) * m3_28908);
(void)({ const Value t51924 = c2_28901; ({ const Value t51925[] = {x_28926, y_28919}; invoke(t51924, NM(187), SITE(32588), t51925, uint32_t(2)); }); });
(void)({ const Value t51926 = c2_28901; ({ const Value t51927[] = {x_28926, Value((num(y_28919) - (h4_28927 * 0.55)))}; invoke(t51926, NM(186), SITE(32589), t51927, uint32_t(2)); }); });
}
} }
(void)({ const Value t51933 = ({ const Value t51928[] = {({ const Value t51929 = K2_28892; ({ const Value t51930[] = {({ const Value t51931 = L5_28903; ({ const Value t51932[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t51931, NM(297), SITE(32590), t51932, uint32_t(1)); }); }), get(L5_28903, NM(79), SITE(32591)), Value(0.3)}; invoke(t51929, NM(264), SITE(32592), t51930, uint32_t(3)); }); }), Value(0.55)}; call(css12_28902, undefined, t51928, uint32_t(2)); }); set(c2_28901, NM(179), t51933, SITE(32593)); t51933; });
(void)({ const Value t51934 = c2_28901; invoke(t51934, NM(184), SITE(32594), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// deco 91911
bool f3239(double X_29123, Value world_29105) { 
return equal(get(({ const Value t52276 = world_29105; ({ const Value t52277[] = {Value(X_29123), Value(12.0)}; invoke(t52276, NM(54), SITE(32845), t52277, uint32_t(2)); }); }), NM(404), SITE(32846)), TX(2193));
}
// state4 92467
Value f3270(double X_29400, Value sd_29389, Value n3_29371, Value F7_29388) { Globals& G = *now_; 
return ({ const Value t52896[] = {sd_29389, add(Value(1760.0), n3_29371), Value(std::floor((X_29400 / num(F7_29388))))}; call(G.hash_264, undefined, t52896, uint32_t(3)); });
}
// garage3 92581
Value f3280(double h4_29492, Value q2_29493, Value P15_29480, double w_29489, Value mat5_29482, Value K2_29479, Value L5_29486, Value i_29483) { Globals& G = *now_; 
(void)({ const Value t53159 = P15_29480; ({ const Value t53160[] = {Value(0.0), Value(0.0), Value(w_29489), Value(h4_29492), ({ const Value t53161[] = {q2_29493}; call(mat5_29482, undefined, t53161, uint32_t(1)); })}; invoke(t53159, NM(113), SITE(33260), t53160, uint32_t(5)); }); });
{ double y_29494 = 4.2;
for (; (y_29494 < (h4_29492 - 1.0)); (void)(y_29494 = (y_29494 + 2.9))) {
(void)({ const Value t53163 = P15_29480; ({ const Value t53164[] = {Value(0.5), Value(y_29494), Value((w_29489 - 1.0)), Value(1.3), ({ const Value t53165 = K2_29479; ({ const Value t53166[] = {({ const Value t53167 = K2_29479; ({ const Value t53168[] = {({ const Value t53169 = L5_29486; ({ const Value t53170[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t53169, NM(297), SITE(33261), t53170, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L5_29486, NM(224), SITE(33262)))))}; invoke(t53167, NM(264), SITE(33263), t53168, uint32_t(3)); }); })}; invoke(t53165, NM(263), SITE(33264), t53166, uint32_t(1)); }); }), Value(false)}; invoke(t53163, NM(113), SITE(33265), t53164, uint32_t(6)); }); });
} }
(void)({ const Value t53171 = P15_29480; ({ const Value t53172[] = {Value(1.0), Value(0.1), Value((w_29489 - 2.0)), Value(3.0), ({ const Value t53173[] = {K2_29479, Value(0.3)}; call(G.glass_3024, undefined, t53173, uint32_t(2)); })}; invoke(t53171, NM(113), SITE(33266), t53172, uint32_t(5)); }); });
(void)({ double t53176 = (num(i_29483) * 3.0); f282(K2_29479, P15_29480, Value(1.0), 0.1, (w_29489 - 2.0), 3.0, Value(t53176), ({ const Value t53174 = L5_29486; ({ const Value t53175[] = {Value(0.3), Value(0.7)}; invoke(t53174, NM(299), SITE(33267), t53175, uint32_t(2)); }); })); });
(void)({ const Value t53177 = P15_29480; ({ const Value t53178[] = {Value((w_29489 * 0.4)), Value(0.0), Value((w_29489 * 0.2)), Value(3.6), ({ const Value t53179[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_29482, undefined, t53179, uint32_t(1)); })}; invoke(t53177, NM(113), SITE(33268), t53178, uint32_t(5)); }); });
return undefined;
}
// gems 98406
Value f3473(double z_30809, double cell3_30810, double a2_30811, double b_30812, double share9_30813, Value K2_30763, Value Q6_30764) { 
return f3359(K2_30763, Q6_30764, Value(z_30809), made(SHAPE(561), {TX(2245), Value(cell3_30810), Value(share9_30813), listed({Value(a2_30811), Value(b_30812)}), Value(8.0)}));
}
// function 98519
Value w3482(const Call& c) { Globals& G = *now_; (void)c;   const double sd_30888 = num(c.fn->held_()[0]);  Value B13_30889 = c[0]; 
return ({ const Value t56523 = G.TOWER3_3173; ({ const Value t56524[] = {B13_30889, Value(6.0), Value(9.0), Value(sd_30888)}; invoke(t56523, NM(291), SITE(35284), t56524, uint32_t(4)); }); });
}
// bridge 98525
Value f3483(Value K2_30891, Value Q6_30892, double z_30893) { Globals& G = *now_; 
if (truthy(get(K2_30891, NM(1701), SITE(35285)))) {
{
(void)({ const Value t56525 = K2_30891; ({ const Value t56526[] = {TX(65), made(SHAPE(547), {Value(z_30893)})}; invoke(t56525, NM(1701), SITE(35286), t56526, uint32_t(2)); }); });
return undefined;
}
}
const Value t56527 = K2_30891; needObject(t56527); Value c2_30894 = get(t56527, NM(160), SITE(35287)); Value f3_30895 = get(t56527, NM(202), SITE(35288)); Value dz_30896 = get(t56527, NM(314), SITE(35289)); Value time_30897 = get(t56527, NM(154), SITE(35290)); double m3_30898 = (num(f3_30895) / num(add(Value(z_30893), dz_30896))); const Value t56529 = listOf(({ const Value t56528[] = {K2_30891, Value(z_30893), Value(90.0)}; call(G.span3_3213, undefined, t56528, uint32_t(3)); })); Value x02_30899 = element(t56529, 0.0); Value x12_30900 = element(t56529, 1.0); double a2_30901 = Jmax(num(x02_30899), num(({ const Value t56530 = Q6_30892; ({ const Value t56531[] = {Value(z_30893)}; invoke(t56530, NM(126), SITE(35291), t56531, uint32_t(1)); }); }))); double b_30902 = Jmin(num(x12_30900), num(({ const Value t56532 = Q6_30892; ({ const Value t56533[] = {Value(z_30893)}; invoke(t56532, NM(127), SITE(35292), t56533, uint32_t(1)); }); })));
if ((b_30902 <= a2_30901)) {
return undefined;
}
double S37_30903 = 150.0; double H6_30904 = 13.0; Value st6_30906 = ({ const Value t56534 = K2_30891; ({ const Value t56535[] = {({ const Value t56536 = K2_30891; ({ const Value t56537[] = {({ const Value t56538 = get(K2_30891, NM(192), SITE(35293)); ({ const Value t56539[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t56538, NM(297), SITE(35294), t56539, uint32_t(1)); }); }), get(get(K2_30891, NM(192), SITE(35295)), NM(79), SITE(35296)), Value(0.12)}; invoke(t56536, NM(264), SITE(35297), t56537, uint32_t(3)); }); })}; invoke(t56534, NM(263), SITE(35298), t56535, uint32_t(1)); }); }); Value ln_30907 = ({ const Value t56540 = K2_30891; ({ const Value t56541[] = {get(K2_30891, NM(49), SITE(35299)), Value(0.6)}; invoke(t56540, NM(263), SITE(35300), t56541, uint32_t(2)); }); });
(void)({ const Value t56542 = c2_30894; invoke(t56542, NM(180), SITE(35301), nullptr, uint32_t(0)); });
{ double i_30910 = std::floor((a2_30901 / S37_30903));
for (; (i_30910 <= std::ceil((b_30902 / S37_30903))); (i_30910 = (i_30910 + 1.0))) {
{
double X_30911 = (i_30910 * S37_30903);
if ((less(Value(X_30911), ({ const Value t56544 = Q6_30892; ({ const Value t56545[] = {Value(z_30893)}; invoke(t56544, NM(126), SITE(35302), t56545, uint32_t(1)); }); }), 0) || less(Value(X_30911), ({ const Value t56546 = Q6_30892; ({ const Value t56547[] = {Value(z_30893)}; invoke(t56546, NM(127), SITE(35303), t56547, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t56548 = c2_30894; ({ const Value t56549[] = {Value((num(({ const Value t56550 = K2_30891; ({ const Value t56551[] = {Value(X_30911), Value(z_30893)}; invoke(t56550, NM(323), SITE(35304), t56551, uint32_t(2)); }); })) - (2.0 * m3_30898))), f3484(Value(X_30911), (-G.DEEP2_3249), K2_30891, Q6_30892, z_30893)}; invoke(t56548, NM(187), SITE(35305), t56549, uint32_t(2)); }); });
(void)({ const Value t56552 = c2_30894; ({ const Value t56553[] = {Value((num(({ const Value t56554 = K2_30891; ({ const Value t56555[] = {Value(X_30911), Value(z_30893)}; invoke(t56554, NM(323), SITE(35306), t56555, uint32_t(2)); }); })) - (0.8 * m3_30898))), f3484(Value(X_30911), 46.0, K2_30891, Q6_30892, z_30893)}; invoke(t56552, NM(186), SITE(35307), t56553, uint32_t(2)); }); });
(void)({ const Value t56556 = c2_30894; ({ const Value t56557[] = {add(({ const Value t56558 = K2_30891; ({ const Value t56559[] = {Value(X_30911), Value(z_30893)}; invoke(t56558, NM(323), SITE(35308), t56559, uint32_t(2)); }); }), Value((0.8 * m3_30898))), f3484(Value(X_30911), 46.0, K2_30891, Q6_30892, z_30893)}; invoke(t56556, NM(186), SITE(35309), t56557, uint32_t(2)); }); });
(void)({ const Value t56560 = c2_30894; ({ const Value t56561[] = {add(({ const Value t56562 = K2_30891; ({ const Value t56563[] = {Value(X_30911), Value(z_30893)}; invoke(t56562, NM(323), SITE(35310), t56563, uint32_t(2)); }); }), Value((2.0 * m3_30898))), f3484(Value(X_30911), (-G.DEEP2_3249), K2_30891, Q6_30892, z_30893)}; invoke(t56560, NM(186), SITE(35311), t56561, uint32_t(2)); }); });
}
} }
(void)({ const Value t56564 = st6_30906; set(c2_30894, NM(27), t56564, SITE(35312)); t56564; });
(void)({ const Value t56565 = c2_30894; invoke(t56565, NM(182), SITE(35313), nullptr, uint32_t(0)); });
(void)({ const Value t56566 = ln_30907; set(c2_30894, NM(179), t56566, SITE(35314)); t56566; });
(void)({ const double t56567 = 0.8; set(c2_30894, NM(183), Value(t56567), SITE(35315)); t56567; });
(void)({ const Value t56568 = c2_30894; invoke(t56568, NM(184), SITE(35316), nullptr, uint32_t(0)); });
(void)({ const Value t56569 = c2_30894; invoke(t56569, NM(180), SITE(35317), nullptr, uint32_t(0)); });
{ double i_30912 = std::floor((a2_30901 / S37_30903));
for (; (i_30912 <= std::ceil((b_30902 / S37_30903))); (i_30912 = (i_30912 + 1.0))) {
{
double X_30913 = (i_30912 * S37_30903);
if ((less(Value(X_30913), ({ const Value t56571 = Q6_30892; ({ const Value t56572[] = {Value(z_30893)}; invoke(t56571, NM(126), SITE(35318), t56572, uint32_t(1)); }); }), 0) || less(Value(X_30913), ({ const Value t56573 = Q6_30892; ({ const Value t56574[] = {Value(z_30893)}; invoke(t56573, NM(127), SITE(35319), t56574, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_30914 = 1.0;
for (; (e_30914 < 8.0); (e_30914 = (e_30914 + 1.0))) {
for (Walk t56576(listed({Value((-1.0)), Value(1.0)})); t56576.next();) { Value s2_30915 = t56576.now();
{
Value p_30916 = ({ const Value t56577[] = {Value((X_30913 + (((num(s2_30915) * e_30914) * S37_30903) * 0.062))), ({ const Value t56578 = Q6_30892; ({ const Value t56579[] = {Value(z_30893)}; invoke(t56578, NM(126), SITE(35320), t56579, uint32_t(1)); }); }), ({ const Value t56580 = Q6_30892; ({ const Value t56581[] = {Value(z_30893)}; invoke(t56580, NM(127), SITE(35321), t56581, uint32_t(1)); }); })}; call(G.clamp4_260, undefined, t56577, uint32_t(3)); });
(void)({ const Value t56582 = c2_30894; ({ const Value t56583[] = {({ const Value t56584 = K2_30891; ({ const Value t56585[] = {Value(X_30913), Value(z_30893)}; invoke(t56584, NM(323), SITE(35322), t56585, uint32_t(2)); }); }), f3484(Value(X_30913), (45.0 - (e_30914 * 3.0)), K2_30891, Q6_30892, z_30893)}; invoke(t56582, NM(187), SITE(35323), t56583, uint32_t(2)); }); });
(void)({ const Value t56586 = c2_30894; ({ const Value t56587[] = {({ const Value t56588 = K2_30891; ({ const Value t56589[] = {p_30916, Value(z_30893)}; invoke(t56588, NM(323), SITE(35324), t56589, uint32_t(2)); }); }), f3484(p_30916, H6_30904, K2_30891, Q6_30892, z_30893)}; invoke(t56586, NM(186), SITE(35325), t56587, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t56592 = ({ const Value t56590 = K2_30891; ({ const Value t56591[] = {get(K2_30891, NM(49), SITE(35326)), Value(0.45)}; invoke(t56590, NM(263), SITE(35327), t56591, uint32_t(2)); }); }); set(c2_30894, NM(179), t56592, SITE(35328)); t56592; });
(void)({ const Value t56593 = c2_30894; invoke(t56593, NM(184), SITE(35329), nullptr, uint32_t(0)); });
(void)({ const Value t56594 = c2_30894; invoke(t56594, NM(180), SITE(35330), nullptr, uint32_t(0)); });
(void)({ const Value t56595 = c2_30894; ({ const Value t56596[] = {({ const Value t56597 = K2_30891; ({ const Value t56598[] = {Value(a2_30901), Value(z_30893)}; invoke(t56597, NM(323), SITE(35331), t56598, uint32_t(2)); }); }), f3484(Value(a2_30901), H6_30904, K2_30891, Q6_30892, z_30893)}; invoke(t56595, NM(187), SITE(35332), t56596, uint32_t(2)); }); });
(void)({ const Value t56599 = c2_30894; ({ const Value t56600[] = {({ const Value t56601 = K2_30891; ({ const Value t56602[] = {Value(b_30902), Value(z_30893)}; invoke(t56601, NM(323), SITE(35333), t56602, uint32_t(2)); }); }), f3484(Value(b_30902), H6_30904, K2_30891, Q6_30892, z_30893)}; invoke(t56599, NM(186), SITE(35334), t56600, uint32_t(2)); }); });
(void)({ const Value t56603 = c2_30894; ({ const Value t56604[] = {({ const Value t56605 = K2_30891; ({ const Value t56606[] = {Value(b_30902), Value(z_30893)}; invoke(t56605, NM(323), SITE(35335), t56606, uint32_t(2)); }); }), f3484(Value(b_30902), (H6_30904 - 2.0), K2_30891, Q6_30892, z_30893)}; invoke(t56603, NM(186), SITE(35336), t56604, uint32_t(2)); }); });
(void)({ const Value t56607 = c2_30894; ({ const Value t56608[] = {({ const Value t56609 = K2_30891; ({ const Value t56610[] = {Value(a2_30901), Value(z_30893)}; invoke(t56609, NM(323), SITE(35337), t56610, uint32_t(2)); }); }), f3484(Value(a2_30901), (H6_30904 - 2.0), K2_30891, Q6_30892, z_30893)}; invoke(t56607, NM(186), SITE(35338), t56608, uint32_t(2)); }); });
(void)({ const Value t56611 = st6_30906; set(c2_30894, NM(27), t56611, SITE(35339)); t56611; });
(void)({ const Value t56612 = c2_30894; invoke(t56612, NM(182), SITE(35340), nullptr, uint32_t(0)); });
(void)({ const Value t56613 = ln_30907; set(c2_30894, NM(179), t56613, SITE(35341)); t56613; });
(void)({ const Value t56614 = c2_30894; invoke(t56614, NM(184), SITE(35342), nullptr, uint32_t(0)); });
(void)({ const Value t56617 = ({ const Value t56615 = K2_30891; ({ const Value t56616[] = {G.WARM20_3156, Value(0.95)}; invoke(t56615, NM(263), SITE(35343), t56616, uint32_t(2)); }); }); set(c2_30894, NM(27), t56617, SITE(35344)); t56617; });
{ double X_30917 = (std::ceil((a2_30901 / 18.0)) * 18.0);
for (; (X_30917 < b_30902); (void)(X_30917 = (X_30917 + 18.0))) {
(void)({ const Value t56619 = c2_30894; ({ const Value t56620[] = {Value((num(({ const Value t56621 = K2_30891; ({ const Value t56622[] = {Value(X_30917), Value(z_30893)}; invoke(t56621, NM(323), SITE(35345), t56622, uint32_t(2)); }); })) - 0.8)), f3484(Value(X_30917), (H6_30904 + 3.0), K2_30891, Q6_30892, z_30893), Value(1.6), Value(1.6)}; invoke(t56619, NM(46), SITE(35346), t56620, uint32_t(4)); }); });
} }
for (Walk t56623(listed({Value(1.0), Value((-1.0))})); t56623.next();) { Value d_30918 = t56623.now();
{
(void)({ const Value t56626 = ({ const Value t56624 = K2_30891; ({ const Value t56625[] = {(less(d_30918, Value(0.0), 1) ? G.WHITE21_3210 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t56624, NM(263), SITE(35347), t56625, uint32_t(2)); }); }); set(c2_30894, NM(27), t56626, SITE(35348)); t56626; });
double off3_30919 = ((num(d_30918) * 13.0) * num(time_30897));
{ double i_30920 = std::floor(((a2_30901 - off3_30919) / 37.0));
for (; (i_30920 <= std::ceil(((b_30902 - off3_30919) / 37.0))); (i_30920 = (i_30920 + 1.0))) {
if (less(({ const Value t56628[] = {get(Q6_30892, NM(137), SITE(35349)), add(Value(7640.0), d_30918), Value(i_30920)}; call(G.hash_264, undefined, t56628, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t56629 = c2_30894; ({ const Value t56630[] = {({ const Value t56631 = K2_30891; ({ const Value t56632[] = {Value(((i_30920 * 37.0) + off3_30919)), Value(z_30893)}; invoke(t56631, NM(323), SITE(35350), t56632, uint32_t(2)); }); }), f3484(get(K2_30891, NM(78), SITE(35351)), (H6_30904 + 0.6), K2_30891, Q6_30892, z_30893), Value(2.2), Value(1.4)}; invoke(t56629, NM(46), SITE(35352), t56630, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 101004
Value w3625(const Call& c) { (void)c;   const Value a2_31956 = c.fn->held_()[0]; const Value b_31957 = c.fn->held_()[1]; const double H6_31961 = num(c.fn->held_()[2]);  Value u_31964 = c[0]; 
return listed({listed({add(a2_31956, Value(((num(b_31957) - num(a2_31956)) * num(u_31964)))), Value(0.3)}), listed({add(a2_31956, Value(((num(b_31957) - num(a2_31956)) * num(u_31964)))), Value((H6_31961 - 0.12))})});
}
// pet 101177
Value f3636(Value K2_32045, Value X_32046, double z_32047, Value kind3_32048, double id_32049, Value o_32050) { Globals& G = *now_; if (missing(o_32050)) o_32050 = Value(object()); 
Value B13_32051 = element(G.BEASTS_1405, kind3_32048); Value q2_32052 = ({ const Value t59131[] = {Value(id_32049)}; call(G.coat_1499, undefined, t59131, uint32_t(1)); }); Value t_32053 = ({ const Value t59132[] = {K2_32045}; call(G.tone__3376, undefined, t59132, uint32_t(1)); }); double m3_32054 = ({ Value t59133 = get(K2_32045, NM(202), SITE(36897)); (num(t59133) / num(add(Value(z_32047), get(K2_32045, NM(314), SITE(36898))))); }); Value l_32055 = ({ const Value t59134 = element(G.COATS_1623, kind3_32048); truthy(t59134) ? t59134 : listed({TX(57)}); });
if (!truthy(({ const Value t59135[] = {B13_32051}; call(G.DRESS_1498, undefined, t59135, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t59164 = get(K2_32045, NM(160), SITE(36899)); Value t59165 = ({ const Value t59136 = K2_32045; ({ const Value t59137[] = {X_32046, Value(z_32047)}; invoke(t59136, NM(323), SITE(36900), t59137, uint32_t(2)); }); }); double t59166 = ({ Value t59145 = add(({ const Value t59138 = K2_32045; ({ const Value t59139[] = {((z_32047 < 52.0) ? ({ const Value t59140 = get(K2_32045, NM(150), SITE(36901)); ({ const Value t59141[] = {X_32046}; invoke(t59140, NM(42), SITE(36902), t59141, uint32_t(1)); }); }) : ({ const Value t59142 = get(K2_32045, NM(79), SITE(36903)); ({ const Value t59143[] = {X_32046, Value(z_32047)}; invoke(t59142, NM(54), SITE(36904), t59143, uint32_t(2)); }); })), Value(z_32047)}; invoke(t59138, NM(324), SITE(36905), t59139, uint32_t(2)); }); }), Value(1.0)); (num(t59145) - (num(({ const Value t59144 = get(o_32050, NM(614), SITE(36906)); truthy(t59144) ? t59144 : Value(0.0); })) * m3_32054)); }); f1029(t59164, kind3_32048, t59165, Value(t59166), Value(m3_32054), ({ Obj* t59146 = object(8); t59146->put(NM(4), Value(0.75)); t59146->put(NM(49), ({ const Value t59147 = K2_32045; ({ const Value t59148[] = {get(K2_32045, NM(49), SITE(36907)), Value(0.7)}; invoke(t59147, NM(263), SITE(36908), t59148, uint32_t(2)); }); })); t59146->put(NM(943), Value(((num(get(K2_32045, NM(154), SITE(36909))) * 5.0) + id_32049))); copyInto(t59146, o_32050); t59146->put(NM(182), ({ const Value t59149[] = {get(q2_32052, NM(194), SITE(36910))}; call(t_32053, undefined, t59149, uint32_t(1)); })); t59146->put(NM(341), ({ const Value t59150 = K2_32045; ({ const Value t59151[] = {({ const Value t59152 = K2_32045; ({ const Value t59153[] = {({ const Value t59154 = get(K2_32045, NM(192), SITE(36911)); ({ const Value t59155[] = {({ const Value t59157 = ({ const Value t59156[] = {get(q2_32052, NM(194), SITE(36912))}; call(G.hx6_3377, undefined, t59156, uint32_t(1)); }); ({ const Value t59158[] = {Value(function(w3637, "", 1, {}, 2))}; invoke(t59157, NM(16), SITE(36913), t59158, uint32_t(1)); }); })}; invoke(t59154, NM(297), SITE(36914), t59155, uint32_t(1)); }); }), get(get(K2_32045, NM(192), SITE(36915)), NM(79), SITE(36916)), Value((0.2 * num(get(get(K2_32045, NM(192), SITE(36917)), NM(224), SITE(36918)))))}; invoke(t59152, NM(264), SITE(36919), t59153, uint32_t(3)); }); })}; invoke(t59150, NM(263), SITE(36920), t59151, uint32_t(1)); }); })); t59146->put(NM(616), ({ const Value t59159[] = {element(l_32055, Jmod(id_32049, num(lengthOf(l_32055, SITE(36921)))))}; call(t_32053, undefined, t59159, uint32_t(1)); })); t59146->put(NM(836), made(SHAPE(358), {({ const Value t59160[] = {get(q2_32052, NM(718), SITE(36922))}; call(t_32053, undefined, t59160, uint32_t(1)); }), ({ const Value t59161[] = {get(q2_32052, NM(169), SITE(36923))}; call(t_32053, undefined, t59161, uint32_t(1)); }), ({ const Value t59163 = get(q2_32052, NM(671), SITE(36924)); !truthy(t59163) ? t59163 : ({ const Value t59162[] = {get(q2_32052, NM(671), SITE(36925))}; call(t_32053, undefined, t59162, uint32_t(1)); }); })})); Value{t59146}; })); });
return undefined;
}
// over16 101197
Value f3638(Value K2_32057, Value n3_32058, Value z_32059, Value i0_32060, Value N9_32061, Value x02_32062, Value dx_32063, Value SP_32064, Value Y_32065) { Globals& G = *now_; 
const Value t59167 = K2_32057; needObject(t59167); Value c2_32066 = get(t59167, NM(160), SITE(36926)); Value L5_32067 = get(t59167, NM(192), SITE(36927)); Value world_32068 = get(t59167, NM(150), SITE(36928)); Value f3_32069 = get(t59167, NM(202), SITE(36929)); Value dz_32070 = get(t59167, NM(314), SITE(36930)); Value PX_32071 = get(t59167, NM(323), SITE(36931)); Value PY_32072 = get(t59167, NM(324), SITE(36932)); Value css12_32073 = get(t59167, NM(263), SITE(36933)); Value mixc17_32074 = get(t59167, NM(264), SITE(36934)); Value right2_32075 = get(t59167, NM(327), SITE(36935)); Value box11_32076 = get(t59167, NM(113), SITE(36936)); Value RG_32077 = get(t59167, NM(400), SITE(36937)); Value ra_32078 = get(t59167, NM(401), SITE(36938)); Value rb_32079 = get(t59167, NM(403), SITE(36939)); Value rt_32080 = get(t59167, NM(1578), SITE(36940)); double moon3_32081 = 1.0; Value cold3_32082 = (truthy(get(element(get(K2_32057, NM(400), SITE(36945)), ra_32078), NM(310), SITE(36946))) ? Value((truthy(get(element(get(K2_32057, NM(400), SITE(36941)), rb_32079), NM(310), SITE(36942))) ? 1.0 : (1.0 - num(rt_32080)))) : (truthy(get(element(get(K2_32057, NM(400), SITE(36943)), rb_32079), NM(310), SITE(36944))) ? rt_32080 : Value(0.0))); Value sd_32085 = get(world_32068, NM(137), SITE(36947)); Value z2_32086 = ({ const Value t59169 = ({ Value t59168 = G.Zs_3382; element(t59168, add(n3_32058, Value(1.0))); }); truthy(t59169) ? t59169 : Value(40.0); }); Value ground7_32087 = ({ const Value t59170 = L5_32067; ({ const Value t59171[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t59170, NM(297), SITE(36948), t59171, uint32_t(1)); }); });
if ((less(z_32059, Value(100.0), 3) && less(get(L5_32067, NM(293), SITE(36949)), Value(0.02), 1))) {
{
Value side8_32094 = ({ const Value t59172[] = {Value((num(get(L5_32067, NM(115), SITE(36950))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t59172, uint32_t(3)); }); double S_3_32095 = ({ const double t59173 = Jsign(num(side8_32094)); truthy(t59173) ? t59173 : 1.0; }); double A3_32096 = std::fabs(num(side8_32094));
if ((A3_32096 > 0.05)) {
{
(void)({ const Value t59174 = c2_32066; invoke(t59174, NM(180), SITE(36951), nullptr, uint32_t(0)); });
Value D10_32097 = ({ const Value t59176 = G.over16_7525; Value t59175 = get(t59176, NM(248), SITE(36952)); if (!truthy(t59175)) { t59175 = ({ const Value t59177[] = {Value(600.0)}; construct(global(NM(549), SITE(36954)), t59177, uint32_t(1)); }); set(t59176, NM(248), t59175, SITE(36953)); } t59175; });
{ double i_32099 = 0.0;
for (; less(Value(i_32099), N9_32061, 0); (i_32099 = (i_32099 + 1.0))) {
{
double v_32100 = 0.0;
{ double e_32101 = (-3.0);
for (; (e_32101 <= 3.0); (e_32101 = (e_32101 + 1.0))) {
{
Value a2_32102 = ({ const Value t59180[] = {Value(({ double t59181 = i_32099; (t59181 + e_32101); })), Value(0.0), Value((num(N9_32061) - 2.0))}; call(G.clamp4_260, undefined, t59180, uint32_t(3)); });
(void)(v_32100 = ({ double t59183 = v_32100; (t59183 + (({ Value t59182 = element(Y_32065, add(a2_32102, Value(1.0))); (num(t59182) - num(element(Y_32065, a2_32102))); }) * (-S_3_32095))); }));
}
} }
(void)({ double t59186 = i_32099; ({ const Value t59185 = ({ const Value t59184[] = {Value(((v_32100 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_260, undefined, t59184, uint32_t(3)); }); put(D10_32097, Value(t59186), t59185); t59185; }); });
}
} }
double dark5_32098 = ({ double t59192 = ({ double t59189 = (({ double t59188 = (0.46 - (0.1 * num(cold3_32082))); (t59188 + (0.34 * num(({ const Value t59187 = get(L5_32067, NM(488), SITE(36955)); truthy(t59187) ? t59187 : Value(0.0); })))); }) * A3_32096); (t59189 * num(get(L5_32067, NM(293), SITE(36956)))); }); (t59192 * (1.0 - (0.85 * num(({ const Value t59190 = K2_32057; ({ const Value t59191[] = {z_32059}; invoke(t59190, NM(319), SITE(36957), t59191, uint32_t(1)); }); }))))); });
if (less(z_32059, Value(1000.0), 1)) {
{
double G21_32103 = (num(z_32059) * 0.11); double m3_32104 = (num(f3_32069) / num(add(z_32059, dz_32070))); double a2_32105 = (std::floor((({ Value t59195 = get(K2_32057, NM(78), SITE(36958)); (num(t59195) - (({ Value t59194 = ({ const Value t59193[] = {get(K2_32057, NM(78), SITE(36959)), z_32059}; call(PX_32071, undefined, t59193, uint32_t(2)); }); (num(t59194) - num(get(box11_32076, NM(7), SITE(36960)))); }) / m3_32104)); }) / G21_32103)) - 1.0); double b_32106 = (std::ceil((num(({ Value t59197 = get(K2_32057, NM(78), SITE(36961)); add(t59197, Value(((num(right2_32075) - num(({ const Value t59196[] = {get(K2_32057, NM(78), SITE(36962)), z_32059}; call(PX_32071, undefined, t59196, uint32_t(2)); }))) / m3_32104))); })) / G21_32103)) + 1.0);
{ Box* i_32107 = box(Value(a2_32105));
for (bool t59198 = false;; t59198 = true) { if (t59198) { i_32107 = box(i_32107->v); (i_32107->v = Value((num(i_32107->v) + 1.0)));
 } if (!less(i_32107->v, Value(b_32106), 2)) break;
{
double X_32109 = (num(({ Value t59199 = add(i_32107->v, Value(0.15)); add(t59199, Value((0.7 * num(f3641(1.0, sd_32085, n3_32058, i_32107))))); })) * G21_32103); Value x_32110 = ({ const Value t59200[] = {Value(X_32109), z_32059}; call(PX_32071, undefined, t59200, uint32_t(2)); }); Value y_32111 = add(f3640(X_32109, Y_32065, N9_32061, dx_32063, i0_32060), Value(0.5)); double d_32112 = (((0.1 + (0.1 * num(f3641(2.0, sd_32085, n3_32058, i_32107)))) * num(z_32059)) * m3_32104); double w_32113 = (((0.035 + (0.05 * num(f3641(3.0, sd_32085, n3_32058, i_32107)))) * num(z_32059)) * m3_32104); double o_32114 = (((0.35 + (0.6 * num(f3641(4.0, sd_32085, n3_32058, i_32107)))) * d_32112) * (-S_3_32095));
if (less(f3641(0.0, sd_32085, n3_32058, i_32107), Value(0.5), 1)) {
continue;
}
(void)({ const Value t59201 = c2_32066; ({ const Value t59202[] = {x_32110, f3642(0.0, X_32109, m3_32104, Y_32065, N9_32061, dx_32063, i0_32060)}; invoke(t59201, NM(187), SITE(36963), t59202, uint32_t(2)); }); });
(void)({ const Value t59203 = c2_32066; ({ const Value t59204[] = {Value((num(x_32110) - ((S_3_32095 * w_32113) * 0.5))), f3642((((-S_3_32095) * w_32113) * 0.5), X_32109, m3_32104, Y_32065, N9_32061, dx_32063, i0_32060), Value((num(x_32110) - (S_3_32095 * w_32113))), f3642(((-S_3_32095) * w_32113), X_32109, m3_32104, Y_32065, N9_32061, dx_32063, i0_32060)}; invoke(t59203, NM(243), SITE(36964), t59204, uint32_t(4)); }); });
(void)({ const Value t59205 = c2_32066; ({ const Value t59206[] = {Value(((num(x_32110) - (S_3_32095 * w_32113)) + (o_32114 * 0.2))), add(y_32111, Value((d_32112 * 0.5))), Value((num(add(x_32110, Value(o_32114))) - ((S_3_32095 * w_32113) * 0.5))), add(y_32111, Value(d_32112))}; invoke(t59205, NM(243), SITE(36965), t59206, uint32_t(4)); }); });
(void)({ const Value t59207 = c2_32066; ({ const Value t59208[] = {add(x_32110, Value((o_32114 * 0.1))), add(y_32111, Value((d_32112 * 0.55))), x_32110, y_32111}; invoke(t59207, NM(243), SITE(36966), t59208, uint32_t(4)); }); });
(void)({ const Value t59209 = c2_32066; invoke(t59209, NM(185), SITE(36967), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59212 = ({ const Value t59210[] = {({ const Value t59211[] = {get(L5_32067, NM(79), SITE(36968)), G.BLACK20_3361, Value(0.55)}; call(mixc17_32074, undefined, t59211, uint32_t(3)); }), Value((0.22 * dark5_32098))}; call(css12_32073, undefined, t59210, uint32_t(2)); }); set(c2_32066, NM(27), t59212, SITE(36969)); t59212; });
(void)({ const Value t59213 = c2_32066; invoke(t59213, NM(182), SITE(36970), nullptr, uint32_t(0)); });
(void)({ const Value t59214 = c2_32066; invoke(t59214, NM(180), SITE(36971), nullptr, uint32_t(0)); });
}
}
{ double i_32118 = 0.0;
for (; less(Value(i_32118), N9_32061, 0); (i_32118 = (i_32118 + 1.0))) {
(void)({ const Value t59216 = c2_32066; const Value t59217 = element(t59216, (truthy(i_32118) ? TX(116) : TX(117))); ({ const Value t59218[] = {add(x02_32062, Value((i_32118 * num(SP_32064)))), add(element(Y_32065, i_32118), Value(0.4))}; call(t59217, t59216, t59218, uint32_t(2)); }); });
} }
{ double i_32119 = (num(N9_32061) - 1.0);
for (; (i_32119 >= 0.0); (i_32119 = (i_32119 - 1.0))) {
(void)({ const Value t59220 = c2_32066; ({ const Value t59221[] = {add(x02_32062, Value((i_32119 * num(SP_32064)))), ({ Value t59224 = add(element(Y_32065, i_32119), Value(0.4)); add(t59224, Value(({ Value t59223 = element(D10_32097, i_32119); (num(t59223) * (17.0 + (5.0 * num(({ const Value t59222[] = {sd_32085, add(Value(3010.0), n3_32058), Value((num(add(i0_32060, Value(i_32119))) / 7.0))}; call(G.noise_265, undefined, t59222, uint32_t(3)); }))))); }))); })}; invoke(t59220, NM(186), SITE(36972), t59221, uint32_t(2)); }); });
} }
(void)({ const Value t59225 = c2_32066; invoke(t59225, NM(185), SITE(36973), nullptr, uint32_t(0)); });
(void)({ const Value t59228 = ({ const Value t59226[] = {({ const Value t59227[] = {get(L5_32067, NM(79), SITE(36974)), G.BLACK20_3361, Value(0.55)}; call(mixc17_32074, undefined, t59227, uint32_t(3)); }), Value(dark5_32098)}; call(css12_32073, undefined, t59226, uint32_t(2)); }); set(c2_32066, NM(27), t59228, SITE(36975)); t59228; });
(void)({ const Value t59229 = c2_32066; invoke(t59229, NM(182), SITE(36976), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3523(K2_32057, n3_32058, z_32059, z2_32086);
if (equal(n3_32058, Value(3.0))) {
(void)f3577(K2_32057);
}
if ((less(z_32059, Value(1000.0), 1) || less(z_32059, Value(60.0), 0))) {
return undefined;
}
Value sun_32089 = listed({get(L5_32067, NM(115), SITE(36977)), Value((-std::cos(std::asin(num(({ const Value t59230[] = {get(L5_32067, NM(115), SITE(36978)), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t59230, uint32_t(3)); }))))))});
{
double G21_32121 = (num(z_32059) * 0.44); const Value t59231 = listOf(f3643(G21_32121, K2_32057, PX_32071, z_32059, box11_32076, dz_32070, f3_32069, right2_32075)); Value a2_32122 = element(t59231, 0.0); Value b_32123 = element(t59231, 1.0); Value l_32124 = Value(array());
{ Box* i_32125 = box(a2_32122);
for (bool t59232 = false;; t59232 = true) { if (t59232) { i_32125 = box(i_32125->v); (i_32125->v = Value((num(i_32125->v) + 1.0)));
 } if (!less(i_32125->v, b_32123, 2)) break;
{ Box* e_32126 = box(Value(0.0));
for (bool t59233 = false;; t59233 = true) { if (t59233) { e_32126 = box(e_32126->v); (e_32126->v = Value((num(e_32126->v) + 1.0)));
 } if (!less(e_32126->v, Value(3.0), 0)) break;
{
double X_32128 = (num(({ Value t59234 = i_32125->v; add(t59234, f3644(1.0, sd_32085, n3_32058, e_32126, i_32125)); })) * G21_32121);
if ((({ Value t59236 = f3644(0.0, sd_32085, n3_32058, e_32126, i_32125); less(t59236, ({ Value t59235 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t59235, e_32126->v); }), 1); }) || less(({ const Value t59237 = world_32068; ({ const Value t59238[] = {Value(X_32128), Value(function(w3645, "", 1, {}, 2))}; invoke(t59237, NM(329), SITE(36979), t59238, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_32129 = ((num(z_32059) - num(z2_32086)) / 2.0); double R5_32130 = (half6_32129 * (truthy(e_32126->v) ? (0.1 + (0.16 * num(f3644(2.0, sd_32085, n3_32058, e_32126, i_32125)))) : (0.3 + (0.55 * Jpow(num(f3644(2.0, sd_32085, n3_32058, e_32126, i_32125)), 1.5))))); Value zc_32131 = ({ const Value t59239[] = {add(z2_32086, Value((R5_32130 * 1.12))), Value((num(z_32059) - (R5_32130 * 1.12))), f3644(3.0, sd_32085, n3_32058, e_32126, i_32125)}; call(G.mix3_261, undefined, t59239, uint32_t(3)); });
if (((((less(({ const Value t59240 = get(K2_32057, NM(79), SITE(36980)); ({ const Value t59241[] = {Value(X_32128), zc_32131}; invoke(t59240, NM(333), SITE(36981), t59241, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t59242 = get(K2_32057, NM(79), SITE(36982)); ({ const Value t59243[] = {Value((X_32128 + (R5_32130 * 1.3))), zc_32131}; invoke(t59242, NM(333), SITE(36983), t59243, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t59244 = get(K2_32057, NM(79), SITE(36984)); ({ const Value t59245[] = {Value((X_32128 - (R5_32130 * 1.3))), zc_32131}; invoke(t59244, NM(333), SITE(36985), t59245, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t59246[] = {world_32068, Value(X_32128), zc_32131}; call(G.levelled_3150, undefined, t59246, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t59249 = ({ const Value t59247[] = {world_32068, Value((X_32128 + R5_32130)), zc_32131}; call(G.levelled_3150, undefined, t59247, uint32_t(3)); }); add(t59249, ({ const Value t59248[] = {world_32068, Value((X_32128 - R5_32130)), zc_32131}; call(G.levelled_3150, undefined, t59248, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_32132 = ({ const Value t59250 = K2_32057; ({ const Value t59251[] = {({ const Value t59252 = get(K2_32057, NM(79), SITE(36986)); ({ const Value t59253[] = {Value(X_32128), z2_32086}; invoke(t59252, NM(54), SITE(36987), t59253, uint32_t(2)); }); }), z2_32086}; invoke(t59250, NM(324), SITE(36988), t59251, uint32_t(2)); }); }); Value H6_32133 = ({ const Value t59254 = get(K2_32057, NM(79), SITE(36989)); ({ const Value t59255[] = {Value(X_32128), zc_32131}; invoke(t59254, NM(54), SITE(36990), t59255, uint32_t(2)); }); }); Value y12_32134 = ({ const Value t59256[] = {H6_32133, Value((num(zc_32131) - R5_32130))}; call(PY_32072, undefined, t59256, uint32_t(2)); }); Value y2_32135 = ({ const Value t59257[] = {H6_32133, add(zc_32131, Value(R5_32130))}; call(PY_32072, undefined, t59257, uint32_t(2)); }); Value x_32136 = ({ const Value t59258[] = {Value(X_32128), zc_32131}; call(PX_32071, undefined, t59258, uint32_t(2)); }); double rx_32137 = ({ double t59259 = (R5_32130 * num(f3_32069)); (t59259 / num(add(zc_32131, dz_32070))); });
(void)({ lo_32132; undefined; });
if (((((((num(y12_32134) - num(y2_32135)) < 0.7) || (rx_32137 < 1.6)) || less(x_32136, Value((num(get(box11_32076, NM(7), SITE(36991))) - (rx_32137 * 1.3))), 0)) || less(x_32136, add(right2_32075, Value((rx_32137 * 1.3))), 1)) || less(y2_32135, Value((num(f3640(X_32128, Y_32065, N9_32061, dx_32063, i0_32060)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t59260 = l_32124; ({ const Value t59261[] = {listed({x_32136, Value((num(add(y12_32134, y2_32135)) / 2.0)), Value(rx_32137), Value(((num(y12_32134) - num(y2_32135)) / 2.0)), Value(((less(f3644(6.0, sd_32085, n3_32058, e_32126, i_32125), Value(0.62), 0) && (R5_32130 > (num(z_32059) * 0.03))) ? 1.0 : 0.0))})}; invoke(t59260, NM(2), SITE(36992), t59261, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_32124, SITE(36993)))) {
{
Value d_32141 = get(L5_32067, NM(293), SITE(36994));
(void)f3646(1.16, MISSING, MISSING, c2_32066, l_32124);
(void)({ const Value t59266 = ({ const Value t59262[] = {({ const Value t59263 = K2_32057; ({ const Value t59264[] = {z_32059, ({ const Value t59265[] = {ground7_32087, G.WHITE25_3360, Value(0.16)}; call(mixc17_32074, undefined, t59265, uint32_t(3)); })}; invoke(t59263, NM(313), SITE(36995), t59264, uint32_t(2)); }); }), Value((0.55 * moon3_32081))}; call(css12_32073, undefined, t59262, uint32_t(2)); }); set(c2_32066, NM(27), t59266, SITE(36996)); t59266; });
(void)({ const Value t59267 = c2_32066; invoke(t59267, NM(182), SITE(36997), nullptr, uint32_t(0)); });
(void)f3646(1.0, MISSING, MISSING, c2_32066, l_32124);
(void)({ const Value t59273 = ({ const Value t59268[] = {({ const Value t59269[] = {({ const Value t59270 = K2_32057; ({ const Value t59271[] = {z_32059, ground7_32087}; invoke(t59270, NM(313), SITE(36998), t59271, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t59272 = get(L5_32067, NM(488), SITE(36999)); truthy(t59272) ? t59272 : Value(0.0); })))) * num(d_32141))))}; call(mixc17_32074, undefined, t59269, uint32_t(3)); }), Value(moon3_32081)}; call(css12_32073, undefined, t59268, uint32_t(2)); }); set(c2_32066, NM(27), t59273, SITE(37000)); t59273; });
(void)({ const Value t59274 = c2_32066; invoke(t59274, NM(182), SITE(37001), nullptr, uint32_t(0)); });
(void)f3646(0.74, ((-num(element(sun_32089, 0.0))) * 0.22), 0.16, c2_32066, l_32124);
(void)({ const Value t59279 = ({ const Value t59275[] = {({ const Value t59276 = K2_32057; ({ const Value t59277[] = {z_32059, ({ const Value t59278[] = {ground7_32087, G.BLACK20_3361, Value(0.16)}; call(mixc17_32074, undefined, t59278, uint32_t(3)); })}; invoke(t59276, NM(313), SITE(37002), t59277, uint32_t(2)); }); }), Value(moon3_32081)}; call(css12_32073, undefined, t59275, uint32_t(2)); }); set(c2_32066, NM(27), t59279, SITE(37003)); t59279; });
(void)({ const Value t59280 = c2_32066; invoke(t59280, NM(182), SITE(37004), nullptr, uint32_t(0)); });
if (less(cold3_32082, Value(0.02), 1)) {
{
(void)({ const Value t59281 = c2_32066; invoke(t59281, NM(180), SITE(37005), nullptr, uint32_t(0)); });
for (Walk t59282(l_32124); t59282.next();) { const Value t59283 = listOf(t59282.now()); Value x_32149 = element(t59283, 0.0); Value y_32150 = element(t59283, 1.0); Value rx_32151 = element(t59283, 2.0); Value ry_32152 = element(t59283, 3.0); Value ice_32153 = element(t59283, 4.0);
if (truthy(ice_32153)) {
{
(void)({ const Value t59284 = c2_32066; ({ const Value t59285[] = {Value(({ double t59286 = (num(x_32149) - ((num(element(sun_32089, 0.0)) * 0.3) * num(rx_32151))); (t59286 + (num(rx_32151) * 0.6)); })), add(y_32150, Value((0.24 * num(ry_32152))))}; invoke(t59284, NM(187), SITE(37006), t59285, uint32_t(2)); }); });
(void)({ const Value t59287 = c2_32066; ({ const Value t59288[] = {Value((num(x_32149) - ((num(element(sun_32089, 0.0)) * 0.3) * num(rx_32151)))), add(y_32150, Value((0.24 * num(ry_32152)))), Value((num(rx_32151) * 0.6)), Value((num(ry_32152) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t59287, NM(181), SITE(37007), t59288, uint32_t(7)); }); });
}
}
}
(void)({ const Value t59294 = ({ const Value t59289[] = {({ const Value t59290 = K2_32057; ({ const Value t59291[] = {z_32059, ({ const Value t59292 = L5_32067; ({ const Value t59293[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t59292, NM(297), SITE(37008), t59293, uint32_t(1)); }); })}; invoke(t59290, NM(313), SITE(37009), t59291, uint32_t(2)); }); }), Value((0.62 * num(cold3_32082)))}; call(css12_32073, undefined, t59289, uint32_t(2)); }); set(c2_32066, NM(27), t59294, SITE(37010)); t59294; });
(void)({ const Value t59295 = c2_32066; invoke(t59295, NM(182), SITE(37011), nullptr, uint32_t(0)); });
}
}
(void)f3646(1.04, MISSING, MISSING, c2_32066, l_32124);
(void)({ const Value t59297 = ({ const Value t59296[] = {get(K2_32057, NM(36), SITE(37012)), Value((0.34 * moon3_32081))}; call(css12_32073, undefined, t59296, uint32_t(2)); }); set(c2_32066, NM(179), t59297, SITE(37013)); t59297; });
(void)({ const double t59298 = 0.8; set(c2_32066, NM(183), Value(t59298), SITE(37014)); t59298; });
(void)({ const Value t59299 = c2_32066; invoke(t59299, NM(184), SITE(37015), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_32067, NM(293), SITE(37016)), Value(0.05), 1)) {
{
double g_32154 = (num(z_32059) * 0.085); const Value t59300 = listOf(f3643(g_32154, K2_32057, PX_32071, z_32059, box11_32076, dz_32070, f3_32069, right2_32075)); Value p0_32155 = element(t59300, 0.0); Value p1_32156 = element(t59300, 1.0); double S37_32157 = (less(element(sun_32089, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_32158 = Value(array()); Value pale2_32159 = Value(array());
{ Box* i_32161 = box(p0_32155);
for (bool t59301 = false;; t59301 = true) { if (t59301) { i_32161 = box(i_32161->v); (i_32161->v = Value((num(i_32161->v) + 1.0)));
 } if (!less(i_32161->v, p1_32156, 2)) break;
{ Box* e_32162 = box(Value(0.0));
for (bool t59302 = false;; t59302 = true) { if (t59302) { e_32162 = box(e_32162->v); (e_32162->v = Value((num(e_32162->v) + 1.0)));
 } if (!less(e_32162->v, Value(2.0), 0)) break;
{

if (less(f3647(0.0, sd_32085, n3_32058, e_32162, i_32161), Value(0.5), 1)) {
continue;
}
double X_32164 = (num(({ Value t59303 = i_32161->v; add(t59303, f3647(1.0, sd_32085, n3_32058, e_32162, i_32161)); })) * g_32154); Value zc_32165 = ({ const Value t59304[] = {add(z2_32086, Value(1.0)), Value((num(z_32059) - 1.0)), f3647(2.0, sd_32085, n3_32058, e_32162, i_32161)}; call(G.mix3_261, undefined, t59304, uint32_t(3)); }); double R5_32166 = (num(z_32059) * (0.003 + (0.009 * Jpow(num(f3647(3.0, sd_32085, n3_32058, e_32162, i_32161)), 2.0))));
if ((less(({ const Value t59305 = get(K2_32057, NM(79), SITE(37017)); ({ const Value t59306[] = {Value(X_32164), zc_32165}; invoke(t59305, NM(333), SITE(37018), t59306, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t59307[] = {world_32068, Value(X_32164), zc_32165}; call(G.levelled_3150, undefined, t59307, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_32167 = ({ const Value t59308[] = {Value(X_32164), zc_32165}; call(PX_32071, undefined, t59308, uint32_t(2)); }); Value y_32168 = ({ const Value t59309[] = {({ const Value t59310 = get(K2_32057, NM(79), SITE(37019)); ({ const Value t59311[] = {Value(X_32164), zc_32165}; invoke(t59310, NM(54), SITE(37020), t59311, uint32_t(2)); }); }), zc_32165}; call(PY_32072, undefined, t59309, uint32_t(2)); }); double rx_32169 = ({ double t59312 = (R5_32166 * num(f3_32069)); (t59312 / num(add(zc_32165, dz_32070))); });
if ((less(y_32168, add(f3640(X_32164, Y_32065, N9_32061, dx_32063, i0_32060), Value(1.5)), 0) || (rx_32169 < 0.8))) {
continue;
}
(void)({ const Value t59313 = dark5_32158; ({ const Value t59314[] = {x_32167, y_32168, Value(rx_32169)}; invoke(t59313, NM(2), SITE(37021), t59314, uint32_t(3)); }); });
(void)({ const Value t59315 = pale2_32159; ({ const Value t59316[] = {Value((num(x_32167) - ((S37_32157 * rx_32169) * 0.5))), add(y_32168, Value((rx_32169 * 0.16))), Value((rx_32169 * 0.8))}; invoke(t59315, NM(2), SITE(37022), t59316, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t59321 = ({ const Value t59317[] = {({ const Value t59318 = K2_32057; ({ const Value t59319[] = {z_32059, ({ const Value t59320[] = {ground7_32087, G.WHITE25_3360, Value(0.13)}; call(mixc17_32074, undefined, t59320, uint32_t(3)); })}; invoke(t59318, NM(313), SITE(37023), t59319, uint32_t(2)); }); }), Value((0.8 * num(get(L5_32067, NM(293), SITE(37024)))))}; call(css12_32073, undefined, t59317, uint32_t(2)); }); set(c2_32066, NM(27), t59321, SITE(37025)); t59321; });
(void)f3648(pale2_32159, 0.2, c2_32066);
(void)({ const Value t59327 = ({ const Value t59322[] = {({ const Value t59323[] = {({ const Value t59324 = K2_32057; ({ const Value t59325[] = {z_32059, ground7_32087}; invoke(t59324, NM(313), SITE(37026), t59325, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t59326 = get(L5_32067, NM(488), SITE(37027)); truthy(t59326) ? t59326 : Value(0.0); })))))}; call(mixc17_32074, undefined, t59323, uint32_t(3)); }), Value((0.75 * num(get(L5_32067, NM(293), SITE(37028)))))}; call(css12_32073, undefined, t59322, uint32_t(2)); }); set(c2_32066, NM(27), t59327, SITE(37029)); t59327; });
(void)f3648(dark5_32158, 0.15, c2_32066);
}
}
}
return undefined;
}
Value w3638(const Call& c) { (void)c;  return Value(f3638(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 101323
Value f3650(double n3_32197, Value world_32181, Box* e_32187, Box* i_32193) { Globals& G = *now_; 
return ({ const Value t59402[] = {get(world_32181, NM(137), SITE(37090)), add(add(Value(3400.0), e_32187->v), Value((n3_32197 * 9.0))), i_32193->v}; call(G.hash_264, undefined, t59402, uint32_t(3)); });
}
// function 101362
Value w3655(const Call& c) { (void)c;   const Value X_32214 = c.fn->held_()[0];  Value b_32230 = c[0]; 
return Value(((equal(get(b_32230, NM(57), SITE(37132)), TX(65)) && less(X_32214, Value((num(get(b_32230, NM(78), SITE(37133))) - 3.0)), 1)) && less(X_32214, add(get(b_32230, NM(76), SITE(37134)), Value(3.0)), 0)));
}
// function 103457
Value w3740(const Call& c) { (void)c;   Box* i_32839 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_32853 = num(c.fn->held_()[1]);  Value q2_32871 = c[0]; 
return Value((({ Value t60697 = get(q2_32871, NM(141), SITE(37899)); equal(t60697, i_32839->v); }) && less(get(q2_32871, NM(957), SITE(37900)), Value((W9_32853 - 0.01)), 3)));
}
// office_ 103853
Value f3781(Value K2_33186, Value P15_33187, Value a2_33188, Value w_33189, Value s2_33190, Value X_33191, Value fl_33192, Value Z6_33193) { Globals& G = *now_; if (missing(Z6_33193)) Z6_33193 = Value(G.FZ_3489); 
const Value t61544 = K2_33186; needObject(t61544); Value L5_33194 = get(t61544, NM(192), SITE(38302)); Value f3_33195 = ({ const Value t61545[] = {K2_33186}; call(G.near6_2704, undefined, t61545, uint32_t(1)); }); double h4_33197 = 3.5; double g_33198 = 5.0; double top3_33199 = (g_33198 + (num(fl_33192) * h4_33197)); bool glass3_33200 = less(f3782(1.0, s2_33190), Value(0.5), 0); Value ti_33201 = (glass3_33200 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t61546 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t61546, double(i32((num(f3782(2.0, s2_33190)) * 4.0)) | i32(0.0))); })); Value body3_33202 = (glass3_33200 ? ({ const Value t61547 = K2_33186; ({ const Value t61548[] = {({ const Value t61549 = K2_33186; ({ const Value t61550[] = {({ const Value t61551 = K2_33186; ({ const Value t61552[] = {({ const Value t61553 = L5_33194; ({ const Value t61554[] = {ti_33201}; invoke(t61553, NM(297), SITE(38303), t61554, uint32_t(1)); }); }), get(L5_33194, NM(303), SITE(38304)), Value((0.4 * num(get(L5_33194, NM(293), SITE(38305)))))}; invoke(t61551, NM(264), SITE(38306), t61552, uint32_t(3)); }); }), get(L5_33194, NM(79), SITE(38307)), Value(0.14)}; invoke(t61549, NM(264), SITE(38308), t61550, uint32_t(3)); }); })}; invoke(t61547, NM(263), SITE(38309), t61548, uint32_t(1)); }); }) : ({ const Value t61555[] = {ti_33201}; call(f3_33195, undefined, t61555, uint32_t(1)); }));
(void)({ const Value t61556[] = {K2_33186, P15_33187, X_33191, a2_33188, w_33189, Value(top3_33199), Z6_33193, Value(16.0), ({ const Value t61557[] = {({ const Value t61558 = ti_33201; ({ const Value t61559[] = {Value(function(w3783, "", 1, {}, 2))}; invoke(t61558, NM(16), SITE(38310), t61559, uint32_t(1)); }); })}; call(f3_33195, undefined, t61557, uint32_t(1)); })}; call(G.flank2_3497, undefined, t61556, uint32_t(9)); });
(void)({ const Value t61560 = P15_33187; ({ const Value t61561[] = {a2_33188, Value(0.0), w_33189, Value(top3_33199), body3_33202}; invoke(t61560, NM(113), SITE(38311), t61561, uint32_t(5)); }); });
if (glass3_33200) {
{
(void)({ const Value t61562[] = {K2_33186, P15_33187, a2_33188, Value(g_33198), w_33189, Value((num(fl_33192) * h4_33197)), Value(Jround((num(w_33189) / 1.6))), fl_33192, s2_33190, made(SHAPE(605), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3443, undefined, t61562, uint32_t(10)); });
}
} else {
if (less(f3782(3.0, s2_33190), Value(0.5), 0)) {
(void)({ const Value t61563[] = {K2_33186, P15_33187, add(a2_33188, Value(0.6)), Value(g_33198), Value((num(w_33189) - 1.2)), Value((num(fl_33192) * h4_33197)), Value(Jround((num(w_33189) / 2.4))), fl_33192, s2_33190, made(SHAPE(603), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3443, undefined, t61563, uint32_t(10)); });
} else {
(void)({ const Value t61564[] = {K2_33186, P15_33187, add(a2_33188, Value(0.3)), Value(g_33198), Value((num(w_33189) - 0.6)), Value((num(fl_33192) * h4_33197)), Value(Jround((num(w_33189) / 1.8))), fl_33192, s2_33190, made(SHAPE(603), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3443, undefined, t61564, uint32_t(10)); });
}
}
(void)({ const Value t61565 = P15_33187; ({ const Value t61566[] = {a2_33188, Value(0.0), w_33189, Value(g_33198), ({ const Value t61567[] = {(glass3_33200 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t61568 = ti_33201; ({ const Value t61569[] = {Value(function(w3784, "", 1, {}, 2))}; invoke(t61568, NM(16), SITE(38312), t61569, uint32_t(1)); }); }))}; call(f3_33195, undefined, t61567, uint32_t(1)); })}; invoke(t61565, NM(113), SITE(38313), t61566, uint32_t(5)); }); });
(void)({ const Value t61570 = P15_33187; ({ const Value t61571[] = {add(a2_33188, Value(1.0)), Value(0.2), Value((num(w_33189) - 2.0)), Value((g_33198 - 1.2)), ({ const Value t61572 = K2_33186; ({ const Value t61573[] = {({ const Value t61574 = K2_33186; ({ const Value t61575[] = {({ const Value t61576 = K2_33186; ({ const Value t61577[] = {({ const Value t61578 = L5_33194; ({ const Value t61579[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t61578, NM(297), SITE(38314), t61579, uint32_t(1)); }); }), get(L5_33194, NM(303), SITE(38315)), Value(0.2)}; invoke(t61576, NM(264), SITE(38316), t61577, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t61580[] = {K2_33186}; call(G.eve3_3436, undefined, t61580, uint32_t(1)); }))) + 0.08))}; invoke(t61574, NM(264), SITE(38317), t61575, uint32_t(3)); }); })}; invoke(t61572, NM(263), SITE(38318), t61573, uint32_t(1)); }); })}; invoke(t61570, NM(113), SITE(38319), t61571, uint32_t(5)); }); });
if (less(get(P15_33187, NM(265), SITE(38320)), Value(4.0), 1)) {
(void)({ const Value t61581 = P15_33187; ({ const Value t61582[] = {({ const Value t61583 = global(NM(175), SITE(38321)); ({ const Value t61584[] = {made(SHAPE(12), {Value(Jround((num(w_33189) / 3.0)))}), Value(function(w3785, "", 2, {a2_33188, w_33189, Value(g_33198)}, 2))}; invoke(t61583, NM(131), SITE(38322), t61584, uint32_t(2)); }); }), ({ const Value t61585[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_33195, undefined, t61585, uint32_t(1)); }), Value(1.0)}; invoke(t61581, NM(276), SITE(38323), t61582, uint32_t(3)); }); });
}
(void)({ Value t61587 = add(a2_33188, Value(1.0)); double t61588 = (num(w_33189) - 2.0); f282(K2_33186, P15_33187, t61587, 0.2, t61588, (g_33198 - 1.2), s2_33190, ({ const Value t61586[] = {K2_33186}; call(G.eve3_3436, undefined, t61586, uint32_t(1)); })); });
(void)({ const Value t61589 = P15_33187; ({ const Value t61590[] = {add(a2_33188, Value((num(w_33189) * 0.4))), Value(2.7), Value((num(w_33189) * 0.2)), Value(0.3), ({ const Value t61591[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_33195, undefined, t61591, uint32_t(1)); })}; invoke(t61589, NM(113), SITE(38324), t61590, uint32_t(5)); }); });
(void)({ const Value t61592 = P15_33187; ({ const Value t61593[] = {({ const Value t61594[] = {get(G.WORD_3433, NM(1743), SITE(38325)), s2_33190}; call(G.turnOf_3488, undefined, t61594, uint32_t(2)); }), add(a2_33188, Value((num(w_33189) / 2.0))), Value((g_33198 - 0.82)), Value(0.6), ({ const Value t61595 = K2_33186; ({ const Value t61596[] = {({ const Value t61597 = K2_33186; ({ const Value t61598[] = {({ const Value t61599 = L5_33194; ({ const Value t61600[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t61599, NM(297), SITE(38326), t61600, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t61601[] = {K2_33186}; call(G.eve3_3436, undefined, t61601, uint32_t(1)); }))))}; invoke(t61597, NM(264), SITE(38327), t61598, uint32_t(3)); }); })}; invoke(t61595, NM(263), SITE(38328), t61596, uint32_t(1)); }); }), TX(11)}; invoke(t61592, NM(39), SITE(38329), t61593, uint32_t(6)); }); });
(void)({ const Value t61602 = P15_33187; ({ const Value t61603[] = {Value((num(a2_33188) - 0.1)), Value(top3_33199), add(w_33189, Value(0.2)), Value(0.8), ({ const Value t61604[] = {(glass3_33200 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t61605 = ti_33201; ({ const Value t61606[] = {Value(function(w3786, "", 1, {}, 2))}; invoke(t61605, NM(16), SITE(38330), t61606, uint32_t(1)); }); }))}; call(f3_33195, undefined, t61604, uint32_t(1)); })}; invoke(t61602, NM(113), SITE(38331), t61603, uint32_t(5)); }); });
if (less(f3782(6.0, s2_33190), Value(0.5), 0)) {
(void)({ const Value t61607 = P15_33187; ({ const Value t61608[] = {add(a2_33188, Value((num(w_33189) * 0.25))), Value((top3_33199 + 0.8)), Value((num(w_33189) * 0.5)), Value(2.6), ({ const Value t61609[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_33195, undefined, t61609, uint32_t(1)); })}; invoke(t61607, NM(113), SITE(38332), t61608, uint32_t(5)); }); });
}
return undefined;
}
Value w3781(const Call& c) { (void)c;  return Value(f3781(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 104402
Value w3840(const Call& c) { (void)c;     Value q3_33592 = c[0]; 
return Value(((equal(get(q3_33592, NM(122), SITE(38801)), TX(2052)) || equal(get(q3_33592, NM(122), SITE(38802)), TX(2340))) ? 1.0 : 0.0));
}
// function 104589
Value w3860(const Call& c) { (void)c;   const double x_33676 = num(c.fn->held_()[0]); const double w_33692 = num(c.fn->held_()[1]); Box* y_33686 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_33693 = num(c.fn->held_()[3]);  Value u_33695 = c[0]; 
return listed({listed({Value((x_33676 + (num(u_33695) * w_33692))), y_33686->v}), listed({Value((x_33676 + (num(u_33695) * w_33692))), add(y_33686->v, Value(h4_33693))})});
}
// r 107724
Value f3952(double n3_34473, double id_34468) { Globals& G = *now_; 
return ({ const Value t65232[] = {Value(id_34468), Value(n3_34473), Value(91.0)}; call(G.hash_264, undefined, t65232, uint32_t(3)); });
}
// function 110486
Value w4088(const Call& c) { (void)c;     Value e_35669 = c[0]; 
return get(get(e_35669, NM(1157), SITE(41206)), NM(158), SITE(41207));
}
// frost 111483
Value f4208(Value c2_36308, Value sc_36280) { 
return ({ const Value t68119 = sc_36280; ({ const Value t68120[] = {c2_36308, Value(0.9)}; invoke(t68119, NM(310), SITE(42028), t68120, uint32_t(2)); }); });
}
// pool4 112111
double f4244(Value s2_36586, Value t_36539) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t68941 = (num(s2_36586) - num(get(t_36539, NM(78), SITE(42404)))); (t68941 / G.LAMPS2_369); }) * 2.0) * M_PI))));
}
// P15 112905
Value f4337(Value e_37431, double x_37432, double o_37433, double y_37434, Value a2_37379, Value m3_37383) { 
return ({ const Value t69788[] = {add(add(m3_37383, element(e_37431, 0.0)), Value(x_37432)), add(element(e_37431, 1.0), Value(o_37433)), add(element(e_37431, 2.0), Value(y_37434))}; call(a2_37379, undefined, t69788, uint32_t(3)); });
}
// function 113065
Value w4346(const Call& c) { (void)c;   const Value top3_37553 = c.fn->held_()[0]; const Value o0_37550 = c.fn->held_()[1];  Value s2_37564 = c[0]; Value o_37565 = c[1]; 
return f4345(o_37565, top3_37553, o0_37550);
}
// hid 115426
Value f4460(double b_38133, double h4_38134, Value f3_37807, Value x_38120) { 
return ({ Value t71217; t71217 = ({ const Value t71218 = get(f3_37807, NM(542), SITE(44179)); if (t71218.none()) goto L71216; ({ const Value t71219[] = {Value(function(w4461, "", 1, {x_38120, Value(b_38133), Value(h4_38134)}, 2))}; invoke(t71218, NM(56), SITE(44180), t71219, uint32_t(1)); }); }); L71216: t71217; });
}
// lines3 117701
Value f4689(Value sc_39536, Value L5_39537, Value at18_39538, Value out10_39539) { Globals& G = *now_; 
Value w_39540 = get(sc_39536, NM(4), SITE(45983)); Value land2_39541 = get(sc_39536, NM(79), SITE(45984)); Value V5_39542 = Value(array()); Value S03_39543 = get(out10_39539, NM(78), SITE(45985)); Value S110_39544 = add(S03_39543, get(out10_39539, NM(59), SITE(45986)));
if (truthy(({ const Value t73732 = get(land2_39541, NM(1025), SITE(45987)); truthy(t73732) ? t73732 : get(get(w_39540, NM(79), SITE(45988)), NM(1025), SITE(45989)); }))) {
return undefined;
}
for (Walk t73733(listed({Value(true), Value(false)})); t73733.next();) { Value pole2_39545 = t73733.now();
{
double gap3_39546 = (truthy(pole2_39545) ? 46.0 : 300.0); double z_39547 = (truthy(pole2_39545) ? 59.0 : 150.0);
{ double i_39556 = (std::floor((num(S03_39543) / gap3_39546)) - 1.0);
for (; less(Value((i_39556 * gap3_39546)), S110_39544, 0); (i_39556 = (i_39556 + 1.0))) {
{
Value a2_39557 = f4690(i_39556, w_39540, gap3_39546, pole2_39545, sc_39536, land2_39541, z_39547, out10_39539);
if (((!truthy(a2_39557) || less(get(a2_39557, NM(114), SITE(45990)), S03_39543, 0)) || less(get(a2_39557, NM(114), SITE(45991)), S110_39544, 3))) {
continue;
}
Value b_39558 = f4690((i_39556 + 1.0), w_39540, gap3_39546, pole2_39545, sc_39536, land2_39541, z_39547, out10_39539);
if ((!truthy(b_39558) && !truthy(f4690((i_39556 - 1.0), w_39540, gap3_39546, pole2_39545, sc_39536, land2_39541, z_39547, out10_39539)))) {
continue;
}
Value P15_39559 = ({ Obj* t73735 = object(2); copyInto(t73735, get(a2_39557, NM(254), SITE(45992))); t73735->put(NM(221), get(a2_39557, NM(203), SITE(45993))); Value{t73735}; });
if (truthy(pole2_39545)) {
{
Value col_39560 = ({ const Value t73736 = sc_39536; ({ const Value t73737[] = {G.WOOD5_4085, Value(0.3)}; invoke(t73736, NM(310), SITE(45994), t73737, uint32_t(2)); }); }); double T6_39561 = 8.5;
(void)({ const Value t73738 = sc_39536; ({ const Value t73739[] = {L5_39537, P15_39559, at18_39538, get(a2_39557, NM(143), SITE(45995)), Value(0.26), Value(T6_39561), Value(0.26), col_39560}; invoke(t73738, NM(1059), SITE(45996), t73739, uint32_t(8)); }); });
(void)({ const Value t73740 = sc_39536; ({ const Value t73741[] = {L5_39537, P15_39559, at18_39538, get(a2_39557, NM(143), SITE(45997)), Value(1.9), Value(0.12), Value(0.12), col_39560, Value((T6_39561 * 0.93))}; invoke(t73740, NM(1059), SITE(45998), t73741, uint32_t(9)); }); });
if (truthy(b_39558)) {
for (Walk t73742(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t73742.next();) { const Value t73743 = listOf(t73742.now()); Value v_39562 = element(t73743, 0.0); Value y_39563 = element(t73743, 1.0);
(void)({ Value t73748 = ({ const Value t73744[] = {sc_39536, out10_39539, get(a2_39557, NM(114), SITE(45999)), add(get(a2_39557, NM(143), SITE(46000)), v_39562), ({ Value t73745 = get(a2_39557, NM(203), SITE(46001)); add(t73745, Value((T6_39561 * num(y_39563)))); })}; call(G.place5_4092, undefined, t73744, uint32_t(5)); }); f4686(V5_39542, t73748, ({ const Value t73746[] = {sc_39536, out10_39539, get(b_39558, NM(114), SITE(46002)), add(get(b_39558, NM(143), SITE(46003)), v_39562), ({ Value t73747 = get(b_39558, NM(203), SITE(46004)); add(t73747, Value((T6_39561 * num(y_39563)))); })}; call(G.place5_4092, undefined, t73746, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_39564 = (num(get(a2_39557, NM(203), SITE(46005))) - 1.0); Value l_39565 = ({ const Value t73749[] = {get(a2_39557, NM(254), SITE(46006)), get(a2_39557, NM(143), SITE(46007))}; call(G.lay2_3677, undefined, t73749, uint32_t(2)); }); Value e_39566 = listed({({ Value t73750 = get(P15_39559, NM(7), SITE(46008)); add(t73750, element(l_39565, 0.0)); }), Value((f3_39564 - num(get(out10_39539, NM(8), SITE(46009))))), ({ Value t73751 = get(P15_39559, NM(139), SITE(46010)); add(t73751, element(l_39565, 1.0)); })}); double T6_39567 = 46.0;
for (Walk t73752(listed({listed({get(P15_39559, NM(160), SITE(46011)), get(P15_39559, NM(146), SITE(46012))}), listed({get(P15_39559, NM(146), SITE(46013)), Value((-num(get(P15_39559, NM(160), SITE(46014)))))})})); t73752.next();) { const Value t73753 = listOf(t73752.now()); Value dx_39568 = element(t73753, 0.0); Value dz_39569 = element(t73753, 1.0);
{
double r_39570 = 8.6;
(void)({ const Value t73754[] = {V5_39542, f4691((-1.0), 0.0, e_39566, dx_39568, r_39570, dz_39569), f4691(1.0, 0.0, e_39566, dx_39568, r_39570, dz_39569), f4691(1.0, T6_39567, e_39566, dx_39568, r_39570, dz_39569), f4691((-1.0), T6_39567, e_39566, dx_39568, r_39570, dz_39569), element(G.PYLON_4089, 0.0), Value(0.0), element(G.PYLON_4089, 1.0), Value(1.0)}; call(G.quad_4091, undefined, t73754, uint32_t(9)); });
}
}
if (truthy(b_39558)) {
for (Walk t73755(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t73755.next();) { const Value t73756 = listOf(t73755.now()); Value v_39574 = element(t73756, 0.0); Value y_39575 = element(t73756, 1.0);
(void)({ Value t73759 = ({ const Value t73757[] = {sc_39536, out10_39539, get(a2_39557, NM(114), SITE(46015)), add(get(a2_39557, NM(143), SITE(46016)), v_39574), add(get(a2_39557, NM(203), SITE(46017)), y_39575)}; call(G.place5_4092, undefined, t73757, uint32_t(5)); }); f4686(V5_39542, t73759, ({ const Value t73758[] = {sc_39536, out10_39539, get(b_39558, NM(114), SITE(46018)), add(get(b_39558, NM(143), SITE(46019)), v_39574), add(get(b_39558, NM(203), SITE(46020)), y_39575)}; call(G.place5_4092, undefined, t73758, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t73760[] = {sc_39536, out10_39539, V5_39542}; call(G.hang_4090, undefined, t73760, uint32_t(3)); });
return undefined;
}
// find2 121110
Value f4760(Value y_40015, double dir_40016, Value from3_39994, Value len3_39993, Value corner4_39998, Value turn7_40002, Value W9_39990, double reach9_40001, Value X_39991) { Globals& G = *now_; 
Value z0_40017 = ((dir_40016 > 0.0) ? from3_39994 : len3_39993);
double q2_40018 = 0.0;
if (((!truthy(corner4_39998) || (dir_40016 < 0.0)) || !truthy(({ const Value t74304[] = {corner4_39998, y_40015}; call(G.round9_4183, undefined, t74304, uint32_t(2)); })))) {
{
Value l_40019 = element(turn7_40002, ((dir_40016 > 0.0) ? 0.0 : 1.0)); Value w_40020 = ({ const Value t74305[] = {y_40015}; call(W9_39990, undefined, t74305, uint32_t(1)); });
{ double i_40021 = (num(lengthOf(l_40019, SITE(46327))) - 1.0);
for (; (i_40021 >= 0.0); (i_40021 = (i_40021 - 1.0))) {
if (((num(w_40020) * num(element(l_40019, i_40021))) > 0.43)) {
return add(z0_40017, Value(((dir_40016 * (i_40021 + 1.0)) / 2.0)));
}
} }
return z0_40017;
}
}
{ double d_40022 = 0.0;
for (; (d_40022 < reach9_40001); (void)(d_40022 = (d_40022 + 0.5))) {
if ((std::fabs(({ Value t74310 = ({ const Value t74308[] = {y_40015, add(z0_40017, Value((dir_40016 * (d_40022 + 0.5))))}; call(X_39991, undefined, t74308, uint32_t(2)); }); (num(t74310) - num(({ const Value t74309[] = {y_40015, add(z0_40017, Value((dir_40016 * d_40022)))}; call(X_39991, undefined, t74309, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_40018 = (d_40022 + 0.5));
}
} }
return add(z0_40017, Value((dir_40016 * q2_40018)));
}
// l 121203
Value f4788(double least_40148, Value y02_40139, Value y12_40140, Value z_40144, double d_40145, Value trim__40074, Value two10_40059, Value body__40073, Value D10_40068, Value A3_40052, Value high4_40051, Value S37_40050) { 
Value o2_40149 = Value(array());
{ Box* y_40150 = box(y02_40139);
for (bool t74596 = false;; t74596 = true) { if (t74596) { y_40150 = box(y_40150->v); (void)(y_40150->v = add(y_40150->v, Value(0.5)));
 } if (!less(y_40150->v, y12_40140, 0)) break;
(void)({ const Value t74597 = o2_40149; ({ const Value t74598[] = {({ Value t74601 = ({ const Value t74599 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t74600[] = {Value(function(w4789, "", 1, {z_40144, Value(d_40145), Value(reinterpret_cast<uint64_t>(y_40150), 0), A3_40052, high4_40051, S37_40050}, 2))}; invoke(t74599, NM(16), SITE(46472), t74600, uint32_t(1)); }); }); f4781(t74601, f4778(y_40150->v, trim__40074, two10_40059, body__40073), Value(least_40148), D10_40068); })}; invoke(t74597, NM(2), SITE(46473), t74598, uint32_t(1)); }); });
} }
return o2_40149;
}
// function 122001
Value w4944(const Call& c) { (void)c;   const Value a2_40960 = c.fn->held_()[0]; const double near14_40965 = num(c.fn->held_()[1]);  Value q2_40969 = c[0]; 
return Value((std::fabs(({ Value t76262 = element(q2_40969, 1.0); (num(t76262) - num(get(a2_40960, NM(158), SITE(47437)))); })) < (near14_40965 + 1.5)));
}
// round10 122792
Value f5020(Value P15_41446, Value s2_41447, Value k_41448) { Globals& G = *now_; if (missing(k_41448)) k_41448 = Value(1.0); 
Value d_41449 = ({ const Value t76474[] = {s2_41447}; call(G.shell2_4228, undefined, t76474, uint32_t(1)); }); Value h4_41450 = element(element(s2_41447, (num(lengthOf(s2_41447, SITE(47520))) - 1.0)), 1.0); Value y_41451 = element(element(s2_41447, 0.0), 1.0); double w_41452 = num(({ const Value t76475 = global(NM(14), SITE(47521)); ({ Arr* t76476 = array(1); spread(t76476, ({ const Value t76477 = s2_41447; ({ const Value t76478[] = {Value(function(w5021, "", 1, {}, 2))}; invoke(t76477, NM(16), SITE(47522), t76478, uint32_t(1)); }); })); const Value t76476r = invoke(t76475, NM(251), SITE(47523), t76476->a, uint32_t(t76476->n)); keep(t76476); t76476r; }); }));
(void)({ const Value t76479 = P15_41446; ({ const Value t76480[] = {d_41449, y_41451, h4_41450, listed({listed({Value(0.0), G.SH_4231, Value(0.55)}), listed({Value(0.14), G.SH_4231, Value(0.27)}), listed({Value(0.4), G.SH_4231, Value(0.0)})})}; invoke(t76479, NM(266), SITE(47524), t76480, uint32_t(4)); }); });
(void)({ const Value t76481 = P15_41446; ({ const Value t76482[] = {d_41449, y_41451, h4_41450, listed({listed({Value(0.7), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value((0.25 + (0.2 * num(k_41448))))})})}; invoke(t76481, NM(266), SITE(47525), t76482, uint32_t(4)); }); });
double a2_41453 = (0.15 + (0.2 * num(k_41448)));
(void)({ const Value t76483 = P15_41446; ({ const Value t76484[] = {d_41449, Value((-w_41452)), Value(w_41452), listed({listed({Value(0.0), G.SH_4231, Value(a2_41453)}), listed({Value(0.05), G.SH_4231, Value((a2_41453 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_41448)))), G.SH_4231, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_41448)))), G.SH_4231, Value(0.0)}), listed({Value(0.95), G.SH_4231, Value((a2_41453 * 0.45))}), listed({Value(1.0), G.SH_4231, Value(a2_41453)})})}; invoke(t76483, NM(1922), SITE(47526), t76484, uint32_t(4)); }); });
return undefined;
}
// freight 124960
Value f5056(Value P15_41601, Value k_41602, double x_41603, double y_41604, double m3_41605, Value col_41606, bool front6_41607) { Globals& G = *now_; 
Value c2_41608 = get(P15_41601, NM(160), SITE(47764)); Value o_41609 = get(P15_41601, NM(143), SITE(47765)); Value b_41610 = get(P15_41601, NM(164), SITE(47766));
(void)({ const Value t77005 = c2_41608; invoke(t77005, NM(35), SITE(47767), nullptr, uint32_t(0)); });
(void)({ const Value t77006 = c2_41608; ({ const Value t77007[] = {Value(x_41603), Value(y_41604)}; invoke(t77006, NM(201), SITE(47768), t77007, uint32_t(2)); }); });
(void)({ const Value t77008 = c2_41608; ({ const Value t77009[] = {Value(m3_41605), Value(m3_41605)}; invoke(t77008, NM(176), SITE(47769), t77009, uint32_t(2)); }); });
(void)({ const Value t77010 = made(SHAPE(725), {Value(true)}); set(P15_41601, NM(143), t77010, SITE(47770)); t77010; });
(void)({ const Value t77020 = ({ Obj* t77011 = object(6); copyInto(t77011, b_41610); t77011->put(NM(6), col_41606); t77011->put(NM(159), ({ const Value t77012 = col_41606; ({ const Value t77013[] = {Value(function(w5057, "", 1, {}, 2))}; invoke(t77012, NM(16), SITE(47771), t77013, uint32_t(1)); }); })); t77011->put(NM(224), ({ const Value t77014 = col_41606; ({ const Value t77015[] = {Value(function(w5058, "", 1, {}, 2))}; invoke(t77014, NM(16), SITE(47772), t77015, uint32_t(1)); }); })); t77011->put(NM(242), ({ const Value t77016 = col_41606; ({ const Value t77017[] = {Value(function(w5059, "", 1, {}, 2))}; invoke(t77016, NM(16), SITE(47773), t77017, uint32_t(1)); }); })); t77011->put(NM(269), ({ const Value t77018 = col_41606; ({ const Value t77019[] = {Value(function(w5060, "", 1, {}, 2))}; invoke(t77018, NM(16), SITE(47774), t77019, uint32_t(1)); }); })); Value{t77011}; }); set(P15_41601, NM(164), t77020, SITE(47775)); t77020; });
(void)({ const Value t77021 = element(G.KINDS8_4249, k_41602); const Value t77022 = element(t77021, (front6_41607 ? TX(1013) : TX(279))); ({ const Value t77023[] = {P15_41601}; call(t77022, t77021, t77023, uint32_t(1)); }); });
(void)({ const Value t77024 = o_41609; set(P15_41601, NM(143), t77024, SITE(47776)); t77024; });
(void)({ const Value t77025 = b_41610; set(P15_41601, NM(164), t77025, SITE(47777)); t77025; });
(void)({ const Value t77026 = c2_41608; invoke(t77026, NM(40), SITE(47778), nullptr, uint32_t(0)); });
return undefined;
}
// function 150219
Value w5215(const Call& c) { (void)c;     Value v_42843 = c[0]; 
return Value((num(v_42843) * 0.8));
}
// function 151888
Value w5246(const Call& c) { Globals& G = *now_; (void)c;   const double top3_42954 = num(c.fn->held_()[0]); const Value G21_42945 = c.fn->held_()[1];  Value p2_42970 = c[0]; Value w_42971 = c[1]; 
return Value(({ double t79971 = (num(w_42971) * top3_42954); (t79971 * (1.0 + ({ double t79970 = (num(get(G21_42945, NM(620), SITE(49632))) - 1.0); (t79970 * num(({ const Value t79969[] = {Value(((num(p2_42970) - num(get(G21_42945, NM(1988), SITE(49633)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_263, undefined, t79969, uint32_t(3)); }))); }))); }));
}
// verdict 152098
Value f5265(Value won_43068, Value why_43069, Value margin_43070, Value who3_43071) { Globals& G = *now_; 
Value s2_43072 = ({ const Value t80125 = margin_43070; ({ const Value t80126[] = {Value(3.0)}; invoke(t80125, NM(195), SITE(49703), t80126, uint32_t(1)); }); });
if (equal(why_43069, Value(G.LINE3_5024))) {
return listed({(equal(won_43068, Value(0.0)) ? glue({TX(2848), s2_43072, TX(2810)}) : glue({who3_43071, TX(2849), s2_43072, TX(2810)})), TX(2)});
}
if (equal(why_43069, Value(G.RED20_5025))) {
return (equal(won_43068, Value(0.0)) ? listed({TX(2850), glue({TX(2851), who3_43071, TX(2852)})}) : listed({TX(2853), glue({who3_43071, TX(2854)})}));
}
if (equal(why_43069, Value(G.BOTHRED_5026))) {
return listed({(equal(won_43068, Value(0.0)) ? TX(2850) : glue({who3_43071, TX(2855)})), TX(2856)});
}
if (equal(why_43069, Value(G.BROKE_5027))) {
return (equal(won_43068, Value(0.0)) ? listed({TX(2850), glue({who3_43071, TX(2857)})}) : (equal(won_43068, Value(1.0)) ? listed({glue({who3_43071, TX(2855)}), TX(2858)}) : listed({TX(2859), TX(2)})));
}
return listed({TX(2860), TX(2)});
}
// corner2 153708
double f5267(Value d_43082, Value T6_43083, Value hum2_43084) { 
double a2_43085 = 200.0; double b_43086 = 20000.0;
if (((f5266(b_43086, T6_43083, hum2_43084) * num(d_43082)) < 12.0)) {
return b_43086;
}
{ double i_43087 = 0.0;
for (; (i_43087 < 18.0); (i_43087 = (i_43087 + 1.0))) {
{
double m3_43088 = std::sqrt(({ double t80129 = a2_43085; (t80129 * b_43086); }));
if (((f5266(m3_43088, T6_43083, hum2_43084) * num(d_43082)) < 12.0)) {
(void)(a2_43085 = m3_43088);
} else {
(void)(b_43086 = m3_43088);
}
}
} }
return a2_43085;
}
// function 155683
Value w5271(const Call& c) { (void)c;   const Value was_43100 = c.fn->held_()[0];  Value q3_43106 = c[0]; 
return Value(({ Value t80188 = get(q3_43106, NM(22), SITE(49742)); !equal(t80188, ({ Value t80186; t80186 = ({ const Value t80187 = was_43100; if (t80187.none()) goto L80185; get(t80187, NM(22), SITE(49743)); }); L80185: t80186; })); }));
}
// bubble2 156308
Value f5279(Value x_43124, Value text2_43125, Value a2_43126, double top3_43127, Value w_43128, double alpha_43129, Value wide4_43130) { Globals& G = *now_; if (missing(alpha_43129)) alpha_43129 = 1.0; if (missing(wide4_43130)) wide4_43130 = Value(128.0); 
if (!(alpha_43129 > 0.01)) {
return undefined;
}
(void)({ const Value t80200 = ({ const Value t80199[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t80199, uint32_t(2)); }); set(x_43124, NM(26), t80200, SITE(49749)); t80200; });
Value words2_43131 = ({ const Value t80201 = text2_43125; ({ const Value t80202[] = {TX(235)}; invoke(t80201, NM(20), SITE(49750), t80202, uint32_t(1)); }); }); Value L5_43132 = listed({TX(2)});
for (Walk t80203(words2_43131); t80203.next();) { Value q2_43138 = t80203.now();
{
Value s2_43139 = (truthy(({ const Value t80206 = L5_43132; ({ const Value t80207[] = {Value((-1.0))}; invoke(t80206, NM(54), SITE(49752), t80207, uint32_t(1)); }); })) ? add(add(({ const Value t80204 = L5_43132; ({ const Value t80205[] = {Value((-1.0))}; invoke(t80204, NM(54), SITE(49751), t80205, uint32_t(1)); }); }), TX(235)), q2_43138) : q2_43138);
if (truthy(({ const bool t80212 = less(get(({ const Value t80208 = x_43124; ({ const Value t80209[] = {s2_43139}; invoke(t80208, NM(28), SITE(49753), t80209, uint32_t(1)); }); }), NM(29), SITE(49754)), wide4_43130, 1); !t80212 ? Value(t80212) : ({ const Value t80210 = L5_43132; ({ const Value t80211[] = {Value((-1.0))}; invoke(t80210, NM(54), SITE(49755), t80211, uint32_t(1)); }); }); }))) {
(void)({ const Value t80213 = L5_43132; ({ const Value t80214[] = {q2_43138}; invoke(t80213, NM(2), SITE(49756), t80214, uint32_t(1)); }); });
} else {
(void)({ const Value t80215 = s2_43139; put(L5_43132, Value((num(lengthOf(L5_43132, SITE(49757))) - 1.0)), t80215); t80215; });
}
}
}
double W9_43133 = num(add(({ const Value t80216 = global(NM(14), SITE(49758)); ({ Arr* t80217 = array(1); spread(t80217, ({ const Value t80218 = L5_43132; ({ const Value t80219[] = {Value(function(w5280, "", 1, {x_43124}, 2))}; invoke(t80218, NM(16), SITE(49759), t80219, uint32_t(1)); }); })); const Value t80217r = invoke(t80216, NM(251), SITE(49760), t80217->a, uint32_t(t80217->n)); keep(t80217); t80217r; }); }), Value(14.0))); double H6_43134 = ((num(lengthOf(L5_43132, SITE(49761))) * 14.0) + 8.0); Value l_43135 = ({ const Value t80220[] = {Value((num(a2_43126) - (W9_43133 * 0.5))), Value(4.0), Value(((num(w_43128) - W9_43133) - 4.0))}; call(G.clamp23_5129, undefined, t80220, uint32_t(3)); }); double y_43136 = Jmax(3.0, ((top3_43127 - H6_43134) - 7.0)); Value p_43137 = ({ const Value t80221[] = {a2_43126, add(l_43135, Value(10.0)), Value((num(add(l_43135, Value(W9_43133))) - 10.0))}; call(G.clamp23_5129, undefined, t80221, uint32_t(3)); });
(void)({ const Value t80222 = x_43124; invoke(t80222, NM(35), SITE(49762), nullptr, uint32_t(0)); });
(void)({ const double t80223 = alpha_43129; set(x_43124, NM(30), Value(t80223), SITE(49763)); t80223; });
(void)({ const Value t80224 = TX(2861); set(x_43124, NM(27), t80224, SITE(49764)); t80224; });
(void)({ const Value t80225 = G.INK8_5132; set(x_43124, NM(179), t80225, SITE(49765)); t80225; });
(void)({ const double t80226 = 1.2; set(x_43124, NM(183), Value(t80226), SITE(49766)); t80226; });
(void)({ const Value t80227 = x_43124; invoke(t80227, NM(180), SITE(49767), nullptr, uint32_t(0)); });
(void)({ const Value t80228 = x_43124; ({ const Value t80229[] = {l_43135, Value(y_43136), Value(W9_43133), Value(H6_43134), Value(6.0)}; invoke(t80228, NM(1613), SITE(49768), t80229, uint32_t(5)); }); });
(void)({ const Value t80230 = x_43124; invoke(t80230, NM(184), SITE(49769), nullptr, uint32_t(0)); });
(void)({ const Value t80231 = x_43124; invoke(t80231, NM(182), SITE(49770), nullptr, uint32_t(0)); });
(void)({ const Value t80232 = x_43124; invoke(t80232, NM(180), SITE(49771), nullptr, uint32_t(0)); });
(void)({ const Value t80233 = x_43124; ({ const Value t80234[] = {Value((num(p_43137) - 5.0)), Value(((y_43136 + H6_43134) - 0.6))}; invoke(t80233, NM(187), SITE(49772), t80234, uint32_t(2)); }); });
(void)({ const Value t80235 = x_43124; ({ const Value t80236[] = {p_43137, Value(((y_43136 + H6_43134) + 6.0))}; invoke(t80235, NM(186), SITE(49773), t80236, uint32_t(2)); }); });
(void)({ const Value t80237 = x_43124; ({ const Value t80238[] = {add(p_43137, Value(5.0)), Value(((y_43136 + H6_43134) - 0.6))}; invoke(t80237, NM(186), SITE(49774), t80238, uint32_t(2)); }); });
(void)({ const Value t80239 = x_43124; invoke(t80239, NM(182), SITE(49775), nullptr, uint32_t(0)); });
(void)({ const Value t80240 = x_43124; invoke(t80240, NM(180), SITE(49776), nullptr, uint32_t(0)); });
(void)({ const Value t80241 = x_43124; ({ const Value t80242[] = {Value((num(p_43137) - 5.0)), Value((y_43136 + H6_43134))}; invoke(t80241, NM(187), SITE(49777), t80242, uint32_t(2)); }); });
(void)({ const Value t80243 = x_43124; ({ const Value t80244[] = {p_43137, Value(((y_43136 + H6_43134) + 6.0))}; invoke(t80243, NM(186), SITE(49778), t80244, uint32_t(2)); }); });
(void)({ const Value t80245 = x_43124; ({ const Value t80246[] = {add(p_43137, Value(5.0)), Value((y_43136 + H6_43134))}; invoke(t80245, NM(186), SITE(49779), t80246, uint32_t(2)); }); });
(void)({ const Value t80247 = x_43124; invoke(t80247, NM(184), SITE(49780), nullptr, uint32_t(0)); });
(void)({ const Value t80248 = TX(2862); set(x_43124, NM(27), t80248, SITE(49781)); t80248; });
(void)({ const Value t80249 = TX(11); set(x_43124, NM(31), t80249, SITE(49782)); t80249; });
(void)({ const Value t80250 = L5_43132; ({ const Value t80251[] = {Value(function(w5281, "", 2, {x_43124, l_43135, Value(W9_43133), Value(y_43136)}, 2))}; invoke(t80250, NM(21), SITE(49783), t80251, uint32_t(1)); }); });
(void)({ const Value t80252 = x_43124; invoke(t80252, NM(40), SITE(49784), nullptr, uint32_t(0)); });
(void)({ const Value t80253 = TX(13); set(x_43124, NM(31), t80253, SITE(49785)); t80253; });
return listed({l_43135, Value(y_43136), Value(W9_43133), Value(H6_43134)});
}
// row5 158573
Value w5299(const Call& c) { (void)c;     Value x_43243 = c[0]; Value L5_43244 = c[1]; Value l_43245 = c[2]; Value e_43246 = c[3]; Value y_43247 = c[4]; Value t80434 = c[5]; if (t80434.undef()) t80434 = Value(object()); const Value t80435 = t80434; needObject(t80435); Value t80436 = get(t80435, NM(2009), SITE(49940)); if (t80436.undef()) t80436 = Value(19.0); Value fz_43248 = t80436; Value t80437 = get(t80435, NM(1232), SITE(49941)); if (t80437.undef()) t80437 = TX(2889); Value grey2_43249 = t80437; Value t80438 = get(t80435, NM(3), SITE(49942)); if (t80438.undef()) t80438 = Value(46.0); Value most2_43250 = t80438; Value out10_43251 = get(t80435, NM(590), SITE(49943)); 
Box* T6_43252 = box(undefined); Value sum5_43253 = undefined; Box* z_43254 = box(undefined); Box* nz_43255 = box(undefined); Box* short2_43256 = box(undefined);
for (Walk t80439(listed({listed({fz_43248, Value(12.0), Value(0.0)}), listed({Value((num(fz_43248) - 2.0)), Value(11.5), Value(0.0)}), listed({Value((num(fz_43248) - 4.0)), Value(11.0), Value(0.0)}), listed({Value((num(fz_43248) - 5.0)), Value(10.5), Value(0.0)}), listed({Value((num(fz_43248) - 3.0)), Value(11.5), Value(1.0)})})); t80439.next();) { Value t_43260 = t80439.now();
{
(void)({ const Value t80440 = t_43260; const Value t80441 = listOf(t80440); z_43254->v = element(t80441, 0.0); nz_43255->v = element(t80441, 1.0); short2_43256->v = element(t80441, 2.0); t80440; });
(void)(T6_43252->v = ({ const Value t80442 = L5_43244; ({ const Value t80443[] = {Value(function(w5300, "", 1, {x_43243, Value(reinterpret_cast<uint64_t>(z_43254), 0), Value(reinterpret_cast<uint64_t>(nz_43255), 0), Value(reinterpret_cast<uint64_t>(short2_43256), 0)}, 2))}; invoke(t80442, NM(16), SITE(49944), t80443, uint32_t(1)); }); }));
(void)(sum5_43253 = ({ const Value t80444 = T6_43252->v; ({ const Value t80445[] = {Value(function(w5301, "", 2, {}, 2)), Value(0.0)}; invoke(t80444, NM(429), SITE(49945), t80445, uint32_t(2)); }); }));
if (({ Value t80447 = ({ Value t80446 = sum5_43253; add(t80446, Value((7.0 * (num(lengthOf(L5_43244, SITE(49946))) - 1.0)))); }); less(t80447, Value((num(e_43246) - num(l_43245))), 2); })) {
break;
}
}
}
double gap3_43257 = (less(lengthOf(L5_43244, SITE(49948)), Value(1.0), 1) ? Jmin(num(most2_43250), ({ double t80449 = ({ double t80448 = (num(e_43246) - num(l_43245)); (t80448 - num(sum5_43253)); }); (t80449 / (num(lengthOf(L5_43244, SITE(49947))) - 1.0)); })) : 0.0);
Box* X_43258 = box(add(l_43245, Value((truthy(out10_43251) ? Jmax(0.0, ({ double t80451 = ({ double t80450 = (num(e_43246) - num(l_43245)); (t80450 - num(sum5_43253)); }); (t80451 - (gap3_43257 * (num(lengthOf(L5_43244, SITE(49949))) - 1.0))); })) : 0.0))));
Value at18_43259 = Value(array());
(void)({ const Value t80452 = L5_43244; ({ const Value t80453[] = {Value(function(w5302, "", 2, {Value(reinterpret_cast<uint64_t>(T6_43252), 0), y_43247, Value(reinterpret_cast<uint64_t>(z_43254), 0), x_43243, Value(reinterpret_cast<uint64_t>(short2_43256), 0), Value(reinterpret_cast<uint64_t>(X_43258), 0), Value(reinterpret_cast<uint64_t>(nz_43255), 0), grey2_43249, at18_43259, Value(gap3_43257)}, 2))}; invoke(t80452, NM(21), SITE(49950), t80453, uint32_t(1)); }); });
return at18_43259;
}
// function 164710
Value w5372(const Call& c) { (void)c;   Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_43855 = c[0]; 
return ({ const Value t81319 = listed({TX(2990), TX(2991)}); ({ const Value t81320[] = {get(element(FAULTS2_43743->v, get(x2_43855, NM(202), SITE(50785))), NM(1895), SITE(50786))}; invoke(t81319, NM(306), SITE(50787), t81320, uint32_t(1)); }); });
}
// unswap 164881
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_43779 = c.fn->held_()[0]; Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_43750 = c.fn->held_()[2]; Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_43748 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_43747 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_43740 = c.fn->held_()[6];  Value s2_44092 = c[0]; Value id_44093 = c[1]; 
(void)({ const Value t82026[] = {s2_44092}; call(free4_43779, undefined, t82026, uint32_t(1)); });
Value c2_44094 = ({ const Value t82027[] = {s2_44092, id_44093}; call(own9_43754->v, undefined, t82027, uint32_t(2)); });
(void)({ const Value t82028[] = {({ const Value t82040 = ({ const Value t82036 = ({ const Value t82033 = ({ const Value t82032 = ({ Value t82030; t82030 = ({ const Value t82031 = c2_44094; if (t82031.none()) goto L82029; get(t82031, NM(87), SITE(51504)); }); L82029: t82030; }); !truthy(t82032) ? t82032 : get(c2_44094, NM(487), SITE(51505)); }); !truthy(t82033) ? t82033 : Value(!truthy(get(c2_44094, NM(2105), SITE(51506)))); }); !truthy(t82036) ? t82036 : Value(({ Value t82035 = get(c2_44094, NM(590), SITE(51507)); less(t82035, ({ const Value t82034[] = {s2_44092}; call(stamp3_43753->v, undefined, t82034, uint32_t(1)); }), 2); })); }); !truthy(t82040) ? t82040 : Value(!truthy(({ Value t82038; t82038 = ({ const Value t82039 = get(c2_44094, NM(2092), SITE(51508)); if (t82039.none()) goto L82037; get(t82039, NM(12), SITE(51509)); }); L82037: t82038; }))); }), TX(3048)}; call(need3_43750, undefined, t82028, uint32_t(2)); });
(void)({ const Value t82041[] = {Value(!truthy(get(c2_44094, NM(2133), SITE(51510)))), TX(3061)}; call(need3_43750, undefined, t82041, uint32_t(2)); });
(void)({ const Value t82042[] = {Value(less(lengthOf(f5413(s2_44092), SITE(51511)), Value(2.0), 0)), TX(3151)}; call(need3_43750, undefined, t82042, uint32_t(2)); });
(void)({ const Value t82043[] = {Value(less(get(s2_44092, NM(2132), SITE(51512)), Value(0.0), 1)), TX(3162)}; call(need3_43750, undefined, t82043, uint32_t(2)); });
double p_44095 = (truthy(f5418(c2_44094)) ? 0.0 : G.GASKETS_5401);
(void)({ const Value t82044[] = {s2_44092, Value(p_44095)}; call(cash3_43748->v, undefined, t82044, uint32_t(2)); });
if (truthy(p_44095)) {
(void)({ const Value t82045[] = {s2_44092, Value((-p_44095)), TX(3156)}; call(pay3_43747->v, undefined, t82045, uint32_t(3)); });
}
(void)({ const Value t82048 = ({ const Value t82046 = get(s2_44092, NM(2110), SITE(51513)); ({ const Value t82047[] = {Value(function(w5458, "", 1, {c2_44094}, 2))}; invoke(t82046, NM(53), SITE(51514), t82047, uint32_t(1)); }); }); set(s2_44092, NM(2110), t82048, SITE(51515)); t82048; });
(void)({ const Value t82049 = made(SHAPE(836), {TX(2982), TX(363), Value((truthy(f5418(c2_44094)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_44094, NM(2092), t82049, SITE(51516)); t82049; });
(void)({ const Value t82050 = get(K2_43740, NM(2149), SITE(51517)); ({ const Value t82051[] = {s2_44092, id_44093}; invoke(t82050, NM(2150), SITE(51518), t82051, uint32_t(2)); }); });
return undefined;
}
// hear2 166198
Value f5498(Value s2_44217, Box* ctx_44161, Box* n3_44160, Value D10_44159) { Globals& G = *now_; 
Value st6_44218 = get(s2_44217, NM(2156), SITE(51759));
if (!truthy(st6_44218)) {
return undefined;
}
Value x_44219 = f5510(s2_44217, n3_44160, D10_44159);
(void)({ const Value t82295 = TX(2); set(st6_44218, NM(1135), t82295, SITE(51760)); t82295; });
if (less(({ const Value t82296[] = {({ const Value t82297 = get(s2_44217, NM(137), SITE(51761)); truthy(t82297) ? t82297 : Value(1.0); }), get(x_44219, NM(1454), SITE(51762)), get(s2_44217, NM(2132), SITE(51763)), Value(77.0)}; call(G.hash_264, undefined, t82296, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_44220 = ({ const Value t82298 = G.TALK2_5421; ({ const Value t82299[] = {Value(function(w5499, "", 1, {st6_44218, x_44219}, 2))}; invoke(t82298, NM(53), SITE(51764), t82299, uint32_t(1)); }); });
if (!truthy(lengthOf(l_44220, SITE(51765)))) {
{
if (less(get(x_44219, NM(146), SITE(51766)), Value(40.0), 1)) {
(void)({ const Value t82300 = Value(array()); set(st6_44218, NM(2074), t82300, SITE(51767)); t82300; });
}
return undefined;
}
}
Value near14_44221 = ({ const Value t82301 = l_44220; ({ const Value t82302[] = {Value(function(w5500, "", 1, {}, 2))}; invoke(t82301, NM(53), SITE(51768), t82302, uint32_t(1)); }); }); Value from3_44222 = (truthy(({ const Value t82305 = lengthOf(near14_44221, SITE(51769)); !truthy(t82305) ? t82305 : Value(less(({ const Value t82303[] = {({ const Value t82304 = get(s2_44217, NM(137), SITE(51770)); truthy(t82304) ? t82304 : Value(1.0); }), get(x_44219, NM(1454), SITE(51771)), get(s2_44217, NM(2132), SITE(51772)), Value(78.0)}; call(G.hash_264, undefined, t82303, uint32_t(4)); }), Value(0.7), 0)); })) ? near14_44221 : l_44220); Value t_44223 = element(from3_44222, std::floor(({ Value t82308 = ({ const Value t82306[] = {({ const Value t82307 = get(s2_44217, NM(137), SITE(51773)); truthy(t82307) ? t82307 : Value(1.0); }), get(x_44219, NM(1454), SITE(51774)), get(s2_44217, NM(2132), SITE(51775)), Value(79.0)}; call(G.hash_264, undefined, t82306, uint32_t(4)); }); (num(t82308) * num(lengthOf(from3_44222, SITE(51776)))); })));
(void)({ const Value t82309 = element(t_44223, 0.0); set(st6_44218, NM(1135), t82309, SITE(51777)); t82309; });
(void)({ const Value t82310 = get(st6_44218, NM(2074), SITE(51778)); ({ const Value t82311[] = {element(t_44223, 0.0)}; invoke(t82310, NM(2), SITE(51779), t82311, uint32_t(1)); }); });
return undefined;
}
Value w5498(const Call& c) { (void)c; Box* ctx_44161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_44159 = c.fn->held_()[2]; return Value(f5498(c[0], ctx_44161, n3_44160, D10_44159)); }
// function 166209
Value w5500(const Call& c) { (void)c;     Value t2_44225 = c[0]; 
return Value(less(element(t2_44225, 2.0), Value(99.0), 0));
}
// function 167107
Value w5616(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44632 = c.fn->held_()[0];  Value id2_44643 = c[0]; 
return Value(({ Value t83374 = get(element(get(s2_44632, NM(2125), SITE(52732)), id2_44643), NM(590), SITE(52733)); less(t83374, ({ const Value t83373[] = {s2_44632}; call(G.stamp2_5566, undefined, t83373, uint32_t(1)); }), 2); }));
}
// function 167308
Value w5645(const Call& c) { (void)c;     Value l_44742 = c[0]; 
return get(l_44742, NM(131), SITE(53078));
}
// function 168551
Value w5695(const Call& c) { (void)c;     Value l_44918 = c[0]; 
return Value((equal(get(l_44918, NM(248), SITE(53609)), Value(2.0)) && !truthy(get(l_44918, NM(266), SITE(53610)))));
}
// function 171227
Value w5928(const Call& c) { (void)c;   const Value u_45718 = c.fn->held_()[0];  Value p2_45720 = c[0]; 
(void)({ const Value t87090 = p2_45720; ({ const Value t87091[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t87092 = p2_45720; ({ const Value t87093[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1747)}), listed({Value(1.0), TX(1743)})}; invoke(t87092, NM(266), SITE(56122), t87093, uint32_t(6)); }); })}; invoke(t87090, NM(158), SITE(56123), t87091, uint32_t(5)); }); });
{ double n3_45721 = 0.0;
for (; (n3_45721 < 6.0); (n3_45721 = (n3_45721 + 1.0))) {
{
(void)({ const Value t87095 = p2_45720; ({ const Value t87096[] = {Value(((-0.27) + (n3_45721 * 0.105))), Value(0.1), Value(0.016), TX(1747), Value(0.0)}; invoke(t87095, NM(143), SITE(56124), t87096, uint32_t(5)); }); });
if (less(u_45718, Value(0.3), 0)) {
(void)({ const Value t87097 = p2_45720; ({ const Value t87098[] = {Value(((-0.31) + (n3_45721 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(463), Value(0.0)}; invoke(t87097, NM(158), SITE(56125), t87098, uint32_t(6)); }); });
}
}
} }
if (less(u_45718, Value(0.15), 1)) {
(void)({ const Value t87099 = p2_45720; ({ const Value t87100[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1740)}; invoke(t87099, NM(254), SITE(56126), t87100, uint32_t(2)); }); });
}
if (less(u_45718, Value(0.3), 1)) {
(void)({ const Value t87101 = p2_45720; ({ const Value t87102[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1771)}; invoke(t87101, NM(158), SITE(56127), t87102, uint32_t(5)); }); });
}
if (less(u_45718, Value(0.45), 1)) {
{ double n3_45722 = 0.0;
for (; (n3_45722 < 6.0); (n3_45722 = (n3_45722 + 1.0))) {
(void)({ const Value t87104 = p2_45720; ({ const Value t87105[] = {glue({TX(264), Value(((-0.28) + (n3_45722 * 0.105))), TX(4189), Value(((-0.27) + (n3_45722 * 0.105))), TX(1757), Value(((-0.2) + (n3_45722 * 0.08))), TX(4190)}), Value(0.0), TX(4191), Value(0.03)}; invoke(t87104, NM(248), SITE(56128), t87105, uint32_t(4)); }); });
} }
}
if (less(u_45718, Value(0.6), 1)) {
(void)({ const Value t87106 = p2_45720; ({ const Value t87107[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(4183), Value(1.0), Value(0.025)}; invoke(t87106, NM(158), SITE(56129), t87107, uint32_t(7)); }); });
}
if (less(u_45718, Value(0.72), 1)) {
{ double n3_45723 = 0.0;
for (; (n3_45723 < 6.0); (n3_45723 = (n3_45723 + 1.0))) {
(void)({ const Value t87109 = p2_45720; ({ const Value t87110[] = {Value(((-0.27) + (n3_45723 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(463), Value(0.0)}; invoke(t87109, NM(158), SITE(56130), t87110, uint32_t(6)); }); });
} }
}
if (less(u_45718, Value(0.85), 1)) {
{
(void)({ const Value t87111 = p2_45720; ({ const Value t87112[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1747)}; invoke(t87111, NM(143), SITE(56131), t87112, uint32_t(4)); }); });
(void)({ const Value t87113 = p2_45720; ({ const Value t87114[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1747)}; invoke(t87113, NM(143), SITE(56132), t87114, uint32_t(4)); }); });
(void)({ const Value t87115 = p2_45720; ({ const Value t87116[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1748), Value(0.014)}; invoke(t87115, NM(204), SITE(56133), t87116, uint32_t(3)); }); });
}
}
return undefined;
}
// function 171517
Value w5936(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45773 = c.fn->held_()[0]; const double v_45772 = num(c.fn->held_()[1]);  Value p2_45779 = c[0]; 
(void)({ const Value t87194 = p2_45779; ({ const Value t87195[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t87194, NM(341), SITE(56189), t87195, uint32_t(3)); }); });
(void)({ const Value t87196[] = {p2_45779, Value(Jmax(0.14, (num(y_45773) - 0.035))), Value((0.4 + (0.4 * v_45772)))}; call(G.jack_1901, undefined, t87196, uint32_t(3)); });
(void)({ const Value t87197[] = {p2_45779, Value(Jmax(0.14, (num(y_45773) - 0.035)))}; call(G.wood3_5791, undefined, t87197, uint32_t(2)); });
return undefined;
}
// function 171605
Value w5965(const Call& c) { (void)c;     Value q2_45866 = c[0]; 
return Value((less(element(q2_45866, 0.0), Value(7.94), 0) || less(element(q2_45866, 0.0), Value(8.5), 1)));
}
// function 172152
Value w6007(const Call& c) { (void)c;   const Value d_46004 = c.fn->held_()[0];  Value q2_46012 = c[0]; 
return Value((num(q2_46012) * (0.2 + (0.8 * num(d_46004)))));
}
// function 172862
Value w6064(const Call& c) { (void)c;   const Value d_46178 = c.fn->held_()[0]; const Value dim15_46179 = c.fn->held_()[1];  Value p2_46237 = c[0]; 
(void)({ const Value t88310 = p2_46237; ({ const Value t88311[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(552)}; invoke(t88310, NM(158), SITE(56791), t88311, uint32_t(5)); }); });
(void)({ const Value t88312 = p2_46237; ({ const Value t88313[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_46178, Value(0.4), 0) ? TX(4391) : ({ const Value t88314[] = {TX(4392)}; call(dim15_46179, undefined, t88314, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t88312, NM(158), SITE(56792), t88313, uint32_t(7)); }); });
if (less(d_46178, Value(0.4), 0)) {
(void)({ const Value t88315 = p2_46237; ({ const Value t88316[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t88315, NM(240), SITE(56793), t88316, uint32_t(5)); }); });
}
return undefined;
}
// function 173621
Value w6109(const Call& c) { (void)c;   const Value H6_46338 = c.fn->held_()[0]; Box* n3_46388 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_46389 = c[0]; 
return ({ const Value t88932 = p2_46389; ({ const Value t88933[] = {Value(0.065), Value(0.0), Value(function(w6110, "", 1, {H6_46338, Value(reinterpret_cast<uint64_t>(n3_46388), 0)}, 2))}; invoke(t88932, NM(419), SITE(57092), t88933, uint32_t(3)); }); });
}
// function 173706
Value w6131(const Call& c) { (void)c;     Value p3_46420 = c[0]; 
(void)({ const Value t89070 = p3_46420; ({ const Value t89071[] = {TX(4550), TX(4318)}; invoke(t89070, NM(248), SITE(57158), t89071, uint32_t(2)); }); });
(void)({ const Value t89072 = p3_46420; ({ const Value t89073[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4551), Value(1.0), Value(0.02)}; invoke(t89072, NM(158), SITE(57159), t89073, uint32_t(7)); }); });
return undefined;
}
// function 173980
Value w6151(const Call& c) { (void)c;   const Value p2_46466 = c.fn->held_()[0];  const Value t89201 = listOf(c[0]); Value a2_46467 = element(t89201, 0.0); Value b_46468 = element(t89201, 1.0); Value h4_46469 = element(t89201, 2.0); 
(void)({ const Value t89202 = p2_46466; ({ const Value t89203[] = {Value((num(b_46468) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_46467, Value(0.0)}; invoke(t89202, NM(158), SITE(57249), t89203, uint32_t(6)); }); });
(void)({ const Value t89204 = p2_46466; ({ const Value t89205[] = {b_46468, Value(0.15), Value(0.022), TX(4542), Value(0.0)}; invoke(t89204, NM(143), SITE(57250), t89205, uint32_t(5)); }); });
(void)({ const Value t89206 = p2_46466; ({ const Value t89207[] = {Value((num(b_46468) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_46469, Value(0.0)}; invoke(t89206, NM(158), SITE(57251), t89207, uint32_t(6)); }); });
return undefined;
}
// view 174959
Value w6222(const Call& c) { Globals& G = *now_; (void)c;   const double x02_46669 = num(c.fn->held_()[0]); const double mid5_46671 = num(c.fn->held_()[1]);  Value t_46672 = c[0]; 
return (truthy(({ const Value t89778[] = {t_46672, Value(7.4), Value(10.6)}; call(G.on6_5939, undefined, t89778, uint32_t(3)); })) ? listed({Value((x02_46669 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t89774[] = {Value((mid5_46671 - 0.45)), Value(mid5_46671), ({ const Value t89775[] = {t_46672, Value(4.0), Value(5.4)}; call(G.S19_5938, undefined, t89775, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89774, uint32_t(3)); }), Value(1.15), ({ const Value t89776[] = {Value(1.12), Value(1.3), ({ const Value t89777[] = {t_46672, Value(4.0), Value(5.4)}; call(G.S19_5938, undefined, t89777, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89776, uint32_t(3)); })}));
}
// function 175161
Value w6296(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46896 = c.fn->held_()[0]; const Value up6_46900 = c.fn->held_()[1]; const bool off3_46901 = truthy(c.fn->held_()[2]);  Value p2_46908 = c[0]; 
return ({ const Value t90122[] = {p2_46908, t_46896, up6_46900, Value(off3_46901), Value(function(w6297, "", 1, {}, 2))}; call(G.loader_5952, undefined, t90122, uint32_t(5)); });
}
// function 175224
Value w6319(const Call& c) { (void)c;   const Value P15_46948 = c.fn->held_()[0];  Value p_46973 = c[0]; 
(void)({ const Value t90222 = p_46973; ({ const Value t90223[] = {glue({TX(264), Value((num(get(P15_46948, NM(12), SITE(57872))) - 0.2)), TX(4702), Value((num(get(P15_46948, NM(160), SITE(57873))) - 2.7)), TX(4703), Value((num(get(P15_46948, NM(160), SITE(57874))) - 1.9)), TX(4704), get(P15_46948, NM(160), SITE(57875)), TX(4705), add(get(P15_46948, NM(327), SITE(57876)), Value(1.0)), TX(4706), Value((num(get(P15_46948, NM(12), SITE(57877))) - 0.2)), TX(3972)}), TX(4707), Value(0.0)}; invoke(t90222, NM(248), SITE(57878), t90223, uint32_t(3)); }); });
return undefined;
}
// wheels 175536
Value f6368(Value c2_47192) { 
const Value t90679 = c2_47192; needObject(t90679); Value G21_47193 = get(t90679, NM(468), SITE(58179)); Value n3_47194 = get(G21_47193, NM(754), SITE(58180)); Value w_47195 = get(G21_47193, NM(387), SITE(58181)); Value up6_47196 = ({ const Value t90680 = get(c2_47192, NM(614), SITE(58182)); !t90680.none() ? t90680 : Value((equal(get(c2_47192, NM(731), SITE(58183)), TX(3123)) ? 0.5 : 0.2)); }); Value hx7_47197 = get(w_47195, NM(7), SITE(58184)); Value hy2_47198 = add(up6_47196, get(w_47195, NM(158), SITE(58185))); Value r_47199 = get(w_47195, NM(158), SITE(58186)); Value mx_47200 = ({ Value t90681 = add(hx7_47197, r_47199); add(t90681, Value((equal(get(c2_47192, NM(731), SITE(58187)), TX(3123)) ? 0.3 : 0.22))); }); Value pose4_47201 = (equal(get(c2_47192, NM(731), SITE(58188)), TX(3123)) ? TX(216) : TX(4767)); double wait_47202 = ((num(hx7_47197) - (num(r_47199) * 2.0)) - 0.32);
bool one9_47203 = equal(get(G21_47193, NM(57), SITE(58189)), TX(675)); bool marta_47204 = equal(get(c2_47192, NM(731), SITE(58190)), TX(3123)); double from3_47205 = 3.02; Value light5_47206 = (truthy(get(G21_47193, NM(93), SITE(58191))) ? TX(4687) : TX(4675)); Value gun_47207 = made(SHAPE(172), {TX(4767), TX(4346)}); double CLICK_47208 = 4.62;
return made(SHAPE(973), {TX(3265), listed({add(hx7_47197, Value(0.1)), Value((0.95 + (num(up6_47196) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_47192, NM(731), SITE(58192)), TX(3265)})}), ({ Arr* t90682 = array(5); spread(t90682, (one9_47203 ? listed({listed({Value(0.03), TX(4768)})}) : ({ const Value t90683 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t90684[] = {Value(function(w6369, "", 1, {}, 2))}; invoke(t90683, NM(16), SITE(58193), t90684, uint32_t(1)); }); }))); t90682->push(listed({Value(1.3), light5_47206, Value((-2.0))})); t90682->push(listed({Value(1.4), TX(4647), Value((-2.0)), Value(0.4), Value((marta_47204 ? 2.18 : 2.97))})); t90682->push(listed({Value(2.95), TX(4687), Value((-7.0))})); spread(t90682, (marta_47204 ? listed({listed({Value(4.05), TX(2799)}), listed({Value(CLICK_47208), TX(4678)})}) : (one9_47203 ? listed({listed({Value((from3_47205 + 0.02)), TX(4768)})}) : ({ const Value t90685 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t90686[] = {Value(function(w6370, "", 1, {Value(from3_47205)}, 2))}; invoke(t90685, NM(16), SITE(58194), t90686, uint32_t(1)); }); })))); Value{t90682}; }), Value(function(w6371, "at", 1, {hx7_47197, Value(marta_47204), mx_47200, hy2_47198, r_47199, Value(wait_47202), Value(from3_47205), Value(one9_47203), c2_47192, pose4_47201, gun_47207, Value(CLICK_47208), up6_47196, n3_47194, G21_47193}, 0))});
}
Value w6368(const Call& c) { (void)c;  return Value(f6368(c[0])); }
// function 175755
Value w6433(const Call& c) { (void)c;   const Value t_47415 = c.fn->held_()[0];  Value p2_47421 = c[0]; 
(void)({ const Value t91064 = p2_47421; ({ const Value t91065[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t91066 = p2_47421; ({ const Value t91067[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4783)}), listed({Value(0.6), TX(1845)}), listed({Value(1.0), TX(4784)})}; invoke(t91066, NM(266), SITE(58371), t91067, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t91064, NM(158), SITE(58372), t91065, uint32_t(7)); }); });
(void)({ const Value t91068 = p2_47421; ({ const Value t91069[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(4112)}; invoke(t91068, NM(158), SITE(58373), t91069, uint32_t(5)); }); });
if (less(t_47415, Value(2.2), 1)) {
(void)({ const Value t91070 = p2_47421; ({ const Value t91071[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(463), Value(0.025)}; invoke(t91070, NM(204), SITE(58374), t91071, uint32_t(3)); }); });
}
return undefined;
}
// function 178202
Value w6498(const Call& c) { (void)c;     Value l_47720 = c[0]; 
return ({ const Value t91593 = global(NM(14), SITE(58730)); ({ Arr* t91594 = array(1); spread(t91594, ({ const Value t91595 = l_47720; ({ const Value t91596[] = {Value(function(w6499, "", 1, {}, 2))}; invoke(t91595, NM(16), SITE(58731), t91596, uint32_t(1)); }); })); const Value t91594r = invoke(t91593, NM(252), SITE(58732), t91594->a, uint32_t(t91594->n)); keep(t91594); t91594r; }); });
}
// function 178535
Value w6551(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47934 = c.fn->held_()[0]; const Value Y_47933 = c.fn->held_()[1]; const double h4_47918 = num(c.fn->held_()[2]); const bool open11_47943 = truthy(c.fn->held_()[3]); const bool first4_47916 = truthy(c.fn->held_()[4]); const double g_47937 = num(c.fn->held_()[5]); const double land2_47941 = num(c.fn->held_()[6]); const double ly2_47942 = num(c.fn->held_()[7]); const Value t_47927 = c.fn->held_()[8]; const Value P15_47914 = c.fn->held_()[9];  Value p_47945 = c[0]; 
(void)({ const Value t91973 = p_47945; ({ const Value t91974[] = {X_47934, Y_47933, Value(function(w6552, "", 1, {Value(h4_47918), Value(open11_47943), Value(first4_47916)}, 2))}; invoke(t91973, NM(419), SITE(59035), t91974, uint32_t(3)); }); });
if (open11_47943) {
(void)({ const Value t91975 = p_47945; ({ const Value t91976[] = {((g_47937 < land2_47941) ? add(X_47934, Value((0.5 * g_47937))) : ({ Value t91978 = add(X_47934, Value((0.5 * land2_47941))); add(t91978, Value((0.22 * num(({ const Value t91977[] = {Value(((g_47937 - land2_47941) / 0.6))}; call(G.clamp54_6104, undefined, t91977, uint32_t(1)); }))))); })), Value(ly2_47942), Value(function(w6553, "", 1, {Value(h4_47918)}, 2)), Value(((g_47937 < land2_47941) ? (g_47937 * 5.0) : (land2_47941 * 5.0)))}; invoke(t91975, NM(419), SITE(59036), t91976, uint32_t(4)); }); });
}
if (!first4_47916) {
{ Box* n3_47948 = box(Value(0.0));
for (bool t91979 = false;; t91979 = true) { if (t91979) { n3_47948 = box(n3_47948->v); (n3_47948->v = Value((num(n3_47948->v) + 1.0)));
 } if (!less(n3_47948->v, Value(34.0), 0)) break;
{
double s2_47949 = ({ double t91980 = (num(t_47927) - 2.6); (t91980 - (Jmod(num(n3_47948->v), 9.0) * 0.16)); });
if ((s2_47949 < 0.0)) {
continue;
}
double yy_47950 = (3.1 - (s2_47949 * (0.55 + (Jmod(num(n3_47948->v), 5.0) * 0.1))));
if ((yy_47950 > 0.02)) {
(void)({ const Value t91981 = p_47945; ({ const Value t91982[] = {Value(({ double t91984 = ({ double t91983 = (num(get(P15_47914, NM(158), SITE(59037))) - 0.8); (t91983 + ((Jmod((num(n3_47948->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t91984 + (0.1 * std::sin(num(add(Value((s2_47949 * 3.0)), n3_47948->v))))); })), Value(yy_47950), Value(function(w6554, "", 1, {Value(reinterpret_cast<uint64_t>(n3_47948), 0)}, 2)), add(Value((s2_47949 * 4.0)), n3_47948->v)}; invoke(t91981, NM(419), SITE(59038), t91982, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 184327
Value w6608(const Call& c) { (void)c;     Value p2_48205 = c[0]; 
return ({ const Value t92550 = p2_48205; ({ const Value t92551[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t92552 = p2_48205; ({ const Value t92553[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4992)}), listed({Value(0.45), TX(4993)}), listed({Value(1.0), TX(4994)})}; invoke(t92552, NM(266), SITE(59490), t92553, uint32_t(7)); }); })}; invoke(t92550, NM(158), SITE(59491), t92551, uint32_t(5)); }); });
}
// tryOut 187673
Value f6651() { Globals& G = *now_; 
(void)f6650(undefined);
if (truthy(({ const bool t92913 = (!truthy(get(G.S36_6506, NM(2512), SITE(59877))) || !truthy(get(G.S36_6506, NM(2513), SITE(59878)))); t92913 ? Value(t92913) : get(G.S36_6506, NM(440), SITE(59879)); }))) {
return undefined;
}
Value t0_48309 = ({ const Value t92914 = global(NM(585), SITE(59880)); invoke(t92914, NM(586), SITE(59881), nullptr, uint32_t(0)); });
Box* ran3_48310 = box(Value(0.0)); Box* key7_48311 = box(Value(false));
(void)({ const Value t92915 = G.host4_6487; ({ const Value t92916[] = {TX(2796), made(SHAPE(69), {Value(true)})}; invoke(t92915, NM(2494), SITE(59882), t92916, uint32_t(2)); }); });
(void)({ const Value t92917 = G.host4_6487; ({ const Value t92918[] = {TX(2972), made(SHAPE(1179), {Value(72.0), Value(0.0)})}; invoke(t92917, NM(2494), SITE(59883), t92918, uint32_t(2)); }); });
(void)(G.trial_6535 = ({ const Value t92919[] = {Value(function(w6652, "", 0, {t0_48309, Value(reinterpret_cast<uint64_t>(ran3_48310), 0), Value(reinterpret_cast<uint64_t>(key7_48311), 0)}, 2)), Value(60.0)}; call(global(NM(2514), SITE(59884)), undefined, t92919, uint32_t(2)); }));
return undefined;
}
// fuelOn 189952
Value f6692() { Globals& G = *now_; 
if ((less(get(get(G.host4_6487, NM(586), SITE(60660)), NM(2552), SITE(60661)), Value(0.0), 2) && less(get(get(G.host4_6487, NM(586), SITE(60662)), NM(1959), SITE(60663)), Value(2.0), 0))) {
return ({ const Value t93682 = G.host4_6487; ({ const Value t93683[] = {TX(41), made(SHAPE(1195), {Value(Jmin(10.0, num(get(get(get(G.S36_6506, NM(1099), SITE(60664)), NM(557), SITE(60665)), NM(251), SITE(60666)))))})}; invoke(t93682, NM(2494), SITE(60667), t93683, uint32_t(2)); }); });
}
(void)({ Value t93686 = G.tour_6800; ({ const bool t93685 = ({ const bool t93684 = true; set(G.tour_6800, NM(2553), Value(t93684), SITE(60668)); t93684; }); set(t93686, NM(556), Value(t93685), SITE(60669)); t93685; }); });
(void)({ const Value t93687[] = {Value(15.0)}; call(G.buzz_6544, undefined, t93687, uint32_t(1)); });
if (less(get(G.HUD_70, NM(249), SITE(60670)), Value(2.0), 1)) {
{
(void)({ const Value t93688 = get(G.body2_6480, NM(18), SITE(60671)); ({ const Value t93689[] = {TX(3194)}; invoke(t93688, NM(241), SITE(60672), t93689, uint32_t(1)); }); });
(void)({ const Value t93690[] = {G.tellT_6802}; call(global(NM(1291), SITE(60673)), undefined, t93690, uint32_t(1)); });
(void)(G.tellT_6802 = ({ const Value t93691[] = {Value(function(w6693, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(588), SITE(60674)), undefined, t93691, uint32_t(2)); }));
}
}
return undefined;
}
// clock7 190584
Value f6716(Value t_48516) { Globals& G = *now_; 
Value time_48517 = ({ const Value t93958 = ({ const Value t93957 = get(get(G.S36_6506, NM(362), SITE(60964)), NM(2252), SITE(60965)); !t93957.none() ? t93957 : get(t_48516, NM(2567), SITE(60966)); }); ({ const Value t93959[] = {Value((truthy(get(get(G.S36_6506, NM(362), SITE(60967)), NM(2252), SITE(60968))) ? 3.0 : 2.0))}; invoke(t93958, NM(195), SITE(60969), t93959, uint32_t(1)); }); }); Value r_48518 = call(G.rivalData_6538, undefined, nullptr, uint32_t(0)); Value R5_48519 = get(G.HUD_70, NM(362), SITE(60970)); Value up__48520 = call(G.band_80, undefined, nullptr, uint32_t(0));
Value s2_48521 = TX(2);
(void)({ const Value t93960[] = {r_48518}; call(G.beside6_6859, undefined, t93960, uint32_t(1)); });
if (truthy(({ const Value t93964 = ({ const Value t93962 = ({ const Value t93961 = r_48518; !truthy(t93961) ? t93961 : Value(less(get(t_48516, NM(1865), SITE(60971)), Value(2.0), 3)); }); !truthy(t93962) ? t93962 : Value(less(get(t_48516, NM(1864), SITE(60972)), Value(1.0), 1)); }); !truthy(t93964) ? t93964 : Value(!truthy(({ const Value t93963 = get(r_48518, NM(975), SITE(60973)); !truthy(t93963) ? t93963 : Value(less(lengthOf(get(r_48518, NM(1864), SITE(60974)), SITE(60975)), Value(2.0), 0)); }))); }))) {
{
Value g_48522 = get(r_48518, NM(1864), SITE(60976)); Value FIN_48523 = get(get(get(G.S36_6506, NM(1099), SITE(60977)), NM(1443), SITE(60978)), NM(1808), SITE(60979)); double p_48524 = Jmin(num(get(t_48516, NM(1864), SITE(60980))), num(FIN_48523));
if ((looseEqual(get(get(G.S36_6506, NM(362), SITE(60981)), NM(330), SITE(60982)), null) || less(get(t_48516, NM(1864), SITE(60983)), FIN_48523, 0))) {
{
double k_48526 = 1.0;
while ((({ double t93965 = k_48526; (t93965 < (num(lengthOf(g_48522, SITE(60984))) - 1.0)); }) && less(element(g_48522, k_48526), Value(p_48524), 0))) {
(k_48526 = (k_48526 + 1.0));
}
(void)({ Value t93973 = get(G.S36_6506, NM(362), SITE(60987)); ({ const double t93972 = ({ double t93971 = ({ Value t93967 = get(t_48516, NM(72), SITE(60985)); (num(t93967) - num(({ const Value t93966 = get(r_48518, NM(1030), SITE(60986)); truthy(t93966) ? t93966 : Value(0.0); }))); }); (t93971 - (({ double t93970 = (k_48526 - 1.0); (t93970 + ({ double t93969 = (p_48524 - num(element(g_48522, (k_48526 - 1.0)))); (t93969 / Jmax(0.01, ({ Value t93968 = element(g_48522, k_48526); (num(t93968) - num(element(g_48522, (k_48526 - 1.0)))); }))); })); }) / 10.0)); }); set(t93973, NM(330), Value(t93972), SITE(60988)); t93972; }); });
}
}
Value d_48525 = get(get(G.S36_6506, NM(362), SITE(60989)), NM(330), SITE(60990));
(void)(s2_48521 = glue({(truthy(({ const Value t93976 = get(r_48518, NM(975), SITE(60992)); !truthy(t93976) ? t93976 : Value(less(d_48525, Value((-9.99)), 0)); })) ? TX(5190) : glue({({ const Value t93974 = Value(std::fabs(num(d_48525))); ({ const Value t93975[] = {Value(2.0)}; invoke(t93974, NM(195), SITE(60991), t93975, uint32_t(1)); }); }), TX(5191), (less(d_48525, Value(0.0), 0) ? TX(5192) : TX(2875))})), TX(235), (equal(get(r_48518, NM(65), SITE(60996)), TX(5020)) ? TX(5193) : (truthy(({ const Value t93977 = get(G.S36_6506, NM(440), SITE(60994)); truthy(t93977) ? t93977 : get(r_48518, NM(975), SITE(60995)); })) ? get(r_48518, NM(65), SITE(60993)) : TX(5038)))}));
}
}
(void)({ Value t93979 = G.ck_6857; ({ const Value t93978 = (equal(get(t_48516, NM(1865), SITE(60997)), Value(1.0)) ? TX(5194) : (truthy(up__48520) ? TX(2) : time_48517)); set(t93979, NM(84), t93978, SITE(60998)); t93978; }); });
(void)({ Value t93981 = G.cs_6858; ({ const Value t93980 = (truthy(up__48520) ? TX(2) : s2_48521); set(t93981, NM(84), t93980, SITE(60999)); t93980; }); });
(void)({ const Value t93982 = get(G.cs_6858, NM(18), SITE(61000)); ({ const Value t93983[] = {TX(363), Value((!equal(s2_48521, TX(2)) && less(get(get(G.S36_6506, NM(362), SITE(61001)), NM(330), SITE(61002)), Value(0.0), 3)))}; invoke(t93982, NM(19), SITE(61003), t93983, uint32_t(2)); }); });
(void)({ const Value t93984 = time_48517; set(R5_48519, NM(154), t93984, SITE(61004)); t93984; });
(void)({ const Value t93987 = (truthy(s2_48521) ? ({ const Value t93985 = Value(std::fabs(num(get(get(G.S36_6506, NM(362), SITE(61005)), NM(330), SITE(61006))))); ({ const Value t93986[] = {Value(2.0)}; invoke(t93985, NM(195), SITE(61007), t93986, uint32_t(1)); }); }) : TX(2)); set(R5_48519, NM(330), t93987, SITE(61008)); t93987; });
(void)({ const bool t93988 = (!equal(s2_48521, TX(2)) && less(get(get(G.S36_6506, NM(362), SITE(61009)), NM(330), SITE(61010)), Value(0.0), 3)); set(R5_48519, NM(1494), Value(t93988), SITE(61011)); t93988; });
return undefined;
}
// function 318
Value w6785(const Call& c) { (void)c;   const Value F7_48700 = c.fn->held_()[0]; const Value k_48701 = c.fn->held_()[1];  Value e_48702 = c[0]; 
Value o_48703 = ({ Value t95117; t95117 = ({ const Value t95118 = get(F7_48700, NM(2378), SITE(62272)); if (t95118.none()) goto L95116; get(t95118, NM(125), SITE(62273)); }); L95116: t95117; });
if (!truthy(o_48703)) {
return undefined;
}
(void)({ const Value t95119 = Value(function(w6786, "", 1, {F7_48700}, 2)); set(o_48703, NM(2532), t95119, SITE(62274)); t95119; });
(void)({ const Value t95120 = get(e_48702, NM(2627), SITE(62275)); set(o_48703, NM(2628), t95120, SITE(62276)); t95120; });
(void)({ const Value t95121 = o_48703; ({ const Value t95122[] = {({ const Value t95123[] = {k_48701, made(SHAPE(1221), {Value(false), Value(true), get(e_48702, NM(2531), SITE(62277)), get(e_48702, NM(2630), SITE(62278)), get(e_48702, NM(2631), SITE(62279)), get(e_48702, NM(2526), SITE(62280)), get(e_48702, NM(2527), SITE(62281)), get(e_48702, NM(2632), SITE(62282)), get(e_48702, NM(2633), SITE(62283))})}; construct((truthy(({ const Value t95124 = k_48701; ({ const Value t95125[] = {TX(5318)}; invoke(t95124, NM(380), SITE(62286), t95125, uint32_t(1)); }); })) ? global(NM(2634), SITE(62284)) : global(NM(2635), SITE(62285))), t95123, uint32_t(2)); })}; invoke(t95121, NM(2636), SITE(62287), t95122, uint32_t(1)); }); });
(void)({ const double t95126 = 0.0; set(o_48703, NM(2628), Value(t95126), SITE(62288)); t95126; });
return undefined;
}
// chip 356
Value w6791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_48714 = c[0]; 
Value F7_48715 = (truthy(({ const Value t95163 = on13_48714; !truthy(t95163) ? t95163 : get(self, NM(4), SITE(62330)); })) ? call(G.chip_48, undefined, nullptr, uint32_t(0)) : null); Value has10_48716 = (equal(({ Value t95165; t95165 = ({ const Value t95166 = get(G.CHIP_47, NM(312), SITE(62332)); if (t95166.none()) goto L95164; get(t95166, NM(2378), SITE(62333)); }); L95164: t95165; }), self) ? get(G.CHIP_47, NM(312), SITE(62331)) : null);
if (equal(F7_48715, has10_48716)) {
return undefined;
}
if (truthy(has10_48716)) {
{
(void)({ const Value t95167 = get(has10_48716, NM(830), SITE(62334)); ({ const Value t95168[] = {get(self, NM(125), SITE(62335))}; invoke(t95167, NM(2641), SITE(62336), t95168, uint32_t(1)); }); });
(void)({ const Value t95169 = get(self, NM(633), SITE(62337)); ({ const Value t95170[] = {get(has10_48716, NM(830), SITE(62338))}; invoke(t95169, NM(2642), SITE(62339), t95170, uint32_t(1)); }); });
(void)({ const Value t95171 = get(self, NM(125), SITE(62340)); set(self, NM(350), t95171, SITE(62341)); t95171; });
(void)({ const Value t95174 = ({ const Value t95172 = get(self, NM(350), SITE(62342)); ({ const Value t95173[] = {TX(20), get(self, NM(975), SITE(62343))}; invoke(t95172, NM(43), SITE(62344), t95173, uint32_t(2)); }); }); set(self, NM(7), t95174, SITE(62345)); t95174; });
(void)({ const Value t95175 = null; set(has10_48716, NM(2378), t95175, SITE(62346)); t95175; });
(void)({ Value t95178 = get(has10_48716, NM(830), SITE(62349)); ({ const double t95177 = ({ const double t95176 = 1.0; set(get(has10_48716, NM(830), SITE(62347)), NM(42), Value(t95176), SITE(62348)); t95176; }); set(t95178, NM(29), Value(t95177), SITE(62350)); t95177; }); });
(void)({ const Value t95179 = null; set(self, NM(125), t95179, SITE(62351)); t95179; });
(void)({ const bool t95180 = true; set(self, NM(2536), Value(t95180), SITE(62352)); t95180; });
return undefined;
}
}
if (truthy(get(F7_48715, NM(2378), SITE(62353)))) {
(void)({ const Value t95181 = get(F7_48715, NM(2378), SITE(62354)); ({ const Value t95182[] = {Value(false)}; invoke(t95181, NM(2593), SITE(62355), t95182, uint32_t(1)); }); });
}
Value o_48717 = ({ const Value t95183 = get(self, NM(350), SITE(62356)); set(self, NM(125), t95183, SITE(62357)); t95183; }); Value c2_48718 = get(F7_48715, NM(830), SITE(62358));
for (Walk t95184(({ Arr* t95185 = array(1); spread(t95185, get(c2_48718, NM(2643), SITE(62359))); Value{t95185}; })); t95184.next();) { Value a2_48719 = t95184.now();
if (!truthy(({ const Value t95186 = listed({TX(5319), TX(5320)}); ({ const Value t95187[] = {get(a2_48719, NM(65), SITE(62360))}; invoke(t95186, NM(306), SITE(62361), t95187, uint32_t(1)); }); }))) {
(void)({ const Value t95188 = c2_48718; ({ const Value t95189[] = {get(a2_48719, NM(65), SITE(62362))}; invoke(t95188, NM(2644), SITE(62363), t95189, uint32_t(1)); }); });
}
}
for (Walk t95190(get(o_48717, NM(2643), SITE(62364))); t95190.next();) { Value a2_48720 = t95190.now();
if (!truthy(({ const Value t95191 = listed({TX(5319), TX(5320)}); ({ const Value t95192[] = {get(a2_48720, NM(65), SITE(62365))}; invoke(t95191, NM(306), SITE(62366), t95192, uint32_t(1)); }); }))) {
(void)({ const Value t95193 = c2_48718; ({ const Value t95194[] = {get(a2_48720, NM(65), SITE(62367)), get(a2_48720, NM(536), SITE(62368))}; invoke(t95193, NM(81), SITE(62369), t95194, uint32_t(2)); }); });
}
}
(void)({ const Value t95195 = self; set(F7_48715, NM(2378), t95195, SITE(62370)); t95195; });
(void)({ const Value t95196 = c2_48718; set(self, NM(350), t95196, SITE(62371)); t95196; });
(void)({ const Value t95197 = get(F7_48715, NM(1357), SITE(62372)); set(self, NM(7), t95197, SITE(62373)); t95197; });
(void)({ const Value t95198 = o_48717; ({ const Value t95199[] = {c2_48718}; invoke(t95198, NM(2641), SITE(62374), t95199, uint32_t(1)); }); });
(void)({ const double t95201 = ({ const double t95200 = 1.0; set(o_48717, NM(42), Value(t95200), SITE(62375)); t95200; }); set(o_48717, NM(29), Value(t95201), SITE(62376)); t95201; });
(void)({ const Value t95202 = get(self, NM(633), SITE(62377)); ({ const Value t95203[] = {c2_48718}; invoke(t95202, NM(2640), SITE(62378), t95203, uint32_t(1)); }); });
(void)({ const bool t95204 = true; set(self, NM(2536), Value(t95204), SITE(62379)); t95204; });
return undefined;
}
// shows 713
Value w6834(const Call& c) { Globals& G = *now_; (void)c;     Value k_48871 = c[0]; 
return Value((!(((equal(k_48871, TX(5375)) && !truthy(get(G.EYE_109, NM(440), SITE(62708)))) && equal(get(G.HUD_70, NM(249), SITE(62709)), Value(1.0))) && !truthy(get(G.HUD_70, NM(1720), SITE(62710)))) && ({ Value t95523 = ({ const Value t95521 = element(({ Value t95520 = G.SHOWN_78; element(t95520, (truthy(get(G.EYE_109, NM(440), SITE(62711))) ? TX(3318) : TX(3025))); }), k_48871); !t95521.none() ? t95521 : Value((-1.0)); }); less(t95523, (truthy(({ const Value t95522 = get(G.HUD_70, NM(1720), SITE(62713)); !truthy(t95522) ? t95522 : Value(less(global(NM(10), SITE(62714)), Value(680.0), 1)); })) ? Value(0.0) : get(G.HUD_70, NM(249), SITE(62712))), 3); })));
}
// footing 783
Value w6853(const Call& c) { Globals& G = *now_; (void)c;     Value x_48922 = c[0]; Value t_48923 = c[1]; Value l_48924 = c[2]; Value e_48925 = c[3]; Value y_48926 = c[4]; Value says_48927 = c[5]; Value L5_48928 = c[6]; Value sign4_48929 = c[7]; Value over24_48930 = c[8]; Value us_48931 = c[9]; Value bare6_48932 = c[10]; Value t95649 = c[11]; if (t95649.undef()) t95649 = Value(19.0); Value fz_48933 = t95649; 
Value grey2_48934 = G.NAME_94;
(void)({ const Value t95650 = TX(5377); set(x_48922, NM(37), t95650, SITE(62804)); t95650; });
(void)({ const double t95651 = 5.0; set(x_48922, NM(25), Value(t95651), SITE(62805)); t95651; });
Box* X_48935 = box(l_48924);
if (!truthy(get(says_48927, NM(38), SITE(62806)))) {
{
(void)({ Value t95653 = (equal(get(t_48923, NM(38), SITE(62809)), Value((-1.0))) ? TX(17) : (!truthy(get(t_48923, NM(38), SITE(62808))) ? TX(18) : get(t_48923, NM(38), SITE(62807)))); Value t95654 = add(X_48935->v, Value(9.0)); Value t95655 = ({ const Value t95652[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t95652, uint32_t(2)); }); f4(x_48922, t95653, t95654, y_48926, t95655, (truthy(get(t_48923, NM(2569), SITE(62811))) ? get(G.C_30, NM(32), SITE(62810)) : grey2_48934), TX(11)); });
(void)(X_48935->v = add(X_48935->v, Value(30.0)));
}
}
if (!truthy(get(says_48927, NM(1072), SITE(62812)))) {
{
(void)({ const Value t95657 = ({ const Value t95656[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t95656, uint32_t(2)); }); set(x_48922, NM(26), t95657, SITE(62813)); t95657; });
Value n3_48936 = get(({ const Value t95658 = x_48922; ({ const Value t95659[] = {TX(5378)}; invoke(t95658, NM(28), SITE(62814), t95659, uint32_t(1)); }); }), NM(29), SITE(62815));
(void)({ double t95663 = Jround(({ double t95661 = std::fabs(num(({ const Value t95660 = get(t_48923, NM(1959), SITE(62816)); truthy(t95660) ? t95660 : Value(0.0); }))); (t95661 * num(get(G.U_21, NM(164), SITE(62817)))); })); Value t95664 = add(X_48935->v, n3_48936); Value t95665 = ({ const Value t95662[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t95662, uint32_t(2)); }); f4(x_48922, Value(t95663), t95664, y_48926, t95665, (truthy(over24_48930) ? get(G.C_30, NM(32), SITE(62818)) : get(G.C_30, NM(39), SITE(62819))), undefined); });
(void)({ const Value t95666[] = {x_48922, get(G.U_21, NM(146), SITE(62820)), add(add(X_48935->v, n3_48936), Value(4.0)), y_48926, Value(12.0), grey2_48934}; call(G.label_59, undefined, t95666, uint32_t(6)); });
(void)(X_48935->v = ({ Value t95667 = X_48935->v; add(t95667, add(n3_48936, Value(42.0))); }));
}
}
if (!truthy(bare6_48932)) {
{
if (truthy(sign4_48929)) {
{
(void)({ const Value t95668[] = {x_48922, add(X_48935->v, Value(15.0)), Value((num(y_48926) - 11.0)), Value(15.0), sign4_48929, us_48931, over24_48930}; call(G.roundel_99, undefined, t95668, uint32_t(7)); });
(void)(X_48935->v = add(X_48935->v, Value(42.0)));
}
}
Value W9_48937 = ({ const Value t95669 = L5_48928; ({ const Value t95670[] = {Value(function(w6854, "", 1, {x_48922, fz_48933}, 2))}; invoke(t95669, NM(16), SITE(62821), t95670, uint32_t(1)); }); });
while ((less(lengthOf(W9_48937, SITE(62822)), Value(1.0), 1) && ({ Value t95671 = f6855(W9_48937); less(t95671, Value((num(e_48925) - num(X_48935->v))), 1); }))) {
{
(void)({ const Value t95672 = W9_48937; invoke(t95672, NM(223), SITE(62823), nullptr, uint32_t(0)); });
(void)({ const Value t95673 = L5_48928; invoke(t95673, NM(223), SITE(62824), nullptr, uint32_t(0)); });
}
}
double gap3_48939 = (less(lengthOf(W9_48937, SITE(62827)), Value(1.0), 1) ? Jmin(30.0, ({ double t95677 = ({ double t95676 = (num(e_48925) - num(X_48935->v)); (t95676 - num(({ const Value t95674 = W9_48937; ({ const Value t95675[] = {Value(function(w6857, "", 2, {}, 2)), Value(0.0)}; invoke(t95674, NM(429), SITE(62825), t95675, uint32_t(2)); }); }))); }); (t95677 / (num(lengthOf(W9_48937, SITE(62826))) - 1.0)); })) : 0.0);
(void)({ const Value t95678 = L5_48928; ({ const Value t95679[] = {Value(function(w6858, "", 2, {x_48922, Value(reinterpret_cast<uint64_t>(X_48935), 0), y_48926, fz_48933, grey2_48934, W9_48937, Value(gap3_48939)}, 2))}; invoke(t95678, NM(21), SITE(62828), t95679, uint32_t(1)); }); });
}
}
(void)({ const Value t95680 = TX(113); set(x_48922, NM(37), t95680, SITE(62829)); t95680; });
(void)({ const double t95681 = 0.0; set(x_48922, NM(25), Value(t95681), SITE(62830)); t95681; });
return undefined;
}
// function 825
Value w6861(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48953 = c.fn->held_()[0]; const Value calm2_48957 = c.fn->held_()[1];  Value c2_48960 = c[0]; 
return ({ const Value t95708[] = {c2_48960, t_48953, calm2_48957}; call(G.value_102, undefined, t95708, uint32_t(3)); });
}
// told 969
Value w6890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49056 = c[0]; Value n3_49057 = c[1]; Value l_49058 = c[2]; Value y_49059 = c[3]; Value v_49060 = c[4]; Value grey2_49061 = c[5]; Value close3_49062 = c[6]; 
(void)({ const Value t95927[] = {x_49056, n3_49057, l_49058, y_49059, Value(11.5), grey2_49061}; call(G.label_59, undefined, t95927, uint32_t(6)); });
(void)({ Value t95929 = add(l_49058, Value((truthy(close3_49062) ? 21.0 : 25.0))); Value t95930 = ({ const Value t95928[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t95928, uint32_t(2)); }); f4(x_49056, Value(std::ceil(num(v_49060))), t95929, y_49059, t95930, (less(v_49060, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(63006)) : (less(v_49060, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(63007)) : get(G.C_30, NM(24), SITE(63008)))), TX(13)); });
return undefined;
}
// back 1775
Value w6995(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_49443 = c.fn->held_()[0];  Value p_49641 = c[0]; Value S37_49642 = c[1]; Value D10_49643 = c[2]; 
Value x_49644 = get(p_49641, NM(7), SITE(64016));
(void)({ const Value t97143 = p_49641; ({ const Value t97144[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5531), TX(5571), Value(1.4)}; invoke(t97143, NM(307), SITE(64017), t97144, uint32_t(5)); }); });
(void)({ const Value t97145 = p_49641; ({ const Value t97146[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t97147 = p_49641; ({ const Value t97148[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5572), TX(5573), TX(5574), TX(5575), TX(5576)}; invoke(t97147, NM(658), SITE(64018), t97148, uint32_t(9)); }); })}; invoke(t97145, NM(113), SITE(64019), t97146, uint32_t(6)); }); });
(void)({ const Value t97149 = x_49644; invoke(t97149, NM(35), SITE(64020), nullptr, uint32_t(0)); });
(void)({ const Value t97150 = x_49644; invoke(t97150, NM(317), SITE(64021), nullptr, uint32_t(0)); });
{ double i_49645 = 0.0;
for (; (i_49645 < 78.0); (i_49645 = (i_49645 + 1.0))) {
(void)({ const Value t97152 = p_49641; ({ const Value t97153[] = {(truthy(Jmod(i_49645, 3.0)) ? TX(5577) : TX(5578)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_49645 * 2.0))), Value(160.0), Value(((-72.0) + (i_49645 * 2.0)))}; invoke(t97152, NM(49), SITE(64022), t97153, uint32_t(6)); }); });
} }
(void)({ const Value t97154 = x_49644; invoke(t97154, NM(40), SITE(64023), nullptr, uint32_t(0)); });
(void)({ const Value t97155 = p_49641; ({ const Value t97156[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5478)}; invoke(t97155, NM(262), SITE(64024), t97156, uint32_t(4)); }); });
(void)({ const Value t97157 = p_49641; ({ const Value t97158[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5579)}; invoke(t97157, NM(48), SITE(64025), t97158, uint32_t(5)); }); });
(void)({ const Value t97159 = p_49641; ({ const Value t97160[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5531), TX(4817)}; invoke(t97159, NM(873), SITE(64026), t97160, uint32_t(5)); }); });
(void)({ const Value t97161 = p_49641; ({ const Value t97162[] = {S37_49642, get(S37_49642, NM(24), SITE(64027)), get(S37_49642, NM(251), SITE(64028)), Value(73.5), Value(3.4), TX(5580)}; invoke(t97161, NM(1074), SITE(64029), t97162, uint32_t(6)); }); });
(void)({ const Value t97163 = p_49641; ({ const Value t97164[] = {S37_49642, Value(75.0), made(SHAPE(1261), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5581), TX(5581), TX(5582)})})}; invoke(t97163, NM(2688), SITE(64030), t97164, uint32_t(3)); }); });
(void)({ const Value t97165 = p_49641; ({ const Value t97166[] = {S37_49642, Value(53.0), Value(13.5), TX(5581), made(SHAPE(1259), {ITAL_49443, TX(5583)})}; invoke(t97165, NM(2689), SITE(64031), t97166, uint32_t(5)); }); });
(void)({ const Value t97167 = p_49641; ({ const Value t97168[] = {add(TX(5584), get(S37_49642, NM(2690), SITE(64032))), Value(0.0), Value(18.0), Value(7.6), TX(5585)}; invoke(t97167, NM(109), SITE(64033), t97168, uint32_t(5)); }); });
(void)({ const Value t97169 = listed({TX(5541), TX(5543), TX(5586), TX(5540), TX(5423), TX(5544)}); ({ const Value t97170[] = {Value(function(w6996, "", 2, {p_49641, self}, 2))}; invoke(t97169, NM(21), SITE(64034), t97170, uint32_t(1)); }); });
(void)({ const Value t97171 = p_49641; ({ const Value t97172[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5478), TX(5587), Value(1.4)}; invoke(t97171, NM(299), SITE(64035), t97172, uint32_t(8)); }); });
{ double i_49648 = 0.0;
for (; (i_49648 < 9.0); (i_49648 = (i_49648 + 1.0))) {
if (((i_49648 < 3.0) || (i_49648 > 5.0))) {
{
double q2_49649 = ((-140.0) + (i_49648 * 35.0));
(void)({ const Value t97174 = p_49641; ({ const Value t97175[] = {Value(q2_49649), Value(64.0), Value(5.4), ({ const Value t97176 = p_49641; ({ const Value t97177[] = {Value(q2_49649), Value(64.0), Value(6.0)}; invoke(t97176, NM(1426), SITE(64036), t97177, uint32_t(3)); }); })}; invoke(t97174, NM(262), SITE(64037), t97175, uint32_t(4)); }); });
(void)({ const Value t97178 = p_49641; ({ const Value t97179[] = {TX(2861), Value(2.8), Value(q2_49649), Value(64.0), Value(q2_49649), Value((55.0 + (double(i32(i_49648) & i32(1.0)) * 18.0)))}; invoke(t97178, NM(49), SITE(64038), t97179, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 2928
Value w7080(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3059
Value w7093(const Call& c) { (void)c;     Value q2_50368 = c[0]; 
return listed({element(q2_50368, 0.0), element(q2_50368, 1.0), add(element(q2_50368, 5.0), Value(2.0))});
}
// function 3308
Value w7116(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value p_50524 = c.fn->held_()[1]; const Value W9_50527 = c.fn->held_()[2]; const Value st6_50528 = c.fn->held_()[3];  const Value t99454 = listOf(c[0]); Value X_50531 = element(t99454, 0.0); Value y_50532 = element(t99454, 1.0); Value a2_50533 = element(t99454, 2.0); Value b_50534 = element(t99454, 3.0); Value i_50535 = c[1]; 
{ double k_50536 = 0.0;
for (; (k_50536 <= 4.0); (k_50536 = (k_50536 + 1.0))) {
{
Value w_50537 = ({ const Value t99456[] = {Value(((-56.0) + (k_50536 * 28.0)))}; call(clk2_49426, undefined, t99456, uint32_t(1)); }); double c2_50538 = std::cos(num(w_50537)); double s2_50539 = std::sin(num(w_50537));
(void)({ const Value t99457 = p_50524; ({ const Value t99458[] = {W9_50527, Value((truthy(Jmod(k_50536, 2.0)) ? 1.0 : 2.2)), add(X_50531, Value((c2_50538 * 22.0))), add(y_50532, Value((s2_50539 * 22.0))), add(X_50531, Value((c2_50538 * 17.0))), add(y_50532, Value((s2_50539 * 17.0)))}; invoke(t99457, NM(49), SITE(65356), t99458, uint32_t(6)); }); });
}
} }
(void)({ const Value t99459 = p_50524; ({ const Value t99460[] = {a2_50533, Value((num(X_50531) - 15.0)), Value((num(y_50532) - 3.0)), Value(6.4), W9_50527, st6_50528}; invoke(t99459, NM(2687), SITE(65357), t99460, uint32_t(6)); }); });
(void)({ const Value t99461 = p_50524; ({ const Value t99462[] = {b_50534, add(X_50531, Value(15.0)), Value((num(y_50532) - 3.0)), Value(6.4), W9_50527, st6_50528}; invoke(t99461, NM(2687), SITE(65358), t99462, uint32_t(6)); }); });
(void)({ const Value t99463 = p_50524; ({ const Value t99464[] = {element(listed({TX(5425), TX(5426), TX(4111)}), i_50535), X_50531, add(y_50532, Value(13.0)), Value(5.8), TX(6001), made(SHAPE(1262), {Value(26.0)})}; invoke(t99463, NM(109), SITE(65359), t99464, uint32_t(6)); }); });
return undefined;
}
// pos 6551
Value w7394(const Call& c) { (void)c; Value self = c.self;    Value S37_52008 = c[0]; Value r_52009 = c[1]; Value now4_52010 = c[2]; 
const Value t103295 = listOf(({ const Value t103293 = self; ({ const Value t103294[] = {S37_52008, r_52009, now4_52010}; invoke(t103293, NM(271), SITE(67819), t103294, uint32_t(3)); }); })); Value a2_52011 = element(t103295, 0.0); Value y_52012 = element(t103295, 1.0);
return ((std::fabs(num(a2_52011)) > 1.3) ? null : listed({Value(6.0), y_52012, Value(1.0), Value(0.0)}));
}
// on 7491
Value w7496(const Call& c) { Globals& G = *now_; (void)c;     Value p_52534 = c[0]; Value v_52535 = c[1]; 
(void)f8(p_52534, 0.0, 0.0, 4.7, ({ Value t104514 = get(v_52535, NM(1072), SITE(68999)); (num(t104514) / num(get(v_52535, NM(2730), SITE(69000)))); }), TX(398), TX(6117));
(void)({ const Value t104515 = p_52534; ({ const Value t104516[] = {get(v_52535, NM(1072), SITE(69001)), Value(0.0), Value(0.1), Value(2.1), TX(398)}; invoke(t104515, NM(2619), SITE(69002), t104516, uint32_t(5)); }); });
(void)({ const Value t104517 = p_52534; ({ const Value t104518[] = {get(G.U_21, NM(146), SITE(69003)), Value(0.0), Value(2.6), Value(1.05), TX(6637)}; invoke(t104517, NM(2731), SITE(69004), t104518, uint32_t(5)); }); });
return undefined;
}
// function 7922
Value w7545(const Call& c) { (void)c;     Value c3_52720 = c[0]; 
return Value((equal(get(c3_52720, NM(164), SITE(69333)), TX(5398)) && less(get(c3_52720, NM(158), SITE(69334)), Value(7.4), 3)));
}
// units 7982
Value w7552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t104940 = get(self, NM(578), SITE(69404)); equal(t104940, ({ Value t104939 = get(G.U_21, NM(146), SITE(69405)); add(t104939, get(self, NM(214), SITE(69406))); })); })) {
return undefined;
}
(void)({ const Value t104942 = ({ Value t104941 = get(G.U_21, NM(146), SITE(69407)); add(t104941, get(self, NM(214), SITE(69408))); }); set(self, NM(578), t104942, SITE(69409)); t104942; });
bool mi_52748 = less(get(G.U_21, NM(164), SITE(69410)), Value(1.0), 0);
for (Walk t104943(get(self, NM(192), SITE(69411))); t104943.next();) { Value c2_52750 = t104943.now();
if (equal(get(c2_52750, NM(164), SITE(69412)), TX(5399))) {
{
const Value t104944 = listOf(get(c2_52750, NM(2730), SITE(69413))); Value a2_52751 = element(t104944, 0.0); Value b_52752 = element(t104944, 1.0); Value d_52753 = element(t104944, 2.0); Value e_52754 = element(t104944, 3.0);
(void)({ const Value t104945 = global(NM(51), SITE(69414)); ({ const Value t104946[] = {c2_52750, made(SHAPE(1353), {(mi_52748 ? d_52753 : a2_52751), (mi_52748 ? e_52754 : b_52752), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_52748 ? (equal(e_52754, Value(10.0)) ? 2.0 : 4.0) : (equal(b_52752, Value(40.0)) ? 4.0 : (truthy(get(c2_52750, NM(2734), SITE(69415))) ? 2.0 : 4.0))))})}; invoke(t104945, NM(470), SITE(69416), t104946, uint32_t(2)); }); });
}
}
}
Value s2_52749 = ({ const Value t104947 = get(self, NM(192), SITE(69417)); ({ const Value t104948[] = {Value(function(w7553, "", 1, {}, 2))}; invoke(t104947, NM(381), SITE(69418), t104948, uint32_t(1)); }); });
(void)({ const double t104949 = (mi_52748 ? 220.0 : 350.0); set(self, NM(803), Value(t104949), SITE(69419)); t104949; });
if (truthy(s2_52749)) {
(void)({ const Value t104950 = get(s2_52749, NM(431), SITE(69420)); set(self, NM(803), t104950, SITE(69421)); t104950; });
}
return undefined;
}
// show 8427
Value w7595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53039 = c[0]; Value what_53040 = c[1]; Value x_53041 = c[2]; Value y_53042 = c[3]; Value h4_53043 = c[4]; Value col_53044 = c[5]; 
if (({ double t105678 = (num(h4_53043) * num(get(p_53039, NM(2729), SITE(70128)))); (t105678 < (G.LEAST2_193 * 0.98)); })) {
return undefined;
}
Value s2_53045 = (equal(what_53040, TX(5375)) ? ({ const Value t105679 = self; invoke(t105679, NM(2171), SITE(70129), nullptr, uint32_t(0)); }) : ({ const Value t105680 = self; invoke(t105680, NM(2558), SITE(70130), nullptr, uint32_t(0)); })); double w_53046 = (num(h4_53043) * 0.74); Value o_53047 = made(SHAPE(1329), {Value(0.06)});
if (equal(what_53040, TX(5375))) {
{
(void)({ const Value t105681 = p_53039; ({ const Value t105682[] = {({ const Value t105683 = s2_53045; ({ const Value t105684[] = {Value(0.0), Value((-2.0))}; invoke(t105683, NM(232), SITE(70131), t105684, uint32_t(2)); }); }), Value((num(x_53041) - (w_53046 * 0.3))), y_53042, h4_53043, col_53044, Value(0.0), ({ Obj* t105685 = object(2); copyInto(t105685, o_53047); t105685->put(NM(301), Value(1.0)); Value{t105685}; })}; invoke(t105681, NM(2694), SITE(70132), t105682, uint32_t(7)); }); });
(void)({ const Value t105686 = p_53039; ({ const Value t105687[] = {({ const Value t105688 = s2_53045; ({ const Value t105689[] = {Value((-2.0))}; invoke(t105688, NM(232), SITE(70133), t105689, uint32_t(1)); }); }), add(x_53041, Value((w_53046 * 0.3))), y_53042, h4_53043, col_53044, Value(0.0), ({ Obj* t105690 = object(2); copyInto(t105690, o_53047); t105690->put(NM(301), Value((-1.0))); Value{t105690}; })}; invoke(t105686, NM(2694), SITE(70134), t105687, uint32_t(7)); }); });
for (Walk t105691(listed({Value((-1.0)), Value(1.0)})); t105691.next();) { Value m3_53051 = t105691.now();
(void)({ const Value t105692 = p_53039; ({ const Value t105693[] = {x_53041, add(y_53042, Value(((num(m3_53051) * num(h4_53043)) * 0.2))), Value((num(h4_53043) * 0.08)), col_53044}; invoke(t105692, NM(262), SITE(70135), t105693, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t105696 = listOf(({ const Value t105694 = s2_53045; ({ const Value t105695[] = {TX(2852)}; invoke(t105694, NM(20), SITE(70136), t105695, uint32_t(1)); }); })); Value a2_53048 = element(t105696, 0.0); Value b_53049 = element(t105696, 1.0); double all6_53050 = (num(({ Value t105697 = lengthOf(a2_53048, SITE(70137)); add(t105697, Value((truthy(b_53049) ? 1.0 : 0.0))); })) * w_53046);
(void)({ const Value t105698 = p_53039; ({ const Value t105699[] = {a2_53048, Value(({ Value t105700 = add(x_53041, Value((all6_53050 / 2.0))); (num(t105700) - (truthy(b_53049) ? (w_53046 * 1.15) : 0.0)); })), y_53042, h4_53043, col_53044, Value(0.0), ({ Obj* t105701 = object(2); copyInto(t105701, o_53047); t105701->put(NM(301), Value(1.0)); Value{t105701}; })}; invoke(t105698, NM(2694), SITE(70138), t105699, uint32_t(7)); }); });
if (truthy(b_53049)) {
{
(void)({ const Value t105702 = p_53039; ({ const Value t105703[] = {b_53049, Value((num(add(x_53041, Value((all6_53050 / 2.0)))) - (w_53046 * 0.8))), y_53042, h4_53043, col_53044, Value(0.0), ({ Obj* t105704 = object(2); copyInto(t105704, o_53047); t105704->put(NM(301), Value((-1.0))); Value{t105704}; })}; invoke(t105702, NM(2694), SITE(70139), t105703, uint32_t(7)); }); });
(void)({ const Value t105705 = p_53039; ({ const Value t105706[] = {Value((num(add(x_53041, Value((all6_53050 / 2.0)))) - (w_53046 * 0.96))), add(y_53042, Value((num(h4_53043) * 0.45))), Value((num(h4_53043) * 0.09)), col_53044}; invoke(t105705, NM(262), SITE(70140), t105706, uint32_t(4)); }); });
}
}
return undefined;
}
// open 8497
Value w7607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t105758 = c[0]; needObject(t105758); Value t105759 = get(t105758, NM(132), SITE(70210)); if (t105759.undef()) t105759 = Value(true); Value on13_53068 = t105759; Value state4_53069 = get(t105758, NM(559), SITE(70211)); Value chips_53070 = get(t105758, NM(2758), SITE(70212)); 
if (!truthy(on13_53068)) {
{ try {
(void)({ Value t105762; t105762 = ({ const Value t105763 = get(self, NM(634), SITE(70213)); if (t105763.none()) goto L105761; ({ const Value t105764[] = {made(SHAPE(600), {Value(false)})}; invoke(t105763, NM(2759), SITE(70214), t105764, uint32_t(1)); }); }); L105761: t105762; });
}
 catch (Thrown& t105760) { (void)t105760; 
} }
}
(void)({ const Value t105765 = state4_53069; set(self, NM(559), t105765, SITE(70215)); t105765; });
(void)({ const Value t105766 = chips_53070; set(self, NM(2758), t105766, SITE(70216)); t105766; });
if (truthy(get(self, NM(2056), SITE(70217)))) {
return undefined;
}
(void)({ const bool t105767 = true; set(self, NM(2056), Value(t105767), SITE(70218)); t105767; });
(void)({ const Value t105769 = ({ const Value t105768 = on13_53068; !truthy(t105768) ? t105768 : Value(!!truthy(get(self, NM(111), SITE(70219)))); }); set(self, NM(132), t105769, SITE(70220)); t105769; });

(void)f7608(TX(6718), Value(function(w7611, "", 1, {self}, 2)));
(void)f7608(TX(5238), Value(function(w7612, "", 1, {self}, 2)));
(void)({ const Value t105770[] = {TX(6718), Value(function(w7613, "", 1, {self}, 2))}; call(global(NM(2528), SITE(70221)), undefined, t105770, uint32_t(2)); });
(void)({ const Value t105771[] = {TX(6719), Value(function(w7614, "", 1, {self}, 2))}; call(global(NM(2528), SITE(70222)), undefined, t105771, uint32_t(2)); });
(void)({ const Value t105772 = global(NM(5), SITE(70223)); ({ const Value t105773[] = {TX(6720), Value(function(w7615, "", 0, {self}, 2)), Value(true)}; invoke(t105772, NM(2528), SITE(70224), t105773, uint32_t(3)); }); });
(void)({ const Value t105774 = global(NM(5), SITE(70225)); ({ const Value t105775[] = {TX(6721), Value(function(w7616, "", 0, {self}, 2))}; invoke(t105774, NM(2528), SITE(70226), t105775, uint32_t(2)); }); });
(void)({ const Value t105776[] = {TX(6722), Value(function(w7617, "", 0, {self}, 2))}; call(global(NM(2528), SITE(70227)), undefined, t105776, uint32_t(2)); });
Value gl_53072 = TX(2);
{ try {
Value g_53082 = ({ const Value t105780 = ({ const Value t105778 = global(NM(5), SITE(70228)); ({ const Value t105779[] = {TX(19)}; invoke(t105778, NM(41), SITE(70229), t105779, uint32_t(1)); }); }); ({ const Value t105781[] = {TX(6723)}; invoke(t105780, NM(43), SITE(70230), t105781, uint32_t(1)); }); }); Value e_53083 = ({ const Value t105782 = g_53082; ({ const Value t105783[] = {TX(6724)}; invoke(t105782, NM(2760), SITE(70231), t105783, uint32_t(1)); }); });
(void)(gl_53072 = ({ Value t105788 = add(Value(toStr(({ const Value t105784 = g_53082; ({ const Value t105785[] = {(truthy(e_53083) ? get(e_53083, NM(2761), SITE(70232)) : Value(7937.0))}; invoke(t105784, NM(2762), SITE(70233), t105785, uint32_t(1)); }); }))), TX(6725)); add(t105788, ({ const Value t105786 = g_53082; ({ const Value t105787[] = {Value(3379.0)}; invoke(t105786, NM(2762), SITE(70234), t105787, uint32_t(1)); }); })); }));
(void)({ Value t105790; t105790 = ({ const Value t105793 = ({ const Value t105791 = g_53082; ({ const Value t105792[] = {TX(6726)}; invoke(t105791, NM(2760), SITE(70235), t105792, uint32_t(1)); }); }); if (t105793.none()) goto L105789; invoke(t105793, NM(2763), SITE(70236), nullptr, uint32_t(0)); }); L105789: t105790; });
}
 catch (Thrown& t105777) { (void)t105777; 
(void)(gl_53072 = TX(241));
} }
(void)({ const Value t105794 = self; ({ const Value t105795[] = {TX(2989), made(SHAPE(1356), {get(global(NM(2605), SITE(70237)), NM(2767), SITE(70238)), global(NM(9), SITE(70239)), global(NM(10), SITE(70240)), global(NM(729), SITE(70241)), get(global(NM(2605), SITE(70242)), NM(2768), SITE(70243)), gl_53072, get(global(NM(2605), SITE(70244)), NM(2769), SITE(70245))})}; invoke(t105794, NM(2200), SITE(70246), t105795, uint32_t(2)); }); });
(void)({ const Value t105801 = ({ const Value t105799 = ({ const Value t105797 = ({ const Value t105796[] = {TX(6727)}; call(global(NM(1285), SITE(70247)), undefined, t105796, uint32_t(1)); }); ({ const Value t105798[] = {Value(function(w7618, "", 1, {}, 2))}; invoke(t105797, NM(1296), SITE(70248), t105798, uint32_t(1)); }); }); ({ const Value t105800[] = {Value(function(w7619, "", 1, {self}, 2))}; invoke(t105799, NM(1296), SITE(70249), t105800, uint32_t(1)); }); }); ({ const Value t105802[] = {Value(function(w7620, "", 0, {}, 2))}; invoke(t105801, NM(2770), SITE(70250), t105802, uint32_t(1)); }); });
return undefined;
}
// function 8517
Value w7611(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_53078 = c[0]; 
return ({ const Value t105824 = self; ({ const Value t105825[] = {TX(6718), t_53078}; invoke(t105824, NM(2772), SITE(70261), t105825, uint32_t(2)); }); });
}
// turn 8543
Value w7621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_53086 = c[0]; 
(void)({ const bool t105853 = (!!truthy(on13_53086) && !!truthy(get(self, NM(111), SITE(70285)))); set(self, NM(132), Value(t105853), SITE(70286)); t105853; });
{ try {
(void)({ Value t105856; t105856 = ({ const Value t105857 = get(self, NM(634), SITE(70287)); if (t105857.none()) goto L105855; ({ const Value t105858[] = {made(SHAPE(600), {Value(!!truthy(on13_53086))})}; invoke(t105857, NM(2759), SITE(70288), t105858, uint32_t(1)); }); }); L105855: t105856; });
}
 catch (Thrown& t105854) { (void)t105854; 
} }
if (!truthy(get(self, NM(132), SITE(70289)))) {
{
(void)({ const double t105859 = 0.0; set(get(self, NM(813), SITE(70290)), NM(55), Value(t105859), SITE(70291)); t105859; });
(void)({ const Value t105860 = self; invoke(t105860, NM(199), SITE(70292), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line 8661
Value w7632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(70436)))) {
return undefined;
}
Value G21_53123 = get(self, NM(1384), SITE(70437)); Value n3_53124 = lengthOf(G21_53123, SITE(70438));
if (less(n3_53124, Value(3.0), 1)) {
{
Value s2_53126 = ({ const Value t106020 = G21_53123; ({ const Value t106021[] = {Value(function(w7633, "", 2, {}, 2)), Value(0.0)}; invoke(t106020, NM(429), SITE(70439), t106021, uint32_t(2)); }); });
Value at18_53127 = undefined; Value chip3_53128 = Value(object());
{ try {
(void)(at18_53127 = ({ const Value t106023 = self; invoke(t106023, NM(559), SITE(70440), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t106022) { (void)t106022; 
} }
{ try {
const Value t106026 = ({ const Value t106025 = self; invoke(t106025, NM(2758), SITE(70441), nullptr, uint32_t(0)); }); needObject(t106026); Value F7_53131 = get(t106026, NM(312), SITE(70442)); Value A3_53132 = get(t106026, NM(1497), SITE(70443)); Value ride6_53133 = get(t106026, NM(1582), SITE(70444)); Value pace5_53134 = get(t106026, NM(521), SITE(70445));
double tex2_53135 = 0.0;
if (truthy(F7_53131)) {
for (Walk t106027(({ const Value t106028 = get(F7_53131, NM(1397), SITE(70446)); invoke(t106028, NM(1374), SITE(70447), nullptr, uint32_t(0)); })); t106027.next();) { Value q2_53136 = t106027.now();
(void)(tex2_53135 = ({ double t106031 = tex2_53135; (t106031 + ({ double t106030 = (({ Value t106029 = get(q2_53136, NM(957), SITE(70448)); (num(t106029) * num(get(q2_53136, NM(221), SITE(70449)))); }) * 4.0); (t106030 * (truthy(get(q2_53136, NM(2793), SITE(70450))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_53128 = made(SHAPE(1363), {({ const Value t106032[] = {({ const Value t106033 = pace5_53134; !t106033.none() ? t106033 : Value(0.0); })}; call(G.r1_240, undefined, t106032, uint32_t(1)); }), (truthy(({ Value t106036; t106036 = ({ const Value t106037 = F7_53131; if (t106037.none()) goto L106035; get(t106037, NM(2378), SITE(70461)); }); L106035: t106036; })) ? listed({get(get(F7_53131, NM(830), SITE(70451)), NM(29), SITE(70452)), get(get(F7_53131, NM(830), SITE(70453)), NM(42), SITE(70454)), get(get(F7_53131, NM(2784), SITE(70455)), NM(2624), SITE(70456)), get(get(F7_53131, NM(2784), SITE(70457)), NM(188), SITE(70458)), get(get(F7_53131, NM(1397), SITE(70459)), NM(198), SITE(70460)), ({ const Value t106034[] = {Value((tex2_53135 / 1000000.0))}; call(G.r1_240, undefined, t106034, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_53132) ? listed({get(get(A3_53132, NM(830), SITE(70462)), NM(29), SITE(70463)), get(get(A3_53132, NM(830), SITE(70464)), NM(42), SITE(70465)), get(get(A3_53132, NM(339), SITE(70466)), NM(2794), SITE(70467)), lengthOf(get(get(A3_53132, NM(1795), SITE(70468)), NM(763), SITE(70469)), SITE(70470)), get(get(get(A3_53132, NM(1795), SITE(70471)), NM(143), SITE(70472)), NM(198), SITE(70473)), get(get(get(A3_53132, NM(1795), SITE(70474)), NM(1503), SITE(70475)), NM(198), SITE(70476)), ({ const Value t106038[] = {Value((num(({ const Value t106039 = get(get(A3_53132, NM(339), SITE(70477)), NM(2795), SITE(70478)); truthy(t106039) ? t106039 : Value(0.0); })) / 1000000.0))}; call(G.r1_240, undefined, t106038, uint32_t(1)); }), Value((truthy(({ Value t106041; t106041 = ({ const Value t106042 = ride6_53133; if (t106042.none()) goto L106040; get(t106042, NM(2585), SITE(70479)); }); L106040: t106041; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t106024) { (void)t106024; 
} }
(void)({ const Value t106043 = self; ({ const Value t106044[] = {({ Obj* t106045 = object(15); t106045->put(NM(164), TX(4733)); t106045->put(NM(54), at18_53127); t106045->put(NM(2796), ({ const Value t106046[] = {Value(((num(n3_53124) / num(s2_53126)) * 1000.0))}; call(G.r1_240, undefined, t106046, uint32_t(1)); })); t106045->put(NM(1745), lengthOf(({ const Value t106047 = G21_53123; ({ const Value t106048[] = {Value(function(w7634, "", 1, {}, 2))}; invoke(t106047, NM(53), SITE(70480), t106048, uint32_t(1)); }); }), SITE(70481))); t106045->put(NM(146), n3_53124); t106045->put(NM(203), ({ const Value t106049 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t106050[] = {Value(function(w7635, "", 3, {G21_53123}, 2))}; invoke(t106049, NM(16), SITE(70482), t106050, uint32_t(1)); }); })); t106045->put(NM(251), Value(Jround(num(({ const Value t106051 = global(NM(14), SITE(70483)); ({ Arr* t106052 = array(1); spread(t106052, G21_53123); const Value t106052r = invoke(t106051, NM(251), SITE(70484), t106052->a, uint32_t(t106052->n)); keep(t106052); t106052r; }); }))))); t106045->put(NM(125), listed({({ const Value t106053[] = {get(self, NM(125), SITE(70485)), Value(0.5)}; call(G.mid_241, undefined, t106053, uint32_t(2)); }), ({ const Value t106054[] = {get(self, NM(125), SITE(70486)), Value(0.95)}; call(G.mid_241, undefined, t106054, uint32_t(2)); }), ({ const Value t106055[] = {get(self, NM(125), SITE(70487)), Value(1.0)}; call(G.mid_241, undefined, t106055, uint32_t(2)); })})); t106045->put(NM(751), ({ const Value t106056 = global(NM(51), SITE(70488)); ({ const Value t106057[] = {({ const Value t106060 = ({ const Value t106058 = global(NM(51), SITE(70489)); ({ const Value t106059[] = {get(self, NM(751), SITE(70490))}; invoke(t106058, NM(52), SITE(70491), t106059, uint32_t(1)); }); }); ({ const Value t106061[] = {Value(function(w7637, "", 1, {self}, 2))}; invoke(t106060, NM(16), SITE(70492), t106061, uint32_t(1)); }); })}; invoke(t106056, NM(1344), SITE(70493), t106057, uint32_t(1)); }); })); t106045->put(NM(2749), (truthy(lengthOf(get(self, NM(2749), SITE(70496)), SITE(70497))) ? listed({({ const Value t106062[] = {get(self, NM(2749), SITE(70494)), Value(0.5)}; call(G.mid_241, undefined, t106062, uint32_t(2)); }), ({ const Value t106063[] = {get(self, NM(2749), SITE(70495)), Value(1.0)}; call(G.mid_241, undefined, t106063, uint32_t(2)); })}) : Value(0.0))); t106045->put(NM(1494), get(self, NM(1494), SITE(70498))); t106045->put(NM(614), ({ const Value t106064[] = {Value((num(get(self, NM(614), SITE(70499))) / 1000000.0))}; call(G.r1_240, undefined, t106064, uint32_t(1)); })); t106045->put(NM(2750), get(self, NM(2750), SITE(70500))); t106045->put(NM(1116), get(self, NM(1116), SITE(70501))); copyInto(t106045, chip3_53128); Value{t106045}; })}; invoke(t106043, NM(2), SITE(70502), t106044, uint32_t(1)); }); });
}
}
Value held6_53125 = get(self, NM(1554), SITE(70503));
(void)({ const Value t106065 = self; invoke(t106065, NM(199), SITE(70504), nullptr, uint32_t(0)); });
(void)({ const Value t106066 = held6_53125; set(self, NM(1554), t106066, SITE(70505)); t106066; });
return undefined;
}
// step 8851
Value w7665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_53208 = c[0]; Value ride6_53209 = c[1]; Value v_53210 = c[2]; Value dt_53211 = c[3]; 
double u_53212 = std::fabs(num(v_53210));
if (!truthy(({ Value t106250; t106250 = ({ const Value t106251 = ride6_53209; if (t106251.none()) goto L106249; get(t106251, NM(2273), SITE(70670)); }); L106249: t106250; }))) {
(void)({ const double t106252 = 0.0; set(self, NM(614), Value(t106252), SITE(70671)); t106252; });
}
if (!truthy(want_53208)) {
(void)({ const double t106253 = 0.0; set(self, NM(164), Value(t106253), SITE(70672)); t106253; });
} else {
if (truthy(({ Value t106255; t106255 = ({ const Value t106256 = ride6_53209; if (t106256.none()) goto L106254; get(t106256, NM(2273), SITE(70673)); }); L106254: t106255; }))) {
{
if ((({ const Value t106257 = self; const double t106259 = num(get(t106257, NM(614), SITE(70674))); const double t106260 = (t106259 + 1.0); set(t106257, NM(614), Value(t106260), SITE(70675)); t106259; }) > 1.0)) {
(void)({ const double t106261 = Jmax(0.0, (num(get(self, NM(164), SITE(70676))) - (Jmin(num(dt_53211), 0.05) / 0.35))); set(self, NM(164), Value(t106261), SITE(70677)); t106261; });
}
}
} else {
(void)({ const double t106262 = (((u_53212 < 2.0) || (less(get(self, NM(164), SITE(70678)), Value(0.0), 1) && (u_53212 < 8.0))) ? 1.0 : 0.0); set(self, NM(164), Value(t106262), SITE(70679)); t106262; });
}
}
return get(self, NM(164), SITE(70680));
}
// spring 9114
Value w7696(const Call& c) { (void)c;     Value q2_53330 = c[0]; Value to2_53331 = c[1]; Value w_53332 = c[2]; Value dt_53333 = c[3]; 
double e_53334 = std::exp(((-num(w_53332)) * num(dt_53333))); double d_53335 = (num(get(q2_53330, NM(7), SITE(70787))) - num(to2_53331)); double j_53336 = (num(({ Value t106473 = get(q2_53330, NM(188), SITE(70788)); add(t106473, Value((num(w_53332) * d_53335))); })) * num(dt_53333));
(void)({ const double t106475 = (({ Value t106474 = get(q2_53330, NM(188), SITE(70789)); (num(t106474) - (num(w_53332) * j_53336)); }) * e_53334); set(q2_53330, NM(188), Value(t106475), SITE(70790)); t106475; });
(void)({ const Value t106476 = add(to2_53331, Value(((d_53335 + j_53336) * e_53334))); set(q2_53330, NM(7), t106476, SITE(70791)); t106476; });
return undefined;
}
// h4 13477
Value f7990(double q2_54863, Value T6_54855, Box* e_54860) { Globals& G = *now_; 
return ({ const Value t109595[] = {get(T6_54855, NM(266), SITE(72992)), e_54860->v, Value((q2_54863 + 60.0))}; call(G.hash_264, undefined, t109595, uint32_t(3)); });
}
// function 14278
Value w8108(const Call& c) { (void)c;     Value y_55381 = c[0]; 
return listed({listed({Value((-9.0)), y_55381}), listed({Value((-3.2)), y_55381})});
}
// function 14321
Value w8114(const Call& c) { (void)c;     Value __55414 = c[0]; Value e_55415 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_55415) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_55415) * 0.6))), Value(3.9)})});
}
// hut 14778
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55567 = c[0]; Value x_55568 = c[1]; Value y_55569 = c[2]; Value m3_55570 = c[3]; Value seed2_55571 = c[4]; Value mat5_55572 = c[5]; Value stone3_55573 = c[6]; 
const Value t111438 = K2_55567; needObject(t111438); Value c2_55574 = get(t111438, NM(160), SITE(74174)); double w_55575 = (6.0 + (3.0 * num(({ const Value t111439[] = {seed2_55571, Value(1.0)}; call(G.hash_264, undefined, t111439, uint32_t(2)); }))));
(void)({ const Value t111440 = get(K2_55567, NM(269), SITE(74175)); set(c2_55574, NM(179), t111440, SITE(74176)); t111440; });
(void)({ const double t111441 = (less(m3_55570, Value(3.0), 1) ? 1.0 : 0.7); set(c2_55574, NM(183), Value(t111441), SITE(74177)); t111441; });

(void)({ Value t111443 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_55575), Value(2.4)}), listed({Value(w_55575), Value((-0.3))})}); f8150(t111443, ({ const Value t111442[] = {(truthy(stone3_55573) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_55572, undefined, t111442, uint32_t(1)); }), c2_55574, x_55568, m3_55570, y_55569); });
(void)({ Value t111446 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_55575 - 0.2)), Value(4.3)}), listed({Value((w_55575 + 0.8)), Value(2.2)})}); f8150(t111446, (less(get(K2_55567, NM(358), SITE(74178)), Value(0.3), 1) ? ({ const Value t111444[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_55572, undefined, t111444, uint32_t(1)); }) : ({ const Value t111445[] = {(truthy(stone3_55573) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_55572, undefined, t111445, uint32_t(1)); })), c2_55574, x_55568, m3_55570, y_55569); });
if (less(m3_55570, Value(1.0), 1)) {
{
(void)({ const Value t111454 = ({ const Value t111447 = K2_55567; ({ const Value t111448[] = {({ const Value t111449[] = {K2_55567, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t111450 = get(K2_55567, NM(192), SITE(74179)); ({ const Value t111451[] = {({ const Value t111452[] = {seed2_55571, Value(2.0)}; call(G.hash_264, undefined, t111452, uint32_t(2)); }), ({ const Value t111453[] = {seed2_55571, Value(3.0)}; call(G.hash_264, undefined, t111453, uint32_t(2)); })}; invoke(t111450, NM(299), SITE(74180), t111451, uint32_t(2)); }); }))))}; call(G.lamp_691, undefined, t111449, uint32_t(3)); })}; invoke(t111447, NM(263), SITE(74181), t111448, uint32_t(1)); }); }); set(c2_55574, NM(27), t111454, SITE(74182)); t111454; });
(void)({ const Value t111455 = c2_55574; ({ const Value t111456[] = {f8148(Value((w_55575 * 0.22)), x_55568, m3_55570), Value(f8149(Value(1.7), y_55569, m3_55570)), Value((0.9 * num(m3_55570))), Value((0.8 * num(m3_55570)))}; invoke(t111455, NM(46), SITE(74183), t111456, uint32_t(4)); }); });
(void)({ const Value t111457 = c2_55574; ({ const Value t111458[] = {f8148(Value((w_55575 * 0.6)), x_55568, m3_55570), Value(f8149(Value(1.8), y_55569, m3_55570)), Value((1.0 * num(m3_55570))), Value((1.8 * num(m3_55570)))}; invoke(t111457, NM(46), SITE(74184), t111458, uint32_t(4)); }); });
if ((!truthy(stone3_55573) && less(m3_55570, Value(3.0), 1))) {
{
(void)({ const Value t111459 = c2_55574; invoke(t111459, NM(180), SITE(74185), nullptr, uint32_t(0)); });
{ double b_55586 = 0.4;
for (; (b_55586 < 2.3); (void)(b_55586 = (b_55586 + 0.4))) {
{
(void)({ const Value t111461 = c2_55574; ({ const Value t111462[] = {f8148(Value(0.0), x_55568, m3_55570), Value(f8149(Value(b_55586), y_55569, m3_55570))}; invoke(t111461, NM(187), SITE(74186), t111462, uint32_t(2)); }); });
(void)({ const Value t111463 = c2_55574; ({ const Value t111464[] = {f8148(Value(w_55575), x_55568, m3_55570), Value(f8149(Value(b_55586), y_55569, m3_55570))}; invoke(t111463, NM(186), SITE(74187), t111464, uint32_t(2)); }); });
}
} }
(void)({ const double t111465 = 0.5; set(c2_55574, NM(183), Value(t111465), SITE(74188)); t111465; });
(void)({ const Value t111466 = c2_55574; invoke(t111466, NM(184), SITE(74189), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_55575);
}
// stacks 18054
Value w8376(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57316 = c[0]; Value r_57317 = c[1]; Value s2_57318 = c[2]; 
{ double e_57321 = 0.0;
for (; (e_57321 < 7.0); (e_57321 = (e_57321 + 1.0))) {
{
double a3_57322 = ((-46.0) + (e_57321 * 13.0)); double n3_57323 = (1.0 + double(i32((num(({ const Value t116662[] = {s2_57318, Value(e_57321)}; call(G.hash_264, undefined, t116662, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_57324 = 0.0;
for (; (u_57324 < n3_57323); (u_57324 = (u_57324 + 1.0))) {
(void)({ const Value t116664 = P15_57316; ({ const Value t116665[] = {Value(a3_57322), Value(((u_57324 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t116667 = G.BOXES_740; element(t116667, double(i32((num(({ const Value t116666[] = {s2_57318, Value(e_57321), Value((u_57324 + 1.0))}; call(G.hash_264, undefined, t116666, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t116664, NM(113), SITE(77642), t116665, uint32_t(5)); }); });
} }
}
} }
Value q2_57319 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_57320 = ((-20.0) + (40.0 * num(({ const Value t116668[] = {Value(2.0)}; call(r_57317, undefined, t116668, uint32_t(1)); }))));
(void)({ const Value t116669 = P15_57316; ({ const Value t116670[] = {listed({listed({listed({Value(a2_57320), Value(0.0)}), listed({Value(a2_57320), Value(21.0)})}), listed({listed({Value((a2_57320 + 27.0)), Value(0.0)}), listed({Value((a2_57320 + 27.0)), Value(21.0)})})}), q2_57319, Value(Jmax(1.2, (1.4 * num(get(P15_57316, NM(265), SITE(77643))))))}; invoke(t116669, NM(276), SITE(77644), t116670, uint32_t(3)); }); });
(void)({ Value t116672; t116672 = ({ const Value t116673 = P15_57316; const Value t116674 = get(t116673, NM(277), SITE(77645)); if (t116674.none()) goto L116671; ({ const Value t116675[] = {Value((a2_57320 - 3.0)), Value(22.0), Value((a2_57320 + 30.0)), Value(22.0), Value(2.4), q2_57319}; call(t116674, t116673, t116675, uint32_t(6)); }); }); L116671: t116672; });
(void)({ const Value t116676 = P15_57316; ({ const Value t116677[] = {Value((a2_57320 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t116676, NM(113), SITE(77646), t116677, uint32_t(5)); }); });
(void)({ const Value t116678 = P15_57316; ({ const Value t116679[] = {Value((a2_57320 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t116678, NM(287), SITE(77647), t116679, uint32_t(4)); }); });
return undefined;
}
// disc 19334
Value w8481(const Call& c) { (void)c;   const Value P15_57731 = c.fn->held_()[0];  Value a2_57735 = c[0]; Value b_57736 = c[1]; Value r_57737 = c[2]; Value k_57738 = c[3]; Value s2_57739 = c[4]; 
return ({ const Value t117507 = P15_57731; ({ const Value t117508[] = {a2_57735, Value(((num(b_57736) * 0.2) + 0.72)), r_57737, k_57738, s2_57739}; invoke(t117507, NM(262), SITE(78208), t117508, uint32_t(5)); }); });
}
// closePath 21769
Value w8626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t118966; t118966 = ({ const Value t118967 = get(self, NM(763), SITE(79006)); if (t118967.none()) goto L118965; lengthOf(t118967, SITE(79007)); }); L118965: t118966; }))) {
(void)({ const Value t118968 = get(self, NM(763), SITE(79008)); ({ const Value t118969[] = {({ Arr* t118970 = array(1); spread(t118970, element(get(self, NM(763), SITE(79009)), 0.0)); Value{t118970}; })}; invoke(t118968, NM(2), SITE(79010), t118969, uint32_t(1)); }); });
}
return undefined;
}
// lumOf 26849
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58981 = c[0]; 
return ({ const Value t120124 = G.lums_1040; const Value t120125 = h4_58981; Value t120123 = element(t120124, t120125); if (t120123.none()) { t120123 = Value((({ double t120136 = ({ double t120132 = (num(({ const Value t120126[] = {({ const Value t120127 = h4_58981; ({ const Value t120128[] = {Value(1.0), Value(3.0)}; invoke(t120127, NM(232), SITE(79649), t120128, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(79648)), undefined, t120126, uint32_t(2)); })) * 0.3); (t120132 + (num(({ const Value t120129[] = {({ const Value t120130 = h4_58981; ({ const Value t120131[] = {Value(3.0), Value(5.0)}; invoke(t120130, NM(232), SITE(79651), t120131, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(79650)), undefined, t120129, uint32_t(2)); })) * 0.59)); }); (t120136 + (num(({ const Value t120133[] = {({ const Value t120134 = h4_58981; ({ const Value t120135[] = {Value(5.0), Value(7.0)}; invoke(t120134, NM(232), SITE(79653), t120135, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(79652)), undefined, t120133, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t120124, t120125, t120123); } t120123; });
}
// t 26862
Value f8811(double f3_59004, double o_59005, double r_59006, Value a2_58996, double ux_59001, double uy_59002) { 
return ({ const Value t120174 = ({ const Value t120172 = listed({Value((num(add(element(get(a2_58996, NM(620), SITE(79669)), 0.0), Value((ux_59001 * f3_59004)))) - (uy_59002 * o_59005))), add(add(element(get(a2_58996, NM(620), SITE(79670)), 1.0), Value((uy_59002 * f3_59004))), Value((ux_59001 * o_59005))), Value(r_59006)}); ({ const Value t120173[] = {Value(function(w8812, "", 1, {}, 2))}; invoke(t120172, NM(16), SITE(79671), t120173, uint32_t(1)); }); }); invoke(t120174, NM(17), SITE(79672), nullptr, uint32_t(0)); });
}
// function 29204
Value w8882(const Call& c) { Globals& G = *now_; (void)c;     Value n3_59175 = c[0]; Value i_59176 = c[1]; 
(void)({ const Value t120494 = i_59176; put(G.number_1126, n3_59175, t120494); t120494; });
return undefined;
}
// function 30205
Value w8971(const Call& c) { (void)c;   const Value T6_59523 = c.fn->held_()[0];  Value a2_59534 = c[0]; Value b_59535 = c[1]; 
return Value(({ double t121522 = f8968(a2_59534, T6_59523); (t121522 - f8968(b_59535, T6_59523)); }));
}
// rnd 30252
Value w8975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121541 = get(self, NM(571), SITE(80915)); invoke(t121541, NM(1347), SITE(80916), nullptr, uint32_t(0)); });
}
// partsOf 30747
Value w9015(const Call& c) { Globals& G = *now_; (void)c;     Value o_59768 = c[0]; 
if (truthy(get(o_59768, NM(1505), SITE(81593)))) {
return null;
}
Value id_59769 = ({ Value t122144 = get(o_59768, NM(164), SITE(81594)); add(t122144, ({ const Value t122143 = get(o_59768, NM(758), SITE(81595)); truthy(t122143) ? t122143 : TX(2); })); });
Value p_59770 = ({ const Value t122145 = G.kinds3_1203; ({ const Value t122146[] = {id_59769}; invoke(t122145, NM(197), SITE(81596), t122146, uint32_t(1)); }); });
if (!truthy(p_59770)) {
(void)({ const Value t122147 = G.kinds3_1203; ({ const Value t122148[] = {id_59769, (p_59770 = ({ const Value t122150 = get(({ Value t122149 = get(o_59768, NM(164), SITE(81597)); f749(t122149, get(o_59768, NM(758), SITE(81598))); }), NM(751), SITE(81599)); ({ const Value t122151[] = {Value(function(w9016, "", 3, {}, 2))}; invoke(t122150, NM(16), SITE(81600), t122151, uint32_t(1)); }); }))}; invoke(t122147, NM(200), SITE(81601), t122148, uint32_t(2)); }); });
}
return p_59770;
}
// sway 31005
Value w9033(const Call& c) { Globals& G = *now_; (void)c;     Value o_59888 = c[0]; Value kind3_59889 = c[1]; 
return Value(({ double t122426 = ({ Value t122425 = element(G.DARE_1220, kind3_59889); (num(t122425) * Jmin(1.0, (0.24 + (num(get(o_59888, NM(188), SITE(81916))) * 0.042)))); }); (t122426 * (truthy(get(o_59888, NM(792), SITE(81917))) ? 0.72 : 1.0)); }));
}
// stands 31378
Value w9081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60151 = c[0]; 
(void)(X_60151 = Value(std::floor(num(X_60151))));
Value T6_60152 = get(self, NM(571), SITE(82340)); Value M7_60153 = ({ const Value t122937 = self; Value t122936 = get(t122937, NM(2954), SITE(82341)); if (!truthy(t122936)) { t122936 = construct(global(NM(439), SITE(82343)), nullptr, uint32_t(0)); set(t122937, NM(2954), t122936, SITE(82342)); } t122936; });
Value r_60154 = ({ const Value t122938 = M7_60153; ({ const Value t122939[] = {X_60151}; invoke(t122938, NM(197), SITE(82344), t122939, uint32_t(1)); }); });
if (({ Value t122940 = r_60154; equal(t122940, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_60153, NM(198), SITE(82345)), Value(1500.0), 1)) {
(void)({ const Value t122941 = M7_60153; invoke(t122941, NM(199), SITE(82346), nullptr, uint32_t(0)); });
}
Value B13_60155 = (truthy(get(T6_60152, NM(316), SITE(82349))) ? ({ const Value t122942 = get(T6_60152, NM(316), SITE(82347)); ({ const Value t122943[] = {add(X_60151, Value(0.5)), Value((-1.0))}; invoke(t122942, NM(1109), SITE(82348), t122943, uint32_t(2)); }); }) : null);
(void)(r_60154 = (truthy(B13_60155) ? made(SHAPE(1539), {({ Value t122947 = ({ const Value t122944[] = {({ const Value t122945 = get(T6_60152, NM(4), SITE(82350)); ({ const Value t122946[] = {add(X_60151, Value(0.5))}; invoke(t122945, NM(147), SITE(82351), t122946, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t122944, uint32_t(1)); }); add(t122947, get(B13_60155, NM(8), SITE(82352))); }), get(B13_60155, NM(116), SITE(82353))}) : null));
(void)({ const Value t122948 = M7_60153; ({ const Value t122949[] = {X_60151, r_60154}; invoke(t122948, NM(200), SITE(82354), t122949, uint32_t(2)); }); });
}
}
return r_60154;
}
// road 31549
Value w9095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60212 = c[0]; Value v_60213 = c[1]; Value N9_60214 = c[2]; 
Value T6_60215 = get(self, NM(571), SITE(82512)); Value q2_60216 = get(T6_60215, NM(505), SITE(82513)); Value p_60217 = ((({ Value t123097 = get(T6_60215, NM(154), SITE(82515)); (num(t123097) - num(({ const Value t123096 = get(self, NM(54), SITE(82516)); !t123096.none() ? t123096 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(763), SITE(82514)) : null);
(void)({ const Value t123098 = get(T6_60215, NM(154), SITE(82517)); set(self, NM(54), t123098, SITE(82518)); t123098; });
(void)({ const Value t123099 = q2_60216; set(self, NM(763), t123099, SITE(82519)); t123099; });
(void)({ const Value t123100 = self; ({ const Value t123101[] = {s2_60212, v_60213}; invoke(t123100, NM(2958), SITE(82520), t123101, uint32_t(2)); }); });
if (truthy(({ const Value t123105 = ({ const Value t123103 = p_60217; !truthy(t123103) ? t123103 : Value((std::fabs(({ Value t123102 = get(q2_60216, NM(146), SITE(82521)); (num(t123102) - num(get(p_60217, NM(146), SITE(82522)))); })) > 0.000001)); }); !truthy(t123105) ? t123105 : Value((std::fabs(({ Value t123104 = get(q2_60216, NM(146), SITE(82523)); (num(t123104) - num(get(p_60217, NM(146), SITE(82524)))); })) < 0.9)); }))) {
{
double d2_60220 = ({ Value t123106 = get(q2_60216, NM(146), SITE(82525)); (num(t123106) - num(get(p_60217, NM(146), SITE(82526)))); });
if ((d2_60220 < 0.0)) {
{
Value f3_60221 = ({ const Value t123107[] = {Value((({ Value t123108 = get(T6_60215, NM(590), SITE(82527)); (num(t123108) - num(get(p_60217, NM(146), SITE(82528)))); }) + 1.0))}; call(G.clamp4_260, undefined, t123107, uint32_t(1)); });
(void)({ const Value t123109 = T6_60215; const Value t123111 = get(t123109, NM(590), SITE(82529)); const Value t123112 = add(t123111, Value((d2_60220 * num(f3_60221)))); set(t123109, NM(590), t123112, SITE(82530)); t123112; });
}
} else {
if ((equal(get(self, NM(164), SITE(82531)), Value(0.0)) && !truthy(get(self, NM(410), SITE(82532))))) {
{
(void)({ const Value t123113 = null; set(self, NM(164), t123113, SITE(82533)); t123113; });
(void)({ const double t123114 = Jround((num(get(p_60217, NM(146), SITE(82534))) - 0.01)); set(self, NM(204), Value(t123114), SITE(82535)); t123114; });
}
}
}
}
}
if (!equal(N9_60214, get(self, NM(146), SITE(82536)))) {
{
if (((equal(get(self, NM(164), SITE(82537)), null) && ({ Value t123115 = get(self, NM(204), SITE(82538)); less(t123115, Value((num(N9_60214) - 1.0)), 1); })) && less(N9_60214, get(self, NM(146), SITE(82539)), 0))) {
(void)({ const double t123116 = (num(N9_60214) - 1.0); set(self, NM(204), Value(t123116), SITE(82540)); t123116; });
}
(void)({ const Value t123117 = N9_60214; set(self, NM(146), t123117, SITE(82541)); t123117; });
}
}
if ((equal(get(self, NM(164), SITE(82542)), null) && ({ Value t123118 = get(self, NM(204), SITE(82543)); less(t123118, Value((num(get(q2_60216, NM(146), SITE(82544))) - 0.5)), 1); }))) {
(void)({ const double t123119 = Jmax(0.0, (std::floor(num(add(get(q2_60216, NM(146), SITE(82545)), Value(0.02)))) - 1.0)); set(self, NM(204), Value(t123119), SITE(82546)); t123119; });
}
if (!equal(get(self, NM(164), SITE(82547)), null)) {
{
if (!truthy(get(self, NM(2934), SITE(82548)))) {
(void)({ const double t123123 = ({ Value t123122 = get(self, NM(164), SITE(82549)); Jmin(num(t123122), (num(({ const Value t123120 = self; ({ const Value t123121[] = {s2_60212, v_60213}; invoke(t123120, NM(1846), SITE(82550), t123121, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(164), Value(t123123), SITE(82551)); t123123; });
}
if (truthy(get(self, NM(2934), SITE(82552)))) {
{
(void)({ const double t123124 = Jmax(0.0, (num(get(q2_60216, NM(265), SITE(82553))) - 1.0)); set(self, NM(164), Value(t123124), SITE(82554)); t123124; });
Value w_60222 = (truthy(get(self, NM(125), SITE(82557))) ? ({ const Value t123125 = self; ({ const Value t123126[] = {s2_60212, v_60213}; invoke(t123125, NM(394), SITE(82555), t123126, uint32_t(2)); }); }) : ({ const Value t123127 = self; ({ const Value t123128[] = {s2_60212, v_60213}; invoke(t123127, NM(392), SITE(82556), t123128, uint32_t(2)); }); }));
if (truthy(get(self, NM(125), SITE(82558)))) {
(void)({ const Value t123131 = (less(w_60222, get(self, NM(326), SITE(82561)), 0) ? Value(Jmax(num(w_60222), ({ Value t123130 = get(self, NM(326), SITE(82559)); (num(t123130) - (0.5 * num(({ const Value t123129 = get(T6_60215, NM(2935), SITE(82560)); truthy(t123129) ? t123129 : Value(0.0); })))); }))) : w_60222); set(self, NM(326), t123131, SITE(82562)); t123131; });
} else {
if (less(w_60222, Value((num(get(self, NM(326), SITE(82563))) - 0.02)), 0)) {
{
Value near14_60223 = ({ const Value t123132 = self; ({ const Value t123133[] = {s2_60212, Value((num(v_60213) * 0.32))}; invoke(t123132, NM(392), SITE(82564), t123133, uint32_t(2)); }); }); Value soon2_60224 = ({ const Value t123134 = self; ({ const Value t123135[] = {s2_60212, Value((num(v_60213) * 0.62))}; invoke(t123134, NM(392), SITE(82565), t123135, uint32_t(2)); }); });
(void)({ const double t123142 = Jmax(num(w_60222), ({ Value t123141 = get(self, NM(326), SITE(82566)); Jmin(num(t123141), num((truthy(({ const bool t123140 = less(soon2_60224, Value((num(get(self, NM(326), SITE(82568))) - 0.02)), 3); !t123140 ? Value(t123140) : ({ const Value t123138 = self; ({ const Value t123139[] = {s2_60212, v_60213, Value(2.9)}; invoke(t123138, NM(2959), SITE(82569), t123139, uint32_t(3)); }); }); })) ? soon2_60224 : (truthy(({ const Value t123136 = self; ({ const Value t123137[] = {s2_60212, v_60213, Value(1.7)}; invoke(t123136, NM(2959), SITE(82567), t123137, uint32_t(3)); }); })) ? near14_60223 : w_60222)))); })); set(self, NM(326), Value(t123142), SITE(82570)); t123142; });
if (less(w_60222, Value(G.SLIM_1228), 0)) {
(void)({ const Value t123143 = get(T6_60215, NM(154), SITE(82571)); set(self, NM(2346), t123143, SITE(82572)); t123143; });
}
}
} else {
(void)({ const Value t123144 = w_60222; set(self, NM(326), t123144, SITE(82573)); t123144; });
}
}
if (truthy(({ const bool t123150 = !truthy(get(self, NM(125), SITE(82574))); !t123150 ? Value(t123150) : ({ const bool t123149 = ({ Value t123145 = get(self, NM(326), SITE(82575)); less(t123145, Value(G.SLIM_1228), 0); }); t123149 ? Value(t123149) : ({ const bool t123148 = less(v_60213, Value(4.0), 0); !t123148 ? Value(t123148) : ({ const Value t123146 = self; ({ const Value t123147[] = {s2_60212, Value(40.0)}; invoke(t123146, NM(76), SITE(82576), t123147, uint32_t(2)); }); }); }); }); }))) {
{
(void)({ const bool t123151 = false; set(self, NM(2934), Value(t123151), SITE(82577)); t123151; });
(void)({ const double t123154 = (num(({ const Value t123152 = self; ({ const Value t123153[] = {s2_60212, v_60213}; invoke(t123152, NM(1846), SITE(82578), t123153, uint32_t(2)); }); })) - 1.0); set(self, NM(164), Value(t123154), SITE(82579)); t123154; });
}
}
}
}
}
} else {
(void)({ const bool t123155 = false; set(self, NM(2934), Value(t123155), SITE(82580)); t123155; });
}
Value over24_60218 = get(self, NM(2943), SITE(82581)); Value d_60219 = (truthy(over24_60218) ? ({ const Value t123156 = self; ({ const Value t123157[] = {s2_60212, ({ const Value t123158 = self; ({ const Value t123159[] = {v_60213, Value(1.8)}; invoke(t123158, NM(442), SITE(82582), t123159, uint32_t(2)); }); })}; invoke(t123156, NM(544), SITE(82583), t123157, uint32_t(2)); }); }) : null);
(void)({ const Value t123160 = d_60219; set(self, NM(778), t123160, SITE(82584)); t123160; });
if (truthy(get(self, NM(410), SITE(82585)))) {
{
if ((equal(d_60219, null) || less(d_60219, ({ const Value t123161 = self; ({ const Value t123162[] = {v_60213}; invoke(t123161, NM(442), SITE(82586), t123162, uint32_t(1)); }); }), 1))) {
(void)({ const bool t123163 = false; set(self, NM(410), Value(t123163), SITE(82587)); t123163; });
} else {
if (equal(get(self, NM(164), SITE(82588)), null)) {
(void)({ const double t123164 = 0.0; set(self, NM(164), Value(t123164), SITE(82589)); t123164; });
}
}
}
} else {
if ((!equal(d_60219, null) && less(d_60219, ({ const Value t123165 = self; ({ const Value t123166[] = {v_60213}; invoke(t123165, NM(442), SITE(82590), t123166, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t123167 = get(T6_60215, NM(590), SITE(82591)); less(t123167, Value((num(get(q2_60216, NM(146), SITE(82592))) - 0.5)), 1); }) && less(d_60219, Value(Jmax(3.0, (num(v_60213) * 0.3))), 0))) {
{
(void)({ const bool t123168 = true; set(self, NM(410), Value(t123168), SITE(82593)); t123168; });
(void)({ const double t123170 = Jround(Jmax(0.0, ({ Value t123169 = get(T6_60215, NM(590), SITE(82594)); (num(t123169) - num(get(q2_60216, NM(146), SITE(82595)))); }))); set(self, NM(164), Value(t123170), SITE(82596)); t123170; });
}
} else {
if (!equal(get(self, NM(164), SITE(82597)), null)) {
{
(void)({ const Value t123171 = null; set(self, NM(164), t123171, SITE(82598)); t123171; });
(void)({ const double t123173 = Jmax(0.0, (Jmin(num(N9_60214), num(({ const Value t123172[] = {q2_60216, Value(1.0)}; call(G.lanesOf_280, undefined, t123172, uint32_t(2)); }))) - 1.0)); set(self, NM(204), Value(t123173), SITE(82599)); t123173; });
}
}
}
}
}
}
return undefined;
}
// function 33330
Value w9236(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_61035 = c[0]; 
return Value((((((less(get(o_61035, NM(145), SITE(85402)), Value(0.0), 1) && !truthy(get(o_61035, NM(562), SITE(85403)))) && less(get(o_61035, NM(54), SITE(85404)), Value(0.6), 0)) && ({ Value t125756 = get(o_61035, NM(78), SITE(85405)); less(t125756, get(self, NM(78), SITE(85406)), 1); })) && ({ Value t125757 = get(self, NM(188), SITE(85407)); less(t125757, add(get(o_61035, NM(188), SITE(85408)), Value(0.5)), 1); })) && (({ double t125760 = ({ Value t125758 = get(o_61035, NM(78), SITE(85409)); (num(t125758) - num(get(self, NM(78), SITE(85410)))); }); (t125760 / ({ Value t125759 = get(self, NM(188), SITE(85411)); (num(t125759) - num(get(o_61035, NM(188), SITE(85412)))); })); }) < 9.0)));
}
// torque 34670
Value w9392(const Call& c) { Globals& G = *now_; (void)c;     Value t_61511 = c[0]; 
double u_61512 = (0.5 - (0.5 * num(({ const Value t127199[] = {Value((num(t_61511) * 3.0))}; call(G.cos2_1300, undefined, t127199, uint32_t(1)); }))));
return made(SHAPE(1575), {Value(0.5), Value((0.2 + (0.1 * u_61512))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_61512)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// function 46434
static Sleeper g9844(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63245 = c[0]; 
Value a2_63246 = ({ const Value t133204 = S37_63245; ({ const Value t133205[] = {TX(1035)}; invoke(t133204, NM(1091), SITE(91290), t133205, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t133206 = a2_63246; ({ const Value t133207[] = {get(S37_63245, NM(7), SITE(91291)), get(S37_63245, NM(139), SITE(91292))}; invoke(t133206, NM(1089), SITE(91293), t133207, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133208 = a2_63246; ({ const Value t133209[] = {TX(1033), Value(6.0)}; invoke(t133208, NM(1093), SITE(91294), t133209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133210 = a2_63246; ({ const Value t133211[] = {TX(1146), ({ const Value t133212 = S37_63245; ({ const Value t133213[] = {Value(6.0), Value(12.0)}; invoke(t133212, NM(146), SITE(91295), t133213, uint32_t(2)); }); }), made(SHAPE(169), {(truthy(({ const Value t133216 = S37_63245; ({ const Value t133217[] = {Value(0.4)}; invoke(t133216, NM(254), SITE(91297), t133217, uint32_t(1)); }); })) ? TX(1370) : (truthy(({ const Value t133214 = S37_63245; ({ const Value t133215[] = {Value(0.5)}; invoke(t133214, NM(254), SITE(91296), t133215, uint32_t(1)); }); })) ? TX(263) : ({ 0.0; undefined; })))})}; invoke(t133210, NM(1093), SITE(91298), t133211, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t133218 = a2_63246; ({ const Value t133219[] = {TX(1025), Value(6.0), made(SHAPE(169), {TX(1163)})}; invoke(t133218, NM(1093), SITE(91299), t133219, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t133220 = a2_63246; invoke(t133220, NM(590), SITE(91300), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9844(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9844(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48466
Value w10047(const Call& c) { (void)c;   const Value c2_63884 = c.fn->held_()[0]; const Value X_63886 = c.fn->held_()[1]; const Value Y_63887 = c.fn->held_()[2]; const Value x_63880 = c.fn->held_()[3]; const Value m3_63882 = c.fn->held_()[4]; const Value d_63885 = c.fn->held_()[5]; const Value y_63881 = c.fn->held_()[6];  const Value t135415 = listOf(c[0]); Value u_63910 = element(t135415, 0.0); Value v_63911 = element(t135415, 1.0); Value i_63912 = c[1]; 
return ({ const Value t135416 = c2_63884; const Value t135417 = element(t135416, (truthy(i_63912) ? TX(116) : TX(117))); ({ const Value t135418[] = {f10040(u_63910, x_63880, m3_63882, d_63885), Value(f10041(v_63911, y_63881, m3_63882))}; call(t135417, t135416, t135418, uint32_t(2)); }); });
}
// bucket 48640
Value w10081(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64182 = c[0]; Value a2_64183 = c[1]; Value x_64184 = c[2]; Value y_64185 = c[3]; Value m3_64186 = c[4]; Value t_64187 = c[5]; Value line10_64188 = c[6]; 
return ({ const Value t135718 = ({ const Value t135717[] = {K2_64182, a2_64183, x_64184, y_64185, m3_64186, line10_64188}; call(G.pen2_1668, undefined, t135717, uint32_t(6)); }); ({ const Value t135719[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t135720[] = {({ const Value t135721 = get(a2_64183, NM(171), SITE(93343)); truthy(t135721) ? t135721 : TX(726); })}; call(t_64187, undefined, t135720, uint32_t(1)); })}; invoke(t135718, NM(307), SITE(93344), t135719, uint32_t(2)); }); });
}
// balls 48641
Value w10082(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64189 = c[0]; Value a2_64190 = c[1]; Value x_64191 = c[2]; Value y_64192 = c[3]; Value m3_64193 = c[4]; Value t_64194 = c[5]; 
Value P15_64195 = ({ const Value t135722[] = {K2_64189, a2_64190, x_64191, y_64192, m3_64193}; call(G.pen2_1668, undefined, t135722, uint32_t(5)); });
{ double i_64196 = 0.0;
for (; (i_64196 < 9.0); (i_64196 = (i_64196 + 1.0))) {
(void)({ const Value t135724 = P15_64195; ({ const Value t135725[] = {Value(({ double t135728 = (Jmod((i_64196 * 0.37), 1.0) - 0.5); (t135728 + (({ Value t135727 = ({ const Value t135726[] = {Value((num(get(a2_64190, NM(153), SITE(93345))) / 2.0))}; call(G.clamp7_1650, undefined, t135726, uint32_t(1)); }); (num(t135727) * (i_64196 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t135730 = ({ const Value t135729[] = {Value(0.0), Value((0.5 - num(get(a2_64190, NM(153), SITE(93346)))))}; call(G.max8_1645, undefined, t135729, uint32_t(2)); }); (num(t135730) * i_64196); }) * 0.1))), Value(0.05), ({ const Value t135731[] = {({ Value t135732 = listed({TX(766), TX(790), TX(798)}); element(t135732, Jmod(i_64196, 3.0)); })}; call(t_64194, undefined, t135731, uint32_t(1)); }), Value(false)}; invoke(t135724, NM(262), SITE(93347), t135725, uint32_t(5)); }); });
} }
return undefined;
}
// come 48944
Value w10116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_64450 = c[0]; Value seen2_64451 = c[1]; 
Value R5_64452 = ({ Value t136232 = get(get(get(self, NM(4), SITE(93664)), NM(79), SITE(93665)), NM(435), SITE(93666)); element(t136232, element(({ const Value t136230 = get(self, NM(4), SITE(93667)); ({ const Value t136231[] = {get(st6_64450, NM(78), SITE(93668))}; invoke(t136230, NM(444), SITE(93669), t136231, uint32_t(1)); }); }), 0.0)); }); Value list5_64453 = ({ const Value t136235 = ({ const Value t136234 = ({ const Value t136233 = get(R5_64452, NM(531), SITE(93670)); truthy(t136233) ? t136233 : get(get(get(self, NM(4), SITE(93671)), NM(79), SITE(93672)), NM(531), SITE(93673)); }); truthy(t136234) ? t136234 : listed({listed({TX(6798), Value(1.0)})}); }); ({ const Value t136236[] = {Value(function(w10117, "", 1, {st6_64450, self}, 2))}; invoke(t136235, NM(53), SITE(93674), t136236, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_64453, SITE(93675))) || less(lengthOf(get(self, NM(204), SITE(93676)), SITE(93677)), Value(3.0), 1))) {
return undefined;
}
double a2_64454 = ({ Value t136240 = ({ const Value t136237 = self; invoke(t136237, NM(1347), SITE(93678), nullptr, uint32_t(0)); }); (num(t136240) * num(({ const Value t136238 = list5_64453; ({ const Value t136239[] = {Value(function(w10118, "", 2, {}, 2)), Value(0.0)}; invoke(t136238, NM(429), SITE(93679), t136239, uint32_t(2)); }); }))); }); Value k_64455 = element(element(list5_64453, 0.0), 0.0);
for (Walk t136241(list5_64453); t136241.next();) { Value r_64470 = t136241.now();
if (((a2_64454 = ({ double t136242 = a2_64454; (t136242 - num(element(r_64470, 1.0))); })) <= 0.0)) {
{
(void)(k_64455 = element(r_64470, 0.0));
break;
}
}
}
(void)({ const Value t136243 = get(self, NM(1250), SITE(93680)); ({ const Value t136244[] = {k_64455}; invoke(t136243, NM(2), SITE(93681), t136244, uint32_t(1)); }); });
if (({ Value t136247 = lengthOf(get(self, NM(1250), SITE(93682)), SITE(93683)); less(t136247, Value(Jmin(3.0, (num(lengthOf(({ const Value t136246 = ({ const Value t136245 = get(R5_64452, NM(531), SITE(93684)); truthy(t136245) ? t136245 : get(get(get(self, NM(4), SITE(93685)), NM(79), SITE(93686)), NM(531), SITE(93687)); }); truthy(t136246) ? t136246 : Value(array()); }), SITE(93688))) - 1.0))), 1); })) {
(void)({ const Value t136248 = get(self, NM(1250), SITE(93689)); invoke(t136248, NM(272), SITE(93690), nullptr, uint32_t(0)); });
}
Value K2_64456 = ({ Value t136249 = G.KIND8_1672; element(t136249, k_64455); }); Value z_64457 = ({ Arr* t136250 = array(2); spread(t136250, get(K2_64456, NM(139), SITE(93691))); t136250->push(({ const Value t136251 = self; invoke(t136251, NM(1347), SITE(93692), nullptr, uint32_t(0)); })); const Value t136250r = call(G.mix3_261, undefined, t136250->a, uint32_t(t136250->n)); keep(t136250); t136250r; }); Value v_64458 = ({ Arr* t136252 = array(2); spread(t136252, get(K2_64456, NM(188), SITE(93693))); t136252->push(({ const Value t136253 = self; invoke(t136253, NM(1347), SITE(93694), nullptr, uint32_t(0)); })); const Value t136252r = call(G.mix3_261, undefined, t136252->a, uint32_t(t136252->n)); keep(t136252); t136252r; }); double n3_64459 = Jround(num(({ Arr* t136254 = array(2); spread(t136254, get(K2_64456, NM(146), SITE(93695))); t136254->push(Value(Jpow(num(({ const Value t136255 = self; invoke(t136255, NM(1347), SITE(93696), nullptr, uint32_t(0)); })), 1.5))); const Value t136254r = call(G.mix3_261, undefined, t136254->a, uint32_t(t136254->n)); keep(t136254); t136254r; }))); Value pad3_64460 = add(({ Value t136258 = ({ const Value t136256 = get(K2_64456, NM(494), SITE(93697)); truthy(t136256) ? t136256 : Value(6.0); }); add(t136258, Value((truthy(({ const Value t136257 = get(K2_64456, NM(1001), SITE(93698)); truthy(t136257) ? t136257 : get(K2_64456, NM(49), SITE(93699)); })) ? (n3_64459 * 2.4) : 0.0))); }), Value(8.0)); double dir_64461 = (less(({ const Value t136259 = self; invoke(t136259, NM(1347), SITE(93700), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_64462 = ({ double t136262 = ({ double t136261 = (num(v_64458) * dir_64461); (t136261 - (num(({ const Value t136260 = get(st6_64450, NM(302), SITE(93701)); truthy(t136260) ? t136260 : Value(0.0); })) / 0.72)); }); (t136262 - num(get(st6_64450, NM(188), SITE(93702)))); }); double side8_64463 = ((std::fabs(rel_64462) < 2.0) ? (less(get(st6_64450, NM(188), SITE(93703)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_64462 < 0.0) ? 1.0 : (-1.0)));
Value g_64464 = made(SHAPE(1681), {k_64455, K2_64456, z_64457, v_64458, Value(n3_64459), pad3_64460, Value(dir_64461), (truthy(seen2_64451) ? ({ Value t136265 = get(st6_64450, NM(78), SITE(93704)); add(t136265, Value((num(({ const Value t136263[] = {Value((-num(get(st6_64450, NM(12), SITE(93705))))), get(st6_64450, NM(327), SITE(93706)), Value((0.15 + (0.75 * num(({ const Value t136264 = self; invoke(t136264, NM(1347), SITE(93707), nullptr, uint32_t(0)); })))))}; call(G.mix3_261, undefined, t136263, uint32_t(3)); })) * num(z_64457)))); }) : ({ Value t136266 = get(st6_64450, NM(78), SITE(93708)); add(t136266, ((side8_64463 > 0.0) ? add(Value((num(get(st6_64450, NM(327), SITE(93709))) * num(z_64457))), pad3_64460) : Value((((-num(get(st6_64450, NM(12), SITE(93710)))) * num(z_64457)) - num(pad3_64460))))); })), ({ Value t136269 = get(st6_64450, NM(815), SITE(93711)); add(t136269, Value((num(z_64457) * num(({ Arr* t136267 = array(2); spread(t136267, get(K2_64456, NM(614), SITE(93712))); t136267->push(({ const Value t136268 = self; invoke(t136268, NM(1347), SITE(93713), nullptr, uint32_t(0)); })); const Value t136267r = call(G.mix3_261, undefined, t136267->a, uint32_t(t136267->n)); keep(t136267); t136267r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t136270 = self; invoke(t136270, NM(1347), SITE(93714), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t136274 = (16.0 * num(({ const Value t136271 = get(K2_64456, NM(1160), SITE(93715)); truthy(t136271) ? t136271 : Value(1.0); }))); (t136274 * num(({ const Value t136272[] = {Value(0.8), Value(1.3), ({ const Value t136273 = self; invoke(t136273, NM(1347), SITE(93716), nullptr, uint32_t(0)); })}; call(G.mix3_261, undefined, t136272, uint32_t(3)); }))); })), Value((less(({ const Value t136275 = self; invoke(t136275, NM(1347), SITE(93717), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t136276 = self; invoke(t136276, NM(1347), SITE(93718), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(146), SITE(93719)), Value(((num(({ const Value t136277 = self; invoke(t136277, NM(1347), SITE(93720), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach9_64465 = ((num(({ Value t136278 = get(st6_64450, NM(12), SITE(93721)); add(t136278, get(st6_64450, NM(327), SITE(93722))); })) * num(z_64457)) / Jmax(4.0, std::fabs(rel_64462)));
(void)({ const double t136281 = (reach9_64465 * num(({ const Value t136279[] = {Value(0.12), Value(0.4), ({ const Value t136280 = self; invoke(t136280, NM(1347), SITE(93723), nullptr, uint32_t(0)); })}; call(G.mix3_261, undefined, t136279, uint32_t(3)); }))); set(g_64464, NM(419), Value(t136281), SITE(93724)); t136281; });
(void)({ const Value t136285 = ({ Value t136284 = get(g_64464, NM(419), SITE(93725)); add(t136284, ({ const Value t136282[] = {Value(14.0), Value(55.0), ({ const Value t136283 = self; invoke(t136283, NM(1347), SITE(93726), nullptr, uint32_t(0)); })}; call(G.mix3_261, undefined, t136282, uint32_t(3)); })); }); set(g_64464, NM(590), t136285, SITE(93727)); t136285; });
(void)({ const Value t136286 = get(self, NM(204), SITE(93728)); ({ const Value t136287[] = {g_64464}; invoke(t136286, NM(2), SITE(93729), t136287, uint32_t(1)); }); });
if (truthy(get(K2_64456, NM(2308), SITE(93730)))) {
(void)({ const Value t136288 = get(self, NM(1449), SITE(93731)); ({ const Value t136289[] = {made(SHAPE(418), {get(K2_64456, NM(2308), SITE(93732)), z_64457, Value((side8_64463 * 0.8))})}; invoke(t136288, NM(2), SITE(93733), t136289, uint32_t(1)); }); });
}
return undefined;
}
// basket 50464
Value w10189(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1936;
}
// fires 50485
Value w10210(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1906;
}
// function 50707
Value w10282(const Call& c) { (void)c;   const Value o_64849 = c.fn->held_()[0];   
return add(o_64849, Value(0.3));
}
// gaps 51021
Value w10341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_65227 = c[0]; Value k_65228 = c[1]; 
return ({ const Value t138005 = self; ({ const Value t138006[] = {get(self, NM(832), SITE(94795)), add(Value((num(j_65227) * 16.0)), k_65228), Value(function(w10342, "", 0, {j_65227, k_65228, self}, 2)), Value(700.0)}; invoke(t138005, NM(710), SITE(94796), t138006, uint32_t(4)); }); });
}
// con 51633
Value w10399(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65711 = c[0]; Value seed2_65712 = c[1]; Value ph_65713 = c[2]; 
Value r_65714 = ({ const Value t138735[] = {seed2_65712, Value(22.0)}; call(G.dice3_1752, undefined, t138735, uint32_t(2)); }); Value a2_65715 = ({ const Value t138736[] = {Value((-0.13)), Value(0.13)}; call(r_65714, undefined, t138736, uint32_t(2)); }); Value w_65716 = ({ const Value t138737[] = {Value(0.05), Value(0.13)}; call(r_65714, undefined, t138737, uint32_t(2)); }); Value s2_65717 = ({ const Value t138738[] = {Value(0.0), Value(9.0)}; call(r_65714, undefined, t138738, uint32_t(2)); }); Value old3_65718 = ({ const Value t138739[] = {Value(0.3), Value(1.0)}; call(r_65714, undefined, t138739, uint32_t(2)); });
return Value(function(w10400, "", 2, {W9_65711, a2_65715, s2_65717, w_65716, ph_65713, old3_65718}, 2));
}
// function 51677
Value w10408(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_65780 = c.fn->held_()[0]; const Value s1_65781 = c.fn->held_()[1]; const Value ph_65774 = c.fn->held_()[2]; const double ca_65777 = num(c.fn->held_()[3]); const double sa_65778 = num(c.fn->held_()[4]); const Value k_65779 = c.fn->held_()[5];  Value U2_65782 = c[0]; Value Z6_65783 = c[1]; Value lod_65784 = c[2]; 
Value m3_65785 = ({ const Value t138802[] = {add(Value((num(U2_65782) * 0.14)), s0_65780), ({ Value t138803 = add(Value((num(Z6_65783) * 0.14)), s1_65781); add(t138803, Value((num(ph_65774) * 0.004))); })}; call(G.fb_1746, undefined, t138802, uint32_t(2)); }); Value n3_65786 = ({ const Value t138804[] = {add(Value((num(U2_65782) * 0.8)), s1_65781), Value((num(Z6_65783) * 0.8))}; call(G.fb_1746, undefined, t138804, uint32_t(2)); }); double x_65787 = ({ double t138807 = ({ double t138806 = ({ double t138805 = (num(U2_65782) * ca_65777); (t138805 + (num(Z6_65783) * sa_65778)); }); (t138806 + (0.11 * num(m3_65785))); }); (t138807 + (0.02 * num(n3_65786))); }); double y_65788 = ({ double t138809 = ({ double t138808 = ((-num(U2_65782)) * sa_65778); (t138808 + (num(Z6_65783) * ca_65777)); }); (t138809 + (0.11 * num(m3_65785))); }); Value g_65789 = ({ const Value t138810[] = {add(Value(((x_65787 * num(k_65779)) * 0.15)), s0_65780), add(Value(((y_65788 * num(k_65779)) * 0.105)), s1_65781)}; call(G.wo_1747, undefined, t138810, uint32_t(2)); }); Value big4_65790 = ({ const Value t138811[] = {({ Value t138813 = ({ const Value t138812[] = {add(add(Value((num(U2_65782) * 0.15)), s1_65781), Value(0.3)), add(Value((num(Z6_65783) * 0.15)), s0_65780)}; call(G.fb_1746, undefined, t138812, uint32_t(2)); }); add(t138813, Value((0.22 * num(n3_65786)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_263, undefined, t138811, uint32_t(3)); }); double q2_65791 = ({ double t138815 = ({ double t138814 = (num(g_65789) - 0.55); (t138814 + (0.2 * num(n3_65786))); }); (t138815 + (0.16 * (num(big4_65790) - 0.6))); });
(void)(G.A_1748 = Value((num(({ const Value t138816[] = {Value(0.5), ({ const Value t138817[] = {Value(q2_65791), Value(0.0), Value(0.24)}; call(G.ease_263, undefined, t138817, uint32_t(3)); }), lod_65784}; call(G.mix3_261, undefined, t138816, uint32_t(3)); })) * num(big4_65790))));
(void)(G.H2_1749 = Value((0.06 * q2_65791)));
(void)(G.O_1750 = Value((0.04 + ((0.62 * num(({ const Value t138818[] = {Value(q2_65791), Value(0.06), Value(0.46)}; call(G.ease_263, undefined, t138818, uint32_t(3)); }))) * num(lod_65784)))));
return undefined;
}
// DOM8 52337
Value w10440(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(94941)), NM(41), SITE(94942)))), TX(125))));
}
// function 53407
Value w10489(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139870 = listOf(c[0]); Value k2_66216 = element(t139870, 0.0); Value w_66217 = element(t139870, 1.0); 
return listed({k2_66216, Value((num(w_66217) * num(({ const Value t139871 = self; ({ const Value t139872[] = {k2_66216}; invoke(t139871, NM(2931), SITE(95859), t139872, uint32_t(1)); }); }))))});
}
// name 53437
Value w10494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_66228 = get(self, NM(1250), SITE(95904)); Value n3_66229 = get(self, NM(586), SITE(95905)); Value names6_66230 = made(SHAPE(1740), {TX(7301), TX(7321), TX(7322), TX(7313)});
if (truthy(({ const Value t139909 = ({ const Value t139908 = o_66228; !truthy(t139908) ? t139908 : Value(less(get(o_66228, NM(134), SITE(95906)), Value(0.05), 1)); }); !truthy(t139909) ? t139909 : Value(((equal(n3_66229, TX(7312)) || equal(n3_66229, TX(7311))) || equal(n3_66229, TX(7313)))); }))) {
return (less(get(o_66228, NM(1064), SITE(95907)), Value(0.5), 1) ? (equal(n3_66229, TX(7313)) ? TX(7323) : TX(7318)) : n3_66229);
}
return ({ const Value t139910 = element(names6_66230, n3_66229); truthy(t139910) ? t139910 : n3_66229; });
}
// function 54618
Value w10579(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_66628 = c.fn->held_()[0]; const Value P15_66633 = c.fn->held_()[1]; const Value h4_66635 = c.fn->held_()[2];   
return ({ const Value t141652 = self; ({ const Value t141653[] = {c2_66628, P15_66633, ({ const Value t141654[] = {Value(7.0)}; call(h4_66635, undefined, t141654, uint32_t(1)); }), Value(0.0)}; invoke(t141652, NM(2390), SITE(97295), t141653, uint32_t(4)); }); });
}
// heavyOf 55054
Value w10615(const Call& c) { Globals& G = *now_; (void)c;     Value o_66909 = c[0]; 
return (({ Value t142283 = get(o_66909, NM(488), SITE(97822)); equal(t142283, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t142275[] = {Value(({ double t142282 = ({ double t142281 = ({ double t142280 = ({ double t142278 = (1.05 * num(({ const Value t142276[] = {Value(({ Value t142277 = get(o_66909, NM(134), SITE(97815)); (num(t142277) * (1.0 - num(get(o_66909, NM(1064), SITE(97816))))); })), Value(0.2), Value(1.0)}; call(G.ease_263, undefined, t142276, uint32_t(3)); }))); (t142278 + (0.3 * num(get(o_66909, NM(488), SITE(97817))))); }); (t142280 + ({ double t142279 = (0.42 * num(get(o_66909, NM(1226), SITE(97818)))); (t142279 * (1.0 - num(get(o_66909, NM(1457), SITE(97819))))); })); }); (t142281 + (0.5 * num(get(o_66909, NM(1332), SITE(97820))))); }); (t142282 + (0.4 * num(get(o_66909, NM(1457), SITE(97821))))); }))}; call(G.clamp4_260, undefined, t142275, uint32_t(1)); }));
}
// sky_ 55688
Value w10663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67454 = c[0]; 
const Value t143327 = K2_67454; needObject(t143327); Value box11_67455 = get(t143327, NM(113), SITE(98797)); Value f3_67456 = get(t143327, NM(202), SITE(98798)); Value dz_67457 = get(t143327, NM(314), SITE(98799)); Value PX_67458 = get(t143327, NM(323), SITE(98800)); Value PY_67459 = get(t143327, NM(324), SITE(98801)); Value here3_67460 = get(t143327, NM(151), SITE(98802)); double E2_67461 = 26.0; Value own9_67462 = get(get(K2_67454, NM(152), SITE(98803)), NM(78), SITE(98804)); Value g_67463 = ({ const Value t143328 = get(here3_67460, NM(434), SITE(98805)); truthy(t143328) ? t143328 : Value(0.0); }); Value c0_67464 = ({ const Value t143329[] = {get(K2_67454, NM(78), SITE(98806)), Value(1.0)}; call(PX_67458, undefined, t143329, uint32_t(2)); }); Value o_67468 = made(SHAPE(1756), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1757), {Value(function(w10668, "more", 1, {box11_67455, f3_67456, Value(E2_67461)}, 2)), Value(function(w10669, "at", 6, {f3_67456, dz_67457, o_67468, PX_67458, box11_67455, PY_67459, here3_67460, g_67463, own9_67462, Value(E2_67461), K2_67454, c0_67464, self}, 2))});
}
// litter 55882
Value w10675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67732 = c[0]; Value A3_67733 = c[1]; 
const Value t143711 = K2_67732; needObject(t143711); Value c2_67734 = get(t143711, NM(160), SITE(99072)); Value css12_67735 = get(t143711, NM(263), SITE(99073)); Value L5_67736 = get(t143711, NM(192), SITE(99074)); Value here3_67737 = get(t143711, NM(151), SITE(99075)); Value f3_67738 = get(t143711, NM(202), SITE(99076)); Value dz_67739 = get(t143711, NM(314), SITE(99077)); Value PX_67740 = get(t143711, NM(323), SITE(99078)); Value PY_67741 = get(t143711, NM(324), SITE(99079)); Value world_67742 = get(t143711, NM(150), SITE(99080)); Value box11_67743 = get(t143711, NM(113), SITE(99081)); Value time_67744 = get(t143711, NM(154), SITE(99082)); Value W9_67745 = get(self, NM(957), SITE(99083));
if (!truthy(get(W9_67745, NM(3126), SITE(99084)))) {
return undefined;
}
Value l_67746 = f1911(K2_67732, W9_67745, get(K2_67732, NM(78), SITE(99085))); double down5_67747 = std::cos(num(get(W9_67745, NM(131), SITE(99086))));
double e_67748 = 0.0;
for (Walk t143712(l_67746); t143712.next();) { Value q2_67749 = t143712.now();
{
(e_67748 = (e_67748 + 1.0));
double N9_67750 = Jmax(1.0, Jround(({ double t143713 = (num(get(q2_67749, NM(146), SITE(99087))) * 0.17); (t143713 * num(get(self, NM(759), SITE(99088)))); })));
{ double k_67751 = 0.0;
for (; ({ double t143715 = k_67751; less(Value(t143715), lengthOf(get(q2_67749, NM(1352), SITE(99089)), SITE(99090)), 0); }); (k_67751 = (k_67751 + 1.0))) {
{
(void)({ const Value t143716 = c2_67734; invoke(t143716, NM(180), SITE(99091), nullptr, uint32_t(0)); });
{ Value i_67752 = Value(k_67751);
for (; less(i_67752, Value(N9_67750), 0); (void)(i_67752 = ({ Value t143717 = i_67752; add(t143717, lengthOf(get(q2_67749, NM(1352), SITE(99092)), SITE(99093))); }))) {
{
Value id_67753 = ({ Value t143719 = i_67752; add(t143719, Value((100.0 * e_67748))); }); double z_67754 = (18.0 + (44.0 * num(({ const Value t143720[] = {Value(51.0), id_67753}; call(G.hash_264, undefined, t143720, uint32_t(2)); })))); double m3_67755 = (num(f3_67738) / num(add(Value(z_67754), dz_67739))); double G21_67756 = (((num(get(box11_67743, NM(4), SITE(99094))) * (z_67754 + 26.0)) / num(f3_67738)) + 8.0); double X02_67757 = (num(({ Value t143723 = get(K2_67732, NM(78), SITE(99095)); add(t143723, Value((({ Value t143722 = get(box11_67743, NM(7), SITE(99096)); (num(t143722) - num(({ const Value t143721[] = {get(K2_67732, NM(78), SITE(99097)), Value(1.0)}; call(PX_67740, undefined, t143721, uint32_t(2)); }))); }) / m3_67755))); })) - 4.0); Value die2_67758 = ({ const Value t143724[] = {Value(53.0), id_67753}; call(G.hash_264, undefined, t143724, uint32_t(2)); }); const Value t143728 = listOf(({ const Value t143725[] = {({ const Value t143726[] = {Value(52.0), id_67753}; call(G.hash_264, undefined, t143726, uint32_t(2)); }), Value(G21_67756), Value((({ Value t143727 = get(self, NM(1264), SITE(99098)); (num(t143727) * (0.7 + (0.3 * num(die2_67758)))); }) + X02_67757))}; call(G.pass_1868, undefined, t143725, uint32_t(3)); })); Value d_67759 = element(t143728, 0.0); Value j_67760 = element(t143728, 1.0); Value X_67761 = add(Value(X02_67757), d_67759);
if (((z_67754 > 27.4) && (z_67754 < 36.6))) {
continue;
}
Value come_67762 = Value(1.0); double up6_67763 = 0.0;
Value r_67764 = ({ const Value t143729[] = {Value(55.0), id_67753, j_67760}; call(G.hash_264, undefined, t143729, uint32_t(3)); });
if (truthy(get(q2_67749, NM(562), SITE(99099)))) {
{
Value u_67771 = ({ const Value t143730[] = {Value(({ double t143732 = ({ double t143731 = (num(time_67744) * 0.045); (t143731 * (0.7 + (0.6 * num(die2_67758)))); }); (t143732 + (num(die2_67758) * 7.0)); }))}; call(G.frac2_1869, undefined, t143730, uint32_t(1)); });
if (less(u_67771, get(q2_67749, NM(61), SITE(99100)), 1)) {
continue;
}
double v_67772 = (num(u_67771) / num(get(q2_67749, NM(61), SITE(99101))));
(void)(come_67762 = Value(({ Value t143735 = ({ const Value t143733[] = {Value(v_67772), Value(0.0), Value(0.15)}; call(G.ease_263, undefined, t143733, uint32_t(3)); }); (num(t143735) * (1.0 - num(({ const Value t143734[] = {Value(v_67772), Value(0.8), Value(1.0)}; call(G.ease_263, undefined, t143734, uint32_t(3)); })))); })));
(void)(up6_67763 = ({ double t143737 = ({ Value t143736 = get(q2_67749, NM(471), SITE(99102)); (num(t143736) * (0.35 + (0.65 * num(r_67764)))); }); (t143737 - ((equal(get(q2_67749, NM(57), SITE(99103)), TX(1727)) ? 0.3 : (0.8 * 4.9)) * v_67772)); }));
if ((up6_67763 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_67762 = ({ const Value t143738[] = {({ Value t143741 = ({ const Value t143739 = W9_67745; ({ const Value t143740[] = {Value(((-(num(X_67761) - num(get(K2_67732, NM(78), SITE(99104))))) * down5_67747))}; invoke(t143739, NM(3126), SITE(99105), t143740, uint32_t(1)); }); }); add(t143741, Value((0.3 * (num(die2_67758) - 0.5)))); }), get(q2_67749, NM(432), SITE(99106)), get(q2_67749, NM(431), SITE(99107))}; call(G.ease_263, undefined, t143738, uint32_t(3)); }));
if (less(come_67762, Value(0.05), 0)) {
continue;
}
(void)(up6_67763 = (0.05 + ({ double t143744 = ({ double t143743 = ((num(get(q2_67749, NM(471), SITE(99108))) * num(r_67764)) * num(r_67764)); (t143743 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t143742 = (num(time_67744) * num(add(Value(1.1), die2_67758))); add(Value(t143742), i_67752); }))))))); }); (t143744 * (0.4 + (0.6 * num(come_67762)))); })));
}
}
Value x_67765 = ({ const Value t143745[] = {X_67761, Value(z_67754)}; call(PX_67740, undefined, t143745, uint32_t(2)); }); Value y_67766 = ({ const Value t143746[] = {({ Value t143749 = ({ const Value t143747 = world_67742; ({ const Value t143748[] = {X_67761}; invoke(t143747, NM(42), SITE(99109), t143748, uint32_t(1)); }); }); add(t143749, Value(up6_67763)); }), Value(z_67754)}; call(PY_67741, undefined, t143746, uint32_t(2)); }); double a2_67767 = ({ double t143750 = Jmax(0.7, ((num(get(q2_67749, NM(198), SITE(99110))) * 3.2) * m3_67755)); (t143750 * num(come_67762)); });
if (!equal(get(q2_67749, NM(57), SITE(99111)), TX(99))) {
{
if (less(get(q2_67749, NM(198), SITE(99112)), Value(0.012), 0)) {
{
double t_67773 = Jmin(14.0, ((std::fabs((num(get(here3_67737, NM(302), SITE(99113))) - 0.0)) * 0.02) * m3_67755));
(void)({ const Value t143751 = c2_67734; ({ const Value t143752[] = {Value((num(x_67765) - t_67773)), Value((num(y_67766) - (0.5 * a2_67767))), Value((2.0 * t_67773)), Value(a2_67767)}; invoke(t143751, NM(245), SITE(99114), t143752, uint32_t(4)); }); });
}
} else {
(void)({ const Value t143753 = c2_67734; ({ const Value t143754[] = {Value((num(x_67765) - (a2_67767 * 0.5))), Value((num(y_67766) - (a2_67767 * 0.5))), Value(a2_67767), Value(a2_67767)}; invoke(t143753, NM(245), SITE(99115), t143754, uint32_t(4)); }); });
}
continue;
}
}
double o_67768 = ({ double t143756 = (num(time_67744) * (3.0 + (5.0 * num(({ const Value t143755[] = {Value(56.0), id_67753}; call(G.hash_264, undefined, t143755, uint32_t(2)); }))))); (t143756 + (num(i_67752) * 1.7)); }); double C7_67769 = (std::cos(o_67768) * a2_67767); double B13_67770 = (std::sin((o_67768 * 1.3)) * a2_67767);
(void)({ const Value t143757 = c2_67734; ({ const Value t143758[] = {Value((num(x_67765) - C7_67769)), Value((num(y_67766) - B13_67770))}; invoke(t143757, NM(187), SITE(99116), t143758, uint32_t(2)); }); });
(void)({ const Value t143759 = c2_67734; ({ const Value t143760[] = {add(x_67765, Value((B13_67770 * 0.4))), Value((num(y_67766) - (C7_67769 * 0.4)))}; invoke(t143759, NM(186), SITE(99117), t143760, uint32_t(2)); }); });
(void)({ const Value t143761 = c2_67734; ({ const Value t143762[] = {add(x_67765, Value(C7_67769)), add(y_67766, Value(B13_67770))}; invoke(t143761, NM(186), SITE(99118), t143762, uint32_t(2)); }); });
(void)({ const Value t143763 = c2_67734; ({ const Value t143764[] = {Value((num(x_67765) - (B13_67770 * 0.4))), add(y_67766, Value((C7_67769 * 0.4)))}; invoke(t143763, NM(186), SITE(99119), t143764, uint32_t(2)); }); });
(void)({ const Value t143765 = c2_67734; invoke(t143765, NM(185), SITE(99120), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t143770 = ({ const Value t143766[] = {({ const Value t143767 = L5_67736; ({ const Value t143768[] = {({ Value t143769 = get(q2_67749, NM(1352), SITE(99121)); element(t143769, k_67751); })}; invoke(t143767, NM(297), SITE(99122), t143768, uint32_t(1)); }); }), Value((equal(get(q2_67749, NM(57), SITE(99123)), TX(1726)) ? 0.45 : 0.9))}; call(css12_67735, undefined, t143766, uint32_t(2)); }); set(c2_67734, NM(27), t143770, SITE(99124)); t143770; });
(void)({ const Value t143771 = c2_67734; invoke(t143771, NM(182), SITE(99125), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 56795
Value w10782(const Call& c) { (void)c;   Box* s2_68158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_68158->v = Value(Jmod((num(s2_68158->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// h4 59478
Value f10946(Value v_68884) { Globals& G = *now_; 
return ({ const Value t146283 = element(G.HUE2_2096, v_68884); truthy(t146283) ? t146283 : get(G.HUE2_2096, NM(1410), SITE(100691)); });
}
// bike 60075
Value w10996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69173 = c[0]; Value d_69174 = c[1]; Value c2_69175 = c[2]; Value t146786 = c[3]; if (t146786.undef()) t146786 = Value(0.0); Value turn7_69176 = t146786; 
Value i0_69177 = lengthOf(get(self, NM(202), SITE(100963)), SITE(100964));
(void)({ const Value t146787 = self; ({ const Value t146788[] = {X_69173, d_69174}; invoke(t146787, NM(54), SITE(100965), t146788, uint32_t(2)); }); });
for (Walk t146789(listed({Value(0.0), Value(1.05)})); t146789.next();) { Value q2_69178 = t146789.now();
{
{ double i_69179 = 0.0;
for (; (i_69179 < 6.0); (i_69179 = (i_69179 + 1.0))) {
{
double a2_69180 = (((i_69179 / 6.0) * M_PI) * 2.0); double b_69181 = (a2_69180 + (M_PI / 3.0)); double r_69182 = 0.33;
(void)({ const Value t146791 = self; ({ const Value t146792[] = {add(add(X_69173, q2_69178), Value((std::cos(a2_69180) * r_69182))), Value((0.33 + (std::sin(a2_69180) * r_69182))), d_69174, add(add(X_69173, q2_69178), Value((std::cos(b_69181) * r_69182))), Value((0.33 + (std::sin(b_69181) * r_69182))), d_69174, Value(0.035), get(G.C2_2107, NM(939), SITE(100966))}; invoke(t146791, NM(778), SITE(100967), t146792, uint32_t(8)); }); });
}
} }
(void)({ const Value t146793 = self; ({ const Value t146794[] = {Value((num(add(X_69173, q2_69178)) - 0.3)), Value(0.32), d_69174, add(add(X_69173, q2_69178), Value(0.3)), Value(0.32), d_69174, Value(0.015), get(G.C2_2107, NM(1426), SITE(100968))}; invoke(t146793, NM(778), SITE(100969), t146794, uint32_t(8)); }); });
}
}
for (Walk t146795(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t146795.next();) { const Value t146796 = listOf(t146795.now()); Value a2_69183 = element(t146796, 0.0); Value b_69184 = element(t146796, 1.0); Value e_69185 = element(t146796, 2.0); Value f3_69186 = element(t146796, 3.0);
(void)({ const Value t146797 = self; ({ const Value t146798[] = {add(X_69173, a2_69183), b_69184, d_69174, add(X_69173, e_69185), f3_69186, d_69174, Value(0.035), c2_69175}; invoke(t146797, NM(778), SITE(100970), t146798, uint32_t(8)); }); });
}
(void)({ const Value t146799 = self; ({ const Value t146800[] = {add(X_69173, Value(0.18)), add(X_69173, Value(0.44)), Value(0.84), Value(0.9), d_69174, get(G.C2_2107, NM(224), SITE(100971))}; invoke(t146799, NM(367), SITE(100972), t146800, uint32_t(6)); }); });
(void)({ const Value t146801 = self; ({ const Value t146802[] = {add(X_69173, Value(0.8)), add(X_69173, Value(0.98)), Value(0.94), Value(0.98), d_69174, get(G.C2_2107, NM(1426), SITE(100973))}; invoke(t146801, NM(367), SITE(100974), t146802, uint32_t(6)); }); });
if (truthy(turn7_69176)) {
(void)({ const Value t146803 = self; ({ const Value t146804[] = {i0_69177, X_69173, d_69174, turn7_69176}; invoke(t146803, NM(391), SITE(100975), t146804, uint32_t(4)); }); });
}
return undefined;
}
// ladder 60341
Value w11015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69367 = c[0]; Value d_69368 = c[1]; Value h4_69369 = c[2]; Value t147217 = c[3]; if (t147217.undef()) t147217 = add(d_69368, Value(0.7)); Value D10_69370 = t147217; 
for (Walk t147218(listed({Value(0.0), Value(0.42)})); t147218.next();) { Value e_69371 = t147218.now();
(void)({ const Value t147219 = self; ({ const Value t147220[] = {add(X_69367, e_69371), Value(0.0), d_69368, add(add(X_69367, e_69371), Value(0.12)), h4_69369, D10_69370, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t147219, NM(778), SITE(101141), t147220, uint32_t(8)); }); });
}
{ double i_69372 = 1.0;
for (; ({ double t147222 = i_69372; (t147222 < (num(h4_69369) / 0.32)); }); (i_69372 = (i_69372 + 1.0))) {
{
double u_69373 = ((i_69372 * 0.32) / num(h4_69369));
(void)({ const Value t147223 = self; ({ const Value t147224[] = {add(X_69367, Value((u_69373 * 0.12))), Value((i_69372 * 0.32)), Value((num(add(d_69368, Value(((num(D10_69370) - num(d_69368)) * u_69373)))) - 0.02)), add(add(X_69367, Value(0.42)), Value((u_69373 * 0.12))), Value((i_69372 * 0.32)), Value((num(add(d_69368, Value(((num(D10_69370) - num(d_69368)) * u_69373)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t147223, NM(778), SITE(101142), t147224, uint32_t(8)); }); });
}
} }
return undefined;
}
// tractor 60368
Value w11018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69385 = c[0]; Value d_69386 = c[1]; Value c2_69387 = c[2]; 
(void)({ const Value t147254 = self; ({ const Value t147255[] = {X_69385, d_69386}; invoke(t147254, NM(54), SITE(101156), t147255, uint32_t(2)); }); });
Value D10_69388 = add(d_69386, Value(1.6));
(void)({ const Value t147256 = self; ({ const Value t147257[] = {add(X_69385, Value(1.1)), add(X_69385, Value(2.9)), add(d_69386, Value(0.5)), Value((num(D10_69388) - 0.5)), Value(0.75), Value(1.35), c2_69387}; invoke(t147256, NM(113), SITE(101157), t147257, uint32_t(7)); }); });
(void)({ const Value t147258 = self; ({ const Value t147259[] = {add(X_69385, Value(2.9)), add(X_69385, Value(2.95)), Value(0.8), Value(1.3), add(d_69386, Value(0.5)), get(G.C2_2107, NM(1426), SITE(101158))}; invoke(t147258, NM(367), SITE(101159), t147259, uint32_t(6)); }); });
(void)({ const Value t147260 = self; ({ const Value t147261[] = {add(X_69385, Value(2.3)), add(d_69386, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_2107, NM(224), SITE(101160))}; invoke(t147260, NM(498), SITE(101161), t147261, uint32_t(6)); }); });
(void)({ const Value t147262 = self; ({ const Value t147263[] = {add(X_69385, Value(0.1)), add(X_69385, Value(1.1)), add(d_69386, Value(0.35)), Value((num(D10_69388) - 0.35)), Value(0.8), Value(1.0), ({ const Value t147264[] = {c2_69387, Value(0.8)}; call(G.dim_2106, undefined, t147264, uint32_t(2)); })}; invoke(t147262, NM(113), SITE(101162), t147263, uint32_t(7)); }); });
(void)({ const Value t147265 = self; ({ const Value t147266[] = {add(X_69385, Value(0.3)), add(X_69385, Value(0.75)), add(d_69386, Value(0.6)), Value((num(D10_69388) - 0.6)), Value(1.0), Value(1.3), get(G.C2_2107, NM(224), SITE(101163))}; invoke(t147265, NM(113), SITE(101164), t147266, uint32_t(7)); }); });
(void)({ const Value t147267 = self; ({ const Value t147268[] = {add(X_69385, Value(1.1)), Value(1.35), add(d_69386, Value(0.8)), add(X_69385, Value(0.85)), Value(1.65), add(d_69386, Value(0.8)), Value(0.05), get(G.C2_2107, NM(224), SITE(101165))}; invoke(t147267, NM(778), SITE(101166), t147268, uint32_t(8)); }); });
(void)({ const Value t147269 = self; ({ const Value t147270[] = {add(X_69385, Value(0.5)), Value(0.78), Value(0.78), d_69386, get(G.C2_2107, NM(939), SITE(101167))}; invoke(t147269, NM(262), SITE(101168), t147270, uint32_t(5)); }); });
(void)({ const Value t147271 = self; ({ const Value t147272[] = {add(X_69385, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_69386) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t147271, NM(262), SITE(101169), t147272, uint32_t(5)); }); });
(void)({ const Value t147273 = self; ({ const Value t147274[] = {add(X_69385, Value(2.6)), Value(0.42), Value(0.42), add(d_69386, Value(0.1)), get(G.C2_2107, NM(939), SITE(101170))}; invoke(t147273, NM(262), SITE(101171), t147274, uint32_t(5)); }); });
(void)({ const Value t147275 = self; ({ const Value t147276[] = {add(X_69385, Value(2.6)), Value(0.42), Value(0.22), add(d_69386, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t147275, NM(262), SITE(101172), t147276, uint32_t(5)); }); });
(void)({ const Value t147277 = self; ({ const Value t147278[] = {Value((num(X_69385) - 0.05)), add(X_69385, Value(1.05)), Value((num(d_69386) - 0.02)), add(d_69386, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t147279[] = {c2_69387, Value(0.92)}; call(G.dim_2106, undefined, t147279, uint32_t(2)); })}; invoke(t147277, NM(113), SITE(101173), t147278, uint32_t(7)); }); });
return undefined;
}
// joshua 62807
Value w11167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70340 = c[0]; 
Value m3_70341 = Value(array());
(void)f11168(0.0, 0.0, ((num(({ const Value t149770[] = {s2_70340, Value(1.0)}; call(G.hash_264, undefined, t149770, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_70341, s2_70340);
return ({ const Value t149771 = global(NM(51), SITE(102496)); ({ const Value t149772[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(558), {m3_70341})}; invoke(t149771, NM(470), SITE(102497), t149772, uint32_t(2)); }); });
}
// liftstation 68321
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70935 = c[0]; Value i_70936 = c[1]; Value T6_70937 = c[2]; 
double dir_70938 = (less(({ const Value t151321 = T6_70937; ({ const Value t151322[] = {Value(1.0)}; invoke(t151321, NM(158), SITE(103359), t151322, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_70939 = f139(K2_70935, T6_70937, made(SHAPE(1424), {Value(1.0), Value(dir_70938)})); const Value t151323 = K2_70935; needObject(t151323); Value c2_70940 = get(t151323, NM(160), SITE(103360)); Value css12_70941 = get(t151323, NM(263), SITE(103361));
Value s0_70942 = ({ Value t151328 = get(i_70936, NM(78), SITE(103362)); add(t151328, Value(({ double t151327 = ({ Value t151326 = get(T6_70937, NM(114), SITE(103363)); (num(t151326) - num(({ const Value t151324 = K2_70935; ({ const Value t151325[] = {get(i_70936, NM(78), SITE(103364)), get(i_70936, NM(139), SITE(103365))}; invoke(t151324, NM(323), SITE(103366), t151325, uint32_t(2)); }); }))); }); (t151327 / num(get(T6_70937, NM(265), SITE(103367)))); }))); }); double z1_70943 = Jmax(1200.0, (num(get(i_70936, NM(139), SITE(103368))) * 5.0)); double N9_70945 = 8.0; Value M7_70946 = ({ const Value t151329 = global(NM(175), SITE(103369)); ({ const Value t151330[] = {made(SHAPE(12), {Value((N9_70945 + 1.0))}), Value(function(w11252, "", 2, {Value(N9_70945), i_70936, Value(z1_70943), K2_70935, s0_70942, Value(dir_70938)}, 2))}; invoke(t151329, NM(131), SITE(103370), t151330, uint32_t(2)); }); });
double top3_70947 = 1000000000.0;
for (Walk t151331(M7_70946); t151331.next();) { Value q2_70956 = t151331.now();
{
(void)(top3_70947 = ({ double t151332 = top3_70947; Jmin(t151332, num(get(q2_70956, NM(8), SITE(103371)))); }));
(void)({ const double t151333 = top3_70947; set(q2_70956, NM(209), Value(t151333), SITE(103372)); t151333; });
(void)({ const double t151334 = (equal(q2_70956, element(M7_70946, 0.0)) ? 9.8 : 13.0); set(q2_70956, NM(203), Value(t151334), SITE(103373)); t151334; });
(void)({ const double t151335 = (equal(q2_70956, element(M7_70946, 0.0)) ? 1.4 : 2.6); set(q2_70956, NM(4), Value(t151335), SITE(103374)); t151335; });
}
}

{
Value q2_70964 = element(M7_70946, N9_70945); double w_70965 = (9.0 * num(get(q2_70964, NM(265), SITE(103375)))); double h4_70966 = (5.0 * num(get(q2_70964, NM(265), SITE(103376))));
(void)({ const Value t151338 = ({ const Value t151336 = T6_70937; ({ const Value t151337[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t151336, NM(270), SITE(103377), t151337, uint32_t(1)); }); }); set(c2_70940, NM(27), t151338, SITE(103378)); t151338; });
(void)({ const Value t151339 = c2_70940; ({ const Value t151340[] = {Value((num(get(q2_70964, NM(7), SITE(103379))) - w_70965)), Value((num(get(q2_70964, NM(209), SITE(103380))) - h4_70966)), Value((2.0 * w_70965)), Value(h4_70966)}; invoke(t151339, NM(46), SITE(103381), t151340, uint32_t(4)); }); });
(void)({ const Value t151343 = ({ const Value t151341 = T6_70937; ({ const Value t151342[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t151341, NM(270), SITE(103382), t151342, uint32_t(1)); }); }); set(c2_70940, NM(27), t151343, SITE(103383)); t151343; });
(void)({ const Value t151344 = c2_70940; ({ const Value t151345[] = {Value((num(get(q2_70964, NM(7), SITE(103384))) - (w_70965 * 1.1))), Value((num(get(q2_70964, NM(209), SITE(103385))) - (h4_70966 * 1.5))), Value((2.2 * w_70965)), Value((h4_70966 * 0.55))}; invoke(t151344, NM(46), SITE(103386), t151345, uint32_t(4)); }); });
}
{ double e_70967 = (N9_70945 - 1.0);
for (; (e_70967 >= 0.0); (e_70967 = (e_70967 - 1.0))) {
{
Value q2_70968 = element(M7_70946, (e_70967 + 1.0));
if (((e_70967 + 1.0) < N9_70945)) {
{
(void)({ const Value t151347 = f11253(q2_70968, css12_70941, K2_70935); set(c2_70940, NM(179), t151347, SITE(103387)); t151347; });
(void)({ const double t151348 = Jmax(0.8, (0.55 * num(get(q2_70968, NM(265), SITE(103388))))); set(c2_70940, NM(183), Value(t151348), SITE(103389)); t151348; });
(void)({ const Value t151349 = c2_70940; invoke(t151349, NM(180), SITE(103390), nullptr, uint32_t(0)); });
(void)({ const Value t151350 = c2_70940; ({ const Value t151351[] = {get(q2_70968, NM(7), SITE(103391)), get(q2_70968, NM(209), SITE(103392))}; invoke(t151350, NM(187), SITE(103393), t151351, uint32_t(2)); }); });
(void)({ const Value t151352 = c2_70940; ({ const Value t151353[] = {get(q2_70968, NM(7), SITE(103394)), Value(({ Value t151355 = get(q2_70968, NM(8), SITE(103395)); (num(t151355) - ({ Value t151354 = get(q2_70968, NM(203), SITE(103396)); (num(t151354) * num(get(q2_70968, NM(265), SITE(103397)))); })); }))}; invoke(t151352, NM(186), SITE(103398), t151353, uint32_t(2)); }); });
(void)({ const Value t151356 = c2_70940; ({ const Value t151357[] = {Value(({ Value t151359 = get(q2_70968, NM(7), SITE(103399)); (num(t151359) - ({ Value t151358 = get(q2_70968, NM(4), SITE(103400)); (num(t151358) * num(get(q2_70968, NM(265), SITE(103401)))); })); })), Value(({ Value t151361 = get(q2_70968, NM(8), SITE(103402)); (num(t151361) - ({ Value t151360 = get(q2_70968, NM(203), SITE(103403)); (num(t151360) * num(get(q2_70968, NM(265), SITE(103404)))); })); }))}; invoke(t151356, NM(187), SITE(103405), t151357, uint32_t(2)); }); });
(void)({ const Value t151362 = c2_70940; ({ const Value t151363[] = {({ Value t151365 = get(q2_70968, NM(7), SITE(103406)); add(t151365, Value(({ Value t151364 = get(q2_70968, NM(4), SITE(103407)); (num(t151364) * num(get(q2_70968, NM(265), SITE(103408)))); }))); }), Value(({ Value t151367 = get(q2_70968, NM(8), SITE(103409)); (num(t151367) - ({ Value t151366 = get(q2_70968, NM(203), SITE(103410)); (num(t151366) * num(get(q2_70968, NM(265), SITE(103411)))); })); }))}; invoke(t151362, NM(186), SITE(103412), t151363, uint32_t(2)); }); });
(void)({ const Value t151368 = c2_70940; invoke(t151368, NM(184), SITE(103413), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151369 = f11253(element(M7_70946, e_70967), css12_70941, K2_70935); set(c2_70940, NM(179), t151369, SITE(103414)); t151369; });
(void)({ const double t151370 = Jmax(0.6, (0.1 * num(get(element(M7_70946, e_70967), NM(265), SITE(103415))))); set(c2_70940, NM(183), Value(t151370), SITE(103416)); t151370; });
(void)({ const Value t151371 = c2_70940; invoke(t151371, NM(180), SITE(103417), nullptr, uint32_t(0)); });
for (Walk t151372(listed({Value((-1.0)), Value(1.0)})); t151372.next();) { Value o_70969 = t151372.now();
{ double g_70970 = 0.0;
for (; (g_70970 <= 8.0); (g_70970 = (g_70970 + 1.0))) {
(void)({ const Value t151374 = c2_70940; const Value t151375 = element(t151374, (truthy(g_70970) ? TX(116) : TX(117))); ({ Arr* t151376 = array(1); spread(t151376, ({ double t151377 = e_70967; f11254(t151377, (g_70970 / 8.0), o_70969, M7_70946); })); const Value t151376r = call(t151375, t151374, t151376->a, uint32_t(t151376->n)); keep(t151376); t151376r; }); });
} }
}
(void)({ const Value t151378 = c2_70940; invoke(t151378, NM(184), SITE(103418), nullptr, uint32_t(0)); });
if ((less(get(K2_70935, NM(133), SITE(103419)), Value(8.0), 1) && less(get(K2_70935, NM(133), SITE(103420)), Value(22.0), 0))) {
for (Walk t151379(listed({Value((-1.0)), Value(1.0)})); t151379.next();) { Value o_70971 = t151379.now();
{ double j_70972 = 1.0;
for (; (j_70972 >= 0.0); (j_70972 = (j_70972 - 1.0))) {
{
double v_70973 = Jmod((Jmod(({ double t151381 = ((num(o_70971) * num(get(K2_70935, NM(154), SITE(103421)))) / 14.0); (t151381 + (j_70972 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t151382 = listOf(f11254(e_70967, v_70973, o_70971, M7_70946)); Value x_70974 = element(t151382, 0.0); Value y_70975 = element(t151382, 1.0); Value m3_70976 = ({ const Value t151383[] = {get(element(M7_70946, e_70967), NM(265), SITE(103422)), get(element(M7_70946, (e_70967 + 1.0)), NM(265), SITE(103423)), Value(v_70973)}; call(G.mix3_261, undefined, t151383, uint32_t(3)); });
if (less(m3_70976, Value(0.12), 0)) {
continue;
}
(void)({ const Value t151384 = get(P15_70939, NM(269), SITE(103424)); set(c2_70940, NM(179), t151384, SITE(103425)); t151384; });
(void)({ const double t151385 = Jmax(0.6, (0.1 * num(m3_70976))); set(c2_70940, NM(183), Value(t151385), SITE(103426)); t151385; });
(void)({ const Value t151386 = c2_70940; invoke(t151386, NM(180), SITE(103427), nullptr, uint32_t(0)); });
(void)({ const Value t151387 = c2_70940; ({ const Value t151388[] = {x_70974, y_70975}; invoke(t151387, NM(187), SITE(103428), t151388, uint32_t(2)); }); });
(void)({ const Value t151389 = c2_70940; ({ const Value t151390[] = {x_70974, add(y_70975, Value((1.5 * num(m3_70976))))}; invoke(t151389, NM(186), SITE(103429), t151390, uint32_t(2)); }); });
(void)({ const Value t151391 = c2_70940; invoke(t151391, NM(184), SITE(103430), nullptr, uint32_t(0)); });
(void)({ const Value t151394 = ({ const Value t151392 = T6_70937; ({ const Value t151393[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t151392, NM(270), SITE(103431), t151393, uint32_t(1)); }); }); set(c2_70940, NM(27), t151394, SITE(103432)); t151394; });
(void)({ const Value t151395 = c2_70940; ({ const Value t151396[] = {Value((num(x_70974) - (1.1 * num(m3_70976)))), add(y_70975, Value((1.5 * num(m3_70976)))), Value((2.2 * num(m3_70976))), Value((2.3 * num(m3_70976)))}; invoke(t151395, NM(46), SITE(103433), t151396, uint32_t(4)); }); });
(void)({ const Value t151404 = ({ const Value t151397[] = {({ const Value t151398 = K2_70935; ({ const Value t151399[] = {({ const Value t151400 = get(K2_70935, NM(192), SITE(103434)); ({ const Value t151401[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t151400, NM(297), SITE(103435), t151401, uint32_t(1)); }); }), G.WARM4_466, Value((0.8 * num(({ const Value t151402 = get(K2_70935, NM(192), SITE(103436)); ({ const Value t151403[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t151402, NM(132), SITE(103437), t151403, uint32_t(4)); }); }))))}; invoke(t151398, NM(264), SITE(103438), t151399, uint32_t(3)); }); })}; call(css12_70941, undefined, t151397, uint32_t(1)); }); set(c2_70940, NM(27), t151404, SITE(103439)); t151404; });
(void)({ const Value t151405 = c2_70940; ({ const Value t151406[] = {Value((num(x_70974) - (0.9 * num(m3_70976)))), add(y_70975, Value((1.8 * num(m3_70976)))), Value((1.8 * num(m3_70976))), Value((0.9 * num(m3_70976)))}; invoke(t151405, NM(46), SITE(103440), t151406, uint32_t(4)); }); });
if (less(m3_70976, Value(1.2), 1)) {
{
(void)({ const Value t151407 = get(T6_70937, NM(49), SITE(103441)); set(c2_70940, NM(179), t151407, SITE(103442)); t151407; });
(void)({ const double t151408 = 0.7; set(c2_70940, NM(183), Value(t151408), SITE(103443)); t151408; });
(void)({ const Value t151409 = c2_70940; ({ const Value t151410[] = {Value((num(x_70974) - (1.1 * num(m3_70976)))), add(y_70975, Value((1.5 * num(m3_70976)))), Value((2.2 * num(m3_70976))), Value((2.3 * num(m3_70976)))}; invoke(t151409, NM(389), SITE(103444), t151410, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t151411 = P15_70939; ({ const Value t151412[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t151411, NM(275), SITE(103445), t151412, uint32_t(2)); }); });
(void)({ const Value t151413 = P15_70939; ({ const Value t151414[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t151415 = K2_70935; ({ const Value t151416[] = {({ const Value t151417 = K2_70935; ({ const Value t151418[] = {({ const Value t151419 = get(K2_70935, NM(192), SITE(103446)); ({ const Value t151420[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t151419, NM(297), SITE(103447), t151420, uint32_t(1)); }); }), G.WARM4_466, Value((0.5 * num(({ const Value t151421 = get(K2_70935, NM(192), SITE(103448)); ({ const Value t151422[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t151421, NM(132), SITE(103449), t151422, uint32_t(4)); }); }))))}; invoke(t151417, NM(264), SITE(103450), t151418, uint32_t(3)); }); })}; invoke(t151415, NM(263), SITE(103451), t151416, uint32_t(1)); }); })}; invoke(t151413, NM(275), SITE(103452), t151414, uint32_t(2)); }); });
(void)({ const Value t151423 = P15_70939; ({ const Value t151424[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_70936, NM(137), SITE(103453)), made(SHAPE(497), {Value(1.0), Value(0.9)})}; invoke(t151423, NM(284), SITE(103454), t151424, uint32_t(10)); }); });
(void)({ const Value t151425 = P15_70939; ({ const Value t151426[] = {TX(7645), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t151425, NM(39), SITE(103455), t151426, uint32_t(5)); }); });
return undefined;
}
// sign2 69135
Value w11358(const Call& c) { (void)c;     Value K2_71459 = c[0]; Value P15_71460 = c[1]; Value t_71461 = c[2]; Value w_71462 = c[3]; Value b_71463 = c[4]; Value t152559 = c[5]; if (t152559.undef()) t152559 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_71464 = t152559; 
const Value t152560 = K2_71459; needObject(t152560); Value c2_71465 = get(t152560, NM(160), SITE(104151));
(void)({ const Value t152563 = ({ const Value t152561 = K2_71459; ({ const Value t152562[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_71460, NM(265), SITE(104152))))))), Value(700.0)}; invoke(t152561, NM(312), SITE(104153), t152562, uint32_t(2)); }); }); set(c2_71465, NM(26), t152563, SITE(104154)); t152563; });
Value W9_71466 = add(get(({ const Value t152564 = c2_71465; ({ const Value t152565[] = {t_71461}; invoke(t152564, NM(28), SITE(104155), t152565, uint32_t(1)); }); }), NM(29), SITE(104156)), Value(6.0));
if (less(W9_71466, Value((num(w_71462) * num(get(P15_71460, NM(265), SITE(104157))))), 1)) {
return undefined;
}
(void)({ const Value t152566 = P15_71460; ({ const Value t152567[] = {Value(({ double t152568 = (num(w_71462) / 2.0); (t152568 - ((num(W9_71466) / num(get(P15_71460, NM(265), SITE(104158)))) / 2.0)); })), b_71463, Value((num(W9_71466) / num(get(P15_71460, NM(265), SITE(104159))))), Value(Jmax(0.95, (9.0 / num(get(P15_71460, NM(265), SITE(104160)))))), q2_71464, Value(false)}; invoke(t152566, NM(113), SITE(104161), t152567, uint32_t(6)); }); });
(void)({ const Value t152572 = ({ const Value t152569 = K2_71459; ({ const Value t152570[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t152571 = (0.55 + (0.4 * num(get(get(K2_71459, NM(192), SITE(104162)), NM(293), SITE(104163))))); (t152571 + (0.3 * num(get(get(K2_71459, NM(192), SITE(104164)), NM(224), SITE(104165))))); }))}; invoke(t152569, NM(263), SITE(104166), t152570, uint32_t(2)); }); }); set(c2_71465, NM(27), t152572, SITE(104167)); t152572; });
(void)({ const Value t152573 = TX(11); set(c2_71465, NM(31), t152573, SITE(104168)); t152573; });
(void)({ const Value t152574 = c2_71465; ({ const Value t152575[] = {t_71461, ({ const Value t152576 = P15_71460; ({ const Value t152577[] = {Value((num(w_71462) / 2.0))}; invoke(t152576, NM(114), SITE(104169), t152577, uint32_t(1)); }); }), ({ const Value t152578 = P15_71460; ({ const Value t152579[] = {add(b_71463, Value(0.16))}; invoke(t152578, NM(271), SITE(104170), t152579, uint32_t(1)); }); })}; invoke(t152574, NM(33), SITE(104171), t152575, uint32_t(3)); }); });
(void)({ const Value t152580 = TX(13); set(c2_71465, NM(31), t152580, SITE(104172)); t152580; });
return undefined;
}
// function 69506
Value w11391(const Call& c) { Globals& G = *now_; (void)c;     Value e_71558 = c[0]; 
return ({ const Value t152714 = ({ const Value t152713[] = {e_71558}; call(G.open3_2309, undefined, t152713, uint32_t(1)); }); !truthy(t152714) ? t152714 : Value(less(get(get(e_71558, NM(151), SITE(104287)), NM(42), SITE(104288)), Value(1450.0), 1)); });
}
// pronghorn 71732
Value w11596(const Call& c) { (void)c;     Value K2_72590 = c[0]; Value q2_72591 = c[1]; Value T6_72592 = c[2]; 
(void)({ const Value t155482 = K2_72590; ({ const Value t155483[] = {q2_72591, TX(7869), made(SHAPE(1385), {Value(double(i32((3.0 + (num(({ const Value t155484 = T6_72592; ({ const Value t155485[] = {Value(1.0)}; invoke(t155484, NM(158), SITE(105975), t155485, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7870), TX(7871)}), listed({TX(7872), TX(7873)})})})}; invoke(t155482, NM(1557), SITE(105976), t155483, uint32_t(3)); }); });
return undefined;
}
// edge5 73678
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73227 = c[0]; Value X_73228 = c[1]; 
Value q2_73229 = ({ Value t156773 = ({ const Value t156771[] = {sd_73227, Value(1961.0), Value((num(X_73228) / 760.0))}; call(G.noise_265, undefined, t156771, uint32_t(3)); }); add(t156773, Value((0.35 * num(({ const Value t156772[] = {sd_73227, Value(1962.0), Value((num(X_73228) / 190.0))}; call(G.noise_265, undefined, t156772, uint32_t(3)); }))))); });
return Value((less(q2_73229, Value((-0.34)), 1) ? 56.0 : ({ double t156776 = (56.0 + (290.0 * num(({ const Value t156774[] = {Value(((-0.34) - num(q2_73229))), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t156774, uint32_t(3)); })))); (t156776 + (14.0 * num(({ const Value t156775[] = {sd_73227, Value(1963.0), Value((num(X_73228) / 60.0))}; call(G.noise_265, undefined, t156775, uint32_t(3)); })))); })));
}
// day5 73908
Value w11759(const Call& c) { (void)c;     Value e_73263 = c[0]; 
return Value(less(get(e_73263, NM(224), SITE(106785)), Value(0.6), 0));
}
// hidden 74138
Value w11782(const Call& c) { (void)c;     Value K2_73338 = c[0]; Value X_73339 = c[1]; Value z_73340 = c[2]; Value H6_73341 = c[3]; 
Value eye5_73342 = (truthy(({ Value t156909 = ({ const Value t156905 = K2_73338; ({ const Value t156906[] = {Value(0.0), Value(100.0)}; invoke(t156905, NM(324), SITE(106838), t156906, uint32_t(2)); }); }); (num(t156909) - num(({ const Value t156907 = K2_73338; ({ const Value t156908[] = {Value(1.0), Value(100.0)}; invoke(t156907, NM(324), SITE(106839), t156908, uint32_t(2)); }); }))); })) ? ({ Value t156904 = ({ const Value t156891 = get(K2_73338, NM(150), SITE(106829)); ({ const Value t156892[] = {X_73339}; invoke(t156891, NM(42), SITE(106830), t156892, uint32_t(1)); }); }); add(t156904, Value(({ double t156903 = ({ Value t156897 = get(K2_73338, NM(814), SITE(106831)); (num(t156897) - num(({ const Value t156893 = K2_73338; ({ const Value t156894[] = {({ const Value t156895 = get(K2_73338, NM(150), SITE(106832)); ({ const Value t156896[] = {get(K2_73338, NM(78), SITE(106833))}; invoke(t156895, NM(42), SITE(106834), t156896, uint32_t(1)); }); }), Value(100.0)}; invoke(t156893, NM(324), SITE(106835), t156894, uint32_t(2)); }); }))); }); (t156903 / ({ Value t156902 = ({ const Value t156898 = K2_73338; ({ const Value t156899[] = {Value(1.0), Value(100.0)}; invoke(t156898, NM(324), SITE(106836), t156899, uint32_t(2)); }); }); (num(t156902) - num(({ const Value t156900 = K2_73338; ({ const Value t156901[] = {Value(0.0), Value(100.0)}; invoke(t156900, NM(324), SITE(106837), t156901, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_73343 = 0.0;
{ double e_73344 = 56.0;
for (; ({ double t156911 = e_73344; (t156911 < (num(z_73340) - 20.0)); }); (void)(e_73344 = (e_73344 * 1.12))) {
{
double r_73345 = ({ Value t156913 = ({ double t156912 = e_73344; add(Value(t156912), get(K2_73338, NM(314), SITE(106840))); }); (num(t156913) / num(add(z_73340, get(K2_73338, NM(314), SITE(106841))))); });
(void)(up6_73343 = ({ double t156916 = up6_73343; Jmax(t156916, (num(add(Value(((num(({ const Value t156914 = get(K2_73338, NM(79), SITE(106842)); ({ const Value t156915[] = {X_73339, Value(e_73344)}; invoke(t156914, NM(54), SITE(106843), t156915, uint32_t(2)); }); })) - num(eye5_73342)) / r_73345)), eye5_73342)) - num(H6_73341))); }));
}
} }
return Value(up6_73343);
}
// function 74936
Value w11859(const Call& c) { (void)c;   const Value a2_73853 = c.fn->held_()[0]; const Value b_73854 = c.fn->held_()[1]; const Value w_73855 = c.fn->held_()[2];  Value __73856 = c[0]; Value e_73857 = c[1]; 
return listed({listed({a2_73853, ({ Value t158351 = add(b_73854, Value(0.5)); add(t158351, Value((num(e_73857) * 0.55))); })}), listed({add(a2_73853, w_73855), ({ Value t158352 = add(b_73854, Value(0.5)); add(t158352, Value((num(e_73857) * 0.55))); })})});
}
// function 75402
Value w11901(const Call& c) { (void)c;     Value e_74141 = c[0]; 
return listed({listed({Value((1.0 + (num(e_74141) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_74141) * 0.8))), Value(2.4)})});
}
// fire 75708
Value w11946(const Call& c) { (void)c;     Value K2_74375 = c[0]; Value P15_74376 = c[1]; Value a2_74377 = c[2]; Value b_74378 = c[3]; Value t159715 = c[4]; if (t159715.undef()) t159715 = Value(1.0); Value k_74379 = t159715; 
(void)({ const Value t159716 = P15_74376; ({ const Value t159717[] = {listed({listed({listed({Value((num(a2_74377) - (0.5 * num(k_74379)))), b_74378}), listed({add(a2_74377, Value((0.5 * num(k_74379)))), add(b_74378, Value((0.2 * num(k_74379))))})}), listed({listed({add(a2_74377, Value((0.5 * num(k_74379)))), b_74378}), listed({Value((num(a2_74377) - (0.5 * num(k_74379)))), add(b_74378, Value((0.2 * num(k_74379))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t159716, NM(276), SITE(108541), t159717, uint32_t(3)); }); });
if (less(get(get(K2_74375, NM(151), SITE(108542)), NM(134), SITE(108543)), Value(0.4), 1)) {
return undefined;
}
double f3_74380 = (num(get(K2_74375, NM(154), SITE(108544))) * 7.0);
(void)({ const Value t159718 = P15_74376; ({ const Value t159719[] = {a2_74377, add(b_74378, Value(0.5)), Value((4.5 * num(k_74379))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K2_74375, NM(192), SITE(108545)), NM(224), SITE(108546)))))) * (1.0 + (0.1 * std::sin(f3_74380)))))}; invoke(t159718, NM(289), SITE(108547), t159719, uint32_t(5)); }); });
(void)({ const Value t159720 = P15_74376; ({ const Value t159721[] = {listed({listed({Value((num(a2_74377) - (0.36 * num(k_74379)))), add(b_74378, Value(0.1))}), listed({Value((num(a2_74377) - (0.18 * num(k_74379)))), add(b_74378, Value(((0.7 + (0.1 * std::sin(f3_74380))) * num(k_74379))))}), listed({a2_74377, add(b_74378, Value(((0.45 + (0.1 * std::sin((f3_74380 * 1.3)))) * num(k_74379))))}), listed({add(a2_74377, Value((0.12 * num(k_74379)))), add(b_74378, Value(((0.95 + (0.14 * std::sin((f3_74380 * 0.8)))) * num(k_74379))))}), listed({add(a2_74377, Value((0.36 * num(k_74379)))), add(b_74378, Value(0.1))})}), ({ const Value t159722 = K2_74375; ({ const Value t159723[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t159722, NM(263), SITE(108548), t159723, uint32_t(2)); }); }), Value(false)}; invoke(t159720, NM(275), SITE(108549), t159721, uint32_t(3)); }); });
(void)({ const Value t159724 = P15_74376; ({ const Value t159725[] = {a2_74377, add(b_74378, Value((1.1 * num(k_74379)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t159724, NM(290), SITE(108550), t159725, uint32_t(7)); }); });
return undefined;
}
// planepole 76458
Value w12028(const Call& c) { (void)c;     Value K2_74816 = c[0]; Value q2_74817 = c[1]; Value T6_74818 = c[2]; 
Value P15_74819 = f139(K2_74816, T6_74818, made(SHAPE(260), {Value((less(({ const Value t160818 = T6_74818; ({ const Value t160819[] = {Value(1.0)}; invoke(t160818, NM(158), SITE(109227), t160819, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t160820 = P15_74819; ({ const Value t160821[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t160820, NM(113), SITE(109228), t160821, uint32_t(5)); }); });
(void)({ const Value t160822 = P15_74819; ({ const Value t160823[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t160822, NM(275), SITE(109229), t160823, uint32_t(2)); }); });

(void)({ const Value t160824 = P15_74819; ({ const Value t160825[] = {f12029(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t160824, NM(275), SITE(109230), t160825, uint32_t(2)); }); });
(void)({ const Value t160826 = P15_74819; ({ const Value t160827[] = {f12029(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t160826, NM(275), SITE(109231), t160827, uint32_t(2)); }); });
(void)({ const Value t160828 = P15_74819; ({ const Value t160829[] = {f12029(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t160828, NM(275), SITE(109232), t160829, uint32_t(3)); }); });
(void)({ const Value t160830 = P15_74819; ({ const Value t160831[] = {f12029(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t160830, NM(275), SITE(109233), t160831, uint32_t(3)); }); });
(void)({ const Value t160832 = P15_74819; ({ Arr* t160833 = array(4); spread(t160833, element(f12029(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t160833->push(Value(0.32)); t160833->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t160833->push(Value(false)); const Value t160833r = invoke(t160832, NM(262), SITE(109234), t160833->a, uint32_t(t160833->n)); keep(t160833); t160833r; }); });
return undefined;
}
// convoy 76494
Value w12033(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74839 = c[0]; Value q2_74840 = c[1]; Value T6_74841 = c[2]; 
Value g_74842 = ({ const Value t160869[] = {K2_74839, Value(360.0), Value(11.0), ({ const Value t160870 = T6_74841; ({ const Value t160871[] = {Value(1.0)}; invoke(t160870, NM(158), SITE(109252), t160871, uint32_t(1)); }); }), Value((less(({ const Value t160872 = T6_74841; ({ const Value t160873[] = {Value(2.0)}; invoke(t160872, NM(158), SITE(109253), t160873, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_472, undefined, t160869, uint32_t(5)); }); double d_74843 = (less(({ const Value t160874 = T6_74841; ({ const Value t160875[] = {Value(2.0)}; invoke(t160874, NM(158), SITE(109254), t160875, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_74844 = 0.0;
for (; (e_74844 < 4.0); (e_74844 = (e_74844 + 1.0))) {
(void)({ const Value t160877 = K2_74839; ({ const Value t160878[] = {made(SHAPE(467), {(truthy(Jmod(e_74844, 3.0)) ? TX(8258) : TX(1639)), Value(({ Value t160879 = add(get(q2_74840, NM(78), SITE(109255)), g_74842); (num(t160879) - ((d_74843 * e_74844) * 22.0)); })), Value(d_74843), Value(11.0), Value((truthy(Jmod(e_74844, 3.0)) ? 7.0 : 5.4)), TX(8259), Value((num(g_74842) * d_74843))}), get(q2_74840, NM(139), SITE(109256)), Value(function(w12034, "", 1, {K2_74839, q2_74840}, 2))}; invoke(t160877, NM(1583), SITE(109257), t160878, uint32_t(3)); }); });
} }
if (less(get(get(K2_74839, NM(151), SITE(109258)), NM(529), SITE(109259)), Value(0.3), 0)) {
(void)({ const Value t160880 = K2_74839; ({ const Value t160881[] = {Value((num(add(get(q2_74840, NM(78), SITE(109260)), g_74842)) - (d_74843 * 70.0))), Value(function(w12035, "", 1, {K2_74839, q2_74840}, 2)), get(q2_74840, NM(139), SITE(109261)), Value(d_74843), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t160880, NM(857), SITE(109262), t160881, uint32_t(9)); }); });
}
return undefined;
}
// lightball 76973
Value w12092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75184 = c[0]; Value i_75185 = c[1]; Value T6_75186 = c[2]; 
Value P15_75187 = ({ const Value t161688[] = {K2_75184, T6_75186}; call(G.kit4_2553, undefined, t161688, uint32_t(2)); }); Value c2_75188 = get(K2_75184, NM(160), SITE(109784)); double R5_75189 = 78.0; double h4_75190 = 34.0; Value d_75191 = get(get(K2_75184, NM(192), SITE(109785)), NM(224), SITE(109786)); Value L5_75192 = get(K2_75184, NM(192), SITE(109787)); Value x_75193 = ({ const Value t161689 = P15_75187; ({ const Value t161690[] = {Value(0.0)}; invoke(t161689, NM(114), SITE(109788), t161690, uint32_t(1)); }); }); Value y_75194 = ({ const Value t161691 = P15_75187; ({ const Value t161692[] = {Value(h4_75190)}; invoke(t161691, NM(271), SITE(109789), t161692, uint32_t(1)); }); }); double r_75195 = (R5_75189 * num(get(P15_75187, NM(265), SITE(109790)))); double lum2_75196 = (0.5 + (0.5 * num(d_75191))); double u_75197 = ({ double t161693 = (num(get(K2_75184, NM(154), SITE(109791))) / 14.0); (t161693 + Jmod(num(get(i_75185, NM(137), SITE(109792))), 5.0)); }); double e0_75198 = std::floor(u_75197); Value f3_75199 = ({ const Value t161694[] = {Value((u_75197 - e0_75198)), Value(0.78), Value(1.0)}; call(G.ease_263, undefined, t161694, uint32_t(3)); });
(void)({ const Value t161695 = P15_75187; ({ const Value t161696[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t161695, NM(113), SITE(109793), t161696, uint32_t(5)); }); });
(void)({ const Value t161697 = P15_75187; ({ const Value t161698[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_75185, NM(137), SITE(109794)), made(SHAPE(497), {Value(1.0), Value(0.9)})}; invoke(t161697, NM(284), SITE(109795), t161698, uint32_t(10)); }); });
if (less(d_75191, Value(0.02), 1)) {
(void)({ const Value t161699[] = {K2_75184, x_75193, Value((num(y_75194) - (r_75195 * 0.1))), Value((r_75195 * 1.9)), ({ const Value t161700[] = {K2_75184, Value(Jmod(num(get(i_75185, NM(137), SITE(109796))), 7.0)), Value(14.0)}; call(G.hue2_2445, undefined, t161700, uint32_t(3)); }), Value((0.3 * num(d_75191)))}; call(G.glow2_2360, undefined, t161699, uint32_t(6)); });
}
(void)({ const Value t161701 = c2_75188; invoke(t161701, NM(35), SITE(109797), nullptr, uint32_t(0)); });
(void)({ const Value t161702 = c2_75188; invoke(t161702, NM(180), SITE(109798), nullptr, uint32_t(0)); });
(void)({ const Value t161703 = c2_75188; ({ const Value t161704[] = {Value(((num(x_75193) - r_75195) - 2.0)), Value(((num(y_75194) - r_75195) - 2.0)), Value(((2.0 * r_75195) + 4.0)), Value(((r_75195 + 2.0) + (32.0 * num(get(P15_75187, NM(265), SITE(109799))))))}; invoke(t161703, NM(245), SITE(109800), t161704, uint32_t(4)); }); });
(void)({ const Value t161705 = c2_75188; invoke(t161705, NM(317), SITE(109801), nullptr, uint32_t(0)); });
(void)({ const Value t161706 = c2_75188; invoke(t161706, NM(180), SITE(109802), nullptr, uint32_t(0)); });
(void)({ const Value t161707 = c2_75188; ({ const Value t161708[] = {x_75193, y_75194, Value(r_75195), Value(0.0), Value(G.TAU7_464)}; invoke(t161707, NM(196), SITE(109803), t161708, uint32_t(5)); }); });
(void)({ const Value t161717 = ({ const Value t161709 = K2_75184; ({ const Value t161710[] = {({ const Value t161711 = K2_75184; ({ const Value t161712[] = {({ const Value t161713 = K2_75184; ({ const Value t161714[] = {get(i_75185, NM(139), SITE(109804)), ({ const Value t161715 = L5_75192; ({ const Value t161716[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t161715, NM(297), SITE(109805), t161716, uint32_t(1)); }); })}; invoke(t161713, NM(313), SITE(109806), t161714, uint32_t(2)); }); }), get(L5_75192, NM(303), SITE(109807)), Value(0.1)}; invoke(t161711, NM(264), SITE(109808), t161712, uint32_t(3)); }); })}; invoke(t161709, NM(263), SITE(109809), t161710, uint32_t(1)); }); }); set(c2_75188, NM(27), t161717, SITE(109810)); t161717; });
(void)({ const Value t161718 = c2_75188; invoke(t161718, NM(182), SITE(109811), nullptr, uint32_t(0)); });
(void)({ const Value t161719 = c2_75188; invoke(t161719, NM(317), SITE(109812), nullptr, uint32_t(0)); });
(void)({ const Value t161720 = TX(91); set(c2_75188, NM(177), t161720, SITE(109813)); t161720; });
for (Walk t161721((less(f3_75199, Value(0.0), 1) ? listed({listed({Value(e0_75198), Value(1.0)}), listed({Value((e0_75198 + 1.0)), f3_75199})}) : listed({listed({Value(e0_75198), Value(1.0)})}))); t161721.next();) { const Value t161722 = listOf(t161721.now()); Value k_75239 = element(t161722, 0.0); Value al_75240 = element(t161722, 1.0);
{
(void)({ const double t161723 = (num(al_75240) * lum2_75196); set(c2_75188, NM(30), Value(t161723), SITE(109814)); t161723; });
(void)f12093(Jmod((Jmod(num(k_75239), 6.0) + 6.0), 6.0), K2_75184, c2_75188, x_75193, r_75195, y_75194, i_75185, L5_75192, d_75191);
}
}
(void)({ const double t161724 = 1.0; set(c2_75188, NM(30), Value(t161724), SITE(109815)); t161724; });
Value g_75201 = ({ const Value t161725 = c2_75188; ({ const Value t161726[] = {Value((num(x_75193) - (r_75195 * 0.3))), Value((num(y_75194) - (r_75195 * 0.35))), Value((r_75195 * 0.2)), x_75193, y_75194, Value(r_75195)}; invoke(t161725, NM(44), SITE(109816), t161726, uint32_t(6)); }); });
(void)({ const Value t161727 = g_75201; ({ const Value t161728[] = {Value(0.0), ({ const Value t161729 = K2_75184; ({ const Value t161730[] = {G.WHITE2_465, Value((0.1 * num(get(L5_75192, NM(293), SITE(109817)))))}; invoke(t161729, NM(263), SITE(109818), t161730, uint32_t(2)); }); })}; invoke(t161727, NM(45), SITE(109819), t161728, uint32_t(2)); }); });
(void)({ const Value t161731 = g_75201; ({ const Value t161732[] = {Value(0.7), ({ const Value t161733 = K2_75184; ({ const Value t161734[] = {G.BLACK2_467, Value(0.0)}; invoke(t161733, NM(263), SITE(109820), t161734, uint32_t(2)); }); })}; invoke(t161731, NM(45), SITE(109821), t161732, uint32_t(2)); }); });
(void)({ const Value t161735 = g_75201; ({ const Value t161736[] = {Value(1.0), ({ const Value t161737 = K2_75184; ({ const Value t161738[] = {G.BLACK2_467, Value(0.42)}; invoke(t161737, NM(263), SITE(109822), t161738, uint32_t(2)); }); })}; invoke(t161735, NM(45), SITE(109823), t161736, uint32_t(2)); }); });
(void)({ const Value t161739 = g_75201; set(c2_75188, NM(27), t161739, SITE(109824)); t161739; });
(void)({ const Value t161740 = c2_75188; ({ const Value t161741[] = {Value((num(x_75193) - r_75195)), Value((num(y_75194) - r_75195)), Value((2.0 * r_75195)), Value((2.0 * r_75195))}; invoke(t161740, NM(46), SITE(109825), t161741, uint32_t(4)); }); });
if ((r_75195 > 60.0)) {
{
(void)({ const Value t161744 = ({ const Value t161742 = K2_75184; ({ const Value t161743[] = {G.BLACK2_467, Value(0.16)}; invoke(t161742, NM(263), SITE(109826), t161743, uint32_t(2)); }); }); set(c2_75188, NM(179), t161744, SITE(109827)); t161744; });
(void)({ const double t161745 = 0.7; set(c2_75188, NM(183), Value(t161745), SITE(109828)); t161745; });
(void)({ const Value t161746 = c2_75188; invoke(t161746, NM(180), SITE(109829), nullptr, uint32_t(0)); });
{ double e_75241 = 1.0;
for (; (e_75241 < 6.0); (e_75241 = (e_75241 + 1.0))) {
{
(void)({ const Value t161748 = c2_75188; ({ const Value t161749[] = {add(x_75193, Value((r_75195 * std::cos((e_75241 * 0.52))))), y_75194}; invoke(t161748, NM(187), SITE(109830), t161749, uint32_t(2)); }); });
(void)({ const Value t161750 = c2_75188; ({ const Value t161751[] = {x_75193, y_75194, Value(std::fabs((r_75195 * std::cos((e_75241 * 0.52))))), Value(r_75195), Value(0.0), Value(0.0), Value(G.TAU7_464)}; invoke(t161750, NM(181), SITE(109831), t161751, uint32_t(7)); }); });
}
} }
{ double e_75242 = (-4.0);
for (; (e_75242 < 5.0); (e_75242 = (e_75242 + 1.0))) {
{
double q2_75243 = (std::sqrt((1.0 - Jpow((e_75242 / 5.0), 2.0))) * r_75195);
(void)({ const Value t161753 = c2_75188; ({ const Value t161754[] = {Value((num(x_75193) - q2_75243)), Value((num(y_75194) - ((e_75242 / 5.0) * r_75195)))}; invoke(t161753, NM(187), SITE(109832), t161754, uint32_t(2)); }); });
(void)({ const Value t161755 = c2_75188; ({ const Value t161756[] = {add(x_75193, Value(q2_75243)), Value((num(y_75194) - ((e_75242 / 5.0) * r_75195)))}; invoke(t161755, NM(186), SITE(109833), t161756, uint32_t(2)); }); });
}
} }
(void)({ const Value t161757 = c2_75188; invoke(t161757, NM(184), SITE(109834), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t161758 = c2_75188; invoke(t161758, NM(40), SITE(109835), nullptr, uint32_t(0)); });
(void)({ const Value t161759 = c2_75188; invoke(t161759, NM(180), SITE(109836), nullptr, uint32_t(0)); });
(void)({ const Value t161760 = c2_75188; ({ const Value t161761[] = {x_75193, y_75194, Value(r_75195), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t161760, NM(196), SITE(109837), t161761, uint32_t(5)); }); });
(void)({ const Value t161766 = ({ const Value t161762 = K2_75184; ({ const Value t161763[] = {({ const Value t161764 = K2_75184; ({ const Value t161765[] = {get(L5_75192, NM(79), SITE(109838)), get(L5_75192, NM(303), SITE(109839)), Value(0.4)}; invoke(t161764, NM(264), SITE(109840), t161765, uint32_t(3)); }); }), Value(0.7)}; invoke(t161762, NM(263), SITE(109841), t161763, uint32_t(2)); }); }); set(c2_75188, NM(179), t161766, SITE(109842)); t161766; });
(void)({ const double t161767 = 1.0; set(c2_75188, NM(183), Value(t161767), SITE(109843)); t161767; });
(void)({ const Value t161768 = c2_75188; invoke(t161768, NM(184), SITE(109844), nullptr, uint32_t(0)); });
for (Walk t161769(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t161769.next();) { Value a2_75244 = t161769.now();
(void)({ const Value t161770[] = {P15_75187, a2_75244, Value(0.0), Value((11.0 + double(i32(num(a2_75244)) & i32(3.0)))), Value(double(i32(num(a2_75244)) & i32(15.0)))}; call(G.palm2_2237, undefined, t161770, uint32_t(5)); });
}
return undefined;
}
// far3 78199
Value w12165(const Call& c) { (void)c;     Value g_75606 = c[0]; Value l_75607 = c[1]; 
(void)({ const Value t162788 = l_75607; set(g_75606, NM(363), t162788, SITE(110437)); t162788; });
return g_75606;
}
// bare2 78398
Value w12196(const Call& c) { (void)c;     Value l_75834 = c[0]; 
(void)({ const bool t163044 = true; set(l_75834, NM(305), Value(t163044), SITE(110490)); t163044; });
return l_75834;
}
// function 78402
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75838 = c[0]; 
return ({ const Value t163055[] = {add(s2_75838, Value(60.0)), made(SHAPE(1928), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2595, undefined, t163055, uint32_t(2)); });
}
// karoobush 78402
Value w12218(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163068[] = {Value(6.0), G.karoobush_2606}; call(G.set6_2586, undefined, t163068, uint32_t(2)); });
}
// panes3 78594
Value w12232(const Call& c) { (void)c;     Value a2_75885 = c[0]; Value b_75886 = c[1]; Value n3_75887 = c[2]; Value y02_75888 = c[3]; Value y12_75889 = c[4]; Value t163135 = c[5]; if (t163135.undef()) t163135 = Value(0.08); Value gap3_75890 = t163135; 
Value t_75891 = TX(2);
double w_75892 = (({ double t163136 = (num(b_75886) - num(a2_75885)); (t163136 - (num(gap3_75890) * (num(n3_75887) - 1.0))); }) / num(n3_75887));
{ double i_75893 = 0.0;
for (; less(Value(i_75893), n3_75887, 0); (i_75893 = (i_75893 + 1.0))) {
{
Value x_75894 = add(a2_75885, Value(({ double t163138 = i_75893; (t163138 * num(add(Value(w_75892), gap3_75890))); })));
(void)(t_75891 = ({ Value t163143 = t_75891; add(t163143, glue({TX(264), ({ const Value t163139 = x_75894; ({ const Value t163140[] = {Value(2.0)}; invoke(t163139, NM(195), SITE(110526), t163140, uint32_t(1)); }); }), TX(235), y02_75888, TX(1733), y12_75889, TX(2032), ({ const Value t163141 = add(x_75894, Value(w_75892)); ({ const Value t163142[] = {Value(2.0)}; invoke(t163141, NM(195), SITE(110527), t163142, uint32_t(1)); }); }), TX(1733), y02_75888, TX(3972)})); }));
}
} }
return t_75891;
}
// function 79751
Value w12399(const Call& c) { (void)c;   const Value P15_76725 = c.fn->held_()[0]; const Value wood5_76720 = c.fn->held_()[1]; const Value T6_76719 = c.fn->held_()[2]; Box* e_76724 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t165433 = P15_76725; ({ const Value t165434[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood5_76720}; invoke(t165433, NM(113), SITE(112039), t165434, uint32_t(5)); }); });
{ double q2_76730 = 0.0;
for (; (q2_76730 < 6.0); (q2_76730 = (q2_76730 + 1.0))) {
{
Value c2_76731 = ({ const Value t165436 = T6_76719; ({ const Value t165437[] = {({ Value t165439 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t165439, Jmod(num(({ double t165438 = q2_76730; add(Value(t165438), e_76724->v); })), 6.0)); })}; invoke(t165436, NM(270), SITE(112040), t165437, uint32_t(1)); }); });
(void)({ const Value t165440 = P15_76725; ({ const Value t165441[] = {listed({listed({Value(((-1.8) + (q2_76730 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_76730 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_76730 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_76730 * 0.62))), Value(0.72)})}), c2_76731, Value(less(get(P15_76725, NM(265), SITE(112041)), Value(7.0), 1))}; invoke(t165440, NM(275), SITE(112042), t165441, uint32_t(3)); }); });
}
} }
return undefined;
}
// along 81127
Value w12531(const Call& c) { (void)c;     Value l_77283 = restArgs(c, 0); 
return Value(function(w12532, "", 3, {l_77283}, 2));
}
// goatmarket 81191
Value w12534(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77291 = c[0]; Value i_77292 = c[1]; Value T6_77293 = c[2]; 
Value r_77294 = get(T6_77293, NM(158), SITE(113120)); Value z_77295 = get(i_77292, NM(139), SITE(113121)); Value mat5_77296 = get(T6_77293, NM(270), SITE(113122)); Value P15_77297 = ({ const Value t167180[] = {K2_77291, ({ const Value t167181 = K2_77291; ({ const Value t167182[] = {get(i_77292, NM(78), SITE(113123)), z_77295}; invoke(t167181, NM(323), SITE(113124), t167182, uint32_t(2)); }); }), add(({ const Value t167183 = K2_77291; ({ const Value t167184[] = {({ const Value t167185 = get(K2_77291, NM(79), SITE(113125)); ({ const Value t167186[] = {get(i_77292, NM(78), SITE(113126)), z_77295}; invoke(t167185, NM(54), SITE(113127), t167186, uint32_t(2)); }); }), z_77295}; invoke(t167183, NM(324), SITE(113128), t167184, uint32_t(2)); }); }), Value(1.0)), get(T6_77293, NM(265), SITE(113129)), get(T6_77293, NM(49), SITE(113130))}; call(G.pen4_2359, undefined, t167180, uint32_t(5)); }); Value wood5_77298 = ({ const Value t167187[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_77296, undefined, t167187, uint32_t(1)); });
if ((({ Value t167190 = ({ const Value t167188 = P15_77297; ({ const Value t167189[] = {Value((-34.0))}; invoke(t167188, NM(114), SITE(113131), t167189, uint32_t(1)); }); }); less(t167190, get(K2_77291, NM(327), SITE(113132)), 1); }) || ({ Value t167193 = ({ const Value t167191 = P15_77297; ({ const Value t167192[] = {Value(34.0)}; invoke(t167191, NM(114), SITE(113133), t167192, uint32_t(1)); }); }); less(t167193, get(get(K2_77291, NM(113), SITE(113134)), NM(7), SITE(113135)), 0); }))) {
return undefined;
}
for (Walk t167194(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t167194.next();) { Value a2_77301 = t167194.now();
(void)({ Value t167196 = add(get(i_77292, NM(78), SITE(113136)), a2_77301); Value t167197 = add(z_77295, Value(2.5)); Value t167198 = add(Value(6.0), ({ const Value t167195[] = {Value(1.0)}; call(r_77294, undefined, t167195, uint32_t(1)); })); f2923(K2_77291, TX(2175), t167196, t167197, t167198, Value(double(i32(num(add(get(i_77292, NM(137), SITE(113137)), a2_77301))) & i32(15.0))), mat5_77296, undefined, undefined); });
}
Value back6_77299 = Value(array()); Value front6_77300 = Value(array());
{ double e_77302 = 0.0;
for (; (e_77302 <= 12.0); (e_77302 = (e_77302 + 1.0))) {
(void)({ const Value t167200 = back6_77299; ({ const Value t167201[] = {listed({listed({Value(((-24.0) + (e_77302 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_77302 * 4.0))), Value(1.5)})})}; invoke(t167200, NM(2), SITE(113138), t167201, uint32_t(1)); }); });
} }
(void)({ const Value t167202 = back6_77299; ({ const Value t167203[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t167202, NM(2), SITE(113139), t167203, uint32_t(2)); }); });
(void)({ const Value t167204 = P15_77297; ({ const Value t167205[] = {back6_77299, wood5_77298, Value(1.2)}; invoke(t167204, NM(276), SITE(113140), t167205, uint32_t(3)); }); });
(void)({ const Value t167206[] = {K2_77291, ({ const Value t167207[] = {K2_77291, get(i_77292, NM(137), SITE(113141)), Value((-1.0))}; call(G.day10_2613, undefined, t167207, uint32_t(3)); }), Value(function(w12535, "", 0, {K2_77291, i_77292, z_77295, P15_77297, mat5_77296}, 2))}; call(G.show_2615, undefined, t167206, uint32_t(3)); });
(void)({ const Value t167208 = K2_77291; ({ const Value t167209[] = {made(SHAPE(1968), {TX(1641), add(get(i_77292, NM(78), SITE(113142)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(8374), Value(0.0), Value(1.0), Value(true), TX(7757)}), Value((num(z_77295) - 1.4)), Value(function(w12537, "", 1, {K2_77291, z_77295}, 2))}; invoke(t167208, NM(1583), SITE(113143), t167209, uint32_t(3)); }); });
(void)({ front6_77300; undefined; });
return undefined;
}
// H6 83258
Value f12695(Value X_78441, Value K2_78431) { 
return ({ const Value t170277 = get(K2_78431, NM(150), SITE(115063)); ({ const Value t170278[] = {X_78441}; invoke(t170277, NM(42), SITE(115064), t170278, uint32_t(1)); }); });
}
// barber 83490
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78608 = c[0]; Value q2_78609 = c[1]; Value T6_78610 = c[2]; 
Value P15_78611 = ({ const Value t170666[] = {K2_78608, get(T6_78610, NM(7), SITE(115370)), get(T6_78610, NM(8), SITE(115371)), get(T6_78610, NM(265), SITE(115372)), get(T6_78610, NM(269), SITE(115373))}; call(G.pen5_2707, undefined, t170666, uint32_t(5)); }); Value f3_78612 = get(T6_78610, NM(182), SITE(115374));
(void)({ const Value t170667 = P15_78611; ({ const Value t170668[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t170669[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_78612, undefined, t170669, uint32_t(1)); })}; invoke(t170667, NM(113), SITE(115375), t170668, uint32_t(5)); }); });
(void)({ const Value t170670 = P15_78611; ({ const Value t170671[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t170672 = K2_78608; ({ const Value t170673[] = {({ const Value t170674 = K2_78608; ({ const Value t170675[] = {get(get(K2_78608, NM(192), SITE(115376)), NM(303), SITE(115377)), G.WHITE15_2697, Value(0.3)}; invoke(t170674, NM(264), SITE(115378), t170675, uint32_t(3)); }); })}; invoke(t170672, NM(263), SITE(115379), t170673, uint32_t(1)); }); })}; invoke(t170670, NM(113), SITE(115380), t170671, uint32_t(5)); }); });
(void)({ const Value t170676[] = {K2_78608, P15_78611, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t170677[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_78612, undefined, t170677, uint32_t(1)); })}; call(G.tarp2_2767, undefined, t170676, uint32_t(6)); });
(void)({ const Value t170678 = P15_78611; ({ const Value t170679[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t170680[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_78612, undefined, t170680, uint32_t(1)); })}; invoke(t170678, NM(113), SITE(115381), t170679, uint32_t(5)); }); });
(void)({ const Value t170681 = K2_78608; ({ const Value t170682[] = {get(q2_78609, NM(78), SITE(115382)), get(q2_78609, NM(139), SITE(115383)), ({ Obj* t170683 = object(4); copyInto(t170683, ({ const Value t170684 = K2_78608; ({ const Value t170685[] = {get(q2_78609, NM(141), SITE(115384))}; invoke(t170684, NM(379), SITE(115385), t170685, uint32_t(1)); }); })); t170683->put(NM(144), TX(1224)); t170683->put(NM(145), Value(1.0)); t170683->put(NM(92), TX(8482)); Value{t170683}; })}; invoke(t170681, NM(157), SITE(115386), t170682, uint32_t(3)); }); });
(void)({ const Value t170686 = K2_78608; ({ const Value t170687[] = {Value((num(get(q2_78609, NM(78), SITE(115387))) - 0.62)), get(q2_78609, NM(139), SITE(115388)), ({ Obj* t170688 = object(3); copyInto(t170688, ({ const Value t170689 = K2_78608; ({ const Value t170690[] = {add(get(q2_78609, NM(141), SITE(115389)), Value(1.0))}; invoke(t170689, NM(379), SITE(115390), t170690, uint32_t(1)); }); })); t170688->put(NM(144), TX(107)); t170688->put(NM(145), Value(1.0)); Value{t170688}; })}; invoke(t170686, NM(157), SITE(115391), t170687, uint32_t(3)); }); });
return undefined;
}
// pearlfarm 84625
Value w12756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78842 = c[0]; Value i_78843 = c[1]; Value T6_78844 = c[2]; 
const Value t171267 = K2_78842; needObject(t171267); Value c2_78845 = get(t171267, NM(160), SITE(115725)); const Value t171268 = T6_78844; needObject(t171268); Value r_78846 = get(t171268, NM(158), SITE(115726));
{ double j_78848 = 0.0;
for (; (j_78848 < 5.0); (j_78848 = (j_78848 + 1.0))) {
{
Value z_78849 = ({ Value t171270 = get(i_78843, NM(139), SITE(115727)); add(t171270, Value((j_78848 * 22.0))); }); double m3_78850 = ({ Value t171271 = get(K2_78842, NM(202), SITE(115728)); (num(t171271) / num(add(z_78849, get(K2_78842, NM(314), SITE(115729))))); }); Value y_78851 = ({ const Value t171272 = K2_78842; ({ const Value t171273[] = {Value(0.0), z_78849}; invoke(t171272, NM(324), SITE(115730), t171273, uint32_t(2)); }); }); Value dark5_78852 = Value(array());
{ double e_78853 = (-26.0);
for (; (e_78853 <= 26.0); (e_78853 = (e_78853 + 1.0))) {
{
Value x_78854 = ({ const Value t171275 = K2_78842; ({ const Value t171276[] = {({ Value t171278 = ({ Value t171277 = get(i_78843, NM(78), SITE(115731)); add(t171277, Value((e_78853 * 2.9))); }); add(t171278, Value((double(i32(j_78848) & i32(1.0)) * 1.4))); }), z_78849}; invoke(t171275, NM(323), SITE(115732), t171276, uint32_t(2)); }); });
if ((less(x_78854, Value((num(get(get(K2_78842, NM(113), SITE(115733)), NM(7), SITE(115734))) - 4.0)), 1) && less(x_78854, add(get(K2_78842, NM(327), SITE(115735)), Value(4.0)), 0))) {
(void)({ const Value t171279 = dark5_78852; ({ const Value t171280[] = {listed({x_78854, add(y_78851, Value((0.5 * std::sin(({ double t171282 = ({ double t171281 = (num(get(K2_78842, NM(154), SITE(115736))) * 1.1); (t171281 + (e_78853 * 0.7)); }); (t171282 + j_78848); })))))})}; invoke(t171279, NM(2), SITE(115737), t171280, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t171283 = c2_78845; invoke(t171283, NM(180), SITE(115738), nullptr, uint32_t(0)); });
for (Walk t171284(dark5_78852); t171284.next();) { const Value t171285 = listOf(t171284.now()); Value x_78855 = element(t171285, 0.0); Value yy_78856 = element(t171285, 1.0);
{
(void)({ const Value t171286 = c2_78845; ({ const Value t171287[] = {add(add(x_78855, Value((0.42 * m3_78850))), Value(0.5)), yy_78856}; invoke(t171286, NM(187), SITE(115739), t171287, uint32_t(2)); }); });
(void)({ const Value t171288 = c2_78845; ({ const Value t171289[] = {x_78855, yy_78856, Value(((0.42 * m3_78850) + 0.5)), Value(0.0), Value(G.TAU42_2778)}; invoke(t171288, NM(196), SITE(115740), t171289, uint32_t(5)); }); });
}
}
(void)({ const Value t171292 = ({ const Value t171290 = T6_78844; ({ const Value t171291[] = {(truthy(double(i32(j_78848) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t171290, NM(270), SITE(115741), t171291, uint32_t(1)); }); }); set(c2_78845, NM(27), t171292, SITE(115742)); t171292; });
(void)({ const Value t171293 = c2_78845; invoke(t171293, NM(182), SITE(115743), nullptr, uint32_t(0)); });
}
} }
Value P15_78847 = ({ const Value t171294[] = {K2_78842, ({ const Value t171295 = K2_78842; ({ const Value t171296[] = {({ Value t171298 = get(i_78843, NM(78), SITE(115744)); add(t171298, Value(((num(({ const Value t171297[] = {Value(1.0)}; call(r_78846, undefined, t171297, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_78843, NM(139), SITE(115745))) - 8.0))}; invoke(t171295, NM(323), SITE(115746), t171296, uint32_t(2)); }); }), ({ const Value t171299 = K2_78842; ({ const Value t171300[] = {Value(0.0), Value((num(get(i_78843, NM(139), SITE(115747))) - 8.0))}; invoke(t171299, NM(324), SITE(115748), t171300, uint32_t(2)); }); }), Value(({ Value t171302 = get(K2_78842, NM(202), SITE(115749)); (num(t171302) / num(({ double t171301 = (num(get(i_78843, NM(139), SITE(115750))) - 8.0); add(Value(t171301), get(K2_78842, NM(314), SITE(115751))); }))); })), get(T6_78844, NM(49), SITE(115752))}; call(G.pen5_2707, undefined, t171294, uint32_t(5)); });
(void)({ const double t171303 = 0.9; set(c2_78845, NM(183), Value(t171303), SITE(115753)); t171303; });
(void)({ const Value t171304[] = {K2_78842, ({ const Value t171305 = P15_78847; ({ const Value t171306[] = {Value(0.0)}; invoke(t171305, NM(114), SITE(115754), t171306, uint32_t(1)); }); }), ({ const Value t171307 = P15_78847; ({ const Value t171308[] = {Value(0.0)}; invoke(t171307, NM(271), SITE(115755), t171308, uint32_t(1)); }); }), Value((9.0 * num(get(P15_78847, NM(265), SITE(115756))))), Value((1.6 * num(get(P15_78847, NM(265), SITE(115757)))))}; call(G.mirrorOf_2760, undefined, t171304, uint32_t(5)); });
(void)({ const Value t171309 = P15_78847; ({ const Value t171310[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t171311 = T6_78844; ({ const Value t171312[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t171311, NM(270), SITE(115758), t171312, uint32_t(1)); }); })}; invoke(t171309, NM(113), SITE(115759), t171310, uint32_t(5)); }); });
(void)({ const Value t171313 = P15_78847; ({ const Value t171314[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t171315 = T6_78844; ({ const Value t171316[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t171315, NM(270), SITE(115760), t171316, uint32_t(1)); }); })}; invoke(t171313, NM(113), SITE(115761), t171314, uint32_t(5)); }); });
(void)({ const Value t171317 = P15_78847; ({ const Value t171318[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t171319 = T6_78844; ({ const Value t171320[] = {({ Value t171322 = G.TIN3_2749; element(t171322, double(i32((num(({ const Value t171321[] = {Value(2.0)}; call(r_78846, undefined, t171321, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t171319, NM(270), SITE(115762), t171320, uint32_t(1)); }); })}; invoke(t171317, NM(275), SITE(115763), t171318, uint32_t(2)); }); });
(void)({ const Value t171323 = P15_78847; ({ const Value t171324[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t171325[] = {K2_78842, Value(0.3), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t171325, uint32_t(3)); })}; invoke(t171323, NM(113), SITE(115764), t171324, uint32_t(5)); }); });
if ((less(get(P15_78847, NM(265), SITE(115765)), Value(1.6), 1) && less(get(get(K2_78842, NM(192), SITE(115766)), NM(224), SITE(115767)), Value(0.6), 0))) {
(void)({ const Value t171326 = K2_78842; ({ const Value t171327[] = {add(({ Value t171329 = get(i_78843, NM(78), SITE(115768)); add(t171329, Value(((num(({ const Value t171328[] = {Value(1.0)}; call(r_78846, undefined, t171328, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_78843, NM(139), SITE(115769))) - 8.2)), ({ Obj* t171330 = object(3); copyInto(t171330, ({ const Value t171331 = K2_78842; ({ const Value t171332[] = {get(i_78843, NM(137), SITE(115770))}; invoke(t171331, NM(379), SITE(115771), t171332, uint32_t(1)); }); })); t171330->put(NM(144), TX(979)); t171330->put(NM(145), Value(1.0)); Value{t171330}; })}; invoke(t171326, NM(157), SITE(115772), t171327, uint32_t(3)); }); });
}
if (less(get(get(K2_78842, NM(192), SITE(115773)), NM(224), SITE(115774)), Value(0.01), 1)) {
(void)({ const Value t171333[] = {K2_78842, P15_78847, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2748, Value(1.0), Value(2.6)}; call(G.lampRow_2763, undefined, t171333, uint32_t(6)); });
}
return undefined;
}
// function 84664
Value w12758(const Call& c) { (void)c;   const Value r_78860 = c.fn->held_()[0]; const double W9_78863 = num(c.fn->held_()[1]); const double H6_78864 = num(c.fn->held_()[2]);  Value __78879 = c[0]; Value e_78880 = c[1]; 
double a2_78881 = (((num(({ const Value t171424[] = {add(Value(60.0), e_78880)}; call(r_78860, undefined, t171424, uint32_t(1)); })) - 0.5) * 1.8) * W9_78863); double b_78882 = (H6_78864 * (0.2 + (0.6 * num(({ const Value t171425[] = {add(Value(75.0), e_78880)}; call(r_78860, undefined, t171425, uint32_t(1)); })))));
return listed({listed({Value(a2_78881), Value(b_78882)}), listed({Value((a2_78881 + 0.3)), Value(((b_78882 - 2.0) - (2.0 * num(({ const Value t171426[] = {add(Value(90.0), e_78880)}; call(r_78860, undefined, t171426, uint32_t(1)); })))))})});
}
// night4 87149
Value w12975(const Call& c) { (void)c;     Value e_80447 = c[0]; 
return Value(less(get(e_80447, NM(224), SITE(118545)), Value(0.75), 1));
}
// clothes 88608
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80674 = c[0]; 
const Value t176367 = S37_80674; needObject(t176367); Value P15_80675 = get(t176367, NM(832), SITE(118731));
(void)({ const Value t176368 = P15_80675; ({ const Value t176369[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t176370 = S37_80674; ({ const Value t176371[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t176370, NM(270), SITE(118732), t176371, uint32_t(1)); }); }), get(S37_80674, NM(717), SITE(118733))}; invoke(t176368, NM(276), SITE(118734), t176369, uint32_t(3)); }); });
(void)({ const Value t176372 = S37_80674; ({ const Value t176373[] = {Value(function(w13062, "", 0, {S37_80674}, 2))}; invoke(t176372, NM(594), SITE(118735), t176373, uint32_t(1)); }); });
(void)({ const Value t176374[] = {S37_80674, Value(2.6)}; call(G.seller2_2889, undefined, t176374, uint32_t(2)); });
(void)({ const Value t176375[] = {S37_80674, listed({Value((-0.8))})}; call(G.buyers2_2890, undefined, t176375, uint32_t(2)); });
(void)({ const Value t176376 = S37_80674; ({ const Value t176377[] = {Value(0.0), Value(2.25)}; invoke(t176376, NM(1653), SITE(118736), t176377, uint32_t(2)); }); });
return undefined;
}
// r 88904
Value f13103(double n3_80848, Value sd_80837, Box* f3_80843, Box* e_80844) { Globals& G = *now_; 
return ({ const Value t176885[] = {sd_80837, ({ double t176886 = (num(f3_80843->v) * 20.0); add(Value(t176886), e_80844->v); }), Value(n3_80848)}; call(G.hash_264, undefined, t176885, uint32_t(3)); });
}
// royal 89860
Value w13174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81041 = c[0]; 
Value m3_81042 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_81044 = 0.0;
for (; (i_81044 < 10.0); (i_81044 = (i_81044 + 1.0))) {
{
Value a2_81045 = ({ Value t177094 = ({ const Value t177092[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_81044 / 9.0))}; call(G.mix3_261, undefined, t177092, uint32_t(3)); }); add(t177094, Value((0.1 * (num(({ const Value t177093[] = {s2_81041, Value(i_81044)}; call(G.hash_264, undefined, t177093, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t177095 = m3_81042; ({ const Value t177096[] = {({ const Value t177097[] = {Value(0.0), Value(0.84), a2_81045, Value((0.19 + (0.03 * num(({ const Value t177098[] = {s2_81041, Value(i_81044), Value(2.0)}; call(G.hash_264, undefined, t177098, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_81045)))))), Value(0.03)}; call(G.frond_2722, undefined, t177097, uint32_t(6)); })}; invoke(t177095, NM(2), SITE(119157), t177096, uint32_t(1)); }); });
}
} }
Value g_81043 = ({ const Value t177099[] = {m3_81042}; call(G.many3_2717, undefined, t177099, uint32_t(1)); });
(void)({ const Value t177100 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_81043, NM(230), t177100, SITE(119158)); t177100; });
(void)({ const double t177101 = 13.0; set(g_81043, NM(1532), Value(t177101), SITE(119159)); t177101; });
(void)({ const Value t177102 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_81043, NM(363), t177102, SITE(119160)); t177102; });
return g_81043;
}
// X 90461
Value w13210(const Call& c) { (void)c;   const Value x_81218 = c.fn->held_()[0];   
return x_81218;
}
// chickees 90845
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81513 = c[0]; Value i_81514 = c[1]; Value T6_81515 = c[2]; 
const Value t178435 = T6_81515; needObject(t178435); Value r_81516 = get(t178435, NM(158), SITE(119883)); Value P15_81517 = ({ const Value t178436[] = {K2_81513, i_81514, T6_81515}; call(G.begin_2952, undefined, t178436, uint32_t(3)); }); Value straw3_81518 = ({ const Value t178437 = T6_81515; ({ const Value t178438[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t178437, NM(270), SITE(119884), t178438, uint32_t(1)); }); }); Value dk_81519 = ({ const Value t178439 = T6_81515; ({ const Value t178440[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t178439, NM(270), SITE(119885), t178440, uint32_t(1)); }); }); Value wood5_81520 = ({ const Value t178441 = T6_81515; ({ const Value t178442[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t178441, NM(270), SITE(119886), t178442, uint32_t(1)); }); });
for (Walk t178443(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t178443.next();) { const Value t178444 = listOf(t178443.now()); Value a2_81521 = element(t178444, 0.0); Value w_81522 = element(t178444, 1.0); Value h4_81523 = element(t178444, 2.0);
{
(void)({ const Value t178445 = P15_81517; ({ const Value t178446[] = {listed({listed({listed({Value((num(a2_81521) - (num(w_81522) * 0.4))), Value(0.0)}), listed({Value((num(a2_81521) - (num(w_81522) * 0.4))), Value(3.0)})}), listed({listed({add(a2_81521, Value((num(w_81522) * 0.4))), Value(0.0)}), listed({add(a2_81521, Value((num(w_81522) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_81521) - (num(w_81522) * 0.12))), Value(0.0)}), listed({Value((num(a2_81521) - (num(w_81522) * 0.12))), Value(3.0)})}), listed({listed({add(a2_81521, Value((num(w_81522) * 0.16))), Value(0.0)}), listed({add(a2_81521, Value((num(w_81522) * 0.16))), Value(3.0)})})}), wood5_81520, Value(Jmax(1.2, (0.2 * num(get(P15_81517, NM(265), SITE(119887))))))}; invoke(t178445, NM(276), SITE(119888), t178446, uint32_t(3)); }); });
(void)({ const Value t178447 = P15_81517; ({ const Value t178448[] = {Value((num(a2_81521) - (num(w_81522) * 0.42))), Value(0.7), Value((num(w_81522) * 0.84)), Value(0.2), wood5_81520}; invoke(t178447, NM(113), SITE(119889), t178448, uint32_t(5)); }); });
(void)({ const Value t178449 = P15_81517; ({ const Value t178450[] = {listed({listed({Value((num(a2_81521) - (num(w_81522) * 0.62))), Value((2.4 * num(h4_81523)))}), listed({Value((num(a2_81521) - (num(w_81522) * 0.3))), Value((4.6 * num(h4_81523)))}), listed({Value((num(a2_81521) - (num(w_81522) * 0.12))), Value((5.7 * num(h4_81523)))}), listed({add(a2_81521, Value((num(w_81522) * 0.12))), Value((5.7 * num(h4_81523)))}), listed({add(a2_81521, Value((num(w_81522) * 0.3))), Value((4.6 * num(h4_81523)))}), listed({add(a2_81521, Value((num(w_81522) * 0.62))), Value((2.4 * num(h4_81523)))})}), straw3_81518}; invoke(t178449, NM(275), SITE(119890), t178450, uint32_t(2)); }); });
if (less(get(P15_81517, NM(265), SITE(119891)), Value(2.0), 1)) {
(void)({ const Value t178451 = P15_81517; ({ const Value t178452[] = {({ const Value t178455 = ({ const Value t178453 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t178454[] = {Value(function(w13244, "", 1, {a2_81521, w_81522, h4_81523}, 2))}; invoke(t178453, NM(16), SITE(119892), t178454, uint32_t(1)); }); }); ({ const Value t178456[] = {({ const Value t178457 = global(NM(175), SITE(119893)); ({ const Value t178458[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w13245, "", 2, {a2_81521, w_81522, h4_81523}, 2))}; invoke(t178457, NM(131), SITE(119894), t178458, uint32_t(2)); }); })}; invoke(t178455, NM(413), SITE(119895), t178456, uint32_t(1)); }); }), dk_81519, Value(0.7)}; invoke(t178451, NM(276), SITE(119896), t178452, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t178459[] = {Value(1.0)}; call(r_81516, undefined, t178459, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t178460 = K2_81513; ({ const Value t178461[] = {Value((num(get(i_81514, NM(78), SITE(119897))) - 2.0)), Value((num(get(i_81514, NM(139), SITE(119898))) - 1.0)), ({ Obj* t178462 = object(2); copyInto(t178462, ({ const Value t178463 = K2_81513; ({ const Value t178464[] = {get(i_81514, NM(137), SITE(119899))}; invoke(t178463, NM(379), SITE(119900), t178464, uint32_t(1)); }); })); t178462->put(NM(144), TX(1224)); Value{t178462}; })}; invoke(t178460, NM(157), SITE(119901), t178461, uint32_t(3)); }); });
(void)({ const Value t178465 = K2_81513; ({ const Value t178466[] = {add(get(i_81514, NM(78), SITE(119902)), Value(5.0)), Value((num(get(i_81514, NM(139), SITE(119903))) - 1.0)), ({ Obj* t178467 = object(2); copyInto(t178467, ({ const Value t178468 = K2_81513; ({ const Value t178469[] = {add(get(i_81514, NM(137), SITE(119904)), Value(1.0))}; invoke(t178468, NM(379), SITE(119905), t178469, uint32_t(1)); }); })); t178467->put(NM(144), TX(979)); Value{t178467}; })}; invoke(t178465, NM(157), SITE(119906), t178466, uint32_t(3)); }); });
}
}
{ double e_81527 = 0.0;
for (; (e_81527 < 3.0); (e_81527 = (e_81527 + 1.0))) {
{
Value u_81528 = ({ Value t178471 = get(K2_81513, NM(154), SITE(119907)); f61(t178471, 0.1, e_81527, Value(3.0), undefined); });
(void)({ Value t178479 = get(K2_81513, NM(160), SITE(119908)); Value t178480 = ({ const Value t178472 = P15_81517; ({ const Value t178473[] = {Value((4.6 + (num(u_81528) * 3.0)))}; invoke(t178472, NM(114), SITE(119909), t178473, uint32_t(1)); }); }); Value t178481 = ({ const Value t178474 = P15_81517; ({ const Value t178475[] = {Value((0.8 + (num(u_81528) * 5.0)))}; invoke(t178474, NM(271), SITE(119910), t178475, uint32_t(1)); }); }); double t178482 = ({ double t178476 = (0.25 + (0.8 * num(u_81528))); (t178476 * num(get(P15_81517, NM(265), SITE(119911)))); }); Value t178483 = ({ const Value t178477 = K2_81513; ({ const Value t178478[] = {get(get(K2_81513, NM(192), SITE(119912)), NM(303), SITE(119913)), G.WHITE18_2941, Value(0.25)}; invoke(t178477, NM(264), SITE(119914), t178478, uint32_t(3)); }); }); double t178484 = (0.4 * (1.0 - num(u_81528))); f69(t178479, t178480, t178481, t178482, t178483, Value(t178484), Value(e_81527)); });
}
} }
if (less(get(get(K2_81513, NM(192), SITE(119915)), NM(224), SITE(119916)), Value(0.02), 1)) {
(void)({ const Value t178485[] = {K2_81513, ({ const Value t178486 = P15_81517; ({ const Value t178487[] = {Value(4.6)}; invoke(t178486, NM(114), SITE(119917), t178487, uint32_t(1)); }); }), ({ const Value t178488 = P15_81517; ({ const Value t178489[] = {Value(0.4)}; invoke(t178488, NM(271), SITE(119918), t178489, uint32_t(1)); }); }), Value((4.6 * num(get(P15_81517, NM(265), SITE(119919))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K2_81513, NM(192), SITE(119920)), NM(224), SITE(119921)))))}; call(G.glow3_2708, undefined, t178485, uint32_t(6)); });
}
(void)({ const Value t178490[] = {K2_81513, P15_81517, Value(19.0), Value(6.0), wood5_81520, made(SHAPE(562), {Value(0.5)})}; call(G.boat2_2939, undefined, t178490, uint32_t(6)); });
return undefined;
}
// roadboards 91034
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81625 = c[0]; Value i_81626 = c[1]; Value T6_81627 = c[2]; 
const Value t178940 = T6_81627; needObject(t178940); Value r_81628 = get(t178940, NM(158), SITE(120201)); Value P15_81629 = ({ const Value t178941[] = {K2_81625, i_81626, T6_81627}; call(G.begin_2952, undefined, t178941, uint32_t(3)); }); Value mat5_81630 = ({ const Value t178942[] = {K2_81625}; call(G.near6_2704, undefined, t178942, uint32_t(1)); }); const Value t178943 = K2_81625; needObject(t178943); Value c2_81631 = get(t178943, NM(160), SITE(120202)); Value L5_81632 = get(t178943, NM(192), SITE(120203));
{ double j_81633 = 0.0;
for (; (j_81633 < 3.0); (j_81633 = (j_81633 + 1.0))) {
{
double a2_81634 = ((-22.0) + (j_81633 * 17.0)); double h4_81635 = (5.0 + (2.0 * num(({ const Value t178945[] = {Value(j_81633)}; call(r_81628, undefined, t178945, uint32_t(1)); })))); double k_81636 = Jmod(num(({ Value t178946 = get(i_81626, NM(137), SITE(120204)); add(t178946, Value((j_81633 * 3.0))); })), 9.0); Value back6_81637 = ({ const Value t178947[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_81636)}; call(mat5_81630, undefined, t178947, uint32_t(1)); });
(void)({ const Value t178948 = P15_81629; ({ const Value t178949[] = {listed({listed({listed({Value((a2_81634 + 2.5)), Value(0.0)}), listed({Value((a2_81634 + 2.5)), Value(h4_81635)})}), listed({listed({Value((a2_81634 + 10.5)), Value(0.0)}), listed({Value((a2_81634 + 10.5)), Value(h4_81635)})})}), ({ const Value t178950[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_81630, undefined, t178950, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_81629, NM(265), SITE(120205))))))}; invoke(t178948, NM(276), SITE(120206), t178949, uint32_t(3)); }); });
(void)({ const Value t178951 = P15_81629; ({ const Value t178952[] = {Value(a2_81634), Value(h4_81635), Value(13.0), Value(4.6), back6_81637}; invoke(t178951, NM(113), SITE(120207), t178952, uint32_t(5)); }); });
Value t_81638 = element(listed({listed({TX(8691), TX(8692)}), listed({TX(8693), TX(8694)}), listed({TX(8695), TX(8696)}), listed({TX(8680), TX(8697)}), listed({TX(8698), TX(8699)}), listed({TX(8700), TX(8701)}), listed({TX(8702), TX(8703)}), listed({TX(8704), TX(8705)}), listed({TX(8706), TX(8707)})}), k_81636); Value dark5_81639 = (truthy(({ const Value t178953 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t178954[] = {Value(k_81636)}; invoke(t178953, NM(306), SITE(120208), t178954, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t178955 = P15_81629; ({ const Value t178956[] = {element(t_81638, 0.0), Value((a2_81634 + 6.5)), Value((h4_81635 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_81638, 0.0), SITE(120209)))))), ({ const Value t178957 = K2_81625; ({ const Value t178958[] = {dark5_81639, Value(0.97)}; invoke(t178957, NM(263), SITE(120210), t178958, uint32_t(2)); }); })}; invoke(t178955, NM(39), SITE(120211), t178956, uint32_t(5)); }); });
(void)({ const Value t178959 = P15_81629; ({ const Value t178960[] = {element(t_81638, 1.0), Value((a2_81634 + 6.5)), Value((h4_81635 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_81638, 1.0), SITE(120212)))))), ({ const Value t178961 = K2_81625; ({ const Value t178962[] = {dark5_81639, Value(0.9)}; invoke(t178961, NM(263), SITE(120213), t178962, uint32_t(2)); }); })}; invoke(t178959, NM(39), SITE(120214), t178960, uint32_t(5)); }); });
if (less(get(L5_81632, NM(224), SITE(120215)), Value(0.02), 1)) {
{
(void)({ const Value t178965 = ({ const Value t178963 = K2_81625; ({ const Value t178964[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L5_81632, NM(224), SITE(120216)))))}; invoke(t178963, NM(263), SITE(120217), t178964, uint32_t(2)); }); }); set(c2_81631, NM(27), t178965, SITE(120218)); t178965; });
(void)({ const Value t178966 = c2_81631; ({ const Value t178967[] = {({ const Value t178968 = P15_81629; ({ const Value t178969[] = {Value(a2_81634)}; invoke(t178968, NM(114), SITE(120219), t178969, uint32_t(1)); }); }), ({ const Value t178970 = P15_81629; ({ const Value t178971[] = {Value((h4_81635 + 4.6))}; invoke(t178970, NM(271), SITE(120220), t178971, uint32_t(1)); }); }), Value((13.0 * num(get(P15_81629, NM(265), SITE(120221))))), Value((4.6 * num(get(P15_81629, NM(265), SITE(120222)))))}; invoke(t178966, NM(46), SITE(120223), t178967, uint32_t(4)); }); });
}
}
(void)({ const Value t178972[] = {K2_81625, P15_81629, listed({listed({Value((a2_81634 + 2.0)), Value((h4_81635 - 0.3))}), listed({Value((a2_81634 + 6.5)), Value((h4_81635 - 0.3))}), listed({Value((a2_81634 + 11.0)), Value((h4_81635 - 0.3))})}), G.WARM17_2942, Value(1.0), Value(1.6)}; call(G.lampRow_2763, undefined, t178972, uint32_t(6)); });
}
} }
return undefined;
}
// room 92060
Value w13348(const Call& c) { (void)c;      
return made(SHAPE(2001), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(995)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// trailerpark 93768
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83105 = c[0]; Value i_83106 = c[1]; Value T6_83107 = c[2]; 
Value P15_83108 = ({ const Value t183305[] = {K2_83105, T6_83107}; call(G.P04_3016, undefined, t183305, uint32_t(2)); }); const Value t183306 = T6_83107; needObject(t183306); Value mat5_83109 = get(t183306, NM(270), SITE(122741)); Value r_83110 = get(t183306, NM(158), SITE(122742));
{ double e_83111 = 0.0;
for (; (e_83111 < 5.0); (e_83111 = (e_83111 + 1.0))) {
{
double a2_83112 = ((-48.0) + (e_83111 * 20.0)); double k_83113 = Jmod(num(({ Value t183308 = get(i_83106, NM(137), SITE(122743)); add(t183308, Value(e_83111)); })), 4.0); Value q2_83114 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_83113); double w_83115 = (13.0 + (2.0 * num(({ const Value t183309[] = {Value(e_83111)}; call(r_83110, undefined, t183309, uint32_t(1)); }))));
if (truthy(({ const bool t183310 = (k_83113 == 2.0); !t183310 ? Value(t183310) : Value(double(i32(e_83111) & i32(1.0))); }))) {
{
(void)({ const Value t183311 = P15_83108; ({ const Value t183312[] = {listed({listed({Value(a2_83112), Value(0.7)}), listed({Value((a2_83112 - 0.8)), Value(2.9), Value((a2_83112 + 2.0)), Value(3.2)}), listed({Value((a2_83112 + 7.0)), Value(3.4)}), listed({Value((a2_83112 + 10.0)), Value(3.2), Value((a2_83112 + 9.0)), Value(0.7)})}), ({ const Value t183313[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_83109, undefined, t183313, uint32_t(1)); })}; invoke(t183311, NM(522), SITE(122744), t183312, uint32_t(2)); }); });
(void)({ const Value t183314 = P15_83108; ({ const Value t183315[] = {Value((a2_83112 + 4.4)), Value(0.5), Value(0.45), ({ const Value t183316[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_83109, undefined, t183316, uint32_t(1)); })}; invoke(t183314, NM(262), SITE(122745), t183315, uint32_t(4)); }); });
(void)({ const Value t183317 = P15_83108; ({ const Value t183318[] = {listed({listed({listed({Value((a2_83112 + 9.0)), Value(0.8)}), listed({Value((a2_83112 + 11.0)), Value(0.7)})})}), ({ const Value t183319[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_83109, undefined, t183319, uint32_t(1)); }), Value(1.4)}; invoke(t183317, NM(276), SITE(122746), t183318, uint32_t(3)); }); });
for (Walk t183320(listed({Value(1.4), Value(6.0)})); t183320.next();) { Value x_83116 = t183320.now();
(void)({ const Value t183321 = P15_83108; ({ const Value t183322[] = {add(Value(a2_83112), x_83116), Value(1.7), Value(1.8), Value(0.9), ({ const Value t183323[] = {K2_83105, ({ const Value t183324[] = {add(Value(e_83111), x_83116)}; call(r_83110, undefined, t183324, uint32_t(1)); })}; call(G.pane3_2706, undefined, t183323, uint32_t(2)); })}; invoke(t183321, NM(113), SITE(122747), t183322, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t183325 = P15_83108; ({ const Value t183326[] = {Value(a2_83112), Value(0.7), Value(w_83115), Value(2.7), ({ const Value t183327[] = {q2_83114}; call(mat5_83109, undefined, t183327, uint32_t(1)); })}; invoke(t183325, NM(113), SITE(122748), t183326, uint32_t(5)); }); });
(void)({ const Value t183328 = P15_83108; ({ const Value t183329[] = {Value(a2_83112), Value(1.0), Value(w_83115), Value(0.7), ({ const Value t183330[] = {({ Value t183332 = G.TRIMS_3054; element(t183332, Jmod(num(({ double t183331 = e_83111; add(Value(t183331), get(i_83106, NM(137), SITE(122749))); })), 4.0)); })}; call(mat5_83109, undefined, t183330, uint32_t(1)); }), Value(false)}; invoke(t183328, NM(113), SITE(122750), t183329, uint32_t(6)); }); });
(void)({ const Value t183333 = P15_83108; ({ const Value t183334[] = {listed({listed({Value((a2_83112 - 0.3)), Value(3.3)}), listed({Value((a2_83112 + 0.3)), Value(3.8)}), listed({Value(((a2_83112 + w_83115) - 0.3)), Value(3.8)}), listed({Value(((a2_83112 + w_83115) + 0.3)), Value(3.3)})}), ({ const Value t183335[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_83109, undefined, t183335, uint32_t(1)); })}; invoke(t183333, NM(275), SITE(122751), t183334, uint32_t(2)); }); });
if (less(get(P15_83108, NM(265), SITE(122752)), Value(3.0), 1)) {
(void)({ const Value t183336 = P15_83108; ({ const Value t183337[] = {({ const Value t183338[] = {P15_83108, Value(a2_83112), Value((a2_83112 + w_83115)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__3056, undefined, t183338, uint32_t(6)); }), ({ const Value t183339[] = {K2_83105, Value(0.2)}; call(G.dark2_3018, undefined, t183339, uint32_t(2)); }), Value(1.0)}; invoke(t183336, NM(276), SITE(122753), t183337, uint32_t(3)); }); });
}
for (Walk t183340(listed({Value(0.06), Value(0.3), Value(0.74)})); t183340.next();) { Value u_83117 = t183340.now();
{
(void)({ const Value t183341 = P15_83108; ({ const Value t183342[] = {Value((a2_83112 + (w_83115 * num(u_83117)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t183343[] = {K2_83105, ({ const Value t183344[] = {get(i_83106, NM(137), SITE(122754)), Value(e_83111), Value(double(i32((num(u_83117) * 9.0)) | i32(0.0)))}; call(G.hash_264, undefined, t183344, uint32_t(3)); })}; call(G.pane3_2706, undefined, t183343, uint32_t(2)); })}; invoke(t183341, NM(113), SITE(122755), t183342, uint32_t(5)); }); });
if (less(({ const Value t183345[] = {Value(({ double t183346 = (e_83111 * 3.0); (t183346 + (num(u_83117) * 10.0)); }))}; call(r_83110, undefined, t183345, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t183347 = P15_83108; ({ const Value t183348[] = {listed({listed({Value(((a2_83112 + (w_83115 * num(u_83117))) - 0.1)), Value(3.1)}), listed({Value(((a2_83112 + (w_83115 * num(u_83117))) - 0.5)), Value(2.6)}), listed({Value(((a2_83112 + (w_83115 * num(u_83117))) + 2.2)), Value(2.6)}), listed({Value(((a2_83112 + (w_83115 * num(u_83117))) + 1.8)), Value(3.1)})}), ({ const Value t183349[] = {({ Value t183352 = G.SHADE_2948; element(t183352, Jmod(num(({ Value t183351 = ({ double t183350 = e_83111; add(Value(t183350), get(i_83106, NM(137), SITE(122756))); }); add(t183351, Value(double(i32((num(u_83117) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_83109, undefined, t183349, uint32_t(1)); })}; invoke(t183347, NM(275), SITE(122757), t183348, uint32_t(2)); }); });
}
}
}
(void)({ const Value t183353 = P15_83108; ({ const Value t183354[] = {Value((a2_83112 + (w_83115 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t183355[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_83109, undefined, t183355, uint32_t(1)); })}; invoke(t183353, NM(113), SITE(122758), t183354, uint32_t(5)); }); });
(void)({ const Value t183356 = P15_83108; ({ const Value t183357[] = {listed({listed({Value((a2_83112 + (w_83115 * 0.5))), Value(0.7)}), listed({Value(((a2_83112 + (w_83115 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_83112 + (w_83115 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_83112 + (w_83115 * 0.62))), Value(0.7)})}), ({ const Value t183358[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_83109, undefined, t183358, uint32_t(1)); })}; invoke(t183356, NM(275), SITE(122759), t183357, uint32_t(2)); }); });
}
}
(void)({ const Value t183359 = P15_83108; ({ const Value t183360[] = {listed({listed({listed({Value(((a2_83112 + w_83115) + 0.4)), Value(0.0)}), listed({Value(((a2_83112 + w_83115) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_83112 + w_83115) + 3.0)), Value(0.0)}), listed({Value(((a2_83112 + w_83115) + 3.0)), Value(2.4)})})}), ({ const Value t183361[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_83109, undefined, t183361, uint32_t(1)); }), Value(1.2)}; invoke(t183359, NM(276), SITE(122760), t183360, uint32_t(3)); }); });
(void)({ const Value t183362 = P15_83108; ({ const Value t183363[] = {listed({listed({Value(((a2_83112 + w_83115) - 0.2)), Value(2.9)}), listed({Value(((a2_83112 + w_83115) + 3.4)), Value(2.5)}), listed({Value(((a2_83112 + w_83115) + 3.4)), Value(2.3)}), listed({Value(((a2_83112 + w_83115) - 0.2)), Value(2.6)})}), ({ const Value t183364[] = {({ Value t183366 = G.SHADE_2948; element(t183366, Jmod(num(({ double t183365 = (e_83111 * 2.0); add(Value(t183365), get(i_83106, NM(137), SITE(122761))); })), 6.0)); })}; call(mat5_83109, undefined, t183364, uint32_t(1)); })}; invoke(t183362, NM(275), SITE(122762), t183363, uint32_t(2)); }); });
if (less(({ const Value t183367[] = {Value((30.0 + e_83111))}; call(r_83110, undefined, t183367, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t183368[] = {P15_83108, Value(((a2_83112 + w_83115) + 1.6)), ({ const Value t183369[] = {({ Value t183370 = G.SHADE_2948; element(t183370, e_83111); })}; call(mat5_83109, undefined, t183369, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2988, undefined, t183368, uint32_t(4)); });
if (truthy(({ const Value t183371[] = {K2_83105}; call(G.day13_3021, undefined, t183371, uint32_t(1)); }))) {
(void)({ const Value t183372 = K2_83105; ({ const Value t183373[] = {add(add(add(get(i_83106, NM(78), SITE(122763)), Value(a2_83112)), Value(w_83115)), Value(2.6)), Value((num(get(i_83106, NM(139), SITE(122764))) - 1.0)), ({ Obj* t183374 = object(3); copyInto(t183374, ({ const Value t183375 = K2_83105; ({ const Value t183376[] = {({ Value t183377 = get(i_83106, NM(137), SITE(122765)); add(t183377, Value(e_83111)); })}; invoke(t183375, NM(379), SITE(122766), t183376, uint32_t(1)); }); })); t183374->put(NM(144), (less(({ const Value t183378[] = {Value((40.0 + e_83111))}; call(r_83110, undefined, t183378, uint32_t(1)); }), Value(0.5), 0) ? TX(70) : TX(1317))); t183374->put(NM(145), Value((-1.0))); Value{t183374}; })}; invoke(t183372, NM(157), SITE(122767), t183373, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t183379[] = {Value((50.0 + e_83111))}; call(r_83110, undefined, t183379, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_83118 = 0.0;
for (; (p_83118 < 2.0); (p_83118 = (p_83118 + 1.0))) {
{
double x_83119 = ((a2_83112 + 2.0) + (p_83118 * 1.1));
(void)({ const Value t183381 = P15_83108; ({ const Value t183382[] = {listed({listed({listed({Value(x_83119), Value(0.0)}), listed({Value((x_83119 + 0.04)), Value(0.6)})})}), ({ const Value t183383[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_83109, undefined, t183383, uint32_t(1)); }), Value(0.9)}; invoke(t183381, NM(276), SITE(122768), t183382, uint32_t(3)); }); });
(void)({ const Value t183384 = P15_83108; ({ const Value t183385[] = {listed({listed({Value((x_83119 - 0.3)), Value(0.62)}), listed({Value(x_83119), Value(0.98), Value((x_83119 + 0.3)), Value(0.7)}), listed({Value((x_83119 + 0.1)), Value(0.5), Value((x_83119 - 0.3)), Value(0.62)})}), ({ const Value t183386[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_83109, undefined, t183386, uint32_t(1)); })}; invoke(t183384, NM(522), SITE(122769), t183385, uint32_t(2)); }); });
(void)({ const Value t183387 = P15_83108; ({ const Value t183388[] = {listed({listed({listed({Value((x_83119 + 0.28)), Value(0.72)}), listed({Value((x_83119 + 0.36)), Value(1.1)}), listed({Value((x_83119 + 0.5)), Value(1.0)})})}), ({ const Value t183389[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_83109, undefined, t183389, uint32_t(1)); }), Value(1.4)}; invoke(t183387, NM(276), SITE(122770), t183388, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_83111) & i32(1.0)))) {
(void)({ double t183393 = (9.0 + (3.0 * num(({ const Value t183390[] = {Value((60.0 + e_83111))}; call(r_83110, undefined, t183390, uint32_t(1)); })))); Value t183394 = ({ Value t183391 = get(i_83106, NM(137), SITE(122771)); add(t183391, Value(e_83111)); }); f3226(K2_83105, P15_83108, Value((a2_83112 - 2.6)), Value(t183393), t183394, ({ const Value t183392[] = {G.LEAF2_3012}; call(mat5_83109, undefined, t183392, uint32_t(1)); }), TX(2197)); });
}
}
} }
(void)({ const Value t183395[] = {K2_83105, P15_83108, ({ const Value t183396 = global(NM(175), SITE(122772)); ({ const Value t183397[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w13473, "", 2, {}, 2))}; invoke(t183396, NM(131), SITE(122773), t183397, uint32_t(2)); }); }), G.WARM18_3009, Value(1.0), Value(1.4)}; call(G.lampRow_2763, undefined, t183395, uint32_t(6)); });
return undefined;
}
// function 93974
Value w13496(const Call& c) { (void)c;     Value x_83249 = c[0]; 
return listed({listed({x_83249, Value((-0.5))}), listed({x_83249, Value(2.2)})});
}
// function 95707
Value w13651(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_83808 = c.fn->held_()[0];  Value __83809 = c[0]; Value i_83810 = c[1]; 
return ({ const Value t185103[] = {q2_83808, i_83810}; call(G.rest_3123, undefined, t185103, uint32_t(2)); });
}
// catch 97024
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84547 = c[0]; 
if ((!truthy(get(E2_84547, NM(293), SITE(124548))) || less(get(E2_84547, NM(1094), SITE(124549)), Value(0.3), 0))) {
return undefined;
}
double T6_84548 = 2.6; Value b_84549 = ({ const Value t186591[] = {({ Value t186594 = get(E2_84547, NM(153), SITE(124550)); add(t186594, Value((num(({ const Value t186592 = E2_84547; ({ const Value t186593[] = {Value(5.0)}; invoke(t186592, NM(158), SITE(124551), t186593, uint32_t(1)); }); })) * 9.0))); }), Value(T6_84548)}; call(G.flight2_3198, undefined, t186591, uint32_t(2)); }); double left_84550 = double(i32(num(get(b_84549, NM(146), SITE(124552)))) & i32(1.0)); Value u_84551 = (truthy(left_84550) ? Value((1.0 - num(get(b_84549, NM(578), SITE(124553))))) : get(b_84549, NM(578), SITE(124554)));
(void)({ const Value t186595[] = {E2_84547, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_84550) ? TX(376) : TX(1294)), Value(1.0)})}; call(G.kid2_3202, undefined, t186595, uint32_t(4)); });
(void)({ const Value t186596[] = {E2_84547, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_84550) ? TX(1294) : TX(376)), Value((-1.0))})}; call(G.kid2_3202, undefined, t186596, uint32_t(4)); });
(void)({ const Value t186597[] = {E2_84547, ({ const Value t186598[] = {Value((-2.3)), Value(2.3), u_84551}; call(G.mix3_261, undefined, t186598, uint32_t(3)); }), add(Value(1.2), get(b_84549, NM(203), SITE(124555))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3201, undefined, t186597, uint32_t(5)); });
return undefined;
}
// height 98130
Value w13878(const Call& c) { (void)c;      
return Value(0.0);
}
// b 98130
Value w13881(const Call& c) { (void)c;      
return Value(100000000.0);
}
// door 99652
Value w13927(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84956 = c[0]; 
(void)({ const Value t187423[] = {B13_84956, G.HULL2_3296, G.DADO_3297}; call(G.base5_3295, undefined, t187423, uint32_t(3)); });
(void)({ const Value t187424 = B13_84956; ({ const Value t187425[] = {({ const Value t187426 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t187427[] = {Value(function(w13928, "", 1, {}, 2))}; invoke(t187426, NM(16), SITE(125132), t187427, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t187424, NM(275), SITE(125133), t187425, uint32_t(3)); }); });
(void)({ const Value t187428 = B13_84956; ({ const Value t187429[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t187428, NM(113), SITE(125134), t187429, uint32_t(6)); }); });
(void)({ const Value t187430 = B13_84956; ({ const Value t187431[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t187430, NM(262), SITE(125135), t187431, uint32_t(5)); }); });
(void)({ const Value t187432 = B13_84956; ({ const Value t187433[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t187432, NM(262), SITE(125136), t187433, uint32_t(5)); }); });
(void)({ const Value t187434 = B13_84956; ({ const Value t187435[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t187434, NM(49), SITE(125137), t187435, uint32_t(3)); }); });
(void)({ const Value t187436 = B13_84956; ({ const Value t187437[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t187436, NM(49), SITE(125138), t187437, uint32_t(3)); }); });
for (Walk t187438(listed({Value(0.4), Value(1.2), Value(2.0)})); t187438.next();) { Value y_84958 = t187438.now();
(void)({ const Value t187439 = B13_84956; ({ const Value t187440[] = {Value((-1.36)), y_84958, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t187439, NM(113), SITE(125139), t187440, uint32_t(5)); }); });
}
(void)({ const Value t187441 = B13_84956; ({ const Value t187442[] = {TX(8953), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t187441, NM(39), SITE(125140), t187442, uint32_t(5)); }); });
(void)({ const Value t187443 = B13_84956; ({ const Value t187444[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t187443, NM(113), SITE(125141), t187444, uint32_t(6)); }); });
(void)({ const Value t187445 = B13_84956; ({ const Value t187446[] = {TX(2333), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t187445, NM(39), SITE(125142), t187446, uint32_t(5)); }); });
(void)({ const Value t187447 = B13_84956; ({ const Value t187448[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H3_3281)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t187447, NM(49), SITE(125143), t187448, uint32_t(3)); }); });
(void)({ const Value t187449 = B13_84956; ({ const Value t187450[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H3_3281)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t187449, NM(49), SITE(125144), t187450, uint32_t(3)); }); });
{ double y_84959 = 0.3;
for (; ({ double t187452 = y_84959; (t187452 < G.H3_3281); }); (void)(y_84959 = (y_84959 + 0.34))) {
(void)({ const Value t187453 = B13_84956; ({ const Value t187454[] = {listed({listed({Value(4.4), Value(y_84959)}), listed({Value(4.9), Value(y_84959)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t187453, NM(49), SITE(125145), t187454, uint32_t(3)); }); });
} }
(void)({ const Value t187455 = B13_84956; ({ const Value t187456[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t187455, NM(113), SITE(125146), t187456, uint32_t(6)); }); });
{ double e_84960 = 0.0;
for (; (e_84960 < 4.0); (e_84960 = (e_84960 + 1.0))) {
(void)({ const Value t187458 = B13_84956; ({ const Value t187459[] = {Value((-5.0)), Value((3.3 - (e_84960 * 0.42))), Value((2.2 - (0.4 * double(i32(e_84960) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t187458, NM(113), SITE(125147), t187459, uint32_t(6)); }); });
} }
(void)({ const Value t187460[] = {B13_84956, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe_3298, undefined, t187460, uint32_t(4)); });
(void)({ const Value t187461[] = {B13_84956, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3294, undefined, t187461, uint32_t(2)); });
return undefined;
}
// shop 100949
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85463 = c[0]; Value i_85464 = c[1]; Value B13_85465 = c[2]; Value T6_85466 = c[3]; 
(void)({ const double t188993 = 1.0; set(get(K2_85463, NM(160), SITE(126009)), NM(183), Value(t188993), SITE(126010)); t188993; });
Value P15_85467 = ({ const Value t188994[] = {K2_85463, ({ const Value t188995 = B13_85465; ({ const Value t188996[] = {Value(0.0)}; invoke(t188995, NM(114), SITE(126011), t188996, uint32_t(1)); }); }), ({ const Value t188997 = B13_85465; ({ const Value t188998[] = {Value(0.0)}; invoke(t188997, NM(271), SITE(126012), t188998, uint32_t(1)); }); }), get(B13_85465, NM(265), SITE(126013)), get(T6_85466, NM(269), SITE(126014))}; call(G.pen5_2707, undefined, t188994, uint32_t(5)); }); Value mat5_85468 = Value(function(w14010, "mat5", 1, {K2_85463, T6_85466}, 2));
(void)({ const Value t188999 = Value(function(w14011, "", 1, {T6_85466}, 2)); set(mat5_85468, NM(1731), t188999, SITE(126015)); t188999; });
(void)({ const Value t189000 = G.SHOP2_3342; const Value t189001 = element(t189000, ({ const Value t189002[] = {i_85464}; call(G.kindOf6_3335, undefined, t189002, uint32_t(1)); })); ({ const Value t189003[] = {K2_85463, i_85464, B13_85465, T6_85466, P15_85467, mat5_85468}; call(t189001, t189000, t189003, uint32_t(6)); }); });
return undefined;
}
// either2 101157
Value w14027(const Call& c) { (void)c;     Value K2_85535 = c[0]; Value k_85536 = c[1]; 
return ({ const Value t189112 = element(({ Value t189110 = get(K2_85535, NM(400), SITE(126094)); element(t189110, get(K2_85535, NM(401), SITE(126095))); }), k_85536); truthy(t189112) ? t189112 : element(({ Value t189111 = get(K2_85535, NM(400), SITE(126096)); element(t189111, get(K2_85535, NM(403), SITE(126097))); }), k_85536); });
}
// function 101165
Value w14032(const Call& c) { (void)c;   const Value v_85544 = c.fn->held_()[0];  Value i_85545 = c[0]; 
return ({ const Value t189122[] = {({ const Value t189123 = v_85544; ({ const Value t189124[] = {i_85545, add(i_85545, Value(2.0))}; invoke(t189123, NM(232), SITE(126108), t189124, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(126107)), undefined, t189122, uint32_t(2)); });
}
// behind5 101354
Value w14038(const Call& c) { (void)c;     Value K2_85566 = c[0]; 
(void)f3525(K2_85566);
(void)f3579(K2_85566);
return undefined;
}
// matOf 101470
Value w14040(const Call& c) { (void)c;     Value K2_85571 = c[0]; Value T6_85572 = c[1]; 
Value f3_85573 = Value(function(w14041, "f3", 1, {T6_85572}, 2));
(void)({ const Value t189155 = Value(function(w14042, "", 1, {K2_85571}, 2)); set(f3_85573, NM(1731), t189155, SITE(126129)); t189155; });
return f3_85573;
}
// relay 101713
Value w14062(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85720 = c[0]; Value i_85721 = c[1]; Value T6_85722 = c[2]; 
Value P15_85723 = ({ const Value t189616[] = {K2_85720, i_85721, T6_85722}; call(G.begin2_3370, undefined, t189616, uint32_t(3)); }); Value mat5_85724 = ({ const Value t189617[] = {K2_85720, T6_85722}; call(G.matOf_3387, undefined, t189617, uint32_t(2)); });
(void)({ const Value t189618 = P15_85723; ({ const Value t189619[] = {f3666(P15_85723, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t189618, NM(276), SITE(126398), t189619, uint32_t(3)); }); });
for (Walk t189620(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t189620.next();) { const Value t189621 = listOf(t189620.now()); Value y_85725 = element(t189621, 0.0); Value a2_85726 = element(t189621, 1.0); Value R5_85727 = element(t189621, 2.0);
(void)({ double t189623 = (less(a2_85726, Value(1.0), 0) ? 2.0 : (-2.0)); f3664(K2_85720, P15_85723, t189623, y_85725, R5_85727, a2_85726, ({ const Value t189622[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_85724, undefined, t189622, uint32_t(1)); }), undefined); });
}
(void)({ const Value t189624[] = {K2_85720, P15_85723, Value(0.0), Value(53.0)}; call(G.blinker_3388, undefined, t189624, uint32_t(4)); });
(void)({ const Value t189625 = P15_85723; ({ const Value t189626[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t189627[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_85724, undefined, t189627, uint32_t(1)); })}; invoke(t189625, NM(113), SITE(126399), t189626, uint32_t(5)); }); });
(void)({ const Value t189628 = P15_85723; ({ const Value t189629[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t189630[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_85724, undefined, t189630, uint32_t(1)); })}; invoke(t189628, NM(113), SITE(126400), t189629, uint32_t(5)); }); });
return undefined;
}
// function 102778
Value w14186(const Call& c) { (void)c;     const Value t190874 = listOf(c[0]); Value k_86388 = element(t190874, 0.0); const Value t190875 = listOf(element(t190874, 1.0)); Value a2_86389 = element(t190875, 0.0); Value b_86390 = element(t190875, 1.0); 
return listed({k_86388, Value(function(w14187, "", 3, {a2_86389, b_86390, k_86388}, 2))});
}
// side4 103311
Value w14214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86519 = c[0]; Value P15_86520 = c[1]; Value X_86521 = c[2]; Value a2_86522 = c[3]; Value w_86523 = c[4]; Value top3_86524 = c[5]; Value Z6_86525 = c[6]; Value D10_86526 = c[7]; Value col_86527 = c[8]; Value t191144 = c[9]; if (t191144.undef()) t191144 = Value(0.0); Value y02_86528 = t191144; 
if (!equal(get(G.NOTE_3496, NM(1157), SITE(127184)), K2_86519)) {
(void)(G.NOTE_3496 = made(SHAPE(2118), {K2_86519, get(K2_86519, NM(150), SITE(127185)), Value(array())}));
}
if ((!truthy(y02_86528) && less(top3_86524, Value(6.0), 1))) {
(void)({ const Value t191145 = get(G.NOTE_3496, NM(204), SITE(127186)); ({ const Value t191146[] = {listed({add(X_86521, a2_86522), w_86523, top3_86524, Z6_86525})}; invoke(t191145, NM(2), SITE(127187), t191146, uint32_t(1)); }); });
}
if (truthy(get(get(K2_86519, NM(152), SITE(127188)), NM(1454), SITE(127189)))) {
return undefined;
}
const Value t191147 = K2_86519; needObject(t191147); Value c2_86529 = get(t191147, NM(160), SITE(127190)); Value mid5_86530 = get(K2_86519, NM(78), SITE(127191)); Value l_86531 = (less(add(add(X_86521, a2_86522), w_86523), mid5_86530, 0) ? add(a2_86522, w_86523) : (less(add(X_86521, a2_86522), mid5_86530, 1) ? a2_86522 : null));
if (equal(l_86531, null)) {
return undefined;
}
Value x12_86532 = ({ const Value t191148 = P15_86520; ({ const Value t191149[] = {l_86531}; invoke(t191148, NM(114), SITE(127192), t191149, uint32_t(1)); }); }); Value x2_86533 = ({ const Value t191150 = K2_86519; ({ const Value t191151[] = {add(X_86521, l_86531), add(Z6_86525, D10_86526)}; invoke(t191150, NM(323), SITE(127193), t191151, uint32_t(2)); }); }); double k_86534 = ({ Value t191153 = add(Z6_86525, get(K2_86519, NM(314), SITE(127194))); (num(t191153) / num(({ Value t191152 = add(Z6_86525, D10_86526); add(t191152, get(K2_86519, NM(314), SITE(127195))); }))); }); Value hz_86535 = get(K2_86519, NM(814), SITE(127196)); const Value t191154 = listOf(f14215(top3_86524, P15_86520, hz_86535, k_86534)); Value t1_86537 = element(t191154, 0.0); Value t2_86538 = element(t191154, 1.0); const Value t191155 = listOf(f14215(y02_86528, P15_86520, hz_86535, k_86534)); Value b1_86539 = element(t191155, 0.0); Value b2_86540 = element(t191155, 1.0);
if ((std::fabs((num(x2_86533) - num(x12_86532))) < 0.8)) {
return undefined;
}
(void)({ const Value t191156 = c2_86529; invoke(t191156, NM(180), SITE(127197), nullptr, uint32_t(0)); });
(void)({ const Value t191157 = c2_86529; ({ const Value t191158[] = {x12_86532, t1_86537}; invoke(t191157, NM(187), SITE(127198), t191158, uint32_t(2)); }); });
(void)({ const Value t191159 = c2_86529; ({ const Value t191160[] = {x2_86533, t2_86538}; invoke(t191159, NM(186), SITE(127199), t191160, uint32_t(2)); }); });
(void)({ const Value t191161 = c2_86529; ({ const Value t191162[] = {x2_86533, b2_86540}; invoke(t191161, NM(186), SITE(127200), t191162, uint32_t(2)); }); });
(void)({ const Value t191163 = c2_86529; ({ const Value t191164[] = {x12_86532, b1_86539}; invoke(t191163, NM(186), SITE(127201), t191164, uint32_t(2)); }); });
(void)({ const Value t191165 = c2_86529; invoke(t191165, NM(185), SITE(127202), nullptr, uint32_t(0)); });
(void)({ const Value t191166 = col_86527; set(c2_86529, NM(27), t191166, SITE(127203)); t191166; });
(void)({ const Value t191167 = c2_86529; invoke(t191167, NM(182), SITE(127204), nullptr, uint32_t(0)); });
return undefined;
}
// koiriver 105676
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87027 = c[0]; Value i_87028 = c[1]; Value T6_87029 = c[2]; 
Value P15_87030 = ({ const Value t192133[] = {K2_87027, T6_87029}; call(G.at9_3543, undefined, t192133, uint32_t(2)); }); Value f3_87031 = ({ const Value t192134[] = {K2_87027}; call(G.near6_2704, undefined, t192134, uint32_t(1)); }); Value s2_87032 = get(i_87028, NM(137), SITE(127686));
(void)({ const Value t192135 = P15_87030; ({ const Value t192136[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t192137[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_87031, undefined, t192137, uint32_t(1)); })}; invoke(t192135, NM(275), SITE(127687), t192136, uint32_t(2)); }); });
(void)({ const Value t192138 = P15_87030; ({ const Value t192139[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t192140[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_87031, undefined, t192140, uint32_t(1)); }), Value(false)}; invoke(t192138, NM(113), SITE(127688), t192139, uint32_t(6)); }); });
{ double e_87034 = 0.0;
for (; (e_87034 < 13.0); (e_87034 = (e_87034 + 1.0))) {
(void)({ const Value t192142[] = {K2_87027, P15_87030, Value(({ double t192145 = ((-64.0) + (e_87034 * 10.6)); (t192145 + (2.0 * num(({ const Value t192143 = T6_87029; ({ const Value t192144[] = {Value(e_87034)}; invoke(t192143, NM(158), SITE(127689), t192144, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t192146 = T6_87029; ({ const Value t192147[] = {Value((20.0 + e_87034))}; invoke(t192146, NM(158), SITE(127690), t192147, uint32_t(1)); }); }))))), TX(1725), ({ const Value t192148[] = {add(s2_87032, Value(e_87034)), Value(6.0)}; call(G.mod2_3490, undefined, t192148, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3477, undefined, t192142, uint32_t(8)); });
} }
Value d_87033 = ({ const Value t192149[] = {K2_87027}; call(G.dayOf2_3424, undefined, t192149, uint32_t(1)); });
if (truthy(({ const Value t192150 = G.WHEN_3429; ({ const Value t192151[] = {d_87033}; invoke(t192150, NM(1757), SITE(127691), t192151, uint32_t(1)); }); }))) {
{
Value w_87035 = ({ const Value t192152[] = {Value((num(({ const Value t192153 = get(get(K2_87027, NM(151), SITE(127692)), NM(302), SITE(127693)); truthy(t192153) ? t192153 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_260, undefined, t192152, uint32_t(3)); });
(void)({ const Value t192154 = P15_87030; ({ const Value t192155[] = {({ const Value t192156 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t192157[] = {Value(function(w14298, "", 1, {}, 2))}; invoke(t192156, NM(16), SITE(127694), t192157, uint32_t(1)); }); }), ({ const Value t192158[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_87031, undefined, t192158, uint32_t(1)); }), Value(1.6)}; invoke(t192154, NM(276), SITE(127695), t192155, uint32_t(3)); }); });
Value l_87036 = Value(array());
{ Box* q2_87038 = box(Value(0.0));
for (bool t192159 = false;; t192159 = true) { if (t192159) { q2_87038 = box(q2_87038->v); (q2_87038->v = Value((num(q2_87038->v) + 1.0)));
 } if (!less(q2_87038->v, Value(2.0), 0)) break;
{

(void)({ const Value t192160 = l_87036; ({ const Value t192161[] = {({ const Value t192162 = global(NM(175), SITE(127696)); ({ const Value t192163[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w14300, "", 2, {Value(reinterpret_cast<uint64_t>(q2_87038), 0)}, 2))}; invoke(t192162, NM(131), SITE(127697), t192163, uint32_t(2)); }); })}; invoke(t192160, NM(2), SITE(127698), t192161, uint32_t(1)); }); });
{ double e_87043 = 0.0;
for (; (e_87043 < 17.0); (e_87043 = (e_87043 + 1.0))) {
{
double u_87044 = ((e_87043 + 0.5) / 17.0); double x_87045 = ((-66.0) + (132.0 * u_87044)); double y_87046 = f14299(u_87044, q2_87038); double Ln_87047 = 3.2; double a2_87048 = ({ double t192167 = ((-(1.0 - num(w_87035))) * 1.1); (t192167 + (0.16 * std::sin(num(({ double t192166 = ({ double t192165 = (num(get(K2_87027, NM(154), SITE(127699))) * 2.0); (t192165 + (e_87043 * 1.7)); }); add(Value(t192166), q2_87038->v); }))))); });
double ex_87049 = (x_87045 + (std::cos(a2_87048) * Ln_87047)); double ey_87050 = ((y_87046 - 0.3) + (std::sin(a2_87048) * Ln_87047));
(void)({ const Value t192168 = P15_87030; ({ const Value t192169[] = {listed({listed({Value(x_87045), Value(y_87046)}), listed({({ const Value t192170[] = {Value(x_87045), Value(ex_87049), Value(0.6)}; call(G.mix3_261, undefined, t192170, uint32_t(3)); }), add(({ const Value t192171[] = {Value(y_87046), Value(ey_87050), Value(0.6)}; call(G.mix3_261, undefined, t192171, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_87049), Value((ey_87050 + 0.4))}), listed({({ const Value t192172[] = {Value(x_87045), Value(ex_87049), Value(0.94)}; call(G.mix3_261, undefined, t192172, uint32_t(3)); }), Value(ey_87050)}), listed({Value(ex_87049), Value((ey_87050 - 0.4))}), listed({({ const Value t192173[] = {Value(x_87045), Value(ex_87049), Value(0.6)}; call(G.mix3_261, undefined, t192173, uint32_t(3)); }), Value((num(({ const Value t192174[] = {Value(y_87046), Value(ey_87050), Value(0.6)}; call(G.mix3_261, undefined, t192174, uint32_t(3)); })) - 0.45))}), listed({Value(x_87045), Value((y_87046 - 0.7))})}), ({ const Value t192175[] = {({ Value t192177 = G.BAND_3423; element(t192177, Jmod(({ double t192176 = (e_87043 * 3.0); (t192176 + (num(q2_87038->v) * 2.0)); }), 8.0)); })}; call(f3_87031, undefined, t192175, uint32_t(1)); }), Value(less(get(P15_87030, NM(265), SITE(127700)), Value(4.0), 1))}; invoke(t192168, NM(275), SITE(127701), t192169, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t192178 = P15_87030; ({ const Value t192179[] = {l_87036, get(T6_87029, NM(49), SITE(127702)), Value(0.8)}; invoke(t192178, NM(276), SITE(127703), t192179, uint32_t(3)); }); });
}
}
if ((less(({ const Value t192180 = G.WHEN_3429; ({ const Value t192181[] = {d_87033}; invoke(t192180, NM(3301), SITE(127704), t192181, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K2_87027, NM(192), SITE(127705)), NM(293), SITE(127706)), Value(0.4), 1))) {
(void)({ const Value t192182[] = {K2_87027, get(i_87028, NM(78), SITE(127707)), get(i_87028, NM(139), SITE(127708)), Value(6.0), s2_87032, Value(70.0), made(SHAPE(2127), {Value(1.0)})}; call(G.crowd3_3545, undefined, t192182, uint32_t(7)); });
}
return undefined;
}
// toriipath 105757
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87090 = c[0]; Value i_87091 = c[1]; Value T6_87092 = c[2]; 
Value P15_87093 = ({ const Value t192300[] = {K2_87090, T6_87092}; call(G.at9_3543, undefined, t192300, uint32_t(2)); }); Value s2_87094 = get(i_87091, NM(137), SITE(127770)); Value f3_87095 = ({ const Value t192301[] = {K2_87090}; call(G.near6_2704, undefined, t192301, uint32_t(1)); }); double n3_87096 = 26.0; double dir_87097 = (less(({ const Value t192302 = T6_87092; ({ const Value t192303[] = {Value(1.0)}; invoke(t192302, NM(158), SITE(127771), t192303, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t192304[] = {K2_87090, P15_87093, listed({listed({Value((-20.0)), Value(20.0), TX(2461)}), listed({Value((-13.0)), Value(24.0), TX(2461)}), listed({Value((-5.0)), Value(21.0), TX(2461)}), listed({Value(4.0), Value(25.0), TX(2461)}), listed({Value(12.0), Value(22.0), TX(2461)}), listed({Value(20.0), Value(19.0), TX(2461)})}), s2_87094}; call(G.trees_3548, undefined, t192304, uint32_t(4)); });

(void)({ const Value t192305 = P15_87093; ({ const Value t192306[] = {({ Arr* t192307 = array(4); t192307->push(listed({Value((num(element(f14309(Value(0.0), dir_87097), 0.0)) - (dir_87097 * 3.0))), Value((-1.0))})); spread(t192307, ({ const Value t192308 = global(NM(175), SITE(127772)); ({ const Value t192309[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w14310, "", 2, {Value(dir_87097)}, 2))}; invoke(t192308, NM(131), SITE(127773), t192309, uint32_t(2)); }); })); t192307->push(listed({add(element(f14309(Value(1.0), dir_87097), 0.0), Value((dir_87097 * 4.0))), Value(10.6)})); t192307->push(listed({add(element(f14309(Value(1.0), dir_87097), 0.0), Value((dir_87097 * 9.0))), Value(8.0), add(element(f14309(Value(1.0), dir_87097), 0.0), Value((dir_87097 * 13.0))), Value((-1.0))})); Value{t192307}; }), ({ const Value t192310[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_87095, undefined, t192310, uint32_t(1)); })}; invoke(t192305, NM(522), SITE(127774), t192306, uint32_t(2)); }); });
(void)({ const Value t192311 = P15_87093; ({ const Value t192312[] = {listed({({ const Value t192313 = global(NM(175), SITE(127775)); ({ const Value t192314[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w14311, "", 2, {Value(dir_87097)}, 2))}; invoke(t192313, NM(131), SITE(127776), t192314, uint32_t(2)); }); })}), ({ const Value t192315[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_87095, undefined, t192315, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_87093, NM(265), SITE(127777))))))}; invoke(t192311, NM(276), SITE(127778), t192312, uint32_t(3)); }); });
{ double e_87104 = n3_87096;
for (; (e_87104 >= 0.0); (e_87104 = (e_87104 - 1.0))) {
{
const Value t192317 = listOf(f14309(Value((e_87104 / n3_87096)), dir_87097)); Value x_87105 = element(t192317, 0.0); Value y_87106 = element(t192317, 1.0); Value h4_87107 = ({ const Value t192318[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_87104 / n3_87096)))}; call(G.mix3_261, undefined, t192318, uint32_t(3)); });
(void)({ const Value t192319 = get(K2_87090, NM(160), SITE(127779)); invoke(t192319, NM(35), SITE(127780), nullptr, uint32_t(0)); });
(void)({ const Value t192320 = get(K2_87090, NM(160), SITE(127781)); ({ const Value t192321[] = {Value(0.0), Value(({ double t192322 = (-num(y_87106)); (t192322 * num(get(P15_87093, NM(265), SITE(127782)))); }))}; invoke(t192320, NM(201), SITE(127783), t192321, uint32_t(2)); }); });
(void)({ const Value t192323[] = {K2_87090, P15_87093, x_87105, h4_87107, ((Jmod(e_87104, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3421), made(SHAPE(2129), {Value(1.0)})}; call(G.torii_3447, undefined, t192323, uint32_t(6)); });
(void)({ const Value t192324 = get(K2_87090, NM(160), SITE(127784)); invoke(t192324, NM(40), SITE(127785), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t192325[] = {K2_87090, P15_87093, Value((num(element(f14309(Value(0.0), dir_87097), 0.0)) - (dir_87097 * 4.4))), Value(1.0)}; call(G.foxes_3569, undefined, t192325, uint32_t(4)); });
if (less(({ const Value t192326[] = {K2_87090}; call(G.eve3_3436, undefined, t192326, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t192327(listed({Value(0.1), Value(0.35), Value(0.6)})); t192327.next();) { Value u_87108 = t192327.now();
{
const Value t192328 = listOf(f14309(u_87108, dir_87097)); Value x_87109 = element(t192328, 0.0); Value y_87110 = element(t192328, 1.0);
(void)({ const Value t192329[] = {K2_87090, ({ const Value t192330 = P15_87093; ({ const Value t192331[] = {x_87109}; invoke(t192330, NM(114), SITE(127786), t192331, uint32_t(1)); }); }), ({ const Value t192332 = P15_87093; ({ const Value t192333[] = {add(y_87110, Value(2.4))}; invoke(t192332, NM(271), SITE(127787), t192333, uint32_t(1)); }); }), Value((4.0 * num(get(P15_87093, NM(265), SITE(127788))))), G.WARM24_3417, Value((0.4 * num(({ const Value t192334[] = {K2_87090}; call(G.eve3_3436, undefined, t192334, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t192329, uint32_t(6)); });
}
}
}
if (less(get(get(K2_87090, NM(192), SITE(127789)), NM(293), SITE(127790)), Value(0.3), 1)) {
(void)({ const Value t192335[] = {K2_87090, ({ Value t192336 = get(i_87091, NM(78), SITE(127791)); add(t192336, element(f14309(Value(0.0), dir_87097), 0.0)); }), Value((num(get(i_87091, NM(139), SITE(127792))) - 0.4)), Value(2.0), s2_87094, Value(5.0), made(SHAPE(169), {TX(978)})}; call(G.crowd3_3545, undefined, t192335, uint32_t(7)); });
}
return undefined;
}
// higanbana 106957
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87880 = c[0]; Value q2_87881 = c[1]; Value T6_87882 = c[2]; 
Value P15_87883 = ({ const Value t194611[] = {K2_87880, T6_87882}; call(G.at10_3582, undefined, t194611, uint32_t(2)); }); Value f3_87884 = ({ const Value t194612[] = {K2_87880}; call(G.near6_2704, undefined, t194612, uint32_t(1)); }); Value a2_87885 = ({ const Value t194613 = G.WHEN_3429; ({ const Value t194614[] = {({ const Value t194615[] = {K2_87880}; call(G.dayOf2_3424, undefined, t194615, uint32_t(1)); })}; invoke(t194613, NM(3305), SITE(128997), t194614, uint32_t(1)); }); }); Value red_87886 = ({ const Value t194616[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_87884, undefined, t194616, uint32_t(1)); }); Value l_87887 = Value(array()); double n3_87888 = 46.0;
if (less(a2_87885, Value(0.05), 0)) {
return ({ const Value t194617 = P15_87883; ({ const Value t194618[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t194619[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_87884, undefined, t194619, uint32_t(1)); }), Value(1.0)}; invoke(t194617, NM(276), SITE(128998), t194618, uint32_t(3)); }); });
}
{ double e_87889 = 0.0;
for (; (e_87889 < n3_87888); (e_87889 = (e_87889 + 1.0))) {
(void)({ const Value t194621 = l_87887; ({ const Value t194622[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t194624 = e_87889; add(Value(t194624), ({ const Value t194623[] = {get(q2_87881, NM(141), SITE(128999)), Value(e_87889)}; call(G.hash_264, undefined, t194623, uint32_t(2)); })); }))) / n3_87888))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t194626 = e_87889; add(Value(t194626), ({ const Value t194625[] = {get(q2_87881, NM(141), SITE(129000)), Value(e_87889)}; call(G.hash_264, undefined, t194625, uint32_t(2)); })); }))) / n3_87888))), Value((0.4 + (0.12 * num(({ const Value t194627[] = {get(q2_87881, NM(141), SITE(129001)), Value(e_87889), Value(2.0)}; call(G.hash_264, undefined, t194627, uint32_t(3)); })))))})})}; invoke(t194621, NM(2), SITE(129002), t194622, uint32_t(1)); }); });
} }
(void)({ const Value t194628 = P15_87883; ({ const Value t194629[] = {l_87887, ({ const Value t194630[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_87884, undefined, t194630, uint32_t(1)); }), Value(1.0)}; invoke(t194628, NM(276), SITE(129003), t194629, uint32_t(3)); }); });
for (Walk t194631(l_87887); t194631.next();) { const Value t194632 = listOf(t194631.now()); const Value t194633 = listOf(element(t194632, 0.0)); Value x_87890 = element(t194633, 0.0); const Value t194634 = listOf(element(t194632, 1.0)); Value y_87891 = element(t194634, 1.0);
{
(void)({ const Value t194635 = P15_87883; ({ const Value t194636[] = {listed({listed({Value((num(x_87890) - 0.15)), add(y_87891, Value(0.04))}), listed({Value((num(x_87890) - 0.1)), add(y_87891, Value(0.15))}), listed({x_87890, add(y_87891, Value(0.11))}), listed({add(x_87890, Value(0.1)), add(y_87891, Value(0.15))}), listed({add(x_87890, Value(0.15)), add(y_87891, Value(0.04))}), listed({x_87890, Value((num(y_87891) - 0.02))})}), red_87886, Value(false)}; invoke(t194635, NM(275), SITE(129004), t194636, uint32_t(3)); }); });
}
}
return undefined;
}
// lavender 107565
Value w14491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88345 = c[0]; Value q2_88346 = c[1]; Value T6_88347 = c[2]; 
(void)({ const Value t195967[] = {K2_88345, q2_88346, T6_88347, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t195972 = ({ const Value t195968[] = {({ const Value t195969[] = {K2_88345}; call(G.dayOf2_3424, undefined, t195969, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_263, undefined, t195968, uint32_t(3)); }); (num(t195972) * (1.0 - num(({ const Value t195970[] = {({ const Value t195971[] = {K2_88345}; call(G.dayOf2_3424, undefined, t195971, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_263, undefined, t195970, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3603, undefined, t195967, uint32_t(6)); });
return undefined;
}
// COVER 109678
Value w14678(const Call& c) { (void)c;     Value R5_89147 = c[0]; 
return Value((truthy(get(R5_89147, NM(130), SITE(130796))) ? 0.1 : (({ Value t197524 = get(R5_89147, NM(1071), SITE(130795)); !equal(t197524, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R5_89147, NM(1071), SITE(130789))))) : (less(get(R5_89147, NM(1068), SITE(130794)), Value(0.5), 1) ? 1.0 : (truthy(get(R5_89147, NM(1523), SITE(130793))) ? 0.85 : (truthy(get(R5_89147, NM(1660), SITE(130792))) ? 0.8 : (truthy(({ const Value t197523 = get(R5_89147, NM(1661), SITE(130790)); truthy(t197523) ? t197523 : get(R5_89147, NM(1657), SITE(130791)); })) ? 0.5 : 0.65)))))));
}
// passhotel 111149
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value l_89687 = c[0]; Value i_89688 = c[1]; 
Value c2_89689 = ({ Value t198303 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t198303, Jmod(double(i32(num(get(i_89688, NM(137), SITE(131206)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t198304(listed({Value(28.7), Value(31.9)})); t198304.next();) { Value o_89690 = t198304.now();
(void)({ const Value t198305[] = {l_89687, Value((-2.8)), o_89690, Value(6.5), Value(1.0), Value(1.35), c2_89689}; call(G.endWindow_3790, undefined, t198305, uint32_t(7)); });
}
return undefined;
}
// hasWord 111240
Value w14779(const Call& c) { Globals& G = *now_; (void)c;     Value w_89732 = c[0]; Value i_89733 = c[1]; 
return Value(!!truthy(({ const Value t198351[] = {w_89732, i_89733}; call(G.wordFor_3798, undefined, t198351, uint32_t(2)); })));
}
// lamp8 111767
Value w14834(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_90001 = c.fn->held_()[0]; const Value m3_89995 = c.fn->held_()[1]; const Value U2_89993 = c.fn->held_()[2]; const Value V5_89994 = c.fn->held_()[3];  Value u_90048 = c[0]; Value y_90049 = c[1]; 
if (less(dim15_90001, Value(0.05), 1)) {
(void)({ const Value t198824 = get(self, NM(288), SITE(131543)); ({ const Value t198825[] = {listed({f14827(u_90048, y_90049, Value(0.0), m3_89995, U2_89993, V5_89994), (less(u_90048, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_90048, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t198824, NM(2), SITE(131544), t198825, uint32_t(1)); }); });
}
return undefined;
}
// function 112638
Value w14859(const Call& c) { (void)c;     Value R5_90189 = c[0]; 
return Value((equal(get(R5_90189, NM(1641), SITE(131659)), TX(2082)) ? 1.0 : 0.0));
}
// make 113330
Value w14905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_90350 = c[0]; Value out10_90351 = c[1]; Value D10_90352 = c[2]; const Value t199243 = c[3]; needObject(t199243); Value tun_90353 = get(t199243, NM(1775), SITE(131853)); Value bri_90354 = get(t199243, NM(1776), SITE(131854)); Value town2_90355 = get(t199243, NM(130), SITE(131855)); 
Value w_90356 = get(sc_90350, NM(4), SITE(131856)); Value land2_90357 = get(sc_90350, NM(79), SITE(131857)); Value S03_90358 = get(out10_90351, NM(78), SITE(131858)); Value len3_90359 = get(out10_90351, NM(59), SITE(131859)); Value K2_90360 = ({ const Value t199244 = self; ({ const Value t199245[] = {add(S03_90358, Value((num(len3_90359) / 2.0)))}; invoke(t199244, NM(702), SITE(131860), t199245, uint32_t(1)); }); });
if (!truthy(K2_90360)) {
return undefined;
}
(void)({ const double t199246 = 0.0; set(self, NM(146), Value(t199246), SITE(131861)); t199246; });
Value LEAFS2_90362 = ({ const Value t199247 = get(K2_90360, NM(1485), SITE(131862)); truthy(t199247) ? t199247 : Value(object()); }); double warm16_90363 = (1.0 - num(({ const Value t199248 = get(K2_90360, NM(305), SITE(131863)); truthy(t199248) ? t199248 : Value(0.0); }))); Value autumn2_90364 = ({ const Value t199249 = get(K2_90360, NM(309), SITE(131864)); truthy(t199249) ? t199249 : Value(0.0); }); Value all6_90366 = Value(array());

for (Walk t199250(listed({Value((-1.0)), Value(1.0)})); t199250.next();) { Value side8_90375 = t199250.now();
{ double m3_90376 = 0.0;
for (; less(Value(m3_90376), len3_90359, 0); (void)(m3_90376 = (m3_90376 + 1.0))) {
{
Value s2_90377 = add(S03_90358, Value(m3_90376)); const Value t199254 = listOf(({ const Value t199252 = w_90356; ({ const Value t199253[] = {s2_90377}; invoke(t199252, NM(444), SITE(131865), t199253, uint32_t(1)); }); })); Value a2_90378 = element(t199254, 0.0); Value b_90379 = element(t199254, 1.0); Value t_90380 = element(t199254, 2.0); Value id_90381 = (less(({ const Value t199255[] = {get(w_90356, NM(137), SITE(131866)), Value(77.0), s2_90377}; call(G.hash_264, undefined, t199255, uint32_t(3)); }), t_90380, 0) ? b_90379 : a2_90378); Value R5_90382 = element(get(land2_90357, NM(400), SITE(131867)), id_90381);
if (truthy(({ const Value t199269 = ({ const Value t199263 = ({ const Value t199262 = ({ const bool t199259 = !truthy(R5_90382); t199259 ? Value(t199259) : ({ const Value t199258 = ({ const Value t199257 = get(R5_90382, NM(130), SITE(131868)); truthy(t199257) ? t199257 : ({ const Value t199256 = get(R5_90382, NM(1676), SITE(131869)); !truthy(t199256) ? t199256 : Value(!truthy(get(R5_90382, NM(497), SITE(131870)))); }); }); !truthy(t199258) ? t199258 : Value(!truthy(get(R5_90382, NM(483), SITE(131871)))); }); }); truthy(t199262) ? t199262 : ({ const Value t199260 = town2_90355; ({ const Value t199261[] = {Value(function(w14911, "", 1, {s2_90377}, 2))}; invoke(t199260, NM(56), SITE(131872), t199261, uint32_t(1)); }); }); }); truthy(t199263) ? t199263 : Value(!f14907(s2_90377, tun_90353, bri_90354)); }); truthy(t199269) ? t199269 : ({ Value t199265; t199265 = ({ const Value t199266 = land2_90357; const Value t199267 = get(t199266, NM(385), SITE(131873)); if (t199267.none()) goto L199264; ({ const Value t199268[] = {w_90356, s2_90377}; call(t199267, t199266, t199268, uint32_t(2)); }); }); L199264: t199265; }); }))) {
continue;
}
bool arid_90383 = !!truthy(get(R5_90382, NM(518), SITE(131874))); bool bald_90384 = !!truthy(get(R5_90382, NM(1351), SITE(131875))); bool stony_90385 = ((!!truthy(get(R5_90382, NM(1535), SITE(131876))) || arid_90383) || bald_90384); Value up6_90386 = ({ const Value t199270 = w_90356; ({ const Value t199271[] = {s2_90377}; invoke(t199270, NM(42), SITE(131877), t199271, uint32_t(1)); }); }); Value g0_90387 = ({ const Value t199272[] = {get(get(w_90356, NM(79), SITE(131878)), NM(50), SITE(131879)), ({ const Value t199273 = sc_90350; ({ const Value t199274[] = {f14906(get(R5_90382, NM(392), SITE(131880)), sc_90350)}; invoke(t199273, NM(376), SITE(131881), t199274, uint32_t(1)); }); }), get(sc_90350, NM(359), SITE(131882)), up6_90386}; call(G.straw_839, undefined, t199272, uint32_t(4)); }); Value leaf4_90388 = ({ const Value t199275[] = {get(get(w_90356, NM(79), SITE(131883)), NM(50), SITE(131884)), ({ const Value t199276 = sc_90350; ({ const Value t199277[] = {({ const Value t199278 = f14906(get(R5_90382, NM(1520), SITE(131885)), sc_90350); truthy(t199278) ? t199278 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t199276, NM(376), SITE(131886), t199277, uint32_t(1)); }); }), get(sc_90350, NM(359), SITE(131887)), up6_90386}; call(G.straw_839, undefined, t199275, uint32_t(4)); }); Value rock3_90389 = ({ const Value t199279 = f14906(get(R5_90382, NM(365), SITE(131888)), sc_90350); truthy(t199279) ? t199279 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_90390 = ((equal(get(get(w_90356, NM(79), SITE(131889)), NM(50), SITE(131890)), TX(43)) || equal(get(get(w_90356, NM(79), SITE(131891)), NM(50), SITE(131892)), TX(36))) && !stony_90385);
Box* p_90391 = box(null);
Value cut3_90392 = (truthy(({ const Value t199281 = get(land2_90357, NM(360), SITE(131893)); !truthy(t199281) ? t199281 : Value(!truthy(get(get(w_90356, NM(79), SITE(131894)), NM(1025), SITE(131895)))); })) ? ({ const Value t199280[] = {w_90356, s2_90377}; call(G.front4_3847, undefined, t199280, uint32_t(2)); }) : null); Value bay4_90393 = ({ const Value t199286 = ({ Value t199283; t199283 = ({ const Value t199284 = get(sc_90350, NM(115), SITE(131896)); if (t199284.none()) goto L199282; ({ const Value t199285[] = {s2_90377, side8_90375}; invoke(t199284, NM(1495), SITE(131897), t199285, uint32_t(2)); }); }); L199282: t199283; }); truthy(t199286) ? t199286 : Value(0.0); });

if (!bald_90384) {
{ double i_90409 = 0.0; double n3_90410 = (arid_90383 ? 3.0 : 16.0);
for (; (i_90409 < n3_90410); (i_90409 = (i_90409 + 1.0))) {
{
Value r_90411 = ({ const Value t199288[] = {get(w_90356, NM(137), SITE(131898)), Value((6000.0 + i_90409)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199288, uint32_t(4)); });
if (less(r_90411, Value(({ double t199292 = ((arid_90383 ? 0.6 : (stony_90385 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t199289[] = {get(sc_90350, NM(358), SITE(131899)), Value(0.1), Value(0.6)}; call(G.ease_263, undefined, t199289, uint32_t(3)); }))))); (t199292 * (0.85 + (0.5 * num(({ const Value t199290[] = {get(w_90356, NM(137), SITE(131900)), add(Value(6010.0), side8_90375), Value(({ double t199291 = (num(s2_90377) / 23.0); (t199291 + i_90409); }))}; call(G.noise_265, undefined, t199290, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_90412 = (i_90409 >= (arid_90383 ? 2.0 : 11.0)); Value u0_90413 = ({ const Value t199293[] = {get(w_90356, NM(137), SITE(131901)), Value((6200.0 + i_90409)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199293, uint32_t(4)); }); double d_90414 = (rim4_90412 ? (0.12 + (2.3 * num(u0_90413))) : (0.1 + ((arid_90383 ? 13.0 : 16.0) * Jpow(num(u0_90413), 2.0)))); Value wild3_90415 = ({ const Value t199294[] = {Value(((d_90414 - 2.0) / 5.0))}; call(G.clamp4_260, undefined, t199294, uint32_t(1)); }); double T6_90416 = ((({ double t199296 = (0.16 + (0.24 * Jpow(num(({ const Value t199295[] = {get(w_90356, NM(137), SITE(131902)), Value((6030.0 + i_90409)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199295, uint32_t(4)); })), 1.5))); (t199296 * (1.0 + (1.1 * num(wild3_90415)))); }) * (rim4_90412 ? 0.62 : 1.0)) * (arid_90383 ? 1.15 : 1.0)); double kind3_90417 = (arid_90383 ? 1.0 : ((less(wild3_90415, Value(0.5), 1) && less(({ const Value t199298[] = {get(w_90356, NM(137), SITE(131904)), Value((6035.0 + i_90409)), s2_90377}; call(G.hash_264, undefined, t199298, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t199297[] = {get(w_90356, NM(137), SITE(131903)), Value((6036.0 + i_90409)), s2_90377}; call(G.hash_264, undefined, t199297, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_90418 = ({ const Value t199299[] = {get(w_90356, NM(137), SITE(131905)), Value((6040.0 + i_90409)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199299, uint32_t(4)); });
if (((mow_90390 && (d_90414 > 3.2)) && less(({ const Value t199300[] = {get(w_90356, NM(137), SITE(131906)), Value((6045.0 + i_90409)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199300, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t199308 = i_90409; Value t199309 = ({ const Value t199301 = self; ({ const Value t199302[] = {Value(kind3_90417), Value(double(i32(double(i32((num(tone3_90418) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t199301, NM(1142), SITE(131907), t199302, uint32_t(2)); }); }); f14913(Value(d_90414), t199308, t199309, Value(T6_90416), ({ const Value t199303 = sc_90350; ({ const Value t199304[] = {({ const Value t199305[] = {({ const Value t199306[] = {((mow_90390 && (d_90414 < 3.2)) ? ({ const Value t199307[] = {leaf4_90388, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_90363))}; call(G.mixc9_3925, undefined, t199307, uint32_t(3)); }) : leaf4_90388), g0_90387, Value((0.22 + (0.25 * num(tone3_90418))))}; call(G.mixc9_3925, undefined, t199306, uint32_t(3)); }), (less(tone3_90418, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_90418, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc9_3925, undefined, t199305, uint32_t(3)); }), Value(0.7)}; invoke(t199303, NM(310), SITE(131908), t199304, uint32_t(2)); }); }), 1.0, w_90356, s2_90377, side8_90375, all6_90366, bay4_90393, cut3_90392, sc_90350, out10_90351, p_90391); });
}
} }
}
if ((((((!arid_90383 && !bald_90384) && (warm16_90363 > 0.3)) && less(autumn2_90364, Value(0.7), 0)) && less(get(sc_90350, NM(358), SITE(131909)), Value(0.1), 0)) && ({ Value t199314 = ({ const Value t199310[] = {get(w_90356, NM(137), SITE(131910)), Value(6050.0), s2_90377, side8_90375}; call(G.hash_264, undefined, t199310, uint32_t(4)); }); less(t199314, Value(({ double t199313 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t199311[] = {get(w_90356, NM(137), SITE(131911)), add(Value(6051.0), side8_90375), Value((num(s2_90377) / 60.0))}; call(G.noise_265, undefined, t199311, uint32_t(3)); }))))); (t199313 * num(({ const Value t199312 = get(R5_90382, NM(1369), SITE(131912)); !t199312.none() ? t199312 : Value(1.0); }))); })), 0); }))) {
(void)({ double t199323 = (0.4 + (7.0 * num(({ const Value t199315[] = {get(w_90356, NM(137), SITE(131913)), Value(6052.0), s2_90377, side8_90375}; call(G.hash_264, undefined, t199315, uint32_t(4)); })))); Value t199324 = ({ const Value t199316 = self; ({ const Value t199317[] = {Value(double(i32(num(s2_90377)) & i32(3.0)))}; invoke(t199316, NM(3349), SITE(131914), t199317, uint32_t(1)); }); }); double t199325 = (0.3 + (0.25 * num(({ const Value t199318[] = {get(w_90356, NM(137), SITE(131915)), Value(6053.0), s2_90377, side8_90375}; call(G.hash_264, undefined, t199318, uint32_t(4)); })))); f14913(Value(t199323), 8.0, t199324, Value(t199325), ({ Value t199322 = G.BLOOM2_3926; element(t199322, double(i32(num(({ double t199321 = ((num(({ const Value t199319[] = {get(w_90356, NM(137), SITE(131916)), Value(728.0), Value((num(s2_90377) / 90.0))}; call(G.noise_265, undefined, t199319, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t199321), ({ const Value t199320[] = {get(w_90356, NM(137), SITE(131917)), Value(6054.0), s2_90377}; call(G.hash_264, undefined, t199320, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_90356, s2_90377, side8_90375, all6_90366, bay4_90393, cut3_90392, sc_90350, out10_90351, p_90391); });
}
if (((arid_90383 && (warm16_90363 > 0.3)) && less(({ const Value t199326[] = {get(w_90356, NM(137), SITE(131918)), Value(6055.0), s2_90377, side8_90375}; call(G.hash_264, undefined, t199326, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t199331 = (1.0 + (8.0 * num(({ const Value t199327[] = {get(w_90356, NM(137), SITE(131919)), Value(6052.0), s2_90377, side8_90375}; call(G.hash_264, undefined, t199327, uint32_t(4)); })))); Value t199332 = ({ const Value t199328 = self; ({ const Value t199329[] = {Value(double(i32(num(s2_90377)) & i32(3.0)))}; invoke(t199328, NM(3349), SITE(131920), t199329, uint32_t(1)); }); }); f14913(Value(t199331), 8.0, t199332, Value(0.25), ({ Value t199330 = G.DESERT_3927; element(t199330, double(i32(num(s2_90377)) & i32(1.0))); }), 0.9, w_90356, s2_90377, side8_90375, all6_90366, bay4_90393, cut3_90392, sc_90350, out10_90351, p_90391); });
}
{ double i_90419 = 0.0; double n3_90420 = (stony_90385 ? 2.0 : 1.0);
for (; (i_90419 < n3_90420); (i_90419 = (i_90419 + 1.0))) {
{
Value r_90421 = ({ const Value t199334[] = {get(w_90356, NM(137), SITE(131921)), Value((6060.0 + i_90419)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199334, uint32_t(4)); });
if (less(r_90421, Value((stony_90385 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_90422 = ({ const Value t199335[] = {get(w_90356, NM(137), SITE(131922)), Value((6061.0 + i_90419)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199335, uint32_t(4)); }); double h4_90423 = (0.035 + ((stony_90385 ? 0.3 : 0.12) * Jpow(num(u_90422), 4.0)));
(void)({ double t199342 = ((0.15 + (12.0 * Jpow(num(({ const Value t199336[] = {get(w_90356, NM(137), SITE(131923)), Value((6062.0 + i_90419)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199336, uint32_t(4)); })), 1.7))) + (h4_90423 * 2.0)); double t199343 = (10.0 + i_90419); Value t199344 = ({ const Value t199337 = self; ({ const Value t199338[] = {Value(double(i32(double(i32((num(u_90422) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t199337, NM(1066), SITE(131924), t199338, uint32_t(1)); }); }); f14913(Value(t199342), t199343, t199344, Value(h4_90423), ({ const Value t199339 = sc_90350; ({ const Value t199340[] = {({ const Value t199341[] = {rock3_90389, g0_90387, Value((0.3 + (0.2 * num(r_90421))))}; call(G.mixc9_3925, undefined, t199341, uint32_t(3)); }), Value(0.85)}; invoke(t199339, NM(310), SITE(131925), t199340, uint32_t(2)); }); }), 0.0, w_90356, s2_90377, side8_90375, all6_90366, bay4_90393, cut3_90392, sc_90350, out10_90351, p_90391); });
}
} }
if (truthy(get(R5_90382, NM(218), SITE(131926)))) {
{ double i_90424 = 0.0;
for (; ({ double t199346 = i_90424; less(Value(t199346), lengthOf(get(R5_90382, NM(218), SITE(131927)), SITE(131928)), 0); }); (i_90424 = (i_90424 + 1.0))) {
{
const Value t199348 = listOf(({ Value t199347 = get(R5_90382, NM(218), SITE(131929)); element(t199347, i_90424); })); Value name_90425 = element(t199348, 0.0); Value lo_90426 = element(t199348, 1.0); Value hi_90427 = element(t199348, 2.0); Value share9_90428 = element(t199348, 3.0); Value col_90429 = element(t199348, 4.0);
if (equal(name_90425, TX(124))) {
continue;
}
Value r_90430 = ({ const Value t199349[] = {get(w_90356, NM(137), SITE(131930)), Value((6070.0 + i_90424)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199349, uint32_t(4)); });
if (less(r_90430, Value(({ double t199352 = (num(share9_90428) * 0.42); (t199352 * (0.65 + (1.3 * num(({ const Value t199350[] = {get(w_90356, NM(137), SITE(131931)), Value(758.0), Value(({ double t199351 = (num(s2_90377) / 9.0); (t199351 + (i_90424 * 3.3)); }))}; call(G.noise_265, undefined, t199350, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_90431 = ({ const Value t199353[] = {get(w_90356, NM(137), SITE(131932)), Value((6080.0 + i_90424)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199353, uint32_t(4)); }); Value h4_90432 = ({ const Value t199354[] = {lo_90426, hi_90427, ({ const Value t199355[] = {get(w_90356, NM(137), SITE(131933)), Value((6081.0 + i_90424)), s2_90377, side8_90375}; call(G.hash_264, undefined, t199355, uint32_t(4)); })}; call(G.mix3_261, undefined, t199354, uint32_t(3)); });
(void)({ Value t199366 = ({ Value t199356 = add(Value(1.3), h4_90432); add(t199356, Value((15.0 * Jpow(num(u_90431), 1.3)))); }); double t199367 = (14.0 + i_90424); Value t199368 = ({ const Value t199357 = self; ({ const Value t199358[] = {K2_90360, name_90425, Value(double(i32(double(i32((num(r_90430) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t199357, NM(3350), SITE(131934), t199358, uint32_t(3)); }); }); Value t199369 = ({ const Value t199359 = sc_90350; ({ const Value t199360[] = {({ const Value t199363 = ({ const Value t199362 = ({ const Value t199361 = f14906(col_90429, sc_90350); truthy(t199361) ? t199361 : element(LEAFS2_90362, name_90425); }); truthy(t199362) ? t199362 : get(LEAFS2_90362, NM(1063), SITE(131935)); }); truthy(t199363) ? t199363 : leaf4_90388; }), Value(0.8)}; invoke(t199359, NM(310), SITE(131936), t199360, uint32_t(2)); }); }); f14913(t199366, t199367, t199368, h4_90432, t199369, (truthy(({ const Value t199364 = regex(TX(9168), ""); ({ const Value t199365[] = {name_90425}; invoke(t199364, NM(231), SITE(131937), t199365, uint32_t(1)); }); })) ? 0.0 : 0.6), w_90356, s2_90377, side8_90375, all6_90366, bay4_90393, cut3_90392, sc_90350, out10_90351, p_90391); });
}
} }
}
}
} }
}
(void)({ const Value t199370 = all6_90366; ({ const Value t199371[] = {Value(function(w14914, "", 2, {}, 2))}; invoke(t199370, NM(68), SITE(131938), t199371, uint32_t(1)); }); });
for (Walk t199372(all6_90366); t199372.next();) { const Value t199373 = listOf(t199372.now()); Value s2_90435 = element(t199373, 0.0); Value e_90436 = element(t199373, 2.0); Value q2_90437 = element(t199373, 3.0); Value h4_90438 = element(t199373, 4.0); Value col_90439 = element(t199373, 5.0); Value sway2_90440 = element(t199373, 6.0); Value fl_90441 = element(t199373, 7.0);
{
Value c2_90442 = ({ const Value t199374 = self; ({ const Value t199375[] = {sc_90350, s2_90435}; invoke(t199374, NM(145), SITE(131939), t199375, uint32_t(2)); }); });
(void)({ const Value t199376 = self; ({ const Value t199377[] = {element(e_90436, 0.0), element(e_90436, 1.0), element(e_90436, 2.0), element(c2_90442, 0.0), element(c2_90442, 1.0), q2_90437, h4_90438, col_90439, sway2_90440, fl_90441}; invoke(t199376, NM(486), SITE(131940), t199377, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1465), SITE(131941)))) {
{
(void)({ const bool t199378 = false; set(self, NM(1465), Value(t199378), SITE(131942)); t199378; });
(void)({ const Value t199379 = get(self, NM(339), SITE(131943)); ({ const Value t199380[] = {get(self, NM(1397), SITE(131944))}; invoke(t199379, NM(3337), SITE(131945), t199380, uint32_t(1)); }); });
}
}
(void)({ const Value t199385 = (truthy(get(self, NM(146), SITE(131952))) ? ({ const Value t199381 = get(self, NM(339), SITE(131946)); ({ const Value t199382[] = {TX(261), ({ const Value t199384 = ({ const Value t199383[] = {get(self, NM(127), SITE(131947)), Value(0.0), Value((num(get(self, NM(146), SITE(131948))) * 24.0))}; construct(global(NM(1199), SITE(131949)), t199383, uint32_t(3)); }); invoke(t199384, NM(232), SITE(131950), nullptr, uint32_t(0)); })}; invoke(t199381, NM(1440), SITE(131951), t199382, uint32_t(2)); }); }) : null); set(out10_90351, NM(1010), t199385, SITE(131953)); t199385; });
return undefined;
}
// mixc10 113417
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90450 = c[0]; Value b_90451 = c[1]; Value t_90452 = c[2]; 
return listed({({ const Value t199421[] = {element(a2_90450, 0.0), element(b_90451, 0.0), t_90452}; call(G.mix3_261, undefined, t199421, uint32_t(3)); }), ({ const Value t199422[] = {element(a2_90450, 1.0), element(b_90451, 1.0), t_90452}; call(G.mix3_261, undefined, t199422, uint32_t(3)); }), ({ const Value t199423[] = {element(a2_90450, 2.0), element(b_90451, 2.0), t_90452}; call(G.mix3_261, undefined, t199423, uint32_t(3)); })});
}
// function 113601
Value w14956(const Call& c) { (void)c;     Value p_90623 = c[0]; Value q2_90624 = c[1]; 
return Value(({ Value t199690 = get(p_90623, NM(126), SITE(132243)); (num(t199690) - num(get(q2_90624, NM(126), SITE(132244)))); }));
}
// function 113757
Value w14996(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_90774 = c.fn->held_()[0]; const Value F7_90779 = c.fn->held_()[1]; const Value s2_90803 = c.fn->held_()[2]; const Value side8_90800 = c.fn->held_()[3];  Value v_90804 = c[0]; 
return ({ const Value t200125 = self; ({ const Value t200126[] = {h4_90774, ({ const Value t200127[] = {s2_90803}; call(F7_90779, undefined, t200127, uint32_t(1)); }), Value((num(side8_90800) * num(({ const Value t200128 = v_90804; truthy(t200128) ? t200128 : Value(0.01); }))))}; invoke(t200125, NM(279), SITE(132415), t200126, uint32_t(3)); }); });
}
// function 114175
Value w15121(const Call& c) { (void)c;   const Value h4_91426 = c.fn->held_()[0];  Value s2_91435 = c[0]; 
return Value((less(s2_91435, add(get(h4_91426, NM(126), SITE(132832)), Value(8.0)), 1) && less(s2_91435, Value((num(get(h4_91426, NM(127), SITE(132833))) - 8.0)), 0)));
}
// constructor 114327
Value w15148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_91599 = c[0]; Value id_91600 = c[1]; Value q2_91601 = c[2]; 
(void)({ const Value t201037 = M7_91599; set(self, NM(1379), t201037, SITE(133009)); t201037; });
(void)({ const Value t201038 = id_91600; set(self, NM(50), t201038, SITE(133010)); t201038; });
(void)({ const Value t201039 = q2_91601; set(self, NM(763), t201039, SITE(133011)); t201039; });
(void)({ const double t201040 = 0.0; set(self, NM(3357), Value(t201040), SITE(133012)); t201040; });
(void)({ const double t201041 = 0.0; set(self, NM(146), Value(t201041), SITE(133013)); t201041; });
(void)({ const bool t201042 = false; set(self, NM(2056), Value(t201042), SITE(133014)); t201042; });
(void)({ const Value t201043 = null; set(self, NM(153), t201043, SITE(133015)); t201043; });
(void)({ const Value t201044 = null; set(self, NM(1035), t201044, SITE(133016)); t201044; });
(void)({ const double t201045 = G.SHEET2_3930; set(self, NM(3368), Value(t201045), SITE(133017)); t201045; });
(void)({ const double t201046 = G.SHEET2_3930; set(self, NM(3369), Value(t201046), SITE(133018)); t201046; });
return self;
}
// Y 114459
Value f15162(double y_91668, double h4_91648, double q2_91645, Value d_91642) { 
return add(Value(((h4_91648 - y_91668) / q2_91645)), get(d_91642, NM(432), SITE(133210)));
}
// function 114556
Value w15169(const Call& c) { (void)c;     Value e_91716 = c[0]; 
return Value(({ Value t201329 = get(get(e_91716, NM(248), SITE(133333)), NM(7), SITE(133334)); !equal(t201329, ({ 0.0; undefined; })); }));
}
// asia 117895
Value w15327(const Call& c) { (void)c;     Value R5_92295 = c[0]; 
return (truthy(get(R5_92295, NM(1676), SITE(134105))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 118951
Value w15461(const Call& c) { Globals& G = *now_; (void)c;   const Value y_93035 = c.fn->held_()[0]; const double u_93031 = num(c.fn->held_()[1]);  Value v_93036 = c[0]; Value k2_93037 = c[1]; 
return ({ const Value t204242[] = {v_93036, element(get(y_93035, NM(254), SITE(135653)), k2_93037), Value(u_93031)}; call(G.mix3_261, undefined, t204242, uint32_t(3)); });
}
// function 119057
Value w15482(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_93122 = c.fn->held_()[0]; const double f3_93123 = num(c.fn->held_()[1]);  Value v_93124 = c[0]; Value i2_93125 = c[1]; 
return ({ const Value t204281[] = {v_93124, element(get(B13_93122, NM(254), SITE(135694)), i2_93125), Value(f3_93123)}; call(G.mix3_261, undefined, t204281, uint32_t(3)); });
}
// function 119584
Value w15591(const Call& c) { (void)c;   const Value X_93613 = c.fn->held_()[0]; const Value side8_93600 = c.fn->held_()[1]; const Value zt_93618 = c.fn->held_()[2];  Value q3_93641 = c[0]; 
return Value((std::fabs(({ double t205162 = ({ double t205161 = (num(X_93613) - num(get(q3_93641, NM(654), SITE(136433)))); Jhypot(t205161, ({ Value t205160 = (less(side8_93600, Value(0.0), 0) ? zt_93618 : Value((63.7 - num(zt_93618)))); (num(t205160) - num(get(q3_93641, NM(1727), SITE(136434)))); })); }); (t205162 - num(get(q3_93641, NM(121), SITE(136435)))); })) < 16.0));
}
// function 119702
Value w15608(const Call& c) { (void)c;   const double X_93798 = num(c.fn->held_()[0]);  Value q2_93799 = c[0]; 
return Value((less(Value(X_93798), get(q2_93799, NM(78), SITE(136742)), 1) && less(Value(X_93798), get(q2_93799, NM(76), SITE(136743)), 0)));
}
// function 119789
Value w15616(const Call& c) { (void)c;     Value i_93859 = c[0]; 
return Value(((equal(get(i_93859, NM(57), SITE(136821)), TX(48)) || equal(get(i_93859, NM(57), SITE(136822)), TX(678))) || equal(get(i_93859, NM(57), SITE(136823)), TX(49))));
}
// drive 120747
Value w15717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94532 = c[0]; Value a2_94533 = c[1]; Value dt_94534 = c[2]; 
(void)({ const Value t207168 = s2_94532; set(self, NM(54), t207168, SITE(138679)); t207168; });
(void)({ const Value t207169 = a2_94533; set(self, NM(111), t207169, SITE(138680)); t207169; });
Value F7_94535 = get(self, NM(3457), SITE(138681));
if (!truthy(F7_94535)) {
return undefined;
}
double k_94536 = Jmin(1.0, (num(dt_94534) / 25.0)); double k4_94537 = Jmin(1.0, (num(dt_94534) / 4.0)); double vz_94538 = (num(({ const Value t207173 = ({ Value t207171; t207171 = ({ const Value t207172 = get(self, NM(1333), SITE(138682)); if (t207172.none()) goto L207170; element(t207172, 1.0); }); L207170: t207171; }); truthy(t207173) ? t207173 : Value(0.0); })) * num(dt_94534));
for (Walk t207174(F7_94535); t207174.next();) { const Value t207175 = listOf(t207174.now()); Value id_94539 = element(t207175, 0.0); Value e_94540 = element(t207175, 1.0);
{
(void)({ const Value t207176 = e_94540; const Value t207178 = get(t207176, NM(254), SITE(138683)); const Value t207179 = add(t207178, Value(({ double t207180 = (num(s2_94532) - num(get(e_94540, NM(78), SITE(138684)))); (t207180 / num(get(e_94540, NM(189), SITE(138685)))); }))); set(t207176, NM(254), t207179, SITE(138686)); t207179; });
{
double v_94541 = (num(dt_94534) / (truthy(({ const Value t207181[] = {e_94540}; call(G.great2_4163, undefined, t207181, uint32_t(1)); })) ? 60.0 : 14.0));
(void)({ const Value t207182 = e_94540; const Value t207184 = get(t207182, NM(1044), SITE(138687)); const Value t207185 = add(t207184, Value(Jmax((-v_94541), Jmin(v_94541, ({ Value t207187 = ({ const Value t207186[] = {get(e_94540, NM(254), SITE(138688))}; call(G.lifeOf_4164, undefined, t207186, uint32_t(1)); }); (num(t207187) - num(get(e_94540, NM(1044), SITE(138689)))); }))))); set(t207182, NM(1044), t207185, SITE(138690)); t207185; });
}
(void)({ const Value t207188 = self; ({ const Value t207189[] = {e_94540, Value((num(s2_94532) - num(get(e_94540, NM(78), SITE(138691))))), dt_94534, a2_94533}; invoke(t207188, NM(2684), SITE(138692), t207189, uint32_t(4)); }); });
if (truthy(vz_94538)) {
{
(void)({ const Value t207190 = self; ({ const Value t207191[] = {e_94540, Value(vz_94538), Value(0.0), a2_94533}; invoke(t207190, NM(2684), SITE(138693), t207191, uint32_t(4)); }); });
(void)({ const Value t207192 = s2_94532; set(e_94540, NM(78), t207192, SITE(138694)); t207192; });
}
}
(void)({ const Value t207193 = e_94540; const Value t207195 = get(t207193, NM(1497), SITE(138695)); const Value t207196 = add(t207195, Value((num(get(e_94540, NM(1096), SITE(138696))) * k_94536))); set(t207193, NM(1497), t207196, SITE(138697)); t207196; });
(void)({ const Value t207197 = e_94540; const Value t207199 = get(t207197, NM(1096), SITE(138698)); const double t207200 = (num(t207199) - (num(get(e_94540, NM(1096), SITE(138699))) * k_94536)); set(t207197, NM(1096), Value(t207200), SITE(138700)); t207200; });
(void)({ const Value t207201 = e_94540; const Value t207203 = get(t207201, NM(139), SITE(138701)); const Value t207204 = add(t207203, Value((num(get(e_94540, NM(694), SITE(138702))) * k_94536))); set(t207201, NM(139), t207204, SITE(138703)); t207204; });
(void)({ const Value t207205 = e_94540; const Value t207207 = get(t207205, NM(694), SITE(138704)); const double t207208 = (num(t207207) - (num(get(e_94540, NM(694), SITE(138705))) * k_94536)); set(t207205, NM(694), Value(t207208), SITE(138706)); t207208; });
(void)({ const Value t207209 = e_94540; const Value t207211 = get(t207209, NM(4), SITE(138707)); const Value t207212 = add(t207211, Value((({ Value t207213 = get(e_94540, NM(3471), SITE(138708)); (num(t207213) - num(get(e_94540, NM(4), SITE(138709)))); }) * k4_94537))); set(t207209, NM(4), t207212, SITE(138710)); t207212; });
(void)({ const Value t207214 = e_94540; const Value t207216 = get(t207214, NM(203), SITE(138711)); const Value t207217 = add(t207216, Value((({ Value t207218 = get(e_94540, NM(3141), SITE(138712)); (num(t207218) - num(get(e_94540, NM(203), SITE(138713)))); }) * k4_94537))); set(t207214, NM(203), t207217, SITE(138714)); t207217; });
(void)({ const Value t207219 = e_94540; const Value t207221 = get(t207219, NM(1261), SITE(138715)); const Value t207222 = add(t207221, Value((({ Value t207223 = get(e_94540, NM(3472), SITE(138716)); (num(t207223) - num(get(e_94540, NM(1261), SITE(138717)))); }) * k4_94537))); set(t207219, NM(1261), t207222, SITE(138718)); t207222; });
{
double v_94542 = (num(dt_94534) * num((truthy(({ const Value t207224[] = {e_94540}; call(G.great2_4163, undefined, t207224, uint32_t(1)); })) ? get(e_94540, NM(441), SITE(138719)) : Value(0.1))));
(void)({ const Value t207225 = e_94540; const Value t207227 = get(t207225, NM(143), SITE(138720)); const Value t207228 = add(t207227, Value(Jmax((-v_94542), Jmin(v_94542, ({ Value t207229 = get(e_94540, NM(132), SITE(138721)); (num(t207229) - num(get(e_94540, NM(143), SITE(138722)))); }))))); set(t207225, NM(143), t207228, SITE(138723)); t207228; });
}
if (truthy(({ const Value t207235 = get(e_94540, NM(2004), SITE(138724)); !truthy(t207235) ? t207235 : Value(less(({ const Value t207230 = e_94540; const Value t207232 = get(t207230, NM(265), SITE(138725)); const Value t207233 = add(t207232, Value((num(dt_94534) / num((truthy(({ const Value t207234[] = {e_94540}; call(G.great2_4163, undefined, t207234, uint32_t(1)); })) ? get(e_94540, NM(1964), SITE(138726)) : Value(1.8)))))); set(t207230, NM(265), t207233, SITE(138727)); t207233; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t207236 = get(e_94540, NM(2004), SITE(138728)); set(e_94540, NM(153), t207236, SITE(138729)); t207236; });
(void)({ const Value t207237 = get(e_94540, NM(2383), SITE(138730)); set(e_94540, NM(141), t207237, SITE(138731)); t207237; });
(void)({ const Value t207238 = get(e_94540, NM(3469), SITE(138732)); set(e_94540, NM(2004), t207238, SITE(138733)); t207238; });
(void)({ const Value t207239 = get(e_94540, NM(3470), SITE(138734)); set(e_94540, NM(2383), t207239, SITE(138735)); t207239; });
(void)({ const Value t207240 = null; set(e_94540, NM(3469), t207240, SITE(138736)); t207240; });
(void)({ const double t207241 = 0.0; set(e_94540, NM(3470), Value(t207241), SITE(138737)); t207241; });
(void)({ const double t207242 = 0.0; set(e_94540, NM(265), Value(t207242), SITE(138738)); t207242; });
}
}
if (((!truthy(get(e_94540, NM(132), SITE(138739))) && less(get(e_94540, NM(143), SITE(138740)), Value(0.004), 0)) || (less(get(e_94540, NM(254), SITE(138741)), Value(1.02), 1) && less(get(e_94540, NM(1044), SITE(138742)), Value(0.01), 0)))) {
(void)({ const Value t207243 = F7_94535; ({ const Value t207244[] = {id_94539}; invoke(t207243, NM(537), SITE(138743), t207244, uint32_t(1)); }); });
}
}
}
return undefined;
}
// mixc12 120905
Value w15732(const Call& c) { (void)c;     Value a2_94619 = c[0]; Value b_94620 = c[1]; Value t_94621 = c[2]; 
return ({ const Value t207451 = a2_94619; ({ const Value t207452[] = {Value(function(w15733, "", 2, {b_94620, t_94621}, 2))}; invoke(t207451, NM(16), SITE(138962), t207452, uint32_t(1)); }); });
}
// function 120996
Value w15752(const Call& c) { (void)c;     Value n3_94697 = c[0]; 
return Value(Jround((num(n3_94697) * 0.92)));
}
// function 121002
Value w15754(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_94689 = c.fn->held_()[0];  Value n3_94699 = c[0]; Value i_94700 = c[1]; 
return ({ const Value t207615[] = {n3_94699, element(get(B13_94689, NM(303), SITE(139087)), i_94700), Value(0.55)}; call(G.mix10_4174, undefined, t207615, uint32_t(3)); });
}
// roadster 122345
Value w15782(const Call& c) { (void)c;     Value q2_94810 = c[0]; 
return Value(function(w15783, "", 3, {q2_94810}, 2));
}
// lid 124245
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95344 = c[0]; 
(void)({ const Value t209663 = P15_95344; ({ const Value t209664[] = {({ const Value t209665[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_4223, undefined, t209665, uint32_t(4)); }), TX(2685)}; invoke(t209663, NM(202), SITE(139729), t209664, uint32_t(2)); }); });
(void)({ const Value t209666 = P15_95344; ({ const Value t209667[] = {({ const Value t209668[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx3_4223, undefined, t209668, uint32_t(4)); }), TX(2685), Value(0.8)}; invoke(t209666, NM(202), SITE(139730), t209667, uint32_t(3)); }); });
return undefined;
}
// first 124575
Value w15975(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95404 = c[0]; 
(void)({ const Value t210102 = P15_95404; ({ const Value t210103[] = {({ const Value t210104[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_4225, undefined, t210104, uint32_t(5)); }), TX(2672)}; invoke(t210102, NM(202), SITE(139859), t210103, uint32_t(2)); }); });
(void)({ const Value t210105 = P15_95404; ({ const Value t210106[] = {({ const Value t210107[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_4225, undefined, t210107, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t210105, NM(266), SITE(139860), t210106, uint32_t(4)); }); });
return undefined;
}
// nose 124746
Value w15993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95429 = c[0]; 
(void)({ Value t210293 = ({ const Value t210292[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_4222, undefined, t210292, uint32_t(4)); }); f5033(P15_95429, t210293, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t210294 = P15_95429; ({ const Value t210295[] = {TX(1999), ({ const Value t210296[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx3_4223, undefined, t210296, uint32_t(5)); })}; invoke(t210294, NM(287), SITE(139911), t210295, uint32_t(2)); }); });
(void)({ const Value t210297 = P15_95429; ({ const Value t210298[] = {({ const Value t210299[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx3_4223, undefined, t210299, uint32_t(5)); }), Value(0.6), TX(2629), Value(0.6)}; invoke(t210297, NM(204), SITE(139912), t210298, uint32_t(4)); }); });
(void)({ const Value t210300[] = {P15_95429, ({ const Value t210301[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx3_4223, undefined, t210301, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_4248, undefined, t210300, uint32_t(4)); });
(void)({ const Value t210302[] = {P15_95429, Value(38.0)}; call(G.keip_4294, undefined, t210302, uint32_t(2)); });
return undefined;
}
// lid 127372
Value w16187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95941 = c[0]; 
(void)({ const Value t213107 = P15_95941; ({ const Value t213108[] = {({ const Value t213109[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_4223, undefined, t213109, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t213107, NM(202), SITE(140852), t213108, uint32_t(3)); }); });
return undefined;
}
// curve3 129838
Value w16295(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96553 = c[0]; Value shut3_96554 = c[1]; 
Value n3_96555 = lengthOf(a2_96553, SITE(142481));

Value d_96559 = glue({TX(264), ({ const Value t217827[] = {element(element(a2_96553, 0.0), 0.0)}; call(G.R_4375, undefined, t217827, uint32_t(1)); }), TX(1), ({ const Value t217828[] = {element(element(a2_96553, 0.0), 1.0)}; call(G.R_4375, undefined, t217828, uint32_t(1)); })});
{ double i_96568 = 0.0;
for (; ({ double t217830 = i_96568; less(Value(t217830), (truthy(shut3_96554) ? n3_96555 : Value((num(n3_96555) - 1.0))), 0); }); (i_96568 = (i_96568 + 1.0))) {
{
Value p_96569 = f16296(Value(i_96568), shut3_96554, a2_96553, n3_96555); Value q2_96570 = f16296(Value((i_96568 + 1.0)), shut3_96554, a2_96553, n3_96555); double l_96571 = (f16297(p_96569, q2_96570) / 3.0); Value s2_96572 = f16298(Value(i_96568), shut3_96554, n3_96555, a2_96553); Value t_96573 = f16298(({ const double t217831 = Jmod((i_96568 + 1.0), num(n3_96555)); truthy(t217831) ? Value(t217831) : (truthy(shut3_96554) ? Value(0.0) : n3_96555); }), shut3_96554, n3_96555, a2_96553);
Value c2_96574 = (truthy(s2_96572) ? listed({({ Value t217832 = element(p_96569, 0.0); add(t217832, Value((num(element(s2_96572, 0.0)) * l_96571))); }), ({ Value t217833 = element(p_96569, 1.0); add(t217833, Value((num(element(s2_96572, 1.0)) * l_96571))); })}) : listed({({ Value t217835 = element(p_96569, 0.0); add(t217835, Value((({ Value t217834 = element(q2_96570, 0.0); (num(t217834) - num(element(p_96569, 0.0))); }) / 3.0))); }), ({ Value t217837 = element(p_96569, 1.0); add(t217837, Value((({ Value t217836 = element(q2_96570, 1.0); (num(t217836) - num(element(p_96569, 1.0))); }) / 3.0))); })})); Value e_96575 = (truthy(t_96573) ? listed({Value(({ Value t217838 = element(q2_96570, 0.0); (num(t217838) - (num(element(t_96573, 0.0)) * l_96571)); })), Value(({ Value t217839 = element(q2_96570, 1.0); (num(t217839) - (num(element(t_96573, 1.0)) * l_96571)); }))}) : listed({Value(({ Value t217841 = element(q2_96570, 0.0); (num(t217841) - (({ Value t217840 = element(q2_96570, 0.0); (num(t217840) - num(element(p_96569, 0.0))); }) / 3.0)); })), Value(({ Value t217843 = element(q2_96570, 1.0); (num(t217843) - (({ Value t217842 = element(q2_96570, 1.0); (num(t217842) - num(element(p_96569, 1.0))); }) / 3.0)); }))}));
(void)(d_96559 = ({ Value t217853 = d_96559; add(t217853, (truthy(({ const Value t217852 = element(p_96569, 2.0); !truthy(t217852) ? t217852 : element(q2_96570, 2.0); })) ? glue({TX(245), ({ const Value t217844[] = {element(q2_96570, 0.0)}; call(G.R_4375, undefined, t217844, uint32_t(1)); }), TX(1), ({ const Value t217845[] = {element(q2_96570, 1.0)}; call(G.R_4375, undefined, t217845, uint32_t(1)); })}) : glue({TX(2652), ({ const Value t217846[] = {element(c2_96574, 0.0)}; call(G.R_4375, undefined, t217846, uint32_t(1)); }), TX(1), ({ const Value t217847[] = {element(c2_96574, 1.0)}; call(G.R_4375, undefined, t217847, uint32_t(1)); }), TX(235), ({ const Value t217848[] = {element(e_96575, 0.0)}; call(G.R_4375, undefined, t217848, uint32_t(1)); }), TX(1), ({ const Value t217849[] = {element(e_96575, 1.0)}; call(G.R_4375, undefined, t217849, uint32_t(1)); }), TX(235), ({ const Value t217850[] = {element(q2_96570, 0.0)}; call(G.R_4375, undefined, t217850, uint32_t(1)); }), TX(1), ({ const Value t217851[] = {element(q2_96570, 1.0)}; call(G.R_4375, undefined, t217851, uint32_t(1)); })}))); }));
}
} }
return ({ Value t217854 = d_96559; add(t217854, (truthy(shut3_96554) ? TX(266) : TX(2))); });
}
// rear 130509
Value w16344(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96836 = c[0]; 
Value wood5_96837 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_96838 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t219155 = P15_96836; ({ const Value t219156[] = {({ const Value t219157[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(5.0)}; call(G.box7_4384, undefined, t219157, uint32_t(4)); }), Value(26.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_96837})})}; invoke(t219155, NM(266), SITE(142913), t219156, uint32_t(4)); }); });
(void)({ const Value t219158 = P15_96836; invoke(t219158, NM(161), SITE(142914), nullptr, uint32_t(0)); });
for (Walk t219159(listed({Value((-1.0)), Value(1.0)})); t219159.next();) { Value s2_96839 = t219159.now();
{
(void)({ const Value t219160 = P15_96836; ({ const Value t219161[] = {({ const Value t219162[] = {Value(((num(s2_96839) * 14.0) - 2.0)), Value(13.0), Value(4.0), Value(14.0)}; call(G.box7_4384, undefined, t219162, uint32_t(4)); }), listed({Value(112.0), Value(78.0), Value(44.0)})}; invoke(t219160, NM(202), SITE(142915), t219161, uint32_t(2)); }); });
}
}
(void)({ const Value t219163 = P15_96836; ({ const Value t219164[] = {({ const Value t219165[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box7_4384, undefined, t219165, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_96837})})}; invoke(t219163, NM(1923), SITE(142916), t219164, uint32_t(4)); }); });
(void)({ const Value t219166 = P15_96836; ({ const Value t219167[] = {({ const Value t219168[] = {Value((-19.0)), Value(38.0), Value(38.0), Value(30.0), Value(2.0)}; call(G.box7_4384, undefined, t219168, uint32_t(5)); }), Value(38.0), Value(68.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t219166, NM(1923), SITE(142917), t219167, uint32_t(4)); }); });
for (Walk t219169(listed({Value(48.0), Value(58.0)})); t219169.next();) { Value y_96840 = t219169.now();
(void)({ const Value t219170 = P15_96836; ({ const Value t219171[] = {glue({TX(10655), y_96840, TX(10656)}), Value(0.5), TX(2629), Value(0.6)}; invoke(t219170, NM(204), SITE(142918), t219171, uint32_t(4)); }); });
}
(void)({ const Value t219172 = P15_96836; ({ const Value t219173[] = {({ const Value t219174[] = {Value((-13.0)), Value(31.0), Value(26.0), Value(20.0), Value(2.0)}; call(G.box7_4384, undefined, t219174, uint32_t(5)); }), Value(31.0), Value(51.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t219172, NM(1923), SITE(142919), t219173, uint32_t(4)); }); });
(void)({ const Value t219175 = P15_96836; ({ const Value t219176[] = {({ const Value t219177[] = {Value(4.0), Value(42.0), Value(8.6)}; call(G.ov4_4383, undefined, t219177, uint32_t(3)); }), listed({Value(158.0), Value(40.0), Value(32.0)})}; invoke(t219175, NM(202), SITE(142920), t219176, uint32_t(2)); }); });
(void)({ const Value t219178 = P15_96836; ({ const Value t219179[] = {({ const Value t219180[] = {Value(4.0), Value(42.0), Value(6.2)}; call(G.ov4_4383, undefined, t219180, uint32_t(3)); }), Value(1.0), listed({Value(96.0), Value(22.0), Value(18.0)})}; invoke(t219178, NM(204), SITE(142921), t219179, uint32_t(3)); }); });
(void)({ const Value t219181 = P15_96836; ({ const Value t219182[] = {({ const Value t219183[] = {Value(4.0), Value(42.0), Value(2.4)}; call(G.ov4_4383, undefined, t219183, uint32_t(3)); }), steel_96838}; invoke(t219181, NM(202), SITE(142922), t219182, uint32_t(2)); }); });
(void)({ const Value t219184 = P15_96836; ({ const Value t219185[] = {({ const Value t219186[] = {Value((-17.0)), Value(41.0), Value(8.0), Value(13.0), Value(1.4)}; call(G.box7_4384, undefined, t219186, uint32_t(5)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(1.0), listed({Value(168.0), Value(174.0), Value(178.0)})})})}; invoke(t219184, NM(1923), SITE(142923), t219185, uint32_t(4)); }); });
for (Walk t219187(listed({Value(43.5), Value(46.0), Value(48.5), Value(51.0)})); t219187.next();) { Value y_96841 = t219187.now();
(void)({ const Value t219188 = P15_96836; ({ const Value t219189[] = {glue({TX(10657), y_96841, TX(10658)}), Value(0.5), TX(2629), Value(0.7)}; invoke(t219188, NM(204), SITE(142924), t219189, uint32_t(4)); }); });
}
(void)({ const Value t219190 = P15_96836; ({ const Value t219191[] = {({ const Value t219192[] = {Value((-12.0)), Value(56.0), Value(25.0), Value(9.0), Value(3.0)}; call(G.box7_4384, undefined, t219192, uint32_t(5)); }), Value(56.0), Value(65.0), listed({listed({Value(0.0), listed({Value(150.0), Value(154.0), Value(156.0)})}), listed({Value(1.0), listed({Value(236.0), Value(238.0), Value(238.0)})})})}; invoke(t219190, NM(1923), SITE(142925), t219191, uint32_t(4)); }); });
(void)({ const Value t219193 = P15_96836; ({ const Value t219194[] = {({ const Value t219195[] = {Value((-3.0)), Value(65.0), Value(7.0), Value(2.2), Value(0.8)}; call(G.box7_4384, undefined, t219195, uint32_t(5)); }), TX(246)}; invoke(t219193, NM(202), SITE(142926), t219194, uint32_t(2)); }); });
return undefined;
}
// slats2 132333
Value w16421(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97198 = c[0]; Value x_97199 = c[1]; Value y_97200 = c[2]; Value w_97201 = c[3]; Value h4_97202 = c[4]; Value t222763 = c[5]; if (t222763.undef()) t222763 = Value(4.0); Value n3_97203 = t222763; Value t222764 = c[6]; if (t222764.undef()) t222764 = TX(2634); Value rim4_97204 = t222764; 
Value b_97205 = ({ const Value t222765[] = {x_97199, y_97200, w_97201, h4_97202, Value(1.0)}; call(G.box8_4433, undefined, t222765, uint32_t(5)); });
(void)({ const Value t222766 = P15_97198; ({ const Value t222767[] = {b_97205, TX(246)}; invoke(t222766, NM(202), SITE(144109), t222767, uint32_t(2)); }); });
{ double i_97206 = 1.0;
for (; less(Value(i_97206), n3_97203, 2); (i_97206 = (i_97206 + 1.0))) {
(void)({ const Value t222769 = P15_97198; ({ const Value t222770[] = {glue({TX(264), Value(((num(x_97199) - (num(w_97201) / 2.0)) + 1.0)), TX(1), Value(({ double t222772 = (num(y_97200) - (num(h4_97202) / 2.0)); (t222772 + ({ double t222771 = (i_97206 * num(h4_97202)); (t222771 / num(add(n3_97203, Value(1.0)))); })); })), TX(2630), Value((num(w_97201) - 2.0))}), Value(0.5), TX(2656), Value(0.5)}; invoke(t222769, NM(204), SITE(144110), t222770, uint32_t(4)); }); });
} }
(void)({ const Value t222773 = P15_97198; ({ const Value t222774[] = {glue({TX(264), x_97199, TX(1), Value(((num(y_97200) - (num(h4_97202) / 2.0)) + 1.0)), TX(2631), Value((num(h4_97202) - 2.0))}), Value(0.5), TX(2656), Value(0.55)}; invoke(t222773, NM(204), SITE(144111), t222774, uint32_t(4)); }); });
(void)({ const Value t222775 = P15_97198; ({ const Value t222776[] = {b_97205, Value(0.6), rim4_97204, Value(0.9)}; invoke(t222775, NM(204), SITE(144112), t222776, uint32_t(4)); }); });
return undefined;
}
// dash 132941
Value w16441(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97309 = c[0]; 
(void)({ const Value t223737 = P15_97309; ({ const Value t223738[] = {TX(11566), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t223737, NM(202), SITE(144513), t223738, uint32_t(2)); }); });
(void)({ const Value t223739 = P15_97309; ({ const Value t223740[] = {TX(11567), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t223739, NM(266), SITE(144514), t223740, uint32_t(4)); }); });
(void)({ const Value t223741 = P15_97309; ({ const Value t223742[] = {TX(11568), TX(246)}; invoke(t223741, NM(202), SITE(144515), t223742, uint32_t(2)); }); });
(void)({ const Value t223743 = P15_97309; ({ const Value t223744[] = {TX(11569), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t223743, NM(204), SITE(144516), t223744, uint32_t(4)); }); });
(void)({ const Value t223745[] = {P15_97309, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2672)}; call(G.slats2_4459, undefined, t223745, uint32_t(7)); });
(void)({ const Value t223746 = P15_97309; ({ const Value t223747[] = {({ const Value t223748[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box8_4433, undefined, t223748, uint32_t(5)); }), TX(246)}; invoke(t223746, NM(202), SITE(144517), t223747, uint32_t(2)); }); });
(void)({ const Value t223749 = P15_97309; ({ const Value t223750[] = {({ const Value t223751[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4432, undefined, t223751, uint32_t(3)); }), TX(2634)}; invoke(t223749, NM(202), SITE(144518), t223750, uint32_t(2)); }); });
(void)({ const Value t223752 = P15_97309; ({ const Value t223753[] = {({ const Value t223754[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4432, undefined, t223754, uint32_t(3)); }), Value(0.5), TX(2672), Value(0.8)}; invoke(t223752, NM(204), SITE(144519), t223753, uint32_t(4)); }); });
(void)({ const Value t223755 = P15_97309; ({ const Value t223756[] = {TX(11570), Value(0.7), TX(2672), Value(0.9)}; invoke(t223755, NM(204), SITE(144520), t223756, uint32_t(4)); }); });
(void)({ const Value t223757 = P15_97309; ({ const Value t223758[] = {TX(11571), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t223757, NM(202), SITE(144521), t223758, uint32_t(2)); }); });
(void)({ const Value t223759[] = {P15_97309, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2672)}; call(G.slats2_4459, undefined, t223759, uint32_t(7)); });
(void)({ const Value t223760[] = {P15_97309, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2672)}; call(G.slats2_4459, undefined, t223760, uint32_t(7)); });
(void)({ const Value t223761 = P15_97309; ({ const Value t223762[] = {TX(11572), TX(46)}; invoke(t223761, NM(202), SITE(144522), t223762, uint32_t(2)); }); });
(void)({ const Value t223763 = P15_97309; ({ const Value t223764[] = {({ const Value t223765[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box8_4433, undefined, t223765, uint32_t(5)); }), TX(246)}; invoke(t223763, NM(202), SITE(144523), t223764, uint32_t(2)); }); });
(void)({ const Value t223766 = P15_97309; ({ const Value t223767[] = {({ const Value t223768[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box8_4433, undefined, t223768, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t223766, NM(266), SITE(144524), t223767, uint32_t(4)); }); });
for (Walk t223769(listed({Value(28.6), Value(51.4)})); t223769.next();) { Value x_97310 = t223769.now();
(void)({ const Value t223770 = P15_97309; ({ const Value t223771[] = {({ const Value t223772[] = {x_97310, Value((-40.0)), Value(1.3)}; call(G.ell_4432, undefined, t223772, uint32_t(3)); }), TX(2672), Value(0.9)}; invoke(t223770, NM(202), SITE(144525), t223771, uint32_t(3)); }); });
}
for (Walk t223773(listed({Value(30.6), Value(40.0), Value(49.4)})); t223773.next();) { Value x_97311 = t223773.now();
{
(void)({ const Value t223774 = P15_97309; ({ const Value t223775[] = {({ const Value t223776[] = {x_97311, Value((-47.4)), Value(2.8)}; call(G.ell_4432, undefined, t223776, uint32_t(3)); }), TX(246)}; invoke(t223774, NM(202), SITE(144526), t223775, uint32_t(2)); }); });
(void)({ const Value t223777 = P15_97309; ({ const Value t223778[] = {({ const Value t223779[] = {x_97311, Value((-47.4)), Value(2.8)}; call(G.ell_4432, undefined, t223779, uint32_t(3)); }), Value(0.5), TX(2672), Value(0.8)}; invoke(t223777, NM(204), SITE(144527), t223778, uint32_t(4)); }); });
}
}
(void)({ const Value t223780 = P15_97309; ({ const Value t223781[] = {TX(11573), TX(246)}; invoke(t223780, NM(202), SITE(144528), t223781, uint32_t(2)); }); });
(void)({ const Value t223782 = P15_97309; ({ const Value t223783[] = {TX(11574), Value(0.6), TX(2672), Value(0.7)}; invoke(t223782, NM(204), SITE(144529), t223783, uint32_t(4)); }); });
(void)({ const Value t223784[] = {P15_97309, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2672)}; call(G.slats2_4459, undefined, t223784, uint32_t(7)); });
(void)({ const Value t223785 = P15_97309; ({ const Value t223786[] = {TX(11575), Value(0.35), TX(246), Value(0.7)}; invoke(t223785, NM(204), SITE(144530), t223786, uint32_t(4)); }); });
(void)({ const Value t223787[] = {P15_97309, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_4438, undefined, t223787, uint32_t(5)); });
return undefined;
}
// draw 136766
Value w16604(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98322 = c[0]; 
(void)({ const Value t230341 = P15_98322; ({ const Value t230342[] = {({ const Value t230343[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4432, undefined, t230343, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t230341, NM(204), SITE(147105), t230342, uint32_t(4)); }); });
(void)({ const Value t230344 = P15_98322; ({ const Value t230345[] = {({ const Value t230346[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4432, undefined, t230346, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t230344, NM(204), SITE(147106), t230345, uint32_t(4)); }); });
(void)({ const Value t230347 = P15_98322; ({ const Value t230348[] = {({ const Value t230349[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_4432, undefined, t230349, uint32_t(3)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t230347, NM(204), SITE(147107), t230348, uint32_t(4)); }); });
for (Walk t230350(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t230350.next();) { const Value t230351 = listOf(t230350.now()); Value x_98324 = element(t230351, 0.0); Value y_98325 = element(t230351, 1.0);
(void)({ const Value t230352 = P15_98322; ({ const Value t230353[] = {glue({TX(264), Value((num(x_98324) * 6.0)), TX(1), Value(((num(y_98325) * 8.0) + 1.8)), TX(245), Value((num(x_98324) * (less(y_98325, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_98325) * 17.0) + 2.0)), TX(245), Value((num(x_98324) * (less(y_98325, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_98325) * 17.0) - 1.6)), TX(245), Value((num(x_98324) * 7.0)), TX(1), Value(((num(y_98325) * 8.0) - 2.0)), TX(266)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t230352, NM(202), SITE(147108), t230353, uint32_t(2)); }); });
}
Value H6_98323 = TX(12894);
(void)({ const Value t230354 = P15_98322; ({ const Value t230355[] = {H6_98323, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t230354, NM(202), SITE(147109), t230355, uint32_t(2)); }); });
(void)({ const Value t230356 = P15_98322; ({ const Value t230357[] = {H6_98323, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t230356, NM(266), SITE(147110), t230357, uint32_t(4)); }); });
(void)({ const Value t230358 = P15_98322; ({ const Value t230359[] = {H6_98323, Value(0.4), TX(246), Value(0.85)}; invoke(t230358, NM(204), SITE(147111), t230359, uint32_t(4)); }); });
(void)({ const Value t230360 = P15_98322; ({ const Value t230361[] = {TX(12895), Value(0.3), TX(246), Value(0.5)}; invoke(t230360, NM(204), SITE(147112), t230361, uint32_t(4)); }); });
(void)({ const Value t230362 = P15_98322; ({ const Value t230363[] = {({ const Value t230364[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box8_4433, undefined, t230364, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t230362, NM(202), SITE(147113), t230363, uint32_t(2)); }); });
return undefined;
}
// dash 138260
Value w16656(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98665 = c[0]; 
(void)({ const Value t233168 = P15_98665; ({ const Value t233169[] = {({ const Value t233170[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box7_4384, undefined, t233170, uint32_t(5)); }), TX(246)}; invoke(t233168, NM(202), SITE(148103), t233169, uint32_t(2)); }); });
(void)({ const Value t233171 = P15_98665; ({ const Value t233172[] = {({ const Value t233173[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box7_4384, undefined, t233173, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t233171, NM(266), SITE(148104), t233172, uint32_t(4)); }); });
(void)({ const Value t233174 = P15_98665; ({ const Value t233175[] = {({ const Value t233176[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box7_4384, undefined, t233176, uint32_t(4)); }), TX(246)}; invoke(t233174, NM(202), SITE(148105), t233175, uint32_t(2)); }); });
Value T6_98666 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K2_98667 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_98668 = ({ const Value t233177[] = {TX(13420)}; call(G.shut_4381, undefined, t233177, uint32_t(1)); });
(void)({ const Value t233178 = P15_98665; ({ const Value t233179[] = {d_98668, K2_98667}; invoke(t233178, NM(202), SITE(148106), t233179, uint32_t(2)); }); });
(void)({ const Value t233180 = P15_98665; ({ const Value t233181[] = {d_98668, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t233180, NM(266), SITE(148107), t233181, uint32_t(4)); }); });
for (Walk t233182(listed({Value(58.0), Value(78.0), Value(98.0)})); t233182.next();) { Value x_98672 = t233182.now();
{
(void)({ const Value t233183 = P15_98665; ({ const Value t233184[] = {({ const Value t233185[] = {x_98672, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box7_4384, undefined, t233185, uint32_t(5)); }), TX(246)}; invoke(t233183, NM(202), SITE(148108), t233184, uint32_t(2)); }); });
(void)({ const Value t233186 = P15_98665; ({ const Value t233187[] = {glue({TX(264), x_98672, TX(13421), add(x_98672, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t233186, NM(204), SITE(148109), t233187, uint32_t(4)); }); });
}
}
Value L5_98669 = ({ const Value t233188[] = {TX(13422)}; call(G.shut_4381, undefined, t233188, uint32_t(1)); });
(void)({ const Value t233189 = P15_98665; ({ const Value t233190[] = {L5_98669, T6_98666}; invoke(t233189, NM(202), SITE(148110), t233190, uint32_t(2)); }); });
(void)({ const Value t233191 = P15_98665; ({ const Value t233192[] = {L5_98669, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.12)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t233191, NM(266), SITE(148111), t233192, uint32_t(4)); }); });
(void)({ const Value t233193 = P15_98665; ({ const Value t233194[] = {({ const Value t233195[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box7_4384, undefined, t233195, uint32_t(5)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t233193, NM(204), SITE(148112), t233194, uint32_t(4)); }); });
(void)({ const Value t233196 = P15_98665; ({ const Value t233197[] = {TX(13423), Value(0.5), TX(246), Value(0.7)}; invoke(t233196, NM(204), SITE(148113), t233197, uint32_t(4)); }); });
(void)({ const Value t233198[] = {P15_98665, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_4392, undefined, t233198, uint32_t(7)); });
(void)({ const Value t233199 = P15_98665; ({ const Value t233200[] = {({ const Value t233201[] = {TX(13424)}; call(G.shut_4381, undefined, t233201, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t233199, NM(202), SITE(148114), t233200, uint32_t(2)); }); });
(void)({ const Value t233202 = P15_98665; ({ const Value t233203[] = {({ const Value t233204[] = {TX(13425)}; call(G.shut_4381, undefined, t233204, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t233202, NM(202), SITE(148115), t233203, uint32_t(2)); }); });
(void)({ const Value t233205 = P15_98665; ({ const Value t233206[] = {({ const Value t233207[] = {TX(13426)}; call(G.shut_4381, undefined, t233207, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T6_98666})})}; invoke(t233205, NM(266), SITE(148116), t233206, uint32_t(4)); }); });
(void)({ const Value t233208[] = {P15_98665, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_4392, undefined, t233208, uint32_t(7)); });
Value H6_98670 = ({ const Value t233209[] = {TX(13427)}; call(G.shut_4381, undefined, t233209, uint32_t(1)); });
(void)({ const Value t233210 = P15_98665; ({ const Value t233211[] = {H6_98670, K2_98667}; invoke(t233210, NM(202), SITE(148117), t233211, uint32_t(2)); }); });
(void)({ const Value t233212 = P15_98665; ({ const Value t233213[] = {H6_98670, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t233212, NM(266), SITE(148118), t233213, uint32_t(4)); }); });
(void)({ const Value t233214 = P15_98665; ({ const Value t233215[] = {({ const Value t233216[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box7_4384, undefined, t233216, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t233214, NM(202), SITE(148119), t233215, uint32_t(2)); }); });
(void)({ const Value t233217 = P15_98665; ({ const Value t233218[] = {({ const Value t233219[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box7_4384, undefined, t233219, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t233217, NM(204), SITE(148120), t233218, uint32_t(4)); }); });
(void)({ const Value t233220 = P15_98665; ({ const Value t233221[] = {({ const Value t233222[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box7_4384, undefined, t233222, uint32_t(5)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t233220, NM(204), SITE(148121), t233221, uint32_t(4)); }); });
(void)({ const Value t233223 = P15_98665; ({ const Value t233224[] = {({ const Value t233225[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_4384, undefined, t233225, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t233223, NM(202), SITE(148122), t233224, uint32_t(2)); }); });
(void)({ const Value t233226 = P15_98665; ({ const Value t233227[] = {({ const Value t233228[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_4384, undefined, t233228, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t233226, NM(202), SITE(148123), t233227, uint32_t(2)); }); });
for (Walk t233229(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t233229.next();) { const Value t233230 = listOf(t233229.now()); Value x_98673 = element(t233230, 0.0); Value c2_98674 = element(t233230, 1.0);
(void)({ const Value t233231 = P15_98665; ({ const Value t233232[] = {({ const Value t233233[] = {x_98673, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box7_4384, undefined, t233233, uint32_t(5)); }), c2_98674, Value(0.75)}; invoke(t233231, NM(202), SITE(148124), t233232, uint32_t(3)); }); });
}
(void)({ const Value t233234 = P15_98665; ({ const Value t233235[] = {({ const Value t233236[] = {TX(13428)}; call(G.shut_4381, undefined, t233236, uint32_t(1)); }), T6_98666}; invoke(t233234, NM(202), SITE(148125), t233235, uint32_t(2)); }); });
(void)({ const Value t233237 = P15_98665; ({ const Value t233238[] = {({ const Value t233239[] = {TX(13428)}; call(G.shut_4381, undefined, t233239, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t233237, NM(266), SITE(148126), t233238, uint32_t(4)); }); });
for (Walk t233240(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t233240.next();) { const Value t233241 = listOf(t233240.now()); Value k_98675 = element(t233241, 0.0); Value c2_98676 = element(t233241, 1.0);
(void)({ const Value t233242 = P15_98665; ({ const Value t233243[] = {({ const Value t233244[] = {k_98675, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box7_4384, undefined, t233244, uint32_t(5)); }), c2_98676}; invoke(t233242, NM(202), SITE(148127), t233243, uint32_t(2)); }); });
}
(void)({ const Value t233245 = P15_98665; ({ const Value t233246[] = {({ const Value t233247[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box7_4384, undefined, t233247, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t233245, NM(202), SITE(148128), t233246, uint32_t(2)); }); });
(void)({ const Value t233248 = P15_98665; ({ const Value t233249[] = {({ const Value t233250[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box7_4384, undefined, t233250, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t233248, NM(202), SITE(148129), t233249, uint32_t(3)); }); });
for (Walk t233251(listed({Value(50.6), Value(65.4)})); t233251.next();) { Value x_98677 = t233251.now();
(void)({ const Value t233252 = P15_98665; ({ const Value t233253[] = {({ const Value t233254[] = {x_98677, Value((-41.4)), Value(1.3)}; call(G.ov4_4383, undefined, t233254, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t233252, NM(202), SITE(148130), t233253, uint32_t(2)); }); });
}
Value C7_98671 = ({ const Value t233255[] = {TX(13429)}; call(G.shut_4381, undefined, t233255, uint32_t(1)); });
(void)({ const Value t233256 = P15_98665; ({ const Value t233257[] = {C7_98671, T6_98666}; invoke(t233256, NM(202), SITE(148131), t233257, uint32_t(2)); }); });
(void)({ const Value t233258 = P15_98665; ({ const Value t233259[] = {C7_98671, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(246), Value(0.06)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t233258, NM(266), SITE(148132), t233259, uint32_t(4)); }); });
(void)({ const Value t233260 = P15_98665; ({ const Value t233261[] = {({ const Value t233262[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box7_4384, undefined, t233262, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t233260, NM(202), SITE(148133), t233261, uint32_t(2)); }); });
{ double k_98678 = 0.0;
for (; (k_98678 < 5.0); (k_98678 = (k_98678 + 1.0))) {
(void)({ const Value t233264 = P15_98665; ({ const Value t233265[] = {({ const Value t233266[] = {Value((49.8 + (k_98678 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box7_4384, undefined, t233266, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t233264, NM(202), SITE(148134), t233265, uint32_t(2)); }); });
} }
(void)({ const Value t233267 = P15_98665; ({ const Value t233268[] = {({ const Value t233269[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_4383, undefined, t233269, uint32_t(4)); }), TX(2655)}; invoke(t233267, NM(202), SITE(148135), t233268, uint32_t(2)); }); });
(void)({ const Value t233270 = P15_98665; ({ const Value t233271[] = {({ const Value t233272[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_4383, undefined, t233272, uint32_t(4)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t233270, NM(204), SITE(148136), t233271, uint32_t(4)); }); });
for (Walk t233273(listed({Value(52.4), Value(56.0), Value(59.6)})); t233273.next();) { Value x_98679 = t233273.now();
(void)({ const Value t233274 = P15_98665; ({ const Value t233275[] = {glue({TX(264), x_98679, TX(13430)}), Value(1.1), TX(246), Value(1.0)}; invoke(t233274, NM(204), SITE(148137), t233275, uint32_t(4)); }); });
}
(void)({ const Value t233276 = P15_98665; ({ const Value t233277[] = {TX(13431), Value(0.9), TX(246), Value(1.0)}; invoke(t233276, NM(204), SITE(148138), t233277, uint32_t(4)); }); });
(void)({ const Value t233278 = P15_98665; ({ const Value t233279[] = {TX(13432), Value(1.1), TX(378), Value(1.0)}; invoke(t233278, NM(204), SITE(148139), t233279, uint32_t(4)); }); });
(void)({ const Value t233280 = P15_98665; ({ const Value t233281[] = {({ const Value t233282[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov4_4383, undefined, t233282, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t233280, NM(266), SITE(148140), t233281, uint32_t(4)); }); });
return undefined;
}
// CLOTH7 138523
Value w16673(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98740 = c[0]; 
return ({ const Value t233682[] = {get(({ const Value t233683[] = {Value(44.0), (truthy(get(get(P15_98740, NM(143), SITE(148285)), NM(6), SITE(148286))) ? add(TX(1692), ({ const Value t233686 = ({ const Value t233684 = get(get(P15_98740, NM(143), SITE(148281)), NM(6), SITE(148282)); ({ const Value t233685[] = {Value(function(w16674, "", 1, {}, 2))}; invoke(t233684, NM(16), SITE(148283), t233685, uint32_t(1)); }); }); ({ const Value t233687[] = {TX(2)}; invoke(t233686, NM(17), SITE(148284), t233687, uint32_t(1)); }); })) : TX(2))}; call(G.dress_1045, undefined, t233683, uint32_t(2)); }), NM(182), SITE(148287))}; call(G.rgb9_4545, undefined, t233682, uint32_t(1)); });
}
// draw 139482
Value w16742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99186 = c[0]; Value L5_99187 = c[1]; Value X_99188 = c[2]; 
const Value t235389 = listOf(({ const Value t235388[] = {P15_99186, L5_99187, X_99188, made(SHAPE(2286), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_4553, undefined, t235388, uint32_t(4)); })); Value x_99189 = element(t235389, 0.0); Value y_99190 = element(t235389, 1.0);
(void)({ const Value t235390[] = {P15_99186, ({ const Value t235391[] = {Value((num(x_99189) * 0.84)), Value(0.0), Value((num(x_99189) * 0.36)), Value((num(y_99190) - 2.0))}; call(G.between4_4564, undefined, t235391, uint32_t(4)); }), Value(0.0), y_99190, Value(0.08)}; call(G.raise_4556, undefined, t235390, uint32_t(5)); });
(void)({ const Value t235392[] = {P15_99186, ({ const Value t235393[] = {Value((num(x_99189) * 0.84)), Value(0.0), Value((num(x_99189) * 0.36)), Value((num(y_99190) - 2.0))}; call(G.two8_4562, undefined, t235393, uint32_t(4)); }), Value(0.34)}; call(G.fold_4555, undefined, t235392, uint32_t(3)); });
for (Walk t235394(listed({Value((-1.0)), Value(1.0)})); t235394.next();) { Value s2_99191 = t235394.now();
(void)({ const Value t235395[] = {P15_99186, listed({listed({Value(((num(s2_99191) * num(x_99189)) * 0.05)), Value((num(L5_99187) * 0.42))}), listed({Value(((num(s2_99191) * num(x_99189)) * 0.46)), Value((num(L5_99187) * 0.36))}), listed({Value(((num(s2_99191) * num(x_99189)) * 0.4)), Value((num(L5_99187) * 0.56))}), listed({Value(((num(s2_99191) * num(x_99189)) * 0.05)), Value((num(L5_99187) * 0.6))})}), made(SHAPE(2304), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_4557, undefined, t235395, uint32_t(3)); });
}
(void)({ const Value t235396[] = {P15_99186, listed({listed({Value((num(x_99189) * 0.6)), Value((num(L5_99187) * 0.5))}), listed({Value((num(x_99189) * 0.8)), Value((num(L5_99187) * 0.42))}), listed({Value((num(x_99189) * 0.76)), Value((num(L5_99187) * 0.56))})}), made(SHAPE(2305), {Value(1.0), Value(0.3)})}; call(G.hole3_4557, undefined, t235396, uint32_t(3)); });
return undefined;
}
// stopWay 140533
Value w16895(const Call& c) { (void)c;     Value d_99756 = c[0]; Value chute2_99757 = c[1]; Value t236744 = c[2]; if (t236744.undef()) t236744 = Value(1.0); Value more8_99758 = t236744; Value t236745 = c[3]; if (t236745.undef()) t236745 = Value(1.0); Value hold4_99759 = t236745; 
double v0_99760 = (num(get(d_99756, NM(1990), SITE(149758))) / 3.6); double way4_99761 = (Jmax(5.0, (less(more8_99758, Value(1.03), 1) ? ({ double t236746 = ((num(get(d_99756, NM(1991), SITE(149759))) * num(more8_99758)) - (0.45 * v0_99760)); (t236746 * (0.8 + (0.2 * num(more8_99758)))); }) : (({ double t236747 = (num(get(d_99756, NM(1991), SITE(149760))) - 10.0); (t236747 - ((truthy(chute2_99757) ? 1.2 : 0.4) * v0_99760)); }) / 1.2))) / Jmin(1.0, num(hold4_99759)));
return Value(function(w16896, "", 1, {Value(way4_99761), chute2_99757, Value(v0_99760)}, 2));
}
// outline 141218
Value w16978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100263 = c[0]; Value l_100264 = c[1]; 
Value S37_100265 = ({ const Value t237801 = self; Value t237800 = get(t237801, NM(78), SITE(150572)); if (!truthy(t237800)) { t237800 = ({ const Value t237802[] = {Value((54.0 * G.MOST14_4634))}; construct(global(NM(549), SITE(150574)), t237802, uint32_t(1)); }); set(t237801, NM(78), t237800, SITE(150573)); } t237800; });
double j_100266 = 0.0;
for (Walk t237803(l_100264); t237803.next();) { Value p_100267 = t237803.now();
{
if (((less(get(p_100267, NM(363), SITE(150575)), Value(160.0), 1) || less(get(p_100267, NM(363), SITE(150576)), Value(1.4), 0)) || ({ Value t237804 = get(p_100267, NM(202), SITE(150577)); equal(t237804, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_100268 = ({ Value t237805 = add(get(p_100267, NM(202), SITE(150578)), Value(0.02)); (num(t237805) / G.COLS4_4633); }); double u1_100269 = ({ Value t237806 = add(get(p_100267, NM(202), SITE(150579)), Value(0.98)); (num(t237806) / G.COLS4_4633); });
for (Walk t237807(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t237807.next();) { const Value t237808 = listOf(t237807.now()); Value u_100270 = element(t237808, 0.0); Value v_100271 = element(t237808, 1.0);
{
(void)({ double t237811 = ({ const double t237809 = j_100266; j_100266 = (t237809 + 1.0); t237809; }); ({ const Value t237810 = get(p_100267, NM(7), SITE(150580)); put(S37_100265, Value(t237811), t237810); t237810; }); });
(void)({ double t237814 = ({ const double t237812 = j_100266; j_100266 = (t237812 + 1.0); t237812; }); ({ const Value t237813 = get(p_100267, NM(8), SITE(150581)); put(S37_100265, Value(t237814), t237813); t237813; }); });
(void)({ double t237817 = ({ const double t237815 = j_100266; j_100266 = (t237815 + 1.0); t237815; }); ({ const Value t237816 = get(p_100267, NM(4), SITE(150582)); put(S37_100265, Value(t237817), t237816); t237816; }); });
(void)({ double t237821 = ({ const double t237819 = j_100266; j_100266 = (t237819 + 1.0); t237819; }); ({ const double t237820 = (({ double t237818 = (truthy(u_100270) ? 1.0 : 0.0); (t237818 == (less(get(p_100267, NM(1154), SITE(150583)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_100269 : u0_100268); put(S37_100265, Value(t237821), Value(t237820)); t237820; }); });
(void)({ double t237826 = ({ const double t237824 = j_100266; j_100266 = (t237824 + 1.0); t237824; }); ({ const double t237825 = ({ Value t237823 = ({ Value t237822 = get(p_100267, NM(146), SITE(150584)); add(t237822, Value((truthy(v_100271) ? 0.96 : 0.0))); }); (num(t237823) / G.KINDS_384); }); put(S37_100265, Value(t237826), Value(t237825)); t237825; }); });
(void)({ double t237830 = ({ const double t237828 = j_100266; j_100266 = (t237828 + 1.0); t237828; }); ({ const double t237829 = ({ double t237827 = (num(u_100270) - 0.5); (t237827 * G.WIDE13_4632); }); put(S37_100265, Value(t237830), Value(t237829)); t237829; }); });
(void)({ double t237834 = ({ const double t237832 = j_100266; j_100266 = (t237832 + 1.0); t237832; }); ({ const double t237833 = (truthy(v_100271) ? 0.0 : ({ double t237831 = G.HIGH2_4631; (t237831 * (1.0 - (5.0 / G.H5_4630))); })); put(S37_100265, Value(t237834), Value(t237833)); t237833; }); });
(void)({ const double t237836 = 0.0; put(S37_100265, Value(({ const double t237835 = j_100266; j_100266 = (t237835 + 1.0); t237835; })), Value(t237836)); t237836; });
(void)({ const double t237838 = 0.0; put(S37_100265, Value(({ const double t237837 = j_100266; j_100266 = (t237837 + 1.0); t237837; })), Value(t237838)); t237838; });
}
}
}
}
(void)({ const double t237839 = j_100266; set(self, NM(3524), Value(t237839), SITE(150585)); t237839; });
(void)({ const Value t237841 = ({ Arr* t237840 = array(1); spread(t237840, get(A3_100263, NM(633), SITE(150586))); Value{t237840}; }); set(self, NM(3525), t237841, SITE(150587)); t237841; });
return undefined;
}
// draw 142668
Value w17068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100894 = c[0]; 
Value g_100895 = get(gl_100894, NM(266), SITE(152146));
if (!truthy(get(self, NM(146), SITE(152147)))) {
return undefined;
}
(void)({ const Value t239518 = g_100895; ({ const Value t239519[] = {Value(false)}; invoke(t239518, NM(1802), SITE(152148), t239519, uint32_t(1)); }); });
(void)({ const Value t239520 = gl_100894; ({ const Value t239521[] = {TX(2512)}; invoke(t239520, NM(797), SITE(152149), t239521, uint32_t(1)); }); });
(void)({ const Value t239522 = g_100895; ({ const Value t239523[] = {element(get(get(get(get(gl_100894, NM(254), SITE(152150)), NM(581), SITE(152151)), NM(578), SITE(152152)), NM(54), SITE(152153)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t239522, NM(1803), SITE(152154), t239523, uint32_t(4)); }); });
(void)({ const Value t239524 = gl_100894; ({ const Value t239525[] = {TX(2512), get(self, NM(126), SITE(152155)), get(self, NM(146), SITE(152156))}; invoke(t239524, NM(975), SITE(152157), t239525, uint32_t(3)); }); });
(void)({ const Value t239526 = g_100895; ({ const Value t239527[] = {Value(true)}; invoke(t239526, NM(1802), SITE(152158), t239527, uint32_t(1)); }); });
return undefined;
}
// function 143421
Value w17126(const Call& c) { (void)c;   const Value rift0_101214 = c.fn->held_()[0];  Value v2_101240 = c[0]; Value i_101241 = c[1]; 
return Value((num(v2_101240) - ({ Value t240871 = element(rift0_101214, i_101241); (num(t240871) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_101241))); })));
}
// function 143581
Value w17144(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_101161 = c.fn->held_()[0]; const Value sc_101199 = c.fn->held_()[1]; const Value s2_101160 = c.fn->held_()[2]; const Value eye5_101182 = c.fn->held_()[3]; const Value lit8_101200 = c.fn->held_()[4];  Value w2_101281 = c[0]; 
(void)({ const Value t240909 = gl_101161; ({ const Value t240910[] = {TX(13745), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_101281})}; invoke(t240909, NM(200), SITE(153355), t240910, uint32_t(2)); }); });
for (Walk t240911(({ const Value t240916 = ({ const Value t240914 = ({ Arr* t240912 = array(1); spread(t240912, ({ const Value t240913 = get(sc_101199, NM(363), SITE(153356)); invoke(t240913, NM(1374), SITE(153357), nullptr, uint32_t(0)); })); Value{t240912}; }); ({ const Value t240915[] = {Value(function(w17145, "", 1, {s2_101160}, 2))}; invoke(t240914, NM(53), SITE(153358), t240915, uint32_t(1)); }); }); ({ const Value t240917[] = {Value(function(w17146, "", 2, {}, 2))}; invoke(t240916, NM(68), SITE(153359), t240917, uint32_t(1)); }); })); t240911.next();) { Value q2_101285 = t240911.now();
{
(void)({ const Value t240918 = gl_101161; ({ const Value t240919[] = {get(q2_101285, NM(153), SITE(153360))}; invoke(t240918, NM(1090), SITE(153361), t240919, uint32_t(1)); }); });
(void)f17141(q2_101285, gl_101161, lit8_101200);
Value e_101286 = ({ const Value t240920 = self; ({ const Value t240921[] = {q2_101285, eye5_101182}; invoke(t240920, NM(3602), SITE(153362), t240921, uint32_t(2)); }); }); double d_101287 = ({ const double t240923 = ({ Value t240922 = element(e_101286, 0.0); Jhypot(num(t240922), num(element(e_101286, 2.0))); }); truthy(t240923) ? t240923 : 1.0; });
(void)({ const Value t240924 = gl_101161; ({ const Value t240925[] = {TX(660), e_101286}; invoke(t240924, NM(200), SITE(153363), t240925, uint32_t(2)); }); });
(void)({ const Value t240926 = gl_101161; ({ const Value t240927[] = {TX(864), (truthy(get(q2_101285, NM(1147), SITE(153367))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_101285, NM(582), SITE(153366))) ? listed({Value(std::sin(num(get(q2_101285, NM(126), SITE(153364))))), Value((-std::cos(num(get(q2_101285, NM(126), SITE(153365))))))}) : listed({Value(((-num(element(e_101286, 2.0))) / d_101287)), Value((num(element(e_101286, 0.0)) / d_101287))})))}; invoke(t240926, NM(200), SITE(153368), t240927, uint32_t(2)); }); });
(void)({ const Value t240928 = gl_101161; ({ const Value t240929[] = {get(q2_101285, NM(265), SITE(153369))}; invoke(t240928, NM(334), SITE(153370), t240929, uint32_t(1)); }); });
}
}
return undefined;
}
// function 143781
Value w17168(const Call& c) { (void)c;   const Value v_101342 = c.fn->held_()[0];  Value q2_101358 = c[0]; 
return ({ const Value t241137 = ({ const Value t241135 = ({ const Value t241133 = get(q2_101358, NM(143), SITE(153550)); !truthy(t241133) ? t241133 : Value(less(get(q2_101358, NM(248), SITE(153551)), Value(90.0), 0)); }); !truthy(t241135) ? t241135 : Value(less(({ const Value t241134 = get(get(q2_101358, NM(143), SITE(153552)), NM(145), SITE(153553)); !t241134.none() ? t241134 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t241137) ? t241137 : Value((std::fabs((num(({ const Value t241136 = get(get(q2_101358, NM(143), SITE(153554)), NM(188), SITE(153555)); truthy(t241136) ? t241136 : Value(0.0); })) - num(v_101342))) < (std::fabs(num(v_101342)) * 0.28))); });
}
// door 145255
Value w17311(const Call& c) { (void)c;     Value D10_102148 = c[0]; 
(void)({ const Value t243395 = D10_102148; ({ const Value t243396[] = {TX(13947), Value(0.45), TX(246), Value(0.75)}; invoke(t243395, NM(204), SITE(154934), t243396, uint32_t(4)); }); });
for (Walk t243397(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t243397.next();) { Value h4_102149 = t243397.now();
{
(void)({ const Value t243398 = D10_102148; ({ const Value t243399[] = {listed({listed({Value(8.0), h4_102149}), listed({Value(60.0), h4_102149})}), Value(0.4), TX(246), Value(0.6)}; invoke(t243398, NM(204), SITE(154935), t243399, uint32_t(4)); }); });
(void)({ const Value t243400 = D10_102148; ({ const Value t243401[] = {listed({listed({Value(8.0), add(h4_102149, Value(0.5))}), listed({Value(60.0), add(h4_102149, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t243400, NM(204), SITE(154936), t243401, uint32_t(4)); }); });
}
}
(void)({ const Value t243402 = D10_102148; ({ const Value t243403[] = {({ const Value t243404 = D10_102148; ({ const Value t243405[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t243404, NM(113), SITE(154937), t243405, uint32_t(5)); }); }), TX(246)}; invoke(t243402, NM(202), SITE(154938), t243403, uint32_t(2)); }); });
(void)({ const Value t243406 = D10_102148; ({ const Value t243407[] = {({ const Value t243408 = D10_102148; ({ const Value t243409[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t243408, NM(113), SITE(154939), t243409, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t243406, NM(202), SITE(154940), t243407, uint32_t(4)); }); });
(void)({ const Value t243410 = D10_102148; ({ const Value t243411[] = {TX(13948), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t243410, NM(202), SITE(154941), t243411, uint32_t(4)); }); });
(void)({ const Value t243412 = D10_102148; ({ const Value t243413[] = {TX(13949), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t243412, NM(204), SITE(154942), t243413, uint32_t(5)); }); });
(void)({ const Value t243414 = D10_102148; ({ const Value t243415[] = {TX(13950), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t243414, NM(202), SITE(154943), t243415, uint32_t(4)); }); });
(void)({ const Value t243416 = D10_102148; ({ const Value t243417[] = {TX(13951), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t243416, NM(204), SITE(154944), t243417, uint32_t(5)); }); });
return undefined;
}
// ease10 146857
Value w17433(const Call& c) { (void)c;     Value x_102689 = c[0]; 
return Value((less(x_102689, Value(0.0), 2) ? 0.0 : (less(x_102689, Value(1.0), 3) ? 1.0 : ({ double t245181 = (num(x_102689) * num(x_102689)); (t245181 * (3.0 - (2.0 * num(x_102689)))); }))));
}
// phone 147089
Value w17458(const Call& c) { Globals& G = *now_; (void)c;     Value o_102765 = c[0]; Value u_102766 = c[1]; 
return ({ const Value t245323[] = {o_102765, Value(G.STAND2_4867), Value((1.0 + (std::sin((num(u_102766) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_102766), 3.4) > 2.0) ? TX(2983) : TX(1113)), TX(7282)}; call(G.pose3_4883, undefined, t245323, uint32_t(6)); });
}
// constructor 147205
Value w17475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_102814 = c[0]; Value x_102815 = c[1]; Value layer_102816 = c[2]; 
(void)({ const Value t245458 = ({ const Value t245457 = element(G.LOOKS4_4887, what_102814); set(self, NM(119), t245457, SITE(156279)); t245457; }); set(self, NM(122), t245458, SITE(156280)); t245458; });
(void)({ const Value t245459 = what_102814; set(self, NM(116), t245459, SITE(156281)); t245459; });
(void)({ const Value t245461 = ({ const Value t245460[] = {Value((G.N7_4880 + 1.0))}; construct(global(NM(549), SITE(156282)), t245460, uint32_t(1)); }); set(self, NM(78), t245461, SITE(156283)); t245461; });
(void)({ const Value t245463 = ({ const Value t245462[] = {Value((G.N7_4880 + 1.0))}; construct(global(NM(549), SITE(156284)), t245462, uint32_t(1)); }); set(self, NM(143), t245463, SITE(156285)); t245463; });
(void)({ const Value t245465 = ({ const Value t245464[] = {Value((G.N7_4880 + 1.0))}; construct(global(NM(549), SITE(156286)), t245464, uint32_t(1)); }); set(self, NM(146), t245465, SITE(156287)); t245465; });
(void)({ const Value t245466 = x_102815; set(self, NM(7), t245466, SITE(156288)); t245466; });
(void)({ const double t245467 = 0.0; set(self, NM(8), Value(t245467), SITE(156289)); t245467; });
(void)({ const double t245468 = 0.0; set(self, NM(838), Value(t245468), SITE(156290)); t245468; });
(void)({ const Value t245469 = layer_102816; set(self, NM(1915), t245469, SITE(156291)); t245469; });
(void)({ const Value t245470 = TX(2); set(self, NM(58), t245470, SITE(156292)); t245470; });
(void)({ const bool t245471 = true; set(self, NM(642), Value(t245471), SITE(156293)); t245471; });
(void)({ const Value t245472 = Value(array()); set(self, NM(763), t245472, SITE(156294)); t245472; });
(void)({ const double t245473 = (-1.0); set(self, NM(164), Value(t245473), SITE(156295)); t245473; });
(void)({ const double t245475 = ({ const double t245474 = 0.0; set(self, NM(1198), Value(t245474), SITE(156296)); t245474; }); set(self, NM(153), Value(t245475), SITE(156297)); t245475; });
(void)({ const bool t245476 = false; set(self, NM(1033), Value(t245476), SITE(156298)); t245476; });
(void)({ const double t245478 = ({ const double t245477 = 0.0; set(self, NM(1150), Value(t245477), SITE(156299)); t245477; }); set(self, NM(3659), Value(t245478), SITE(156300)); t245478; });
(void)({ const double t245480 = ({ const double t245479 = 0.0; set(self, NM(810), Value(t245479), SITE(156301)); t245479; }); set(self, NM(1957), Value(t245480), SITE(156302)); t245480; });
(void)({ const Value t245481 = G.DO_4885; ({ const Value t245482[] = {get(self, NM(78), SITE(156303)), Value(0.0)}; invoke(t245481, NM(831), SITE(156304), t245482, uint32_t(2)); }); });
return self;
}
// function 150103
Value w17654(const Call& c) { Globals& G = *now_; (void)c;     Value v_104230 = c[0]; 
return ({ const Value t249664[] = {Value(Jround(num(v_104230))), Value(0.0), Value(255.0)}; call(G.clamp20_4921, undefined, t249664, uint32_t(3)); });
}
// level 150349
Value w17673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104260 = c[0]; Value box11_104261 = c[1]; Value q2_104262 = c[2]; 
if (!truthy(get(q2_104262, NM(1455), SITE(160097)))) {
return get(q2_104262, NM(303), SITE(160098));
}
if (({ Value t249761 = get(box11_104261, NM(203), SITE(160099)); less(t249761, Value((num(get(box11_104261, NM(4), SITE(160100))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_104263 = ({ const Value t249762 = get(q2_104262, NM(209), SITE(160101)); !t249762.none() ? t249762 : Value(6.0); }); Value C7_104264 = ({ const bool t249766 = equal(get(q2_104262, NM(1455), SITE(160102)), Value(2.0)); !t249766 ? Value(t249766) : ({ Value t249764; t249764 = ({ const Value t249765 = element(G.ENDS2_4567, i_104260); if (t249765.none()) goto L249763; get(t249765, NM(1560), SITE(160103)); }); L249763: t249764; }); }); Value D10_104265 = ({ Value t249768; t249768 = ({ const Value t249769 = C7_104264; if (t249769.none()) goto L249767; get(t249769, NM(2254), SITE(160104)); }); L249767: t249768; });
if (truthy(({ const Value t249770 = C7_104264; !truthy(t249770) ? t249770 : Value(!truthy(D10_104265)); }))) {
return ({ 0.0; undefined; });
}
double y_104266 = (truthy(C7_104264) ? ({ double t249778 = ({ double t249774 = (num(get(box11_104261, NM(203), SITE(160105))) - num(foot8_104263)); (t249774 - ({ double t249773 = ({ double t249771 = (num(element(D10_104265, 2.0)) * 1.16); (t249771 - num(element(D10_104265, 1.0))); }); (t249773 * num(({ const Value t249772[] = {box11_104261}; call(G.scaleOf_4938, undefined, t249772, uint32_t(1)); }))); })); }); Jmin(t249778, (-num(({ const Value t249775 = G.Cab_4814; ({ const Value t249776[] = {i_104260, box11_104261, ({ const Value t249777[] = {box11_104261}; call(G.scaleOf_4938, undefined, t249777, uint32_t(1)); }), made(SHAPE(2429), {Value(1.0), Value(function(w17674, "floor", 2, {foot8_104263, box11_104261}, 2))})}; invoke(t249775, NM(3764), SITE(160106), t249776, uint32_t(4)); }); })))); }) : ({ double t249779 = (num(get(box11_104261, NM(203), SITE(160107))) - num(foot8_104263)); (t249779 - (0.29 * num(get(box11_104261, NM(4), SITE(160108))))); }));
Value low9_104267 = ({ const Value t249780[] = {Value((y_104266 / num(get(box11_104261, NM(203), SITE(160109))))), Value((truthy(C7_104264) ? 0.26 : 0.4)), Value((truthy(C7_104264) ? 0.64 : ({ double t249784 = (truthy(({ const Value t249781[] = {i_104260}; call(G.lensOf_4830, undefined, t249781, uint32_t(1)); })) ? 0.5 : 0.62); (t249784 * (1.0 - ({ Value t249783 = ({ const Value t249782 = get(q2_104262, NM(736), SITE(160110)); truthy(t249782) ? t249782 : Value(0.0); }); (num(t249783) / num(get(box11_104261, NM(203), SITE(160111)))); }))); })))}; call(G.clamp21_4936, undefined, t249780, uint32_t(3)); });
double up6_104268 = ({ double t249786 = ({ Value t249785 = get(self, NM(408), SITE(160112)); (num(t249785) * num(get(self, NM(408), SITE(160113)))); }); (t249786 * (3.0 - (2.0 * num(get(self, NM(408), SITE(160114)))))); }); double high4_104269 = Jmin(num(low9_104267), G.HIGH4_4940);
if (truthy(({ const Value t249789 = ({ const Value t249788 = C7_104264; !truthy(t249788) ? t249788 : ({ const Value t249787 = get(q2_104262, NM(508), SITE(160115)); truthy(t249787) ? t249787 : Value(less(get(self, NM(408), SITE(160116)), Value(0.0), 1)); }); }); !truthy(t249789) ? t249789 : Value(less(Value(high4_104269), low9_104267, 0)); }))) {
(void)({ const Value t249790 = listed({Value((high4_104269 * num(get(box11_104261, NM(203), SITE(160117))))), Value((num(low9_104267) * num(get(box11_104261, NM(203), SITE(160118)))))}); set(self, NM(189), t249790, SITE(160119)); t249790; });
}
return (truthy(C7_104264) ? add(low9_104267, Value(((high4_104269 - num(low9_104267)) * up6_104268))) : low9_104267);
}
// hear 151126
Value w17741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_104678 = c[0]; Value bulb2_104679 = c[1]; 
Value Z6_104680 = (truthy(get(f3_104678, NM(326), SITE(161640))) ? null : get(self, NM(2478), SITE(161639))); Value cab3_104681 = ({ const Value t251253 = get(get(global(NM(5), SITE(161641)), NM(6), SITE(161642)), NM(18), SITE(161643)); ({ const Value t251254[] = {TX(5078)}; invoke(t251253, NM(2520), SITE(161644), t251254, uint32_t(1)); }); }); double y_104682 = (truthy(Z6_104680) ? Jround(num(({ Value t251258 = ({ Value t251255 = get(f3_104678, NM(8), SITE(161645)); add(t251255, element(Z6_104680, 1.0)); }); add(t251258, Value((truthy(cab3_104681) ? (-49.0) : (truthy(({ const Value t251257 = get(f3_104678, NM(619), SITE(161646)); !truthy(t251257) ? t251257 : ({ const Value t251256 = get(self, NM(1428), SITE(161647)); truthy(t251256) ? t251256 : Value(!truthy(get(f3_104678, NM(520), SITE(161648)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_104683 = (truthy(Z6_104680) ? Jround((num(({ Value t251259 = get(f3_104678, NM(7), SITE(161649)); add(t251259, element(Z6_104680, 0.0)); })) - 12.0)) : 0.0); Value at18_104684 = add(add(add(Value(y_104682), TX(348)), Value(r_104683)), cab3_104681);
if ((!equal(get(self, NM(3785), SITE(161650)), at18_104684) || !truthy(call(G.speaks_4943, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t251260 = 0.0; set(self, NM(1048), Value(t251260), SITE(161651)); t251260; });
}
(void)({ const Value t251261 = at18_104684; set(self, NM(3785), t251261, SITE(161652)); t251261; });
double low9_104685 = 0.0;
if (truthy(({ const Value t251263 = ({ const Value t251262 = Z6_104680; !truthy(t251262) ? t251262 : bulb2_104679; }); !truthy(t251263) ? t251263 : call(G.speaks_4943, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_104690 = 50.0; Value t_104691 = ({ const Value t251264 = get(self, NM(1048), SITE(161653)); truthy(t251264) ? t251264 : Value(y_104682); }); Value end2_104692 = (truthy(cab3_104681) ? ({ const Value t251265 = get(self, NM(1582), SITE(161654)); ({ const Value t251266[] = {Value(0.0), Value(r_104683)}; invoke(t251265, NM(1911), SITE(161655), t251266, uint32_t(2)); }); }) : (truthy(get(f3_104678, NM(520), SITE(161658))) ? ({ Value t251267 = get(f3_104678, NM(8), SITE(161656)); add(t251267, get(f3_104678, NM(520), SITE(161657))); }) : Value(1000000000.0)));
if ((less(t_104691, add(({ Value t251268 = get(f3_104678, NM(8), SITE(161659)); add(t251268, element(bulb2_104679, 1.0)); }), Value(3.0)), 0) && ({ Value t251270 = add(t_104691, Value(H6_104690)); less(t251270, Value((num(({ Value t251269 = get(f3_104678, NM(8), SITE(161660)); add(t251269, element(bulb2_104679, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_104685 = ({ double t251274 = Jround(num(add(({ Value t251271 = get(f3_104678, NM(8), SITE(161661)); add(t251271, element(bulb2_104679, 1.0)); }), Value(6.0)))); Jmax(t251274, (truthy(cab3_104681) ? Jround(num(({ Value t251273 = ({ Value t251272 = get(f3_104678, NM(8), SITE(161662)); add(t251272, element(Z6_104680, 1.0)); }); add(t251273, Value((truthy(get(f3_104678, NM(619), SITE(161663))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t251276 = low9_104685; !truthy(t251276) ? Value(t251276) : Value(({ double t251275 = (low9_104685 + H6_104690); (t251275 > (num(end2_104692) - 4.0)); })); }))) {
(void)(low9_104685 = 0.0);
}
}
}
if (truthy(low9_104685)) {
(void)({ const double t251277 = low9_104685; set(self, NM(1048), Value(t251277), SITE(161664)); t251277; });
}
Value high4_104686 = ({ const Value t251283 = ({ const Value t251279 = ({ const Value t251278 = Z6_104680; !truthy(t251278) ? t251278 : Value(!truthy(cab3_104681)); }); !truthy(t251279) ? t251279 : Value(!truthy(get(G.HUD_70, NM(249), SITE(161665)))); }); !truthy(t251283) ? t251283 : Value(({ Value t251282 = add(({ const Value t251280 = get(self, NM(1048), SITE(161666)); truthy(t251280) ? t251280 : Value(y_104682); }), Value(50.0)); less(t251282, Value((num(({ Value t251281 = get(f3_104678, NM(8), SITE(161667)); add(t251281, get(get(self, NM(78), SITE(161668)), NM(203), SITE(161669))); })) - 38.0)), 1); })); }); Value now4_104687 = add(({ Value t251285 = add(at18_104684, TX(348)); add(t251285, ({ const Value t251284 = get(self, NM(1048), SITE(161670)); truthy(t251284) ? t251284 : Value(0.0); })); }), high4_104686);
if (equal(get(self, NM(3786), SITE(161671)), now4_104687)) {
return undefined;
}
(void)({ const Value t251286 = now4_104687; set(self, NM(3786), t251286, SITE(161672)); t251286; });
Value s2_104688 = get(({ const Value t251287 = global(NM(5), SITE(161673)); ({ const Value t251288[] = {TX(14127)}; invoke(t251287, NM(2542), SITE(161674), t251288, uint32_t(1)); }); }), NM(22), SITE(161675)); Value whole3_104689 = ({ const Value t251290 = high4_104686; truthy(t251290) ? t251290 : ({ const Value t251289 = cab3_104681; !truthy(t251289) ? t251289 : Value(!truthy(get(self, NM(1048), SITE(161676)))); }); });
(void)({ const Value t251294 = (truthy(high4_104686) ? add(Value(Jround((({ Value t251292 = ({ Value t251291 = get(f3_104678, NM(8), SITE(161677)); add(t251291, get(f3_104678, NM(13), SITE(161678))); }); (num(t251292) - num(get(f3_104678, NM(1436), SITE(161679)))); }) - 1.0))), TX(8)) : (truthy(Z6_104680) ? add(({ const Value t251293 = get(self, NM(1048), SITE(161680)); truthy(t251293) ? t251293 : Value(y_104682); }), TX(8)) : TX(2))); set(s2_104688, NM(13), t251294, SITE(161681)); t251294; });
(void)({ const Value t251296 = (truthy(({ const Value t251295 = Z6_104680; !truthy(t251295) ? t251295 : Value(!truthy(whole3_104689)); })) ? add(Value(Jround(((r_104683 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_104688, NM(12), t251296, SITE(161682)); t251296; });
(void)({ const Value t251297 = (truthy(Z6_104680) ? (truthy(whole3_104689) ? TX(14156) : add(Value((r_104683 - 12.0)), TX(8))) : TX(2)); set(s2_104688, NM(3787), t251297, SITE(161683)); t251297; });
(void)({ const Value t251299 = (truthy(({ const Value t251298 = Z6_104680; !truthy(t251298) ? t251298 : whole3_104689; })) ? TX(14157) : TX(2)); set(s2_104688, NM(3788), t251299, SITE(161684)); t251299; });
return undefined;
}
// function 151668
Value w17822(const Call& c) { (void)c;   const Value open11_104835 = c.fn->held_()[0];  Value __104856 = c[0]; Value g_104857 = c[1]; 
return ({ Value t251812 = add(TX(294), g_104857); f17818(t251812, add(TX(14273), add(g_104857, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_104835); });
}
// paved2 151848
Value w17846(const Call& c) { (void)c;     Value t252051 = c[0]; if (t252051.undef()) t252051 = Value(object()); Value o_104921 = t252051; 
return ({ Obj* t252052 = object(9); t252052->put(NM(1048), Value(0.0)); t252052->put(NM(320), Value(0.0)); t252052->put(NM(3824), Value((-1.0))); t252052->put(NM(1988), Value(1000000000.0)); t252052->put(NM(620), Value(1.0)); t252052->put(NM(1987), Value(0.0)); t252052->put(NM(430), Value(1.0)); t252052->put(NM(214), TX(2)); copyInto(t252052, o_104921); Value{t252052}; });
}
// coatOf 152050
Value w17862(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_104963 = c[0]; Value s2_104964 = c[1]; 
Value v_104965 = (truthy(({ const Value t252112 = regex(TX(14312), "i"); ({ const Value t252113[] = {s2_104964}; invoke(t252112, NM(231), SITE(162505), t252113, uint32_t(1)); }); })) ? add(TX(1692), s2_104964) : (truthy(({ const Value t252110 = regex(TX(14311), ""); ({ const Value t252111[] = {s2_104964}; invoke(t252110, NM(231), SITE(162504), t252111, uint32_t(1)); }); })) ? s2_104964 : Value((truthy(({ const Value t252108 = regex(TX(14310), ""); ({ const Value t252109[] = {s2_104964}; invoke(t252108, NM(231), SITE(162503), t252109, uint32_t(1)); }); })) ? num(s2_104964) : 0.0)))); Value p_104966 = ({ const Value t252114[] = {kind3_104963, v_104965}; call(G.paintOf_930, undefined, t252114, uint32_t(2)); });
return (truthy(({ const Value t252115 = p_104966; !truthy(t252115) ? t252115 : Value(equal(Value(kindOf(get(p_104966, NM(160), SITE(162506)))), TX(112))); })) ? p_104966 : element(element(G.PAINTS_923, kind3_104963), 0.0));
}
// function 152855
Value w17932(const Call& c) { (void)c;     Value p_105154 = c[0]; 
return Value(less(get(p_105154, NM(3895), SITE(163456)), Value(1.0), 1));
}
// function 153515
Value w18076(const Call& c) { (void)c;     Value e_105486 = c[0]; 
return Value((({ Value t254514 = ({ const Value t254510 = e_105486; ({ const Value t254511[] = {TX(237)}; invoke(t254510, NM(54), SITE(164687), t254511, uint32_t(1)); }); }); (num(t254514) * num(({ const Value t254512 = e_105486; ({ const Value t254513[] = {Value((-1.0)), Value(4.0)}; invoke(t254512, NM(405), SITE(164688), t254513, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153578
Value w18134(const Call& c) { Globals& G = *now_; (void)c;     Value e_105544 = c[0]; 
return Value((({ double t254890 = ({ Value t254887 = ({ const Value t254884[] = {e_105544, TX(14469), TX(211), TX(14467), TX(2160), TX(14468)}; call(G.at15_5054, undefined, t254884, uint32_t(6)); }); (num(t254887) * num(({ const Value t254885 = e_105544; ({ const Value t254886[] = {Value((-2.0)), Value(3.0)}; invoke(t254885, NM(405), SITE(164868), t254886, uint32_t(2)); }); }))); }); (t254890 * num(({ const Value t254888 = e_105544; ({ const Value t254889[] = {Value(112.0), Value(206.0)}; invoke(t254888, NM(438), SITE(164869), t254889, uint32_t(2)); }); }))); }) * 1.1));
}
// function 153805
Value w18296(const Call& c) { (void)c;     Value e_105714 = c[0]; 
return Value((({ double t255922 = ({ Value t255919 = ({ const Value t255915 = e_105714; ({ const Value t255916[] = {TX(97), TX(218), TX(2044), TX(1996)}; invoke(t255915, NM(54), SITE(165360), t255916, uint32_t(4)); }); }); (num(t255919) * num(add(({ const Value t255917 = e_105714; ({ const Value t255918[] = {Value((-6.0)), Value(0.0)}; invoke(t255917, NM(405), SITE(165361), t255918, uint32_t(2)); }); }), Value(0.3)))); }); (t255922 * num(({ const Value t255920 = e_105714; ({ const Value t255921[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t255920, NM(438), SITE(165362), t255921, uint32_t(3)); }); }))); }) * 1.2));
}
// function 153845
Value w18333(const Call& c) { (void)c;     Value e_105751 = c[0]; 
return Value(({ double t256156 = ({ Value t256153 = ({ Value t256149 = ({ const Value t256145 = e_105751; ({ const Value t256146[] = {TX(1996), TX(1908), TX(66)}; invoke(t256145, NM(54), SITE(165497), t256146, uint32_t(3)); }); }); add(t256149, Value((0.4 * num(({ const Value t256147 = e_105751; ({ const Value t256148[] = {TX(3617)}; invoke(t256147, NM(54), SITE(165498), t256148, uint32_t(1)); }); }))))); }); (num(t256153) * ({ double t256152 = ({ double t256151 = ({ double t256150 = (num(get(e_105751, NM(352), SITE(165499))) * 0.9); (t256150 + (num(get(e_105751, NM(732), SITE(165500))) * 1.4)); }); (t256151 + (num(get(e_105751, NM(3949), SITE(165501))) * 1.2)); }); (t256152 + (0.12 * num(get(e_105751, NM(293), SITE(165502))))); })); }); (t256156 * num(add(({ const Value t256154 = e_105751; ({ const Value t256155[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t256154, NM(438), SITE(165503), t256155, uint32_t(3)); }); }), Value(0.22)))); }));
}
// tune 154935
Value w18499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_106273 = c[0]; 
bool close3_106274 = less(get(self, NM(218), SITE(167387)), Value(0.02), 1); Value soon2_106275 = ({ const bool t258310 = close3_106274; t258310 ? Value(t258310) : ({ const Value t258308 = listed({TX(50), TX(243), TX(2987), TX(27), TX(242), TX(1006), TX(107), TX(1007)}); ({ const Value t258309[] = {state4_106273}; invoke(t258308, NM(306), SITE(167388), t258309, uint32_t(1)); }); }); }); Value m3_106276 = get(self, NM(586), SITE(167389));
if (less(get(self, NM(2507), SITE(167390)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t258314 = ({ const bool t258311 = !truthy(m3_106276); !t258311 ? Value(t258311) : soon2_106275; }); !truthy(t258314) ? t258314 : Value(({ Value t258313 = get(self, NM(153), SITE(167391)); less(t258313, ({ const Value t258312 = get(self, NM(4003), SITE(167392)); !t258312.none() ? t258312 : Value((-1.0)); }), 1); })); }))) {
{
Value k_106277 = ({ const Value t258315 = self; invoke(t258315, NM(1090), SITE(167393), nullptr, uint32_t(0)); });
if (!truthy(k_106277)) {
return undefined;
}
Value l_106278 = ({ const Value t258316 = get(element(get(self, NM(3989), SITE(167394)), k_106277), NM(419), SITE(167395)); truthy(t258316) ? t258316 : listed({Value(0.0)}); });
(void)({ const Value t258319 = made(SHAPE(2548), {k_106277, (truthy(get(self, NM(1404), SITE(167398))) ? Value(0.0) : element(l_106278, double(i32(({ Value t258318 = ({ const Value t258317 = self; invoke(t258317, NM(1347), SITE(167396), nullptr, uint32_t(0)); }); (num(t258318) * num(lengthOf(l_106278, SITE(167397)))); })) | i32(0.0)))), Value(true)}); set(self, NM(586), t258319, SITE(167399)); t258319; });
(void)({ const bool t258320 = false; set(self, NM(1404), Value(t258320), SITE(167400)); t258320; });
if (truthy(({ const Value t258321 = self; invoke(t258321, NM(3915), SITE(167401), nullptr, uint32_t(0)); }))) {
(void)({ const Value t258322 = self; ({ const Value t258323[] = {add(TX(14542), k_106277)}; invoke(t258322, NM(1285), SITE(167402), t258323, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t258324 = m3_106276; !truthy(t258324) ? t258324 : Value(close3_106274); }))) {
{
(void)({ const Value t258325 = null; set(self, NM(1097), t258325, SITE(167403)); t258325; });
if (truthy(get(m3_106276, NM(1030), SITE(167404)))) {
{
if (truthy(({ const Value t258327 = get(self, NM(203), SITE(167405)); !truthy(t258327) ? t258327 : Value(!truthy(({ const Value t258326 = self; invoke(t258326, NM(975), SITE(167406), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t258328 = false; set(m3_106276, NM(1030), Value(t258328), SITE(167407)); t258328; });
(void)({ const Value t258329 = get(self, NM(153), SITE(167408)); set(m3_106276, NM(131), t258329, SITE(167409)); t258329; });
(void)({ const double t258333 = ({ Value t258332 = ({ Value t258331 = get(self, NM(153), SITE(167410)); add(t258331, get(({ Value t258330 = get(self, NM(3989), SITE(167411)); element(t258330, get(m3_106276, NM(164), SITE(167412))); }), NM(78), SITE(167413))); }); (num(t258332) - num(get(m3_106276, NM(54), SITE(167414)))); }); set(m3_106276, NM(543), Value(t258333), SITE(167415)); t258333; });
(void)({ Value t258335; t258335 = ({ const Value t258336 = self; const Value t258337 = get(t258336, NM(2091), SITE(167416)); if (t258337.none()) goto L258334; ({ const Value t258338[] = {made(SHAPE(2549), {get(self, NM(153), SITE(167417)), get(m3_106276, NM(164), SITE(167418)), get(m3_106276, NM(54), SITE(167419))})}; call(t258337, t258336, t258338, uint32_t(1)); }); }); L258334: t258335; });
(void)({ const Value t258339 = self; ({ const Value t258340[] = {m3_106276}; invoke(t258339, NM(1086), SITE(167420), t258340, uint32_t(1)); }); });
}
} else {
if (({ Value t258341 = get(self, NM(153), SITE(167421)); less(t258341, add(get(m3_106276, NM(543), SITE(167422)), Value(1.4)), 1); })) {
{
(void)({ const Value t258342 = null; set(self, NM(586), t258342, SITE(167423)); t258342; });
(void)({ const bool t258343 = true; set(self, NM(1404), Value(t258343), SITE(167424)); t258343; });
}
}
}
}
} else {
if (truthy(({ const Value t258345 = ({ const Value t258344 = m3_106276; !truthy(t258344) ? t258344 : Value(!close3_106274); }); !truthy(t258345) ? t258345 : Value(!truthy(get(m3_106276, NM(1030), SITE(167425)))); }))) {
{
(void)({ const Value t258347 = self; Value t258346 = get(t258347, NM(1097), SITE(167426)); if (t258346.none()) { t258346 = get(self, NM(153), SITE(167428)); set(t258347, NM(1097), t258346, SITE(167427)); } t258346; });
if ((({ Value t258348 = get(self, NM(153), SITE(167429)); (num(t258348) - num(get(self, NM(1097), SITE(167430)))); }) > 2.5)) {
{
(void)({ const Value t258349 = self; ({ const Value t258350[] = {Value(0.5)}; invoke(t258349, NM(3993), SITE(167431), t258350, uint32_t(1)); }); });
(void)({ const Value t258351 = null; set(self, NM(1097), t258351, SITE(167432)); t258351; });
}
}
}
}
}
}
return undefined;
}
// fetch 155109
Value w18524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_106348 = c[0]; 
Value b_106349 = ({ const Value t258577 = get(self, NM(3175), SITE(167659)); ({ const Value t258578[] = {id_106348}; invoke(t258577, NM(197), SITE(167660), t258578, uint32_t(1)); }); });
if (truthy(b_106349)) {
{
(void)({ const Value t258579 = get(self, NM(3175), SITE(167661)); ({ const Value t258580[] = {id_106348}; invoke(t258579, NM(537), SITE(167662), t258580, uint32_t(1)); }); });
(void)({ const Value t258581 = get(self, NM(3175), SITE(167663)); ({ const Value t258582[] = {id_106348, b_106349}; invoke(t258581, NM(200), SITE(167664), t258582, uint32_t(2)); }); });
return b_106349;
}
}
(void)(b_106349 = ({ const Value t258589 = ({ const Value t258587 = ({ const Value t258585 = ({ const Value t258583[] = {({ const Value t258584[] = {glue({TX(14543), id_106348, TX(14434)}), TX(13736)}; construct(global(NM(3501), SITE(167666)), t258584, uint32_t(2)); })}; call(global(NM(1285), SITE(167665)), undefined, t258583, uint32_t(1)); }); ({ const Value t258586[] = {Value(function(w18525, "", 1, {}, 2))}; invoke(t258585, NM(1296), SITE(167667), t258586, uint32_t(1)); }); }); ({ const Value t258588[] = {Value(function(w18526, "", 0, {}, 2))}; invoke(t258587, NM(2770), SITE(167668), t258588, uint32_t(1)); }); }); ({ const Value t258590[] = {Value(function(w18527, "", 1, {id_106348, self}, 2))}; invoke(t258589, NM(1296), SITE(167669), t258590, uint32_t(1)); }); }));
(void)({ const Value t258591 = get(self, NM(3175), SITE(167670)); ({ const Value t258592[] = {id_106348, b_106349}; invoke(t258591, NM(200), SITE(167671), t258592, uint32_t(2)); }); });
if (less(get(get(self, NM(3175), SITE(167672)), NM(198), SITE(167673)), Value(90.0), 1)) {
(void)({ const Value t258593 = get(self, NM(3175), SITE(167674)); ({ const Value t258594[] = {get(({ const Value t258596 = ({ const Value t258595 = get(self, NM(3175), SITE(167675)); invoke(t258595, NM(479), SITE(167676), nullptr, uint32_t(0)); }); invoke(t258596, NM(535), SITE(167677), nullptr, uint32_t(0)); }), NM(536), SITE(167678))}; invoke(t258593, NM(537), SITE(167679), t258594, uint32_t(1)); }); });
}
return b_106349;
}
// function 156070
Value w18637(const Call& c) { (void)c;     Value e_106799 = c[0]; 
return ({ const Value t260048 = global(NM(2462), SITE(169022)); ({ const Value t260049[] = {TX(14555), e_106799}; invoke(t260048, NM(32), SITE(169023), t260049, uint32_t(2)); }); });
}
// clamp23 156289
Value w18711(const Call& c) { (void)c;     Value x_106984 = c[0]; Value t260515 = c[1]; if (t260515.undef()) t260515 = Value(0.0); Value a2_106985 = t260515; Value t260516 = c[2]; if (t260516.undef()) t260516 = Value(1.0); Value b_106986 = t260516; 
return (less(x_106984, a2_106985, 0) ? a2_106985 : (less(x_106984, b_106986, 1) ? b_106986 : x_106984));
}
// box11 156638
Value f18742(Value a2_107132, Value b_107133, Value c2_107134, Value d_107135, Value f3_107136, Value s3_107137, Value lw_107138, Value r_107139, Value x_107110) { Globals& G = *now_; if (missing(s3_107137)) s3_107137 = G.INK8_5132; if (missing(lw_107138)) lw_107138 = Value(1.0); if (missing(r_107139)) r_107139 = Value(1.5); 
(void)({ const Value t261221 = x_107110; invoke(t261221, NM(180), SITE(170003), nullptr, uint32_t(0)); });
if (truthy(get(x_107110, NM(1613), SITE(170004)))) { (void)({ const Value t261222 = x_107110; ({ const Value t261223[] = {a2_107132, b_107133, c2_107134, d_107135, r_107139}; invoke(t261222, NM(1613), SITE(170005), t261223, uint32_t(5)); }); });
 } else { (void)({ const Value t261224 = x_107110; ({ const Value t261225[] = {a2_107132, b_107133, c2_107134, d_107135}; invoke(t261224, NM(245), SITE(170006), t261225, uint32_t(4)); }); });
 }
if (truthy(f3_107136)) {
{
(void)({ const Value t261226 = f3_107136; set(x_107110, NM(27), t261226, SITE(170007)); t261226; });
(void)({ const Value t261227 = x_107110; invoke(t261227, NM(182), SITE(170008), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_107137)) {
{
(void)({ const Value t261228 = s3_107137; set(x_107110, NM(179), t261228, SITE(170009)); t261228; });
(void)({ const Value t261229 = lw_107138; set(x_107110, NM(183), t261229, SITE(170010)); t261229; });
(void)({ const Value t261230 = x_107110; invoke(t261230, NM(184), SITE(170011), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w18742(const Call& c) { (void)c; const Value x_107110 = c.fn->held_()[0]; return Value(f18742(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_107110)); }
// function 157882
Value w18839(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_107665 = c.fn->held_()[0]; const Value I2_107717 = c.fn->held_()[1]; const double w_107716 = num(c.fn->held_()[2]); const Value now4_107682 = c.fn->held_()[3]; const double W1_107718 = num(c.fn->held_()[4]); const double H1_107719 = num(c.fn->held_()[5]);  Value px3_107723 = c[0]; Value py2_107724 = c[1]; Value k__107725 = c[2]; Value die2_107726 = c[3]; 
return ({ const Value t262853 = c2_107665; ({ const Value t262854[] = {I2_107717, Value((num(k__107725) * w_107716)), Value(((f2153(now4_107682, die2_107726, ({ const Value t262855 = get(self, NM(713), SITE(171372)); truthy(t262855) ? t262855 : Value(0.0); })) * 2.0) * w_107716)), Value(w_107716), Value((2.0 * w_107716)), Value((num(px3_107723) - (W1_107718 / 2.0))), Value((num(py2_107724) - H1_107719)), Value(W1_107718), Value(H1_107719)}; invoke(t262853, NM(47), SITE(171373), t262854, uint32_t(9)); }); });
}
// lies 158222
Value w18885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108026 = c[0]; Value S37_108027 = c[1]; 
Value M7_108028 = get(self, NM(4062), SITE(171810));
if (((!truthy(M7_108028) || !equal(get(M7_108028, NM(1856), SITE(171811)), S37_108027)) || ({ Value t263376 = get(M7_108028, NM(1732), SITE(171812)); !equal(t263376, get(self, NM(1732), SITE(171813))); }))) {
{
(void)(M7_108028 = ({ const Value t263377 = construct(global(NM(439), SITE(171814)), nullptr, uint32_t(0)); set(self, NM(4062), t263377, SITE(171815)); t263377; }));
(void)({ const Value t263378 = S37_108027; set(M7_108028, NM(1856), t263378, SITE(171816)); t263378; });
(void)({ Value t263380 = M7_108028; ({ const Value t263379 = get(self, NM(1732), SITE(171817)); set(t263380, NM(1732), t263379, SITE(171818)); t263379; }); });
}
}
Value l_108029 = ({ const Value t263381 = M7_108028; ({ const Value t263382[] = {n3_108026}; invoke(t263381, NM(197), SITE(171819), t263382, uint32_t(1)); }); });
if (!truthy(l_108029)) {
{
if (less(get(M7_108028, NM(198), SITE(171820)), Value(40.0), 1)) {
(void)({ const Value t263383 = M7_108028; invoke(t263383, NM(199), SITE(171821), nullptr, uint32_t(0)); });
}
(void)({ const Value t263384 = M7_108028; ({ const Value t263385[] = {n3_108026, (l_108029 = ({ const Value t263388 = ({ double t263386 = (num(n3_108026) * 50.0); double t263387 = ((num(n3_108026) * 50.0) + 50.0); f2161(S37_108027, Value(t263386), Value(t263387), get(self, NM(1732), SITE(171822))); }); ({ const Value t263389[] = {Value(function(w18886, "", 1, {n3_108026}, 2))}; invoke(t263388, NM(53), SITE(171823), t263389, uint32_t(1)); }); }))}; invoke(t263384, NM(200), SITE(171824), t263385, uint32_t(2)); }); });
}
}
return l_108029;
}
// settle 160793
Value w19115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108983 = c[0]; Value dt_108984 = c[1]; 
(void)({ const Value t266367 = ({ const bool t266366 = (!!truthy(({ Value t266364; t266364 = ({ const Value t266365 = get(self, NM(1060), SITE(174779)); if (t266365.none()) goto L266363; get(t266365, NM(419), SITE(174780)); }); L266363: t266364; })) && (std::fabs(num(v_108983)) < 0.3)); !t266366 ? Value(t266366) : get(get(self, NM(1060), SITE(174781)), NM(1527), SITE(174782)); }); set(self, NM(3043), t266367, SITE(174783)); t266367; });
if (!truthy(get(self, NM(3043), SITE(174784)))) {
{
(void)({ const double t266368 = 0.0; set(self, NM(4083), Value(t266368), SITE(174785)); t266368; });
(void)({ const double t266369 = 0.0; set(self, NM(705), Value(t266369), SITE(174786)); t266369; });
}
}
{
Value o_108986 = get(self, NM(590), SITE(174787)); Value a2_108987 = ({ Value t266371; t266371 = ({ const Value t266372 = o_108986; if (t266372.none()) goto L266370; get(t266372, NM(126), SITE(174788)); }); L266370: t266371; }); Value V5_108988 = ({ Value t266374; t266374 = ({ const Value t266375 = get(self, NM(1044), SITE(174789)); if (t266375.none()) goto L266373; get(t266375, NM(348), SITE(174790)); }); L266373: t266374; });
if (truthy(({ const Value t266379 = ({ const Value t266376 = a2_108987; !truthy(t266376) ? t266376 : V5_108988; }); !truthy(t266379) ? t266379 : ({ const bool t266378 = ({ Value t266377 = get(a2_108987, NM(142), SITE(174791)); !equal(t266377, ({ 0.0; undefined; })); }); t266378 ? Value(t266378) : get(a2_108987, NM(1120), SITE(174792)); }); }))) {
{
Value lo_108989 = add(element(V5_108988, 0.0), Value(4.5)); double hi_108990 = (num(element(V5_108988, 1.0)) - 4.5); double d_108991 = (less(get(a2_108987, NM(7), SITE(174796)), lo_108989, 0) ? (num(get(a2_108987, NM(7), SITE(174793))) - num(lo_108989)) : (less(get(a2_108987, NM(7), SITE(174795)), Value(hi_108990), 1) ? (num(get(a2_108987, NM(7), SITE(174794))) - hi_108990) : 0.0));
(void)({ const Value t266383 = ({ const Value t266380[] = {({ Value t266382 = get(self, NM(4083), SITE(174797)); add(t266382, Value(((num(({ const Value t266381[] = {Value(d_108991), Value((-3.0)), Value(3.0)}; call(G.clamp32_5268, undefined, t266381, uint32_t(3)); })) * num(dt_108984)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp32_5268, undefined, t266380, uint32_t(3)); }); set(self, NM(4083), t266383, SITE(174798)); t266383; });
(void)({ const bool t266384 = true; set(self, NM(4088), Value(t266384), SITE(174799)); t266384; });
}
} else {
if (truthy(({ const bool t266385 = !truthy(o_108986); !t266385 ? Value(t266385) : get(self, NM(4088), SITE(174800)); }))) {
{
(void)({ const bool t266386 = false; set(self, NM(4088), Value(t266386), SITE(174801)); t266386; });
(void)({ const double t266387 = 0.0; set(self, NM(4083), Value(t266387), SITE(174802)); t266387; });
}
}
}
}

(void)({ const Value t266389 = (truthy(get(self, NM(3043), SITE(174804))) ? add(({ const Value t266388 = get(self, NM(562), SITE(174803)); truthy(t266388) ? t266388 : Value(0.0); }), dt_108984) : Value(0.0)); set(self, NM(562), t266389, SITE(174805)); t266389; });
(void)({ const Value t266397 = ({ Value t266395 = get(self, NM(1010), SITE(174806)); double t266396 = (less(get(self, NM(562), SITE(174811)), Value(0.8), 1) ? (truthy(({ const Value t266394 = ({ const Value t266393 = ({ Value t266391; t266391 = ({ const Value t266392 = get(self, NM(1044), SITE(174807)); if (t266392.none()) goto L266390; get(t266392, NM(326), SITE(174808)); }); L266390: t266391; }); !truthy(t266393) ? t266393 : Value(!truthy(get(self, NM(705), SITE(174809)))); }); !truthy(t266394) ? t266394 : Value((std::fabs(num(get(self, NM(122), SITE(174810)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f19116(t266395, Value(t266396), (truthy(get(self, NM(3043), SITE(174812))) ? 1.3 : 0.9), dt_108984); }); set(self, NM(1010), t266397, SITE(174813)); t266397; });
(void)({ const Value t266400 = ({ Value t266398 = get(self, NM(122), SITE(174814)); Value t266399 = get(self, NM(4083), SITE(174815)); f19116(t266398, t266399, (truthy(get(self, NM(3043), SITE(174816))) ? 0.12 : 0.6), dt_108984); }); set(self, NM(122), t266400, SITE(174817)); t266400; });
return undefined;
}
// laid 161378
Value w19156(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_109236 = c.fn->held_()[0];  Value c2_109311 = c[0]; Value at18_109312 = c[1]; Value tone3_109313 = c[2]; Value w2_109314 = c[3]; 
double h5_109315 = (num(lengthOf(element(G.ART_1027, i_109236), SITE(176820))) / 2.0);
(void)({ const Value t267960 = get(self, NM(2161), SITE(176821)); ({ const Value t267961[] = {c2_109311, Value(function(w19157, "", 2, {at18_109312, Value(h5_109315)}, 2)), tone3_109313, w2_109314}; invoke(t267960, NM(1516), SITE(176822), t267961, uint32_t(4)); }); });
return undefined;
}
// function 161400
Value w19164(const Call& c) { (void)c;   const Value C7_109331 = c.fn->held_()[0];  Value g2_109338 = c[0]; 
return Value(({ Value t267996 = element(g2_109338, 0.0); equal(t267996, get(C7_109331, NM(120), SITE(176863))); }));
}
// constructor 161911
Value w19220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_109522 = c[0]; 
Value b_109523 = ({ const Value t268271 = (instanceOf(bytes_109522, global(NM(1199), SITE(177064))) ? bytes_109522 : ({ const Value t268270[] = {bytes_109522}; construct(global(NM(1199), SITE(177063)), t268270, uint32_t(1)); })); set(self, NM(127), t268271, SITE(177065)); t268271; }); Value Q6_109525 = Value(array()); Value dc_109526 = Value(array()); Value ac_109527 = Value(array());
(void)({ const double t268273 = ({ const double t268272 = 0.0; set(self, NM(203), Value(t268272), SITE(177066)); t268272; }); set(self, NM(4), Value(t268273), SITE(177067)); t268273; });
(void)({ const Value t268274 = Value(array()); set(self, NM(1895), t268274, SITE(177068)); t268274; });
(void)({ const double t268275 = 0.0; set(self, NM(1436), Value(t268275), SITE(177069)); t268275; });
(void)({ const double t268276 = 0.0; set(self, NM(49), Value(t268276), SITE(177070)); t268276; });
double p_109528 = 2.0; bool there2_109529 = false;
if (!(f19221(0.0, b_109523) == 65496.0)) {
throw Thrown{({ const Value t268277[] = {TX(14770)}; construct(global(NM(1598), SITE(177071)), t268277, uint32_t(1)); })};
}
while (!there2_109529) {
{
if ((({ double t268278 = (p_109528 + 4.0); less(Value(t268278), lengthOf(b_109523, SITE(177072)), 1); }) || !equal(element(b_109523, p_109528), Value(255.0)))) {
throw Thrown{({ const Value t268279[] = {TX(14771)}; construct(global(NM(1598), SITE(177073)), t268279, uint32_t(1)); })};
}
Value m3_109534 = element(b_109523, (p_109528 + 1.0)); double end2_109535 = ({ double t268280 = (p_109528 + 2.0); (t268280 + f19221((p_109528 + 2.0), b_109523)); });
Box* i_109536 = box(Value((p_109528 + 4.0)));
if (equal(m3_109534, Value(219.0))) {
while (less(i_109536->v, Value(end2_109535), 0)) {
{
double wide4_109537 = double(i32(num(element(b_109523, i_109536->v))) >> (u32(4.0) & 31)); double id_109538 = double(i32(num(element(b_109523, i_109536->v))) & i32(15.0)); Value t_109539 = ({ const Value t268281[] = {Value(64.0)}; construct(global(NM(549), SITE(177074)), t268281, uint32_t(1)); });
(i_109536->v = Value((num(i_109536->v) + 1.0)));
{ double k_109540 = 0.0;
for (; (k_109540 < 64.0); (k_109540 = (k_109540 + 1.0))) {
{
Value z_109541 = ({ Value t268283 = G.ZIG_5276; element(t268283, k_109540); }); Value v_109542 = (truthy(wide4_109537) ? Value(f19221(num(i_109536->v), b_109523)) : element(b_109523, i_109536->v));
(void)(i_109536->v = add(i_109536->v, Value((truthy(wide4_109537) ? 2.0 : 1.0))));
(void)({ const double t268287 = (({ double t268286 = (num(v_109542) * num(({ Value t268284 = G.AAN_5277; element(t268284, double(i32(num(z_109541)) >> (u32(3.0) & 31))); }))); (t268286 * num(({ Value t268285 = G.AAN_5277; element(t268285, double(i32(num(z_109541)) & i32(7.0))); }))); }) / 8.0); put(t_109539, z_109541, Value(t268287)); t268287; });
}
} }
(void)({ const Value t268288 = t_109539; put(Q6_109525, Value(id_109538), t268288); t268288; });
}
}
} else {
if (equal(m3_109534, Value(196.0))) {
while (less(i_109536->v, Value(end2_109535), 0)) {
{
double kind3_109543 = double(i32(num(element(b_109523, i_109536->v))) >> (u32(4.0) & 31)); double id_109544 = double(i32(num(element(b_109523, i_109536->v))) & i32(15.0)); Value counts_109545 = Value(array()); Value vals_109546 = Value(array());
(i_109536->v = Value((num(i_109536->v) + 1.0)));
Value n3_109547 = Value(0.0);
{ double k_109548 = 0.0;
for (; (k_109548 < 16.0); (k_109548 = (k_109548 + 1.0))) {
{
(void)({ const Value t268290 = counts_109545; ({ const Value t268291[] = {element(b_109523, i_109536->v)}; invoke(t268290, NM(2), SITE(177075), t268291, uint32_t(1)); }); });
(void)(n3_109547 = ({ Value t268292 = n3_109547; add(t268292, element(b_109523, i_109536->v)); }));
(i_109536->v = Value((num(i_109536->v) + 1.0)));
}
} }
{ double k_109549 = 0.0;
for (; ({ double t268294 = k_109549; less(Value(t268294), n3_109547, 0); }); (k_109549 = (k_109549 + 1.0))) {
{
(void)({ const Value t268295 = vals_109546; ({ const Value t268296[] = {element(b_109523, i_109536->v)}; invoke(t268295, NM(2), SITE(177076), t268296, uint32_t(1)); }); });
(i_109536->v = Value((num(i_109536->v) + 1.0)));
}
} }
(void)({ const Value t268297 = f5339(counts_109545, vals_109546); put((truthy(kind3_109543) ? ac_109527 : dc_109526), Value(id_109544), t268297); t268297; });
}
}
} else {
if ((equal(m3_109534, Value(192.0)) || equal(m3_109534, Value(193.0)))) {
{
(void)({ const double t268298 = f19221(num(add(i_109536->v, Value(1.0))), b_109523); set(self, NM(203), Value(t268298), SITE(177077)); t268298; });
(void)({ const double t268299 = f19221(num(add(i_109536->v, Value(3.0))), b_109523); set(self, NM(4), Value(t268299), SITE(177078)); t268299; });
{ double k_109550 = 0.0;
for (; ({ double t268301 = k_109550; less(Value(t268301), element(b_109523, add(i_109536->v, Value(5.0))), 0); }); (k_109550 = (k_109550 + 1.0))) {
{
double a2_109551 = num(({ Value t268302 = add(i_109536->v, Value(6.0)); add(t268302, Value((k_109550 * 3.0))); }));
(void)({ const Value t268303 = get(self, NM(1895), SITE(177079)); ({ const Value t268304[] = {made(SHAPE(2682), {element(b_109523, a2_109551), Value(double(i32(num(element(b_109523, (a2_109551 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_109523, (a2_109551 + 1.0)))) & i32(15.0))), element(Q6_109525, element(b_109523, (a2_109551 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t268303, NM(2), SITE(177080), t268304, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_109534, Value(221.0))) {
{
if (truthy(f19221(num(i_109536->v), b_109523))) {
throw Thrown{({ const Value t268305[] = {TX(14772)}; construct(global(NM(1598), SITE(177081)), t268305, uint32_t(1)); })};
}
}
} else {
if (equal(m3_109534, Value(218.0))) {
{
{ Box* k_109552 = box(Value(0.0));
for (bool t268306 = false;; t268306 = true) { if (t268306) { k_109552 = box(k_109552->v); (k_109552->v = Value((num(k_109552->v) + 1.0)));
 } if (!({ Value t268307 = k_109552->v; less(t268307, element(b_109523, i_109536->v), 0); })) break;
{
Value c3_109553 = ({ const Value t268308 = get(self, NM(1895), SITE(177082)); ({ const Value t268309[] = {Value(function(w19222, "", 1, {b_109523, Value(reinterpret_cast<uint64_t>(i_109536), 0), Value(reinterpret_cast<uint64_t>(k_109552), 0)}, 2))}; invoke(t268308, NM(381), SITE(177083), t268309, uint32_t(1)); }); }); Value t_109554 = element(b_109523, ({ Value t268310 = add(i_109536->v, Value(2.0)); add(t268310, Value((num(k_109552->v) * 2.0))); }));
(void)({ const Value t268311 = element(dc_109526, double(i32(num(t_109554)) >> (u32(4.0) & 31))); set(c3_109553, NM(4138), t268311, SITE(177084)); t268311; });
(void)({ const Value t268312 = element(ac_109527, double(i32(num(t_109554)) & i32(15.0))); set(c3_109553, NM(3082), t268312, SITE(177085)); t268312; });
}
} }
(void)(there2_109529 = true);
}
} else {
if ((less(m3_109534, Value(193.0), 1) && less(m3_109534, Value(208.0), 0))) {
throw Thrown{({ const Value t268313[] = {TX(14773)}; construct(global(NM(1598), SITE(177086)), t268313, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_109528 = end2_109535);
}
}
(void)({ const double t268314 = p_109528; set(self, NM(254), Value(t268314), SITE(177087)); t268314; });
(void)({ const double t268315 = 0.0; set(self, NM(3170), Value(t268315), SITE(177088)); t268315; });
(void)({ const double t268316 = 0.0; set(self, NM(146), Value(t268316), SITE(177089)); t268316; });
Value c2_109530 = get(self, NM(1895), SITE(177090)); double H6_109531 = num(({ const Value t268321 = ({ const Value t268317 = global(NM(14), SITE(177091)); ({ Arr* t268318 = array(1); spread(t268318, ({ const Value t268319 = c2_109530; ({ const Value t268320[] = {Value(function(w19223, "", 1, {}, 2))}; invoke(t268319, NM(16), SITE(177092), t268320, uint32_t(1)); }); })); const Value t268318r = invoke(t268317, NM(251), SITE(177093), t268318->a, uint32_t(t268318->n)); keep(t268318); t268318r; }); }); set(self, NM(221), t268321, SITE(177094)); t268321; })); double V5_109532 = num(({ const Value t268326 = ({ const Value t268322 = global(NM(14), SITE(177095)); ({ Arr* t268323 = array(1); spread(t268323, ({ const Value t268324 = c2_109530; ({ const Value t268325[] = {Value(function(w19224, "", 1, {}, 2))}; invoke(t268324, NM(16), SITE(177096), t268325, uint32_t(1)); }); })); const Value t268323r = invoke(t268322, NM(251), SITE(177097), t268323->a, uint32_t(t268323->n)); keep(t268323); t268323r; }); }); set(self, NM(570), t268326, SITE(177098)); t268326; }));
if (((!truthy(get(self, NM(4), SITE(177099))) || !truthy(get(self, NM(203), SITE(177100)))) || (!equal(lengthOf(c2_109530, SITE(177101)), Value(3.0)) && !equal(lengthOf(c2_109530, SITE(177102)), Value(1.0))))) {
throw Thrown{({ const Value t268327[] = {TX(14774)}; construct(global(NM(1598), SITE(177103)), t268327, uint32_t(1)); })};
}
(void)({ const double t268328 = std::ceil((num(get(self, NM(4), SITE(177104))) / (8.0 * H6_109531))); set(self, NM(147), Value(t268328), SITE(177105)); t268328; });
(void)({ const double t268329 = std::ceil((num(get(self, NM(203), SITE(177106))) / (8.0 * V5_109532))); set(self, NM(953), Value(t268329), SITE(177107)); t268329; });
for (Walk t268330(c2_109530); t268330.next();) { Value q2_109558 = t268330.now();
{
(void)({ const double t268332 = (({ Value t268331 = get(self, NM(147), SITE(177108)); (num(t268331) * num(get(q2_109558, NM(203), SITE(177109)))); }) * 8.0); set(q2_109558, NM(1165), Value(t268332), SITE(177110)); t268332; });
(void)({ const Value t268336 = ({ const Value t268333[] = {Value((({ double t268335 = ({ Value t268334 = get(q2_109558, NM(1165), SITE(177111)); (num(t268334) * num(get(self, NM(953), SITE(177112)))); }); (t268335 * num(get(q2_109558, NM(188), SITE(177113)))); }) * 8.0))}; construct(global(NM(1199), SITE(177114)), t268333, uint32_t(1)); }); set(q2_109558, NM(1934), t268336, SITE(177115)); t268336; });
}
}
(void)({ const Value t268339 = ({ const Value t268337[] = {Value((({ Value t268338 = get(self, NM(4), SITE(177116)); (num(t268338) * num(get(self, NM(203), SITE(177117)))); }) * 4.0))}; construct(global(NM(600), SITE(177118)), t268337, uint32_t(1)); }); set(self, NM(596), t268339, SITE(177119)); t268339; });
(void)({ const Value t268341 = ({ const Value t268340[] = {Value(64.0)}; construct(global(NM(549), SITE(177120)), t268340, uint32_t(1)); }); set(self, NM(1109), t268341, SITE(177121)); t268341; });
(void)({ const Value t268343 = ({ const Value t268342[] = {get(self, NM(4), SITE(177122))}; construct(global(NM(1366), SITE(177123)), t268342, uint32_t(1)); }); set(self, NM(1236), t268343, SITE(177124)); t268343; });
(void)({ const Value t268345 = ({ const Value t268344[] = {get(self, NM(4), SITE(177125))}; construct(global(NM(1366), SITE(177126)), t268344, uint32_t(1)); }); set(self, NM(1742), t268345, SITE(177127)); t268345; });
return self;
}
// run9 162646
Value f19290(Value y02_109891, Value y12_109892, Value l_109893, Value x_109882) { 
Value g_109894 = ({ const Value t269161 = x_109882; ({ const Value t269162[] = {Value(0.0), y02_109891, Value(0.0), y12_109892}; invoke(t269161, NM(295), SITE(177843), t269162, uint32_t(4)); }); });
for (Walk t269163(l_109893); t269163.next();) { const Value t269164 = listOf(t269163.now()); Value a2_109895 = element(t269164, 0.0); Value c2_109896 = element(t269164, 1.0);
(void)({ const Value t269165 = g_109894; ({ const Value t269166[] = {a2_109895, c2_109896}; invoke(t269165, NM(45), SITE(177844), t269166, uint32_t(2)); }); });
}
return g_109894;
}
// constructor 162944
Value w19330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_109996 = c[0]; 
(void)({ const Value t269487 = pad3_109996; set(self, NM(928), t269487, SITE(178122)); t269487; });
(void)({ const double t269488 = 1.0; set(self, NM(1506), Value(t269488), SITE(178123)); t269488; });
(void)({ const Value t269489 = Value(array()); set(self, NM(1952), t269489, SITE(178124)); t269489; });
(void)({ const double t269490 = 0.0; set(self, NM(571), Value(t269490), SITE(178125)); t269490; });
(void)({ const double t269492 = ({ const double t269491 = 0.0; set(self, NM(4), Value(t269491), SITE(178126)); t269491; }); set(self, NM(78), Value(t269492), SITE(178127)); t269492; });
(void)({ const Value t269493 = listed({Value(0.0), Value(0.0)}); set(self, NM(2282), t269493, SITE(178128)); t269493; });
(void)({ const Value t269494 = null; set(self, NM(38), t269494, SITE(178129)); t269494; });
(void)({ const double t269495 = 0.0; set(self, NM(96), Value(t269495), SITE(178130)); t269495; });
(void)({ const double t269496 = 0.0; set(self, NM(164), Value(t269496), SITE(178131)); t269496; });
return self;
}
// log 165355
Value w19496(const Call& c) { (void)c;     Value x_110663 = c[0]; Value k_110664 = c[1]; 
return glue({TX(15133), (equal(k_110664, TX(8386)) ? TX(15134) : TX(15135))});
}
// lines 165612
Value w19582(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15444)}), listed({TX(15201), TX(15445), TX(14944)}), listed({TX(2), TX(15446)}), listed({TX(15447), TX(15448), TX(15449)}), listed({TX(342), TX(1300)}), listed({TX(2), TX(15450)}), listed({TX(342), TX(15451)}), listed({TX(2584), TX(15452), TX(15453)}), listed({TX(2584), TX(15454), TX(15455)}), listed({TX(2584), TX(15456), TX(15457)})});
}
// none 165722
Value w19610(const Call& c) { (void)c;     Value x_110766 = c[0]; Value D10_110767 = c[1]; 
(void)({ const Value t271254 = TX(3201); set(get(get(x_110766, NM(78), SITE(180002)), NM(2156), SITE(180003)), NM(76), t271254, SITE(180004)); t271254; });
(void)({ const Value t271255 = D10_110767; ({ const Value t271256[] = {get(x_110766, NM(78), SITE(180005))}; invoke(t271255, NM(2684), SITE(180006), t271256, uint32_t(1)); }); });
return TX(15588);
}
// none 165765
Value w19619(const Call& c) { (void)c;     Value x_110776 = c[0]; Value D10_110777 = c[1]; 
(void)({ const Value t271262 = TX(3200); set(get(get(x_110776, NM(78), SITE(180018)), NM(2156), SITE(180019)), NM(76), t271262, SITE(180020)); t271262; });
(void)({ const double t271263 = 1.0; set(get(x_110776, NM(202), SITE(180021)), NM(2174), Value(t271263), SITE(180022)); t271263; });
(void)({ const Value t271264 = D10_110777; ({ const Value t271265[] = {get(x_110776, NM(78), SITE(180023))}; invoke(t271264, NM(2684), SITE(180024), t271265, uint32_t(1)); }); });
return TX(15631);
}
// with 165842
Value w19636(const Call& c) { (void)c;      
return made(SHAPE(2717), {TX(15685)});
}
// function 167475
Value w19929(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111234 = c.fn->held_()[0];  Value c2_111235 = c[0]; 
return ({ const Value t271952 = ({ const Value t271951[] = {s2_111234, c2_111235}; call(G.fit2_5631, undefined, t271951, uint32_t(2)); }); !truthy(t271952) ? t271952 : Value((f5593(c2_111235) > 1200.0)); });
}
// function 167485
Value w19955(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111249 = c.fn->held_()[0];  Value c2_111250 = c[0]; 
return ({ const Value t271983 = ({ const Value t271982[] = {s2_111249, c2_111250}; call(G.fit2_5631, undefined, t271982, uint32_t(2)); }); !truthy(t271983) ? t271983 : Value(!truthy(get(c2_111250, NM(2097), SITE(180662)))); });
}
// text 167488
Value w19967(const Call& c) { (void)c;      
return TX(15986);
}
// enter 168285
Value w20073(const Call& c) { (void)c;     Value s2_111519 = c[0]; Value key7_111520 = c[1]; Value ref_111521 = c[2]; Value t273084 = c[3]; if (t273084.undef()) t273084 = Value(0.0); Value cover3_111522 = t273084; 
(void)f5699(s2_111519, key7_111520, ref_111521, num(cover3_111522));
return undefined;
}
// wet 168322
Value w20077(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111534 = c[0]; 
Value e_111535 = get(s2_111534, NM(2200), SITE(181521));
(void)({ const Value t273135[] = {({ const bool t273143 = ((equal(({ Value t273137; t273137 = ({ const Value t273138 = e_111535; if (t273138.none()) goto L273136; get(t273138, NM(57), SITE(181522)); }); L273136: t273137; }), TX(3518)) && equal(get(e_111535, NM(1865), SITE(181523)), TX(3601))) && equal(({ Value t273140; t273140 = ({ const Value t273141 = get(e_111535, NM(347), SITE(181524)); if (t273141.none()) goto L273139; get(t273141, NM(134), SITE(181525)); }); L273139: t273140; }), TX(3519))); !t273143 ? Value(t273143) : ({ const Value t273142[] = {s2_111534, e_111535}; call(G.roadRubber_5662, undefined, t273142, uint32_t(2)); }); }), TX(16192)}; call(G.need2_5639, undefined, t273135, uint32_t(2)); });
(void)({ const bool t273144 = true; set(e_111535, NM(529), Value(t273144), SITE(181526)); t273144; });
if (!looseEqual(get(get(e_111535, NM(2155), SITE(181527)), NM(2252), SITE(181528)), null)) {
(void)({ Value t273149 = get(e_111535, NM(2155), SITE(181534)); ({ const Value t273148 = ({ const Value t273145[] = {Value(({ Value t273147 = get(get(e_111535, NM(2155), SITE(181529)), NM(2252), SITE(181530)); (num(t273147) * num(({ const Value t273146[] = {get(get(e_111535, NM(2155), SITE(181531)), NM(141), SITE(181532)), get(e_111535, NM(1431), SITE(181533)), TX(14625)}; call(G.over21_5552, undefined, t273146, uint32_t(3)); }))); }))}; call(G.r3_5450, undefined, t273145, uint32_t(1)); }); set(t273149, NM(2252), t273148, SITE(181535)); t273148; }); });
}
(void)({ const Value t273150 = G.A2_5643; ({ const Value t273151[] = {s2_111534}; invoke(t273150, NM(1600), SITE(181536), t273151, uint32_t(1)); }); });
return undefined;
}
// dial 168329
Value w20078(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111536 = c[0]; Value v_111537 = c[1]; 
Value e_111538 = get(s2_111536, NM(2200), SITE(181537));
(void)({ const Value t273152[] = {({ const Value t273154 = ({ const Value t273153 = e_111538; !truthy(t273153) ? t273153 : Value(equal(get(e_111538, NM(1865), SITE(181538)), TX(3601))); }); !truthy(t273154) ? t273154 : get(e_111538, NM(2253), SITE(181539)); }), TX(16193)}; call(G.need2_5639, undefined, t273152, uint32_t(2)); });
(void)(v_111537 = ({ const Value t273155[] = {Value(num(v_111537))}; call(G.r2_5449, undefined, t273155, uint32_t(1)); }));
Value c2_111539 = ({ Value t273156 = G.CLASSES_5499; element(t273156, get(e_111538, NM(2258), SITE(181540))); });
if (truthy(({ const Value t273157 = c2_111539; !truthy(t273157) ? t273157 : Value(equal(get(e_111538, NM(1431), SITE(181541)), Value(2.0))); }))) {
(void)(v_111537 = ({ const Value t273158[] = {v_111537, get(c2_111539, NM(432), SITE(181542)), get(c2_111539, NM(431), SITE(181543))}; call(G.clamp39_5448, undefined, t273158, uint32_t(3)); }));
}
(void)({ const Value t273159 = v_111537; set(e_111538, NM(2254), t273159, SITE(181544)); t273159; });
return undefined;
}
// weekly 168432
Value w20106(const Call& c) { Globals& G = *now_; (void)c;     Value l_111592 = c[0]; 
return ({ const Value t273274 = get(l_111592, NM(2079), SITE(181649)); truthy(t273274) ? t273274 : ({ const Value t273273[] = {Value(Jround((num(get(l_111592, NM(1269), SITE(181650))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp39_5448, undefined, t273273, uint32_t(3)); }); });
}
// function 169690
Value w20252(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111871 = c.fn->held_()[0];  Value t_111898 = c[0]; Value n3_111899 = c[1]; 
return ({ const Value t274550[] = {glue({({ const Value t274551[] = {get(c2_111871, NM(141), SITE(182928)), get(t_111898, NM(57), SITE(182929))}; call(G.tyreName_5483, undefined, t274551, uint32_t(2)); }), TX(16573)}), listed({TX(2982), get(c2_111871, NM(50), SITE(182930)), n3_111899}), made(SHAPE(819), {glue({Value(Jround(num(get(t_111898, NM(12), SITE(182931))))), TX(16574)})})}; call(G.ch_5709, undefined, t274550, uint32_t(3)); });
}
// function 169744
Value w20287(const Call& c) { (void)c;   const Value id_111958 = c.fn->held_()[0];  Value x_111963 = c[0]; 
return Value(({ Value t274764 = get(x_111963, NM(50), SITE(183168)); equal(t274764, Value(num(id_111958))); }));
}
// function 170794
Value w20431(const Call& c) { (void)c;     Value c2_112278 = c[0]; 
return ({ const Value t275671 = c2_112278; ({ const Value t275672[] = {TX(4067), Value(function(w20432, "", 1, {c2_112278}, 2))}; invoke(t275671, NM(2395), SITE(184300), t275672, uint32_t(2)); }); });
}
// function 170810
Value w20440(const Call& c) { (void)c;   const Value c2_112288 = c.fn->held_()[0];  Value p_112289 = c[0]; 
double u_112290 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_112288, NM(153), SITE(184325))) / 17.0)) * 1.9))));
(void)({ const Value t275698 = p_112289; ({ const Value t275699[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_112288, NM(78), SITE(184326)), NM(2508), SITE(184327)), Value(false)) ? TX(16757) : TX(7430)), Value(0.0)}; invoke(t275698, NM(158), SITE(184328), t275699, uint32_t(6)); }); });
(void)({ const Value t275700 = p_112289; ({ const Value t275701[] = {listed({listed({Value((0.18 + (0.06 * u_112290))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_112290))), Value(0.143)})}), TX(1739), Value(0.006)}; invoke(t275700, NM(204), SITE(184329), t275701, uint32_t(3)); }); });
if (!equal(get(get(c2_112288, NM(78), SITE(184330)), NM(2508), SITE(184331)), Value(false))) {
{
double f3_112291 = Jmod((num(get(c2_112288, NM(153), SITE(184332))) * 0.8), 1.0);
(void)({ const Value t275702 = p_112289; ({ const Value t275703[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_112291 * 0.1))), Value(1.9), Value(2.7), glue({TX(16758), Value((0.5 * (1.0 - f3_112291))), TX(22)}), Value(0.008)}; invoke(t275702, NM(196), SITE(184333), t275703, uint32_t(7)); }); });
}
}
return undefined;
}
// function 170837
Value w20449(const Call& c) { (void)c;   const double L5_112306 = num(c.fn->held_()[0]); const Value c2_112304 = c.fn->held_()[1]; const double a2_112305 = num(c.fn->held_()[2]);  Value p_112309 = c[0]; 
return ({ const Value t275740 = p_112309; ({ const Value t275741[] = {Value(0.0), Value(0.0), Value(function(w20450, "", 1, {Value(L5_112306), c2_112304}, 2)), Value(a2_112305)}; invoke(t275740, NM(419), SITE(184395), t275741, uint32_t(4)); }); });
}
// function 171067
Value w20479(const Call& c) { (void)c;     Value p_112427 = c[0]; 
return ({ const Value t276113 = ({ const Value t276111 = p_112427; ({ const Value t276112[] = {Value(function(w20480, "", 1, {}, 2))}; invoke(t276111, NM(16), SITE(184729), t276112, uint32_t(1)); }); }); ({ const Value t276114[] = {TX(235)}; invoke(t276113, NM(17), SITE(184730), t276114, uint32_t(1)); }); });
}
// function 173154
Value w20799(const Call& c) { (void)c;     Value c2_113072 = c[0]; 
const Value t277680 = c2_113072; needObject(t277680); Value P15_113073 = get(t277680, NM(832), SITE(185948)); double u_113074 = Jmod(num(get(c2_113072, NM(153), SITE(185949))), 31.0);
if (((u_113074 > 14.0) || equal(get(P15_113073, NM(1098), SITE(185950)), TX(3601)))) {
return undefined;
}
Value a2_113075 = add(get(P15_113073, NM(2292), SITE(185951)), Value(0.3)); double y_113076 = (truthy(({ const bool t277681 = equal(get(P15_113073, NM(1098), SITE(185952)), TX(3298)); t277681 ? Value(t277681) : get(get(get(c2_113072, NM(832), SITE(185953)), NM(54), SITE(185954)), NM(2419), SITE(185955)); })) ? 2.42 : 2.78); double fly3_113077 = ((u_113074 > 11.0) ? ((u_113074 - 11.0) / 3.0) : 0.0); double hop2_113078 = (std::floor((u_113074 / 2.4)) * 0.09);
(void)({ const Value t277682 = get(c2_113072, NM(254), SITE(185956)); ({ const Value t277683[] = {({ const Value t277684 = c2_113072; ({ const Value t277685[] = {add(add((truthy(get(get(get(c2_113072, NM(832), SITE(185958)), NM(54), SITE(185959)), NM(2419), SITE(185960))) ? a2_113075 : add(get(P15_113073, NM(160), SITE(185957)), Value(0.4))), Value(hop2_113078)), Value((fly3_113077 * 1.6)))}; invoke(t277684, NM(114), SITE(185961), t277685, uint32_t(1)); }); }), Value(({ Value t277686 = get(get(c2_113072, NM(570), SITE(185962)), NM(119), SITE(185963)); (num(t277686) - ((y_113076 + (fly3_113077 * 1.6)) * num(get(get(c2_113072, NM(570), SITE(185964)), NM(164), SITE(185965))))); })), Value(function(w20800, "", 1, {Value(fly3_113077), c2_113072}, 2))}; invoke(t277682, NM(54), SITE(185966), t277683, uint32_t(3)); }); });
return undefined;
}
// rng5 173235
Value w20816(const Call& c) { (void)c;     Box* s2_113125 = box(c[0]); 
return Value(function(w20817, "", 0, {Value(reinterpret_cast<uint64_t>(s2_113125), 0)}, 2));
}
// function 174136
Value w20928(const Call& c) { Globals& G = *now_; (void)c;     Value __113402 = c[0]; Value n3_113403 = c[1]; 
return listed({Value((std::cos(((num(n3_113403) * num(G.TAU74_5884)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_113403) * num(G.TAU74_5884)) / 6.0)) * 0.026))});
}
// at 174176
Value w20940(const Call& c) { (void)c;   const Value w_113435 = c.fn->held_()[0];  Value t_113436 = c[0]; 
return made(SHAPE(2852), {({ const Value t278804 = w_113435; ({ const Value t278805[] = {t_113436}; invoke(t278804, NM(54), SITE(186750), t278805, uint32_t(1)); }); })});
}
// function 174193
Value w20951(const Call& c) { (void)c;      
return Value(1.0);
}
// function 174493
Value w20988(const Call& c) { (void)c;   const Value c2_113535 = c.fn->held_()[0];  Value p2_113538 = c[0]; 
(void)({ const Value t279127 = p2_113538; ({ const Value t279128[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1820), Value(0.012)}; invoke(t279127, NM(204), SITE(186925), t279128, uint32_t(3)); }); });
(void)({ const Value t279129 = p2_113538; ({ const Value t279130[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1820)}; invoke(t279129, NM(158), SITE(186926), t279130, uint32_t(5)); }); });
(void)({ const Value t279131 = p2_113538; ({ const Value t279132[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7505), Value(0.0)}; invoke(t279131, NM(143), SITE(186927), t279132, uint32_t(5)); }); });
(void)({ const Value t279133 = p2_113538; ({ const Value t279134[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_113535, NM(153), SITE(186928))) * 23.0)))))}; invoke(t279133, NM(240), SITE(186929), t279134, uint32_t(5)); }); });
return undefined;
}
// screen4 174716
Value w21020(const Call& c) { Globals& G = *now_; (void)c;     Value G21_113670 = c[0]; 
return ({ const Value t279470 = G.screens_5955; const Value t279471 = get(G21_113670, NM(141), SITE(187128)); Value t279469 = element(t279470, t279471); if (!truthy(t279469)) { t279469 = ({ const Value t279472 = Value(function(w21021, "", 0, {G21_113670}, 2)); call(t279472, undefined, nullptr, uint32_t(0)); }); put(t279470, t279471, t279469); } t279469; });
}
// at 176326
Value w21153(const Call& c) { (void)c;   const Value h4_113995 = c.fn->held_()[0]; const Value w_113994 = c.fn->held_()[1];  Value q2_113997 = c[0]; 
return made(SHAPE(2858), {({ const Value t280045 = h4_113995; ({ const Value t280046[] = {q2_113997}; invoke(t280045, NM(54), SITE(187514), t280046, uint32_t(1)); }); }), listed({({ const Value t280047 = w_113994; ({ const Value t280048[] = {q2_113997}; invoke(t280047, NM(54), SITE(187515), t280048, uint32_t(1)); }); })})});
}
// function 176354
Value w21161(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_114004 = c.fn->held_()[0]; const double x_114016 = num(c.fn->held_()[1]); const Value a2_114006 = c.fn->held_()[2]; const Value r_114005 = c.fn->held_()[3]; const Value c2_114002 = c.fn->held_()[4];  Value p2_114020 = c[0]; 
return ({ const Value t280090[] = {p2_114020, get(G21_114004, NM(141), SITE(187557)), get(G21_114004, NM(754), SITE(187558)), Value(((-(x_114016 - num(a2_114006))) / num(r_114005))), get(c2_114002, NM(1185), SITE(187559))}; call(G.wheel4_1895, undefined, t280090, uint32_t(5)); });
}
// function 176385
Value w21175(const Call& c) { (void)c;   const Value t_114054 = c.fn->held_()[0]; const Value t0_114052 = c.fn->held_()[1]; const double x_114050 = num(c.fn->held_()[2]);  Value p_114055 = c[0]; 
double u_114056 = std::fabs(std::sin(((num(t_114054) - num(t0_114052)) * 3.4)));
(void)({ const Value t280174 = p_114055; ({ const Value t280175[] = {listed({listed({Value((x_114050 + 0.14)), Value(1.9)}), listed({Value((x_114050 + 0.22)), Value((2.55 + (0.12 * u_114056)))})}), TX(2755), Value(0.028)}; invoke(t280174, NM(285), SITE(187633), t280175, uint32_t(3)); }); });
(void)({ const Value t280176 = p_114055; ({ const Value t280177[] = {listed({listed({Value((x_114050 + 0.14)), Value((2.55 + (0.12 * u_114056)))}), listed({Value((x_114050 + 0.32)), Value((2.55 + (0.12 * u_114056)))}), listed({Value((x_114050 + 0.3)), Value((2.72 + (0.12 * u_114056)))}), listed({Value((x_114050 + 0.16)), Value((2.72 + (0.12 * u_114056)))})}), TX(17239)}; invoke(t280176, NM(254), SITE(187634), t280177, uint32_t(2)); }); });
return undefined;
}
// drop 177221
Value w21318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114444 = c[0]; Value t281286 = c[1]; if (t281286.undef()) t281286 = Value(0.06); Value s2_114445 = t281286; 
(void)({ const Value t281287 = get(self, NM(1470), SITE(188573)); ({ const Value t281288[] = {v_114444}; invoke(t281287, NM(537), SITE(188574), t281288, uint32_t(1)); }); });
if (truthy(({ const bool t281289 = !truthy(get(v_114444, NM(1022), SITE(188575))); t281289 ? Value(t281289) : get(v_114444, NM(1097), SITE(188576)); }))) {
return undefined;
}
Value a2_114446 = get(get(v_114444, NM(2164), SITE(188577)), NM(3911), SITE(188578));
{ try {
if (({ Value t281291 = get(v_114444, NM(131), SITE(188579)); less(t281291, add(a2_114446, Value(0.005)), 1); })) {
{
(void)({ const Value t281292 = null; set(get(v_114444, NM(1022), SITE(188580)), NM(3941), t281292, SITE(188581)); t281292; });
(void)({ const Value t281293 = get(v_114444, NM(1022), SITE(188582)); invoke(t281293, NM(1112), SITE(188583), nullptr, uint32_t(0)); });
(void)({ const Value t281294 = get(v_114444, NM(266), SITE(188584)); invoke(t281294, NM(3811), SITE(188585), nullptr, uint32_t(0)); });
(void)({ const bool t281295 = true; set(v_114444, NM(1097), Value(t281295), SITE(188586)); t281295; });
return undefined;
}
}
(void)({ const Value t281296 = get(get(v_114444, NM(266), SITE(188587)), NM(828), SITE(188588)); ({ const Value t281297[] = {a2_114446}; invoke(t281296, NM(3912), SITE(188589), t281297, uint32_t(1)); }); });
(void)({ const Value t281298 = get(get(v_114444, NM(266), SITE(188590)), NM(828), SITE(188591)); ({ const Value t281299[] = {get(v_114444, NM(513), SITE(188592)), a2_114446}; invoke(t281298, NM(3936), SITE(188593), t281299, uint32_t(2)); }); });
(void)({ const Value t281300 = get(get(v_114444, NM(266), SITE(188594)), NM(828), SITE(188595)); ({ const Value t281301[] = {Value(0.0), add(a2_114446, s2_114445)}; invoke(t281300, NM(3937), SITE(188596), t281301, uint32_t(2)); }); });
(void)({ const Value t281302 = get(v_114444, NM(1022), SITE(188597)); ({ const Value t281303[] = {add(add(a2_114446, s2_114445), Value(0.02))}; invoke(t281302, NM(1112), SITE(188598), t281303, uint32_t(1)); }); });
}
 catch (Thrown& t281290) { (void)t281290; 
} }
return undefined;
}
// paint 177696
Value w21388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114616 = c[0]; Value w_114617 = c[1]; Value h4_114618 = c[2]; Value t282121 = c[3]; if (t282121.undef()) t282121 = Value(1.0); Value d_114619 = t282121; 
(void)({ const Value t282122 = self; ({ const Value t282123[] = {w_114617, h4_114618}; invoke(t282122, NM(4156), SITE(189472), t282123, uint32_t(2)); }); });
Value V5_114620 = get(self, NM(570), SITE(189473)); Value P15_114621 = get(self, NM(483), SITE(189474)); Value k_114622 = get(V5_114620, NM(164), SITE(189475)); Value run9_114623 = get(self, NM(362), SITE(189476)); Value tell2_114624 = get(self, NM(2306), SITE(189477)); Value cam_114625 = get(self, NM(1455), SITE(189478)); Value z_114626 = get(cam_114625, NM(139), SITE(189479)); double ox_114627 = ({ double t282124 = (num(w_114617) / 2.0); (t282124 - (num(get(cam_114625, NM(7), SITE(189480))) * num(z_114626))); }); double oy_114628 = ({ double t282125 = (num(h4_114618) / 2.0); (t282125 - (num(get(cam_114625, NM(8), SITE(189481))) * num(z_114626))); }); Value s2_114629 = ({ const Value t282126 = self; invoke(t282126, NM(559), SITE(189482), nullptr, uint32_t(0)); }); Value G21_114630 = get(self, NM(468), SITE(189483)); bool rudy_114631 = equal(get(self, NM(430), SITE(189484)), TX(3121)); Value R5_114632 = ({ Value t282127 = G.PLACE5_5979; element(t282127, get(self, NM(430), SITE(189485))); }); bool marta_114633 = equal(get(self, NM(430), SITE(189486)), TX(3123)); Value a2_114634 = (truthy(run9_114623) ? ({ const Value t282128 = run9_114623; ({ const Value t282129[] = {get(run9_114623, NM(578), SITE(189487))}; invoke(t282128, NM(54), SITE(189488), t282129, uint32_t(1)); }); }) : ({ const Value t282130 = self; ({ const Value t282131[] = {(truthy(tell2_114624) ? ({ const Value t282132 = tell2_114624; ({ const Value t282133[] = {get(tell2_114624, NM(153), SITE(189489))}; invoke(t282132, NM(54), SITE(189490), t282133, uint32_t(1)); }); }) : Value(object()))}; invoke(t282130, NM(4309), SITE(189491), t282131, uint32_t(1)); }); })); bool busy3_114635 = !!truthy(run9_114623);
(void)({ const Value t282134 = global(NM(51), SITE(189492)); ({ const Value t282135[] = {s2_114629, get(a2_114634, NM(200), SITE(189493))}; invoke(t282134, NM(470), SITE(189494), t282135, uint32_t(2)); }); });
(void)({ const Value t282136 = get(a2_114634, NM(1555), SITE(189495)); set(s2_114629, NM(1555), t282136, SITE(189496)); t282136; });
(void)({ const Value t282137 = s2_114629; set(self, NM(200), t282137, SITE(189497)); t282137; });
(void)({ const Value t282138 = z_114626; set(G.Pen2_1887, NM(139), t282138, SITE(189498)); t282138; });
Value part3_114636 = get(get(self, NM(763), SITE(189499)), NM(399), SITE(189500)); Value car3_114637 = ({ Obj* t282139 = object(3); copyInto(t282139, (truthy(({ const bool t282142 = !busy3_114635; !t282142 ? Value(t282142) : part3_114636; })) ? (truthy(({ const Value t282140 = listed({TX(2990), TX(2991)}); ({ const Value t282141[] = {part3_114636}; invoke(t282140, NM(306), SITE(189502), t282141, uint32_t(1)); }); })) ? made(SHAPE(1096), {Value(1.0)}) : made(SHAPE(323), {Value((truthy(get(G21_114630, NM(1099), SITE(189501))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t282139, (truthy(({ Value t282144; t282144 = ({ const Value t282145 = tell2_114624; if (t282145.none()) goto L282143; get(t282145, NM(614), SITE(189504)); }); L282143: t282144; })) ? made(SHAPE(323), {get(tell2_114624, NM(614), SITE(189503))}) : Value(0.0))); copyInto(t282139, get(a2_114634, NM(1099), SITE(189505))); Value{t282139}; }); double up6_114638 = ({ Value t282153 = ({ const Value t282146 = get(car3_114637, NM(614), SITE(189506)); truthy(t282146) ? t282146 : Value(0.0); }); Jmax(num(t282153), num(({ const Value t282152 = ({ Value t282148; t282148 = ({ const Value t282149 = R5_114632; if (t282149.none()) goto L282147; const Value t282150 = get(t282149, NM(496), SITE(189507)); if (t282150.none()) goto L282147; ({ const Value t282151[] = {G21_114630}; call(t282150, t282149, t282151, uint32_t(1)); }); }); L282147: t282148; }); truthy(t282152) ? t282152 : Value(0.0); }))); }); Value B13_114639 = get(V5_114620, NM(119), SITE(189508)); Value p_114640 = ({ const Value t282154[] = {x_114616, k_114622}; construct(G.Pen2_1887, t282154, uint32_t(2)); }); Value X_114641 = get(V5_114620, NM(114), SITE(189509));
(void)({ const double t282155 = up6_114638; set(car3_114637, NM(614), Value(t282155), SITE(189510)); t282155; });
(void)({ const Value t282156 = made(SHAPE(2940), {get(a2_114634, NM(402), SITE(189511)), get(a2_114634, NM(1207), SITE(189512))}); set(s2_114629, NM(1099), t282156, SITE(189513)); t282156; });
Value april_114642 = get(s2_114629, NM(2361), SITE(189514)); Value plain11_114643 = ({ const Value t282158 = april_114642; !truthy(t282158) ? t282158 : ({ const Value t282157[] = {x_114616}; call(G.readable_6072, undefined, t282157, uint32_t(1)); }); });
(void)({ const Value t282159 = x_114616; invoke(t282159, NM(35), SITE(189515), nullptr, uint32_t(0)); });
if (truthy(april_114642)) {
{
(void)({ const Value t282160 = x_114616; ({ const Value t282161[] = {w_114617, Value(0.0)}; invoke(t282160, NM(201), SITE(189516), t282161, uint32_t(2)); }); });
(void)({ const Value t282162 = x_114616; ({ const Value t282163[] = {Value((-1.0)), Value(1.0)}; invoke(t282162, NM(176), SITE(189517), t282163, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_114634, NM(2161), SITE(189518)))) {
(void)({ const Value t282164 = self; ({ const Value t282165[] = {x_114616, w_114617, h4_114618, d_114619, z_114626, Value(ox_114627), Value(oy_114628), s2_114629, a2_114634}; invoke(t282164, NM(562), SITE(189519), t282165, uint32_t(9)); }); });
}
if (!equal(z_114626, Value(1.0))) {
{
(void)({ const Value t282166 = x_114616; ({ const Value t282167[] = {Value(ox_114627), Value(oy_114628)}; invoke(t282166, NM(201), SITE(189520), t282167, uint32_t(2)); }); });
(void)({ const Value t282168 = x_114616; ({ const Value t282169[] = {z_114626, z_114626}; invoke(t282168, NM(176), SITE(189521), t282169, uint32_t(2)); }); });
}
}
Value live3_114644 = get(({ const Value t282170 = R5_114632; truthy(t282170) ? t282170 : (rudy_114631 ? G.shoprudy_exports_5732 : G.shopmarta_exports_5752); }), NM(4310), SITE(189522)); Value c2_114645 = made(SHAPE(2941), {x_114616, V5_114620, P15_114621, p_114640, get(self, NM(153), SITE(189523)), s2_114629, X_114641, get(self, NM(1690), SITE(189524)), G21_114630, run9_114623, Value(up6_114638), a2_114634, self, Value(function(w21389, "hang", 2, {P15_114621, p_114640, X_114641, B13_114639, k_114622}, 2))});
(void)({ Value t282172 = get(self, NM(1690), SITE(189526)); ({ const Value t282171 = get(self, NM(153), SITE(189525)); set(t282172, NM(154), t282171, SITE(189527)); t282171; }); });
(void)({ Value t282174 = get(get(self, NM(1690), SITE(189531)), NM(188), SITE(189532)); ({ const Value t282173 = get(get(get(self, NM(1690), SITE(189528)), NM(188), SITE(189529)), NM(114), SITE(189530)); set(t282174, NM(114), t282173, SITE(189533)); t282173; }); });
if (marta_114633) {
(void)({ Value t282176 = get(self, NM(1690), SITE(189535)); ({ const Value t282175 = get(V5_114620, NM(654), SITE(189534)); set(t282176, NM(654), t282175, SITE(189536)); t282175; }); });
}
(void)f21390(TX(1435), a2_114634, live3_114644, run9_114623, marta_114633, c2_114645);
if (truthy(get(a2_114634, NM(2161), SITE(189537)))) {
(void)({ const Value t282177 = a2_114634; ({ const Value t282178[] = {x_114616, V5_114620, X_114641, w_114617, h4_114618, get(self, NM(153), SITE(189538)), ({ Value t282179 = G.LOOKS5_6025; element(t282179, get(self, NM(430), SITE(189539))); })}; invoke(t282177, NM(2161), SITE(189540), t282178, uint32_t(7)); }); });
} else {
(void)({ const Value t282180 = self; ({ const Value t282181[] = {c2_114645, TX(1435)}; invoke(t282180, NM(3734), SITE(189541), t282181, uint32_t(2)); }); });
}
Value floor9_114647 = Value(function(w21391, "floor9", 1, {p_114640, X_114641, V5_114620}, 2));
if (((rudy_114631 && !truthy(get(a2_114634, NM(2161), SITE(189542)))) && !(less(get(s2_114629, NM(133), SITE(189543)), Value(6.6), 1) && less(get(s2_114629, NM(133), SITE(189544)), Value(19.0), 0)))) {
{
(void)({ const Value t282182 = TX(17296); set(x_114616, NM(27), t282182, SITE(189545)); t282182; });
(void)({ const Value t282183 = x_114616; ({ const Value t282184[] = {Value(0.0), Value(0.0), w_114617, get(V5_114620, NM(8), SITE(189546))}; invoke(t282183, NM(46), SITE(189547), t282184, uint32_t(4)); }); });
}
}
if ((rudy_114631 && !truthy(get(a2_114634, NM(2161), SITE(189548))))) {
{
const Value t282186 = listOf(({ const Value t282185[] = {get(self, NM(153), SITE(189549)), s2_114629}; call(G.lampOf2_5749, undefined, t282185, uint32_t(2)); })); Value la_114659 = element(t282186, 0.0); Value lb_114660 = element(t282186, 1.0); double dk_114661 = (0.24 * (1.0 - (num(add(la_114659, lb_114660)) / 2.0)));
if ((dk_114661 > 0.01)) {
{
(void)({ const Value t282187 = glue({TX(17297), Value(dk_114661), TX(22)}); set(x_114616, NM(27), t282187, SITE(189550)); t282187; });
(void)({ const Value t282188 = x_114616; ({ const Value t282189[] = {Value(0.0), Value(0.0), w_114617, h4_114618}; invoke(t282188, NM(46), SITE(189551), t282189, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_114634, NM(402), SITE(189552)))) {
(void)({ const Value t282190 = p_114640; ({ const Value t282191[] = {({ const Value t282192[] = {element(get(P15_114621, NM(402), SITE(189553)), 0.0)}; call(X_114641, undefined, t282192, uint32_t(1)); }), get(V5_114620, NM(8), SITE(189554)), Value(function(w21393, "", 1, {P15_114621}, 2))}; invoke(t282190, NM(54), SITE(189555), t282191, uint32_t(3)); }); });
} else {
(void)({ const Value t282193 = p_114640; ({ const Value t282194[] = {({ const Value t282195[] = {element(get(P15_114621, NM(402), SITE(189556)), 0.0)}; call(X_114641, undefined, t282195, uint32_t(1)); }), get(V5_114620, NM(8), SITE(189557)), Value(function(w21394, "", 1, {P15_114621}, 2))}; invoke(t282193, NM(54), SITE(189558), t282194, uint32_t(3)); }); });
}
(void)f21390(TX(2725), a2_114634, live3_114644, run9_114623, marta_114633, c2_114645);
}
}
if (truthy(get(a2_114634, NM(4278), SITE(189559)))) {
for (Walk t282196(get(a2_114634, NM(4278), SITE(189560))); t282196.next();) { const Value t282197 = listOf(t282196.now()); Value m3_114664 = element(t282197, 0.0); Value dir_114665 = element(t282197, 1.0); Value side8_114666 = element(t282197, 2.0); Value wet7_114667 = element(t282197, 3.0);
(void)({ Value t282200 = ({ const Value t282198[] = {m3_114664}; call(X_114641, undefined, t282198, uint32_t(1)); }); f5282(x_114616, t282200, ({ Value t282199 = get(V5_114620, NM(8), SITE(189561)); (num(t282199) - ((truthy(side8_114666) ? 0.1 : 0.17) * num(k_114622))); }), k_114622, dir_114665, wet7_114667, undefined); });
}
}
(void)f21390(TX(1897), a2_114634, live3_114644, run9_114623, marta_114633, c2_114645);
(void)f21390(TX(363), a2_114634, live3_114644, run9_114623, marta_114633, c2_114645);
Value men_114649 = ({ const Value t282206 = ({ Arr* t282201 = array(2); spread(t282201, ({ const Value t282202 = get(a2_114634, NM(2376), SITE(189562)); truthy(t282202) ? t282202 : Value(array()); })); t282201->push(((({ Value t282205 = get(a2_114634, NM(2378), SITE(189565)); equal(t282205, ({ 0.0; undefined; })); }) && !busy3_114635) ? ({ const Value t282203 = self; ({ const Value t282204[] = {s2_114629}; invoke(t282203, NM(2866), SITE(189563), t282204, uint32_t(1)); }); }) : get(a2_114634, NM(2378), SITE(189564)))); Value{t282201}; }); ({ const Value t282207[] = {global(NM(540), SITE(189566))}; invoke(t282206, NM(53), SITE(189567), t282207, uint32_t(1)); }); });
(void)({ const Value t282208 = men_114649; set(self, NM(2376), t282208, SITE(189568)); t282208; });
if (truthy(({ Value t282210; t282210 = ({ const Value t282211 = run9_114623; if (t282211.none()) goto L282209; get(t282211, NM(1508), SITE(189569)); }); L282209: t282210; }))) {
{
for (Walk t282212(men_114649); t282212.next();) { Value m3_114668 = t282212.now();
if (({ Value t282213 = get(m3_114668, NM(731), SITE(189570)); equal(t282213, get(self, NM(430), SITE(189571))); })) {
(void)({ const Value t282214 = get(run9_114623, NM(1508), SITE(189572)); set(m3_114668, NM(122), t282214, SITE(189573)); t282214; });
}
}
}
}
for (Walk t282215(({ const Value t282216 = get(a2_114634, NM(367), SITE(189574)); truthy(t282216) ? t282216 : Value(array()); })); t282215.next();) { Value f3_114669 = t282215.now();
(void)f21392(f3_114669, p_114640, X_114641, V5_114620, marta_114633, k_114622);
}
for (Walk t282217(men_114649); t282217.next();) { Value m3_114670 = t282217.now();
if (truthy(({ const Value t282218 = get(m3_114670, NM(139), SITE(189575)); !truthy(t282218) ? t282218 : Value(!truthy(get(m3_114670, NM(745), SITE(189576)))); }))) {
(void)({ const Value t282219 = self; ({ const Value t282220[] = {x_114616, m3_114670, s2_114629}; invoke(t282219, NM(1593), SITE(189577), t282220, uint32_t(3)); }); });
}
}
for (Walk t282221(({ const Value t282222 = get(a2_114634, NM(694), SITE(189578)); truthy(t282222) ? t282222 : Value(array()); })); t282221.next();) { Value f3_114671 = t282221.now();
(void)f21392(f3_114671, p_114640, X_114641, V5_114620, marta_114633, k_114622);
}
Value nocar_114650 = ({ const Value t282226 = ({ Value t282224; t282224 = ({ const Value t282225 = R5_114632; if (t282225.none()) goto L282223; get(t282225, NM(2416), SITE(189579)); }); L282223: t282224; }); truthy(t282226) ? t282226 : get(a2_114634, NM(2416), SITE(189580)); });
if (!truthy(nocar_114650)) {
(void)({ Value t282231 = ({ const Value t282227[] = {({ double t282230 = (num(({ Value t282228 = get(G21_114630, NM(703), SITE(189581)); add(t282228, get(G21_114630, NM(752), SITE(189582))); })) / 2.0); add(Value(t282230), ({ const Value t282229 = get(car3_114637, NM(267), SITE(189583)); truthy(t282229) ? t282229 : Value(0.0); })); })}; call(X_114641, undefined, t282227, uint32_t(1)); }); double t282232 = (num(get(V5_114620, NM(8), SITE(189584))) - 1.0); double t282233 = ((num(get(G21_114630, NM(59), SITE(189585))) * (0.56 + (0.06 * up6_114638))) * num(k_114622)); double t282234 = ((0.12 + (0.05 * up6_114638)) * num(k_114622)); f1914(x_114616, t282231, Value(t282232), Value(t282233), Value(t282234), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_114638 * 0.9))))); });
}
if (truthy(({ const bool t282235 = marta_114633; !t282235 ? Value(t282235) : get(a2_114634, NM(839), SITE(189586)); }))) {
(void)f21391(Value(function(w21395, "", 1, {G21_114630, Value(up6_114638)}, 2)), p_114640, X_114641, V5_114620);
}
(void)({ Value t282237; t282237 = ({ const Value t282238 = R5_114632; if (t282238.none()) goto L282236; const Value t282239 = get(t282238, NM(839), SITE(189587)); if (t282239.none()) goto L282236; ({ const Value t282240[] = {floor9_114647, G21_114630, Value(up6_114638), Value(false), P15_114621, s2_114629}; call(t282239, t282238, t282240, uint32_t(6)); }); }); L282236: t282237; });
for (Walk t282241(({ const Value t282242 = get(a2_114634, NM(488), SITE(189588)); truthy(t282242) ? t282242 : Value(array()); })); t282241.next();) { Value f3_114673 = t282241.now();
(void)f21391(f3_114673, p_114640, X_114641, V5_114620);
}
for (Walk t282243(({ const Value t282244 = get(a2_114634, NM(433), SITE(189589)); truthy(t282244) ? t282244 : Value(array()); })); t282243.next();) { Value f3_114674 = t282243.now();
(void)f21391(f3_114674, p_114640, X_114641, V5_114620);
}
for (Walk t282245(({ const Value t282246 = get(a2_114634, NM(1494), SITE(189590)); truthy(t282246) ? t282246 : Value(array()); })); t282245.next();) { Value f3_114675 = t282245.now();
(void)f21391(f3_114675, p_114640, X_114641, V5_114620);
}
for (Walk t282247(men_114649); t282247.next();) { Value m3_114676 = t282247.now();
if (truthy(({ const bool t282249 = !truthy(get(m3_114676, NM(139), SITE(189591))); !t282249 ? Value(t282249) : ({ const bool t282248 = less(get(m3_114676, NM(8), SITE(189592)), Value((-0.1)), 0); t282248 ? Value(t282248) : get(m3_114676, NM(1048), SITE(189593)); }); }))) {
(void)({ const Value t282250 = self; ({ const Value t282251[] = {x_114616, m3_114676, s2_114629}; invoke(t282250, NM(1593), SITE(189594), t282251, uint32_t(3)); }); });
}
}
if (truthy(get(a2_114634, NM(402), SITE(189595)))) {
for (Walk t282252(({ const Value t282253 = get(a2_114634, NM(1048), SITE(189596)); truthy(t282253) ? t282253 : Value(array()); })); t282252.next();) { Value f3_114677 = t282252.now();
(void)f21391(f3_114677, p_114640, X_114641, V5_114620);
}
} else {
for (Walk t282254(({ const Value t282255 = get(a2_114634, NM(1048), SITE(189597)); truthy(t282255) ? t282255 : Value(array()); })); t282254.next();) { Value f3_114678 = t282254.now();
(void)f21391(f3_114678, p_114640, X_114641, V5_114620);
}
}
if (!truthy(nocar_114650)) {
{
(void)({ const Value t282256 = get(self, NM(1099), SITE(189598)); ({ const Value t282257[] = {x_114616, V5_114620, ({ Obj* t282258 = object(2); copyInto(t282258, car3_114637); t282258->put(NM(240), ({ Value t282260; t282260 = ({ const Value t282261 = get(a2_114634, NM(855), SITE(189599)); if (t282261.none()) goto L282259; get(t282261, NM(126), SITE(189600)); }); L282259: t282260; })); Value{t282258}; })}; invoke(t282256, NM(334), SITE(189601), t282257, uint32_t(3)); }); });
if (truthy(({ Value t282263; t282263 = ({ const Value t282264 = R5_114632; if (t282264.none()) goto L282262; get(t282264, NM(1429), SITE(189602)); }); L282262: t282263; }))) {
{
if ((up6_114638 > 0.02)) {
(void)f21391(Value(function(w21396, "", 1, {R5_114632, G21_114630, Value(up6_114638), a2_114634}, 2)), p_114640, X_114641, V5_114620);
}
}
} else {
if ((((up6_114638 > 0.02) && (!truthy(get(a2_114634, NM(839), SITE(189603))) || ((!marta_114633 && !truthy(({ Value t282266; t282266 = ({ const Value t282267 = R5_114632; if (t282267.none()) goto L282265; get(t282267, NM(839), SITE(189604)); }); L282265: t282266; }))) && !rudy_114631))) && equal(get(G21_114630, NM(57), SITE(189605)), TX(675)))) {
(void)f21391(Value(function(w21397, "", 1, {G21_114630, Value(up6_114638)}, 2)), p_114640, X_114641, V5_114620);
} else {
if (((up6_114638 > 0.02) && (!truthy(get(a2_114634, NM(839), SITE(189606))) || ((!marta_114633 && !truthy(({ Value t282269; t282269 = ({ const Value t282270 = R5_114632; if (t282270.none()) goto L282268; get(t282270, NM(839), SITE(189607)); }); L282268: t282269; }))) && !rudy_114631)))) {
(void)f21391(Value(function(w21399, "", 1, {G21_114630, Value(up6_114638)}, 2)), p_114640, X_114641, V5_114620);
} else {
if (((rudy_114631 && (up6_114638 > 0.02)) && equal(get(G21_114630, NM(57), SITE(189608)), TX(675)))) {
(void)f21391(Value(function(w21401, "", 1, {G21_114630, Value(up6_114638)}, 2)), p_114640, X_114641, V5_114620);
} else {
if ((rudy_114631 && (up6_114638 > 0.02))) {
(void)f21391(Value(function(w21403, "", 1, {G21_114630, Value(up6_114638)}, 2)), p_114640, X_114641, V5_114620);
}
}
}
}
}
if (truthy(({ const bool t282271 = marta_114633; !t282271 ? Value(t282271) : get(a2_114634, NM(839), SITE(189609)); }))) {
(void)f21391(Value(function(w21405, "", 1, {G21_114630, Value(up6_114638)}, 2)), p_114640, X_114641, V5_114620);
}
}
}
(void)({ Value t282273; t282273 = ({ const Value t282274 = R5_114632; if (t282274.none()) goto L282272; const Value t282275 = get(t282274, NM(839), SITE(189610)); if (t282275.none()) goto L282272; ({ const Value t282276[] = {floor9_114647, G21_114630, Value(up6_114638), Value(true), P15_114621, s2_114629}; call(t282275, t282274, t282276, uint32_t(6)); }); }); L282272: t282273; });
if (((!truthy(nocar_114650) && equal(get(G21_114630, NM(57), SITE(189611)), TX(675))) && !(up6_114638 > 0.02))) {
(void)f21391(Value(function(w21406, "", 1, {G21_114630, car3_114637, self}, 2)), p_114640, X_114641, V5_114620);
}
if (truthy(({ const Value t282277 = get(s2_114629, NM(4307), SITE(189612)); !truthy(t282277) ? t282277 : Value(!busy3_114635); }))) {
(void)({ const Value t282278 = p_114640; ({ const Value t282279[] = {({ const Value t282280[] = {Value((num(get(get(self, NM(468), SITE(189613)), NM(160), SITE(189614))) - 0.3))}; call(X_114641, undefined, t282280, uint32_t(1)); }), Value(({ Value t282281 = get(V5_114620, NM(8), SITE(189615)); (num(t282281) - (num(add(get(G21_114630, NM(471), SITE(189616)), Value(up6_114638))) * num(k_114622))); })), Value(function(w21407, "", 1, {s2_114629, self}, 2))}; invoke(t282278, NM(54), SITE(189617), t282279, uint32_t(3)); }); });
}
if (truthy(get(a2_114634, NM(2398), SITE(189618)))) {
(void)({ const Value t282282 = self; ({ const Value t282283[] = {p_114640, V5_114620, G21_114630, Value(rudy_114631), R5_114632}; invoke(t282282, NM(2398), SITE(189619), t282283, uint32_t(5)); }); });
}
(void)f21390(TX(1013), a2_114634, live3_114644, run9_114623, marta_114633, c2_114645);
if (truthy(({ Value t282285; t282285 = ({ const Value t282286 = get(a2_114634, NM(855), SITE(189620)); if (t282286.none()) goto L282284; get(t282286, NM(126), SITE(189621)); }); L282284: t282285; }))) {
{
Value f3_114695 = get(get(a2_114634, NM(855), SITE(189622)), NM(126), SITE(189623)); const Value t282289 = listOf(listed({({ const Value t282287[] = {get(get(a2_114634, NM(855), SITE(189624)), NM(7), SITE(189625))}; call(X_114641, undefined, t282287, uint32_t(1)); }), Value(({ Value t282288 = get(V5_114620, NM(8), SITE(189626)); (num(t282288) - (num(get(get(a2_114634, NM(855), SITE(189627)), NM(8), SITE(189628))) * num(k_114622))); }))})); Value wx_114696 = element(t282289, 0.0); Value wy_114697 = element(t282289, 1.0);
(void)({ const Value t282290 = glue({TX(127), Value((0.42 * num(f3_114695))), TX(22)}); set(x_114616, NM(27), t282290, SITE(189629)); t282290; });
(void)({ const Value t282291 = x_114616; ({ const Value t282292[] = {Value(0.0), Value(0.0), w_114617, h4_114618}; invoke(t282291, NM(46), SITE(189630), t282292, uint32_t(4)); }); });
(void)({ const Value t282293 = x_114616; invoke(t282293, NM(35), SITE(189631), nullptr, uint32_t(0)); });
(void)({ const Value t282294 = TX(642); set(x_114616, NM(238), t282294, SITE(189632)); t282294; });
(void)({ double t282295 = (2.9 * num(k_114622)); double t282296 = (2.1 * num(k_114622)); Value t282297 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1914(x_114616, wx_114696, wy_114697, Value(t282295), Value(t282296), t282297, Value((0.42 * num(f3_114695)))); });
(void)({ Value t282298 = get(V5_114620, NM(8), SITE(189633)); double t282299 = (1.7 * num(k_114622)); double t282300 = (0.16 * num(k_114622)); Value t282301 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1914(x_114616, wx_114696, t282298, Value(t282299), Value(t282300), t282301, Value((0.5 * num(f3_114695)))); });
(void)({ double t282302 = (0.5 * num(k_114622)); double t282303 = (0.5 * num(k_114622)); f1914(x_114616, wx_114696, wy_114697, Value(t282302), Value(t282303), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_114695); });
(void)({ double t282304 = (0.13 * num(k_114622)); double t282305 = (0.13 * num(k_114622)); f1914(x_114616, wx_114696, wy_114697, Value(t282304), Value(t282305), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t282306 = x_114616; invoke(t282306, NM(40), SITE(189634), nullptr, uint32_t(0)); });
{ double n3_114698 = 0.0;
for (; (n3_114698 < 3.0); (n3_114698 = (n3_114698 + 1.0))) {
{
Value u_114699 = ({ Value t282308 = get(self, NM(153), SITE(189635)); f61(t282308, 0.7, n3_114698, Value(3.0), undefined); });
(void)({ Value t282310 = add(wx_114696, Value(((0.1 * std::sin(({ double t282309 = (num(u_114699) * 7.0); (t282309 + n3_114698); }))) * num(k_114622)))); double t282311 = (num(wy_114697) - ((num(u_114699) * 0.9) * num(k_114622))); double t282312 = ((0.08 + (0.2 * num(u_114699))) * num(k_114622)); double t282313 = ((0.08 + (0.2 * num(u_114699))) * num(k_114622)); Value t282314 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1914(x_114616, t282310, Value(t282311), Value(t282312), Value(t282313), t282314, Value((0.16 * (1.0 - num(u_114699))))); });
}
} }
}
}
(void)({ Value t282316; t282316 = ({ const Value t282317 = a2_114634; const Value t282318 = get(t282317, NM(1133), SITE(189636)); if (t282318.none()) goto L282315; ({ const Value t282319[] = {x_114616, V5_114620, X_114641}; call(t282318, t282317, t282319, uint32_t(3)); }); }); L282315: t282316; });
for (Walk t282320(({ const Value t282321 = get(a2_114634, NM(387), SITE(189637)); truthy(t282321) ? t282321 : Value(array()); })); t282320.next();) { Value f3_114700 = t282320.now();
(void)f21391(f3_114700, p_114640, X_114641, V5_114620);
}
for (Walk t282322(men_114649); t282322.next();) { Value m3_114701 = t282322.now();
if (((!truthy(get(m3_114701, NM(139), SITE(189638))) && !less(get(m3_114701, NM(8), SITE(189639)), Value((-0.1)), 0)) && !truthy(get(m3_114701, NM(1048), SITE(189640))))) {
(void)({ const Value t282323 = self; ({ const Value t282324[] = {x_114616, m3_114701, s2_114629}; invoke(t282323, NM(1593), SITE(189641), t282324, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_114634, NM(2161), SITE(189642)))) {
(void)({ const Value t282325 = self; ({ const Value t282326[] = {c2_114645, TX(1013)}; invoke(t282325, NM(3734), SITE(189643), t282326, uint32_t(2)); }); });
}
if (truthy(get(a2_114634, NM(290), SITE(189644)))) {
(void)({ const Value t282327 = self; ({ const Value t282328[] = {x_114616, V5_114620, get(a2_114634, NM(290), SITE(189645))}; invoke(t282327, NM(290), SITE(189646), t282328, uint32_t(3)); }); });
}
if (truthy(get(a2_114634, NM(2429), SITE(189647)))) {
{
const Value t282329 = listOf(get(a2_114634, NM(2429), SITE(189648))); Value q2_114702 = element(t282329, 0.0); Value b_114703 = element(t282329, 1.0); Value e_114704 = element(t282329, 2.0); Value f3_114705 = element(t282329, 3.0);
(void)({ const Value t282330 = TX(463); set(x_114616, NM(179), t282330, SITE(189649)); t282330; });
(void)({ const double t282331 = Jmax(1.0, (0.012 * num(k_114622))); set(x_114616, NM(183), Value(t282331), SITE(189650)); t282331; });
(void)({ const Value t282332 = x_114616; invoke(t282332, NM(180), SITE(189651), nullptr, uint32_t(0)); });
(void)({ const Value t282333 = x_114616; ({ const Value t282334[] = {({ const Value t282335[] = {q2_114702}; call(X_114641, undefined, t282335, uint32_t(1)); }), Value(({ Value t282336 = get(V5_114620, NM(8), SITE(189652)); (num(t282336) - (num(b_114703) * num(k_114622))); }))}; invoke(t282333, NM(187), SITE(189653), t282334, uint32_t(2)); }); });
(void)({ const Value t282337 = x_114616; ({ const Value t282338[] = {({ const Value t282339[] = {Value((num(add(q2_114702, e_114704)) / 2.0))}; call(X_114641, undefined, t282339, uint32_t(1)); }), Value(({ double t282341 = ({ Value t282340 = get(V5_114620, NM(8), SITE(189654)); (num(t282340) - (Jmin(num(b_114703), num(f3_114705)) * num(k_114622))); }); (t282341 + (0.4 * num(k_114622))); })), ({ const Value t282342[] = {e_114704}; call(X_114641, undefined, t282342, uint32_t(1)); }), Value(({ Value t282343 = get(V5_114620, NM(8), SITE(189655)); (num(t282343) - (num(f3_114705) * num(k_114622))); }))}; invoke(t282337, NM(243), SITE(189656), t282338, uint32_t(4)); }); });
(void)({ const Value t282344 = x_114616; invoke(t282344, NM(184), SITE(189657), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_114634, NM(139), SITE(189658)))) {
{ double n3_114706 = 0.0;
for (; (n3_114706 < 2.0); (n3_114706 = (n3_114706 + 1.0))) {
{
const Value t282347 = listOf(({ Value t282346 = get(self, NM(153), SITE(189659)); f62(t282346, Value(0.5), Value(n3_114706), Value(3.0)); })); Value f3_114707 = element(t282347, 0.0);
(void)({ const Value t282348 = p_114640; ({ const Value t282349[] = {({ const Value t282350[] = {({ Value t282351 = element(get(a2_114634, NM(139), SITE(189660)), 0.0); add(t282351, Value((num(f3_114707) * 0.2))); })}; call(X_114641, undefined, t282350, uint32_t(1)); }), Value(({ Value t282353 = get(V5_114620, NM(8), SITE(189661)); (num(t282353) - (num(({ Value t282352 = element(get(a2_114634, NM(139), SITE(189662)), 1.0); add(t282352, Value((num(f3_114707) * 0.4))); })) * num(k_114622))); })), Value(function(w21408, "", 1, {f3_114707}, 2))}; invoke(t282348, NM(54), SITE(189663), t282349, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t282354 = x_114616; invoke(t282354, NM(40), SITE(189664), nullptr, uint32_t(0)); });
if (truthy(plain11_114643)) { (void)call(plain11_114643, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_114623)) {
{
double e_114709 = num(({ const Value t282355 = global(NM(14), SITE(189665)); ({ Arr* t282356 = array(3); t282356->push(Value(({ Value t282357 = get(run9_114623, NM(578), SITE(189666)); (num(t282357) - num(get(run9_114623, NM(131), SITE(189667)))); }))); t282356->push(Value(({ Value t282358 = get(run9_114623, NM(543), SITE(189668)); (num(t282358) - num(get(run9_114623, NM(578), SITE(189669)))); }))); spread(t282356, ({ const Value t282360 = ({ const Value t282359 = get(run9_114623, NM(2377), SITE(189670)); truthy(t282359) ? t282359 : Value(array()); }); ({ const Value t282361[] = {Value(function(w21409, "", 1, {run9_114623}, 2))}; invoke(t282360, NM(16), SITE(189671), t282361, uint32_t(1)); }); })); const Value t282356r = invoke(t282355, NM(252), SITE(189672), t282356->a, uint32_t(t282356->n)); keep(t282356); t282356r; }); }));
if ((e_114709 < G.BLINK_6065)) {
{
(void)({ const Value t282363 = glue({TX(17298), Value((0.9 * (1.0 - num(({ const Value t282362[] = {Value((e_114709 / G.BLINK_6065))}; call(G.clamp52_6061, undefined, t282362, uint32_t(1)); }))))), TX(22)}); set(x_114616, NM(27), t282363, SITE(189673)); t282363; });
(void)({ const Value t282364 = x_114616; ({ const Value t282365[] = {Value(0.0), Value(0.0), w_114617, h4_114618}; invoke(t282364, NM(46), SITE(189674), t282365, uint32_t(4)); }); });
}
}
}
}
Value S37_114651 = get(self, NM(2198), SITE(189675));
if (truthy(({ const Value t282367 = ({ const Value t282366 = S37_114651; !truthy(t282366) ? t282366 : Value(less(get(S37_114651, NM(153), SITE(189676)), Value(0.0), 1)); }); !truthy(t282367) ? t282367 : get(self, NM(2540), SITE(189677)); }))) {
{
Value m3_114711 = ({ const Value t282370 = ({ const Value t282368 = men_114649; ({ const Value t282369[] = {Value(function(w21410, "", 1, {S37_114651}, 2))}; invoke(t282368, NM(381), SITE(189678), t282369, uint32_t(1)); }); }); truthy(t282370) ? t282370 : made(SHAPE(104), {(equal(get(S37_114651, NM(731), SITE(189681)), TX(3121)) ? get(P15_114621, NM(485), SITE(189679)) : get(P15_114621, NM(485), SITE(189680))), Value(0.0)}); }); Value top3_114712 = (less(get(m3_114711, NM(8), SITE(189687)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_114711, NM(8), SITE(189682))) : Value((truthy(({ const Value t282375 = ({ const Value t282373 = get(m3_114711, NM(144), SITE(189683)); !truthy(t282373) ? t282373 : ({ const Value t282371 = listed({TX(4767), TX(216), TX(4208), TX(2277), TX(2799), TX(1139), TX(1472)}); ({ const Value t282372[] = {get(m3_114711, NM(144), SITE(189684))}; invoke(t282371, NM(306), SITE(189685), t282372, uint32_t(1)); }); }); }); !truthy(t282375) ? t282375 : Value(({ Value t282374 = get(m3_114711, NM(142), SITE(189686)); equal(t282374, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t282390 = ({ Value t282386 = get(S37_114651, NM(39), SITE(189688)); double t282387 = (truthy(april_114642) ? ((num(w_114617) - (num(({ const Value t282376[] = {get(m3_114711, NM(7), SITE(189689))}; call(X_114641, undefined, t282376, uint32_t(1)); })) * num(z_114626))) - ox_114627) : ((num(({ const Value t282377[] = {get(m3_114711, NM(7), SITE(189690))}; call(X_114641, undefined, t282377, uint32_t(1)); })) * num(z_114626)) + ox_114627)); double t282388 = ((({ Value t282378 = get(V5_114620, NM(8), SITE(189691)); (num(t282378) - (num(top3_114712) * num(k_114622))); }) * num(z_114626)) + oy_114628); double t282389 = ({ Value t282382 = ({ const Value t282379[] = {Value((num(get(S37_114651, NM(153), SITE(189692))) * 6.0))}; call(G.clamp52_6061, undefined, t282379, uint32_t(1)); }); (num(t282382) * num(({ const Value t282380[] = {Value((({ Value t282381 = get(S37_114651, NM(78), SITE(189693)); (num(t282381) - num(get(S37_114651, NM(153), SITE(189694)))); }) * 5.0))}; call(G.clamp52_6061, undefined, t282380, uint32_t(1)); }))); }); f5279(x_114616, t282386, Value(t282387), t282388, w_114617, t282389, ({ const Value t282384 = S37_114651; Value t282383 = get(t282384, NM(326), SITE(189695)); if (!truthy(t282383)) { t282383 = ({ const Value t282385[] = {x_114616, get(S37_114651, NM(39), SITE(189697))}; call(G.wideOf3_6071, undefined, t282385, uint32_t(2)); }); set(t282384, NM(326), t282383, SITE(189696)); } t282383; })); }); set(self, NM(113), t282390, SITE(189698)); t282390; });
}
}
return undefined;
}
// function 177781
Value w21402(const Call& c) { Globals& G = *now_; (void)c;   const double up6_114638 = num(c.fn->held_()[0]); const Value G21_114630 = c.fn->held_()[1];  Value p3_114686 = c[0]; 
return ({ const Value t282422[] = {p3_114686, add(Value(up6_114638), get(G21_114630, NM(749), SITE(189719)))}; call(G.boxstand_1898, undefined, t282422, uint32_t(2)); });
}
// function 178051
Value w21459(const Call& c) { (void)c;   const Value next3_114837 = c.fn->held_()[0];  Value c3_114848 = c[0]; 
return Value((!truthy(get(c3_114848, NM(2126), SITE(190163))) && !truthy(({ const Value t282846 = get(next3_114837, NM(1503), SITE(190164)); ({ const Value t282847[] = {Value(function(w21460, "", 1, {c3_114848}, 2))}; invoke(t282846, NM(56), SITE(190165), t282847, uint32_t(1)); }); }))));
}
// function 178290
Value w21502(const Call& c) { (void)c;     Value p2_114957 = c[0]; 
(void)({ const Value t283106 = p2_114957; ({ const Value t283107[] = {TX(17349), TX(17350)}; invoke(t283106, NM(248), SITE(190400), t283107, uint32_t(2)); }); });
for (Walk t283108(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t283108.next();) { const Value t283109 = listOf(t283108.now()); Value a2_114958 = element(t283109, 0.0); Value b_114959 = element(t283109, 1.0); Value c2_114960 = element(t283109, 2.0); Value d_114961 = element(t283109, 3.0);
(void)({ const Value t283110 = p2_114957; ({ const Value t283111[] = {listed({listed({a2_114958, b_114959}), listed({c2_114960, d_114961})}), TX(16830), Value(0.02)}; invoke(t283110, NM(204), SITE(190401), t283111, uint32_t(3)); }); });
}
(void)({ const Value t283112 = p2_114957; ({ const Value t283113[] = {Value(0.42), Value(0.1), Value(0.2), TX(1820)}; invoke(t283112, NM(143), SITE(190402), t283113, uint32_t(4)); }); });
(void)({ const Value t283114 = p2_114957; ({ const Value t283115[] = {Value(0.42), Value(0.1), Value(0.1), TX(1771)}; invoke(t283114, NM(143), SITE(190403), t283115, uint32_t(4)); }); });
return undefined;
}
// function 178298
Value w21505(const Call& c) { (void)c;   const Value c2_114963 = c.fn->held_()[0]; const Value t_114964 = c.fn->held_()[1]; const Value kick_114965 = c.fn->held_()[2];  Value p_114967 = c[0]; 
return ({ const Value t283122 = p_114967; ({ const Value t283123[] = {Value((num(get(get(c2_114963, NM(832), SITE(190419)), NM(160), SITE(190420))) - 0.9)), Value(0.02), Value(function(w21506, "", 1, {t_114964, kick_114965}, 2))}; invoke(t283122, NM(419), SITE(190421), t283123, uint32_t(3)); }); });
}
// function 178449
Value w21528(const Call& c) { (void)c;   const Value d_115020 = c.fn->held_()[0];  Value c2_115021 = c[0]; 
return f6504(c2_115021, d_115020);
}
// play 178670
Value w21563(const Call& c) { (void)c;   const Value d_115109 = c.fn->held_()[0];  Value c2_115110 = c[0]; 
return f6563(c2_115110, d_115109);
}
// kept15 178894
Value w21594(const Call& c) { Globals& G = *now_; (void)c;     Value store5_115167 = c[0]; Value s2_115168 = c[1]; Value l_115169 = c[2]; 
return ({ const Value t283653 = ({ Value t283652 = ({ const Value t283649 = store5_115167; ({ const Value t283650[] = {TX(4890), Value(object())}; invoke(t283649, NM(197), SITE(190844), t283650, uint32_t(2)); }); }); element(t283652, ({ const Value t283651[] = {s2_115168, l_115169}; call(G.line7_6131, undefined, t283651, uint32_t(2)); })); }); truthy(t283653) ? t283653 : Value(array()); });
}
// function 179663
Value w21702(const Call& c) { (void)c;     Value u_115655 = c[0]; 
return listed({Value(({ double t284760 = ((-0.046) + (num(u_115655) * 0.078)); (t284760 + (0.007 * std::sin((num(u_115655) * 31.0)))); })), Value(({ double t284763 = (0.0025 + ({ double t284762 = ({ double t284761 = (0.011 * (1.0 - (0.55 * num(u_115655)))); (t284761 + (less(u_115655, Value(0.16), 0) ? 0.008 : 0.0)); }); (t284762 * std::sin(((num(u_115655) * 31.0) + 1.2))); })); (t284763 + (0.004 * std::sin((num(u_115655) * 9.0)))); }))});
}
// function 180878
Value w21852(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116291 = c.fn->held_()[0];  Value p2_116292 = c[0]; 
(void)({ const Value t286502 = p2_116292; ({ const Value t286503[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t286502, NM(341), SITE(192949), t286503, uint32_t(4)); }); });
(void)({ const Value t286504 = p2_116292; ({ const Value t286505[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6490)}; invoke(t286504, NM(254), SITE(192950), t286505, uint32_t(2)); }); });
(void)({ const Value t286506 = p2_116292; ({ const Value t286507[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t286508 = p2_116292; ({ const Value t286509[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17736)}), listed({Value(0.5), TX(17737)}), listed({Value(1.0), TX(17738)})}; invoke(t286508, NM(266), SITE(192951), t286509, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t286506, NM(158), SITE(192952), t286507, uint32_t(7)); }); });
(void)({ const Value t286510 = p2_116292; ({ const Value t286511[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17739), G.INK19_6216, Value(0.0), Value(0.0016)}; invoke(t286510, NM(158), SITE(192953), t286511, uint32_t(8)); }); });
(void)({ const Value t286512 = p2_116292; ({ const Value t286513[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w21853, "", 1, {q2_116291}, 2))}; invoke(t286512, NM(317), SITE(192954), t286513, uint32_t(5)); }); });
(void)({ const Value t286514 = p2_116292; ({ const Value t286515[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1817), Value(0.003)}; invoke(t286514, NM(204), SITE(192955), t286515, uint32_t(3)); }); });
(void)({ const Value t286516 = p2_116292; ({ const Value t286517[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(14088), Value(0.003)}; invoke(t286516, NM(204), SITE(192956), t286517, uint32_t(3)); }); });
return undefined;
}
// function 181139
Value w21887(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116409 = c[0]; 
(void)({ const Value t286866 = p3_116409; ({ const Value t286867[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t286866, NM(341), SITE(193216), t286867, uint32_t(4)); }); });
(void)({ const Value t286868 = p3_116409; ({ const Value t286869[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_6241, Value(0.0135)}; invoke(t286868, NM(196), SITE(193217), t286869, uint32_t(7)); }); });
(void)({ const Value t286870 = p3_116409; ({ const Value t286871[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17787), Value(0.009)}; invoke(t286870, NM(196), SITE(193218), t286871, uint32_t(7)); }); });
(void)({ const Value t286872 = p3_116409; ({ const Value t286873[] = {TX(17788), ({ const Value t286874 = p3_116409; ({ const Value t286875[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17662)}), listed({Value(0.4), TX(17789)}), listed({Value(1.0), TX(17790)})}; invoke(t286874, NM(266), SITE(193219), t286875, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t286872, NM(248), SITE(193220), t286873, uint32_t(4)); }); });
(void)({ const Value t286876 = p3_116409; ({ const Value t286877[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17791), G.INK20_6241, Value(0.0014)}; invoke(t286876, NM(247), SITE(193221), t286877, uint32_t(7)); }); });
(void)({ const Value t286878 = p3_116409; ({ const Value t286879[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17666), Value(0.0)}; invoke(t286878, NM(247), SITE(193222), t286879, uint32_t(6)); }); });
return undefined;
}
// live 181897
Value w21996(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116875 = c.fn->held_()[0];  Value p_116879 = c[0]; Value t_116880 = c[1]; 
Value how_116881 = ({ const Value t287934 = ({ Value t287933 = G.PUMP2_6287; element(t287933, get(q2_116875, NM(702), SITE(193726))); }); truthy(t287934) ? t287934 : Value(array()); }); Value like_116882 = made(SHAPE(1169), {({ const Value t287935 = get(q2_116875, NM(1706), SITE(193727)); !t287935.none() ? t287935 : Value(11.0); }), Value(1.0)}); Value L5_116883 = ({ const Value t287936[] = {like_116882}; call(G.long3_6275, undefined, t287936, uint32_t(1)); });
if (equal(element(how_116881, 0.0), TX(17916))) {
{
double X_116886 = (4.75 + (num(L5_116883) / 2.0)); double a2_116887 = (less(element(how_116881, 1.0), Value(0.0), 0) ? 4.35 : (X_116886 + ({ double t287937 = (num(L5_116883) * 0.5); (t287937 * num(element(how_116881, 1.0))); })));
(void)({ const Value t287938[] = {p_116879, get(q2_116875, NM(1023), SITE(193728)), Value((2.0 - (num(({ const Value t287939[] = {get(q2_116875, NM(1023), SITE(193729))}; call(G.long3_6275, undefined, t287939, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6277, undefined, t287938, uint32_t(4)); });
(void)({ const Value t287940 = p_116879; ({ const Value t287941[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5473), Value(0.03)}; invoke(t287940, NM(285), SITE(193730), t287941, uint32_t(3)); }); });
(void)({ const Value t287942[] = {p_116879, Value(2.42), TX(3117), made(SHAPE(3009), {t_116880, Value((-1.0)), TX(107), made(SHAPE(3010), {Value((0.1 * num(({ const Value t287943[] = {Value((num(t_116880) * 0.8))}; call(G.sin9_6268, undefined, t287943, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6273, undefined, t287942, uint32_t(4)); });
if (less(element(how_116881, 1.0), Value(0.0), 3)) {
(void)({ const Value t287944 = p_116879; ({ const Value t287945[] = {Value(0.0), Value(0.16), Value(function(w21997, "", 1, {Value(a2_116887), how_116881, t_116880}, 2))}; invoke(t287944, NM(419), SITE(193731), t287945, uint32_t(3)); }); });
}
(void)({ const Value t287946[] = {p_116879, like_116882, Value(X_116886), Value(1.0)}; call(G.auto_6277, undefined, t287946, uint32_t(4)); });
if (less(element(how_116881, 1.0), Value(0.0), 0)) {
(void)({ const Value t287947[] = {p_116879, Value(a2_116887), element(how_116881, 2.0), made(SHAPE(3006), {t_116880, element(how_116881, 3.0), (less(t_116880, Value(3.0), 0) ? TX(70) : ({ const Value t287948 = element(how_116881, 4.0); truthy(t287948) ? t287948 : TX(67); }))})}; call(G.man2_6273, undefined, t287947, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_116884 = equal(get(q2_116875, NM(702), SITE(193732)), TX(1517)); double u_116885 = (slow5_116884 ? (num(t_116880) / 7.4) : ((num(t_116880) - 1.4) / 4.0));
if (((!truthy(element(how_116881, 0.0)) && (u_116885 > 0.0)) && (u_116885 < 1.0))) {
{
Value x_116889 = (slow5_116884 ? ({ const Value t287949[] = {Value(3.0), Value(9.0), Value(u_116885)}; call(G.mix38_6265, undefined, t287949, uint32_t(3)); }) : ({ const Value t287950[] = {Value(5.0), Value(14.0), Value((u_116885 * u_116885))}; call(G.mix38_6265, undefined, t287950, uint32_t(3)); }));
(void)({ const Value t287951 = p_116879; ({ const Value t287952[] = {get(like_116882, NM(141), SITE(193733)), x_116889, Value(0.22), Value(0.94), made(SHAPE(1760), {Value(1.0), Value(1.0), Value((num(x_116889) * 3.0))})}; invoke(t287951, NM(1099), SITE(193734), t287952, uint32_t(5)); }); });
if ((equal(get(q2_116875, NM(702), SITE(193735)), TX(17917)) && (u_116885 > 0.4))) {
(void)({ const Value t287953[] = {p_116879, t_116880, Value((num(x_116889) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_6280, undefined, t287953, uint32_t(11)); });
}
}
}
if (truthy(get(q2_116875, NM(3387), SITE(193736)))) {
(void)({ const Value t287954[] = {p_116879, Value(9.3), t_116880, Value((u_116885 > 1.0))}; call(G.boy_6288, undefined, t287954, uint32_t(4)); });
}
if (equal(element(how_116881, 0.0), TX(991))) {
(void)({ const Value t287955 = p_116879; ({ const Value t287956[] = {Value(0.0), Value(0.1), Value(function(w21998, "", 1, {t_116880}, 2))}; invoke(t287955, NM(419), SITE(193737), t287956, uint32_t(3)); }); });
}
if (equal(element(how_116881, 0.0), TX(17918))) {
(void)({ const Value t287957[] = {p_116879, t_116880, element(how_116881, 1.0), (less(element(how_116881, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t287958[] = {get(q2_116875, NM(1023), SITE(193738))}; call(G.long3_6275, undefined, t287958, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t287959[] = {get(q2_116875, NM(1023), SITE(193739))}; call(G.long3_6275, undefined, t287959, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_116880, Value(3.6), 0) ? TX(4634) : TX(67)), Value((less(element(how_116881, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_6274, undefined, t287957, uint32_t(5)); });
}
(void)({ const Value t287960[] = {p_116879, get(q2_116875, NM(1023), SITE(193740)), Value(((3.9 + (num(({ const Value t287961[] = {get(q2_116875, NM(1023), SITE(193741))}; call(G.long3_6275, undefined, t287961, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_6277, undefined, t287960, uint32_t(4)); });
(void)({ const Value t287962 = p_116879; ({ const Value t287963[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5473), Value(0.03)}; invoke(t287962, NM(285), SITE(193742), t287963, uint32_t(3)); }); });
(void)({ const Value t287964[] = {p_116879, Value(3.45), TX(3117), made(SHAPE(3011), {t_116880, TX(107), made(SHAPE(3010), {Value((0.14 * num(({ const Value t287965[] = {Value((num(t_116880) * 0.8))}; call(G.sin9_6268, undefined, t287965, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6273, undefined, t287964, uint32_t(4)); });
return undefined;
}
// function 182005
Value w22015(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116936 = c[0]; 
(void)({ const Value t288036 = p2_116936; ({ const Value t288037[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17903), G.INK21_6263, Value(0.003)}; invoke(t288036, NM(247), SITE(193766), t288037, uint32_t(7)); }); });
(void)({ const Value t288038 = p2_116936; ({ const Value t288039[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17921), Value(0.0)}; invoke(t288038, NM(247), SITE(193767), t288039, uint32_t(6)); }); });
for (Walk t288040(listed({listed({Value((-0.03)), Value(0.01), TX(4552)}), listed({Value(0.02), Value((-0.012)), TX(17922)}), listed({Value(0.035), Value(0.02), TX(17923)})})); t288040.next();) { const Value t288041 = listOf(t288040.now()); Value a2_116937 = element(t288041, 0.0); Value b_116938 = element(t288041, 1.0); Value c2_116939 = element(t288041, 2.0);
(void)({ const Value t288042 = p2_116936; ({ const Value t288043[] = {a2_116937, b_116938, Value(0.017), c2_116939, G.INK21_6263, Value(0.002)}; invoke(t288042, NM(143), SITE(193768), t288043, uint32_t(6)); }); });
}
return undefined;
}
// pcar 182033
Value w22019(const Call& c) { (void)c;     Value q2_116946 = c[0]; 
return made(SHAPE(3007), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4691), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(826), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(826), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(826), Value((-6.0)), Value(0.4)})}), Value(function(w22020, "back", 3, {}, 2)), Value(function(w22021, "live", 2, {q2_116946}, 0))});
}
// oil 182167
Value w22039(const Call& c) { (void)c;     Value q2_117001 = c[0]; 
return made(SHAPE(2998), {Value(10.2), Value(8.6), listed({TX(3298), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4647), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1342), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4789), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4669), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w22040, "live", 2, {q2_117001}, 2))});
}
// torch 182222
Value w22049(const Call& c) { Globals& G = *now_; (void)c;     Value t_117020 = c[0]; 
Value w_117021 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_117022 = 0.0;
while ((({ double t288287 = i_117022; (t288287 < (num(lengthOf(w_117021, SITE(193880))) - 2.0)); }) && less(element(element(w_117021, (i_117022 + 1.0)), 0.0), t_117020, 2))) {
(i_117022 = (i_117022 + 1.0));
}
Value u_117023 = ({ const Value t288288[] = {t_117020, element(element(w_117021, i_117022), 0.0), element(element(w_117021, (i_117022 + 1.0)), 0.0)}; call(G.st5_6220, undefined, t288288, uint32_t(3)); }); Value x_117024 = ({ const Value t288289[] = {element(element(w_117021, i_117022), 1.0), element(element(w_117021, (i_117022 + 1.0)), 1.0), u_117023}; call(G.mix38_6265, undefined, t288289, uint32_t(3)); }); Value y_117025 = ({ const Value t288290[] = {element(element(w_117021, i_117022), 2.0), element(element(w_117021, (i_117022 + 1.0)), 2.0), u_117023}; call(G.mix38_6265, undefined, t288290, uint32_t(3)); }); double k_117026 = (less(t_117020, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t288291[] = {t_117020, Value(7.4), Value(8.3)}; call(G.st5_6220, undefined, t288291, uint32_t(3)); })))) : 1.0);
return listed({listed({x_117024, y_117025, Value((0.95 * k_117026)), Value((0.62 * k_117026)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_117024, y_117025, Value((0.5 * k_117026)), Value((0.34 * k_117026)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 182329
Value w22069(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117073 = c[0]; 
(void)({ const Value t288454 = p2_117073; ({ const Value t288455[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t288454, NM(341), SITE(193933), t288455, uint32_t(3)); }); });
(void)({ const Value t288456 = p2_117073; ({ const Value t288457[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1772)}; invoke(t288456, NM(254), SITE(193934), t288457, uint32_t(2)); }); });
(void)({ const Value t288458 = p2_117073; ({ const Value t288459[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4318), G.INK21_6263, Value(0.02)}; invoke(t288458, NM(158), SITE(193935), t288459, uint32_t(7)); }); });
(void)({ const Value t288460 = p2_117073; ({ const Value t288461[] = {Value(0.12), Value(0.1), Value(0.05), TX(4126)}; invoke(t288460, NM(143), SITE(193936), t288461, uint32_t(4)); }); });
(void)({ const Value t288462 = p2_117073; ({ const Value t288463[] = {Value(0.26), Value(0.08), Value(0.03), TX(1747)}; invoke(t288462, NM(143), SITE(193937), t288463, uint32_t(4)); }); });
(void)({ const Value t288464 = p2_117073; ({ const Value t288465[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1771), Value(0.025)}; invoke(t288464, NM(204), SITE(193938), t288465, uint32_t(3)); }); });
(void)({ const Value t288466 = p2_117073; ({ const Value t288467[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(4126)}; invoke(t288466, NM(158), SITE(193939), t288467, uint32_t(5)); }); });
return undefined;
}
// live 182437
Value w22085(const Call& c) { Globals& G = *now_; (void)c;     Value p_117110 = c[0]; Value t_117111 = c[1]; 
Value C7_117112 = listed({TX(17093), TX(4347), TX(17996), TX(17995), TX(1848), TX(17830), TX(17997), TX(17998)}); Value H6_117113 = listed({TX(17999), TX(6457), TX(4589), TX(4741), TX(18000), TX(17904)}); Value K2_117114 = listed({TX(4742), TX(18001), TX(4108), TX(18002), TX(18003)}); Value A3_117115 = listed({TX(1317), TX(1308), TX(828), TX(2335), TX(69), TX(1140), TX(1332), TX(67), TX(1346), TX(2335), TX(69), TX(1083)});
{ double r_117116 = 1.0;
for (; (r_117116 >= 0.0); (r_117116 = (r_117116 - 1.0))) {
{ double i_117117 = 0.0;
for (; (i_117117 < 12.0); (i_117117 = (i_117117 + 1.0))) {
{
double n3_117118 = ({ double t288607 = (r_117116 * 12.0); (t288607 + i_117117); }); double a2_117119 = ({ double t288610 = ({ double t288608 = (2.35 + (i_117117 * 0.57)); (t288608 + (truthy(r_117116) ? 0.28 : 0.0)); }); (t288610 + (0.1 * (num(({ const Value t288609[] = {Value(n3_117118), Value(1.0)}; call(G.hash_264, undefined, t288609, uint32_t(2)); })) - 0.5))); }); double z_117120 = std::floor(({ Value t288613 = add(t_117111, Value((9.0 * num(({ const Value t288611[] = {Value(n3_117118), Value(2.0)}; call(G.hash_264, undefined, t288611, uint32_t(2)); }))))); (num(t288613) / (1.6 + (1.5 * num(({ const Value t288612[] = {Value(n3_117118), Value(3.0)}; call(G.hash_264, undefined, t288612, uint32_t(2)); }))))); })); Value act5_117121 = element(A3_117115, double(i32(({ Value t288615 = ({ const Value t288614[] = {Value(n3_117118), Value(z_117120), Value(4.0)}; call(G.hash_264, undefined, t288614, uint32_t(3)); }); (num(t288615) * num(lengthOf(A3_117115, SITE(193988)))); })) | i32(0.0))); Value g_117122 = add(t_117111, Value((7.0 * num(({ const Value t288616[] = {Value(n3_117118), Value(5.0)}; call(G.hash_264, undefined, t288616, uint32_t(2)); }))))); bool girl_117123 = less(({ const Value t288617[] = {Value(n3_117118), Value(6.0)}; call(G.hash_264, undefined, t288617, uint32_t(2)); }), Value(0.5), 0);
Value o_117124 = (equal(act5_117121, TX(2335)) ? made(SHAPE(1009), {made(SHAPE(682), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t288618[] = {Value((num(g_117122) * 4.0))}; call(G.sin9_6268, undefined, t288618, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t288619[] = {Value((num(g_117122) * 4.0))}; call(G.sin9_6268, undefined, t288619, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(623), {act5_117121}));
(void)({ const Value t288620[] = {p_117110, Value(a2_117119), TX(1303), ({ Obj* t288621 = object(11); t288621->put(NM(153), g_117122); t288621->put(NM(164), Value((0.6 + (0.1 * num(({ const Value t288622[] = {Value(n3_117118), Value(7.0)}; call(G.hash_264, undefined, t288622, uint32_t(2)); })))))); t288621->put(NM(145), Value((less(({ const Value t288623[] = {Value(n3_117118), Value(z_117120), Value(8.0)}; call(G.hash_264, undefined, t288623, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t288621->put(NM(92), element(C7_117112, double(i32((num(({ const Value t288624[] = {Value(n3_117118), Value(9.0)}; call(G.hash_264, undefined, t288624, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t288621->put(NM(98), (less(({ const Value t288625[] = {Value(n3_117118), Value(10.0)}; call(G.hash_264, undefined, t288625, uint32_t(2)); }), Value(0.5), 0) ? TX(18004) : TX(17890))); t288621->put(NM(162), element(H6_117113, double(i32((num(({ const Value t288626[] = {Value(n3_117118), Value(11.0)}; call(G.hash_264, undefined, t288626, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t288621->put(NM(90), element(K2_117114, double(i32((num(({ const Value t288627[] = {Value(n3_117118), Value(12.0)}; call(G.hash_264, undefined, t288627, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t288621->put(NM(703), Value(((girl_117123 && less(({ const Value t288628[] = {Value(n3_117118), Value(13.0)}; call(G.hash_264, undefined, t288628, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t288621->put(NM(173), Value((girl_117123 ? 1.0 : 0.0))); copyInto(t288621, o_117124); t288621->put(NM(341), Value(0.0)); Value{t288621}; }), Value((truthy(r_117116) ? 0.17 : 0.0))}; call(G.man2_6273, undefined, t288620, uint32_t(5)); });
(void)({ const Value t288629 = p_117110; ({ const Value t288630[] = {Value(a2_117119), Value(0.2), Value(0.3), Value(0.03)}; invoke(t288629, NM(341), SITE(193989), t288630, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t288631[] = {p_117110, Value(1.72), TX(18005), ({ Obj* t288632 = object(4); t288632->put(NM(153), t_117111); t288632->put(NM(145), Value(((less(t_117111, Value(3.0), 1) && less(t_117111, Value(5.4), 0)) ? 1.0 : (-1.0)))); t288632->put(NM(144), TX(1300)); copyInto(t288632, (less(t_117111, Value(5.4), 1) ? made(SHAPE(1009), {made(SHAPE(1593), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t288632}; })}; call(G.man2_6273, undefined, t288631, uint32_t(4)); });
return undefined;
}
// function 182490
Value w22094(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117142 = c.fn->held_()[0];  Value p2_117143 = c[0]; 
return ({ const Value t288690[] = {p2_117143, made(SHAPE(1003), {c2_117142})}; call(G.mug_1923, undefined, t288690, uint32_t(2)); });
}
// function 182604
Value w22111(const Call& c) { (void)c;     Value p3_117193 = c[0]; 
return f6168(p3_117193, undefined);
}
// moth 183078
Value w22158(const Call& c) { Globals& G = *now_; (void)c;     Value p_117322 = c[0]; Value t_117323 = c[1]; Value a2_117324 = c[2]; Value b_117325 = c[3]; Value t289145 = c[4]; if (t289145.undef()) t289145 = Value(0.16); Value r_117326 = t289145; Value t289146 = c[5]; if (t289146.undef()) t289146 = Value(1.0); Value k_117327 = t289146; 
double q2_117328 = (num(t_117323) * 2.1); Value x_117329 = add(a2_117324, Value((num(r_117326) * num(({ Value t289149 = ({ const Value t289147[] = {Value(q2_117328)}; call(G.sin10_6303, undefined, t289147, uint32_t(1)); }); add(t289149, Value((0.35 * num(({ const Value t289148[] = {Value(((q2_117328 * 2.7) + 1.0))}; call(G.sin10_6303, undefined, t289148, uint32_t(1)); }))))); }))))); Value y_117330 = add(b_117325, Value(({ double t289153 = (num(r_117326) * 0.7); (t289153 * num(({ Value t289152 = ({ const Value t289150[] = {Value((q2_117328 * 1.3))}; call(G.cos9_6304, undefined, t289150, uint32_t(1)); }); add(t289152, Value((0.3 * num(({ const Value t289151[] = {Value((q2_117328 * 3.1))}; call(G.sin10_6303, undefined, t289151, uint32_t(1)); }))))); }))); }))); double f3_117331 = (0.35 + (0.65 * num(({ const Value t289154[] = {({ const Value t289155[] = {Value((num(t_117323) * 31.0))}; call(G.sin10_6303, undefined, t289155, uint32_t(1)); })}; call(G.abs12_6305, undefined, t289154, uint32_t(1)); }))));
(void)({ const Value t289156 = p_117322; ({ const Value t289157[] = {x_117329, y_117330, Value(function(w22159, "", 1, {Value(f3_117331)}, 2)), Value((0.4 * num(({ const Value t289158[] = {Value((q2_117328 * 1.7))}; call(G.sin10_6303, undefined, t289158, uint32_t(1)); })))), k_117327}; invoke(t289156, NM(419), SITE(194295), t289157, uint32_t(5)); }); });
return undefined;
}
// back 183844
Value w22295(const Call& c) { Globals& G = *now_; (void)c;     Value p_117741 = c[0]; Value w_117742 = c[1]; Value h4_117743 = c[2]; 
(void)({ const Value t290280 = p_117741; ({ const Value t290281[] = {Value((-0.1)), Value(0.0), add(w_117742, Value(0.2)), add(h4_117743, Value(0.2)), TX(18288), Value(0.0)}; invoke(t290280, NM(158), SITE(194805), t290281, uint32_t(6)); }); });
(void)({ const Value t290282 = p_117741; ({ const Value t290283[] = {Value((-0.1)), Value(2.62), add(w_117742, Value(0.2)), Value(4.0), TX(18289), Value(0.0)}; invoke(t290282, NM(158), SITE(194806), t290283, uint32_t(6)); }); });
(void)({ const Value t290284 = p_117741; ({ const Value t290285[] = {Value((-0.1)), Value(2.6), add(w_117742, Value(0.2)), Value(0.14), TX(18290)}; invoke(t290284, NM(158), SITE(194807), t290285, uint32_t(5)); }); });
(void)({ const Value t290286 = p_117741; ({ const Value t290287[] = {Value((-0.1)), Value(0.0), add(w_117742, Value(0.2)), Value(0.9), TX(18291), Value(0.0)}; invoke(t290286, NM(158), SITE(194808), t290287, uint32_t(6)); }); });
(void)({ const Value t290288 = p_117741; ({ const Value t290289[] = {Value((-0.1)), Value(0.84), add(w_117742, Value(0.2)), Value(0.1), TX(4506), Value(0.0)}; invoke(t290288, NM(158), SITE(194809), t290289, uint32_t(6)); }); });
(void)({ const Value t290290 = p_117741; ({ const Value t290291[] = {TX(18292), Value(2.8), Value(1.32), Value(0.8), TX(4506)}; invoke(t290290, NM(153), SITE(194810), t290291, uint32_t(5)); }); });
for (Walk t290292(listed({Value(0.4), Value(5.55)})); t290292.next();) { Value a2_117744 = t290292.now();
(void)({ const Value t290293 = p_117741; ({ const Value t290294[] = {Value((less(a2_117744, Value(1.0), 0) ? 10.0 : 9.0)), a2_117744, Value(0.1), Value(0.86), made(SHAPE(954), {Value((less(a2_117744, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t290293, NM(1099), SITE(194811), t290294, uint32_t(5)); }); });
}
(void)({ const Value t290295 = p_117741; ({ const Value t290296[] = {Value((-0.1)), Value((-2.0)), add(w_117742, Value(0.2)), Value(2.08), ({ const Value t290297 = p_117741; ({ const Value t290298[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18293)}), listed({Value(1.0), TX(18294)})}; invoke(t290297, NM(266), SITE(194812), t290298, uint32_t(6)); }); }), Value(0.0)}; invoke(t290295, NM(158), SITE(194813), t290296, uint32_t(6)); }); });
{ double a2_117745 = 0.1;
for (; less(Value(a2_117745), w_117742, 0); (void)(a2_117745 = (a2_117745 + 2.4))) {
(void)({ const Value t290300 = p_117741; ({ const Value t290301[] = {listed({listed({Value(a2_117745), Value(0.08)}), listed({Value((a2_117745 - 0.3)), Value((-0.12))})}), TX(18295), Value(0.04)}; invoke(t290300, NM(204), SITE(194814), t290301, uint32_t(3)); }); });
} }
for (Walk t290302(listed({Value(2.15), Value(5.0)})); t290302.next();) { Value a2_117746 = t290302.now();
{
(void)({ const Value t290303 = p_117741; ({ const Value t290304[] = {a2_117746, Value(0.0), Value(0.5), Value(2.7), ({ const Value t290305 = p_117741; ({ const Value t290306[] = {a2_117746, Value(0.0), add(a2_117746, Value(0.5)), Value(0.0), listed({Value(0.0), TX(18296)}), listed({Value(0.5), TX(18297)}), listed({Value(1.0), TX(18298)})}; invoke(t290305, NM(266), SITE(194815), t290306, uint32_t(7)); }); }), G.INK22_6318}; invoke(t290303, NM(158), SITE(194816), t290304, uint32_t(6)); }); });
{ double i_117747 = 0.0;
for (; (i_117747 < 4.0); (i_117747 = (i_117747 + 1.0))) {
(void)({ const Value t290308 = p_117741; ({ const Value t290309[] = {listed({listed({a2_117746, Value((0.1 + (i_117747 * 0.3)))}), listed({add(a2_117746, Value(0.5)), Value((0.25 + (i_117747 * 0.3)))}), listed({add(a2_117746, Value(0.5)), Value((0.4 + (i_117747 * 0.3)))}), listed({a2_117746, Value((0.25 + (i_117747 * 0.3)))})}), (truthy(Jmod(i_117747, 2.0)) ? TX(4750) : TX(4506)), Value(0.0)}; invoke(t290308, NM(254), SITE(194817), t290309, uint32_t(3)); }); });
} }
}
}
for (Walk t290310(listed({Value(0.8), Value(3.6), Value(6.4)})); t290310.next();) { Value a2_117748 = t290310.now();
{
(void)({ const Value t290311 = p_117741; ({ const Value t290312[] = {a2_117748, Value(2.5), Value(1.2), Value(0.1), TX(18299)}; invoke(t290311, NM(158), SITE(194818), t290312, uint32_t(5)); }); });
(void)({ const Value t290313 = p_117741; ({ const Value t290314[] = {add(a2_117748, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(18300), Value(0.0)}; invoke(t290313, NM(158), SITE(194819), t290314, uint32_t(6)); }); });
}
}
(void)({ const Value t290315 = p_117741; ({ const Value t290316[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(18116), Value(0.0)}; invoke(t290315, NM(254), SITE(194820), t290316, uint32_t(3)); }); });
return undefined;
}
// ruled 184401
Value w22378(const Call& c) { Globals& G = *now_; (void)c;     Value p_117957 = c[0]; Value w_117958 = c[1]; Value h4_117959 = c[2]; Value n3_117960 = c[3]; Value t290944 = c[4]; if (t290944.undef()) t290944 = TX(18189); Value c2_117961 = t290944; 
(void)({ const Value t290945 = p_117957; ({ const Value t290946[] = {Value(0.0), Value(0.0), w_117958, h4_117959, TX(18188), G.INK22_6318, Value(0.002), Value(0.0016)}; invoke(t290945, NM(158), SITE(195098), t290946, uint32_t(8)); }); });
{ double i_117962 = 1.0;
for (; less(Value(i_117962), n3_117960, 0); (i_117962 = (i_117962 + 1.0))) {
(void)({ const Value t290948 = p_117957; ({ const Value t290949[] = {listed({listed({Value(0.008), Value(((i_117962 * num(h4_117959)) / num(n3_117960)))}), listed({Value((num(w_117958) - 0.008)), Value(((i_117962 * num(h4_117959)) / num(n3_117960)))})}), c2_117961, Value(0.0008)}; invoke(t290948, NM(204), SITE(195099), t290949, uint32_t(3)); }); });
} }
return undefined;
}
// photo 184653
Value w22437(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118153 = c[0]; 
return ({ const Value t291403[] = {Value(0.62), Value(0.0), Value(function(w22438, "", 3, {}, 2)), made(SHAPE(3104), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w22440, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291403, uint32_t(4)); });
}
// function 185199
Value w22557(const Call& c) { Globals& G = *now_; (void)c;     Value p_118524 = c[0]; Value w_118525 = c[1]; Value h4_118526 = c[2]; 
(void)({ const Value t292256[] = {p_118524, w_118525, h4_118526, made(SHAPE(3125), {Value(0.4), Value(0.16), listed({TX(18244), TX(18245)})})}; call(G.FAR13_6370, undefined, t292256, uint32_t(4)); });
return undefined;
}
// function 185580
Value w22609(const Call& c) { (void)c;   const Value k_118670 = c.fn->held_()[0];  Value c3_118672 = c[0]; 
return Value(equal(get(c3_118672, NM(164), SITE(196281)), k_118670));
}
// function 185716
Value w22640(const Call& c) { (void)c;   const Value z_118735 = c.fn->held_()[0]; const Value i_118752 = c.fn->held_()[1];  Value j_118753 = c[0]; 
return glue({TX(2959), ({ const Value t293028 = ({ Value t293027 = element(z_118735, 0.0); add(t293027, Value((num(i_118752) * 3.4))); }); ({ const Value t293029[] = {Value(1.0)}; invoke(t293028, NM(195), SITE(196481), t293029, uint32_t(1)); }); }), TX(2949), ({ const Value t293031 = Value(({ double t293030 = (num(element(z_118735, 1.0)) - 14.0); (t293030 + (num(j_118753) * 3.8)); })); ({ const Value t293032[] = {Value(1.0)}; invoke(t293031, NM(195), SITE(196482), t293032, uint32_t(1)); }); }), TX(18654), (truthy(Jmod(num(add(i_118752, j_118753)), 2.0)) ? TX(463) : TX(2861)), TX(2961)});
}
// function 186119
Value w22720(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119074 = c.fn->held_()[0]; const Value k_119075 = c.fn->held_()[1]; const Value t_119068 = c.fn->held_()[2];  Value p2_119076 = c[0]; 
(void)({ const Value t293735[] = {p2_119076, c2_119074, Value(0.0), Value(1.0), made(SHAPE(3064), {Value(true)}), Value((0.0001 + f22718(k_119075, t_119068)))}; call(G.auto_6277, undefined, t293735, uint32_t(6)); });
(void)({ const Value t293736[] = {p2_119076, add(t_119068, k_119075), Value((((-num(({ const Value t293737[] = {c2_119074}; call(G.long3_6275, undefined, t293737, uint32_t(1)); }))) / 2.0) - 0.05)), Value(0.25), Value(2.0)}; call(G.steam3_6281, undefined, t293736, uint32_t(5)); });
return undefined;
}
// hint 187005
Value w22883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_119421 = ({ Arr* t294993 = array(2); t294993->push(get(self, NM(78), SITE(198055))); spread(t294993, get(self, NM(54), SITE(198056))); const Value t294993r = call(G.hint_7960, undefined, t294993->a, uint32_t(t294993->n)); keep(t294993); t294993r; });
return (truthy(t_119421) ? glue({TX(18922), ({ const Value t294994[] = {t_119421}; call(G.h3_6465, undefined, t294994, uint32_t(1)); }), TX(2776)}) : TX(2));
}
// function 187171
Value w22956(const Call& c) { (void)c;     Value q2_119599 = c[0]; 
return element(q2_119599, 0.0);
}
// chips 187178
Value w22961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_119607 = c[0]; 
return glue({TX(19080), ({ const Value t295588 = ({ const Value t295586 = l_119607; ({ const Value t295587[] = {Value(function(w22962, "", 1, {}, 2))}; invoke(t295586, NM(16), SITE(198646), t295587, uint32_t(1)); }); }); ({ const Value t295589[] = {TX(2)}; invoke(t295588, NM(17), SITE(198647), t295589, uint32_t(1)); }); }), TX(2821)});
}
// isHand 188677
Value w23155(const Call& c) { Globals& G = *now_; (void)c;     Value t_119896 = c[0]; 
return ({ const bool t296912 = (less(get(t_119896, NM(1959), SITE(199915)), Value(4.0), 1) || (equal(get(G.S36_6506, NM(1183), SITE(199916)), TX(3025)) && (({ Value t296911 = ({ const Value t296910 = global(NM(585), SITE(199917)); invoke(t296910, NM(586), SITE(199918), nullptr, uint32_t(0)); }); (num(t296911) - num(G.handAt_6600)); }) < 2500.0))); t296912 ? Value(t296912) : ((equal(get(G.S36_6506, NM(1183), SITE(199919)), TX(3025)) && equal(get(t_119896, NM(38), SITE(199920)), Value(0.0))) ? Value((!truthy(G.handOn_6599) || G.pulled_6604)) : G.handOn_6599); });
}
// function 189129
Value w23230(const Call& c) { Globals& G = *now_; (void)c;     Value side8_119948 = c[0]; 
return (truthy(G.hello_6708) ? ({ const Value t297210 = G.hello_6708; ({ const Value t297211[] = {side8_119948}; invoke(t297210, NM(2566), SITE(200227), t297211, uint32_t(1)); }); }) : ({ const Value t297212 = G.tour_6800; ({ const Value t297213[] = {side8_119948}; invoke(t297212, NM(2566), SITE(200228), t297213, uint32_t(1)); }); }));
}
// flatWay 189156
Value w23236(const Call& c) { (void)c;      
return Value(less(global(NM(10), SITE(200255)), Value(520.0), 2));
}
// function 189182
Value w23253(const Call& c) { (void)c;     Value q2_119993 = c[0]; Value i_119994 = c[1]; 
return listed({i_119994, get(q2_119993, NM(49), SITE(200272))});
}
// function 189183
Value w23256(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_119996 = c.fn->held_()[0];  Value n3_119998 = c[0]; 
return ({ const Value t297312[] = {n3_119998, on13_119996}; call(G.isOn_6727, undefined, t297312, uint32_t(2)); });
}
// put6 189378
Value w23351(const Call& c) { Globals& G = *now_; (void)c;     Value o_120152 = c[0]; 
for (Walk t297909(({ const Value t297911 = global(NM(51), SITE(200798)); ({ const Value t297912[] = {o_120152}; invoke(t297911, NM(52), SITE(200799), t297912, uint32_t(1)); }); })); t297909.next();) { const Value t297910 = listOf(t297909.now()); Value k_120153 = element(t297910, 0.0); Value v_120154 = element(t297910, 1.0);
{
(void)({ const Value t297913 = v_120154; put(G.S36_6506, k_120153, t297913); t297913; });
(void)({ const Value t297914 = G.store4_4979; ({ const Value t297915[] = {k_120153, v_120154}; invoke(t297914, NM(200), SITE(200800), t297915, uint32_t(2)); }); });
}
}
return undefined;
}
// function 189821
Value w23415(const Call& c) { Globals& G = *now_; (void)c;      
Value b_120216 = ({ const Value t298405 = G.shEl_6713; ({ const Value t298406[] = {TX(19711)}; invoke(t298405, NM(2542), SITE(201204), t298406, uint32_t(1)); }); });
if (truthy(({ const Value t298408 = b_120216; !truthy(t298408) ? t298408 : ({ Value t298407 = G.isStd_6786; element(t298407, G.sheet9_6711); }); }))) {
(void)({ const Value t298411 = ({ const Value t298409 = G.isStd_6786; const Value t298410 = element(t298409, G.sheet9_6711); call(t298410, t298409, nullptr, uint32_t(0)); }); set(b_120216, NM(2571), t298411, SITE(201205)); t298411; });
}
return undefined;
}
// function 190066
Value w23470(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_120254 = c.fn->held_()[0];  Value c2_120256 = c[0]; 
return Value(({ Value t298527 = get(c2_120256, NM(50), SITE(201324)); equal(t298527, element(get(G.pick6_6810, NM(1805), SITE(201325)), n3_120254)); }));
}
// point 190301
Value w23502(const Call& c) { Globals& G = *now_; (void)c;     Value e_120293 = c[0]; 
(void)({ Value t298699; t298699 = ({ const Value t298701 = ({ const Value t298700 = G.focusOn_6836; if (t298700.none()) goto L298698; get(t298700, NM(18), SITE(201473)); }); ({ const Value t298702[] = {TX(102)}; invoke(t298701, NM(2549), SITE(201474), t298702, uint32_t(1)); }); }); L298698: t298699; });
(void)(G.focusOn_6836 = e_120293);
if (truthy(e_120293)) {
{
(void)({ const Value t298703 = get(e_120293, NM(18), SITE(201475)); ({ const Value t298704[] = {TX(102)}; invoke(t298703, NM(241), SITE(201476), t298704, uint32_t(1)); }); });
(void)({ const Value t298705 = e_120293; ({ const Value t298706[] = {made(SHAPE(2964), {Value(true)})}; invoke(t298705, NM(3662), SITE(201477), t298706, uint32_t(1)); }); });
(void)({ const Value t298707 = e_120293; ({ const Value t298708[] = {made(SHAPE(2467), {TX(14195), TX(14195)})}; invoke(t298707, NM(3806), SITE(201478), t298708, uint32_t(1)); }); });
}
}
return undefined;
}
// idleRev 190652
Value w23573(const Call& c) { Globals& G = *now_; (void)c;     Value t_120357 = c[0]; 
Value now4_120358 = ({ const Value t298950 = global(NM(585), SITE(201658)); invoke(t298950, NM(586), SITE(201659), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_6506, NM(1183), SITE(201660)), TX(3025)) && !G.shut2_6521) && less(get(t_120357, NM(2498), SITE(201661)), Value(0.0), 1)) && equal(get(t_120357, NM(38), SITE(201662)), Value(0.0))) && !truthy(get(t_120357, NM(2569), SITE(201663)))) && less(get(G.S36_6506, NM(1994), SITE(201664)), Value(0.15), 1)) && (std::fabs(num(get(t_120357, NM(1959), SITE(201665)))) < 2.0)) && !truthy(get(get(G.S36_6506, NM(1099), SITE(201666)), NM(719), SITE(201667))))) {
(void)(G.revAt_6863 = now4_120358);
}
return Value(((num(now4_120358) - num(G.revAt_6863)) > 1000.0));
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w21, "roadshape.js:68 function"},
{(const void*)f30, "tunnelwall.js:21 put7"},
{(const void*)f58, "townfolk.js:68 arm3"},
{(const void*)f108, "mould.js:22 over24"},
{(const void*)f247, "germanystation.js:117 lit8"},
{(const void*)f260, "alpsview.js:27 done2"},
{(const void*)f332, "road.js:10 safe"},
{(const void*)f438, "road.js:49 could"},
{(const void*)w469, "road.js:201 function"},
{(const void*)w524, "loads.js:63 function"},
{(const void*)w532, "carlines.js:81 function"},
{(const void*)w621, "carart.js:1196 function"},
{(const void*)w667, "carart.js:1300 function"},
{(const void*)w676, "carart.js:1350 function"},
{(const void*)f690, "carart.js:1365 coatOf3"},
{(const void*)f697, "carart.js:1386 hollow"},
{(const void*)w718, "carart.js:1435 function"},
{(const void*)f723, "carart.js:1442 dots3"},
{(const void*)f740, "roadfine.js:20 disc"},
{(const void*)w778, "roaddrivers.js:69 function"},
{(const void*)w822, "figure.js:156 function"},
{(const void*)w929, "figure.js:215 gongs"},
{(const void*)w975, "fauna.js:196 function"},
{(const void*)w1099, "stationkinds.js:144 function"},
{(const void*)f1168, "restplace.js:41 warm16"}, {(const void*)w1168, "restplace.js:41 warm16"},
{(const void*)w1258, "stationlocal.js:81 function"},
{(const void*)w1363, "stationlocal.js:142 n"},
{(const void*)g1379, "stationlocal.js:154 moonhop"}, {(const void*)w1379, "stationlocal.js:154 moonhop"},
{(const void*)g1404, "stationwild.js:10 panic"}, {(const void*)w1404, "stationwild.js:10 panic"},
{(const void*)g1484, "stationwild.js:47 function"}, {(const void*)w1484, "stationwild.js:47 function"},
{(const void*)w1502, "stationwild.js:55 function"},
{(const void*)g1663, "stationmoonrest.js:37 function"}, {(const void*)w1663, "stationmoonrest.js:37 function"},
{(const void*)w1768, "stationmoon.js:35 function"},
{(const void*)w1819, "africabeasts.js:102 function"},
{(const void*)w2012, "roadpaint.js:38 function"},
{(const void*)w2014, "roadpaint.js:38 function"},
{(const void*)f2084, "roadpaint.js:90 go4"},
{(const void*)w2107, "light.js:111 function"},
{(const void*)f2219, "gate.js:29 p"},
{(const void*)f2286, "roadview.js:384 side8"},
{(const void*)f2405, "roadview.js:572 field5"}, {(const void*)w2405, "roadview.js:572 field5"},
{(const void*)f2416, "roadview.js:596 herd"}, {(const void*)w2416, "roadview.js:596 herd"},
{(const void*)w2433, "roadview.js:662 function"},
{(const void*)f2440, "roadview.js:670 tall2"},
{(const void*)f2459, "roadview.js:693 lift6"},
{(const void*)f2473, "roadview.js:721 board10"}, {(const void*)w2473, "roadview.js:721 board10"},
{(const void*)w2554, "roadview.js:215 function"},
{(const void*)f2688, "alpsland.js:50 sun"},
{(const void*)f2726, "nevadaview.js:103 low_"},
{(const void*)f2815, "nevadaland.js:126 great"},
{(const void*)w2906, "nevadacity.js:161 function"},
{(const void*)f2992, "stalls.js:45 hung2"},
{(const void*)w3052, "asiaview.js:148 function"},
{(const void*)f3218, "floridaview.js:98 domes"},
{(const void*)f3239, "floridaview.js:316 deco"},
{(const void*)f3270, "floridaplaces.js:70 state4"},
{(const void*)f3280, "floridaplaces.js:92 garage3"},
{(const void*)f3473, "mooncity.js:164 gems"},
{(const void*)w3482, "mooncity.js:178 function"},
{(const void*)f3483, "mooncity.js:179 bridge"},
{(const void*)w3625, "moonrest.js:16 function"},
{(const void*)f3636, "dreamview.js:21 pet"},
{(const void*)f3638, "dreamview.js:29 over16"}, {(const void*)w3638, "dreamview.js:29 over16"},
{(const void*)f3650, "dreamview.js:51 r"},
{(const void*)w3655, "dreamview.js:57 function"},
{(const void*)w3740, "japantokyo.js:53 function"},
{(const void*)f3781, "japantokyo.js:138 office_"}, {(const void*)w3781, "japantokyo.js:138 office_"},
{(const void*)w3840, "japantokyo.js:222 function"},
{(const void*)w3860, "japantowns.js:20 function"},
{(const void*)f3952, "japancars.js:23 r"},
{(const void*)w4088, "earth.js:47 function"},
{(const void*)f4208, "gallery.js:15 frost"},
{(const void*)f4244, "borewall.js:8 pool4"},
{(const void*)f4337, "stop.js:37 P15"},
{(const void*)w4346, "stop.js:74 function"},
{(const void*)f4460, "form3.js:136 hid"},
{(const void*)f4689, "lines.js:20 lines3"},
{(const void*)f4760, "skin.js:10 find2"},
{(const void*)f4788, "skin.js:26 l"},
{(const void*)w4944, "solid.js:98 function"},
{(const void*)f5020, "traffic.js:20 round10"},
{(const void*)f5056, "traffic.js:350 freight"},
{(const void*)w5215, "crash.js:144 function"},
{(const void*)w5246, "ground.js:29 function"},
{(const void*)f5265, "evening.js:10 verdict"},
{(const void*)f5267, "surround.js:15 corner2"},
{(const void*)w5271, "radio.js:22 function"},
{(const void*)f5279, "stage.js:13 bubble2"},
{(const void*)w5299, "board.js:58 row5"},
{(const void*)w5372, "builder.js:28 function"},
{(const void*)w5457, "builder.js:53 unswap"},
{(const void*)f5498, "story.js:566 hear2"}, {(const void*)w5498, "story.js:566 hear2"},
{(const void*)w5500, "story.js:568 function"},
{(const void*)w5616, "career.js:352 function"},
{(const void*)w5645, "career.js:413 function"},
{(const void*)w5695, "career.js:699 function"},
{(const void*)w5928, "shopmarta.js:27 function"},
{(const void*)w5936, "shopunder.js:19 function"},
{(const void*)w5965, "shopunder.js:49 function"},
{(const void*)w6007, "shopollie.js:89 function"},
{(const void*)w6064, "shopdrive.js:38 function"},
{(const void*)w6109, "shophome.js:56 function"},
{(const void*)w6131, "shophome.js:64 function"},
{(const void*)w6151, "shophome.js:109 function"},
{(const void*)w6222, "shopshed.js:184 view"},
{(const void*)w6296, "shopshed.js:263 function"},
{(const void*)w6319, "shopshed.js:280 function"},
{(const void*)f6368, "shopacts.js:14 wheels"}, {(const void*)w6368, "shopacts.js:14 wheels"},
{(const void*)w6433, "shopacts.js:98 function"},
{(const void*)w6498, "shopdeal.js:27 function"},
{(const void*)w6551, "shopbig.js:34 function"},
{(const void*)w6608, "storyart.js:153 function"},
{(const void*)f6651, "main.js:100 tryOut"},
{(const void*)f6692, "main.js:523 fuelOn"},
{(const void*)f6716, "main.js:615 clock7"},
{(const void*)w6785, "draw.js:43 function"},
{(const void*)w6791, "draw.js:59 chip"},
{(const void*)w6834, "draw.js:186 shows"},
{(const void*)w6853, "draw.js:212 footing"},
{(const void*)w6861, "draw.js:223 function"},
{(const void*)w6890, "draw.js:257 told"},
{(const void*)w6995, "dials2.js:68 back"},
{(const void*)w7080, "dials2.js:308 max"},
{(const void*)w7093, "dials2.js:335 function"},
{(const void*)w7116, "dials2.js:386 function"},
{(const void*)w7394, "dials.js:438 pos"},
{(const void*)w7496, "clocks.js:61 on"},
{(const void*)w7545, "clocks.js:223 function"},
{(const void*)w7552, "clocks.js:234 units"},
{(const void*)w7595, "clocks.js:336 show"},
{(const void*)w7607, "report.js:14 open"},
{(const void*)w7611, "report.js:17 function"},
{(const void*)w7621, "report.js:22 turn"},
{(const void*)w7632, "report.js:40 line"},
{(const void*)w7665, "ready.js:30 step"},
{(const void*)w7696, "motion.js:24 spring"},
{(const void*)f7990, "germanydom.js:36 h4"},
{(const void*)w8108, "germanystation.js:48 function"},
{(const void*)w8114, "germanystation.js:62 function"},
{(const void*)w8147, "alpsview.js:33 hut"},
{(const void*)w8376, "germanyland.js:45 stacks"},
{(const void*)w8481, "germanylittles.js:41 disc"},
{(const void*)w8626, "carlines.js:71 closePath"},
{(const void*)w8803, "carart.js:1338 lumOf"},
{(const void*)f8811, "carart.js:1344 t"},
{(const void*)w8882, "roadhorn.js:7 function"},
{(const void*)w8971, "roadfast.js:82 function"},
{(const void*)w8975, "roadclose.js:11 rnd"},
{(const void*)w9015, "roadsolid.js:17 partsOf"},
{(const void*)w9033, "roadroom.js:11 sway"},
{(const void*)w9081, "roadhand.js:36 stands"},
{(const void*)w9095, "roadhand.js:61 road"},
{(const void*)w9236, "traffic.js:139 function"},
{(const void*)w9392, "figure.js:136 torque"},
{(const void*)g9844, "stationplays.js:119 function"}, {(const void*)w9844, "stationplays.js:119 function"},
{(const void*)w10047, "stationlife.js:248 function"},
{(const void*)w10081, "stationlife.js:263 bucket"},
{(const void*)w10082, "stationlife.js:263 balls"},
{(const void*)w10116, "roadsky.js:40 come"},
{(const void*)w10189, "shopthings.js:1 basket"},
{(const void*)w10210, "shopthings.js:1 fires"},
{(const void*)w10282, "roadage.js:81 function"},
{(const void*)w10341, "roadage.js:164 gaps"},
{(const void*)w10399, "cloudpaint.js:172 con"},
{(const void*)w10408, "cloudpaint.js:184 function"},
{(const void*)w10440, "clouds.js:123 DOM8"},
{(const void*)w10489, "weather.js:90 function"},
{(const void*)w10494, "weather.js:105 name"},
{(const void*)w10579, "wild.js:96 function"},
{(const void*)w10615, "weatherview.js:27 heavyOf"},
{(const void*)w10663, "weatherview.js:151 sky_"},
{(const void*)w10675, "weatherview.js:195 litter"},
{(const void*)w10782, "shopwrecks.js:4 function"},
{(const void*)f10946, "fans.js:25 h4"},
{(const void*)w10996, "sites.js:72 bike"},
{(const void*)w11015, "sites.js:104 ladder"},
{(const void*)w11018, "sites.js:109 tractor"},
{(const void*)w11167, "roadview.js:146 joshua"},
{(const void*)w11250, "alpssights.js:89 liftstation"},
{(const void*)w11358, "alpsland.js:68 sign2"},
{(const void*)w11391, "alpsregions.js:41 function"},
{(const void*)w11596, "nevadaview.js:267 pronghorn"},
{(const void*)w11752, "nevadacanyon.js:12 edge5"},
{(const void*)w11759, "nevadathird.js:4 day5"},
{(const void*)w11782, "nevadasights.js:10 hidden"},
{(const void*)w11859, "nevadasights.js:96 function"},
{(const void*)w11901, "nevadasights.js:146 function"},
{(const void*)w11946, "nevadalittles.js:25 fire"},
{(const void*)w12028, "nevadalittles.js:134 planepole"},
{(const void*)w12033, "nevadalittles.js:138 convoy"},
{(const void*)w12092, "nevadacity.js:30 lightball"},
{(const void*)w12165, "africaplants.js:8 far3"},
{(const void*)w12196, "africaplants.js:34 bare2"},
{(const void*)w12207, "africaplants.js:35 function"},
{(const void*)w12218, "africaplants.js:35 karoobush"},
{(const void*)w12232, "africahouses.js:40 panes3"},
{(const void*)w12399, "africaview.js:58 function"},
{(const void*)w12531, "africamarket.js:58 along"},
{(const void*)w12534, "africamarket.js:75 goatmarket"},
{(const void*)f12695, "asiaview.js:349 H6"},
{(const void*)w12712, "asiaview.js:378 barber"},
{(const void*)w12756, "asiaplaces.js:155 pearlfarm"},
{(const void*)w12758, "asiaplaces.js:159 function"},
{(const void*)w12975, "africa.js:9 night4"},
{(const void*)w13061, "asiabazaar.js:26 clothes"},
{(const void*)f13103, "asiabazaar.js:76 r"},
{(const void*)w13174, "floridaview.js:20 royal"},
{(const void*)w13210, "floridaview.js:143 X"},
{(const void*)w13243, "floridaview.js:185 chickees"},
{(const void*)w13259, "floridaview.js:202 roadboards"},
{(const void*)w13348, "floridaview.js:352 room"},
{(const void*)w13472, "floridaplaces.js:226 trailerpark"},
{(const void*)w13496, "floridaplaces.js:245 function"},
{(const void*)w13651, "moonlock.js:28 function"},
{(const void*)w13796, "moontown.js:87 catch"},
{(const void*)w13878, "mooncity.js:127 height"},
{(const void*)w13881, "mooncity.js:127 b"},
{(const void*)w13927, "moonlockview.js:25 door"},
{(const void*)w14009, "moonstation.js:71 shop"},
{(const void*)w14027, "dreamview.js:9 either2"},
{(const void*)w14032, "dreamview.js:15 function"},
{(const void*)w14038, "dreamview.js:54 behind5"},
{(const void*)w14040, "dreamview.js:95 matOf"},
{(const void*)w14062, "dreamview.js:120 relay"},
{(const void*)w14186, "japankit.js:105 function"},
{(const void*)w14214, "japantokyo.js:22 side4"},
{(const void*)w14297, "japanplaces.js:33 koiriver"},
{(const void*)w14308, "japanplaces.js:40 toriipath"},
{(const void*)w14422, "japanlittles.js:71 higanbana"},
{(const void*)w14491, "japanlittles.js:139 lavender"},
{(const void*)w14678, "coarse.js:33 COVER"},
{(const void*)w14769, "roofs.js:117 passhotel"},
{(const void*)w14779, "roofs.js:148 hasWord"},
{(const void*)w14834, "rails.js:78 lamp8"},
{(const void*)w14859, "canyon.js:13 function"},
{(const void*)w14905, "close.js:22 make"},
{(const void*)w14918, "moon.js:4 mixc10"},
{(const void*)w14956, "moon.js:53 function"},
{(const void*)w14996, "moon.js:91 function"},
{(const void*)w15121, "moon.js:162 function"},
{(const void*)w15148, "moon.js:186 constructor"},
{(const void*)f15162, "moon.js:207 Y"},
{(const void*)w15169, "moon.js:221 function"},
{(const void*)w15327, "skyline.js:5 asia"},
{(const void*)w15461, "scene.js:197 function"},
{(const void*)w15482, "scene.js:206 function"},
{(const void*)w15591, "scene.js:306 function"},
{(const void*)w15608, "scene.js:339 function"},
{(const void*)w15616, "scene.js:353 function"},
{(const void*)w15717, "sky.js:56 drive"},
{(const void*)w15732, "pen.js:14 mixc12"},
{(const void*)w15752, "pen.js:37 function"},
{(const void*)w15754, "pen.js:38 function"},
{(const void*)w15782, "stands.js:14 roadster"},
{(const void*)w15951, "traffic.js:258 lid"},
{(const void*)w15975, "traffic.js:288 first"},
{(const void*)w15993, "traffic.js:313 nose"},
{(const void*)w16187, "traffic.js:654 lid"},
{(const void*)w16295, "young.js:7 curve3"},
{(const void*)w16344, "young.js:217 rear"},
{(const void*)w16421, "street.js:49 slats2"},
{(const void*)w16441, "street.js:247 dash"},
{(const void*)w16604, "cars3.js:330 draw"},
{(const void*)w16656, "cars2.js:373 dash"},
{(const void*)w16673, "groupc.js:13 CLOTH7"},
{(const void*)w16742, "hoods.js:81 draw"},
{(const void*)w16895, "rules.js:44 stopWay"},
{(const void*)w16978, "folk.js:21 outline"},
{(const void*)w17068, "fall.js:40 draw"},
{(const void*)w17126, "view.js:55 function"},
{(const void*)w17144, "view.js:77 function"},
{(const void*)w17168, "view.js:102 function"},
{(const void*)w17311, "icons.js:16 door"},
{(const void*)w17433, "scene.js:15 ease10"},
{(const void*)w17458, "scene.js:137 phone"},
{(const void*)w17475, "scene.js:158 constructor"},
{(const void*)w17654, "crash.js:126 function"},
{(const void*)w17673, "ride.js:33 level"},
{(const void*)w17741, "strip.js:112 hear"},
{(const void*)w17822, "garage.js:60 function"},
{(const void*)w17846, "ground.js:6 paved2"},
{(const void*)w17862, "together.js:9 coatOf"},
{(const void*)w17932, "crowd.js:154 function"},
{(const void*)w18076, "surroundlife.js:77 function"},
{(const void*)w18134, "surroundlife.js:138 function"},
{(const void*)w18296, "surround.js:98 function"},
{(const void*)w18333, "surround.js:137 function"},
{(const void*)w18499, "station.js:117 tune"},
{(const void*)w18524, "station.js:151 fetch"},
{(const void*)w18637, "announcer.js:65 function"},
{(const void*)w18711, "stage.js:4 clamp23"},
{(const void*)f18742, "stage.js:83 box11"}, {(const void*)w18742, "stage.js:83 box11"},
{(const void*)w18839, "venue.js:107 function"},
{(const void*)w18885, "venue.js:161 lies"},
{(const void*)w19115, "tour.js:91 settle"},
{(const void*)w19156, "tour.js:229 laid"},
{(const void*)w19164, "tour.js:233 function"},
{(const void*)w19220, "jpg.js:12 constructor"},
{(const void*)f19290, "hello.js:102 run9"},
{(const void*)w19330, "rumble.js:7 constructor"},
{(const void*)w19496, "story.js:135 log"},
{(const void*)w19582, "story.js:286 lines"},
{(const void*)w19610, "story.js:336 none"},
{(const void*)w19619, "story.js:350 none"},
{(const void*)w19636, "story.js:376 with"},
{(const void*)w19929, "career.js:490 function"},
{(const void*)w19955, "career.js:497 function"},
{(const void*)w19967, "career.js:500 text"},
{(const void*)w20073, "career.js:622 enter"},
{(const void*)w20077, "career.js:627 wet"},
{(const void*)w20078, "career.js:628 dial"},
{(const void*)w20106, "career.js:651 weekly"},
{(const void*)w20252, "career.js:1023 function"},
{(const void*)w20287, "career.js:1049 function"},
{(const void*)w20431, "shoprudy.js:66 function"},
{(const void*)w20440, "shoprudy.js:69 function"},
{(const void*)w20449, "shoprudy.js:72 function"},
{(const void*)w20479, "shopcar.js:40 function"},
{(const void*)w20799, "shopdrive.js:64 function"},
{(const void*)w20816, "shophome.js:5 rng5"},
{(const void*)w20928, "shophome.js:136 function"},
{(const void*)w20940, "shophome.js:141 at"},
{(const void*)w20951, "shophome.js:146 function"},
{(const void*)w20988, "shopshed.js:57 function"},
{(const void*)w21020, "shopshed.js:101 screen4"},
{(const void*)w21153, "shoplife.js:26 at"},
{(const void*)w21161, "shoplife.js:28 function"},
{(const void*)w21175, "shoplife.js:32 function"},
{(const void*)w21318, "shopsound.js:55 drop"},
{(const void*)w21388, "shop.js:79 paint"},
{(const void*)w21402, "shop.js:92 function"},
{(const void*)w21459, "shopview.js:34 function"},
{(const void*)w21502, "shopdeal.js:50 function"},
{(const void*)w21505, "shopdeal.js:54 function"},
{(const void*)w21528, "shopdeal.js:105 function"},
{(const void*)w21563, "shopbig.js:67 play"},
{(const void*)w21594, "shopfilm.js:59 kept15"},
{(const void*)w21702, "firstevening.js:29 function"},
{(const void*)w21852, "tin.js:86 function"},
{(const void*)w21887, "lastweek.js:34 function"},
{(const void*)w21996, "weekcard.js:105 live"},
{(const void*)w22015, "weekcard.js:119 function"},
{(const void*)w22019, "weekcard.js:121 pcar"},
{(const void*)w22039, "weekcard.js:134 oil"},
{(const void*)w22049, "weekcard.js:141 torch"},
{(const void*)w22069, "weekcard.js:151 function"},
{(const void*)w22085, "weekcard.js:165 live"},
{(const void*)w22094, "weekcard.js:173 function"},
{(const void*)w22111, "weekcard.js:182 function"},
{(const void*)w22158, "storynear.js:102 moth"},
{(const void*)w22295, "storyart.js:119 back"},
{(const void*)w22378, "storyart.js:162 ruled"},
{(const void*)w22437, "storyart.js:190 photo"},
{(const void*)w22557, "storyart.js:231 function"},
{(const void*)w22609, "storyview.js:62 function"},
{(const void*)w22640, "roadpages.js:32 function"},
{(const void*)w22720, "roadcards.js:71 function"},
{(const void*)w22883, "careerview.js:161 hint"},
{(const void*)w22956, "careerview.js:250 function"},
{(const void*)w22961, "careerview.js:254 chips"},
{(const void*)w23155, "main.js:290 isHand"},
{(const void*)w23230, "main.js:353 function"},
{(const void*)w23236, "main.js:364 flatWay"},
{(const void*)w23253, "main.js:377 function"},
{(const void*)w23256, "main.js:378 function"},
{(const void*)w23351, "main.js:447 put6"},
{(const void*)w23415, "main.js:505 function"},
{(const void*)w23470, "main.js:540 function"},
{(const void*)w23502, "main.js:579 point"},
{(const void*)w23573, "main.js:632 idleRev"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
