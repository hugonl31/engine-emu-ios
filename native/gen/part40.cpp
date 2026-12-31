#include "game.hpp"
// one 9951
Value f37(Value w_7790, Value c2_7791, double f3_7792, double j_7793, Value side7_7794, Value time_7795, Value a2_7796, Value b_7797, Value q2_7798, Value out10_7799, Value built3_7800) { Globals& G = *now_; 
Value T5_7802 = ({ const Value t451[] = {c2_7791}; call(G.townOf_389, undefined, t451, uint32_t(1)); }); double s0_7803 = (f3_7792 * G.FIELD2_378); double L3_7804 = (50.0 + (110.0 * Jpow(num(f38(0.0, w_7790, side7_7794, f3_7792, j_7793)), 2.0))); double x02_7805 = ((s0_7803 + ({ double t452 = G.FIELD2_378; (t452 * num(f38(1.0, w_7790, side7_7794, f3_7792, j_7793))); })) - (L3_7804 / 2.0)); double x12_7806 = (x02_7805 + L3_7804);
if ((less(Value(x12_7806), a2_7796, 0) || less(Value(x02_7805), b_7797, 1))) {
return undefined;
}
if (truthy(({ const Value t459 = ({ const Value t453 = T5_7802; !truthy(t453) ? t453 : Value((less(Value(x02_7805), add(get(T5_7802, NM(78), SITE(352)), Value(8.0)), 0) || (x12_7806 > (num(get(T5_7802, NM(76), SITE(353))) - 8.0)))); }); truthy(t459) ? t459 : Value((!truthy(({ Value t455; t455 = ({ const Value t456 = T5_7802; if (t456.none()) goto L454; get(t456, NM(124), SITE(354)); }); L454: t455; })) && !truthy(({ const Value t457 = built3_7800; ({ const Value t458[] = {Value(function(w39, "", 1, {Value(x02_7805), Value(x12_7806)}, 2))}; invoke(t457, NM(56), SITE(355), t458, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t461 = less(side7_7794, Value(0.0), 1); !t461 ? Value(t461) : ({ const Value t460[] = {w_7790, Value(x02_7805), Value(x12_7806)}; call(G.placeNear_387, undefined, t460, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t462(({ const Value t463 = w_7790; ({ const Value t464[] = {Value((x02_7805 - 150.0)), Value((x12_7806 + 150.0))}; invoke(t463, NM(75), SITE(356), t464, uint32_t(2)); }); })); t462.next();) { Value i_7825 = t462.now();
{
if ((((((equal(get(i_7825, NM(57), SITE(357)), TX(65)) || equal(get(i_7825, NM(57), SITE(358)), TX(48))) || equal(get(i_7825, NM(57), SITE(359)), TX(49))) || equal(get(i_7825, NM(57), SITE(360)), TX(66))) && less(get(i_7825, NM(78), SITE(361)), Value((x12_7806 + 6.0)), 0)) && less(({ const Value t467 = get(i_7825, NM(76), SITE(362)); !t467.none() ? t467 : ({ Value t466 = get(i_7825, NM(78), SITE(363)); add(t466, ({ const Value t465 = get(i_7825, NM(59), SITE(364)); truthy(t465) ? t465 : Value(0.0); })); }); }), Value((x02_7805 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_7807 = f38(2.0, w_7790, side7_7794, f3_7792, j_7793); bool front6_7808 = less(f38(3.0, w_7790, side7_7794, f3_7792, j_7793), Value(0.5), 0); double id_7809 = (((f3_7792 * 16.0) + j_7793) + (less(side7_7794, Value(0.0), 1) ? 8.0 : 0.0)); double n3_7810 = std::floor(({ Value t468 = f38(4.0, w_7790, side7_7794, f3_7792, j_7793); (num(t468) * G.KINDS_377); })); bool kid3_7811 = (Jmod(n3_7810, 8.0) == 7.0);


if (less(what_7807, Value(0.2), 0)) {
{
double X2_7834 = (x02_7805 + (L3_7804 * num(f38(5.0, w_7790, side7_7794, f3_7792, j_7793))));
if ((less(Value(X2_7834), a2_7796, 0) || less(Value(X2_7834), b_7797, 1))) {
return undefined;
}
bool pair3_7835 = less(f38(6.0, w_7790, side7_7794, f3_7792, j_7793), Value(0.62), 0); Value m4_7836 = f38(7.0, w_7790, side7_7794, f3_7792, j_7793);
(void)f41(X2_7834, m4_7836, made(SHAPE(4), {(pair3_7835 ? TX(67) : ({ Value t469 = listed({TX(68), TX(69), TX(70)}); element(t469, double(i32((num(f38(8.0, w_7790, side7_7794, f3_7792, j_7793)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_7799, side7_7794, n3_7810, id_7809, w_7790, front6_7808, q2_7798);
if (pair3_7835) {
(void)f41((X2_7834 + 0.95), m4_7836, made(SHAPE(5), {TX(69), Value((-1.0)), Value(({ double t470 = ((n3_7810 + 3.0) + double(i32((num(f38(9.0, w_7790, side7_7794, f3_7792, j_7793)) * 9.0)) | i32(0.0))); Jmod(t470, G.KINDS_377); })), Value((id_7809 + 0.5))}), out10_7799, side7_7794, n3_7810, id_7809, w_7790, front6_7808, q2_7798);
}
return undefined;
}
}
Value v_7814 = (kid3_7811 ? Value(1.15) : ({ const Value t471[] = {Value(1.05), Value(1.6), f38(5.0, w_7790, side7_7794, f3_7792, j_7793)}; call(G.mix3_256, undefined, t471, uint32_t(3)); })); double trip4_7815 = (L3_7804 / num(v_7814)); double u_7816 = Jmod(({ double t472 = (num(time_7795) / trip4_7815); (t472 + (num(f38(6.0, w_7790, side7_7794, f3_7792, j_7793)) * 2.0)); }), 2.0); double dir_7817 = ((u_7816 < 1.0) ? 1.0 : (-1.0)); double k_7818 = ((u_7816 < 1.0) ? u_7816 : (2.0 - u_7816)); double X_7819 = (x02_7805 + (L3_7804 * k_7818));
if ((less(Value(X_7819), a2_7796, 0) || less(Value(X_7819), b_7797, 1))) {
return undefined;
}
double kk_7820 = (kid3_7811 ? 0.66 : 1.0); Value m3_7821 = f38(8.0, w_7790, side7_7794, f3_7792, j_7793); double walk6_7822 = ((((Jmod(u_7816, 1.0) * L3_7804) / (0.72 * kk_7820)) * M_PI) + (num(f38(9.0, w_7790, side7_7794, f3_7792, j_7793)) * 6.0));
(void)f41(X_7819, m3_7821, made(SHAPE(6), {Value(dir_7817), Value(walk6_7822), TX(71)}), out10_7799, side7_7794, n3_7810, id_7809, w_7790, front6_7808, q2_7798);
if (less(what_7807, Value(0.86), 1)) {
(void)({ Value t473 = (less(m3_7821, Value(0.5), 1) ? Value((num(m3_7821) - 0.17)) : add(m3_7821, Value(0.17))); f41((X_7819 - (dir_7817 * 0.25)), t473, made(SHAPE(7), {Value(dir_7817), Value((walk6_7822 + 1.1)), TX(71), Value(Jmod((n3_7810 + 5.0), G.KINDS_377)), Value((id_7809 + 0.5))}), out10_7799, side7_7794, n3_7810, id_7809, w_7790, front6_7808, q2_7798); });
}
return undefined;
}
// lamps 11258
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8496 = c.fn->held_()[0]; const Value X_8504 = c.fn->held_()[1]; const Value Y_8505 = c.fn->held_()[2]; const Value c2_8493 = c.fn->held_()[3]; const Value css12_8494 = c.fn->held_()[4]; const Value x_8500 = c.fn->held_()[5]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8498 = num(c.fn->held_()[7]); const Value dir_8499 = c.fn->held_()[8]; const double y_8501 = num(c.fn->held_()[9]);  Value n3_8640 = c[0]; Value at15_8641 = c[1]; Value t1522 = c[2]; if (t1522.undef()) t1522 = Value(1.5); Value r_8642 = t1522; Value t1523 = c[3]; if (t1523.undef()) t1523 = G.WARM4_459; Value q2_8643 = t1523; Value t1524 = c[4]; if (t1524.undef()) t1524 = Value(0.4); Value p_8644 = t1524; 
Value v_8645 = ({ const Value t1525 = L3_8496; ({ const Value t1526[] = {p_8644, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1525, NM(131), SITE(1006), t1526, uint32_t(4)); }); }); Value l_8646 = Value(array());
{ double k_8647 = 0.0;
for (; less(Value(k_8647), n3_8640, 0); (k_8647 = (k_8647 + 1.0))) {
{
const Value t1529 = listOf(({ const Value t1528[] = {Value(k_8647)}; call(at15_8641, undefined, t1528, uint32_t(1)); })); Value a2_8648 = element(t1529, 0.0); Value b_8649 = element(t1529, 1.0); Value al_8650 = element(t1529, 2.0); double e_8651 = Jround((num(({ const Value t1530[] = {Value((num(v_8645) * num(al_8650)))}; call(G.clamp4_255, undefined, t1530, uint32_t(1)); })) * 20.0));
if (truthy(e_8651)) {
(void)({ const Value t1534 = ({ const Value t1532 = l_8646; const Value t1533 = Value(e_8651); Value t1531 = element(t1532, t1533); if (!truthy(t1531)) { t1531 = Value(array()); put(t1532, t1533, t1531); } t1531; }); ({ const Value t1535[] = {Value(({ Value t1536 = f140(a2_8648, x_8500, ox_8510, m3_8498, dir_8499); (num(t1536) - (num(r_8642) / 2.0)); })), Value(({ double t1537 = f141(b_8649, y_8501, m3_8498); (t1537 - (num(r_8642) / 2.0)); }))}; invoke(t1534, NM(2), SITE(1007), t1535, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1538 = l_8646; ({ const Value t1539[] = {Value(function(w164, "", 2, {c2_8493, r_8642, css12_8494, q2_8643}, 2))}; invoke(t1538, NM(21), SITE(1008), t1539, uint32_t(1)); }); });
return undefined;
}
// wordOf 14033
Value f243(Value w_9398, Value i_9399, Value accent_9400) { Globals& G = *now_; 
Value land2_9401 = get(get(w_9398, NM(79), SITE(1969)), NM(50), SITE(1970)); Value k_9402 = ({ const Value t3033[] = {land2_9401, i_9399}; call(G.kindOf_640, undefined, t3033, uint32_t(2)); }); Value own9_9403 = element(G.SLABWORD_657, k_9402); Value t_9404 = ({ const Value t3041 = ({ Value t3035; t3035 = ({ const Value t3036 = own9_9403; if (t3036.none()) goto L3034; get(t3036, NM(152), SITE(1971)); }); L3034: t3035; }); truthy(t3041) ? t3041 : (equal(land2_9401, TX(43)) ? get(i_9399, NM(65), SITE(1972)) : (equal(land2_9401, TX(146)) ? ({ const Value t3037[] = {i_9399}; call(G.larkOf_652, undefined, t3037, uint32_t(1)); }) : (equal(k_9402, TX(145)) ? TX(133) : (equal(k_9402, TX(144)) ? G.NDEGE_659 : (equal(land2_9401, TX(35)) ? ({ Value t3039 = G.GAS_656; element(t3039, Jmod(num(({ const Value t3038 = get(i_9399, NM(136), SITE(1973)); truthy(t3038) ? t3038 : Value(0.0); })), 4.0)); }) : (equal(land2_9401, TX(36)) ? (equal(k_9402, TX(141)) ? TX(134) : (equal(k_9402, TX(98)) ? TX(135) : (equal(get(i_9399, NM(121), SITE(1974)), TX(140)) ? TX(136) : (equal(k_9402, TX(139)) ? TX(137) : TX(138))))) : ((equal(land2_9401, TX(79)) || equal(k_9402, TX(143))) ? ({ const Value t3040[] = {w_9398, get(i_9399, NM(78), SITE(1975)), TX(41)}; call(G.wordAt_342, undefined, t3040, uint32_t(3)); }) : ((equal(land2_9401, TX(34)) && !equal(k_9402, TX(142))) ? TX(133) : TX(2))))))))); });
if (truthy(({ const bool t3042 = !truthy(t_9404); t3042 ? Value(t3042) : get(get(w_9398, NM(79), SITE(1976)), NM(384), SITE(1977)); }))) {
return null;
}
double h4_9405 = (truthy(own9_9403) ? 0.84 : (equal(land2_9401, TX(43)) ? 1.1 : (equal(k_9402, TX(143)) ? 0.94 : 0.8)));
Value look7_9406 = (truthy(own9_9403) ? ({ Obj* t3043 = object(2); copyInto(t3043, own9_9403); t3043->put(NM(152), ({ 0.0; undefined; })); Value{t3043}; }) : (equal(k_9402, TX(144)) ? made(SHAPE(32), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_9402, TX(149)) ? made(SHAPE(33), {null, listed({Value((num(element(accent_9400, 0.0)) * 0.55)), Value((num(element(accent_9400, 1.0)) * 0.55)), Value((num(element(accent_9400, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_9402, TX(139)) || equal(k_9402, TX(148))) ? made(SHAPE(34), {G.CREAM2_620, accent_9400, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9401, TX(43)) ? made(SHAPE(35), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_9402, TX(143)) ? made(SHAPE(35), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_9402, TX(145)) ? made(SHAPE(32), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_9401, TX(35)) ? made(SHAPE(32), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_9402, TX(98)) ? made(SHAPE(32), {accent_9400, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9401, TX(34)) ? made(SHAPE(35), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(32), {(equal(k_9402, TX(147)) ? G.LARK_613 : accent_9400), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t3044 = object(5); t3044->put(NM(152), t_9404); t3044->put(NM(202), Value(h4_9405)); t3044->put(NM(4), Value(Jmax((h4_9405 * 1.8), Jmin(9.0, (((({ Value t3046 = ({ const Value t3045[] = {t_9404}; call(G.wideOf_350, undefined, t3045, uint32_t(1)); }); (num(t3046) * (equal(land2_9401, TX(146)) ? 1.95 : 1.0)); }) * h4_9405) * 0.82) + (h4_9405 * 0.9)))))); copyInto(t3044, look7_9406); t3044->put(NM(152), t_9404); Value{t3044}; });
}
// name 20607
Value w356(const Call& c) { (void)c;   const Value r_10099 = c.fn->held_()[0]; const Value c2_10097 = c.fn->held_()[1]; Box* NAMES14_10033 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f398(r_10099, get(c2_10097, NM(119), SITE(3285)), NAMES14_10033);
}
// placeName 20338
Value f398(Value r_10465, Value type_10466, Box* NAMES14_10033) { 
return (truthy(({ Value t5346; t5346 = ({ const Value t5347 = get(NAMES14_10033->v, NM(528), SITE(3421)); if (t5347.none()) goto L5345; element(t5347, type_10466); }); L5345: t5346; })) ? ({ Value t5337 = add(({ const Value t5333 = r_10465; ({ const Value t5334[] = {element(element(get(NAMES14_10033->v, NM(528), SITE(3411)), type_10466), 0.0)}; invoke(t5333, NM(328), SITE(3412), t5334, uint32_t(1)); }); }), TX(231)); add(t5337, ({ const Value t5335 = r_10465; ({ const Value t5336[] = {element(element(get(NAMES14_10033->v, NM(528), SITE(3413)), type_10466), 1.0)}; invoke(t5335, NM(328), SITE(3414), t5336, uint32_t(1)); }); })); }) : ({ Value t5344 = ({ const Value t5338 = r_10465; ({ const Value t5339[] = {get(NAMES14_10033->v, NM(125), SITE(3415))}; invoke(t5338, NM(328), SITE(3416), t5339, uint32_t(1)); }); }); add(t5344, ({ const Value t5340 = r_10465; ({ const Value t5341[] = {({ const Value t5343 = element(get(NAMES14_10033->v, NM(126), SITE(3417)), type_10466); truthy(t5343) ? t5343 : ({ Value t5342 = get(NAMES14_10033->v, NM(126), SITE(3418)); element(t5342, get(NAMES14_10033->v, NM(475), SITE(3419))); }); })}; invoke(t5340, NM(328), SITE(3420), t5341, uint32_t(1)); }); })); }));
}
// function 20956
Value w470(const Call& c) { (void)c;   const Value s2_10669 = c.fn->held_()[0];  Value i_10674 = c[0]; 
return Value(less(get(i_10674, NM(78), SITE(3658)), s2_10669, 1));
}
// q2 20990
double f480(Value a2_10728) { Globals& G = *now_; 
return ({ double t5654 = Jmod(num(a2_10728), 360.0); (t5654 * G.RAD2_797); });
}
// paintLoad 21371
Value w492(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_10846 = c[0]; Value c2_10847 = c[1]; const Value t5851 = listOf(c[2]); Value x02_10848 = element(t5851, 0.0); Value y02_10849 = element(t5851, 1.0); Value size2_10850 = element(t5851, 2.0); Value P15_10851 = c[3]; 
double k_10852 = (num(size2_10850) / 340.0);
for (Keys t5852(element(G.PICS_867, kind3_10846)); t5852.next();) { Value n3_10853 = t5852.now();
{
const Value t5853 = listOf(element(element(G.AT_861, kind3_10846), n3_10853)); Value x_10854 = element(t5853, 0.0); Value y_10855 = element(t5853, 1.0); Value w_10856 = element(t5853, 2.0); Value h4_10857 = element(t5853, 3.0); Value s2_10858 = element(t5853, 4.0); double a2_10859 = (k_10852 * num(s2_10858)); double m3_10860 = (2.0 / a2_10859);
(void)({ const Value t5854 = c2_10847; invoke(t5854, NM(35), SITE(3837), nullptr, uint32_t(0)); });
(void)({ const Value t5855 = c2_10847; ({ const Value t5856[] = {Value(a2_10859), Value(0.0), Value(0.0), Value((-a2_10859)), add(add(x02_10848, Value((num(x_10854) * k_10852))), Value(4.0)), add(add(y02_10849, Value((num(add(y_10855, Value((num(h4_10857) * num(s2_10858))))) * k_10852))), Value(4.0))}; invoke(t5855, NM(567), SITE(3838), t5856, uint32_t(6)); }); });
(void)({ const Value t5857 = c2_10847; invoke(t5857, NM(179), SITE(3839), nullptr, uint32_t(0)); });
(void)({ const Value t5858 = c2_10847; ({ const Value t5859[] = {Value((-m3_10860)), Value((-m3_10860)), add(w_10856, Value((2.0 * m3_10860))), add(h4_10857, Value((2.0 * m3_10860)))}; invoke(t5858, NM(244), SITE(3840), t5859, uint32_t(4)); }); });
(void)({ const Value t5860 = c2_10847; invoke(t5860, NM(316), SITE(3841), nullptr, uint32_t(0)); });
(void)({ const Value t5861 = element(G.PICS_867, kind3_10846); const Value t5862 = element(t5861, n3_10853); ({ const Value t5863[] = {P15_10851, w_10856, h4_10857}; call(t5862, t5861, t5863, uint32_t(3)); }); });
(void)({ const Value t5864 = c2_10847; invoke(t5864, NM(40), SITE(3842), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leg3 30866
Value f802(double i_12842, bool far7_12843, Value q2_12831, Value o_12830, Value c2_12825, Box* m3_12829, bool step4_12833, bool big3_12834) { 
const Value t12393 = listOf(element(get(q2_12831, NM(97), SITE(7989)), i_12842)); Value X_12844 = element(t12393, 0.0); Value H6_12845 = element(t12393, 1.0); Value T5_12846 = element(t12393, 2.0);
if (truthy(get(o_12830, NM(807), SITE(7990)))) {
return undefined;
}
if (truthy(({ const Value t12394 = get(o_12830, NM(805), SITE(7991)); !truthy(t12394) ? t12394 : Value((i_12842 < 2.0)); }))) {
{
(void)(H6_12845 = Value(({ Value t12395 = H6_12845; (num(t12395) * (1.0 - (0.42 * num(get(o_12830, NM(805), SITE(7992)))))); })));
(void)(X_12844 = add(X_12844, Value(0.05)));
}
}
if (truthy(({ const Value t12396 = get(o_12830, NM(689), SITE(7993)); !truthy(t12396) ? t12396 : Value((i_12842 == 1.0)); }))) {
{
(void)({ const Value t12397 = c2_12825; invoke(t12397, NM(179), SITE(7994), nullptr, uint32_t(0)); });
(void)({ const Value t12398 = c2_12825; ({ const Value t12399[] = {X_12844, H6_12845}; invoke(t12398, NM(186), SITE(7995), t12399, uint32_t(2)); }); });
(void)({ const Value t12400 = c2_12825; ({ const Value t12401[] = {Value(({ Value t12402 = X_12844; (num(t12402) - (0.3 * num(H6_12845))); })), Value((num(H6_12845) * 1.08))}; invoke(t12400, NM(185), SITE(7996), t12401, uint32_t(2)); }); });
(void)({ const Value t12403 = c2_12825; ({ const Value t12404[] = {Value(({ Value t12405 = X_12844; (num(t12405) - (0.72 * num(H6_12845))); })), Value((num(H6_12845) * 0.72))}; invoke(t12403, NM(185), SITE(7997), t12404, uint32_t(2)); }); });
(void)({ const Value t12406 = get(o_12830, NM(181), SITE(7998)); set(c2_12825, NM(178), t12406, SITE(7999)); t12406; });
(void)({ const double t12407 = Jmax(num(T5_12846), (1.1 / num(m3_12829->v))); set(c2_12825, NM(182), Value(t12407), SITE(8000)); t12407; });
(void)({ const Value t12408 = c2_12825; invoke(t12408, NM(183), SITE(8001), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_12847 = (step4_12833 ? ({ Value t12409 = get(o_12830, NM(141), SITE(8002)); add(t12409, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_12842) & i32(3.0)))); }) : Value(0.0)); double sw_12848 = (step4_12833 ? ((std::sin(num(a2_12847)) * num(H6_12845)) * 0.3) : 0.0); double up6_12849 = (step4_12833 ? ((Jmax(0.0, std::cos(num(a2_12847))) * num(H6_12845)) * 0.12) : 0.0); Value kx2_12850 = ({ Value t12411 = add(X_12844, Value((sw_12848 * 0.45))); add(t12411, Value(({ double t12410 = (((i_12842 < 2.0) && less(lengthOf(get(q2_12831, NM(97), SITE(8003)), SITE(8004)), Value(2.0), 1)) ? (-0.05) : 0.02); (t12410 * num(H6_12845)); }))); });
(void)({ const Value t12412 = c2_12825; invoke(t12412, NM(179), SITE(8005), nullptr, uint32_t(0)); });
(void)({ const Value t12413 = c2_12825; ({ const Value t12414[] = {X_12844, H6_12845}; invoke(t12413, NM(186), SITE(8006), t12414, uint32_t(2)); }); });
(void)({ const Value t12415 = c2_12825; ({ const Value t12416[] = {kx2_12850, Value(((num(H6_12845) * 0.5) + up6_12849))}; invoke(t12415, NM(185), SITE(8007), t12416, uint32_t(2)); }); });
(void)({ const Value t12417 = c2_12825; ({ const Value t12418[] = {add(X_12844, Value(sw_12848)), Value((up6_12849 + 0.01))}; invoke(t12417, NM(185), SITE(8008), t12418, uint32_t(2)); }); });
(void)({ const Value t12420 = (far7_12843 ? ({ const Value t12419 = get(o_12830, NM(340), SITE(8009)); truthy(t12419) ? t12419 : get(o_12830, NM(181), SITE(8010)); }) : get(o_12830, NM(181), SITE(8011))); set(c2_12825, NM(178), t12420, SITE(8012)); t12420; });
(void)({ const double t12421 = Jmax(num(T5_12846), (1.1 / num(m3_12829->v))); set(c2_12825, NM(182), Value(t12421), SITE(8013)); t12421; });
(void)({ const Value t12422 = c2_12825; invoke(t12422, NM(183), SITE(8014), nullptr, uint32_t(0)); });
if (truthy(({ const Value t12423 = get(o_12830, NM(685), SITE(8015)); !truthy(t12423) ? t12423 : Value(big3_12834); }))) {
{
(void)({ const Value t12424 = c2_12825; invoke(t12424, NM(179), SITE(8016), nullptr, uint32_t(0)); });
(void)({ const Value t12425 = c2_12825; ({ const Value t12426[] = {add(X_12844, Value(sw_12848)), Value((up6_12849 + 0.012))}; invoke(t12425, NM(186), SITE(8017), t12426, uint32_t(2)); }); });
(void)({ const Value t12427 = c2_12825; ({ const Value t12428[] = {add(X_12844, Value(sw_12848)), Value((up6_12849 + (0.16 * num(H6_12845))))}; invoke(t12427, NM(185), SITE(8018), t12428, uint32_t(2)); }); });
(void)({ const Value t12429 = get(get(o_12830, NM(685), SITE(8019)), NM(818), SITE(8020)); set(c2_12825, NM(178), t12429, SITE(8021)); t12429; });
(void)({ const double t12430 = (Jmax(num(T5_12846), (1.1 / num(m3_12829->v))) * 1.25); set(c2_12825, NM(182), Value(t12430), SITE(8022)); t12430; });
(void)({ const Value t12431 = c2_12825; invoke(t12431, NM(183), SITE(8023), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// empty 31990
Value f845(double light5_13176, Value heap5_13137, Value c2_13095, Value G17_13108, Value css12_13096, Value I2_13111, Value T5_13089, Value n3_13101) { if (missing(light5_13176)) light5_13176 = 1.0; 
return ({ const Value t13303 = heap5_13137; ({ const Value t13304[] = {Value(function(w846, "", 2, {c2_13095, G17_13108, Value(light5_13176), css12_13096, I2_13111, T5_13089, n3_13101}, 2))}; invoke(t13303, NM(21), SITE(8555), t13304, uint32_t(1)); }); });
}
// function 32723
Value w877(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_13375 = c.fn->held_()[0]; const Value filling_13374 = c.fn->held_()[1]; const Value K_13369 = c.fn->held_()[2]; const double n3_13373 = num(c.fn->held_()[3]); const Value B13_13370 = c.fn->held_()[4]; const double x_13372 = num(c.fn->held_()[5]);  Value u_13376 = c[0]; Value e_13377 = c[1]; 
Value c2_13378 = ({ const Value t13604[] = {element(G.DRUMS_607, e_13377)}; call(P15_13375, undefined, t13604, uint32_t(1)); }); double lv_13379 = (truthy(filling_13374) ? (0.5 + (0.45 * std::sin(({ double t13605 = (num(get(K_13369, NM(153), SITE(8772))) * 0.8); (t13605 + (num(e_13377) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t13606[] = {Value(n3_13373), e_13377, Value(7.0)}; call(G.hash_259, undefined, t13606, uint32_t(3)); })))));
(void)({ const Value t13607 = B13_13370; ({ const Value t13608[] = {Value((num(add(Value(x_13372), u_13376)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_13378}; invoke(t13607, NM(244), SITE(8773), t13608, uint32_t(5)); }); });
(void)({ const Value t13609 = B13_13370; ({ const Value t13610[] = {({ const Value t13611[] = {Value((num(add(Value(x_13372), u_13376)) - 0.32)), add(add(Value(x_13372), u_13376), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows_1281, undefined, t13611, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t13609, NM(275), SITE(8774), t13610, uint32_t(3)); }); });
(void)({ const Value t13612 = B13_13370; ({ const Value t13613[] = {Value((num(add(Value(x_13372), u_13376)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t13614 = K_13369; ({ const Value t13615[] = {({ const Value t13616[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_13375, undefined, t13616, uint32_t(1)); }), Value(0.8)}; invoke(t13614, NM(262), SITE(8775), t13615, uint32_t(2)); }); })}; invoke(t13612, NM(244), SITE(8776), t13613, uint32_t(5)); }); });
(void)({ const Value t13617 = B13_13370; ({ const Value t13618[] = {Value((num(add(Value(x_13372), u_13376)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_13379))), ({ const Value t13619 = K_13369; ({ const Value t13620[] = {({ const Value t13621 = K_13369; ({ const Value t13622[] = {({ const Value t13623[] = {(truthy(e_13377) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_13375, undefined, t13623, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K_13369, NM(191), SITE(8777)), NM(223), SITE(8778)))))}; invoke(t13621, NM(263), SITE(8779), t13622, uint32_t(3)); }); })}; invoke(t13619, NM(262), SITE(8780), t13620, uint32_t(1)); }); }), Value(false)}; invoke(t13617, NM(244), SITE(8781), t13618, uint32_t(6)); }); });
(void)({ const Value t13624 = B13_13370; ({ const Value t13625[] = {Value((num(add(Value(x_13372), u_13376)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t13626[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_13375, undefined, t13626, uint32_t(1)); })}; invoke(t13624, NM(244), SITE(8782), t13625, uint32_t(5)); }); });
return undefined;
}
// function 32940
Value w915(const Call& c) { (void)c;   const Value x_13581 = c.fn->held_()[0];  const Value t14060 = listOf(c[0]); Value u_13582 = element(t14060, 0.0); Value v_13583 = element(t14060, 1.0); 
return listed({add(x_13581, u_13582), v_13583});
}
// P15 33484
Value f920(Value X2_13622, double h4_13623, Value zz_13624, Value K_13602, Value i_13603) { 
return listed({({ const Value t14118 = K_13602; ({ const Value t14119[] = {add(get(i_13603, NM(78), SITE(9135)), X2_13622), zz_13624}; invoke(t14118, NM(322), SITE(9136), t14119, uint32_t(2)); }); }), ({ const Value t14120 = K_13602; ({ const Value t14121[] = {add(({ const Value t14122 = get(K_13602, NM(149), SITE(9137)); ({ const Value t14123[] = {add(get(i_13603, NM(78), SITE(9138)), X2_13622)}; invoke(t14122, NM(42), SITE(9139), t14123, uint32_t(1)); }); }), Value(h4_13623)), zz_13624}; invoke(t14120, NM(323), SITE(9140), t14121, uint32_t(2)); }); })});
}
// function 33620
Value w942(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_13695 = c.fn->held_()[0]; const Value P15_13696 = c.fn->held_()[1]; const Value r_13697 = c.fn->held_()[2]; const Value box10_13693 = c.fn->held_()[3]; const Value out10_13694 = c.fn->held_()[4]; const Value c2_13685 = c.fn->held_()[5]; const Value K_13683 = c.fn->held_()[6]; const Value i_13684 = c.fn->held_()[7]; const Value ink2_13692 = c.fn->held_()[8];  Value x_13725 = c[0]; Value q2_13726 = c[1]; 
if (truthy(get(look7_13695, NM(340), SITE(9284)))) {
(void)({ Value t14322 = add(TX(753), q2_13726); double t14323 = (G.TZ_1320 + 0.9); double t14324 = (num(x_13725) - 2.4); Value t14325 = add(x_13725, Value(2.4)); f936(t14322, Value(t14323), t14324, t14325, 6.0, Value(function(w943, "", 2, {look7_13695, P15_13696, x_13725}, 2)), MISSING, box10_13693, out10_13694, c2_13685, K_13683, i_13684, ink2_13692); });
}
(void)({ Value t14326 = add(TX(754), q2_13726); double t14327 = (G.TZ_1320 - 0.02); double t14328 = (num(x_13725) - 1.6); Value t14329 = add(x_13725, Value(1.6)); f936(t14326, Value(t14327), t14328, t14329, 2.0, Value(function(w944, "", 2, {look7_13695, P15_13696, x_13725, r_13697, q2_13726, i_13684}, 2)), MISSING, box10_13693, out10_13694, c2_13685, K_13683, i_13684, ink2_13692); });
if (truthy(get(look7_13695, NM(340), SITE(9285)))) {
(void)({ Value t14330 = add(TX(755), q2_13726); double t14331 = (G.TZ_1320 - 0.8); double t14332 = (num(x_13725) - 2.4); Value t14333 = add(x_13725, Value(2.4)); f936(t14330, Value(t14331), t14332, t14333, 6.0, Value(function(w945, "", 2, {look7_13695, P15_13696, x_13725}, 2)), MISSING, box10_13693, out10_13694, c2_13685, K_13683, i_13684, ink2_13692); });
}
return undefined;
}
// function 34384
Value w1032(const Call& c) { (void)c;   const Value S37_14023 = c.fn->held_()[0];  Value a2_14031 = c[0]; Value i_14032 = c[1]; 
return ({ const Value t15601 = a2_14031; ({ const Value t15602[] = {add(Value((num(get(S37_14023, NM(7), SITE(9985))) - 1.0)), i_14032), get(S37_14023, NM(138), SITE(9986))}; invoke(t15601, NM(958), SITE(9987), t15602, uint32_t(2)); }); });
}
// function 34706
static Sleeper g1080(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14130 = c[0]; 
Value kind3_14131 = (equal(get(get(S37_14130, NM(979), SITE(10433)), NM(79), SITE(10434)), TX(34)) ? TX(1123) : (equal(get(get(S37_14130, NM(979), SITE(10431)), NM(79), SITE(10432)), TX(35)) ? TX(1124) : TX(1125))); Value t_14132 = ({ const Value t16249 = S37_14130; ({ const Value t16250[] = {kind3_14131, null, made(SHAPE(225), {Value((num(get(S37_14130, NM(7), SITE(10435))) - 1.2)), get(S37_14130, NM(138), SITE(10436))})}; invoke(t16249, NM(961), SITE(10437), t16250, uint32_t(3)); }); });
(void)({ const double t16251 = 1.0; set(t_14132, NM(144), Value(t16251), SITE(10438)); t16251; });
(void)({ const bool t16252 = true; set(t_14132, NM(498), Value(t16252), SITE(10439)); t16252; });
Value go4_14133 = ({ const Value t16253 = S37_14130; ({ const Value t16254[] = {({ const Value t16255 = t_14132; ({ const Value t16256[] = {add(get(S37_14130, NM(7), SITE(10440)), Value(0.6)), get(S37_14130, NM(138), SITE(10441)), made(SHAPE(208), {Value(0.1)})}; invoke(t16255, NM(958), SITE(10442), t16256, uint32_t(3)); }); })}; invoke(t16253, NM(342), SITE(10443), t16254, uint32_t(1)); }); });
Value a2_14134 = ({ const Value t16257 = S37_14130; ({ const Value t16258[] = {TX(778), TX(9)}; invoke(t16257, NM(960), SITE(10444), t16258, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16259 = a2_14134; ({ const Value t16260[] = {add(get(S37_14130, NM(7), SITE(10445)), Value(1.9)), get(S37_14130, NM(138), SITE(10446))}; invoke(t16259, NM(958), SITE(10447), t16260, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16261 = a2_14134; ({ const Value t16262[] = {TX(565), Value(2.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t16261, NM(962), SITE(10448), t16262, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16263 = a2_14134; ({ const Value t16264[] = {add(get(t_14132, NM(7), SITE(10449)), Value(0.6)), get(S37_14130, NM(138), SITE(10450))}; invoke(t16263, NM(958), SITE(10451), t16264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16265 = a2_14134; ({ const Value t16266[] = {TX(883), Value(3.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t16265, NM(962), SITE(10452), t16266, uint32_t(3)); }); })});
(void)({ const bool t16267 = true; set(go4_14133, NM(898), Value(t16267), SITE(10453)); t16267; });
(void)({ const Value t16268 = get(go4_14133, NM(982), SITE(10454)); invoke(t16268, NM(983), SITE(10455), nullptr, uint32_t(0)); });
(void)({ const Value t16269 = t_14132; invoke(t16269, NM(552), SITE(10456), nullptr, uint32_t(0)); });
(void)({ const double t16270 = 0.75; set(t_14132, NM(679), Value(t16270), SITE(10457)); t16270; });
(void)({ const double t16271 = (num(get(a2_14134, NM(7), SITE(10458))) - 0.3); set(t_14132, NM(7), Value(t16271), SITE(10459)); t16271; });
(void)({ const Value t16273 = ({ const Value t16272 = TX(1024); set(a2_14134, NM(486), t16272, SITE(10460)); t16272; }); set(a2_14134, NM(143), t16273, SITE(10461)); t16273; });
Value carry_14135 = ({ const Value t16274 = S37_14130; ({ const Value t16275[] = {({ const Value t16276 = Value(function(w1081, "", 0, {t_14132, a2_14134}, 0)); call(t16276, undefined, nullptr, uint32_t(0)); })}; invoke(t16274, NM(342), SITE(10462), t16275, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16277 = a2_14134; ({ const Value t16278[] = {add(get(S37_14130, NM(7), SITE(10463)), Value(3.2)), get(S37_14130, NM(138), SITE(10464)), made(SHAPE(230), {Value(0.8), Value(true)})}; invoke(t16277, NM(958), SITE(10465), t16278, uint32_t(3)); }); })});
(void)({ const double t16279 = 0.0; set(a2_14134, NM(486), Value(t16279), SITE(10466)); t16279; });
(void)({ const double t16280 = 0.0; set(t_14132, NM(679), Value(t16280), SITE(10467)); t16280; });
(void)({ carry_14135; undefined; });
(void)(co_await Each{({ const Value t16281 = a2_14134; ({ const Value t16282[] = {TX(883), Value(1.5)}; invoke(t16281, NM(962), SITE(10468), t16282, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16283 = a2_14134; ({ const Value t16284[] = {TX(1063), Value(2.0)}; invoke(t16283, NM(962), SITE(10469), t16284, uint32_t(2)); }); })});
(void)({ const Value t16285 = S37_14130; ({ const Value t16286[] = {({ const Value t16287 = a2_14134; ({ const Value t16288[] = {Value((-1.0))}; invoke(t16287, NM(964), SITE(10470), t16288, uint32_t(1)); }); })}; invoke(t16285, NM(342), SITE(10471), t16286, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16289 = t_14132; ({ const Value t16290[] = {add(element(get(S37_14130, NM(347), SITE(10472)), 1.0), Value(1.0)), get(S37_14130, NM(138), SITE(10473)), made(SHAPE(231), {Value(0.35), Value(function(w1082, "stop", 0, {S37_14130}, 2))})}; invoke(t16289, NM(958), SITE(10474), t16290, uint32_t(3)); }); })});
(void)({ const bool t16291 = true; set(t_14132, NM(968), Value(t16291), SITE(10475)); t16291; });
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip2 36486
static Sleeper g1324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14655 = c[0]; Value kind3_14656 = c[1]; 
Value me_14657 = get(S37_14655, NM(886), SITE(13084)); Value z_14658 = ({ Value t20108 = get(me_14657, NM(138), SITE(13085)); add(t20108, Value((truthy(({ const Value t20106 = G.RIGHT_1353; ({ const Value t20107[] = {get(get(S37_14655, NM(979), SITE(13086)), NM(79), SITE(13087))}; invoke(t20106, NM(305), SITE(13088), t20107, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_14659 = add(get(me_14657, NM(7), SITE(13089)), Value(0.25));
(void)({ const Value t20109 = S37_14655; ({ const Value t20110[] = {TX(1230), Value((-13.0)), me_14657}; invoke(t20109, NM(943), SITE(13090), t20110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20111 = S37_14655; ({ const Value t20112[] = {Value(0.75)}; invoke(t20111, NM(894), SITE(13091), t20112, uint32_t(1)); }); })});
Value a2_14660 = ({ const Value t20116 = ({ const Value t20113 = S37_14655; ({ const Value t20114[] = {({ Obj* t20115 = object(2); copyInto(t20115, G.DRIVER_1316); t20115->put(NM(57), TX(727)); Value{t20115}; }), x_14659, z_14658}; invoke(t20113, NM(476), SITE(13092), t20114, uint32_t(3)); }); }); set(S37_14655, NM(125), t20116, SITE(13093)); t20116; });
(void)({ const double t20117 = 1.0; set(a2_14660, NM(144), Value(t20117), SITE(13094)); t20117; });
(void)({ const Value t20118 = S37_14655; ({ const Value t20119[] = {TX(1169), Value((-13.0)), me_14657, Value(0.7)}; invoke(t20118, NM(943), SITE(13095), t20119, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20120 = S37_14655; ({ const Value t20121[] = {Value(1.0)}; invoke(t20120, NM(894), SITE(13096), t20121, uint32_t(1)); }); })});
if (equal(kind3_14656, TX(758))) {
{
(void)(co_await Each{({ const Value t20122 = a2_14660; ({ const Value t20123[] = {get(G.WC_1321, NM(899), SITE(13097)), get(G.Z_1366, NM(366), SITE(13098))}; invoke(t20122, NM(958), SITE(13099), t20123, uint32_t(2)); }); })});
(void)({ const Value t20124 = S37_14655; ({ const Value t20125[] = {TX(1230), Value((-22.0)), a2_14660}; invoke(t20124, NM(943), SITE(13100), t20125, uint32_t(3)); }); });
(void)({ const bool t20126 = true; set(a2_14660, NM(992), Value(t20126), SITE(13101)); t20126; });
(void)({ const Value t20127 = S37_14655; ({ const Value t20128[] = {TX(1267), Value((-24.0)), made(SHAPE(225), {get(G.WC_1321, NM(899), SITE(13102)), Value(25.0)}), Value(9.0)}; invoke(t20127, NM(943), SITE(13103), t20128, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20129 = S37_14655; ({ const Value t20130[] = {({ const Value t20131 = S37_14655; ({ const Value t20132[] = {Value(15.0), Value(26.0)}; invoke(t20131, NM(145), SITE(13104), t20132, uint32_t(2)); }); })}; invoke(t20129, NM(894), SITE(13105), t20130, uint32_t(1)); }); })});
(void)({ const Value t20133 = S37_14655; ({ const Value t20134[] = {TX(1268), Value((-20.0)), a2_14660}; invoke(t20133, NM(943), SITE(13106), t20134, uint32_t(3)); }); });
(void)({ const bool t20135 = false; set(a2_14660, NM(992), Value(t20135), SITE(13107)); t20135; });
(void)(co_await Each{({ const Value t20136 = a2_14660; ({ const Value t20137[] = {TX(780), Value(1.8), made(SHAPE(210), {Value((-1.0))})}; invoke(t20136, NM(962), SITE(13108), t20137, uint32_t(3)); }); })});
}
} else {
{
Value T5_14661 = ({ const Value t20138 = get(S37_14655, NM(909), SITE(13109)); ({ const Value t20139[] = {S37_14655, x_14659}; invoke(t20138, NM(999), SITE(13110), t20139, uint32_t(2)); }); }); Value left_14662 = (truthy(T5_14661) ? Value(({ Value t20140 = get(a2_14660, NM(7), SITE(13111)); less(t20140, get(T5_14661, NM(7), SITE(13112)), 0); })) : Value(1.0)); Value X_14663 = (truthy(T5_14661) ? ({ Value t20141 = get(T5_14661, NM(7), SITE(13113)); add(t20141, Value((truthy(left_14662) ? (-G.SEAT_1319) : G.SEAT_1319))); }) : get(a2_14660, NM(7), SITE(13114))); Value back5_14664 = Value(function(w1325, "back5", 0, {S37_14655}, 2));
(void)(co_await Each{({ const Value t20142 = a2_14660; ({ const Value t20143[] = {X_14663, Value((G.TZ_1320 - 0.04)), made(SHAPE(272), {back5_14664})}; invoke(t20142, NM(958), SITE(13115), t20143, uint32_t(3)); }); })});
if (!truthy(get(S37_14655, NM(576), SITE(13116)))) {
{
(void)({ const double t20144 = (truthy(left_14662) ? 1.0 : (-1.0)); set(a2_14660, NM(144), Value(t20144), SITE(13117)); t20144; });

(void)({ const Value t20146 = ({ const Value t20145 = (truthy(T5_14661) ? TX(969) : TX(723)); set(a2_14660, NM(143), t20145, SITE(13118)); t20145; }); set(a2_14660, NM(486), t20146, SITE(13119)); t20146; });
(void)({ const bool t20147 = true; set(S37_14655, NM(1000), Value(t20147), SITE(13120)); t20147; });
Value cup4_14666 = ({ const Value t20148 = S37_14655; ({ const Value t20149[] = {TX(717), (truthy(T5_14661) ? ({ Value t20150 = get(T5_14661, NM(7), SITE(13121)); add(t20150, Value((truthy(left_14662) ? (-0.2) : 0.2))); }) : add(get(a2_14660, NM(7), SITE(13122)), Value(0.4))), Value((G.TZ_1320 - 0.06)), made(SHAPE(273), {Value((truthy(T5_14661) ? 0.77 : 0.0))})}; invoke(t20148, NM(967), SITE(13123), t20149, uint32_t(4)); }); });
if (truthy(T5_14661)) {
{
(void)(co_await Each{f1326(TX(969), Value(3.0), undefined, S37_14655, a2_14660)});
while (!truthy(get(S37_14655, NM(576), SITE(13124)))) {
{
Value t_14671 = get(S37_14655, NM(152), SITE(13125)); Value L3_14672 = listed({TX(969), TX(969), TX(1113), TX(1113), TX(1269), TX(1114), TX(969), (less(t_14671, Value(110.0), 1) ? TX(1115) : TX(969)), (less(t_14671, Value(200.0), 1) ? TX(1115) : TX(1113))}); Value p_14673 = ({ const Value t20151 = S37_14655; ({ const Value t20152[] = {L3_14672}; invoke(t20151, NM(959), SITE(13126), t20152, uint32_t(1)); }); });
(void)({ const bool t20153 = equal(p_14673, TX(1113)); set(cup4_14666, NM(992), Value(t20153), SITE(13127)); t20153; });
(void)(co_await Each{({ Value t20158 = (equal(p_14673, TX(1115)) ? ({ const Value t20154 = S37_14655; ({ const Value t20155[] = {Value(18.0), Value(40.0)}; invoke(t20154, NM(145), SITE(13128), t20155, uint32_t(2)); }); }) : ({ const Value t20156 = S37_14655; ({ const Value t20157[] = {Value(5.0), Value(12.0)}; invoke(t20156, NM(145), SITE(13129), t20157, uint32_t(2)); }); })); f1326(p_14673, t20158, made(SHAPE(122), {(equal(p_14673, TX(1113)) ? TX(717) : (equal(p_14673, TX(1269)) ? TX(770) : (equal(p_14673, TX(1114)) ? TX(68) : ({ 0.0; undefined; })))), (equal(p_14673, TX(1269)) ? TX(1270) : ({ 0.0; undefined; }))}), S37_14655, a2_14660); })});
(void)({ const bool t20159 = false; set(cup4_14666, NM(992), Value(t20159), SITE(13130)); t20159; });
}
}
}
} else {
while (!truthy(get(S37_14655, NM(576), SITE(13131)))) {
(void)(co_await Each{f1326(TX(723), Value(8.0), undefined, S37_14655, a2_14660)});
}
}
(void)({ const bool t20160 = true; set(cup4_14666, NM(968), Value(t20160), SITE(13132)); t20160; });
(void)({ const double t20161 = 0.0; set(a2_14660, NM(486), Value(t20161), SITE(13133)); t20161; });
(void)({ const Value t20162 = TX(70); set(a2_14660, NM(143), t20162, SITE(13134)); t20162; });
(void)({ const bool t20163 = false; set(S37_14655, NM(1000), Value(t20163), SITE(13135)); t20163; });
(void)(co_await Each{({ const Value t20164 = a2_14660; ({ const Value t20165[] = {TX(825), Value(1.9)}; invoke(t20164, NM(962), SITE(13136), t20165, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t20166 = true; set(S37_14655, NM(1001), Value(t20166), SITE(13137)); t20166; });
(void)(co_await Each{({ const Value t20167 = a2_14660; ({ const Value t20168[] = {x_14659, z_14658}; invoke(t20167, NM(958), SITE(13138), t20168, uint32_t(2)); }); })});
(void)({ const double t20169 = 1.0; set(a2_14660, NM(144), Value(t20169), SITE(13139)); t20169; });
(void)({ const Value t20170 = S37_14655; ({ const Value t20171[] = {TX(1230), Value((-13.0)), me_14657}; invoke(t20170, NM(943), SITE(13140), t20171, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20172 = S37_14655; ({ const Value t20173[] = {Value(0.8)}; invoke(t20172, NM(894), SITE(13141), t20173, uint32_t(1)); }); })});
(void)({ const bool t20174 = true; set(a2_14660, NM(968), Value(t20174), SITE(13142)); t20174; });
(void)({ const Value t20175 = S37_14655; ({ const Value t20176[] = {TX(1169), Value((-12.0)), me_14657, Value(0.15)}; invoke(t20175, NM(943), SITE(13143), t20176, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20177 = S37_14655; ({ const Value t20178[] = {Value(0.5)}; invoke(t20177, NM(894), SITE(13144), t20178, uint32_t(1)); }); })});
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37138
Value w1395(const Call& c) { (void)c;     Value a2_14864 = c[0]; 
return ({ const Value t21416 = a2_14864; ({ const Value t21417[] = {Value((-1.0))}; invoke(t21416, NM(964), SITE(13915), t21417, uint32_t(1)); }); });
}
// function 37201
static Sleeper g1404(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14881 = c[0]; 
Value a2_14882 = ({ const Value t21548 = S37_14881; ({ const Value t21549[] = {TX(778), ({ const Value t21550 = S37_14881; ({ const Value t21551[] = {TX(13), TX(9)}; invoke(t21550, NM(959), SITE(13999), t21551, uint32_t(2)); }); })}; invoke(t21548, NM(960), SITE(14000), t21549, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21552 = a2_14882; ({ const Value t21553[] = {get(S37_14881, NM(7), SITE(14001)), get(S37_14881, NM(138), SITE(14002))}; invoke(t21552, NM(958), SITE(14003), t21553, uint32_t(2)); }); })});
const Value t21555 = listOf(({ const Value t21554[] = {S37_14881}; call(G.snack_1374, undefined, t21554, uint32_t(1)); })); Value has10_14883 = element(t21555, 0.0); Value p_14884 = element(t21555, 1.0);
(void)(co_await Each{({ const Value t21556 = a2_14882; ({ const Value t21557[] = {p_14884, ({ const Value t21558 = S37_14881; ({ const Value t21559[] = {Value(8.0), Value(16.0)}; invoke(t21558, NM(145), SITE(14004), t21559, uint32_t(2)); }); }), made(SHAPE(122), {has10_14883, TX(1270)})}; invoke(t21556, NM(962), SITE(14005), t21557, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21560[] = {S37_14881, a2_14882, ({ const Value t21561 = S37_14881; ({ const Value t21562[] = {Value(10.0), Value(25.0)}; invoke(t21561, NM(145), SITE(14006), t21562, uint32_t(2)); }); })}; call(G.idle_6536, undefined, t21560, uint32_t(3)); })});
if (truthy(({ const Value t21563 = S37_14881; ({ const Value t21564[] = {Value(0.3)}; invoke(t21563, NM(253), SITE(14007), t21564, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21565[] = {S37_14881, a2_14882, Value(14.0)}; call(G.smoker_6535, undefined, t21565, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t21566 = a2_14882; invoke(t21566, NM(964), SITE(14008), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37253
static Sleeper g1411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14921 = c[0]; 
Value from3_14922 = ({ const Value t21626 = S37_14921; ({ const Value t21627[] = {TX(13), TX(9)}; invoke(t21626, NM(959), SITE(14036), t21627, uint32_t(2)); }); }); Value o_14923 = ({ const Value t21628 = S37_14921; ({ const Value t21629[] = {({ const Value t21630 = S37_14921; ({ const Value t21631[] = {TX(991), TX(766), TX(812), TX(765), TX(40)}; invoke(t21630, NM(959), SITE(14037), t21631, uint32_t(5)); }); }), from3_14922}; invoke(t21628, NM(960), SITE(14038), t21629, uint32_t(2)); }); }); Value d_14924 = ({ const Value t21632 = S37_14921; ({ const Value t21633[] = {({ const Value t21634 = S37_14921; ({ const Value t21635[] = {G.DOGS_1361}; invoke(t21634, NM(959), SITE(14039), t21635, uint32_t(1)); }); }), o_14923}; invoke(t21632, NM(961), SITE(14040), t21633, uint32_t(2)); }); });
(void)({ const Value t21636 = ({ 0.0; undefined; }); set(o_14923, NM(58), t21636, SITE(14041)); t21636; });
(void)(co_await Each{({ const Value t21637 = o_14923; ({ const Value t21638[] = {get(S37_14921, NM(7), SITE(14042)), get(S37_14921, NM(138), SITE(14043)), G.slow2_1360}; invoke(t21637, NM(958), SITE(14044), t21638, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21639 = S37_14921; ({ const Value t21640[] = {({ const Value t21641[] = {S37_14921, d_14924, ({ const Value t21642 = S37_14921; ({ const Value t21643[] = {Value(2.0), Value(3.0)}; invoke(t21642, NM(959), SITE(14045), t21643, uint32_t(2)); }); })}; call(G.sniff_6531, undefined, t21641, uint32_t(3)); }), ({ const Value t21644 = o_14923; ({ const Value t21645[] = {({ const Value t21646 = S37_14921; ({ const Value t21647[] = {TX(68), TX(856), TX(69)}; invoke(t21646, NM(959), SITE(14046), t21647, uint32_t(3)); }); }), Value(6.0), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t21644, NM(962), SITE(14047), t21645, uint32_t(3)); }); })}; invoke(t21639, NM(299), SITE(14048), t21640, uint32_t(2)); }); })});
if (truthy(({ const Value t21648 = S37_14921; ({ const Value t21649[] = {Value(0.5)}; invoke(t21648, NM(253), SITE(14049), t21649, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21650 = o_14923; ({ const Value t21651[] = {({ Value t21652 = get(S37_14921, NM(7), SITE(14050)); add(t21652, Value((num(get(o_14923, NM(144), SITE(14051))) * 1.6))); }), get(S37_14921, NM(138), SITE(14052)), G.slow2_1360}; invoke(t21650, NM(958), SITE(14053), t21651, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21653 = S37_14921; ({ const Value t21654[] = {({ const Value t21655[] = {S37_14921, d_14924, Value(2.0)}; call(G.sniff_6531, undefined, t21655, uint32_t(3)); }), ({ const Value t21656 = o_14923; ({ const Value t21657[] = {TX(776), Value(5.0)}; invoke(t21656, NM(962), SITE(14054), t21657, uint32_t(2)); }); })}; invoke(t21653, NM(299), SITE(14055), t21654, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21658 = S37_14921; ({ const Value t21659[] = {Value(0.4)}; invoke(t21658, NM(253), SITE(14056), t21659, uint32_t(1)); }); }))) {
{
(void)({ const bool t21660 = true; set(d_14924, NM(963), Value(t21660), SITE(14057)); t21660; });
(void)(co_await Each{({ const Value t21661 = o_14923; ({ const Value t21662[] = {TX(883), Value(3.0)}; invoke(t21661, NM(962), SITE(14058), t21662, uint32_t(2)); }); })});
(void)({ const bool t21663 = false; set(d_14924, NM(963), Value(t21663), SITE(14059)); t21663; });
}
}
(void)(co_await Each{({ const Value t21664 = o_14923; ({ const Value t21665[] = {Value((equal(from3_14922, TX(13)) ? 1.0 : (-1.0))), G.slow2_1360}; invoke(t21664, NM(964), SITE(14060), t21665, uint32_t(2)); }); })});
co_return undefined;
}
Value w1411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39514
Value w1553(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_15363 = c.fn->held_()[0];  Value t_15365 = c[0]; 
return Value(less(({ const Value t24242[] = {Value((num(x2_15363) - num(t_15365)))}; call(G.abs6_1385, undefined, t24242, uint32_t(1)); }), Value(1.6), 0));
}
// function 43679
Value w1626(const Call& c) { (void)c;     Value q2_15934 = c[0]; 
return element(q2_15934, 1.0);
}
// function 47474
Value w1708(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16656 = c.fn->held_()[0];  Value t_16668 = c[0]; 
Value P15_16669 = construct(G.Points_1468, nullptr, uint32_t(0));
(void)f1661(P15_16669, t_16668, ax2_16656, undefined);
Value Y_16670 = ({ const Value t27003 = ({ const Value t27002 = get(P15_16669, NM(299), SITE(17744)); invoke(t27002, NM(681), SITE(17745), nullptr, uint32_t(0)); }); ({ const Value t27004[] = {Value(function(w1709, "", 1, {}, 2))}; invoke(t27003, NM(16), SITE(17746), t27004, uint32_t(1)); }); });
return made(SHAPE(335), {f1705(t_16668, ax2_16656), listed({({ const Value t27005 = global(NM(14), SITE(17747)); ({ Arr* t27006 = array(1); spread(t27006, Y_16670); const Value t27006r = invoke(t27005, NM(251), SITE(17748), t27006->a, uint32_t(t27006->n)); keep(t27006); t27006r; }); }), ({ const Value t27007 = global(NM(14), SITE(17749)); ({ Arr* t27008 = array(1); spread(t27008, Y_16670); const Value t27008r = invoke(t27007, NM(250), SITE(17750), t27008->a, uint32_t(t27008->n)); keep(t27008); t27008r; }); })})});
}
// rimOf2 48103
Value f1759(Value sp_16941, Value m3_16942, Value roll4_16740, Value dir_16722, Value base10_16741, Value ctx_16713, Value o_16718, Value tone3_16731, Value lv_16726, double fin2_16728, Value P15_16730) { Globals& G = *now_; 
double back5_16943 = (num(roll4_16740) * num(dir_16722));
(void)({ const Value t27911 = base10_16741; set(ctx_16713, NM(30), t27911, SITE(18546)); t27911; });
(void)({ const Value t27912 = ctx_16713; invoke(t27912, NM(179), SITE(18547), nullptr, uint32_t(0)); });
(void)({ const Value t27913 = ctx_16713; ({ const Value t27914[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1530)}; invoke(t27913, NM(195), SITE(18548), t27914, uint32_t(5)); }); });
(void)({ const Value t27915 = G.VOID_1535; set(ctx_16713, NM(27), t27915, SITE(18549)); t27915; });
(void)({ const Value t27916 = ctx_16713; invoke(t27916, NM(181), SITE(18550), nullptr, uint32_t(0)); });
if (({ Value t27917 = get(o_16718, NM(321), SITE(18551)); !equal(t27917, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t27919 = ({ const Value t27918[] = {TX(1634)}; call(tone3_16731, undefined, t27918, uint32_t(1)); }); set(ctx_16713, NM(178), t27919, SITE(18552)); t27919; });
(void)({ const double t27920 = 0.12; set(ctx_16713, NM(182), Value(t27920), SITE(18553)); t27920; });
(void)({ const Value t27921 = ctx_16713; invoke(t27921, NM(179), SITE(18554), nullptr, uint32_t(0)); });
(void)({ const Value t27922 = ctx_16713; ({ const Value t27923[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU23_1530)}; invoke(t27922, NM(195), SITE(18555), t27923, uint32_t(5)); }); });
(void)({ const Value t27924 = ctx_16713; invoke(t27924, NM(183), SITE(18556), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_16941, NM(1108), SITE(18557)))) {
{
double C6_16945 = (({ Value t27925 = element(get(get(sp_16941, NM(1108), SITE(18558)), NM(1159), SITE(18559)), 0.0); (num(t27925) * G.TAU23_1530); }) / 360.0);
(void)({ const Value t27927 = ({ const Value t27926[] = {TX(1635)}; call(tone3_16731, undefined, t27926, uint32_t(1)); }); set(ctx_16713, NM(27), t27927, SITE(18560)); t27927; });
(void)({ const Value t27928 = ctx_16713; invoke(t27928, NM(179), SITE(18561), nullptr, uint32_t(0)); });
(void)({ const Value t27929 = ctx_16713; ({ const Value t27930[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU23_1530)}; invoke(t27929, NM(195), SITE(18562), t27930, uint32_t(5)); }); });
(void)({ const Value t27931 = ctx_16713; invoke(t27931, NM(181), SITE(18563), nullptr, uint32_t(0)); });
if (truthy(({ const Value t27932 = get(o_16718, NM(1077), SITE(18564)); !truthy(t27932) ? t27932 : get(ctx_16713, NM(1158), SITE(18565)); }))) {
{
(void)({ const Value t27933 = f1755((back5_16943 + 0.7), 0.12, ctx_16713); set(ctx_16713, NM(27), t27933, SITE(18566)); t27933; });
(void)({ const Value t27934 = ctx_16713; invoke(t27934, NM(181), SITE(18567), nullptr, uint32_t(0)); });
}
}
if (equal(lv_16726, Value(2.0))) {
{
(void)({ const Value t27936 = ({ const Value t27935[] = {TX(1636)}; call(tone3_16731, undefined, t27935, uint32_t(1)); }); set(ctx_16713, NM(27), t27936, SITE(18568)); t27936; });
(void)({ const Value t27937 = ctx_16713; invoke(t27937, NM(179), SITE(18569), nullptr, uint32_t(0)); });
{ double k2_16947 = 0.0;
for (; (k2_16947 < 72.0); (k2_16947 = (k2_16947 + 1.0))) {
{
Value R4_16948 = ({ Value t27939 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t27939, Jmod(k2_16947, 4.0)); }); double t_16949 = (({ double t27940 = k2_16947; (t27940 * G.TAU23_1530); }) / 72.0);
(void)({ const Value t27941 = ctx_16713; ({ const Value t27942[] = {Value(((num(R4_16948) * std::cos(t_16949)) + 0.009)), Value((num(R4_16948) * std::sin(t_16949)))}; invoke(t27941, NM(186), SITE(18570), t27942, uint32_t(2)); }); });
(void)({ const Value t27943 = ctx_16713; ({ const Value t27944[] = {Value((num(R4_16948) * std::cos(t_16949))), Value((num(R4_16948) * std::sin(t_16949))), Value(0.009), Value(0.0), Value(G.TAU23_1530)}; invoke(t27943, NM(195), SITE(18571), t27944, uint32_t(5)); }); });
}
} }
(void)({ const double t27945 = (num(base10_16741) * fin2_16728); set(ctx_16713, NM(30), Value(t27945), SITE(18572)); t27945; });
(void)({ const Value t27946 = ctx_16713; invoke(t27946, NM(181), SITE(18573), nullptr, uint32_t(0)); });
(void)({ const Value t27947 = base10_16741; set(ctx_16713, NM(30), t27947, SITE(18574)); t27947; });
}
}
(void)({ const Value t27949 = ({ const Value t27948[] = {TX(1637)}; call(tone3_16731, undefined, t27948, uint32_t(1)); }); set(ctx_16713, NM(27), t27949, SITE(18575)); t27949; });
(void)({ const Value t27950 = ctx_16713; invoke(t27950, NM(179), SITE(18576), nullptr, uint32_t(0)); });
(void)({ const Value t27951 = ctx_16713; ({ const Value t27952[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU23_1530)}; invoke(t27951, NM(195), SITE(18577), t27952, uint32_t(5)); }); });
(void)({ const Value t27953 = ctx_16713; invoke(t27953, NM(181), SITE(18578), nullptr, uint32_t(0)); });
(void)({ const Value t27954 = ctx_16713; invoke(t27954, NM(35), SITE(18579), nullptr, uint32_t(0)); });
(void)({ const Value t27955 = ctx_16713; ({ const Value t27956[] = {Value(((back5_16943 + (less(dir_16722, Value(0.0), 0) ? 0.0 : 0.0)) + C6_16945))}; invoke(t27955, NM(597), SITE(18580), t27956, uint32_t(1)); }); });
(void)({ const Value t27957 = TX(757); set(ctx_16713, NM(177), t27957, SITE(18581)); t27957; });

(void)({ const Value t27958 = TX(91); set(ctx_16713, NM(176), t27958, SITE(18582)); t27958; });
(void)f1760(0.5, 0.775, 0.74, TX(1545), MISSING, ctx_16713, tone3_16731, base10_16741);
(void)f1760(0.6, 0.755, 0.71, ({ const Value t27959[] = {get(P15_16730, NM(578), SITE(18583)), TX(1590), Value(0.3)}; call(G.mix5_1562, undefined, t27959, uint32_t(3)); }), MISSING, ctx_16713, tone3_16731, base10_16741);
(void)f1760(0.515, 0.755, 0.56, get(P15_16730, NM(578), SITE(18584)), MISSING, ctx_16713, tone3_16731, base10_16741);
(void)f1760(0.7, 0.755, 0.53, ({ const Value t27960[] = {get(P15_16730, NM(578), SITE(18585)), TX(342), Value(0.45)}; call(G.mix5_1562, undefined, t27960, uint32_t(3)); }), MISSING, ctx_16713, tone3_16731, base10_16741);
(void)f1760(0.515, 0.56, 0.53, ({ const Value t27961[] = {get(P15_16730, NM(578), SITE(18586)), TX(1590), Value(0.42)}; call(G.mix5_1562, undefined, t27961, uint32_t(3)); }), MISSING, ctx_16713, tone3_16731, base10_16741);
if (equal(lv_16726, Value(2.0))) {
{
for (Walk t27962(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t27962.next();) { Value e_16955 = t27962.now();
{
(void)({ const Value t27963 = ctx_16713; invoke(t27963, NM(179), SITE(18587), nullptr, uint32_t(0)); });
(void)({ const Value t27964 = ctx_16713; ({ const Value t27965[] = {Value((0.6 * std::cos(num(e_16955)))), Value((0.6 * std::sin(num(e_16955)))), Value(0.062), Value(0.0), Value(G.TAU23_1530)}; invoke(t27964, NM(195), SITE(18588), t27965, uint32_t(5)); }); });
(void)({ const Value t27968 = ({ const Value t27966[] = {({ const Value t27967[] = {get(P15_16730, NM(578), SITE(18589)), TX(1590), Value(0.2)}; call(G.mix5_1562, undefined, t27967, uint32_t(3)); })}; call(tone3_16731, undefined, t27966, uint32_t(1)); }); set(ctx_16713, NM(27), t27968, SITE(18590)); t27968; });
(void)({ const double t27969 = ((num(base10_16741) * fin2_16728) * 0.8); set(ctx_16713, NM(30), Value(t27969), SITE(18591)); t27969; });
(void)({ const Value t27970 = ctx_16713; invoke(t27970, NM(181), SITE(18592), nullptr, uint32_t(0)); });
(void)({ const Value t27971 = ctx_16713; invoke(t27971, NM(179), SITE(18593), nullptr, uint32_t(0)); });
(void)({ const Value t27972 = ctx_16713; ({ const Value t27973[] = {Value((0.608 * std::cos(num(e_16955)))), Value((0.608 * std::sin(num(e_16955)))), Value(0.046), Value(0.0), Value(G.TAU23_1530)}; invoke(t27972, NM(195), SITE(18594), t27973, uint32_t(5)); }); });
(void)({ const Value t27976 = ({ const Value t27974[] = {({ const Value t27975[] = {get(P15_16730, NM(578), SITE(18595)), TX(342), Value(0.18)}; call(G.mix5_1562, undefined, t27975, uint32_t(3)); })}; call(tone3_16731, undefined, t27974, uint32_t(1)); }); set(ctx_16713, NM(27), t27976, SITE(18596)); t27976; });
(void)({ const Value t27977 = ctx_16713; invoke(t27977, NM(181), SITE(18597), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27979 = ({ const Value t27978[] = {TX(1545)}; call(tone3_16731, undefined, t27978, uint32_t(1)); }); set(ctx_16713, NM(27), t27979, SITE(18598)); t27979; });
for (Walk t27980(listed({Value((-0.63)), Value(0.63)})); t27980.next();) { Value e_16956 = t27980.now();
{
(void)({ const Value t27981 = ctx_16713; invoke(t27981, NM(179), SITE(18599), nullptr, uint32_t(0)); });
(void)({ const Value t27982 = ctx_16713; ({ const Value t27983[] = {Value((0.68 * std::cos(num(e_16956)))), Value((0.68 * std::sin(num(e_16956)))), Value(0.024), Value(0.0), Value(G.TAU23_1530)}; invoke(t27982, NM(195), SITE(18600), t27983, uint32_t(5)); }); });
(void)({ const Value t27984 = ctx_16713; invoke(t27984, NM(181), SITE(18601), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t27985 = base10_16741; set(ctx_16713, NM(30), t27985, SITE(18602)); t27985; });
(void)({ const Value t27986 = ctx_16713; invoke(t27986, NM(40), SITE(18603), nullptr, uint32_t(0)); });
(void)({ const Value t27987 = TX(91); set(ctx_16713, NM(177), t27987, SITE(18604)); t27987; });
}
} else {
if (truthy(({ const Value t27988 = element(sp_16941, 3.0); truthy(t27988) ? t27988 : element(sp_16941, 4.0); }))) {
{
(void)({ const Value t27990 = ({ const Value t27989[] = {TX(1638)}; call(tone3_16731, undefined, t27989, uint32_t(1)); }); set(ctx_16713, NM(27), t27990, SITE(18605)); t27990; });
(void)({ const Value t27991 = ctx_16713; invoke(t27991, NM(179), SITE(18606), nullptr, uint32_t(0)); });
(void)({ const Value t27992 = ctx_16713; ({ const Value t27993[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU23_1530)}; invoke(t27992, NM(195), SITE(18607), t27993, uint32_t(5)); }); });
(void)({ const Value t27994 = ctx_16713; invoke(t27994, NM(181), SITE(18608), nullptr, uint32_t(0)); });
if (truthy(({ const Value t27995 = get(o_16718, NM(1077), SITE(18609)); !truthy(t27995) ? t27995 : get(ctx_16713, NM(1158), SITE(18610)); }))) {
{
(void)({ const Value t27996 = f1755((back5_16943 + 0.7), 0.8, ctx_16713); set(ctx_16713, NM(27), t27996, SITE(18611)); t27996; });
(void)({ const Value t27997 = ctx_16713; invoke(t27997, NM(181), SITE(18612), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27999 = ({ const Value t27998[] = {TX(1639)}; call(tone3_16731, undefined, t27998, uint32_t(1)); }); set(ctx_16713, NM(27), t27999, SITE(18613)); t27999; });
(void)({ const Value t28000 = ctx_16713; invoke(t28000, NM(179), SITE(18614), nullptr, uint32_t(0)); });
(void)({ const Value t28001 = ctx_16713; ({ const Value t28002[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU23_1530)}; invoke(t28001, NM(195), SITE(18615), t28002, uint32_t(5)); }); });
(void)({ const Value t28003 = ctx_16713; invoke(t28003, NM(181), SITE(18616), nullptr, uint32_t(0)); });
(void)({ const Value t28004 = ctx_16713; invoke(t28004, NM(35), SITE(18617), nullptr, uint32_t(0)); });
(void)({ const Value t28005 = ctx_16713; ({ const Value t28006[] = {Value(back5_16943)}; invoke(t28005, NM(597), SITE(18618), t28006, uint32_t(1)); }); });
(void)({ const Value t28008 = ({ const Value t28007[] = {get(P15_16730, NM(578), SITE(18619))}; call(tone3_16731, undefined, t28007, uint32_t(1)); }); set(ctx_16713, NM(178), t28008, SITE(18620)); t28008; });
(void)({ const Value t28009 = TX(757); set(ctx_16713, NM(177), t28009, SITE(18621)); t28009; });
(void)({ const double t28010 = 0.24; set(ctx_16713, NM(182), Value(t28010), SITE(18622)); t28010; });
(void)({ const Value t28011 = ctx_16713; invoke(t28011, NM(179), SITE(18623), nullptr, uint32_t(0)); });
(void)({ const Value t28012 = ctx_16713; ({ const Value t28013[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t28012, NM(195), SITE(18624), t28013, uint32_t(5)); }); });
(void)({ const Value t28014 = ctx_16713; invoke(t28014, NM(183), SITE(18625), nullptr, uint32_t(0)); });
(void)({ const Value t28015 = ctx_16713; invoke(t28015, NM(40), SITE(18626), nullptr, uint32_t(0)); });
(void)({ const Value t28016 = TX(91); set(ctx_16713, NM(177), t28016, SITE(18627)); t28016; });
}
}
}
}
Value g_16944 = ({ const Value t28017 = ctx_16713; ({ const Value t28018[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t28017, NM(44), SITE(18628), t28018, uint32_t(6)); }); });
(void)({ const Value t28019 = g_16944; ({ const Value t28020[] = {Value(0.0), ({ const Value t28021[] = {({ const Value t28022[] = {m3_16942, TX(1590), Value(0.3)}; call(G.mix5_1562, undefined, t28022, uint32_t(3)); })}; call(tone3_16731, undefined, t28021, uint32_t(1)); })}; invoke(t28019, NM(45), SITE(18629), t28020, uint32_t(2)); }); });
(void)({ const Value t28023 = g_16944; ({ const Value t28024[] = {Value(0.35), ({ const Value t28025[] = {m3_16942}; call(tone3_16731, undefined, t28025, uint32_t(1)); })}; invoke(t28023, NM(45), SITE(18630), t28024, uint32_t(2)); }); });
(void)({ const Value t28026 = g_16944; ({ const Value t28027[] = {Value(0.82), ({ const Value t28028[] = {({ const Value t28029[] = {m3_16942, TX(1590), Value(0.18)}; call(G.mix5_1562, undefined, t28029, uint32_t(3)); })}; call(tone3_16731, undefined, t28028, uint32_t(1)); })}; invoke(t28026, NM(45), SITE(18631), t28027, uint32_t(2)); }); });
(void)({ const Value t28030 = g_16944; ({ const Value t28031[] = {Value(0.93), ({ const Value t28032[] = {({ const Value t28033[] = {m3_16942, TX(342), Value(0.28)}; call(G.mix5_1562, undefined, t28033, uint32_t(3)); })}; call(tone3_16731, undefined, t28032, uint32_t(1)); })}; invoke(t28030, NM(45), SITE(18632), t28031, uint32_t(2)); }); });
(void)({ const Value t28034 = g_16944; ({ const Value t28035[] = {Value(1.0), ({ const Value t28036[] = {({ const Value t28037[] = {m3_16942, TX(1590), Value(0.4)}; call(G.mix5_1562, undefined, t28037, uint32_t(3)); })}; call(tone3_16731, undefined, t28036, uint32_t(1)); })}; invoke(t28034, NM(45), SITE(18633), t28035, uint32_t(2)); }); });
if (truthy(element(sp_16941, 4.0))) {
{
(void)({ const Value t28038 = g_16944; set(ctx_16713, NM(178), t28038, SITE(18634)); t28038; });
(void)({ const Value t28039 = TX(757); set(ctx_16713, NM(177), t28039, SITE(18635)); t28039; });
(void)({ const Value t28040 = element(sp_16941, 4.0); set(ctx_16713, NM(182), t28040, SITE(18636)); t28040; });
(void)({ const Value t28041 = ctx_16713; ({ const Value t28042[] = {element(sp_16941, 0.0)}; invoke(t28041, NM(183), SITE(18637), t28042, uint32_t(1)); }); });
(void)({ const double t28043 = 0.11; set(ctx_16713, NM(182), Value(t28043), SITE(18638)); t28043; });
(void)({ const Value t28044 = ctx_16713; invoke(t28044, NM(179), SITE(18639), nullptr, uint32_t(0)); });
(void)({ const Value t28045 = ctx_16713; ({ const Value t28046[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU23_1530)}; invoke(t28045, NM(195), SITE(18640), t28046, uint32_t(5)); }); });
(void)({ const Value t28047 = ctx_16713; invoke(t28047, NM(183), SITE(18641), nullptr, uint32_t(0)); });
(void)({ const Value t28048 = TX(91); set(ctx_16713, NM(177), t28048, SITE(18642)); t28048; });
(void)({ const Value t28051 = ({ const Value t28049[] = {({ const Value t28050[] = {m3_16942, TX(1590), Value(0.25)}; call(G.mix5_1562, undefined, t28050, uint32_t(3)); })}; call(tone3_16731, undefined, t28049, uint32_t(1)); }); set(ctx_16713, NM(27), t28051, SITE(18643)); t28051; });
(void)({ const Value t28052 = ctx_16713; invoke(t28052, NM(179), SITE(18644), nullptr, uint32_t(0)); });
(void)({ const Value t28053 = ctx_16713; ({ const Value t28054[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU23_1530)}; invoke(t28053, NM(195), SITE(18645), t28054, uint32_t(5)); }); });
(void)({ const Value t28055 = ctx_16713; invoke(t28055, NM(181), SITE(18646), nullptr, uint32_t(0)); });
(void)({ const Value t28058 = ({ const Value t28056[] = {({ const Value t28057[] = {m3_16942, TX(1590), Value(0.7)}; call(G.mix5_1562, undefined, t28057, uint32_t(3)); })}; call(tone3_16731, undefined, t28056, uint32_t(1)); }); set(ctx_16713, NM(27), t28058, SITE(18647)); t28058; });
(void)({ const Value t28059 = ctx_16713; invoke(t28059, NM(179), SITE(18648), nullptr, uint32_t(0)); });
(void)({ const Value t28060 = ctx_16713; ({ const Value t28061[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU23_1530)}; invoke(t28060, NM(195), SITE(18649), t28061, uint32_t(5)); }); });
(void)({ const Value t28062 = ctx_16713; invoke(t28062, NM(181), SITE(18650), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t28063 = g_16944; set(ctx_16713, NM(27), t28063, SITE(18651)); t28063; });
if (truthy(element(sp_16941, 3.0))) {
{
(void)({ const Value t28064 = ctx_16713; ({ const Value t28065[] = {element(sp_16941, 3.0), TX(284)}; invoke(t28064, NM(181), SITE(18652), t28065, uint32_t(2)); }); });
if (truthy(({ const Value t28066 = get(o_16718, NM(1077), SITE(18653)); !truthy(t28066) ? t28066 : get(ctx_16713, NM(1158), SITE(18654)); }))) {
{
(void)({ const Value t28067 = ctx_16713; invoke(t28067, NM(35), SITE(18655), nullptr, uint32_t(0)); });
(void)({ const Value t28068 = ctx_16713; invoke(t28068, NM(179), SITE(18656), nullptr, uint32_t(0)); });
(void)({ const Value t28069 = ctx_16713; ({ const Value t28070[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1530)}; invoke(t28069, NM(195), SITE(18657), t28070, uint32_t(5)); }); });
double hub2_16957 = (truthy(get(sp_16941, NM(1108), SITE(18658))) ? 0.1 : 0.3);
(void)({ const Value t28071 = ctx_16713; ({ const Value t28072[] = {Value(hub2_16957), Value(0.0)}; invoke(t28071, NM(186), SITE(18659), t28072, uint32_t(2)); }); });
(void)({ const Value t28073 = ctx_16713; ({ const Value t28074[] = {Value(0.0), Value(0.0), Value(hub2_16957), Value(0.0), Value(G.TAU23_1530)}; invoke(t28073, NM(195), SITE(18660), t28074, uint32_t(5)); }); });
(void)({ const Value t28075 = ctx_16713; ({ const Value t28076[] = {TX(284)}; invoke(t28075, NM(316), SITE(18661), t28076, uint32_t(1)); }); });
(void)({ const Value t28079 = f1755(back5_16943, ({ Value t28078 = ({ const Value t28077[] = {m3_16942}; call(G.lumOf_1574, undefined, t28077, uint32_t(1)); }); (num(t28078) * (truthy(get(sp_16941, NM(1108), SITE(18662))) ? 0.6 : 1.0)); }), ctx_16713); set(ctx_16713, NM(27), t28079, SITE(18663)); t28079; });
(void)({ const Value t28080 = ctx_16713; ({ const Value t28081[] = {element(sp_16941, 3.0), TX(284)}; invoke(t28080, NM(181), SITE(18664), t28081, uint32_t(2)); }); });
(void)({ const Value t28082 = ctx_16713; invoke(t28082, NM(40), SITE(18665), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_16941, NM(1108), SITE(18666)))) {
{
Value S37_16958 = get(sp_16941, NM(1108), SITE(18667)); Value up6_16960 = listed({Value(std::sin(back5_16943)), Value(std::cos(back5_16943))});
if (equal(lv_16726, Value(2.0))) {
{
(void)({ const Value t28083 = ctx_16713; invoke(t28083, NM(35), SITE(18668), nullptr, uint32_t(0)); });
(void)({ const Value t28084 = ctx_16713; ({ const Value t28085[] = {element(sp_16941, 3.0), TX(284)}; invoke(t28084, NM(316), SITE(18669), t28085, uint32_t(2)); }); });
(void)({ const Value t28088 = ({ const Value t28086[] = {({ const Value t28087[] = {m3_16942, TX(1590), Value(0.62)}; call(G.mix5_1562, undefined, t28087, uint32_t(3)); })}; call(tone3_16731, undefined, t28086, uint32_t(1)); }); set(ctx_16713, NM(178), t28088, SITE(18670)); t28088; });
for (Walk t28089(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t28089.next();) { const Value t28090 = listOf(t28089.now()); Value w_16973 = element(t28090, 0.0); Value v_16974 = element(t28090, 1.0);
{
(void)({ const Value t28091 = w_16973; set(ctx_16713, NM(182), t28091, SITE(18671)); t28091; });
(void)({ const double t28092 = ((num(base10_16741) * fin2_16728) * num(v_16974)); set(ctx_16713, NM(30), Value(t28092), SITE(18672)); t28092; });
(void)({ const Value t28093 = ctx_16713; ({ const Value t28094[] = {element(sp_16941, 0.0)}; invoke(t28093, NM(183), SITE(18673), t28094, uint32_t(1)); }); });
}
}
(void)({ const double t28095 = (num(base10_16741) * fin2_16728); set(ctx_16713, NM(30), Value(t28095), SITE(18674)); t28095; });
for (Walk t28096(listed({listed({Value(0.91), Value(0.04), TX(1640), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(288), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(342), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(288), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(342), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1640), Value(0.6)})})); t28096.next();) { const Value t28097 = listOf(t28096.now()); Value R5_16975 = element(t28097, 0.0); Value w_16976 = element(t28097, 1.0); Value h4_16977 = element(t28097, 2.0); Value v_16978 = element(t28097, 3.0);
{
(void)({ const Value t28098 = ctx_16713; invoke(t28098, NM(179), SITE(18675), nullptr, uint32_t(0)); });
{ double k2_16979 = 0.0;
for (; (k2_16979 < 5.0); (k2_16979 = (k2_16979 + 1.0))) {
{
double t_16980 = ({ double t28101 = ((G.TAU23_1530 / 4.0) - (back5_16943 * 0.0)); (t28101 + (({ double t28100 = k2_16979; (t28100 * G.TAU23_1530); }) / 5.0)); }); double e_16981 = 0.0;
(void)({ const Value t28102 = ctx_16713; ({ const Value t28103[] = {Value((num(R5_16975) * std::cos((t_16980 + e_16981)))), Value((num(R5_16975) * std::sin((t_16980 + e_16981))))}; invoke(t28102, NM(186), SITE(18676), t28103, uint32_t(2)); }); });
(void)({ const Value t28104 = ctx_16713; ({ const Value t28105[] = {Value(0.0), Value(0.0), R5_16975, Value((t_16980 + e_16981)), Value(((t_16980 + (G.TAU23_1530 / 5.0)) - e_16981))}; invoke(t28104, NM(195), SITE(18677), t28105, uint32_t(5)); }); });
}
} }
(void)({ const Value t28107 = ({ const Value t28106[] = {h4_16977}; call(tone3_16731, undefined, t28106, uint32_t(1)); }); set(ctx_16713, NM(178), t28107, SITE(18678)); t28107; });
(void)({ const Value t28108 = w_16976; set(ctx_16713, NM(182), t28108, SITE(18679)); t28108; });
(void)({ const Value t28109 = TX(757); set(ctx_16713, NM(177), t28109, SITE(18680)); t28109; });
(void)({ const double t28110 = ((num(base10_16741) * fin2_16728) * num(v_16978)); set(ctx_16713, NM(30), Value(t28110), SITE(18681)); t28110; });
(void)({ const Value t28111 = ctx_16713; invoke(t28111, NM(183), SITE(18682), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28112 = TX(91); set(ctx_16713, NM(177), t28112, SITE(18683)); t28112; });
(void)({ const Value t28113 = ctx_16713; invoke(t28113, NM(40), SITE(18684), nullptr, uint32_t(0)); });
(void)({ const double t28114 = (num(base10_16741) * fin2_16728); set(ctx_16713, NM(30), Value(t28114), SITE(18685)); t28114; });
(void)({ const Value t28115 = g_16944; set(ctx_16713, NM(27), t28115, SITE(18686)); t28115; });
(void)({ const Value t28116 = ctx_16713; ({ const Value t28117[] = {get(S37_16958, NM(601), SITE(18687))}; invoke(t28116, NM(181), SITE(18688), t28117, uint32_t(1)); }); });
if (truthy(get(ctx_16713, NM(1158), SITE(18689)))) {
{
(void)({ const Value t28119 = f1755(back5_16943, (num(({ const Value t28118[] = {m3_16942}; call(G.lumOf_1574, undefined, t28118, uint32_t(1)); })) * 0.6), ctx_16713); set(ctx_16713, NM(27), t28119, SITE(18690)); t28119; });
(void)({ const Value t28120 = ctx_16713; ({ const Value t28121[] = {get(S37_16958, NM(601), SITE(18691))}; invoke(t28120, NM(181), SITE(18692), t28121, uint32_t(1)); }); });
}
}
(void)({ const double t28122 = 0.012; set(ctx_16713, NM(182), Value(t28122), SITE(18693)); t28122; });
(void)({ const Value t28125 = ({ const Value t28123[] = {({ const Value t28124[] = {m3_16942, TX(1590), Value(0.6)}; call(G.mix5_1562, undefined, t28124, uint32_t(3)); })}; call(tone3_16731, undefined, t28123, uint32_t(1)); }); set(ctx_16713, NM(178), t28125, SITE(18694)); t28125; });
(void)({ const double t28126 = ((num(base10_16741) * fin2_16728) * 0.6); set(ctx_16713, NM(30), Value(t28126), SITE(18695)); t28126; });
(void)({ const Value t28127 = ctx_16713; ({ const Value t28128[] = {get(S37_16958, NM(1107), SITE(18696))}; invoke(t28127, NM(183), SITE(18697), t28128, uint32_t(1)); }); });
for (Walk t28129(listed({listed({Value(0.042), TX(342), Value(0.2)}), listed({Value(0.013), TX(342), Value(0.55)})})); t28129.next();) { const Value t28130 = listOf(t28129.now()); Value w_16982 = element(t28130, 0.0); Value h4_16983 = element(t28130, 1.0); Value v_16984 = element(t28130, 2.0);
{
(void)({ const Value t28131 = w_16982; set(ctx_16713, NM(182), t28131, SITE(18698)); t28131; });
(void)({ const Value t28133 = ({ const Value t28132[] = {h4_16983}; call(tone3_16731, undefined, t28132, uint32_t(1)); }); set(ctx_16713, NM(178), t28133, SITE(18699)); t28133; });
(void)({ const double t28134 = ((num(base10_16741) * fin2_16728) * num(v_16984)); set(ctx_16713, NM(30), Value(t28134), SITE(18700)); t28134; });
(void)({ const Value t28135 = ctx_16713; ({ const Value t28136[] = {get(S37_16958, NM(1106), SITE(18701))}; invoke(t28135, NM(183), SITE(18702), t28136, uint32_t(1)); }); });
}
}
(void)({ const Value t28138 = ({ const Value t28137[] = {TX(288)}; call(tone3_16731, undefined, t28137, uint32_t(1)); }); set(ctx_16713, NM(178), t28138, SITE(18703)); t28138; });
(void)({ const double t28139 = 0.036; set(ctx_16713, NM(182), Value(t28139), SITE(18704)); t28139; });
(void)({ const double t28140 = ((num(base10_16741) * fin2_16728) * 0.3); set(ctx_16713, NM(30), Value(t28140), SITE(18705)); t28140; });
(void)({ const Value t28141 = ctx_16713; invoke(t28141, NM(179), SITE(18706), nullptr, uint32_t(0)); });
{ double k2_16985 = 0.0;
for (; (k2_16985 < 5.0); (k2_16985 = (k2_16985 + 1.0))) {
{
double t_16986 = ({ double t28144 = (G.TAU23_1530 / 4.0); (t28144 + (({ double t28143 = k2_16985; (t28143 * G.TAU23_1530); }) / 5.0)); });
(void)({ const Value t28145 = ctx_16713; ({ const Value t28146[] = {Value((0.36 * std::cos(t_16986))), Value((0.36 * std::sin(t_16986)))}; invoke(t28145, NM(186), SITE(18707), t28146, uint32_t(2)); }); });
(void)({ const Value t28147 = ctx_16713; ({ const Value t28148[] = {Value((0.21 * std::cos(t_16986))), Value((0.21 * std::sin(t_16986)))}; invoke(t28147, NM(185), SITE(18708), t28148, uint32_t(2)); }); });
}
} }
(void)({ const Value t28149 = ctx_16713; invoke(t28149, NM(183), SITE(18709), nullptr, uint32_t(0)); });
}
}
const Value t28150 = listOf(get(S37_16958, NM(1160), SITE(18710))); Value N8_16961 = element(t28150, 0.0); Value R4_16962 = element(t28150, 1.0); Value size3_16963 = element(t28150, 2.0); Value from3_16964 = element(t28150, 3.0);
(void)({ const double t28151 = (num(base10_16741) * (equal(lv_16726, Value(2.0)) ? fin2_16728 : 0.6)); set(ctx_16713, NM(30), Value(t28151), SITE(18711)); t28151; });
{ double k2_16987 = 0.0;
for (; less(Value(k2_16987), N8_16961, 0); (k2_16987 = (k2_16987 + 1.0))) {
{
double t_16988 = (({ Value t28153 = add(from3_16964, Value(((k2_16987 * 360.0) / num(N8_16961)))); (num(t28153) * G.TAU23_1530); }) / 360.0); double x2_16989 = ((num(R4_16962) / 100.0) * std::cos(t_16988)); double y2_16990 = ((num(R4_16962) / 100.0) * std::sin(t_16988)); double z_16991 = (num(size3_16963) / 100.0);
(void)({ const Value t28154 = ctx_16713; invoke(t28154, NM(179), SITE(18712), nullptr, uint32_t(0)); });
(void)({ const Value t28155 = ctx_16713; ({ const Value t28156[] = {Value(x2_16989), Value(y2_16990), Value((z_16991 * 1.25)), Value(0.0), Value(G.TAU23_1530)}; invoke(t28155, NM(195), SITE(18713), t28156, uint32_t(5)); }); });
(void)({ const Value t28158 = ({ const Value t28157[] = {TX(1641)}; call(tone3_16731, undefined, t28157, uint32_t(1)); }); set(ctx_16713, NM(27), t28158, SITE(18714)); t28158; });
(void)({ const Value t28159 = ctx_16713; invoke(t28159, NM(181), SITE(18715), nullptr, uint32_t(0)); });
(void)({ const Value t28160 = ctx_16713; invoke(t28160, NM(179), SITE(18716), nullptr, uint32_t(0)); });
(void)({ const Value t28161 = ctx_16713; ({ const Value t28162[] = {Value(x2_16989), Value(y2_16990), Value((z_16991 * 0.86)), Value(0.0), Value(G.TAU23_1530)}; invoke(t28161, NM(195), SITE(18717), t28162, uint32_t(5)); }); });
(void)({ const Value t28165 = ({ double t28163 = (x2_16989 + ((num(element(up6_16960, 0.0)) * z_16991) * 0.3)); double t28164 = (y2_16990 + ((num(element(up6_16960, 1.0)) * z_16991) * 0.3)); f1761(t28163, t28164, z_16991, listed({listed({Value(0.0), TX(1642)}), listed({Value(0.55), TX(1643)}), listed({Value(1.0), TX(1644)})}), ctx_16713, tone3_16731); }); set(ctx_16713, NM(27), t28165, SITE(18718)); t28165; });
(void)({ const Value t28166 = ctx_16713; invoke(t28166, NM(181), SITE(18719), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t28167 = base10_16741; set(ctx_16713, NM(30), t28167, SITE(18720)); t28167; });
double c2_16965 = (num(element(get(S37_16958, NM(108), SITE(18721)), 0.0)) / 100.0);
(void)({ const Value t28168 = ctx_16713; invoke(t28168, NM(179), SITE(18722), nullptr, uint32_t(0)); });
(void)({ const Value t28169 = ctx_16713; ({ const Value t28170[] = {Value(0.0), Value(0.0), Value((c2_16965 * 1.12)), Value(0.0), Value(G.TAU23_1530)}; invoke(t28169, NM(195), SITE(18723), t28170, uint32_t(5)); }); });
(void)({ const Value t28173 = ({ const Value t28171[] = {({ const Value t28172[] = {m3_16942, TX(1590), Value(0.55)}; call(G.mix5_1562, undefined, t28172, uint32_t(3)); })}; call(tone3_16731, undefined, t28171, uint32_t(1)); }); set(ctx_16713, NM(27), t28173, SITE(18724)); t28173; });
(void)({ const Value t28174 = ctx_16713; invoke(t28174, NM(181), SITE(18725), nullptr, uint32_t(0)); });
(void)({ const Value t28175 = ctx_16713; invoke(t28175, NM(179), SITE(18726), nullptr, uint32_t(0)); });
(void)({ const Value t28176 = ctx_16713; ({ const Value t28177[] = {Value(0.0), Value(0.0), Value(c2_16965), Value(0.0), Value(G.TAU23_1530)}; invoke(t28176, NM(195), SITE(18727), t28177, uint32_t(5)); }); });
(void)({ const Value t28182 = ({ double t28180 = ((num(element(up6_16960, 0.0)) * c2_16965) * 0.4); double t28181 = ((num(element(up6_16960, 1.0)) * c2_16965) * 0.4); f1761(t28180, t28181, (c2_16965 * 1.5), listed({listed({Value(0.0), ({ const Value t28178[] = {element(get(S37_16958, NM(108), SITE(18728)), 1.0), TX(342), Value(0.25)}; call(G.mix5_1562, undefined, t28178, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_16958, NM(108), SITE(18729)), 1.0)}), listed({Value(1.0), ({ const Value t28179[] = {element(get(S37_16958, NM(108), SITE(18730)), 1.0), TX(1590), Value(0.3)}; call(G.mix5_1562, undefined, t28179, uint32_t(3)); })})}), ctx_16713, tone3_16731); }); set(ctx_16713, NM(27), t28182, SITE(18731)); t28182; });
(void)({ const Value t28183 = ctx_16713; invoke(t28183, NM(181), SITE(18732), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t28184 = ctx_16713; invoke(t28184, NM(179), SITE(18733), nullptr, uint32_t(0)); });
(void)({ const Value t28185 = ctx_16713; ({ const Value t28186[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1530)}; invoke(t28185, NM(195), SITE(18734), t28186, uint32_t(5)); }); });
(void)({ const Value t28187 = ctx_16713; invoke(t28187, NM(181), SITE(18735), nullptr, uint32_t(0)); });
if (less(element(sp_16941, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t28188 = G.VOID_1535; set(ctx_16713, NM(27), t28188, SITE(18736)); t28188; });
(void)({ const Value t28189 = ctx_16713; ({ const Value t28190[] = {element(sp_16941, 0.0)}; invoke(t28189, NM(181), SITE(18737), t28190, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// verge2 55619
Value w1928(const Call& c) { (void)c;     Value world_18675 = c[0]; Value s2_18676 = c[1]; Value t31437 = c[2]; if (t31437.undef()) t31437 = Value(object()); const Value t31438 = t31437; needObject(t31438); Value t31439 = get(t31438, NM(357), SITE(20464)); if (t31439.undef()) t31439 = Value(0.0); Value white2_18677 = t31439; Value t31440 = get(t31438, NM(519), SITE(20465)); if (t31440.undef()) t31440 = Value(0.0); Value wet7_18678 = t31440; 
Value L3_18679 = get(world_18675, NM(79), SITE(20466));
if (truthy(({ const Value t31443 = get(L3_18679, NM(384), SITE(20467)); !truthy(t31443) ? t31443 : Value(!truthy(({ const Value t31441 = L3_18679; ({ const Value t31442[] = {world_18675, s2_18676}; invoke(t31441, NM(384), SITE(20468), t31442, uint32_t(2)); }); }))); }))) {
return TX(408);
}
if (less(white2_18677, Value(0.3), 1)) {
return TX(1836);
}
Value R4_18680 = ({ const Value t31444 = world_18675; ({ const Value t31445[] = {s2_18676}; invoke(t31444, NM(432), SITE(20469), t31445, uint32_t(1)); }); });
if (truthy(get(R4_18680, NM(1325), SITE(20470)))) {
return ((less(wet7_18678, Value(0.5), 1) && !equal(get(R4_18680, NM(1325), SITE(20472)), TX(227))) ? TX(1837) : get(R4_18680, NM(1325), SITE(20471)));
}
if (truthy(get(R4_18680, NM(508), SITE(20473)))) {
return (equal(get(L3_18679, NM(50), SITE(20477)), TX(35)) ? TX(227) : (less(wet7_18678, Value(0.5), 1) ? TX(1837) : (truthy(({ const bool t31448 = equal(get(L3_18679, NM(50), SITE(20474)), TX(62)); !t31448 ? Value(t31448) : ({ const Value t31446 = regex(TX(1840), "i"); ({ const Value t31447[] = {get(R4_18680, NM(65), SITE(20475))}; invoke(t31446, NM(230), SITE(20476), t31447, uint32_t(1)); }); }); })) ? TX(1838) : TX(1839))));
}
if (truthy(({ const Value t31452 = get(R4_18680, NM(1326), SITE(20478)); truthy(t31452) ? t31452 : ({ const Value t31451 = ({ const Value t31449 = regex(TX(1841), "i"); ({ const Value t31450[] = {get(R4_18680, NM(65), SITE(20479))}; invoke(t31449, NM(230), SITE(20480), t31450, uint32_t(1)); }); }); !truthy(t31451) ? t31451 : Value(equal(get(L3_18679, NM(50), SITE(20481)), TX(34))); }); }))) {
return TX(1838);
}
return (less(wet7_18678, Value(0.5), 1) ? TX(1837) : TX(763));
}
// function 56128
Value w1980(const Call& c) { (void)c;   const Value loose3_18918 = c.fn->held_()[0]; const Value S37_18901 = c.fn->held_()[1];  Value q2_18995 = c[0]; 
return Value((less(get(q2_18995, NM(207), SITE(20871)), Value(0.3), 1) && !truthy(f1974(q2_18995, S37_18901))));
}
// zw 56209
double f2018(Value q2_19071) { 
return (({ double t32061 = f2005(q2_19071); (t32061 + f2006(q2_19071)); }) / 2.0);
}
Value w2018(const Call& c) { (void)c;  return Value(f2018(c[0])); }
// headland 59336
Value f2139(double n3_20561, Value z_20562, double dx_20563, double i0_20564, double N8_20565, Value x02_20566, Box* B13_19916, Box* Y_19915, Value RIM3_19919, Box* RG_19769, Box* ra_19807, Box* rb_19808, Value world_19757, Box* c2_19755, Box* SP_19857, Box* airy2_19853, Box* time_19770, Box* L3_19812, Box* f3_19776, Box* dz_19768, Box* tone3_19855, Box* rock3_19849, Value J4_19917, Box* ground5_19848, Value st4_19758, Box* here3_19783) { 
double m3_20567 = (num(f3_19776->v) / num(add(z_20562, dz_19768->v))); Value r_20568 = f2378(z_20562, rock3_19849->v, ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783);
double a2_20569 = (-1.0);
{ double i_20589 = 0.0;
for (; (i_20589 <= N8_20565); (i_20589 = (i_20589 + 1.0))) {
{
bool on13_20590 = (((i_20589 < N8_20565) && (({ Value t35793 = element(B13_19916->v, i_20589); (num(t35793) - num(element(Y_19915->v, i_20589))); }) > 3.0)) && !truthy(element(J4_19917, i_20589)));
if ((on13_20590 && (a2_20569 < 0.0))) {
(void)(a2_20569 = i_20589);
}
if ((!on13_20590 && (a2_20569 >= 0.0))) {
{
(void)({ double t35794 = a2_20569; f2140(t35794, (i_20589 - 1.0), m3_20567, B13_19916, Y_19915, RIM3_19919, RG_19769, ra_19807, rb_19808, world_19757, n3_20561, i0_20564, c2_19755, x02_20566, SP_19857, r_20568, z_20562, airy2_19853, time_19770, L3_19812, st4_19758, here3_19783); });
(void)(a2_20569 = (-1.0));
}
}
}
} }
return undefined;
}
// at15 61238
Value f2273(Value z_21551, double d_21552, double z0_21546, Value q2_21545, Value world_19757, Box* land2_19773, Box* PX_19791, Box* PY_19792, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
double wide4_21553 = (1.35 + (1.5 * (1.0 - num(({ const Value t38543[] = {z_21551, Value(z0_21546), Value((z0_21546 + 5.0))}; call(G.ease_258, undefined, t38543, uint32_t(3)); }))))); Value X_21554 = add(get(q2_21545, NM(78), SITE(24639)), Value((d_21552 * wide4_21553))); Value h5_21555 = (less(z_21551, Value(46.0), 0) ? ({ const Value t38544 = world_19757; ({ const Value t38545[] = {X_21554}; invoke(t38544, NM(42), SITE(24640), t38545, uint32_t(1)); }); }) : (less(z_21551, Value(53.0), 0) ? ({ const Value t38546[] = {({ const Value t38547 = world_19757; ({ const Value t38548[] = {X_21554}; invoke(t38547, NM(42), SITE(24641), t38548, uint32_t(1)); }); }), ({ const Value t38549 = land2_19773->v; ({ const Value t38550[] = {X_21554, Value(53.0)}; invoke(t38549, NM(54), SITE(24642), t38550, uint32_t(2)); }); }), Value(((num(z_21551) - 46.0) / 7.0))}; call(G.mix3_256, undefined, t38546, uint32_t(3)); }) : ({ const Value t38551 = land2_19773->v; ({ const Value t38552[] = {X_21554, z_21551}; invoke(t38551, NM(54), SITE(24643), t38552, uint32_t(2)); }); })));
return listed({f2357(X_21554, z_21551, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(h5_21555, z_21551, yh_19788, H0_19785, f3_19776, dz_19768))});
}
// pump 61725
Value f2311(double x_21817, Value y_21818, Value a2_21819, Box* c2_19755) { Globals& G = *now_; 
(void)({ Value t39300 = c2_19755->v; ({ const Value t39299 = ({ const Value t39298[] = {G.WHITE9_1951, a2_21819}; call(G.css2_1875, undefined, t39298, uint32_t(2)); }); set(t39300, NM(27), t39299, SITE(25096)); t39299; }); });
(void)({ const Value t39301 = c2_19755->v; ({ const Value t39302[] = {Value((x_21817 - 3.0)), Value((num(y_21818) - 5.0)), Value(5.4), Value(10.0)}; invoke(t39301, NM(46), SITE(25097), t39302, uint32_t(4)); }); });
(void)({ const Value t39303 = TX(1936); set(c2_19755->v, NM(27), t39303, SITE(25098)); t39303; });
(void)({ const Value t39304 = c2_19755->v; ({ const Value t39305[] = {Value((x_21817 - 2.0)), Value((num(y_21818) - 3.8)), Value(3.4), Value(2.6)}; invoke(t39304, NM(46), SITE(25099), t39305, uint32_t(4)); }); });
(void)({ Value t39308 = c2_19755->v; ({ const Value t39307 = ({ const Value t39306[] = {G.WHITE9_1951, a2_21819}; call(G.css2_1875, undefined, t39306, uint32_t(2)); }); set(t39308, NM(178), t39307, SITE(25100)); t39307; }); });
(void)({ const double t39309 = 1.0; set(c2_19755->v, NM(182), Value(t39309), SITE(25101)); t39309; });
(void)({ const Value t39310 = c2_19755->v; invoke(t39310, NM(179), SITE(25102), nullptr, uint32_t(0)); });
(void)({ const Value t39311 = c2_19755->v; ({ const Value t39312[] = {Value((x_21817 + 2.4)), add(y_21818, Value(1.0))}; invoke(t39311, NM(186), SITE(25103), t39312, uint32_t(2)); }); });
(void)({ const Value t39313 = c2_19755->v; ({ const Value t39314[] = {Value((x_21817 + 4.0)), add(y_21818, Value(1.0))}; invoke(t39313, NM(185), SITE(25104), t39314, uint32_t(2)); }); });
(void)({ const Value t39315 = c2_19755->v; ({ const Value t39316[] = {Value((x_21817 + 4.0)), Value((num(y_21818) - 3.0))}; invoke(t39315, NM(185), SITE(25105), t39316, uint32_t(2)); }); });
(void)({ const Value t39317 = c2_19755->v; ({ const Value t39318[] = {Value((x_21817 + 3.0)), Value((num(y_21818) - 4.4))}; invoke(t39317, NM(185), SITE(25106), t39318, uint32_t(2)); }); });
(void)({ const Value t39319 = c2_19755->v; invoke(t39319, NM(183), SITE(25107), nullptr, uint32_t(0)); });
return undefined;
}
// far_2 61830
Value f2323(Value q2_21902, Box* L3_19812, Value z_21881, Box* airy2_19853, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
return ({ const Value t39571[] = {({ const Value t39572[] = {q2_21902, get(L3_19812->v, NM(261), SITE(25300)), Value((0.3 * num(get(L3_19812->v, NM(226), SITE(25301)))))}; call(G.mixc2_1876, undefined, t39572, uint32_t(3)); }), get(L3_19812->v, NM(302), SITE(25302)), Value((less(z_21881, Value(52.0), 1) ? f2376(z_21881, st4_19758, here3_19783) : 0.0))}; call(G.mixc2_1876, undefined, t39571, uint32_t(3)); });
}
// turn6 58042
Value f2356(Value key7_22181, Value rate_22182, Box* gone__19771) { 
return ({ const Value t40210 = gone__19771->v; ({ const Value t40211[] = {key7_22181, rate_22182}; invoke(t40210, NM(390), SITE(25635), t40211, uint32_t(2)); }); });
}
Value w2356(const Call& c) { (void)c; Box* gone__19771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2356(c[0], c[1], gone__19771)); }
// low9 60963
Value f2445(Value i_22524, Value V4_19894, Value N__19896, Value A3_19895, Box* PX_19791, Box* X02_19890, double dX_19889, Box* PY_19792, Value P15_19893, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Box* yh_19788, Box* H0_19785) { 
Value z_22525 = (less(element(V4_19894, i_22524), Value(1.0), 1) ? element(N__19896, i_22524) : Value((num(element(A3_19895, i_22524)) - 1.0)));
return listed({f2357(add(X02_19890->v, Value((num(i_22524) * dX_19889))), z_22525, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(Value(({ Value t40605 = element(P15_19893, i_22524); (num(t40605) - num((less(element(V4_19894, i_22524), Value(1.0), 1) ? element(V4_19894, i_22524) : Value(0.0)))); })), z_22525, yh_19788, H0_19785, f3_19776, dz_19768))});
}
// r 64208
Value f2531(Value n3_22993, Value sd_22959, Box* g_22970, Box* e_22981) { Globals& G = *now_; 
return ({ const Value t41501[] = {sd_22959, add(Value(1745.0), n3_22993), ({ double t41502 = (num(g_22970->v) * 9.0); add(Value(t41502), e_22981->v); })}; call(G.hash_259, undefined, t41501, uint32_t(3)); });
}
Value w2531(const Call& c) { (void)c; const Value sd_22959 = c.fn->held_()[0]; Box* g_22970 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_22981 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2531(c[0], sd_22959, g_22970, e_22981)); }
// function 67967
Value w2662(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23899 = c.fn->held_()[0]; const Value d_23900 = c.fn->held_()[1];  Value P15_23901 = c[0]; Value r_23902 = c[1]; Value i_23903 = c[2]; Value X_23904 = c[3]; Value Q5_23905 = c[4]; Value K2_23906 = c[5]; Value on13_23907 = c[6]; 
Value k_23908 = ({ const Value t43285[] = {K2_23906, i_23903}; call(G.kindOf4_2248, undefined, t43285, uint32_t(2)); }); Value C6_23909 = ({ Value t43287 = G.NEON2_2141; element(t43287, ({ Value t43286 = G.COLS2_2174; element(t43286, Jmod((Jmod(num(i_23903), 6.0) + 6.0), 6.0)); })); }); Value D10_23910 = ({ Value t43289 = G.NEON2_2141; element(t43289, ({ Value t43288 = G.COLS2_2174; element(t43288, Jmod((Jmod(((num(i_23903) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_23911 = ({ const Value t43290[] = {K2_23906}; call(G.near5_2142, undefined, t43290, uint32_t(1)); });
if (less(k_23908, Value(0.24), 0)) {
{
double w_23912 = 21.0; double h4_23913 = 5.2; Value q2_23914 = ({ Value t43292 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t43292, double(i32((num(({ const Value t43291[] = {Value(1.0)}; call(r_23902, undefined, t43291, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t43293 = P15_23901; ({ const Value t43294[] = {Value(0.0), Value(0.0), Value(w_23912), Value(h4_23913), q2_23914}; invoke(t43293, NM(112), SITE(27661), t43294, uint32_t(5)); }); });
{ double e_23915 = 0.0;
for (; (e_23915 < 3.0); (e_23915 = (e_23915 + 1.0))) {
{
double a2_23916 = (0.5 + (e_23915 * 7.0)); Value n3_23917 = ({ Value t43297 = G.SMALL3_2243; element(t43297, Jmod((Jmod(({ double t43296 = (num(i_23903) * 3.0); (t43296 + e_23915); }), 10.0) + 10.0), 10.0)); }); Value cc_23918 = ({ Value t43299 = G.NEON2_2141; element(t43299, ({ Value t43298 = G.COLS2_2174; element(t43298, Jmod((Jmod(num(add(i_23903, Value(e_23915))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t43300 = P15_23901; ({ const Value t43301[] = {Value(a2_23916), Value(0.5), Value(5.9), Value(2.4), ({ const Value t43302 = K2_23906; ({ const Value t43303[] = {({ const Value t43304 = K2_23906; ({ const Value t43305[] = {({ const Value t43306 = L3_23899; ({ const Value t43307[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t43306, NM(296), SITE(27662), t43307, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t43308 = L3_23899; ({ const Value t43309[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43308, NM(131), SITE(27663), t43309, uint32_t(4)); }); }))))}; invoke(t43304, NM(263), SITE(27664), t43305, uint32_t(3)); }); })}; invoke(t43302, NM(262), SITE(27665), t43303, uint32_t(1)); }); })}; invoke(t43300, NM(112), SITE(27666), t43301, uint32_t(5)); }); });
(void)({ const Value t43310[] = {K2_23906, P15_23901, Value(a2_23916), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(41), {n3_23917, Value(({ double t43311 = (num(i_23903) * 3.0); (t43311 + e_23915); })), ({ const Value t43312 = L3_23899; ({ const Value t43313[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43312, NM(131), SITE(27667), t43313, uint32_t(4)); }); })})}; call(G.goods_6407, undefined, t43310, uint32_t(7)); });
(void)({ const Value t43314 = P15_23901; ({ const Value t43315[] = {listed({listed({listed({Value((a2_23916 + 2.0)), Value(0.5)}), listed({Value((a2_23916 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_23916 + 4.0)), Value(0.5)}), listed({Value((a2_23916 + 4.0)), Value(2.9)})})}), get(P15_23901, NM(268), SITE(27668)), Value(0.8)}; invoke(t43314, NM(275), SITE(27669), t43315, uint32_t(3)); }); });
(void)({ const Value t43316 = P15_23901; ({ const Value t43317[] = {Value((a2_23916 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t43316, NM(112), SITE(27670), t43317, uint32_t(5)); }); });
(void)({ const Value t43318[] = {K2_23906, Q5_23905, n3_23917, Value((a2_23916 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_23917, SITE(27671)))))), cc_23918, ((e_23915 == 1.0) ? on13_23907 : Value(1.0))}; call(G.neonText_2147, undefined, t43318, uint32_t(8)); });
}
} }
(void)({ const Value t43319 = P15_23901; ({ const Value t43320[] = {Value((-0.2)), Value(h4_23913), Value((w_23912 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t43319, NM(112), SITE(27672), t43320, uint32_t(5)); }); });
}
} else {
if (less(k_23908, Value(0.42), 0)) {
{
double h4_23919 = (11.0 + (3.0 * num(({ const Value t43321[] = {Value(2.0)}; call(r_23902, undefined, t43321, uint32_t(1)); })))); double w_23920 = 7.4; Value q2_23921 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t43322 = P15_23901; ({ const Value t43323[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_23919 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43322, NM(112), SITE(27673), t43323, uint32_t(5)); }); });
(void)({ const Value t43324 = P15_23901; ({ const Value t43325[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_23919 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43324, NM(112), SITE(27674), t43325, uint32_t(5)); }); });
(void)({ const Value t43326 = P15_23901; ({ const Value t43327[] = {Value((10.0 - (w_23920 / 2.0))), Value((h4_23919 - 6.4)), Value(w_23920), Value(6.4), q2_23921}; invoke(t43326, NM(112), SITE(27675), t43327, uint32_t(5)); }); });
Value n3_23922 = ({ const Value t43328[] = {i_23903}; call(G.signName_2246, undefined, t43328, uint32_t(1)); });
(void)({ const Value t43329[] = {K2_23906, Q5_23905, n3_23922, Value(10.0), Value((h4_23919 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_23922, SITE(27676)))))), C6_23909, on13_23907}; call(G.neonText_2147, undefined, t43329, uint32_t(8)); });
(void)({ const Value t43330 = P15_23901; ({ const Value t43331[] = {Value(((10.0 - (w_23920 / 2.0)) + 0.4)), Value((h4_23919 - 5.9)), Value((w_23920 - 0.8)), Value(3.0), ({ const Value t43332 = K2_23906; ({ const Value t43333[] = {({ const Value t43334 = K2_23906; ({ const Value t43335[] = {({ const Value t43336 = L3_23899; ({ const Value t43337[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t43336, NM(296), SITE(27677), t43337, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_23900)))}; invoke(t43334, NM(263), SITE(27678), t43335, uint32_t(3)); }); })}; invoke(t43332, NM(262), SITE(27679), t43333, uint32_t(1)); }); })}; invoke(t43330, NM(112), SITE(27680), t43331, uint32_t(5)); }); });
(void)({ const Value t43338 = P15_23901; ({ const Value t43339[] = {({ Value t43341 = listed({TX(2011), TX(2012), TX(2013), TX(2014)}); element(t43341, double(i32((num(({ const Value t43340[] = {Value(3.0)}; call(r_23902, undefined, t43340, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_23919 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t43338, NM(39), SITE(27681), t43339, uint32_t(5)); }); });
(void)({ const Value t43342 = P15_23901; ({ const Value t43343[] = {({ Value t43345 = listed({TX(2015), TX(2016), TX(2017), TX(2018)}); element(t43345, double(i32((num(({ const Value t43344[] = {Value(4.0)}; call(r_23902, undefined, t43344, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_23919 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t43342, NM(39), SITE(27682), t43343, uint32_t(5)); }); });
(void)({ const Value t43346[] = {K2_23906, Q5_23905, listed({listed({listed({Value((10.0 - (w_23920 / 2.0))), Value((h4_23919 - 6.4))}), listed({Value((10.0 - (w_23920 / 2.0))), Value(h4_23919)}), listed({Value((10.0 + (w_23920 / 2.0))), Value(h4_23919)}), listed({Value((10.0 + (w_23920 / 2.0))), Value((h4_23919 - 6.4))}), listed({Value((10.0 - (w_23920 / 2.0))), Value((h4_23919 - 6.4))})})}), D10_23910, Value(1.6)}; call(G.tube3_2146, undefined, t43346, uint32_t(5)); });
(void)({ const Value t43347[] = {K2_23906, P15_23901, Value(function(w2663, "", 2, {Value(w_23920), Value(h4_23919)}, 2))}; call(G.alive_1929, undefined, t43347, uint32_t(3)); });
(void)({ const Value t43348 = P15_23901; ({ const Value t43349[] = {Value(2.0), Value(0.0), Value(1.4), TX(97), Value(double(i32(num(i_23903)) & i32(3.0)))}; invoke(t43348, NM(290), SITE(27683), t43349, uint32_t(5)); }); });
(void)({ const Value t43350[] = {P15_23901, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_23903)) & i32(15.0)))}; call(G.palm2_2022, undefined, t43350, uint32_t(5)); });
(void)({ const Value t43351[] = {P15_23901, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_23903, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2022, undefined, t43351, uint32_t(5)); });
}
} else {
if (less(k_23908, Value(0.56), 0)) {
{
(void)({ const Value t43352 = P15_23901; ({ const Value t43353[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43352, NM(112), SITE(27684), t43353, uint32_t(5)); }); });
(void)({ const Value t43354 = P15_23901; ({ const Value t43355[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t43356 = P15_23901; ({ const Value t43357[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43356, NM(278), SITE(27685), t43357, uint32_t(1)); }); })}; invoke(t43354, NM(274), SITE(27686), t43355, uint32_t(2)); }); });
(void)({ const Value t43358 = P15_23901; ({ const Value t43359[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43358, NM(274), SITE(27687), t43359, uint32_t(2)); }); });
(void)({ const Value t43360 = P15_23901; ({ const Value t43361[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43360, NM(112), SITE(27688), t43361, uint32_t(5)); }); });
(void)({ const Value t43362 = P15_23901; ({ const Value t43363[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t43364 = P15_23901; ({ const Value t43365[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43364, NM(278), SITE(27689), t43365, uint32_t(1)); }); })}; invoke(t43362, NM(274), SITE(27690), t43363, uint32_t(2)); }); });
(void)({ const Value t43366 = P15_23901; ({ const Value t43367[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t43366, NM(274), SITE(27691), t43367, uint32_t(2)); }); });
(void)({ const Value t43368 = P15_23901; ({ const Value t43369[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_23903)) & i32(255.0))), made(SHAPE(454), {Value(1.0)})}; invoke(t43368, NM(283), SITE(27692), t43369, uint32_t(10)); }); });
(void)({ const Value t43370 = P15_23901; ({ const Value t43371[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_23903)) & i32(255.0))), made(SHAPE(454), {Value(1.0)})}; invoke(t43370, NM(283), SITE(27693), t43371, uint32_t(10)); }); });
Value h4_23926 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t43372[] = {K2_23906, Q5_23905, listed({h4_23926}), get(G.NEON2_2141, NM(849), SITE(27694)), Value(1.7)}; call(G.tube3_2146, undefined, t43372, uint32_t(5)); });
(void)({ const Value t43373 = P15_23901; ({ const Value t43374[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43373, NM(112), SITE(27695), t43374, uint32_t(5)); }); });
(void)({ const Value t43375 = P15_23901; ({ const Value t43376[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t43375, NM(112), SITE(27696), t43376, uint32_t(5)); }); });
(void)({ const Value t43377[] = {K2_23906, Q5_23905, TX(2019), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2141, NM(849), SITE(27697)), on13_23907}; call(G.neonText_2147, undefined, t43377, uint32_t(8)); });
(void)({ const Value t43378 = P15_23901; ({ const Value t43379[] = {Value(15.0), Value(0.0), Value(1.1), TX(97), Value(1.0)}; invoke(t43378, NM(290), SITE(27698), t43379, uint32_t(5)); }); });
}
} else {
if (less(k_23908, Value(0.7), 0)) {
{
double n3_23927 = 5.0; double h4_23928 = (2.9 * n3_23927);
{ double e_23929 = 0.0;
for (; (e_23929 < n3_23927); (e_23929 = (e_23929 + 1.0))) {
{
(void)({ const Value t43381 = P15_23901; ({ const Value t43382[] = {Value(1.0), Value((e_23929 * 2.9)), Value(21.0), Value(2.9), ({ const Value t43383 = K2_23906; ({ const Value t43384[] = {({ const Value t43385 = K2_23906; ({ const Value t43386[] = {({ const Value t43387 = L3_23899; ({ const Value t43388[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t43387, NM(296), SITE(27699), t43388, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t43389 = L3_23899; ({ const Value t43390[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t43389, NM(131), SITE(27700), t43390, uint32_t(4)); }); }))))}; invoke(t43385, NM(263), SITE(27701), t43386, uint32_t(3)); }); })}; invoke(t43383, NM(262), SITE(27702), t43384, uint32_t(1)); }); })}; invoke(t43381, NM(112), SITE(27703), t43382, uint32_t(5)); }); });
(void)({ const Value t43391 = P15_23901; ({ const Value t43392[] = {Value(0.8), Value(((e_23929 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t43391, NM(112), SITE(27704), t43392, uint32_t(5)); }); });
if (truthy(e_23929)) {
{
{ double q2_23930 = 0.0;
for (; (q2_23930 < 6.0); (q2_23930 = (q2_23930 + 1.0))) {
if (less(({ const Value t43394[] = {i_23903, Value(e_23929), Value(q2_23930)}; call(G.hash_259, undefined, t43394, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t43395 = P15_23901; ({ const Value t43396[] = {listed({listed({Value((2.0 + (q2_23930 * 3.5))), Value(((e_23929 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_23930 * 3.5))), Value(((e_23929 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_23930 * 3.5))), Value(((e_23929 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_23930 * 3.5))), Value(((e_23929 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_23930 * 3.5))), Value(((e_23929 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_23930 * 3.5))), Value(((e_23929 * 2.9) + 0.1))})}), ({ Value t43398 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t43398, double(i32((num(({ const Value t43397[] = {i_23903, Value(e_23929), Value((q2_23930 + 9.0))}; call(G.hash_259, undefined, t43397, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t43395, NM(274), SITE(27705), t43396, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t43399 = P15_23901; ({ const Value t43400[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t43399, NM(112), SITE(27706), t43400, uint32_t(5)); }); });
(void)({ const Value t43401 = P15_23901; ({ const Value t43402[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_23928 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t43401, NM(112), SITE(27707), t43402, uint32_t(5)); }); });
(void)({ const Value t43403 = P15_23901; ({ const Value t43404[] = {Value(22.2), Value((h4_23928 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t43403, NM(112), SITE(27708), t43404, uint32_t(5)); }); });
(void)({ const Value t43405 = P15_23901; ({ const Value t43406[] = {TX(1538), Value(23.0), Value((h4_23928 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t43405, NM(39), SITE(27709), t43406, uint32_t(5)); }); });
}
} else {
if (less(k_23908, Value(0.82), 0)) {
{
(void)({ const Value t43407 = P15_23901; ({ const Value t43408[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t43407, NM(112), SITE(27710), t43408, uint32_t(5)); }); });
(void)({ const Value t43409 = P15_23901; ({ const Value t43410[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t43411 = K2_23906; ({ const Value t43412[] = {({ const Value t43413 = K2_23906; ({ const Value t43414[] = {get(L3_23899, NM(302), SITE(27711)), ({ const Value t43415 = L3_23899; ({ const Value t43416[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t43415, NM(296), SITE(27712), t43416, uint32_t(1)); }); }), Value(0.6)}; invoke(t43413, NM(263), SITE(27713), t43414, uint32_t(3)); }); })}; invoke(t43411, NM(262), SITE(27714), t43412, uint32_t(1)); }); })}; invoke(t43409, NM(274), SITE(27715), t43410, uint32_t(2)); }); });
(void)({ const Value t43417[] = {K2_23906, P15_23901, Value(function(w2665, "", 2, {i_23903, L3_23899, d_23900}, 2))}; call(G.alive_1929, undefined, t43417, uint32_t(3)); });
(void)({ const Value t43418[] = {P15_23901, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_23903)) & i32(15.0)))}; call(G.palm2_2022, undefined, t43418, uint32_t(5)); });
(void)({ const Value t43419[] = {P15_23901, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_23903, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2022, undefined, t43419, uint32_t(5)); });
}
} else {
if (less(k_23908, Value(0.92), 0)) {
{
(void)({ const Value t43420 = P15_23901; ({ const Value t43421[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t43420, NM(112), SITE(27716), t43421, uint32_t(5)); }); });
{ double f3_23943 = 0.0;
for (; (f3_23943 < 2.0); (f3_23943 = (f3_23943 + 1.0))) {
{ double e_23944 = 0.0;
for (; (e_23944 < 5.0); (e_23944 = (e_23944 + 1.0))) {
{
(void)({ const Value t43424 = P15_23901; ({ const Value t43425[] = {Value((0.8 + (e_23944 * 3.9))), Value(((f3_23943 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t43426 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t43426, double(i32(num(i_23903)) & i32(1.0))); })}; invoke(t43424, NM(112), SITE(27717), t43425, uint32_t(5)); }); });
(void)({ const Value t43427 = P15_23901; ({ const Value t43428[] = {Value((2.2 + (e_23944 * 3.9))), Value(((f3_23943 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t43430 = ({ double t43429 = (double(i32(num(i_23903)) & i32(127.0)) * 9.0); (t43429 + (f3_23943 * 5.0)); }); (t43430 + e_23944); }))}; invoke(t43427, NM(283), SITE(27718), t43428, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t43431 = P15_23901; ({ const Value t43432[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t43431, NM(112), SITE(27719), t43432, uint32_t(5)); }); });
(void)({ const Value t43433 = P15_23901; ({ const Value t43434[] = {({ const Value t43435 = global(NM(174), SITE(27720)); ({ const Value t43436[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w2667, "", 2, {}, 2))}; invoke(t43435, NM(130), SITE(27721), t43436, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t43433, NM(275), SITE(27722), t43434, uint32_t(3)); }); });
(void)({ const Value t43437 = P15_23901; ({ const Value t43438[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t43437, NM(112), SITE(27723), t43438, uint32_t(5)); }); });
(void)({ const Value t43439 = P15_23901; ({ const Value t43440[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t43439, NM(112), SITE(27724), t43440, uint32_t(5)); }); });
(void)({ const Value t43441 = P15_23901; ({ const Value t43442[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t43441, NM(112), SITE(27725), t43442, uint32_t(5)); }); });
(void)({ const Value t43443[] = {K2_23906, Q5_23905, TX(1974), Value(21.4), Value(8.6), Value(1.0), C6_23909, on13_23907}; call(G.neonText_2147, undefined, t43443, uint32_t(8)); });
(void)({ const Value t43444[] = {K2_23906, Q5_23905, (less(({ const Value t43445[] = {Value(5.0)}; call(r_23902, undefined, t43445, uint32_t(1)); }), Value(0.5), 0) ? TX(2020) : TX(2021)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2141, NM(24), SITE(27726))}; call(G.neonText_2147, undefined, t43444, uint32_t(7)); });
}
} else {
{
(void)({ const Value t43446 = P15_23901; ({ const Value t43447[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t43446, NM(112), SITE(27727), t43447, uint32_t(5)); }); });
{ double e_23947 = 0.0;
for (; (e_23947 < 5.0); (e_23947 = (e_23947 + 1.0))) {
(void)({ const Value t43449 = P15_23901; ({ const Value t43450[] = {Value((2.0 + (e_23947 * 4.4))), Value(0.2), Value(1.3), TX(97), Value(e_23947)}; invoke(t43449, NM(290), SITE(27728), t43450, uint32_t(5)); }); });
} }
(void)({ const Value t43451[] = {P15_23901, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_23903)) & i32(15.0)))}; call(G.palm2_2022, undefined, t43451, uint32_t(5)); });
(void)({ const Value t43452[] = {P15_23901, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_23903, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2022, undefined, t43452, uint32_t(5)); });
(void)({ const Value t43453[] = {P15_23901, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_23903, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2022, undefined, t43453, uint32_t(5)); });
(void)({ const Value t43454 = P15_23901; ({ const Value t43455[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t43454, NM(112), SITE(27729), t43455, uint32_t(5)); }); });
(void)({ const Value t43456[] = {K2_23906, P15_23901, Value(function(w2668, "", 2, {i_23903}, 2))}; call(G.alive_1929, undefined, t43456, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// top3 68732
Value f2685(double i_24047, Value h4_24048, Value K_24007, Value D10_24028, double sh3_24029, Value z_24009, double m3_24024, Value sd_24023, Value i0_24010, Value dx_24013) { Globals& G = *now_; 
return ({ Value t43756 = ({ const Value t43751 = K_24007; ({ const Value t43752[] = {add(add(h4_24048, D10_24028), Value(sh3_24029)), z_24009}; invoke(t43751, NM(323), SITE(27903), t43752, uint32_t(2)); }); }); add(t43756, Value(({ double t43755 = (m3_24024 * ((num(z_24009) * 0.0014) + 3.0)); (t43755 * num(({ const Value t43753[] = {sd_24023, Value((1700.0 + Jmod(double(i32(num(h4_24048)) | i32(0.0)), 61.0))), Value(({ double t43754 = (num(add(i0_24010, Value(i_24047))) * num(dx_24013)); (t43754 / ((num(z_24009) * 0.016) + 14.0)); }))}; call(G.noise_260, undefined, t43753, uint32_t(3)); }))); }))); });
}
// function 72528
Value w2702(const Call& c) { (void)c;   const double a2_24181 = num(c.fn->held_()[0]); const double w_24182 = num(c.fn->held_()[1]); const double h4_24183 = num(c.fn->held_()[2]);  Value u_24200 = c[0]; 
return listed({Value((a2_24181 + (w_24182 * num(u_24200)))), Value(((h4_24183 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_24200) * M_PI) * 3.0))))))});
}
// q2 73447
Value f2741(double n3_24426, Value s2_24415) { Globals& G = *now_; 
return ({ const Value t44579[] = {s2_24415, Value(n3_24426)}; call(G.hash_259, undefined, t44579, uint32_t(2)); });
}
// at15 75242
Value f2794(double a2_24794, double b_24795, Value k_24796, Value x02_24739, Value SP_24741, Value Y_24742, Value K_24734, Value n3_24735, Value i0_24737) { Globals& G = *now_; 
return (less(k_24796, Value(0.0), 1) ? listed({add(x02_24739, Value((num(({ const Value t45440[] = {Value(a2_24794), Value(b_24795), k_24796}; call(G.mix3_256, undefined, t45440, uint32_t(3)); })) * num(SP_24741)))), ({ const Value t45441[] = {element(Y_24742, a2_24794), element(Y_24742, b_24795), k_24796}; call(G.mix3_256, undefined, t45441, uint32_t(3)); }), ({ const Value t45442[] = {Value(f2792(a2_24794, K_24734, n3_24735, i0_24737)), Value(f2792(b_24795, K_24734, n3_24735, i0_24737)), k_24796}; call(G.mix3_256, undefined, t45442, uint32_t(3)); })}) : listed({add(x02_24739, Value((a2_24794 * num(SP_24741)))), element(Y_24742, a2_24794), Value(f2792(a2_24794, K_24734, n3_24735, i0_24737))}));
}
// smoke3 75683
Value f2820(Value S37_25034, double x_25035, double y_25036, double tall2_25037, double al_25038) { Globals& G = *now_; if (missing(tall2_25037)) tall2_25037 = 4.0; if (missing(al_25038)) al_25038 = 0.18; 
const Value t45785 = S37_25034; needObject(t45785); Value K_25039 = get(t45785, NM(1029), SITE(29173)); Value P15_25040 = get(t45785, NM(677), SITE(29174)); Value c2_25041 = get(K_25039, NM(159), SITE(29175)); double w_25042 = ((-num(({ const Value t45786 = get(get(K_25039, NM(150), SITE(29176)), NM(301), SITE(29177)); truthy(t45786) ? t45786 : Value(0.0); }))) * 0.22);
if (less(get(S37_25034, NM(964), SITE(29178)), Value(0.1), 0)) {
return undefined;
}
{ double e_25043 = 0.0;
for (; (e_25043 < 5.0); (e_25043 = (e_25043 + 1.0))) {
{
const Value t45789 = listOf(({ Value t45788 = get(K_25039, NM(153), SITE(29179)); f62(t45788, Value(0.16), Value(e_25043), Value(((x_25035 * 13.0) + 400.0))); })); Value u_25044 = element(t45789, 0.0); Value r_25045 = element(t45789, 1.0);
(void)({ Value t45804 = ({ const Value t45790 = P15_25040; ({ const Value t45791[] = {Value(({ double t45795 = ({ double t45793 = (x_25035 + (((w_25042 * num(u_25044)) * num(u_25044)) * 2.0)); (t45793 + ((0.3 * (num(({ const Value t45792[] = {Value(1.0)}; call(r_25045, undefined, t45792, uint32_t(1)); })) - 0.5)) * num(u_25044))); }); (t45795 + (0.25 * num(({ const Value t45794[] = {Value(e_25043), Value(3.0), Value((num(get(K_25039, NM(153), SITE(29180))) * 0.5))}; call(G.noise_260, undefined, t45794, uint32_t(3)); })))); }))}; invoke(t45790, NM(113), SITE(29181), t45791, uint32_t(1)); }); }); Value t45805 = ({ const Value t45796 = P15_25040; ({ const Value t45797[] = {Value((y_25036 + (num(u_25044) * tall2_25037)))}; invoke(t45796, NM(270), SITE(29182), t45797, uint32_t(1)); }); }); double t45806 = ({ double t45799 = (0.2 + (num(u_25044) * (0.6 + (0.5 * num(({ const Value t45798[] = {Value(2.0)}; call(r_25045, undefined, t45798, uint32_t(1)); })))))); (t45799 * num(get(S37_25034, NM(264), SITE(29183)))); }); Value t45807 = ({ const Value t45800 = K_25039; ({ const Value t45801[] = {get(get(K_25039, NM(191), SITE(29184)), NM(302), SITE(29185)), G.WHITE12_2453, Value((0.4 * num(get(get(K_25039, NM(191), SITE(29186)), NM(292), SITE(29187)))))}; invoke(t45800, NM(263), SITE(29188), t45801, uint32_t(3)); }); }); double t45808 = ({ double t45803 = ({ double t45802 = ((1.3 * al_25038) * num(get(S37_25034, NM(964), SITE(29189)))); (t45802 * Jmin(1.0, (num(u_25044) * 6.0))); }); (t45803 * Jpow((1.0 - num(u_25044)), 1.3)); }); f69(c2_25041, t45804, t45805, t45806, t45807, Value(t45808), Value(e_25043)); });
}
} }
return undefined;
}
// shrine 79037
Value f2927(Value K_25898, Value P15_25899, double a2_25900, Value h4_25901, Value kind3_25902, Value mat5_25903, Value r_25904, double u_25905, bool fine_25906) { Globals& G = *now_; 
Value br_25907 = ({ const Value t47696[] = {({ Value t47698 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t47698, double(i32((num(({ const Value t47697[] = {Value(u_25905)}; call(r_25904, undefined, t47697, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25903, undefined, t47696, uint32_t(1)); }); Value pale2_25908 = ({ const Value t47699[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_25903, undefined, t47699, uint32_t(1)); }); Value gold2_25909 = ({ const Value t47700[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_25903, undefined, t47700, uint32_t(1)); }); Value body3_25910 = (equal(kind3_25902, Value(3.0)) ? pale2_25908 : br_25907); double w_25911 = (num(h4_25901) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_25902))); Value dk_25913 = ({ const Value t47701[] = {K_25898, Value(0.5)}; call(G.shade5_2569, undefined, t47701, uint32_t(2)); });
if (equal(kind3_25902, Value(0.0))) {
{
(void)f2928(0.0, 0.1, 1.0, P15_25899, a2_25900, w_25911, h4_25901, body3_25910, fine_25906);
(void)f2928(0.1, 0.2, 0.84, P15_25899, a2_25900, w_25911, h4_25901, body3_25910, fine_25906);
(void)f2928(0.2, 0.3, 0.7, P15_25899, a2_25900, w_25911, h4_25901, body3_25910, fine_25906);
(void)f2929(0.3, 0.82, 0.52, body3_25910, P15_25899, a2_25900, w_25911, h4_25901, fine_25906);
(void)({ const Value t47702 = P15_25899; ({ const Value t47703[] = {listed({listed({Value((a2_25900 - (w_25911 * 0.09))), Value((num(h4_25901) * 0.74))}), listed({Value(a2_25900), h4_25901}), listed({Value((a2_25900 + (w_25911 * 0.09))), Value((num(h4_25901) * 0.74))})}), (less(({ const Value t47704[] = {Value((u_25905 + 1.0))}; call(r_25904, undefined, t47704, uint32_t(1)); }), Value(0.4), 0) ? gold2_25909 : body3_25910), Value(fine_25906)}; invoke(t47702, NM(274), SITE(30302), t47703, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_25902, Value(1.0)) || equal(kind3_25902, Value(3.0)))) {
{
(void)f2928(0.0, 0.34, 0.9, P15_25899, a2_25900, w_25911, h4_25901, body3_25910, fine_25906);
(void)f2928(0.34, 0.42, 0.74, P15_25899, a2_25900, w_25911, h4_25901, body3_25910, fine_25906);
(void)f2928(0.42, 0.5, 0.58, P15_25899, a2_25900, w_25911, h4_25901, body3_25910, fine_25906);
(void)({ const Value t47705 = P15_25899; ({ const Value t47706[] = {listed({listed({Value((a2_25900 - (w_25911 * 0.4))), Value((num(h4_25901) * 0.5))}), listed({Value((a2_25900 - (w_25911 * 0.4))), Value((num(h4_25901) * 0.74)), Value((a2_25900 - (w_25911 * 0.1))), Value((num(h4_25901) * 0.88))}), listed({Value(a2_25900), h4_25901}), listed({Value((a2_25900 + (w_25911 * 0.1))), Value((num(h4_25901) * 0.88))}), listed({Value((a2_25900 + (w_25911 * 0.4))), Value((num(h4_25901) * 0.74)), Value((a2_25900 + (w_25911 * 0.4))), Value((num(h4_25901) * 0.5))})}), (equal(kind3_25902, Value(3.0)) ? gold2_25909 : body3_25910), Value(fine_25906)}; invoke(t47705, NM(512), SITE(30303), t47706, uint32_t(3)); }); });
for (Walk t47707(listed({Value((-1.0)), Value(1.0)})); t47707.next();) { Value d2_25925 = t47707.now();
{
(void)({ const Value t47708 = P15_25899; ({ const Value t47709[] = {listed({listed({Value((a2_25900 + ((num(d2_25925) * w_25911) * 0.86))), Value((num(h4_25901) * 0.34))}), listed({Value((a2_25900 + ((num(d2_25925) * w_25911) * 0.8))), Value((num(h4_25901) * 0.46))}), listed({Value((a2_25900 + ((num(d2_25925) * w_25911) * 0.72))), Value((num(h4_25901) * 0.34))})}), body3_25910, Value(fine_25906)}; invoke(t47708, NM(274), SITE(30304), t47709, uint32_t(3)); }); });
(void)({ const Value t47710 = P15_25899; ({ const Value t47711[] = {listed({listed({Value((a2_25900 + ((num(d2_25925) * w_25911) * 0.62))), Value((num(h4_25901) * 0.42))}), listed({Value((a2_25900 + ((num(d2_25925) * w_25911) * 0.56))), Value((num(h4_25901) * 0.54))}), listed({Value((a2_25900 + ((num(d2_25925) * w_25911) * 0.5))), Value((num(h4_25901) * 0.42))})}), body3_25910, Value(fine_25906)}; invoke(t47710, NM(274), SITE(30305), t47711, uint32_t(3)); }); });
}
}
(void)({ const Value t47712 = P15_25899; ({ const Value t47713[] = {listed({listed({Value((a2_25900 - (w_25911 * 0.3))), Value(0.0)}), listed({Value((a2_25900 - (w_25911 * 0.3))), Value((num(h4_25901) * 0.24))}), listed({Value(a2_25900), Value((num(h4_25901) * 0.38))}), listed({Value((a2_25900 + (w_25911 * 0.3))), Value((num(h4_25901) * 0.24))}), listed({Value((a2_25900 + (w_25911 * 0.3))), Value(0.0)})}), body3_25910, Value(fine_25906)}; invoke(t47712, NM(274), SITE(30306), t47713, uint32_t(3)); }); });
}
} else {
if (equal(kind3_25902, Value(2.0))) {
{
(void)f2928(0.0, 0.4, 0.8, P15_25899, a2_25900, w_25911, h4_25901, body3_25910, fine_25906);
(void)({ const Value t47714 = P15_25899; ({ const Value t47715[] = {listed({listed({Value((a2_25900 - (w_25911 * 0.92))), Value((num(h4_25901) * 0.4))}), listed({Value((a2_25900 - (w_25911 * 0.3))), Value((num(h4_25901) * 0.62))}), listed({Value((a2_25900 + (w_25911 * 0.3))), Value((num(h4_25901) * 0.62))}), listed({Value((a2_25900 + (w_25911 * 0.92))), Value((num(h4_25901) * 0.4))})}), body3_25910, Value(fine_25906)}; invoke(t47714, NM(274), SITE(30307), t47715, uint32_t(3)); }); });
(void)f2929(0.6, 1.0, 0.34, body3_25910, P15_25899, a2_25900, w_25911, h4_25901, fine_25906);
}
} else {
{
(void)f2928(0.0, 0.3, 1.0, P15_25899, a2_25900, w_25911, h4_25901, body3_25910, fine_25906);
(void)f2928(0.3, 0.44, 0.8, P15_25899, a2_25900, w_25911, h4_25901, body3_25910, fine_25906);
(void)({ const Value t47716 = P15_25899; ({ const Value t47717[] = {listed({listed({Value((a2_25900 - (w_25911 * 0.66))), Value((num(h4_25901) * 0.44))}), listed({Value((a2_25900 - (w_25911 * 0.6))), Value((num(h4_25901) * 0.78))}), listed({Value((a2_25900 - (w_25911 * 0.3))), Value((num(h4_25901) * 0.7))}), listed({Value((a2_25900 - (w_25911 * 0.1))), Value((num(h4_25901) * 0.9))}), listed({Value((a2_25900 + (w_25911 * 0.3))), Value((num(h4_25901) * 0.74))}), listed({Value((a2_25900 + (w_25911 * 0.5))), Value((num(h4_25901) * 0.8))}), listed({Value((a2_25900 + (w_25911 * 0.66))), Value((num(h4_25901) * 0.44))})}), body3_25910, Value(fine_25906)}; invoke(t47716, NM(274), SITE(30308), t47717, uint32_t(3)); }); });
if (fine_25906) {
(void)({ const Value t47718 = P15_25899; ({ const Value t47719[] = {({ const Value t47720[] = {Value(((u_25905 * 7.0) + 3.0)), Value(a2_25900), Value((num(h4_25901) * 0.84)), Value((w_25911 * 0.34)), Value((num(h4_25901) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2506, undefined, t47720, uint32_t(7)); }), ({ const Value t47721[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_25903, undefined, t47721, uint32_t(1)); }), Value(false)}; invoke(t47718, NM(274), SITE(30309), t47719, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_25906) {
return undefined;
}
double door4_25915 = (w_25911 * 0.13);
if (!equal(kind3_25902, Value(0.0))) {
{
(void)({ const Value t47722 = P15_25899; ({ const Value t47723[] = {listed({listed({Value((a2_25900 - door4_25915)), Value(0.0)}), listed({Value((a2_25900 - door4_25915)), Value((num(h4_25901) * 0.13))}), listed({Value((a2_25900 - door4_25915)), Value((num(h4_25901) * 0.2)), Value(a2_25900), Value((num(h4_25901) * 0.22))}), listed({Value((a2_25900 + door4_25915)), Value((num(h4_25901) * 0.2)), Value((a2_25900 + door4_25915)), Value((num(h4_25901) * 0.13))}), listed({Value((a2_25900 + door4_25915)), Value(0.0)})}), dk_25913}; invoke(t47722, NM(512), SITE(30310), t47723, uint32_t(2)); }); });
if (!equal(kind3_25902, Value(2.0))) {
for (Walk t47724(listed({Value((-0.58)), Value(0.58)})); t47724.next();) { Value d2_25926 = t47724.now();
(void)({ const Value t47725 = P15_25899; ({ const Value t47726[] = {listed({listed({Value(((a2_25900 + (num(d2_25926) * w_25911)) - (door4_25915 * 0.6))), Value((num(h4_25901) * 0.06))}), listed({Value(((a2_25900 + (num(d2_25926) * w_25911)) - (door4_25915 * 0.6))), Value((num(h4_25901) * 0.14))}), listed({Value((a2_25900 + (num(d2_25926) * w_25911))), Value((num(h4_25901) * 0.2)), Value(((a2_25900 + (num(d2_25926) * w_25911)) + (door4_25915 * 0.6))), Value((num(h4_25901) * 0.14))}), listed({Value(((a2_25900 + (num(d2_25926) * w_25911)) + (door4_25915 * 0.6))), Value((num(h4_25901) * 0.06))})}), dk_25913, Value(false)}; invoke(t47725, NM(512), SITE(30311), t47726, uint32_t(3)); }); });
}
}
}
}
Value l_25916 = Value(array());
{ double e_25927 = 1.0;
for (; ({ double t47728 = e_25927; (t47728 < (((num(h4_25901) * num(get(P15_25899, NM(264), SITE(30312)))) > 90.0) ? 9.0 : 5.0)); }); (e_25927 = (e_25927 + 1.0))) {
{
double y_25928 = ({ double t47730 = ({ double t47729 = (num(h4_25901) * (equal(kind3_25902, Value(0.0)) ? 0.3 : 0.34)); (t47729 * e_25927); }); (t47730 / (((num(h4_25901) * num(get(P15_25899, NM(264), SITE(30313)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t47731 = l_25916; ({ const Value t47732[] = {listed({listed({Value((a2_25900 - (w_25911 * 0.84))), Value(y_25928)}), listed({Value((a2_25900 + (w_25911 * 0.84))), Value(y_25928)})})}; invoke(t47731, NM(2), SITE(30314), t47732, uint32_t(1)); }); });
}
} }
(void)({ const Value t47733 = P15_25899; ({ const Value t47734[] = {l_25916, ({ const Value t47735[] = {K_25898, Value(0.13)}; call(G.shade5_2569, undefined, t47735, uint32_t(2)); }), Value(0.6)}; invoke(t47733, NM(275), SITE(30315), t47734, uint32_t(3)); }); });
Value d_25917 = ({ const Value t47736[] = {K_25898}; call(G.sunSide2_2496, undefined, t47736, uint32_t(1)); });
if (less(get(get(K_25898, NM(191), SITE(30316)), NM(291), SITE(30317)), Value(0.1), 1)) {
(void)({ const Value t47737 = P15_25899; ({ const Value t47738[] = {listed({listed({Value((a2_25900 - ({ double t47739 = ((num(d_25917) * w_25911) * 0.3); (t47739 * num(get(P15_25899, NM(144), SITE(30318)))); }))), Value(0.0)}), listed({Value((a2_25900 - ({ double t47740 = ((num(d_25917) * w_25911) * 0.3); (t47740 * num(get(P15_25899, NM(144), SITE(30319)))); }))), Value((num(h4_25901) * 0.4))}), listed({Value((a2_25900 - ({ double t47741 = ((num(d_25917) * w_25911) * 0.05); (t47741 * num(get(P15_25899, NM(144), SITE(30320)))); }))), Value((num(h4_25901) * 0.7))}), listed({Value((a2_25900 - ({ double t47742 = ((num(d_25917) * w_25911) * 0.5); (t47742 * num(get(P15_25899, NM(144), SITE(30321)))); }))), Value((num(h4_25901) * 0.42))}), listed({Value((a2_25900 - ({ double t47743 = ((num(d_25917) * w_25911) * 0.84); (t47743 * num(get(P15_25899, NM(144), SITE(30322)))); }))), Value((num(h4_25901) * 0.3))}), listed({Value((a2_25900 - ({ double t47744 = ((num(d_25917) * w_25911) * 0.84); (t47744 * num(get(P15_25899, NM(144), SITE(30323)))); }))), Value(0.0)})}), ({ const Value t47745[] = {K_25898, Value((0.14 * num(get(get(K_25898, NM(191), SITE(30324)), NM(291), SITE(30325)))))}; call(G.shade5_2569, undefined, t47745, uint32_t(2)); }), Value(false)}; invoke(t47737, NM(274), SITE(30326), t47738, uint32_t(3)); }); });
}
return undefined;
}
// sells 79299
Value f2952(double a2_26130, double b_26131, double h4_26132, Value P15_26115, bool open11_26125, Value K_26114, Value L3_26121, Value wood4_26127, double i_26118, Value mat5_26117, bool big3_26122, Value r_26116, double X_26120, double w_26123) { Globals& G = *now_; 
(void)({ const Value t48222 = P15_26115; ({ const Value t48223[] = {Value(a2_26130), Value(0.1), Value((b_26131 - a2_26130)), Value(h4_26132), (open11_26125 ? ({ const Value t48224 = K_26114; ({ const Value t48225[] = {({ const Value t48226 = K_26114; ({ const Value t48227[] = {({ const Value t48228 = L3_26121; ({ const Value t48229[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t48228, NM(296), SITE(30575), t48229, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L3_26121, NM(223), SITE(30576)))))}; invoke(t48226, NM(263), SITE(30577), t48227, uint32_t(3)); }); })}; invoke(t48224, NM(262), SITE(30578), t48225, uint32_t(1)); }); }) : wood4_26127)}; invoke(t48222, NM(112), SITE(30579), t48223, uint32_t(5)); }); });
if (open11_26125) {
{ double e_26133 = 0.0;
for (; (e_26133 < ((b_26131 - a2_26130) / 0.8)); (e_26133 = (e_26133 + 1.0))) {
{
double x_26134 = ((a2_26130 + 0.2) + (e_26133 * 0.78)); Value k_26135 = ({ const Value t48231[] = {Value(i_26118), Value(e_26133)}; call(G.hash_259, undefined, t48231, uint32_t(2)); });
if (less(k_26135, Value(0.55), 0)) {
(void)({ const Value t48232 = P15_26115; ({ const Value t48233[] = {Value(x_26134), Value((h4_26132 - 1.1)), Value(0.5), Value(1.0), ({ const Value t48234[] = {({ Value t48235 = G.FRUIT3_2550; element(t48235, Jmod(double(i32((i_26118 + e_26133)) & i32(255.0)), 5.0)); })}; call(mat5_26117, undefined, t48234, uint32_t(1)); }), Value(false)}; invoke(t48232, NM(112), SITE(30580), t48233, uint32_t(6)); }); });
} else {
(void)({ const Value t48236 = P15_26115; ({ const Value t48237[] = {Value(x_26134), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_26135)))), ({ const Value t48238[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_26117, undefined, t48238, uint32_t(1)); }), Value(false)}; invoke(t48236, NM(112), SITE(30581), t48237, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_26122) {
(void)({ const Value t48239 = P15_26115; ({ const Value t48240[] = {({ const Value t48241 = global(NM(174), SITE(30582)); ({ const Value t48242[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2953, "", 2, {Value(a2_26130), Value(b_26131), Value(h4_26132)}, 2))}; invoke(t48241, NM(130), SITE(30583), t48242, uint32_t(2)); }); }), ({ const Value t48243[] = {K_26114, Value(0.3)}; call(G.shade5_2569, undefined, t48243, uint32_t(2)); }), Value(0.6)}; invoke(t48239, NM(275), SITE(30584), t48240, uint32_t(3)); }); });
}
}
if ((open11_26125 && less(({ const Value t48244[] = {Value(11.0)}; call(r_26116, undefined, t48244, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t48245 = K_26114; ({ const Value t48246[] = {Value((X_26120 + (w_26123 * (0.25 + (0.5 * num(({ const Value t48247[] = {Value(12.0)}; call(r_26116, undefined, t48247, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t48248 = object(3); copyInto(t48248, ({ const Value t48249 = K_26114; ({ const Value t48250[] = {Value(i_26118)}; invoke(t48249, NM(378), SITE(30585), t48250, uint32_t(1)); }); })); t48248->put(NM(143), (less(({ const Value t48251[] = {Value(13.0)}; call(r_26116, undefined, t48251, uint32_t(1)); }), Value(0.5), 0) ? TX(969) : TX(70))); t48248->put(NM(144), Value((less(({ const Value t48252[] = {Value(14.0)}; call(r_26116, undefined, t48252, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t48248}; })}; invoke(t48245, NM(156), SITE(30586), t48246, uint32_t(3)); }); });
}
return undefined;
}
// fronts11 86935
Value f3067(Value K_27227) { Globals& G = *now_; 
const Value t50433 = K_27227; needObject(t50433); Value world_27228 = get(t50433, NM(149), SITE(31839)); Value right_27229 = get(t50433, NM(326), SITE(31840)); Value box10_27230 = get(t50433, NM(112), SITE(31841)); Value PX_27231 = get(t50433, NM(322), SITE(31842)); Value PY_27232 = get(t50433, NM(323), SITE(31843)); Value f3_27233 = get(t50433, NM(201), SITE(31844)); Value dz_27234 = get(t50433, NM(313), SITE(31845)); Value s2_27235 = get(t50433, NM(78), SITE(31846)); Value around2_27236 = get(t50433, NM(217), SITE(31847)); Value clearOf_27237 = get(t50433, NM(331), SITE(31848)); Value c2_27238 = get(t50433, NM(159), SITE(31849)); double z_27239 = 60.0; double m3_27240 = (num(f3_27233) / num(add(Value(z_27239), dz_27234))); Value mat5_27241 = ({ const Value t50434[] = {K_27227}; call(G.near6_2489, undefined, t50434, uint32_t(1)); }); Value ink2_27242 = ({ const Value t50435 = K_27227; ({ const Value t50436[] = {get(K_27227, NM(49), SITE(31850)), Value(0.7)}; invoke(t50435, NM(262), SITE(31851), t50436, uint32_t(2)); }); }); Value wide4_27244 = made(SHAPE(478), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t50437[] = {K_27227, TX(61)}; call(G.either_2761, undefined, t50437, uint32_t(2)); }))) {
{
if ((({ Value t50439 = ({ Value t50438 = get(K_27227, NM(399), SITE(31852)); element(t50438, get(K_27227, NM(400), SITE(31853))); }); equal(t50439, get(get(get(world_27228, NM(79), SITE(31854)), NM(418), SITE(31855)), NM(1617), SITE(31856))); }) || ({ Value t50441 = ({ Value t50440 = get(K_27227, NM(399), SITE(31857)); element(t50440, get(K_27227, NM(402), SITE(31858))); }); equal(t50441, get(get(get(world_27228, NM(79), SITE(31859)), NM(418), SITE(31860)), NM(1617), SITE(31861))); }))) {
(void)f3069(18.0, true, G.hotel2_6796, s2_27235, PX_27231, z_27239, box10_27230, m3_27240, right_27229, world_27228, K_27227, c2_27238, ink2_27242, clearOf_27237, around2_27236, wide4_27244, PY_27232, mat5_27241);
}
if ((({ Value t50443 = ({ Value t50442 = get(K_27227, NM(399), SITE(31862)); element(t50442, get(K_27227, NM(400), SITE(31863))); }); equal(t50443, get(get(get(world_27228, NM(79), SITE(31864)), NM(418), SITE(31865)), NM(129), SITE(31866))); }) || ({ Value t50445 = ({ Value t50444 = get(K_27227, NM(399), SITE(31867)); element(t50444, get(K_27227, NM(402), SITE(31868))); }); equal(t50445, get(get(get(world_27228, NM(79), SITE(31869)), NM(418), SITE(31870)), NM(129), SITE(31871))); }))) {
(void)f3069(12.5, false, G.conch_6797, s2_27235, PX_27231, z_27239, box10_27230, m3_27240, right_27229, world_27228, K_27227, c2_27238, ink2_27242, clearOf_27237, around2_27236, wide4_27244, PY_27232, mat5_27241);
}
}
}
return undefined;
}
Value w3067(const Call& c) { (void)c;  return Value(f3067(c[0])); }
// deco 86936
bool f3068(double X_27246, Value world_27228) { 
return equal(get(({ const Value t50446 = world_27228; ({ const Value t50447[] = {Value(X_27246), Value(12.0)}; invoke(t50446, NM(54), SITE(31872), t50447, uint32_t(2)); }); }), NM(403), SITE(31873)), TX(2138));
}
// function 86962
Value w3075(const Call& c) { (void)c;   const Value world_27259 = c.fn->held_()[0];  Value q2_27280 = c[0]; 
return ({ const Value t50487 = world_27259; ({ const Value t50488[] = {q2_27280}; invoke(t50487, NM(42), SITE(31899), t50488, uint32_t(1)); }); });
}
// soon2 90813
bool f3153(Value k_28020, Value q2_27958, Value me_27950, Box* A3_27952, bool idle5_27973, Box* tail3_27970, double u_27971) { 
double x_28021 = ({ double t52517 = ({ Value t52516 = element(get(q2_27958, NM(1619), SITE(32981)), k_28020); (num(t52516) - num(get(me_27950, NM(78), SITE(32982)))); }); (t52517 * num(get(A3_27952->v, NM(144), SITE(32983)))); });
return ((idle5_27973 && (std::fabs(x_28021) < 60.0)) || ((x_28021 > ((-8.0) - num(get(me_27950, NM(59), SITE(32984))))) && less(Value(x_28021), add(add(tail3_27970->v, Value((u_27971 * 7.0))), Value(16.0)), 0)));
}
// function 92908
Value w3230(const Call& c) { Globals& G = *now_; (void)c;   const Value Q5_28568 = c.fn->held_()[0]; const Value z_28589 = c.fn->held_()[1]; Box* i_28594 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_28595 = c[0]; 
return ({ const Value t53653[] = {get(Q5_28568, NM(136), SITE(33771)), ({ Value t53654 = add(Value(7400.0), n3_28595); add(t53654, Value((double(i32(num(z_28589)) | i32(0.0)) * 3.0))); }), i_28594->v}; call(G.hash_259, undefined, t53653, uint32_t(3)); });
}
// function 93055
Value w3251(const Call& c) { (void)c;   const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1]; const double S37_28583 = num(c.fn->held_()[2]); const Value st4_28569 = c.fn->held_()[3];   
return f3219(K_28567, Q5_28568, 45.2, (-1.25), 7.0, (0.55 * S37_28583), 2.0, st4_28569);
}
// cometAt 94157
Value f3388(Value w_29461, Value s2_29462) { Globals& G = *now_; 
Value c2_29463 = ({ const Value t55738 = w_29461; ({ const Value t55739[] = {s2_29462}; invoke(t55738, NM(117), SITE(35020), t55739, uint32_t(1)); }); }); double n3_29464 = 0.0;
if (truthy(({ const Value t55741 = get(c2_29463, NM(913), SITE(35021)); !truthy(t55741) ? t55741 : Value(less(s2_29462, Value((num(({ Value t55740 = get(get(c2_29463, NM(913), SITE(35022)), NM(78), SITE(35023)); add(t55740, get(get(c2_29463, NM(913), SITE(35024)), NM(76), SITE(35025))); })) / 2.0)), 0)); }))) {
(void)(c2_29463 = ({ const Value t55742 = w_29461; ({ const Value t55743[] = {Value((num(get(c2_29463, NM(128), SITE(35026))) - 1.0))}; invoke(t55742, NM(117), SITE(35027), t55743, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_29463, NM(913), SITE(35028))) && (({ const double t55744 = n3_29464; n3_29464 = (t55744 + 1.0); t55744; }) < 14.0))) {
(void)(c2_29463 = ({ const Value t55745 = w_29461; ({ const Value t55746[] = {Value((num(get(c2_29463, NM(128), SITE(35029))) - 1.0))}; invoke(t55745, NM(117), SITE(35030), t55746, uint32_t(1)); }); }));
}
return (({ Value t55748 = ({ const Value t55747[] = {get(w_29461, NM(136), SITE(35032)), Value(7990.0), Value(Jround(num(get(c2_29463, NM(128), SITE(35033)))))}; call(G.hash_259, undefined, t55747, uint32_t(3)); }); less(t55748, Value(G.COMET_3052), 0); }) ? made(SHAPE(525), {Value(Jround(num(get(c2_29463, NM(128), SITE(35031)))))}) : null);
}
// curio 96150
Value f3464(Value K_30146, Value B13_30147, Value P15_30148, Value r_30149) { 
double kind3_30150 = std::floor((num(({ const Value t57243[] = {Value(33.0)}; call(r_30149, undefined, t57243, uint32_t(1)); })) * 4.0)); const Value t57244 = K_30146; needObject(t57244); Value c2_30151 = get(t57244, NM(159), SITE(35906)); Value time_30152 = get(t57244, NM(153), SITE(35907)); Value m3_30153 = get(B13_30147, NM(264), SITE(35908)); Value steel_30154 = ({ const Value t57245[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_30148, undefined, t57245, uint32_t(1)); });
if ((kind3_30150 == 0.0)) {
{
double a2_30155 = (0.42 * std::sin((num(time_30152) * 0.62)));
(void)({ const Value t57246 = B13_30147; ({ const Value t57247[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_30153)))), Value(1.0), steel_30154}; invoke(t57246, NM(275), SITE(35909), t57247, uint32_t(4)); }); });
for (Walk t57248(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t57248.next();) { const Value t57249 = listOf(t57248.now()); Value x_30156 = element(t57249, 0.0); Value k_30157 = element(t57249, 1.0); Value q2_30158 = element(t57249, 2.0);
{
Value X_30159 = add(x_30156, Value((4.5 * std::sin((a2_30155 * num(k_30157)))))); double Y_30160 = (5.2 - (4.5 * std::cos((a2_30155 * num(k_30157)))));
(void)({ const Value t57250 = B13_30147; ({ const Value t57251[] = {listed({listed({listed({Value((num(x_30156) - 0.2)), Value(5.2)}), listed({Value((num(X_30159) - 0.2)), Value(Y_30160)})}), listed({listed({add(x_30156, Value(0.2)), Value(5.2)}), listed({add(X_30159, Value(0.2)), Value(Y_30160)})})}), Value(1.0), Value(0.8)}; invoke(t57250, NM(275), SITE(35910), t57251, uint32_t(3)); }); });
(void)({ const Value t57252 = B13_30147; ({ const Value t57253[] = {listed({listed({Value((num(X_30159) - 0.3)), Value((Y_30160 + 0.34))}), listed({Value((num(X_30159) - 0.26)), Value((Y_30160 - 0.06))}), listed({add(X_30159, Value(0.26)), Value((Y_30160 - 0.06))}), listed({add(X_30159, Value(0.3)), Value((Y_30160 + 0.34))}), listed({add(X_30159, Value(0.2)), Value((Y_30160 + 0.06))}), listed({Value((num(X_30159) - 0.2)), Value((Y_30160 + 0.06))})}), ({ const Value t57254[] = {q2_30158}; call(P15_30148, undefined, t57254, uint32_t(1)); })}; invoke(t57252, NM(306), SITE(35911), t57253, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_30150 == 1.0)) {
{
(void)({ const Value t57255 = B13_30147; ({ const Value t57256[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t57257[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_30148, undefined, t57257, uint32_t(1)); })}; invoke(t57255, NM(306), SITE(35912), t57256, uint32_t(2)); }); });
(void)({ const Value t57258 = B13_30147; ({ const Value t57259[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_30153)))), Value(1.0), steel_30154}; invoke(t57258, NM(275), SITE(35913), t57259, uint32_t(4)); }); });
(void)({ const Value t57260 = B13_30147; ({ const Value t57261[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t57262[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_30148, undefined, t57262, uint32_t(1)); })}; invoke(t57260, NM(306), SITE(35914), t57261, uint32_t(2)); }); });
(void)({ const Value t57263 = B13_30147; ({ const Value t57264[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t57263, NM(275), SITE(35915), t57264, uint32_t(3)); }); });
(void)({ const Value t57265 = B13_30147; ({ const Value t57266[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t57267[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_30148, undefined, t57267, uint32_t(1)); })}; invoke(t57265, NM(306), SITE(35916), t57266, uint32_t(2)); }); });
(void)({ const Value t57268 = B13_30147; ({ const Value t57269[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_30153)))), Value(0.95), ({ const Value t57270[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_30148, undefined, t57270, uint32_t(1)); })}; invoke(t57268, NM(275), SITE(35917), t57269, uint32_t(4)); }); });
for (Walk t57271(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t57271.next();) { Value x_30161 = t57271.now();
(void)({ const Value t57272 = B13_30147; ({ const Value t57273[] = {Value((num(x_30161) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_30154}; invoke(t57272, NM(244), SITE(35918), t57273, uint32_t(5)); }); });
}
(void)({ const Value t57274 = B13_30147; ({ const Value t57275[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t57276[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_30148, undefined, t57276, uint32_t(1)); })}; invoke(t57274, NM(244), SITE(35919), t57275, uint32_t(5)); }); });
}
} else {
if ((kind3_30150 == 2.0)) {
{
Value l_30162 = Value(array());
{ Box* q2_30163 = box(Value(0.0));
for (bool t57277 = false;; t57277 = true) { if (t57277) { q2_30163 = box(q2_30163->v); (q2_30163->v = Value((num(q2_30163->v) + 1.0)));
 } if (!less(q2_30163->v, Value(7.0), 0)) break;
(void)({ const Value t57278 = l_30162; ({ const Value t57279[] = {({ const Value t57280 = global(NM(174), SITE(35920)); ({ const Value t57281[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3465, "", 2, {Value(reinterpret_cast<uint64_t>(q2_30163), 0)}, 2))}; invoke(t57280, NM(130), SITE(35921), t57281, uint32_t(2)); }); })}; invoke(t57278, NM(2), SITE(35922), t57279, uint32_t(1)); }); });
} }
(void)({ const Value t57282 = B13_30147; ({ const Value t57283[] = {l_30162, Value(0.8), Value(0.4)}; invoke(t57282, NM(275), SITE(35923), t57283, uint32_t(3)); }); });
for (Walk t57284(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t57284.next();) { const Value t57285 = listOf(t57284.now()); Value x_30166 = element(t57285, 0.0); Value w_30167 = element(t57285, 1.0); Value h4_30168 = element(t57285, 2.0);
{
(void)({ const Value t57286 = B13_30147; ({ const Value t57287[] = {listed({listed({Value((num(x_30166) - (num(w_30167) * 0.5))), Value(0.0)}), listed({Value((num(x_30166) - (num(w_30167) * 0.46))), Value((num(h4_30168) * 0.55))}), listed({Value((num(x_30166) - (num(w_30167) * 0.1))), h4_30168}), listed({add(x_30166, Value((num(w_30167) * 0.3))), Value((num(h4_30168) * 0.86))}), listed({add(x_30166, Value((num(w_30167) * 0.52))), Value((num(h4_30168) * 0.3))}), listed({add(x_30166, Value((num(w_30167) * 0.5))), Value(0.0)})}), ({ const Value t57288[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_30148, undefined, t57288, uint32_t(1)); })}; invoke(t57286, NM(306), SITE(35924), t57287, uint32_t(2)); }); });
(void)({ const Value t57289 = B13_30147; ({ const Value t57290[] = {listed({listed({listed({Value((num(x_30166) - (num(w_30167) * 0.1))), h4_30168}), listed({add(x_30166, Value((num(w_30167) * 0.04))), Value((num(h4_30168) * 0.5))}), listed({Value((num(x_30166) - (num(w_30167) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t57289, NM(275), SITE(35925), t57290, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t57291 = B13_30147; ({ const Value t57292[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t57293[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_30148, undefined, t57293, uint32_t(1)); })}; invoke(t57291, NM(306), SITE(35926), t57292, uint32_t(2)); }); });
(void)({ const Value t57294 = B13_30147; ({ const Value t57295[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t57296[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_30148, undefined, t57296, uint32_t(1)); })}; invoke(t57294, NM(306), SITE(35927), t57295, uint32_t(2)); }); });
(void)({ const Value t57297 = c2_30151; invoke(t57297, NM(179), SITE(35928), nullptr, uint32_t(0)); });
(void)({ const Value t57298 = c2_30151; ({ const Value t57299[] = {({ const Value t57300 = B13_30147; ({ const Value t57301[] = {Value((-18.9))}; invoke(t57300, NM(113), SITE(35929), t57301, uint32_t(1)); }); }), ({ const Value t57302 = B13_30147; ({ const Value t57303[] = {Value(3.8), Value((-18.9))}; invoke(t57302, NM(270), SITE(35930), t57303, uint32_t(2)); }); }), Value((0.62 * num(m3_30153))), Value(0.0), Value(7.0)}; invoke(t57298, NM(195), SITE(35931), t57299, uint32_t(5)); }); });
(void)({ const Value t57307 = ({ const Value t57304 = K_30146; ({ const Value t57305[] = {({ const Value t57306[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_30148, undefined, t57306, uint32_t(1)); })}; invoke(t57304, NM(262), SITE(35932), t57305, uint32_t(1)); }); }); set(c2_30151, NM(27), t57307, SITE(35933)); t57307; });
(void)({ const Value t57308 = c2_30151; invoke(t57308, NM(181), SITE(35934), nullptr, uint32_t(0)); });
(void)({ const Value t57311 = ({ const Value t57309 = K_30146; ({ const Value t57310[] = {get(K_30146, NM(49), SITE(35935)), Value(0.6)}; invoke(t57309, NM(262), SITE(35936), t57310, uint32_t(2)); }); }); set(c2_30151, NM(178), t57311, SITE(35937)); t57311; });
(void)({ const Value t57312 = c2_30151; invoke(t57312, NM(183), SITE(35938), nullptr, uint32_t(0)); });
(void)({ const Value t57313 = B13_30147; ({ const Value t57314[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t57315[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_30148, undefined, t57315, uint32_t(1)); }), Value(false)}; invoke(t57313, NM(306), SITE(35939), t57314, uint32_t(3)); }); });
(void)({ const Value t57316 = B13_30147; ({ const Value t57317[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t57318[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_30148, undefined, t57318, uint32_t(1)); }), Value(false)}; invoke(t57316, NM(306), SITE(35940), t57317, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3464(const Call& c) { (void)c;  return Value(f3464(c[0], c[1], c[2], c[3])); }
// high4 98213
Value f3546(double v_30821, Value R4_30792, Value land2_30786, Value n3_30773, Value K_30772, Value i0_30775) { Globals& G = *now_; 
double j_30822 = std::floor(v_30821);
return ({ const Value t58700[] = {f3547(j_30822, R4_30792, land2_30786, n3_30773, K_30772, i0_30775), f3547((j_30822 + 1.0), R4_30792, land2_30786, n3_30773, K_30772, i0_30775), Value((v_30821 - j_30822))}; call(G.mix3_256, undefined, t58700, uint32_t(3)); });
}
// function 99429
Value w3666(const Call& c) { (void)c;   const double p_31686 = num(c.fn->held_()[0]); const Value q2_31687 = c.fn->held_()[1];  Value e_31688 = c[0]; 
return Value(((equal(get(e_31688, NM(57), SITE(37844)), TX(41)) || equal(get(e_31688, NM(57), SITE(37845)), TX(42))) ? (std::fabs((p_31686 - num(get(e_31688, NM(78), SITE(37838))))) < 110.0) : (((!equal(get(e_31688, NM(57), SITE(37839)), TX(204)) && !equal(get(e_31688, NM(57), SITE(37840)), TX(61))) && less(q2_31687, Value((num(get(e_31688, NM(78), SITE(37841))) - 6.0)), 1)) && less(Value(p_31686), add(({ const Value t60791 = get(e_31688, NM(76), SITE(37842)); !t60791.none() ? t60791 : get(e_31688, NM(78), SITE(37843)); }), Value(6.0)), 0))));
}
// function 99490
Value w3675(const Call& c) { (void)c;   const Value PX_31735 = c.fn->held_()[0]; const Value K_31731 = c.fn->held_()[1];  const Value t60896 = listOf(c[0]); Value X_31745 = element(t60896, 0.0); 
Value x_31746 = ({ const Value t60897[] = {X_31745, Value(40.0)}; call(PX_31735, undefined, t60897, uint32_t(2)); });
return Value((less(x_31746, Value((num(get(get(K_31731, NM(112), SITE(37920)), NM(7), SITE(37921))) - 60.0)), 1) && less(x_31746, add(get(K_31731, NM(326), SITE(37922)), Value(60.0)), 0)));
}
// r 99724
Value f3699(double n3_31883, double s2_31868) { Globals& G = *now_; 
return ({ const Value t61215[] = {Value(s2_31868), Value(n3_31883), Value(61.0)}; call(G.hash_259, undefined, t61215, uint32_t(3)); });
}
// signal 100037
Value f3716(Value K_32012, Value P15_32013, double a2_32014, double kind3_32015, Value s2_32016) { Globals& G = *now_; 
Value f3_32017 = ({ const Value t61634[] = {K_32012}; call(G.near6_2489, undefined, t61634, uint32_t(1)); }); Value st4_32018 = ({ const Value t61640 = ({ Value t61636; t61636 = ({ const Value t61637 = get(K_32012, NM(149), SITE(38253)); const Value t61638 = get(t61637, NM(1688), SITE(38254)); if (t61638.none()) goto L61635; ({ const Value t61639[] = {get(K_32012, NM(78), SITE(38255)), s2_32016}; call(t61638, t61637, t61639, uint32_t(2)); }); }); L61635: t61636; }); !t61640.none() ? t61640 : Value(0.0); });
if (!truthy(kind3_32015)) {
{
(void)({ const Value t61641 = P15_32013; ({ const Value t61642[] = {listed({listed({listed({Value(a2_32014), Value(0.0)}), listed({Value(a2_32014), Value(5.7)})}), listed({listed({Value(a2_32014), Value(5.5)}), listed({Value((a2_32014 + 2.6)), Value(5.7)})})}), ({ const Value t61643[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_32017, undefined, t61643, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_32013, NM(264), SITE(38256))))))}; invoke(t61641, NM(275), SITE(38257), t61642, uint32_t(3)); }); });
(void)({ const Value t61644 = P15_32013; ({ const Value t61645[] = {Value((a2_32014 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t61646[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_32017, undefined, t61646, uint32_t(1)); })}; invoke(t61644, NM(112), SITE(38258), t61645, uint32_t(5)); }); });
(void)({ const Value t61647 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t61648[] = {Value(function(w3717, "", 2, {Value(a2_32014), st4_32018, P15_32013, K_32012, f3_32017}, 2))}; invoke(t61647, NM(21), SITE(38259), t61648, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t61649 = P15_32013; ({ const Value t61650[] = {listed({listed({listed({Value(a2_32014), Value(0.0)}), listed({Value(a2_32014), Value(3.3)})})}), ({ const Value t61651[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_32017, undefined, t61651, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_32013, NM(264), SITE(38260))))))}; invoke(t61649, NM(275), SITE(38261), t61650, uint32_t(3)); }); });
(void)({ const Value t61652 = P15_32013; ({ const Value t61653[] = {Value((a2_32014 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t61654[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_32017, undefined, t61654, uint32_t(1)); })}; invoke(t61652, NM(112), SITE(38262), t61653, uint32_t(5)); }); });
bool go4_32023 = equal(st4_32018, Value(0.0));
(void)({ const Value t61655 = P15_32013; ({ const Value t61656[] = {Value((a2_32014 - 0.15)), Value((go4_32023 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t61657 = K_32012; ({ const Value t61658[] = {(go4_32023 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t61657, NM(262), SITE(38263), t61658, uint32_t(1)); }); }), Value(false)}; invoke(t61655, NM(112), SITE(38264), t61656, uint32_t(6)); }); });
(void)({ const Value t61659[] = {K_32012, ({ const Value t61660 = P15_32013; ({ const Value t61661[] = {Value(a2_32014)}; invoke(t61660, NM(113), SITE(38265), t61661, uint32_t(1)); }); }), ({ const Value t61662 = P15_32013; ({ const Value t61663[] = {Value((go4_32023 ? 2.7 : 3.1))}; invoke(t61662, NM(270), SITE(38266), t61663, uint32_t(1)); }); }), Value((1.1 * num(get(P15_32013, NM(264), SITE(38267))))), (go4_32023 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t61664[] = {K_32012}; call(G.eve3_3224, undefined, t61664, uint32_t(1)); })))))}; call(G.glow3_2493, undefined, t61659, uint32_t(6)); });
}
}
return undefined;
}
// templegate 100208
Value f3733(Value K_32149, Value i_32150, Value T5_32151) { Globals& G = *now_; 
Value P15_32152 = ({ const Value t62017[] = {K_32149, T5_32151}; call(G.at7_3331, undefined, t62017, uint32_t(2)); }); Value f3_32153 = ({ const Value t62018[] = {K_32149}; call(G.near6_2489, undefined, t62018, uint32_t(1)); }); Value s2_32154 = get(i_32150, NM(136), SITE(38418));
(void)({ const Value t62019[] = {K_32149, P15_32152, listed({listed({Value((-13.0)), Value(12.0), TX(2413)}), listed({Value(12.0), Value(14.0), TX(2413)}), listed({Value((-18.0)), Value(9.0), TX(2376)}), listed({Value(18.0), Value(12.0), TX(2413)}), listed({Value(9.0), Value(7.0), TX(2376)})}), s2_32154}; call(G.trees_3336, undefined, t62019, uint32_t(4)); });
for (Walk t62020(listed({Value((-1.0)), Value(1.0)})); t62020.next();) { Value d_32155 = t62020.now();
{
(void)({ const Value t62021 = P15_32152; ({ const Value t62022[] = {Value(((num(d_32155) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t62023[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_32153, undefined, t62023, uint32_t(1)); })}; invoke(t62021, NM(112), SITE(38419), t62022, uint32_t(5)); }); });
(void)({ const Value t62024 = P15_32152; ({ const Value t62025[] = {listed({listed({Value(((num(d_32155) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_32155) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_32155) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_32155) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t62026[] = {element(G.TILE5_3319, 1.0)}; call(f3_32153, undefined, t62026, uint32_t(1)); })}; invoke(t62024, NM(274), SITE(38420), t62025, uint32_t(2)); }); });
}
}
(void)({ double t62031 = (9.0 + (3.0 * num(({ const Value t62027 = T5_32151; ({ const Value t62028[] = {Value(1.0)}; invoke(t62027, NM(157), SITE(38421), t62028, uint32_t(1)); }); })))); f3693(K_32149, P15_32152, 0.0, t62031, made(SHAPE(585), {s2_32154, ({ Value t62030 = listed({TX(2414), TX(2415), TX(2416)}); element(t62030, ({ const Value t62029[] = {s2_32154, Value(3.0)}; call(G.mod2_3278, undefined, t62029, uint32_t(2)); })); })})); });
for (Walk t62032(listed({Value((-1.0)), Value(1.0)})); t62032.next();) { Value d_32156 = t62032.now();
(void)({ const Value t62033[] = {K_32149, P15_32152, Value((num(d_32156) * 8.0)), Value(2.0)}; call(G.lantern_3325, undefined, t62033, uint32_t(4)); });
}
(void)G.komainu_3326;
return undefined;
}
Value w3733(const Call& c) { (void)c;  return Value(f3733(c[0], c[1], c[2])); }
// function 104594
Value w3801(const Call& c) { (void)c;     Value q2_32758 = c[0]; 
return ({ const Value t63633 = get(q2_32758, NM(1589), SITE(39231)); truthy(t63633) ? t63633 : Value(0.0); });
}
// function 106378
Value w4043(const Call& c) { (void)c;   const Value ro_34431 = c.fn->held_()[0];  Value p2_34456 = c[0]; 
return add(f4038(p2_34456), Value(0.4));
}
// X 107243
Value f4104(Value v_34985, Value lo_34968, bool flip4_34970, double wide4_34963, double high4_34957, double k_34962) { 
return add(lo_34968, Value((flip4_34970 ? ((wide4_34963 - (high4_34957 * 0.17)) - (num(v_34985) * k_34962)) : ((high4_34957 * 0.17) + (num(v_34985) * k_34962)))));
}
// y 107469
double f4120(double t_35133, Value a2_35125, Value b_35126) { 
return (num(({ Value t67369 = element(a2_35125, 1.0); add(t67369, Value((({ Value t67368 = element(b_35126, 1.0); (num(t67368) - num(element(a2_35125, 1.0))); }) * t_35133))); })) - (0.08 * std::sin((t_35133 * M_PI))));
}
// each4 109533
Value f4134(double d_35240, double e_35241, Value fn_35242, Value a2_35223, Value b_35224) { 
{ Box* i_35243 = box(Value((std::floor((num(a2_35223) / d_35240)) - 1.0)));
for (bool t67651 = false;; t67651 = true) { if (t67651) { i_35243 = box(i_35243->v); (i_35243->v = Value((num(i_35243->v) + 1.0)));
 } if (!less(Value((num(i_35243->v) * d_35240)), b_35224, 0)) break;
(void)({ const Value t67652[] = {i_35243->v, Value((num(i_35243->v) * d_35240)), Value(function(w4135, "", 0, {Value(reinterpret_cast<uint64_t>(i_35243), 0), Value(e_35241)}, 2))}; call(fn_35242, undefined, t67652, uint32_t(3)); });
} }
return undefined;
}
// steps2 112294
Value f4266(Value s2_36282) { Globals& G = *now_; 
if (truthy(({ const Value t69413 = ({ const Value t69412 = get(s2_36282, NM(1781), SITE(42856)); !truthy(t69412) ? t69412 : Value(equal(get(s2_36282, NM(57), SITE(42857)), TX(2503))); }); !truthy(t69413) ? t69413 : Value(less(get(s2_36282, NM(900), SITE(42858)), Value(3.0), 1)); }))) {
{
double m4_36293 = (num(({ Value t69414 = get(s2_36282, NM(254), SITE(42859)); add(t69414, get(s2_36282, NM(255), SITE(42860))); })) / 2.0); Value a3_36294 = add(get(s2_36282, NM(254), SITE(42861)), Value(0.06)); double b2_36295 = (num(get(s2_36282, NM(255), SITE(42862))) - 0.06);
double y2_36296 = (num(get(s2_36282, NM(257), SITE(42863))) - 0.5);
for (Walk t69415(get(s2_36282, NM(253), SITE(42864))); t69415.next();) { const Value t69416 = listOf(t69415.now()); Value x_36298 = element(t69416, 0.0); Value v_36299 = element(t69416, 1.0);
{
double e_36300 = ({ double t69417 = (num(x_36298) - num(a3_36294)); Jmin(t69417, (b2_36295 - num(x_36298))); });
if (((e_36300 > 0.3) && (e_36300 < ((m4_36293 - num(a3_36294)) - 0.2)))) {
(void)(y2_36296 = ({ double t69421 = y2_36296; Jmin(t69421, num(({ Value t69420 = get(s2_36282, NM(256), SITE(42865)); add(t69420, Value((({ double t69419 = Jmax(0.1, ({ double t69418 = (num(v_36299) - 0.12); (t69418 - num(get(s2_36282, NM(256), SITE(42866)))); })); (t69419 * (m4_36293 - num(a3_36294))); }) / e_36300))); }))); }));
}
}
}
if (({ double t69422 = y2_36296; less(Value(t69422), add(get(s2_36282, NM(256), SITE(42867)), Value(0.5)), 0); })) {
return null;
}
Value D11_36297 = get(s2_36282, NM(900), SITE(42868));
(void)({ const double t69423 = 0.45; set(s2_36282, NM(900), Value(t69423), SITE(42869)); t69423; });
(void)({ const double t69424 = 1.0; set(s2_36282, NM(369), Value(t69424), SITE(42870)); t69424; });
return ({ Obj* t69425 = object(15); copyInto(t69425, s2_36282); t69425->put(NM(253), listed({listed({a3_36294, get(s2_36282, NM(256), SITE(42871))}), listed({Value(b2_36295), get(s2_36282, NM(256), SITE(42872))}), listed({Value(m4_36293), Value(y2_36296)})})); t69425->put(NM(254), a3_36294); t69425->put(NM(255), Value(b2_36295)); t69425->put(NM(257), Value(y2_36296)); t69425->put(NM(202), Value(({ double t69426 = y2_36296; (t69426 - num(get(s2_36282, NM(256), SITE(42873)))); }))); t69425->put(NM(13), Value(0.0)); t69425->put(NM(478), Value((b2_36295 - num(a3_36294)))); t69425->put(NM(126), add(get(s2_36282, NM(126), SITE(42874)), Value(0.3))); t69425->put(NM(900), Value((num(D11_36297) - 0.3))); t69425->put(NM(145), Value((num(get(s2_36282, NM(145), SITE(42875))) - 0.5))); t69425->put(NM(1783), Value(1.0)); t69425->put(NM(369), Value(0.0)); t69425->put(NM(1781), Value(0.0)); t69425->put(NM(283), Value(array())); Value{t69425}; });
}
}
if (truthy(({ const Value t69435 = ({ const Value t69434 = ({ const Value t69433 = ({ const Value t69432 = ({ const Value t69431 = ({ const Value t69429 = ({ const Value t69428 = ({ const bool t69427 = !equal(get(s2_36282, NM(57), SITE(42876)), TX(2503)); t69427 ? Value(t69427) : get(s2_36282, NM(278), SITE(42877)); }); truthy(t69428) ? t69428 : get(s2_36282, NM(1206), SITE(42878)); }); truthy(t69429) ? t69429 : Value(equal(get(s2_36282, NM(1777), SITE(42879)), TX(2501))); }); truthy(t69431) ? t69431 : Value(({ Value t69430 = get(s2_36282, NM(13), SITE(42880)); less(t69430, Value((0.5 * num(get(s2_36282, NM(478), SITE(42881))))), 1); })); }); truthy(t69432) ? t69432 : Value(less(lengthOf(get(s2_36282, NM(253), SITE(42882)), SITE(42883)), Value(8.0), 0)); }); truthy(t69433) ? t69433 : Value(less(get(s2_36282, NM(4), SITE(42884)), Value(3.0), 0)); }); truthy(t69434) ? t69434 : Value(less(get(s2_36282, NM(4), SITE(42885)), Value(30.0), 1)); }); truthy(t69435) ? t69435 : Value(less(get(s2_36282, NM(900), SITE(42886)), Value(3.0), 0)); }))) {
return null;
}
Value p_36283 = ({ const Value t69436[] = {get(s2_36282, NM(253), SITE(42887))}; call(G.ccw_3782, undefined, t69436, uint32_t(1)); });
double n3_36284 = 0.0;
{ double i_36301 = 0.0;
for (; ({ double t69438 = i_36301; less(Value(t69438), lengthOf(p_36283, SITE(42888)), 0); }); (i_36301 = (i_36301 + 1.0))) {
{
Value a3_36302 = element(p_36283, i_36301); Value b2_36303 = element(p_36283, ({ double t69439 = (i_36301 + 1.0); Jmod(t69439, num(lengthOf(p_36283, SITE(42889)))); }));
if (((less(({ const Value t69440[] = {Value(({ Value t69441 = element(a3_36302, 1.0); (num(t69441) - num(element(b2_36303, 1.0))); }))}; call(G.abs10_3766, undefined, t69440, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t69442[] = {Value(({ Value t69443 = element(a3_36302, 0.0); (num(t69443) - num(element(b2_36303, 0.0))); }))}; call(G.abs10_3766, undefined, t69442, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t69444 = element(a3_36302, 1.0); less(t69444, add(get(s2_36282, NM(256), SITE(42890)), Value(0.1)), 1); }))) {
(n3_36284 = (n3_36284 + 1.0));
}
}
} }
if ((n3_36284 < 4.0)) {
return null;
}
double ya_36285 = (-1000000000.0); double yb_36286 = (-1000000000.0);
for (Walk t69445(p_36283); t69445.next();) { Value q2_36304 = t69445.now();
{
if (less(({ const Value t69446[] = {Value(({ Value t69447 = element(q2_36304, 0.0); (num(t69447) - num(get(s2_36282, NM(254), SITE(42891)))); }))}; call(G.abs10_3766, undefined, t69446, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_36285 = ({ double t69448 = ya_36285; Jmax(t69448, num(element(q2_36304, 1.0))); }));
}
if (less(({ const Value t69449[] = {Value(({ Value t69450 = element(q2_36304, 0.0); (num(t69450) - num(get(s2_36282, NM(255), SITE(42892)))); }))}; call(G.abs10_3766, undefined, t69449, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_36286 = ({ double t69451 = yb_36286; Jmax(t69451, num(element(q2_36304, 1.0))); }));
}
}
}
double y_36287 = (({ double t69452 = ya_36285; Jmin(t69452, yb_36286); }) - 0.25); double m3_36288 = (num(({ Value t69453 = get(s2_36282, NM(254), SITE(42893)); add(t69453, get(s2_36282, NM(255), SITE(42894))); })) / 2.0); Value a2_36289 = add(get(s2_36282, NM(254), SITE(42895)), Value(0.06)); double b_36290 = (num(get(s2_36282, NM(255), SITE(42896))) - 0.06);
if ((less(Value(y_36287), add(get(s2_36282, NM(256), SITE(42897)), Value(0.05)), 0) || (y_36287 > (num(get(s2_36282, NM(257), SITE(42898))) - 1.0)))) {
return null;
}
Value D10_36291 = get(s2_36282, NM(900), SITE(42899));
(void)({ const double t69454 = 0.5; set(s2_36282, NM(900), Value(t69454), SITE(42900)); t69454; });
(void)({ const double t69455 = 1.0; set(s2_36282, NM(369), Value(t69455), SITE(42901)); t69455; });
Value h4_36292 = ({ Obj* t69456 = object(10); copyInto(t69456, s2_36282); t69456->put(NM(253), listed({listed({a2_36289, get(s2_36282, NM(256), SITE(42902))}), listed({Value(b_36290), get(s2_36282, NM(256), SITE(42903))}), listed({Value(b_36290), Value(y_36287)}), listed({Value(m3_36288), Value((num(get(s2_36282, NM(257), SITE(42904))) - 0.55))}), listed({a2_36289, Value(y_36287)})})); t69456->put(NM(254), a2_36289); t69456->put(NM(255), Value(b_36290)); t69456->put(NM(257), Value((num(get(s2_36282, NM(257), SITE(42905))) - 0.55))); t69456->put(NM(126), add(get(s2_36282, NM(126), SITE(42906)), Value(0.3))); t69456->put(NM(900), Value((num(D10_36291) - 0.3))); t69456->put(NM(145), Value((num(get(s2_36282, NM(145), SITE(42907))) - 0.5))); t69456->put(NM(1783), Value(1.0)); t69456->put(NM(369), Value(0.0)); Value{t69456}; });
return h4_36292;
}
// function 112787
Value w4352(const Call& c) { (void)c;     Value v_36706 = c[0]; 
return element(v_36706, 1.0);
}
// put42 112793
Value f4359(Value b0_36729, Value b1_36730, Value h0_36731, Value h1_36732, Value c2_36733, double up6_36734, Value x_36713, Value sx_36714, Value n3_36715, Value f3_36400, Value V4_36404, Box* at15_36428) { Globals& G = *now_; if (missing(up6_36734)) up6_36734 = 0.0; 
Value o_36735 = add(x_36713, Value((num(sx_36714) * (0.03 + (0.025 * up6_36734)))));
if (!truthy(({ double t70154 = (num(add(b0_36729, b1_36730)) / 2.0); f4357(t70154, (num(add(h0_36731, h1_36732)) / 2.0), f3_36400, x_36713); }))) {
(void)({ Value t70155 = listed({listed({o_36735, h0_36731, b0_36729}), listed({o_36735, h0_36731, b1_36730}), listed({o_36735, h1_36732, b1_36730}), listed({o_36735, h1_36732, b0_36729})}); f4336(t70155, G.PLAIN5_3796, c2_36733, n3_36715, undefined, undefined, V4_36404, at15_36428); });
}
return undefined;
}
// bone2 113614
Value f4464(Value l_37377, double T5_37378, Value col_37379, Value tone3_37369, double w_37372, Value c2_37366) { Globals& G = *now_; 
for (Walk t71191(listed({listed({({ const Value t71193[] = {G.DARK8_3826}; call(tone3_37369, undefined, t71193, uint32_t(1)); }), Value((T5_37378 + (w_37372 * 1.6)))}), listed({col_37379, Value(T5_37378)})})); t71191.next();) { const Value t71192 = listOf(t71191.now()); Value a2_37380 = element(t71192, 0.0); Value b_37381 = element(t71192, 1.0);
{
(void)({ const Value t71194 = a2_37380; set(c2_37366, NM(178), t71194, SITE(44401)); t71194; });
(void)({ const Value t71195 = b_37381; set(c2_37366, NM(182), t71195, SITE(44402)); t71195; });
(void)({ const Value t71196 = c2_37366; invoke(t71196, NM(179), SITE(44403), nullptr, uint32_t(0)); });
(void)({ const Value t71197 = l_37377; ({ const Value t71198[] = {Value(function(w4465, "", 2, {c2_37366}, 2))}; invoke(t71197, NM(21), SITE(44404), t71198, uint32_t(1)); }); });
(void)({ const Value t71199 = c2_37366; invoke(t71199, NM(183), SITE(44405), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lanes 114454
Value w4503(const Call& c) { (void)c;      
return Value(0.0);
}
// function 114562
Value w4514(const Call& c) { Globals& G = *now_; (void)c;     Value f3_37668 = c[0]; 
return Value(({ Value t72029 = element(element(get(f3_37668, NM(253), SITE(44855)), 0.0), 0.0); less(t72029, Value(G.STALL_3666), 0); }));
}
// mast4 115170
bool f4595(double X_38230, double i0_38189, double G17_38184, double i1_38190) { 
return ((X_38230 > (i0_38189 * G17_38184)) && (X_38230 < (i1_38190 * G17_38184)));
}
// wing 118579
Value w4703(const Call& c) { (void)c;   const Value A3_38877 = c.fn->held_()[0];  Value v_38879 = c[0]; 
return Value((num(v_38879) - (num(get(A3_38877, NM(577), SITE(45869))) * 100.0)));
}
// function 119197
Value w4834(const Call& c) { (void)c;   const Value a2_39514 = c.fn->held_()[0]; const double near13_39519 = num(c.fn->held_()[1]);  Value q2_39523 = c[0]; 
return Value((std::fabs(({ Value t75070 = element(q2_39523, 1.0); (num(t75070) - num(get(a2_39514, NM(157), SITE(46662)))); })) < (near13_39519 + 1.5)));
}
// function 119370
Value w4864(const Call& c) { (void)c;   const Value rod3_39244 = c.fn->held_()[0];   
return rod3_39244;
}
// rear 119683
Value w4912(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40019 = c.fn->held_()[0]; const Value low9_40023 = c.fn->held_()[1]; const double w_40022 = num(c.fn->held_()[2]); const Value near13_40026 = c.fn->held_()[3]; const Value s2_40020 = c.fn->held_()[4];  Value P15_40028 = c[0]; 
(void)({ const Value t75372 = P15_40028; ({ Arr* t75373 = array(1); spread(t75373, get(q2_40019, NM(157), SITE(46795))); const Value t75373r = invoke(t75372, NM(582), SITE(46796), t75373->a, uint32_t(t75373->n)); keep(t75373); t75373r; }); });
(void)({ const Value t75374[] = {P15_40028, Value(({ Value t75375 = element(get(q2_40019, NM(157), SITE(46797)), 0.0); (num(t75375) - (num(element(get(q2_40019, NM(157), SITE(46798)), 2.0)) * 0.3)); })), Value((num(low9_40023) - 6.0))}; call(G.below3_4017, undefined, t75374, uint32_t(3)); });
if (!equal(get(q2_40019, NM(838), SITE(46799)), Value(0.0))) {
(void)({ Arr* t75376 = array(5); t75376->push(P15_40028); t75376->push(({ const Value t75380 = ({ Value t75378; t75378 = ({ const Value t75379 = get(q2_40019, NM(838), SITE(46800)); if (t75379.none()) goto L75377; element(t75379, 1.0); }); L75377: t75378; }); !t75380.none() ? t75380 : Value((w_40022 - 5.0)); })); t75376->push(near13_40026); spread(t75376, (truthy(get(q2_40019, NM(838), SITE(46804))) ? listed({add(element(get(q2_40019, NM(838), SITE(46801)), 0.0), Value(4.0)), element(get(q2_40019, NM(838), SITE(46802)), 2.0), ({ const Value t75381 = element(get(q2_40019, NM(838), SITE(46803)), 3.0); truthy(t75381) ? t75381 : TX(1544); })}) : listed({Value(17.0), Value(12.0), TX(1544)}))); t75376->push(Value(true)); const Value t75376r = call(G.ears2_4019, undefined, t75376->a, uint32_t(t75376->n)); keep(t75376); t75376r; });
}
(void)({ const Value t75382 = P15_40028; ({ const Value t75383[] = {({ const Value t75384[] = {s2_40020}; call(G.shell2_4008, undefined, t75384, uint32_t(1)); })}; invoke(t75382, NM(201), SITE(46805), t75383, uint32_t(1)); }); });
bool own9_40029 = equal(({ Value t75386; t75386 = ({ const Value t75387 = get(q2_40019, NM(94), SITE(46806)); if (t75387.none()) goto L75385; element(t75387, 2.0); }); L75385: t75386; }), TX(1544));
if (own9_40029) {
(void)({ Arr* t75388 = array(2); t75388->push(P15_40028); spread(t75388, get(q2_40019, NM(94), SITE(46807))); const Value t75388r = call(G.bump2_7179, undefined, t75388->a, uint32_t(t75388->n)); keep(t75388); t75388r; });
}
(void)({ const Value t75389[] = {P15_40028, ({ const Value t75390[] = {s2_40020}; call(G.shell2_4008, undefined, t75390, uint32_t(1)); }), Value(function(w4913, "", 0, {q2_40019, P15_40028}, 2))}; call(G.inside10_4010, undefined, t75389, uint32_t(3)); });
(void)f4893(P15_40028, s2_40020, ({ const Value t75391 = get(q2_40019, NM(163), SITE(46808)); !t75391.none() ? t75391 : Value(1.0); }));
if (truthy(({ const Value t75392 = get(q2_40019, NM(94), SITE(46809)); !truthy(t75392) ? t75392 : Value(!own9_40029); }))) {
(void)({ Arr* t75393 = array(2); t75393->push(P15_40028); spread(t75393, get(q2_40019, NM(94), SITE(46810))); const Value t75393r = call(G.bump2_7179, undefined, t75393->a, uint32_t(t75393->n)); keep(t75393); t75393r; });
}
if (truthy(get(q2_40019, NM(786), SITE(46811)))) {
for (Walk t75394(get(q2_40019, NM(786), SITE(46812))); t75394.next();) { const Value t75395 = listOf(t75394.now()); Value x_40030 = element(t75395, 0.0); Value r_40031 = element(t75395, 2.0);
(void)({ const Value t75396[] = {P15_40028, x_40030, Value((num(low9_40023) - 0.4)), r_40031}; call(G.pipe2_4018, undefined, t75396, uint32_t(4)); });
}
}
if (truthy(get(q2_40019, NM(298), SITE(46813)))) {
{
Value v_40032 = get(q2_40019, NM(298), SITE(46814)); Value d_40033 = ({ Arr* t75397 = array(1); spread(t75397, v_40032); const Value t75397r = call(G.pan2_4005, undefined, t75397->a, uint32_t(t75397->n)); keep(t75397); t75397r; });
(void)({ Value t75400 = element(v_40032, 0.0); Value t75401 = ({ Value t75399 = element(v_40032, 2.0); add(t75399, ({ const Value t75398 = element(v_40032, 6.0); truthy(t75398) ? t75398 : Value(0.0); })); }); f4895(P15_40028, d_40033, t75400, t75401, get(q2_40019, NM(1871), SITE(46815))); });
(void)({ const Value t75402[] = {P15_40028, d_40033, Value(function(w4914, "", 0, {q2_40019, P15_40028, v_40032, Value(w_40022)}, 2))}; call(G.inside10_4010, undefined, t75402, uint32_t(3)); });
if (!equal(get(q2_40019, NM(434), SITE(46816)), Value(0.0))) {
{ Value y_40034 = add(element(v_40032, 0.0), Value(6.0));
for (; ({ Value t75404 = y_40034; less(t75404, Value((num(element(v_40032, 2.0)) - 4.0)), 0); }); (void)(y_40034 = add(y_40034, Value(4.2)))) {
(void)({ const Value t75405 = P15_40028; ({ const Value t75406[] = {glue({TX(260), Value(((-num(element(v_40032, 1.0))) * 0.72)), TX(1), ({ const Value t75407[] = {y_40034}; call(G.N4_4000, undefined, t75407, uint32_t(1)); }), TX(241), Value((num(element(v_40032, 1.0)) * 0.72)), TX(1), ({ const Value t75408[] = {y_40034}; call(G.N4_4000, undefined, t75408, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t75405, NM(203), SITE(46817), t75406, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_40019, NM(834), SITE(46818)))) {
(void)({ const Value t75409 = P15_40028; ({ const Value t75410[] = {glue({TX(2612), add(element(v_40032, 0.0), Value(1.0)), TX(241), Value((num(element(v_40032, 1.0)) * 0.62)), TX(1), add(element(v_40032, 0.0), Value(4.0))}), Value(1.1), TX(242), Value(0.95)}; invoke(t75409, NM(203), SITE(46819), t75410, uint32_t(4)); }); });
}
}
}
(void)({ const Value t75411 = q2_40019; ({ const Value t75412[] = {P15_40028}; invoke(t75411, NM(576), SITE(46820), t75412, uint32_t(1)); }); });
if (truthy(get(q2_40019, NM(614), SITE(46821)))) {
(void)({ Arr* t75413 = array(2); t75413->push(P15_40028); spread(t75413, get(q2_40019, NM(614), SITE(46822))); const Value t75413r = call(G.plate5_7180, undefined, t75413->a, uint32_t(t75413->n)); keep(t75413); t75413r; });
}
(void)({ const Value t75414 = P15_40028; ({ const Value t75415[] = {({ const Value t75416[] = {s2_40020}; call(G.shell2_4008, undefined, t75416, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.55)}; invoke(t75414, NM(203), SITE(46823), t75415, uint32_t(4)); }); });
(void)({ Value t75418; t75418 = ({ const Value t75419 = q2_40019; const Value t75420 = get(t75419, NM(510), SITE(46824)); if (t75420.none()) goto L75417; ({ const Value t75421[] = {P15_40028, Value(1.0)}; call(t75420, t75419, t75421, uint32_t(2)); }); }); L75417: t75418; });
return undefined;
}
// stack2 121993
Value f4938(Value P15_40112, double o_40113) { Globals& G = *now_; if (missing(o_40113)) o_40113 = 0.0; 
(void)({ const Value t75821 = P15_40112; ({ const Value t75822[] = {({ const Value t75823[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx2_4003, undefined, t75823, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t75821, NM(201), SITE(47002), t75822, uint32_t(2)); }); });
Value R4_40114 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t75824 = R4_40114; ({ const Value t75825[] = {Value(function(w4939, "", 2, {Value(o_40113), P15_40112}, 2))}; invoke(t75824, NM(21), SITE(47003), t75825, uint32_t(1)); }); });
return undefined;
}
// function 143281
Value w5047(const Call& c) { Globals& G = *now_; (void)c;     Value n3_40897 = c[0]; 
return Value(Jround(num(({ const Value t77663[] = {n3_40897, Value(0.0), Value(255.0)}; call(G.clamp17_4593, undefined, t77663, uint32_t(3)); }))));
}
// calm 148761
Value f5123(Value g_41431, double hold4_41432) { if (missing(hold4_41432)) hold4_41432 = 12.0; 
Value n3_41433 = lengthOf(g_41431, SITE(48759));
if (less(n3_41433, Value(8.0), 0)) {
return g_41431;
}

Value x_41435 = ({ const Value t78663 = global(NM(450), SITE(48760)); ({ const Value t78664[] = {g_41431}; invoke(t78663, NM(130), SITE(48761), t78664, uint32_t(1)); }); }); Value r_41436 = ({ const Value t78665 = f5124(x_41435, n3_41433, hold4_41432); ({ const Value t78666[] = {Value(function(w5125, "", 2, {g_41431}, 2))}; invoke(t78665, NM(16), SITE(48762), t78666, uint32_t(1)); }); }); Value p_41437 = ({ const Value t78667 = global(NM(450), SITE(48763)); ({ const Value t78668[] = {r_41436}; invoke(t78667, NM(130), SITE(48764), t78668, uint32_t(1)); }); });
Value rr2_41438 = ({ const Value t78669 = r_41436; ({ const Value t78670[] = {Value(function(w5126, "", 2, {}, 2)), Value(0.0)}; invoke(t78669, NM(469), SITE(48765), t78670, uint32_t(2)); }); });
{ double k_41449 = 0.0;
for (; ((k_41449 < 120.0) && less(rr2_41438, Value(1e-10), 1)); (k_41449 = (k_41449 + 1.0))) {
{
Value q2_41450 = f5124(p_41437, n3_41433, hold4_41432); double al_41451 = ({ Value t78674 = rr2_41438; (num(t78674) / num(({ const Value t78672 = p_41437; ({ const Value t78673[] = {Value(function(w5127, "", 3, {q2_41450}, 2)), Value(0.0)}; invoke(t78672, NM(469), SITE(48766), t78673, uint32_t(2)); }); }))); });
double s2_41452 = 0.0;
{ double i_41456 = 0.0;
for (; less(Value(i_41456), n3_41433, 0); (i_41456 = (i_41456 + 1.0))) {
{
(void)({ const Value t78676 = x_41435; const Value t78677 = Value(i_41456); const Value t78678 = element(t78676, t78677); const Value t78679 = add(t78678, Value((al_41451 * num(element(p_41437, i_41456))))); put(t78676, t78677, t78679); t78679; });
(void)({ const Value t78680 = r_41436; const Value t78681 = Value(i_41456); const Value t78682 = element(t78680, t78681); const double t78683 = (num(t78682) - (al_41451 * num(element(q2_41450, i_41456)))); put(t78680, t78681, Value(t78683)); t78683; });
(void)(s2_41452 = ({ double t78685 = s2_41452; (t78685 + ({ Value t78684 = element(r_41436, i_41456); (num(t78684) * num(element(r_41436, i_41456))); })); }));
}
} }
{ double i_41457 = 0.0;
for (; less(Value(i_41457), n3_41433, 0); (i_41457 = (i_41457 + 1.0))) {
(void)({ double t78691 = i_41457; ({ const Value t78690 = ({ Value t78689 = element(r_41436, i_41457); add(t78689, Value(({ double t78688 = ({ double t78687 = s2_41452; (t78687 / num(rr2_41438)); }); (t78688 * num(element(p_41437, i_41457))); }))); }); put(p_41437, Value(t78691), t78690); t78690; }); });
} }
(void)(rr2_41438 = Value(s2_41452));
}
} }
Value out10_41439 = Value(array());
{ double i_41458 = 0.0;
for (; less(Value(i_41458), n3_41433, 0); (i_41458 = (i_41458 + 1.0))) {
{
double v_41459 = (({ Value t78694 = element(g_41431, ({ double t78693 = (num(n3_41433) - 1.0); Jmin(t78693, (i_41458 + 1.0)); })); (num(t78694) - num(element(g_41431, Jmax(0.0, (i_41458 - 1.0))))); }) * 5.0); double w_41460 = Jmax(0.0, Jmin(1.0, ((v_41459 - 2.0) / 6.0)));
(void)({ const Value t78695 = out10_41439; ({ const Value t78696[] = {Value(({ Value t78700 = ({ const Value t78697 = element(out10_41439, (i_41458 - 1.0)); !t78697.none() ? t78697 : Value((-1000000000.0)); }); Jmax(num(t78700), num(({ Value t78699 = element(g_41431, i_41458); add(t78699, Value((({ Value t78698 = element(x_41435, i_41458); (num(t78698) - num(element(g_41431, i_41458))); }) * w_41460))); }))); }))}; invoke(t78695, NM(2), SITE(48767), t78696, uint32_t(1)); }); });
}
} }
return out10_41439;
}
// function 158141
Value w5168(const Call& c) { (void)c;   const Value c2_41732 = c.fn->held_()[0]; Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41736 = c.fn->held_()[2]; Box* canHave2_41675 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_41740 = c.fn->held_()[4];  Value f3_41752 = c[0]; 
return ({ const Value t79132 = f5166(f3_41752, canHave2_41675, place9_41740); !truthy(t79132) ? t79132 : Value(!truthy(({ const Value t79130 = get(c2_41732, NM(1989), SITE(49136)); ({ const Value t79131[] = {Value(function(w5169, "", 1, {f3_41752, Value(reinterpret_cast<uint64_t>(FAULTS2_41637), 0), b_41736}, 2))}; invoke(t79130, NM(56), SITE(49137), t79131, uint32_t(1)); }); }))); });
}
// function 160149
Value w5350(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42319 = c.fn->held_()[0];  const Value t80645 = listOf(c[0]); Value id_42322 = element(t80645, 0.0); Value p_42323 = element(t80645, 1.0); 
return made(SHAPE(803), {id_42322, (equal(id_42322, TX(2963)) ? TX(3122) : ({ const Value t80646[] = {s2_42319, id_42322}; call(G.nameOf_5148, undefined, t80646, uint32_t(2)); })), Value(equal(id_42322, TX(2963))), ({ const Value t80647[] = {p_42323}; call(G.total_5151, undefined, t80647, uint32_t(1)); })});
}
// age 160211
Value f5354(Value s2_42336, Value car3_42337, double k_42338) { Globals& G = *now_; 
if (truthy(({ const Value t80682 = get(car3_42337, NM(2028), SITE(50597)); truthy(t80682) ? t80682 : Value(!truthy(({ Value t80681 = G.CARS4_5039; element(t80681, get(car3_42337, NM(140), SITE(50598))); }))); }))) {
return undefined;
}
for (Walk t80683(get(car3_42337, NM(1989), SITE(50599))); t80683.next();) { Value x_42339 = t80683.now();
if (!looseEqual(get(x_42339, NM(265), SITE(50600)), null)) {
(void)({ const double t80685 = Jmin(1.0, num(({ const Value t80684[] = {add(get(x_42339, NM(265), SITE(50601)), Value((0.035 * k_42338)))}; call(G.r3_5026, undefined, t80684, uint32_t(1)); }))); set(x_42339, NM(265), Value(t80685), SITE(50602)); t80685; });
}
}
if (truthy(({ const bool t80687 = less(lengthOf(get(car3_42337, NM(1989), SITE(50603)), SITE(50604)), Value(3.0), 0); !t80687 ? Value(t80687) : ({ const Value t80686[] = {s2_42336, Value((0.035 * k_42338))}; call(G.hit_5035, undefined, t80686, uint32_t(2)); }); }))) {
{
Value f3_42340 = ({ const Value t80688[] = {s2_42336, ({ const Value t80690 = ({ const Value t80689[] = {get(car3_42337, NM(140), SITE(50605))}; call(G.canHave_5066, undefined, t80689, uint32_t(1)); }); ({ const Value t80691[] = {Value(function(w5355, "", 1, {car3_42337}, 2))}; invoke(t80690, NM(53), SITE(50606), t80691, uint32_t(1)); }); })}; call(G.pick4_5033, undefined, t80688, uint32_t(2)); });
if (truthy(f3_42340)) {
(void)({ const Value t80692 = get(car3_42337, NM(1989), SITE(50607)); ({ const Value t80693[] = {made(SHAPE(804), {f3_42340, Value(false), Value(0.1)})}; invoke(t80692, NM(2), SITE(50608), t80693, uint32_t(1)); }); });
}
}
}
return undefined;
}
// sponsorOffers 160574
Value f5408(Value s2_42504) { Globals& G = *now_; 
double k_42505 = (1.0 + (num(get(s2_42504, NM(65), SITE(51141))) / 28.0)); Value list5_42506 = ({ const Value t81300[] = {s2_42504, ({ const Value t81301 = G.SPONSORS_5098; ({ const Value t81302[] = {Value(function(w5409, "", 1, {s2_42504}, 2))}; invoke(t81301, NM(53), SITE(51142), t81302, uint32_t(1)); }); })}; call(G.shuffle_5036, undefined, t81300, uint32_t(2)); }); Value easy2_42507 = ({ const Value t81303[] = {s2_42504, listed({TX(3254), TX(3255), TX(3256)})}; call(G.pick4_5033, undefined, t81303, uint32_t(2)); }); Value hard_42508 = ({ const Value t81304[] = {s2_42504, listed({TX(3257), TX(1504), TX(3258), TX(3259)})}; call(G.pick4_5033, undefined, t81304, uint32_t(2)); });
if (less(lengthOf(list5_42506, SITE(51143)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5411(element(list5_42506, 0.0), easy2_42507, 150.0, s2_42504, k_42505), ({ Value t81305 = element(list5_42506, 1.0); f5411(t81305, hard_42508, (equal(hard_42508, TX(1504)) ? 420.0 : 330.0), s2_42504, k_42505); })});
}
Value w5408(const Call& c) { (void)c;  return Value(f5408(c[0])); }
// function 163736
Value w5631(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43277 = c[0]; 
return ({ const Value t84116[] = {p3_43277}; call(G.can_1781, undefined, t84116, uint32_t(1)); });
}
// function 165033
Value w5731(const Call& c) { (void)c;     Value p2_43672 = c[0]; 
(void)({ const Value t84931 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4084)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3922)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4085)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4086)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4087)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4088)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4089)})}); ({ const Value t84932[] = {Value(function(w5732, "", 2, {p2_43672}, 2))}; invoke(t84931, NM(21), SITE(54280), t84932, uint32_t(1)); }); });
return undefined;
}
// function 165490
Value w5770(const Call& c) { (void)c;     Value p2_43779 = c[0]; 
return ({ const Value t85232 = p2_43779; ({ const Value t85233[] = {Value(0.98), Value(0.735), Value(function(w5771, "", 1, {}, 2))}; invoke(t85232, NM(457), SITE(54438), t85233, uint32_t(3)); }); });
}
// function 166077
Value w5827(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0]; const Value D10_43887 = c.fn->held_()[1]; const Value s2_43878 = c.fn->held_()[2];  Value p2_43998 = c[0]; 
(void)({ const Value t85930 = p2_43998; ({ const Value t85931[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t85930, NM(340), SITE(54775), t85931, uint32_t(3)); }); });
(void)({ const Value t85932 = p2_43998; ({ const Value t85933[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t85934[] = {TX(4248)}; call(dim15_43889, undefined, t85934, uint32_t(1)); })}; invoke(t85932, NM(253), SITE(54776), t85933, uint32_t(2)); }); });
(void)({ const Value t85935 = p2_43998; ({ const Value t85936[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t85937[] = {TX(4249)}; call(dim15_43889, undefined, t85937, uint32_t(1)); })}; invoke(t85935, NM(253), SITE(54777), t85936, uint32_t(2)); }); });
(void)({ const Value t85938 = p2_43998; ({ const Value t85939[] = {Value(0.1), Value(0.08), Value(0.08), TX(1803)}; invoke(t85938, NM(142), SITE(54778), t85939, uint32_t(4)); }); });
(void)({ const Value t85940 = p2_43998; ({ const Value t85941[] = {get(D10_43887, NM(1223), SITE(54779)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t85942[] = {TX(4238)}; call(dim15_43889, undefined, t85942, uint32_t(1)); })}; invoke(t85940, NM(152), SITE(54780), t85941, uint32_t(5)); }); });
(void)({ const Value t85943 = p2_43998; ({ const Value t85944[] = {(truthy(get(s2_43878, NM(2292), SITE(54781))) ? TX(4250) : TX(4251)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t85945[] = {TX(4238)}; call(dim15_43889, undefined, t85945, uint32_t(1)); })}; invoke(t85943, NM(152), SITE(54782), t85944, uint32_t(5)); }); });
return undefined;
}
// at 168117
Value w5992(const Call& c) { Globals& G = *now_; (void)c;   const double dies_44467 = num(c.fn->held_()[0]); const Value X_44466 = c.fn->held_()[1]; const Value G17_44465 = c.fn->held_()[2]; const Value d_44463 = c.fn->held_()[3]; const Value pitch_44471 = c.fn->held_()[4]; const double len2_44468 = num(c.fn->held_()[5]);  Value t_44474 = c[0]; 
Value run9_44475 = ({ const Value t87240[] = {t_44474, Value(0.6), Value(dies_44467)}; call(G.on6_5513, undefined, t87240, uint32_t(3)); }); Value bad_44476 = ({ const Value t87241[] = {t_44474, Value((dies_44467 - 1.6)), Value(dies_44467)}; call(G.on6_5513, undefined, t87241, uint32_t(3)); }); double hop2_44477 = Jmax(0.0, (1.0 - (std::fabs((num(t_44474) - dies_44467)) * 7.0))); double j_44478 = (truthy(run9_44475) ? ({ double t87242 = (truthy(bad_44476) ? 0.016 : 0.007); (t87242 * std::sin((num(t_44474) * (truthy(bad_44476) ? 47.0 : 83.0)))); }) : 0.0); Value y_44479 = ({ Value t87243 = listed({listed({Value(0.0), X_44466, TX(856)}), listed({Value(3.4), X_44466, TX(4487)}), listed({Value((dies_44467 + 0.4)), X_44466, TX(70)}), listed({Value(10.6), Value((num(X_44466) - 0.3)), TX(4163)}), listed({Value(12.0), Value((num(X_44466) - 0.3)), TX(769)}), listed({Value(14.4), Value((num(X_44466) - 0.3)), TX(1024)})}); f5674(t_44474, TX(2963), t87243, made(SHAPE(210), {Value((-1.0))})); }); Value z_44480 = ({ Value t87244 = listed({listed({Value(0.0), add(X_44466, Value(0.85)), TX(885)}), listed({Value(3.4), add(X_44466, Value(0.85)), TX(910)}), listed({Value((dies_44467 - 0.5)), add(X_44466, Value(0.85)), TX(70)}), listed({Value((dies_44467 + 0.4)), add(X_44466, Value(0.85)), TX(1031)}), listed({Value(11.4), add(X_44466, Value(0.85)), TX(1092)})}); f5674(t_44474, TX(2878), t87244, made(SHAPE(210), {Value((-1.0))})); });
if (equal(get(y_44479, NM(143), SITE(55522)), TX(4487))) {
{
(void)({ const Value t87245 = TX(70); set(y_44479, NM(143), t87245, SITE(55523)); t87245; });
(void)({ const Value t87246 = made(SHAPE(951), {Value(((-0.18) + (0.05 * std::sin((num(t_44474) * 9.0)))))}); set(y_44479, NM(677), t87246, SITE(55524)); t87246; });
}
}
if (truthy(({ const Value t87247[] = {t_44474, Value(10.7), Value(12.0)}; call(G.on6_5513, undefined, t87247, uint32_t(3)); }))) {
(void)({ double t87250 = (num(get(G17_44465, NM(575), SITE(55525))) - 0.02); f5675(y_44479, Value(t87250), ({ const Value t87248[] = {Value(0.3), Value(1.1), ({ const Value t87249[] = {t_44474, Value(11.3), Value(12.0)}; call(G.S19_5512, undefined, t87249, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87248, uint32_t(3)); }), undefined); });
}
return made(SHAPE(953), {({ Obj* t87251 = object(4); copyInto(t87251, ({ const Value t87252[] = {d_44463}; call(G.low7_5534, undefined, t87252, uint32_t(1)); })); t87251->put(NM(73), run9_44475); t87251->put(NM(2290), Value(j_44478)); t87251->put(NM(189), Value((num(pitch_44471) - (0.02 * hop2_44477)))); Value{t87251}; }), listed({z_44480, y_44479}), listed({({ const Value t87253[] = {d_44463, G17_44465, Value((num(pitch_44471) - (0.02 * hop2_44477))), Value(0.0), Value(j_44478), made(SHAPE(954), {Value(f5990(t_44474, dies_44467))})}; call(G.ghost_5537, undefined, t87253, uint32_t(6)); })}), ({ const Value t87256 = ({ const Value t87254 = listed({Value(9.2), Value(9.9)}); ({ const Value t87255[] = {Value(function(w5993, "", 1, {t_44474}, 2))}; invoke(t87254, NM(53), SITE(55526), t87255, uint32_t(1)); }); }); ({ const Value t87257[] = {Value(function(w5994, "", 1, {G17_44465}, 2))}; invoke(t87256, NM(16), SITE(55527), t87257, uint32_t(1)); }); }), made(SHAPE(941), {Value(({ Value t87260 = ({ const Value t87258[] = {t_44474, Value(1.6), Value(3.0)}; call(G.S19_5512, undefined, t87258, uint32_t(3)); }); (num(t87260) * (1.0 - num(({ const Value t87259[] = {t_44474, Value(12.0), Value(13.5)}; call(G.S19_5512, undefined, t87259, uint32_t(3)); })))); }))}), Value(function(w5997, "fx", 2, {t_44474, Value(dies_44467), G17_44465, d_44463, Value(len2_44468)}, 2)), listed({Value(function(w5998, "", 1, {t_44474, X_44466}, 2))})});
}
// function 168207
Value w6030(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44588 = c[0]; 
return ({ const Value t87432[] = {p2_44588, Value(1.0)}; call(G.shadesOn_5519, undefined, t87432, uint32_t(2)); });
}
// landed 168222
Value f6032(Value c2_44596) { 
const Value t87452 = c2_44596; needObject(t87452); Value P15_44597 = get(t87452, NM(677), SITE(55675)); Value G17_44598 = get(t87452, NM(451), SITE(55676)); Value X_44599 = add(get(P15_44597, NM(159), SITE(55677)), Value(1.0)); double hit2_44600 = 2.6; double half__44601 = 7.4; double len2_44602 = 14.4;
return made(SHAPE(929), {Value(len2_44602), listed({Value(half__44601)}), Value(function(w6034, "view", 1, {Value(half__44601), P15_44597}, 2)), Value(array()), listed({listed({Value(0.0), TX(4494), Value(0.0), Value(0.6), Value(hit2_44600)}), listed({Value(hit2_44600), TX(4495), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1069), Value(3.0)}), listed({Value((half__44601 + 0.3)), TX(4499), Value(0.0), Value(0.5), Value(len2_44602)}), listed({Value((half__44601 + 2.28)), TX(4500), Value(0.0), Value(0.7), Value((half__44601 + 4.2))})}), Value(function(w6035, "at", 1, {Value(half__44601), P15_44597, X_44599, Value(hit2_44600)}, 0))});
}
Value w6032(const Call& c) { (void)c;  return Value(f6032(c[0])); }
// function 169738
Value w6223(const Call& c) { (void)c;   const Value R4_45318 = c.fn->held_()[0];  Value v_45327 = c[0]; Value i_45328 = c[1]; 
return Value((num(v_45327) - num(element(get(R4_45318, NM(838), SITE(56479)), i_45328))));
}
// function 171609
Value w6296(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45628 = num(c.fn->held_()[0]); const bool open11_45653 = truthy(c.fn->held_()[1]); const bool first3_45626 = truthy(c.fn->held_()[2]);  Value p2_45656 = c[0]; 
return ({ const Value t89341[] = {p2_45656, Value(h4_45628), made(SHAPE(1067), {Value(open11_45653), (first3_45626 ? TX(4677) : TX(4678))})}; call(G.trophy_5686, undefined, t89341, uint32_t(3)); });
}
// send 182660
Value w6443(const Call& c) { Globals& G = *now_; (void)c;     Value k_46234 = c[0]; Value v_46235 = c[1]; 
return ({ const Value t91612 = G.host3_5989; ({ const Value t91613[] = {TX(2815), made(SHAPE(1096), {k_46234, v_46235})}; invoke(t91612, NM(2386), SITE(59297), t91613, uint32_t(2)); }); });
}
// peaks 441
Value w6516(const Call& c) { (void)c;     Value d_46368 = c[0]; 
return ({ const Value t92291 = listed({Value(0.0), Value(1.0)}); ({ const Value t92292[] = {Value(function(w6517, "", 1, {d_46368}, 2))}; invoke(t92291, NM(16), SITE(60037), t92292, uint32_t(1)); }); });
}
// lens 685
Value w6548(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(60263)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(60264))) - 956.0)) > 0.4)));
}
// still 901
Value w6590(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46645 = c[0]; 
return Value((equal(c2_46645, get(G.C_30, NM(895), SITE(60511))) ? (1.0 - (num(get(G.EYE_104, NM(131), SITE(60510))) * 0.3)) : 1.0));
}
// draw 1322
Value w6654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46958 = c[0]; 
Value x_46959 = ({ const Value t93549 = get(self, NM(78), SITE(61164)); invoke(t93549, NM(1225), SITE(61165), nullptr, uint32_t(0)); });
if ((!truthy(x_46959) || !truthy(get(self, NM(2551), SITE(61166))))) {
return undefined;
}
const Value t93550 = get(self, NM(78), SITE(61167)); needObject(t93550); Value w_46960 = get(t93550, NM(4), SITE(61168)); Value h4_46961 = get(t93550, NM(202), SITE(61169)); double foot8_46962 = 16.0; double H6_46963 = ((num(h4_46961) - foot8_46962) / 2.0); Value X_46964 = Value(function(w6655, "X", 1, {w_46960, self}, 2)); Value hi_46965 = ({ const Value t93551 = get(self, NM(2381), SITE(61170)); truthy(t93551) ? t93551 : get(self, NM(2551), SITE(61171)); }); Value best2_46966 = ({ const Value t93556 = ({ Value t93553; t93553 = ({ const Value t93554 = get(self, NM(361), SITE(61172)); if (t93554.none()) goto L93552; get(t93554, NM(2083), SITE(61173)); }); L93552: t93553; }); truthy(t93556) ? t93556 : ({ const Value t93555[] = {hi_46965}; call(G.peaks_52, undefined, t93555, uint32_t(1)); }); }); Value key7_46967 = ({ const Value t93560 = ({ const Value t93558 = ({ const Value t93557 = best2_46966; invoke(t93557, NM(681), SITE(61174), nullptr, uint32_t(0)); }); ({ const Value t93559[] = {get(global(NM(14), SITE(61175)), NM(15), SITE(61176))}; invoke(t93558, NM(16), SITE(61177), t93559, uint32_t(1)); }); }); invoke(t93560, NM(17), SITE(61178), nullptr, uint32_t(0)); });
if (!equal(key7_46967, get(self, NM(213), SITE(61179)))) {
{
(void)({ const Value t93561 = key7_46967; set(self, NM(213), t93561, SITE(61180)); t93561; });
(void)({ const bool t93562 = true; set(get(self, NM(78), SITE(61181)), NM(2429), Value(t93562), SITE(61182)); t93562; });
}
}
(void)({ const Value t93563 = get(self, NM(78), SITE(61183)); ({ const Value t93564[] = {Value(function(w6656, "", 1, {X_46964, h4_46961, Value(foot8_46962), w_46960, Value(H6_46963), hi_46965, best2_46966, self}, 2))}; invoke(t93563, NM(2536), SITE(61184), t93564, uint32_t(1)); }); });
Value S37_46968 = get(self, NM(361), SITE(61185));
if (truthy(S37_46968)) {
for (Walk t93565(listed({listed({get(S37_46968, NM(1307), SITE(61186)), TX(5219), Value(1.4)}), listed({get(S37_46968, NM(2268), SITE(61187)), get(G.C_30, NM(39), SITE(61188)), Value(1.8)})})); t93565.next();) { const Value t93566 = listOf(t93565.now()); Value l_46992 = element(t93566, 0.0); Value c2_46993 = element(t93566, 1.0); Value lw_46994 = element(t93566, 2.0);
{ Box* k_46995 = box(Value(0.0));
for (bool t93567 = false;; t93567 = true) { if (t93567) { k_46995 = box(k_46995->v); (k_46995->v = Value((num(k_46995->v) + 1.0)));
 } if (!less(k_46995->v, Value(2.0), 0)) break;
{
double y02_46996 = (H6_46963 * num(add(k_46995->v, Value(1.0))));
(void)({ const Value t93568 = c2_46993; set(x_46959, NM(178), t93568, SITE(61189)); t93568; });
(void)({ const Value t93569 = lw_46994; set(x_46959, NM(182), t93569, SITE(61190)); t93569; });
(void)({ const Value t93570 = TX(91); set(x_46959, NM(176), t93570, SITE(61191)); t93570; });
(void)({ const Value t93571 = x_46959; invoke(t93571, NM(179), SITE(61192), nullptr, uint32_t(0)); });
Box* on13_46997 = box(Value(false));
(void)({ const Value t93573 = ({ const Value t93572[] = {l_46992}; call(G.evened_53, undefined, t93572, uint32_t(1)); }); ({ const Value t93574[] = {Value(function(w6663, "", 2, {Value(reinterpret_cast<uint64_t>(k_46995), 0), X_46964, Value(y02_46996), Value(H6_46963), Value(reinterpret_cast<uint64_t>(on13_46997), 0), x_46959, self}, 2))}; invoke(t93573, NM(21), SITE(61193), t93574, uint32_t(1)); }); });
(void)({ const Value t93575 = x_46959; invoke(t93575, NM(183), SITE(61194), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t93576 = t_46958; !truthy(t93576) ? t93576 : Value(less(get(t_46958, NM(0), SITE(61195)), Value(200.0), 1)); }))) {
(void)({ const Value t93577 = listed({Value(Jmax(0.0, num(get(t_46958, NM(1916), SITE(61196))))), Value(Jmax(0.0, num(get(t_46958, NM(1), SITE(61197)))))}); ({ const Value t93578[] = {Value(function(w6664, "", 2, {Value(H6_46963), w_46960, X_46964, t_46958, x_46959, self}, 2))}; invoke(t93577, NM(21), SITE(61198), t93578, uint32_t(1)); }); });
}
return undefined;
}
// function 2527
Value w6763(const Call& c) { (void)c;   const Value clamp54_47037 = c.fn->held_()[0]; const Value p_47668 = c.fn->held_()[1];  const Value t95287 = listOf(c[0]); Value x_47674 = element(t95287, 0.0); Value f3_47675 = element(t95287, 1.0); Value bad_47676 = element(t95287, 2.0); 
double h4_47677 = (72.0 * num(({ const Value t95288[] = {f3_47675}; call(clamp54_47037, undefined, t95288, uint32_t(1)); })));
(void)({ const Value t95289 = p_47668; ({ const Value t95290[] = {Value((num(x_47674) - 4.0)), Value((49.0 - h4_47677)), Value(8.0), Value(h4_47677), (truthy(bad_47676) ? TX(5471) : TX(5626))}; invoke(t95289, NM(244), SITE(62237), t95290, uint32_t(5)); }); });
return undefined;
}
// max 2887
Value w6790(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 3143
Value w6814(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_48056 = c[0]; Value S37_48057 = c[1]; Value D10_48058 = c[2]; 
Value W9_48059 = TX(5784); Value st4_48060 = made(SHAPE(1135), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t96225 = p_48056; ({ const Value t96226[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t96227 = p_48056; ({ const Value t96228[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5785), TX(5786), TX(5548)}; invoke(t96227, NM(1103), SITE(62764), t96228, uint32_t(7)); }); }), TX(5632), Value(1.4)}; invoke(t96225, NM(306), SITE(62765), t96226, uint32_t(5)); }); });
(void)({ const Value t96229 = p_48056; ({ const Value t96230[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4626), TX(5286), Value(1.0)}; invoke(t96229, NM(306), SITE(62766), t96230, uint32_t(5)); }); });
(void)({ const Value t96231 = p_48056; ({ const Value t96232[] = {S37_48057, get(S37_48057, NM(24), SITE(62767)), get(S37_48057, NM(250), SITE(62768)), Value(53.6), Value(3.8), TX(5693)}; invoke(t96231, NM(942), SITE(62769), t96232, uint32_t(6)); }); });
(void)({ const Value t96233 = p_48056; ({ const Value t96234[] = {S37_48057, Value(56.0), made(SHAPE(1188), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_48059, W9_48059, TX(5694)}), Value(5.0), TX(5537)})}; invoke(t96233, NM(2581), SITE(62770), t96234, uint32_t(3)); }); });
(void)({ const Value t96235 = p_48056; ({ const Value t96236[] = {S37_48057, Value(40.6), Value(11.2), W9_48059, made(SHAPE(1162), {st4_48060, TX(5537)})}; invoke(t96235, NM(2582), SITE(62771), t96236, uint32_t(5)); }); });
(void)({ const Value t96237 = p_48056; ({ const Value t96238[] = {add(add(TX(5277), get(S37_48057, NM(2583), SITE(62772))), TX(2758)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5692), made(SHAPE(1165), {Value(44.0)})}; invoke(t96237, NM(108), SITE(62773), t96238, uint32_t(6)); }); });
(void)({ const Value t96239[] = {p_48056, Value(58.0), Value(6.0), Value(56.0), f6673(D10_48058, TOP13_47057, bodyOf3_47047), made(SHAPE(1187), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_48060, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_47065, undefined, t96239, uint32_t(6)); });
(void)({ const Value t96240 = p_48056; ({ const Value t96241[] = {get(U2_47046, NM(145), SITE(62774)), Value(58.0), Value((-16.0)), Value(6.4), TX(5692)}; invoke(t96240, NM(108), SITE(62775), t96241, uint32_t(5)); }); });
for (Walk t96242(get(self, NM(1192), SITE(62776))); t96242.next();) { const Value t96243 = listOf(t96242.now()); Value X_48061 = element(t96243, 0.0); Value y_48062 = element(t96243, 1.0); Value n3_48063 = element(t96243, 2.0); Value a2_48064 = element(t96243, 3.0); Value b_48065 = element(t96243, 4.0);
{
{ double k_48066 = 0.0;
for (; (k_48066 <= 8.0); (k_48066 = (k_48066 + 1.0))) {
{
Value w_48067 = ({ const Value t96245[] = {Value(((-120.0) + (30.0 * k_48066)))}; call(clk2_47035, undefined, t96245, uint32_t(1)); }); double c2_48068 = std::cos(num(w_48067)); double s2_48069 = std::sin(num(w_48067)); bool q2_48070 = (Jmod(k_48066, 4.0) == 0.0);
(void)({ const Value t96246 = p_48056; ({ const Value t96247[] = {((equal(n3_48063, TX(5234)) ? (k_48066 == 8.0) : (k_48066 == 0.0)) ? TX(5696) : W9_48059), Value((q2_48070 ? 1.9 : 1.0)), add(X_48061, Value((c2_48068 * 26.0))), add(y_48062, Value((s2_48069 * 26.0))), add(X_48061, Value((c2_48068 * (q2_48070 ? 20.0 : 22.6)))), add(y_48062, Value((s2_48069 * (q2_48070 ? 20.0 : 22.6))))}; invoke(t96246, NM(49), SITE(62777), t96247, uint32_t(6)); }); });
}
} }
for (Walk t96248(listed({listed({a2_48064, Value((-14.0))}), listed({b_48065, Value(14.0)})})); t96248.next();) { const Value t96249 = listOf(t96248.now()); Value q2_48071 = element(t96249, 0.0); Value u_48072 = element(t96249, 1.0);
if (truthy(({ const Value t96250[] = {q2_48071}; call(global(NM(1109), SITE(62778)), undefined, t96250, uint32_t(1)); }))) {
(void)({ const Value t96251 = p_48056; ({ const Value t96252[] = {q2_48071, add(X_48061, u_48072), add(y_48062, Value(17.0)), Value(7.0), W9_48059, made(SHAPE(123), {Value(5.0)})}; invoke(t96251, NM(108), SITE(62779), t96252, uint32_t(6)); }); });
} else {
(void)({ const Value t96253 = p_48056; ({ const Value t96254[] = {q2_48071, add(X_48061, u_48072), add(y_48062, Value(17.0)), Value(6.4), W9_48059, st4_48060}; invoke(t96253, NM(2580), SITE(62780), t96254, uint32_t(6)); }); });
}
}
(void)({ const Value t96255 = p_48056; ({ const Value t96256[] = {n3_48063, X_48061, add(y_48062, Value(25.0)), Value(5.4), TX(5692), made(SHAPE(1178), {Value(26.0), Value(5.0)})}; invoke(t96255, NM(108), SITE(62781), t96256, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3340
Value w6835(const Call& c) { (void)c;   const Value p_48182 = c.fn->held_()[0];  const Value t96553 = listOf(c[0]); Value c2_48193 = element(t96553, 0.0); Value on13_48194 = element(t96553, 1.0); Value i_48195 = c[1]; 
return ({ const Value t96556 = on13_48194; !truthy(t96556) ? t96556 : ({ const Value t96554 = p_48182; ({ const Value t96555[] = {Value(((-54.0) + (num(i_48195) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_48193}; invoke(t96554, NM(112), SITE(62956), t96555, uint32_t(6)); }); }); });
}
// function 3382
Value w6839(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48211 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value O2_48216 = c.fn->held_()[3]; const Value hub2_48217 = c.fn->held_()[4];  Value f3_48218 = c[0]; Value i_48219 = c[1]; 
const Value t96625 = listOf(element(get(self, NM(1192), SITE(63002)), i_48219)); Value x_48220 = element(t96625, 0.0); Value y_48221 = element(t96625, 1.0);
(void)({ const Value t96626 = p_48211; ({ const Value t96627[] = {x_48220, add(y_48221, Value(9.0)), ({ const Value t96628[] = {Value(((-58.0) + (116.0 * num(({ const Value t96629[] = {f3_48218, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t96629, uint32_t(3)); })))))}; call(clk2_47035, undefined, t96628, uint32_t(1)); }), TX(5280), Value(21.0), Value(3.0), O2_48216, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t96626, NM(593), SITE(63003), t96627, uint32_t(9)); }); });
(void)({ const Value t96630 = p_48211; ({ const Value t96631[] = {x_48220, add(y_48221, Value(9.0)), Value(5.0), hub2_48217}; invoke(t96630, NM(261), SITE(63004), t96631, uint32_t(4)); }); });
return undefined;
}
// cap 4283
Value w6876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48430 = c[0]; Value px3_48431 = c[1]; Value py2_48432 = c[2]; Value size2_48433 = c[3]; Value color_48434 = c[4]; Value t97012 = c[5]; if (t97012.undef()) t97012 = Value(object()); Value o_48435 = t97012; 
if (({ double t97014 = (num(size2_48433) * num(get(self, NM(163), SITE(63240)))); less(Value(t97014), ({ const Value t97013 = get(o_48435, NM(130), SITE(63241)); truthy(t97013) ? t97013 : Value(7.4); }), 1); })) {
(void)({ const Value t97015 = self; ({ const Value t97016[] = {s2_48430, px3_48431, py2_48432, size2_48433, color_48434, ({ Obj* t97017 = object(2); t97017->put(NM(4), Value(500.0)); copyInto(t97017, o_48435); Value{t97017}; })}; invoke(t97015, NM(39), SITE(63242), t97016, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t97018 = element(G.SIGN_137, s2_48430); !truthy(t97018) ? t97018 : Value(!equal(get(o_48435, NM(406), SITE(63243)), Value(0.0))); }))) {
{
double h4_48436 = ({ double t97019 = (num(size2_48433) * 1.35); Jmax(t97019, (8.6 / num(get(self, NM(163), SITE(63244))))); });
(void)({ const Value t97020 = self; ({ const Value t97021[] = {element(G.SIGN_137, s2_48430), add(px3_48431, Value((equal(get(o_48435, NM(300), SITE(63245)), TX(13)) ? (h4_48436 / 2.0) : 0.0))), py2_48432, Value(h4_48436), color_48434}; invoke(t97020, NM(406), SITE(63246), t97021, uint32_t(5)); }); });
}
}
}
return undefined;
}
// screw 4837
Value w6945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 5142
Value w6980(const Call& c) { Globals& G = *now_; (void)c;     Value p_49001 = c[0]; Value S37_49002 = c[1]; 
(void)({ const Value t98226 = p_49001; ({ const Value t98227[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(322), TX(5982), Value(1.2)}; invoke(t98226, NM(306), SITE(64046), t98227, uint32_t(5)); }); });

(void)f6981((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_49001);
(void)f6981(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_49001);
(void)f6981((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_49001);
(void)f6981(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_49001);
(void)({ const Value t98228 = p_49001; ({ const Value t98229[] = {TX(5983), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_49001, NM(163), SITE(64047)))))), TX(5984)}; invoke(t98228, NM(406), SITE(64048), t98229, uint32_t(5)); }); });
(void)({ const Value t98230 = p_49001; ({ const Value t98231[] = {get(G.U_21, NM(145), SITE(64049)), Value(107.0), Value(43.0), Value(7.4), TX(5984), made(SHAPE(1167), {Value(1.0), Value(20.0)})}; invoke(t98230, NM(39), SITE(64050), t98231, uint32_t(6)); }); });
(void)({ const Value t98232 = p_49001; ({ const Value t98233[] = {Value(0.0), Value(0.0), Value(100.0), TX(5260)}; invoke(t98232, NM(261), SITE(64051), t98233, uint32_t(4)); }); });
(void)({ const Value t98234 = p_49001; ({ const Value t98235[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5985)}; invoke(t98234, NM(48), SITE(64052), t98235, uint32_t(5)); }); });
(void)({ const Value t98236 = p_49001; ({ const Value t98237[] = {Value(0.0), Value(0.0), Value(94.0), TX(5287)}; invoke(t98236, NM(261), SITE(64053), t98237, uint32_t(4)); }); });
(void)({ const Value t98238 = p_49001; ({ const Value t98239[] = {Value(0.0), Value(0.0), Value(92.0), TX(1803), TX(5515)}; invoke(t98238, NM(726), SITE(64054), t98239, uint32_t(5)); }); });
(void)({ const Value t98240 = p_49001; ({ const Value t98241[] = {S37_49002, Value(90.0), made(SHAPE(1161), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1458), TX(1458), TX(5986)}), TX(5987)})}; invoke(t98240, NM(2581), SITE(64055), t98241, uint32_t(3)); }); });
(void)({ const Value t98242 = p_49001; ({ const Value t98243[] = {S37_49002, get(S37_49002, NM(24), SITE(64056)), get(S37_49002, NM(250), SITE(64057)), Value(91.0), Value(2.6), TX(5987)}; invoke(t98242, NM(942), SITE(64058), t98243, uint32_t(6)); }); });
(void)({ const Value t98244 = p_49001; ({ const Value t98245[] = {S37_49002, Value(65.0), Value(16.5), TX(342), made(SHAPE(1175), {G.DIN_158})}; invoke(t98244, NM(2582), SITE(64059), t98245, uint32_t(5)); }); });
(void)({ const Value t98246 = p_49001; ({ const Value t98247[] = {add(TX(5326), get(S37_49002, NM(2583), SITE(64060))), Value(0.0), Value(33.0), Value(8.0), TX(5984)}; invoke(t98246, NM(108), SITE(64061), t98247, uint32_t(5)); }); });
(void)({ const Value t98248 = p_49001; ({ const Value t98249[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4630), TX(5988)}; invoke(t98248, NM(298), SITE(64062), t98249, uint32_t(7)); }); });
return undefined;
}
// back 5273
Value w6987(const Call& c) { Globals& G = *now_; (void)c;     Value p_49058 = c[0]; Value S37_49059 = c[1]; 
(void)({ const Value t98422 = p_49058; ({ const Value t98423[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5548), TX(6027), Value(1.4)}; invoke(t98422, NM(306), SITE(64161), t98423, uint32_t(5)); }); });
(void)({ const Value t98424 = p_49058; ({ const Value t98425[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5287)}; invoke(t98424, NM(306), SITE(64162), t98425, uint32_t(3)); }); });
(void)({ const Value t98426 = p_49058; ({ const Value t98427[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t98428 = p_49058; ({ const Value t98429[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t98428, NM(1758), SITE(64163), t98429, uint32_t(3)); }); })}; invoke(t98426, NM(261), SITE(64164), t98427, uint32_t(4)); }); });
(void)({ const Value t98430 = p_49058; ({ const Value t98431[] = {Value(73.0), Value(16.0), Value(58.0), TX(6028), TX(6029)}; invoke(t98430, NM(726), SITE(64165), t98431, uint32_t(5)); }); });
(void)({ const Value t98432 = p_49058; ({ const Value t98433[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t98434 = p_49058; ({ const Value t98435[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t98434, NM(1758), SITE(64166), t98435, uint32_t(3)); }); })}; invoke(t98432, NM(261), SITE(64167), t98433, uint32_t(4)); }); });
(void)({ const Value t98436 = p_49058; ({ const Value t98437[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6030), TX(6031)}; invoke(t98436, NM(726), SITE(64168), t98437, uint32_t(5)); }); });
(void)({ const Value t98438 = p_49058; ({ const Value t98439[] = {S37_49059, get(S37_49059, NM(24), SITE(64169)), get(S37_49059, NM(250), SITE(64170)), Value(84.0), Value(7.0), TX(6032)}; invoke(t98438, NM(942), SITE(64171), t98439, uint32_t(6)); }); });
(void)({ const Value t98440 = p_49058; ({ const Value t98441[] = {S37_49059, Value(88.0), made(SHAPE(1164), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6033), TX(6033), TX(6034)})})}; invoke(t98440, NM(2581), SITE(64172), t98441, uint32_t(3)); }); });
(void)({ const Value t98442 = p_49058; ({ const Value t98443[] = {S37_49059, Value(62.0), Value(14.0), TX(6033), made(SHAPE(1162), {({ Obj* t98444 = object(2); copyInto(t98444, G.SANS_157); t98444->put(NM(2557), Value(0.14)); Value{t98444}; }), TX(6032)})}; invoke(t98442, NM(2582), SITE(64173), t98443, uint32_t(5)); }); });
(void)({ const Value t98445 = p_49058; ({ const Value t98446[] = {add(add(TX(6000), get(S37_49059, NM(2583), SITE(64174))), TX(5167)), Value((-36.0)), Value(30.0), Value(8.0), TX(5579), made(SHAPE(1106), {Value(1.0)})}; invoke(t98445, NM(108), SITE(64175), t98446, uint32_t(6)); }); });
(void)({ const Value t98447 = p_49058; ({ const Value t98448[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6035), TX(6036)}; invoke(t98447, NM(298), SITE(64176), t98448, uint32_t(7)); }); });
for (Walk t98449(listed({listed({Value((-12.0)), TX(1979), TX(1036)}), listed({Value(45.0), TX(1717), TX(1981)})})); t98449.next();) { const Value t98450 = listOf(t98449.now()); Value y_49060 = element(t98450, 0.0); Value hi_49061 = element(t98450, 1.0); Value lo_49062 = element(t98450, 2.0);
{
{ double i_49063 = 0.0;
for (; (i_49063 <= 4.0); (i_49063 = (i_49063 + 1.0))) {
{
Value an2_49064 = ({ const Value t98452[] = {Value((62.0 + (i_49063 * 14.0)))}; call(G.clk_128, undefined, t98452, uint32_t(1)); }); double c2_49065 = std::cos(num(an2_49064)); double q2_49066 = std::sin(num(an2_49064));
(void)({ const Value t98453 = p_49058; ({ const Value t98454[] = {(({ double t98455 = i_49063; (t98455 == (less(y_49060, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6032) : TX(6033)), Value((truthy(Jmod(i_49063, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_49065 * 34.0))), add(y_49060, Value((q2_49066 * 34.0))), Value((75.0 + (c2_49065 * 43.0))), add(y_49060, Value((q2_49066 * 43.0)))}; invoke(t98453, NM(49), SITE(64177), t98454, uint32_t(6)); }); });
}
} }
(void)({ const Value t98456 = p_49058; ({ const Value t98457[] = {hi_49061, Value(91.0), Value((num(y_49060) - 18.0)), Value(7.6), TX(6033), made(SHAPE(1177), {Value(700.0)})}; invoke(t98456, NM(39), SITE(64178), t98457, uint32_t(6)); }); });
(void)({ const Value t98458 = p_49058; ({ const Value t98459[] = {lo_49062, Value(91.0), add(y_49060, Value(18.0)), Value(7.6), TX(6033), made(SHAPE(1177), {Value(700.0)})}; invoke(t98458, NM(39), SITE(64179), t98459, uint32_t(6)); }); });
}
}
return undefined;
}
// X 5543
Value w7002(const Call& c) { (void)c;     Value f3_49155 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_49155))));
}
// side7 5698
Value f7019(double x02_49226, double y02_49227, double x12_49228, double y12_49229, double n3_49230, Value edge5_49222, Box* s2_49220) { Globals& G = *now_; 
{ double i_49231 = 0.0;
for (; (i_49231 < n3_49230); (i_49231 = (i_49231 + 1.0))) {
(void)({ const Value t99149 = edge5_49222; ({ const Value t99150[] = {({ Value t99152 = ({ const Value t99151[] = {Value(x02_49226), Value(x12_49228), Value((i_49231 / n3_49230))}; call(G.mix_129, undefined, t99151, uint32_t(3)); }); add(t99152, Value((f7018(s2_49220) * 5.0))); }), ({ Value t99154 = ({ const Value t99153[] = {Value(y02_49227), Value(y12_49229), Value((i_49231 / n3_49230))}; call(G.mix_129, undefined, t99153, uint32_t(3)); }); add(t99154, Value((f7018(s2_49220) * 5.0))); })}; invoke(t99149, NM(2), SITE(64615), t99150, uint32_t(2)); }); });
} }
return undefined;
}
// mid5 6848
double f7139(double half6_49778, Value edge5_49769, Value sl_49758, Value w_49754, Value sr_49759) { 
return (truthy(edge5_49769) ? (half6_49778 + 2.0) : ({ double t100734 = ((num(add(sl_49758, w_49754)) - num(sr_49759)) / 2.0); (t100734 + (truthy(({ const Value t100733 = sl_49758; !truthy(t100733) ? t100733 : Value(!truthy(sr_49759)); })) ? 4.0 : 0.0)); }));
}
// lamp8 7247
Value f7170(Value px3_50018, double r_50019, Value c2_50020, Value lit8_50021, Value x_49997, Value y_50011) { Globals& G = *now_; 
if (truthy(lit8_50021)) {
{
(void)({ const double t101322 = 0.22; set(x_49997, NM(30), Value(t101322), SITE(66409)); t101322; });
(void)({ const Value t101323 = c2_50020; set(x_49997, NM(27), t101323, SITE(66410)); t101323; });
(void)({ const Value t101324 = x_49997; invoke(t101324, NM(179), SITE(66411), nullptr, uint32_t(0)); });
(void)({ const Value t101325 = x_49997; ({ const Value t101326[] = {px3_50018, y_50011, Value((r_50019 * 1.5)), Value(0.0), Value(G.TAU2_126)}; invoke(t101325, NM(195), SITE(66412), t101326, uint32_t(5)); }); });
(void)({ const Value t101327 = x_49997; invoke(t101327, NM(181), SITE(66413), nullptr, uint32_t(0)); });
(void)({ const double t101328 = 1.0; set(x_49997, NM(30), Value(t101328), SITE(66414)); t101328; });
}
}
(void)({ const Value t101329 = (truthy(lit8_50021) ? c2_50020 : TX(312)); set(x_49997, NM(27), t101329, SITE(66415)); t101329; });
(void)({ const Value t101330 = x_49997; invoke(t101330, NM(179), SITE(66416), nullptr, uint32_t(0)); });
(void)({ const Value t101331 = x_49997; ({ const Value t101332[] = {px3_50018, y_50011, Value(r_50019), Value(0.0), Value(G.TAU2_126)}; invoke(t101331, NM(195), SITE(66417), t101332, uint32_t(5)); }); });
(void)({ const Value t101333 = x_49997; invoke(t101333, NM(181), SITE(66418), nullptr, uint32_t(0)); });
(void)({ const Value t101334 = (truthy(lit8_50021) ? c2_50020 : TX(5379)); set(x_49997, NM(178), t101334, SITE(66419)); t101334; });
(void)({ const double t101335 = 1.0; set(x_49997, NM(182), Value(t101335), SITE(66420)); t101335; });
(void)({ const Value t101336 = x_49997; invoke(t101336, NM(183), SITE(66421), nullptr, uint32_t(0)); });
return undefined;
}
// function 7918
Value w7260(const Call& c) { (void)c;   const Value n3_50334 = c.fn->held_()[0]; const Value D10_50333 = c.fn->held_()[1];  Value c2_50342 = c[0]; Value j_50343 = c[1]; 
return ({ const bool t101903 = !equal(j_50343, n3_50334); !t101903 ? Value(t101903) : ({ const Value t101902 = ({ const Value t101897 = ({ const Value t101896 = get(c2_50342, NM(2038), SITE(66915)); truthy(t101896) ? t101896 : Value(equal(get(c2_50342, NM(163), SITE(66916)), TX(6485))); }); truthy(t101897) ? t101897 : get(c2_50342, NM(582), SITE(66917)); }); truthy(t101902) ? t101902 : Value(({ double t101901 = ({ double t101900 = ({ Value t101898 = get(c2_50342, NM(7), SITE(66918)); (num(t101898) - num(get(D10_50333, NM(7), SITE(66919)))); }); Jhypot(t101900, ({ Value t101899 = get(c2_50342, NM(8), SITE(66920)); (num(t101899) - num(get(D10_50333, NM(8), SITE(66921)))); })); }); (t101901 > (num(get(D10_50333, NM(157), SITE(66922))) * 0.95)); })); }); });
}
// angle 7964
Value w7267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50362 = c[0]; Value v_50363 = c[1]; 
double e_50364 = (({ Value t101925 = get(c2_50362, NM(668), SITE(66952)); (num(t101925) - num(get(c2_50362, NM(1095), SITE(66953)))); }) * 0.014);
(void)(v_50363 = ({ const Value t101926[] = {v_50363, Value((num(get(c2_50362, NM(1095), SITE(66954))) - e_50364)), add(get(c2_50362, NM(668), SITE(66955)), Value(e_50364))}; call(G.clamp3_179, undefined, t101926, uint32_t(3)); }));
if (truthy(get(c2_50362, NM(360), SITE(66956)))) {
{
Value b_50365 = get(c2_50362, NM(360), SITE(66957));
{ double i_50366 = 1.0;
for (; ({ double t101928 = i_50366; less(Value(t101928), lengthOf(b_50365, SITE(66958)), 0); }); (i_50366 = (i_50366 + 1.0))) {
if ((({ Value t101929 = v_50363; less(t101929, element(element(b_50365, i_50366), 0.0), 2); }) || ({ double t101930 = i_50366; (t101930 == (num(lengthOf(b_50365, SITE(66959))) - 1.0)); }))) {
return ({ const Value t101931[] = {({ const Value t101932[] = {element(element(b_50365, (i_50366 - 1.0)), 1.0), element(element(b_50365, i_50366), 1.0), Value(({ double t101935 = ({ Value t101933 = v_50363; (num(t101933) - num(element(element(b_50365, (i_50366 - 1.0)), 0.0))); }); (t101935 / ({ Value t101934 = element(element(b_50365, i_50366), 0.0); (num(t101934) - num(element(element(b_50365, (i_50366 - 1.0)), 0.0))); })); }))}; call(G.mix2_180, undefined, t101932, uint32_t(3)); })}; call(G.rad_181, undefined, t101931, uint32_t(1)); });
}
} }
}
}
return ({ const Value t101936[] = {({ const Value t101937[] = {element(get(c2_50362, NM(125), SITE(66960)), 0.0), element(get(c2_50362, NM(125), SITE(66961)), 1.0), Value(({ double t101940 = ({ Value t101938 = v_50363; (num(t101938) - num(get(c2_50362, NM(1095), SITE(66962)))); }); (t101940 / ({ Value t101939 = get(c2_50362, NM(668), SITE(66963)); (num(t101939) - num(get(c2_50362, NM(1095), SITE(66964)))); })); }))}; call(G.mix2_180, undefined, t101937, uint32_t(3)); })}; call(G.rad_181, undefined, t101936, uint32_t(1)); });
}
// function 8104
Value w7281(const Call& c) { (void)c;   const Value a2_50428 = c.fn->held_()[0]; const Value b_50429 = c.fn->held_()[1]; const Value f3_50430 = c.fn->held_()[2];  Value c2_50431 = c[0]; Value i_50432 = c[1]; 
Value p_50433 = element(a2_50428, i_50432); Value q2_50434 = ({ Value t102142; t102142 = ({ const Value t102143 = b_50429; if (t102143.none()) goto L102141; element(t102143, i_50432); }); L102141: t102142; });
if (!truthy(p_50433)) {
return undefined;
}
Value l_50435 = (((!truthy(q2_50434) || ({ Value t102146 = lengthOf(q2_50434, SITE(67146)); !equal(t102146, lengthOf(p_50433, SITE(67147))); })) || less(f3_50430, Value(0.004), 2)) ? p_50433 : ({ const Value t102144 = p_50433; ({ const Value t102145[] = {Value(function(w7282, "", 2, {q2_50434, f3_50430}, 2))}; invoke(t102144, NM(16), SITE(67145), t102145, uint32_t(1)); }); }));
Box* n3_50436 = box(Value(0.0));
if (truthy(get(c2_50431, NM(1220), SITE(67148)))) {
(void)({ const Value t102149 = ({ const Value t102147 = get(c2_50431, NM(1220), SITE(67149)); ({ const Value t102148[] = {Value(function(w7283, "", 0, {l_50435, Value(reinterpret_cast<uint64_t>(n3_50436), 0)}, 2))}; invoke(t102147, NM(16), SITE(67150), t102148, uint32_t(1)); }); }); set(c2_50431, NM(1220), t102149, SITE(67151)); t102149; });
}
Value col_50437 = element(l_50435, ({ const double t102150 = num(n3_50436->v); n3_50436->v = Value((t102150 + 1.0)); t102150; })); Value win3_50438 = element(l_50435, ({ const double t102151 = num(n3_50436->v); n3_50436->v = Value((t102151 + 1.0)); t102151; }));
if (truthy(get(c2_50431, NM(193), SITE(67152)))) {
(void)({ const Value t102152 = col_50437; set(c2_50431, NM(193), t102152, SITE(67153)); t102152; });
}
if (truthy(({ Value t102154; t102154 = ({ const Value t102155 = get(c2_50431, NM(298), SITE(67154)); if (t102155.none()) goto L102153; get(t102155, NM(193), SITE(67155)); }); L102153: t102154; }))) {
(void)({ const Value t102156 = win3_50438; set(get(c2_50431, NM(298), SITE(67156)), NM(193), t102156, SITE(67157)); t102156; });
}
if (truthy(({ Value t102158; t102158 = ({ const Value t102159 = get(c2_50431, NM(2632), SITE(67158)); if (t102159.none()) goto L102157; get(t102159, NM(193), SITE(67159)); }); L102157: t102158; }))) {
(void)({ Value t102163 = get(c2_50431, NM(2632), SITE(67163)); ({ const Value t102162 = ({ const Value t102160 = get(get(c2_50431, NM(2632), SITE(67160)), NM(193), SITE(67161)); ({ const Value t102161[] = {Value(function(w7284, "", 0, {l_50435, Value(reinterpret_cast<uint64_t>(n3_50436), 0)}, 2))}; invoke(t102160, NM(16), SITE(67162), t102161, uint32_t(1)); }); }); set(t102163, NM(193), t102162, SITE(67164)); t102162; }); });
}
return undefined;
}
// ground 9264
Value w7420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51014 = c[0]; Value X_51015 = c[1]; Value eye4_51016 = c[2]; Value k_51017 = c[3]; Value w_51018 = c[4]; Value y02_51019 = c[5]; Value y12_51020 = c[6]; Value col_51021 = c[7]; Value t103703 = c[8]; if (t103703.undef()) t103703 = Value(6.0); Value n3_51022 = t103703; 
double v_51023 = std::fabs(num(get(self, NM(187), SITE(68530)))); Value q2_51024 = ({ const Value t103704[] = {Value(v_51023), Value(8.0), Value(30.0)}; call(G.ease_258, undefined, t103704, uint32_t(3)); });
if ((!truthy(get(self, NM(1493), SITE(68531))) || less(q2_51024, Value(0.02), 0))) {
return undefined;
}
double sm_51025 = (v_51023 * 0.03);
(void)({ const Value t103705 = col_51021; set(c2_51014, NM(178), t103705, SITE(68532)); t103705; });
(void)({ const double t103706 = 1.0; set(c2_51014, NM(182), Value(t103706), SITE(68533)); t103706; });
(void)({ const Value t103707 = c2_51014; const Value t103709 = get(t103707, NM(30), SITE(68534)); const double t103710 = (num(t103709) * num(q2_51024)); set(t103707, NM(30), Value(t103710), SITE(68535)); t103710; });
(void)({ const Value t103711 = c2_51014; invoke(t103711, NM(179), SITE(68536), nullptr, uint32_t(0)); });
{ double e_51026 = 0.0;
for (; less(Value(e_51026), n3_51022, 0); (e_51026 = (e_51026 + 1.0))) {
{
Value y_51027 = ({ const Value t103713[] = {y02_51019, y12_51020, Value(((e_51026 + 0.5) / num(n3_51022)))}; call(G.mix3_256, undefined, t103713, uint32_t(3)); }); double gap3_51028 = (6.0 + (1.7 * e_51026));
{ double i_51029 = (std::floor(((num(eye4_51016) - sm_51025) / gap3_51028)) - 1.0);
for (; ({ double t103715 = (i_51029 * gap3_51028); less(Value(t103715), add(add(eye4_51016, Value((num(w_51018) / num(k_51017)))), Value(sm_51025)), 0); }); (i_51029 = (i_51029 + 1.0))) {
{
Value r_51030 = ({ const Value t103716[] = {Value(77.0), Value((1600.0 + e_51026)), Value(i_51029)}; call(G.hash_259, undefined, t103716, uint32_t(3)); });
if (less(r_51030, Value(0.55), 1)) {
continue;
}
double m3_51031 = (({ double t103717 = i_51029; (t103717 + (num(r_51030) / 0.55)); }) * gap3_51028); double l_51032 = (0.2 + (sm_51025 * (0.4 + (0.77 * num(({ const Value t103718[] = {Value(78.0), Value((1600.0 + e_51026)), Value(i_51029)}; call(G.hash_259, undefined, t103718, uint32_t(3)); }))))));
(void)({ const Value t103719 = c2_51014; ({ const Value t103720[] = {({ const Value t103721[] = {Value((m3_51031 - l_51032))}; call(X_51015, undefined, t103721, uint32_t(1)); }), y_51027}; invoke(t103719, NM(186), SITE(68537), t103720, uint32_t(2)); }); });
(void)({ const Value t103722 = c2_51014; ({ const Value t103723[] = {({ const Value t103724[] = {Value((m3_51031 + l_51032))}; call(X_51015, undefined, t103724, uint32_t(1)); }), y_51027}; invoke(t103722, NM(185), SITE(68538), t103723, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103725 = c2_51014; invoke(t103725, NM(183), SITE(68539), nullptr, uint32_t(0)); });
(void)({ const Value t103726 = c2_51014; const Value t103728 = get(t103726, NM(30), SITE(68540)); const double t103729 = (num(t103728) / num(q2_51024)); set(t103726, NM(30), Value(t103729), SITE(68541)); t103729; });
return undefined;
}
// tail 9528
Value w7436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51285 = c[0]; Value x_51286 = c[1]; Value y_51287 = c[2]; Value k_51288 = c[3]; Value len2_51289 = c[4]; Value dark5_51290 = c[5]; 
if (!truthy(get(self, NM(1029), SITE(68886)))) {
return undefined;
}
const Value t104140 = get(self, NM(1029), SITE(68887)); needObject(t104140); Value css12_51291 = get(t104140, NM(262), SITE(68888)); Value RED20_51292 = get(t104140, NM(1365), SITE(68889));
double n3_51293 = ({ double t104141 = (num(get(self, NM(2), SITE(68890))) * 0.6); (t104141 + (num(get(get(self, NM(192), SITE(68891)), NM(7), SITE(68892))) * 0.7)); }); double l_51294 = ({ double t104145 = ({ double t104144 = (({ Value t104142 = get(self, NM(1493), SITE(68893)); (num(t104142) * std::fabs(num(get(self, NM(187), SITE(68894))))); }) * num(k_51288)); (t104144 * ((0.1 * num(({ const Value t104143[] = {Value(std::fabs(num(get(self, NM(187), SITE(68895))))), Value(40.0), Value(80.0)}; call(G.ease_258, undefined, t104143, uint32_t(3)); }))) + (0.55 * n3_51293))); }); (t104145 * (truthy(dark5_51290) ? 1.0 : 0.55)); });
if (((l_51294 < 4.0) || less(get(self, NM(187), SITE(68896)), Value(1.0), 0))) {
return undefined;
}
Value g_51295 = ({ const Value t104146 = c2_51285; ({ const Value t104147[] = {Value((num(x_51286) - ((num(len2_51289) * 0.49) * num(k_51288)))), Value(0.0), Value(((num(x_51286) - ((num(len2_51289) * 0.49) * num(k_51288))) - l_51294)), Value(0.0)}; invoke(t104146, NM(294), SITE(68897), t104147, uint32_t(4)); }); });
(void)({ const Value t104148 = g_51295; ({ const Value t104149[] = {Value(0.0), ({ const Value t104150[] = {RED20_51292, Value((truthy(dark5_51290) ? 0.7 : 0.38))}; call(css12_51291, undefined, t104150, uint32_t(2)); })}; invoke(t104148, NM(45), SITE(68898), t104149, uint32_t(2)); }); });
(void)({ const Value t104151 = g_51295; ({ const Value t104152[] = {Value(1.0), ({ const Value t104153[] = {RED20_51292, Value(0.0)}; call(css12_51291, undefined, t104153, uint32_t(2)); })}; invoke(t104151, NM(45), SITE(68899), t104152, uint32_t(2)); }); });
(void)({ const Value t104154 = g_51295; set(c2_51285, NM(27), t104154, SITE(68900)); t104154; });
(void)({ const Value t104155 = c2_51285; ({ const Value t104156[] = {Value(((num(x_51286) - ((num(len2_51289) * 0.49) * num(k_51288))) - l_51294)), Value((num(y_51287) - (0.8 * num(k_51288)))), Value(l_51294), Value(1.8)}; invoke(t104155, NM(46), SITE(68901), t104156, uint32_t(4)); }); });
return undefined;
}
// run 11358
Value w7535(const Call& c) { (void)c;     Value K_51608 = c[0]; Value way3_51609 = c[1]; Value v_51610 = c[2]; Value ph_51611 = c[3]; Value dir_51612 = c[4]; 
return Value((num(dir_51612) * ({ double t104575 = Jmod(num(add(Value(Jmod(({ double t104574 = (num(get(K_51608, NM(153), SITE(69183))) * num(v_51610)); (t104574 + (num(ph_51611) * num(way3_51609))); }), num(way3_51609))), way3_51609)), num(way3_51609)); (t104575 - (num(way3_51609) / 2.0)); })));
}
// row 11593
Value w7545(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51656 = c[0]; 
bool was_51657 = G.up_500;
(void)(G.up_500 = true);
(void)({ const Value t104643 = global(NM(341), SITE(69228)); ({ const Value t104644[] = {Value(true)}; invoke(t104643, NM(679), SITE(69229), t104644, uint32_t(1)); }); });
{ Finally fin_104645([&] {
(void)(G.up_500 = was_51657);
(void)({ const Value t104646 = global(NM(341), SITE(69230)); ({ const Value t104647[] = {Value(was_51657)}; invoke(t104646, NM(679), SITE(69231), t104647, uint32_t(1)); }); });
});
{
return call(f3_51656, undefined, nullptr, uint32_t(0));
}
}
}
// fillRect 11760
Value w7568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51708 = c[0]; Value y_51709 = c[1]; Value w_51710 = c[2]; Value h4_51711 = c[3]; 
(void)({ const Value t104713 = get(G.P2_471, NM(46), SITE(69284)); ({ const Value t104714[] = {self, x_51708, y_51709, w_51710, h4_51711}; invoke(t104713, NM(236), SITE(69285), t104714, uint32_t(5)); }); });
if (truthy(({ const double t104715 = G.off_479; truthy(t104715) ? Value(t104715) : Value((((num(h4_51711) * num(G.ky_482)) < 6.0) && ((num(h4_51711) * num(G.ky_482)) > (-6.0)))); }))) {
return undefined;
}
Value a2_51712 = G.x0_474; Value b_51713 = G.y0_475; Value d_51714 = G.x1_476; Value e_51715 = G.y1_477;
(void)(G.x0_474 = Value(Jmin(num(x_51708), num(add(x_51708, w_51710)))));
(void)(G.y0_475 = Value(Jmin(num(y_51709), num(add(y_51709, h4_51711)))));
(void)(G.x1_476 = add(G.x0_474, Value(std::fabs(num(w_51710)))));
(void)(G.y1_477 = add(G.y0_475, Value(std::fabs(num(h4_51711)))));
(void)f179(true);
(void)(G.x0_474 = a2_51712);
(void)(G.y0_475 = b_51713);
(void)(G.x1_476 = d_51714);
(void)(G.y1_477 = e_51715);
return undefined;
}
// VINES 12635
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value doy_52089 = c[0]; 
Value go4_52090 = ({ const Value t105661[] = {doy_52089, Value(268.0), Value(292.0)}; call(G.ease_258, undefined, t105661, uint32_t(3)); }); Value off3_52091 = ({ const Value t105662[] = {doy_52089, Value(312.0), Value(326.0)}; call(G.ease_258, undefined, t105662, uint32_t(3)); }); double up6_52092 = ({ Value t105664 = ({ const Value t105663[] = {doy_52089, Value(112.0), Value(150.0)}; call(G.ease_258, undefined, t105663, uint32_t(3)); }); (num(t105664) * (1.0 - num(off3_52091))); }); Value l_52093 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_52094 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7628, "", 1, {l_52093, g_52094, go4_52090, Value(up6_52092)}, 2));
}
// h4 13436
Value f7699(double q2_52469, Value T5_52461, Box* e_52466) { Globals& G = *now_; 
return ({ const Value t106571[] = {get(T5_52461, NM(265), SITE(70520)), e_52466->v, Value((q2_52469 + 60.0))}; call(G.hash_259, undefined, t106571, uint32_t(3)); });
}
// second 13974
Value w7752(const Call& c) { (void)c;     Value i_52771 = c[0]; Value l_52772 = c[1]; 
return ({ const Value t107333 = ({ const bool t107329 = (Jmod(num(({ const Value t107328 = get(i_52771, NM(505), SITE(71052)); !t107328.none() ? t107328 : ({ const Value t107327 = get(i_52771, NM(136), SITE(71053)); truthy(t107327) ? t107327 : Value(0.0); }); })), 2.0) == 0.0); t107329 ? Value(t107329) : get(i_52771, NM(485), SITE(71054)); }); !truthy(t107333) ? t107333 : element(({ const Value t107332 = ({ const Value t107330 = l_52772; ({ const Value t107331[] = {Value(function(w7753, "", 1, {i_52771}, 2))}; invoke(t107330, NM(380), SITE(71055), t107331, uint32_t(1)); }); }); truthy(t107332) ? t107332 : listed({TX(2)}); }), 0.0); });
}
// smoke 14501
Value w7853(const Call& c) { Globals& G = *now_; (void)c;     Value K_53154 = c[0]; Value x_53155 = c[1]; Value y_53156 = c[2]; Value m3_53157 = c[3]; Value h4_53158 = c[4]; 
const Value t108412 = K_53154; needObject(t108412); Value c2_53159 = get(t108412, NM(159), SITE(71702)); Value css12_53160 = get(t108412, NM(262), SITE(71703)); Value mixc17_53161 = get(t108412, NM(263), SITE(71704)); Value L3_53162 = get(t108412, NM(191), SITE(71705));
Value col_53163 = ({ const Value t108413[] = {get(L3_53162, NM(302), SITE(71706)), G.WHITE5_675, Value(0.3)}; call(mixc17_53161, undefined, t108413, uint32_t(3)); });
{ double e_53164 = 0.0;
for (; (e_53164 < 9.0); (e_53164 = (e_53164 + 1.0))) {
{
Value u_53165 = ({ Value t108415 = get(K_53154, NM(153), SITE(71707)); f61(t108415, 0.09, e_53164, Value(9.0), h4_53158); });
Value X_53166 = add(x_53155, Value((({ double t108419 = (({ double t108417 = (num(u_53165) * 9.0); (t108417 + (std::sin(({ double t108416 = (num(u_53165) * 7.0); (t108416 + (num(h4_53158) * 9.0)); })) * 0.7)); }) * num(m3_53157)); (t108419 * (-Jsign(num(({ const Value t108418 = get(get(K_53154, NM(150), SITE(71708)), NM(301), SITE(71709)); truthy(t108418) ? t108418 : Value(1.0); }))))); }) * 0.5))); double Y_53167 = (num(y_53156) - ((num(u_53165) * 7.0) * num(m3_53157))); double r_53168 = ((0.22 + (num(u_53165) * 1.25)) * num(m3_53157));
(void)({ double t108420 = (0.34 * Jpow((1.0 - num(u_53165)), 1.4)); f69(c2_53159, X_53166, Value(Y_53167), r_53168, col_53163, Value(t108420), Value(e_53164)); });
}
} }
(void)({ css12_53160; undefined; });
return undefined;
}
// busstop 15915
Value w7949(const Call& c) { Globals& G = *now_; (void)c;     Value K_53795 = c[0]; Value q2_53796 = c[1]; Value T5_53797 = c[2]; 
const Value t110294 = K_53795; needObject(t110294); Value c2_53798 = get(t110294, NM(159), SITE(73083)); Value css12_53799 = get(t110294, NM(262), SITE(73084)); Value L3_53800 = get(t110294, NM(191), SITE(73085)); const Value t110295 = T5_53797; needObject(t110295); Value x_53801 = get(t110295, NM(7), SITE(73086)); Value y_53802 = get(t110295, NM(8), SITE(73087)); Value m3_53803 = get(t110295, NM(264), SITE(73088)); Value ink2_53804 = get(t110295, NM(268), SITE(73089));
(void)({ const Value t110296 = ink2_53804; set(c2_53798, NM(178), t110296, SITE(73090)); t110296; });
(void)({ const double t110297 = 1.0; set(c2_53798, NM(182), Value(t110297), SITE(73091)); t110297; });
(void)({ const Value t110300 = ({ const Value t110298 = T5_53797; ({ const Value t110299[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t110298, NM(181), SITE(73092), t110299, uint32_t(1)); }); }); set(c2_53798, NM(27), t110300, SITE(73093)); t110300; });
(void)({ const Value t110301 = c2_53798; invoke(t110301, NM(179), SITE(73094), nullptr, uint32_t(0)); });
(void)({ const Value t110302 = c2_53798; ({ const Value t110303[] = {Value((num(x_53801) - (1.8 * num(m3_53803)))), Value((num(y_53802) - (2.3 * num(m3_53803)))), Value((3.4 * num(m3_53803))), Value((2.3 * num(m3_53803)))}; invoke(t110302, NM(244), SITE(73095), t110303, uint32_t(4)); }); });
(void)({ const Value t110304 = c2_53798; invoke(t110304, NM(181), SITE(73096), nullptr, uint32_t(0)); });
(void)({ const Value t110305 = c2_53798; invoke(t110305, NM(183), SITE(73097), nullptr, uint32_t(0)); });
(void)({ const Value t110311 = ({ const Value t110306[] = {({ const Value t110307 = K_53795; ({ const Value t110308[] = {({ const Value t110309 = L3_53800; ({ const Value t110310[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t110309, NM(296), SITE(73098), t110310, uint32_t(1)); }); }), G.WARM7_676, Value((0.3 * num(get(L3_53800, NM(223), SITE(73099)))))}; invoke(t110307, NM(263), SITE(73100), t110308, uint32_t(3)); }); })}; call(css12_53799, undefined, t110306, uint32_t(1)); }); set(c2_53798, NM(27), t110311, SITE(73101)); t110311; });
(void)({ const Value t110312 = c2_53798; ({ const Value t110313[] = {Value((num(x_53801) - (1.6 * num(m3_53803)))), Value((num(y_53802) - (2.0 * num(m3_53803)))), Value((3.0 * num(m3_53803))), Value((1.9 * num(m3_53803)))}; invoke(t110312, NM(46), SITE(73102), t110313, uint32_t(4)); }); });
(void)({ const Value t110314 = c2_53798; invoke(t110314, NM(179), SITE(73103), nullptr, uint32_t(0)); });
(void)({ const Value t110315 = c2_53798; ({ const Value t110316[] = {Value((num(x_53801) - (2.2 * num(m3_53803)))), Value((num(y_53802) - (2.25 * num(m3_53803))))}; invoke(t110315, NM(186), SITE(73104), t110316, uint32_t(2)); }); });
(void)({ const Value t110317 = c2_53798; ({ const Value t110318[] = {add(x_53801, Value((2.0 * num(m3_53803)))), Value((num(y_53802) - (2.25 * num(m3_53803))))}; invoke(t110317, NM(185), SITE(73105), t110318, uint32_t(2)); }); });
(void)({ const Value t110319 = c2_53798; ({ const Value t110320[] = {add(x_53801, Value((1.6 * num(m3_53803)))), Value((num(y_53802) - (3.0 * num(m3_53803))))}; invoke(t110319, NM(185), SITE(73106), t110320, uint32_t(2)); }); });
(void)({ const Value t110321 = c2_53798; ({ const Value t110322[] = {Value((num(x_53801) - (1.8 * num(m3_53803)))), Value((num(y_53802) - (3.0 * num(m3_53803))))}; invoke(t110321, NM(185), SITE(73107), t110322, uint32_t(2)); }); });
(void)({ const Value t110323 = c2_53798; invoke(t110323, NM(184), SITE(73108), nullptr, uint32_t(0)); });
(void)({ const Value t110326 = ({ const Value t110324 = T5_53797; ({ const Value t110325[] = {(less(get(K_53795, NM(357), SITE(73109)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t110324, NM(181), SITE(73110), t110325, uint32_t(1)); }); }); set(c2_53798, NM(27), t110326, SITE(73111)); t110326; });
(void)({ const Value t110327 = c2_53798; invoke(t110327, NM(181), SITE(73112), nullptr, uint32_t(0)); });
(void)({ const Value t110328 = c2_53798; invoke(t110328, NM(183), SITE(73113), nullptr, uint32_t(0)); });
(void)({ const Value t110329 = c2_53798; invoke(t110329, NM(179), SITE(73114), nullptr, uint32_t(0)); });
(void)({ const Value t110330 = c2_53798; ({ const Value t110331[] = {add(x_53801, Value((2.8 * num(m3_53803)))), y_53802}; invoke(t110330, NM(186), SITE(73115), t110331, uint32_t(2)); }); });
(void)({ const Value t110332 = c2_53798; ({ const Value t110333[] = {add(x_53801, Value((2.8 * num(m3_53803)))), Value((num(y_53802) - (2.4 * num(m3_53803))))}; invoke(t110332, NM(185), SITE(73116), t110333, uint32_t(2)); }); });
(void)({ const Value t110334 = c2_53798; invoke(t110334, NM(183), SITE(73117), nullptr, uint32_t(0)); });
(void)({ const Value t110335 = c2_53798; invoke(t110335, NM(179), SITE(73118), nullptr, uint32_t(0)); });
(void)({ const Value t110336 = c2_53798; ({ const Value t110337[] = {add(x_53801, Value((2.8 * num(m3_53803)))), Value((num(y_53802) - (2.7 * num(m3_53803)))), Value((0.34 * num(m3_53803))), Value(0.0), Value(G.TAU11_674)}; invoke(t110336, NM(195), SITE(73119), t110337, uint32_t(5)); }); });
(void)({ const Value t110340 = ({ const Value t110338 = T5_53797; ({ const Value t110339[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t110338, NM(181), SITE(73120), t110339, uint32_t(1)); }); }); set(c2_53798, NM(27), t110340, SITE(73121)); t110340; });
(void)({ const Value t110341 = c2_53798; invoke(t110341, NM(181), SITE(73122), nullptr, uint32_t(0)); });
(void)({ const Value t110342 = c2_53798; invoke(t110342, NM(183), SITE(73123), nullptr, uint32_t(0)); });
(void)({ const Value t110345 = ({ const Value t110343 = T5_53797; ({ const Value t110344[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t110343, NM(181), SITE(73124), t110344, uint32_t(1)); }); }); set(c2_53798, NM(27), t110345, SITE(73125)); t110345; });
(void)({ const Value t110346 = c2_53798; ({ const Value t110347[] = {Value((num(x_53801) - (1.5 * num(m3_53803)))), Value((num(y_53802) - (0.46 * num(m3_53803)))), Value((2.8 * num(m3_53803))), Value((0.09 * num(m3_53803)))}; invoke(t110346, NM(46), SITE(73126), t110347, uint32_t(4)); }); });
for (Walk t110348(listed({Value((-1.35)), Value(1.05)})); t110348.next();) { Value a2_53805 = t110348.now();
(void)({ const Value t110349 = c2_53798; ({ const Value t110350[] = {add(x_53801, Value((num(a2_53805) * num(m3_53803)))), Value((num(y_53802) - (0.4 * num(m3_53803)))), Value((0.1 * num(m3_53803))), Value((0.4 * num(m3_53803)))}; invoke(t110349, NM(46), SITE(73127), t110350, uint32_t(4)); }); });
}
if (less(get(L3_53800, NM(377), SITE(73128)), Value((-4.0)), 1)) {
{
(void)({ const Value t110351 = K_53795; ({ const Value t110352[] = {Value((num(get(q2_53796, NM(78), SITE(73129))) - 0.8)), get(q2_53796, NM(138), SITE(73130)), ({ Obj* t110353 = object(2); copyInto(t110353, ({ const Value t110354 = K_53795; ({ const Value t110355[] = {get(q2_53796, NM(140), SITE(73131))}; invoke(t110354, NM(378), SITE(73132), t110355, uint32_t(1)); }); })); t110353->put(NM(143), TX(969)); Value{t110353}; })}; invoke(t110351, NM(156), SITE(73133), t110352, uint32_t(3)); }); });
if (less(({ const Value t110356 = T5_53797; ({ const Value t110357[] = {Value(1.0)}; invoke(t110356, NM(157), SITE(73134), t110357, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t110358 = K_53795; ({ const Value t110359[] = {add(get(q2_53796, NM(78), SITE(73135)), Value(0.9)), get(q2_53796, NM(138), SITE(73136)), ({ Obj* t110360 = object(3); copyInto(t110360, ({ const Value t110361 = K_53795; ({ const Value t110362[] = {add(get(q2_53796, NM(140), SITE(73137)), Value(2.0))}; invoke(t110361, NM(378), SITE(73138), t110362, uint32_t(1)); }); })); t110360->put(NM(143), TX(68)); t110360->put(NM(58), ({ 0.0; undefined; })); Value{t110360}; })}; invoke(t110358, NM(156), SITE(73139), t110359, uint32_t(3)); }); });
}
}
}
return undefined;
}
// house7 17601
Value w8043(const Call& c) { (void)c;   const Value K_54606 = c.fn->held_()[0]; const Value T5_54608 = c.fn->held_()[1]; const double m3_54610 = num(c.fn->held_()[2]); const Value i_54607 = c.fn->held_()[3];  const Value t112891 = listOf(c[0]); Value a2_54622 = element(t112891, 0.0); Value up6_54623 = element(t112891, 1.0); Value e_54624 = element(t112891, 2.0); 
return ({ const Value t112892 = get(get(K_54606, NM(149), SITE(74748)), NM(79), SITE(74749)); ({ const Value t112893[] = {K_54606, ({ Value t112894 = get(T5_54608, NM(113), SITE(74750)); add(t112894, Value((num(a2_54622) * m3_54610))); }), Value((({ Value t112895 = get(T5_54608, NM(8), SITE(74751)); (num(t112895) - (num(up6_54623) * m3_54610)); }) + 1.0)), Value((m3_54610 * (0.94 + (0.12 * num(({ const Value t112896 = T5_54608; ({ const Value t112897[] = {Value(3.0), e_54624}; invoke(t112896, NM(157), SITE(74752), t112897, uint32_t(2)); }); })))))), made(SHAPE(412), {({ Value t112898 = get(i_54607, NM(136), SITE(74753)); add(t112898, Value((num(e_54624) * 7.0))); }), Value((21.0 + Jmod(num(e_54624), 3.0))), get(i_54607, NM(138), SITE(74754)), get(i_54607, NM(78), SITE(74755)), ({ const Value t112899 = get(K_54606, NM(191), SITE(74756)); ({ const Value t112900[] = {({ const Value t112901 = T5_54608; ({ const Value t112902[] = {Value(4.0), e_54624}; invoke(t112901, NM(157), SITE(74757), t112902, uint32_t(2)); }); }), ({ const Value t112903 = T5_54608; ({ const Value t112904[] = {Value(5.0), e_54624}; invoke(t112903, NM(157), SITE(74758), t112904, uint32_t(2)); }); })}; invoke(t112899, NM(298), SITE(74759), t112900, uint32_t(2)); }); }), Value((less(({ const Value t112905 = T5_54608; ({ const Value t112906[] = {Value(6.0), e_54624}; invoke(t112905, NM(157), SITE(74760), t112906, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_54623)))})}; invoke(t112892, NM(1450), SITE(74761), t112893, uint32_t(5)); }); });
}
// shade 18277
Value w8116(const Call& c) { (void)c;     Value sd_55084 = c[0]; Value e_55085 = c[1]; Value n3_55086 = c[2]; 
double v_55088 = f8117(e_55085, sd_55084, n3_55086);
return Value(((v_55088 == f8117(Value((num(e_55085) - 1.0)), sd_55084, n3_55086)) ? Jmod((v_55088 + 1.0), num(n3_55086)) : v_55088));
}
// snowless 18642
Value w8143(const Call& c) { (void)c;     Value e_55178 = c[0]; 
return Value(less(get(e_55178, NM(357), SITE(75521)), Value(0.3), 0));
}
// straw2 21252
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value o_55853 = c[0]; 
return ({ const Value t115720 = ({ const Value t115718 = ({ const Value t115716[] = {o_55853}; call(G.isLoaded_852, undefined, t115716, uint32_t(1)); }); !truthy(t115718) ? t115718 : Value(!truthy(({ const Value t115717[] = {Value(std::fabs(num(get(o_55853, NM(50), SITE(76445)))))}; call(G.loadOf_850, undefined, t115717, uint32_t(1)); }))); }); !truthy(t115720) ? t115720 : Value(less(({ const Value t115719[] = {Value(std::fabs(num(get(o_55853, NM(50), SITE(76446))))), Value(6.0), Value(91.0)}; call(G.hash_259, undefined, t115719, uint32_t(3)); }), Value(0.8), 0)); });
}
// function 21364
Value w8314(const Call& c) { (void)c;     Value v_55944 = c[0]; 
return Value((num(v_55944) * 0.92));
}
// function 21368
Value w8315(const Call& c) { (void)c;     Value v_55945 = c[0]; 
return Value((num(v_55945) * 0.7));
}
// honk 22697
Value w8369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56078 = c[0]; Value how_56079 = c[1]; Value why_56080 = c[2]; 
Value c2_56081 = ({ const Value t116143[] = {o_56078}; call(G.classOf_936, undefined, t116143, uint32_t(1)); });
if (truthy(({ const Value t116144 = G.SILENT_935; ({ const Value t116145[] = {get(o_56078, NM(163), SITE(76651))}; invoke(t116144, NM(58), SITE(76652), t116145, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_56082 = ({ const Value t116149 = ({ Value t116147; t116147 = ({ const Value t116148 = get(get(self, NM(1192), SITE(76653)), NM(1582), SITE(76654)); if (t116148.none()) goto L116146; element(t116148, c2_56081); }); L116146: t116147; }); truthy(t116149) ? t116149 : element(G.SETS_933, c2_56081); });
Value name_56083 = element(own9_56082, ({ Value t116150 = get(o_56078, NM(50), SITE(76655)); Jmod(num(t116150), num(lengthOf(own9_56082, SITE(76656)))); }));
if (({ Value t116151 = name_56083; equal(t116151, get(self, NM(1307), SITE(76657))); })) {
(void)(name_56083 = element(own9_56082, ({ Value t116152 = add(get(o_56078, NM(50), SITE(76658)), Value(1.0)); Jmod(num(t116152), num(lengthOf(own9_56082, SITE(76659)))); })));
}
if (({ Value t116153 = name_56083; equal(t116153, get(self, NM(1307), SITE(76660))); })) {
return Value(false);
}
if (truthy(({ const Value t116157 = ({ const bool t116156 = (equal(c2_56081, TX(1387)) && equal(how_56079, Value(G.LONG2_941))); !t116156 ? Value(t116156) : ({ const Value t116154 = own9_56082; ({ const Value t116155[] = {TX(6793)}; invoke(t116154, NM(305), SITE(76661), t116155, uint32_t(1)); }); }); }); !truthy(t116157) ? t116157 : Value(!equal(get(self, NM(1307), SITE(76662)), TX(6793))); }))) {
(void)(name_56083 = TX(6793));
}
(void)({ const Value t116158 = name_56083; set(self, NM(1307), t116158, SITE(76663)); t116158; });
(void)({ Value t116161 = get(self, NM(1888), SITE(76665)); ({ const Value t116160 = add(({ const Value t116159 = element(get(self, NM(1888), SITE(76664)), why_56080); truthy(t116159) ? t116159 : Value(0.0); }), Value(1.0)); put(t116161, why_56080, t116160); t116160; }); });
(void)({ const Value t116162 = get(self, NM(561), SITE(76666)); ({ const Value t116163[] = {made(SHAPE(1368), {TX(396), ({ Value t116164 = G.number_931; element(t116164, name_56083); }), name_56083, how_56079, Value(({ Value t116165 = get(o_56078, NM(78), SITE(76667)); (num(t116165) - num(get(get(self, NM(561), SITE(76668)), NM(78), SITE(76669)))); })), ({ const Value t116166 = self; ({ const Value t116167[] = {o_56078}; invoke(t116166, NM(114), SITE(76670), t116167, uint32_t(1)); }); }), Value(({ Value t116168 = get(o_56078, NM(187), SITE(76671)); (num(t116168) * num(get(o_56078, NM(144), SITE(76672)))); })), why_56080}), Value(true)}; invoke(t116162, NM(2), SITE(76673), t116163, uint32_t(2)); }); });
return Value(true);
}
// kitOf3 23080
Value w8393(const Call& c) { Globals& G = *now_; (void)c;     Value land2_56178 = c[0]; Value type_56179 = c[1]; 
return ({ const Value t116447 = ({ const Value t116446 = ({ const bool t116444 = equal(get(land2_56178, NM(50), SITE(76985)), TX(43)); !t116444 ? Value(t116444) : element(G.ALPS_961, type_56179); }); truthy(t116446) ? t116446 : ({ Value t116445 = G.LAND_962; element(t116445, get(land2_56178, NM(50), SITE(76986))); }); }); truthy(t116447) ? t116447 : TX(761); });
}
// function 23421
Value w8419(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_56283 = c.fn->held_()[0]; const Value e_56282 = c.fn->held_()[1]; const Value S37_56281 = c.fn->held_()[2];  Value o_56307 = c[0]; 
(void)({ const Value t116812 = self; ({ const Value t116813[] = {o_56307, k0_56283, e_56282, S37_56281}; invoke(t116812, NM(1478), SITE(77351), t116813, uint32_t(4)); }); });
(void)({ const Value t116814 = TX(6806); set(o_56307, NM(644), t116814, SITE(77352)); t116814; });
(void)({ const bool t116815 = true; set(o_56307, NM(2766), Value(t116815), SITE(77353)); t116815; });
return undefined;
}
// gate 23655
Value w8456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56433 = c[0]; Value v_56434 = c[1]; Value hit2_56435 = c[2]; Value t_56436 = c[3]; 
Value T5_56437 = get(self, NM(561), SITE(77707));
if (truthy(({ const bool t117151 = !truthy(hit2_56435); t117151 ? Value(t117151) : get(self, NM(1184), SITE(77708)); }))) {
return Value(true);
}
double half5_56438 = (num(({ Value t117152 = get(hit2_56435, NM(59), SITE(77709)); add(t117152, get(T5_56437, NM(59), SITE(77710))); })) / 2.0);
if (truthy(({ const bool t117154 = ({ Value t117153 = get(T5_56437, NM(1063), SITE(77711)); less(t117153, get(T5_56437, NM(187), SITE(77712)), 1); }); !t117154 ? Value(t117154) : get(get(T5_56437, NM(4), SITE(77713)), NM(54), SITE(77714)); }))) {
{
Value c2_56440 = ({ const Value t117155 = get(T5_56437, NM(110), SITE(77715)); ({ const Value t117156[] = {add(s2_56433, Value(70.0))}; invoke(t117155, NM(54), SITE(77716), t117156, uint32_t(1)); }); });
if (truthy(({ const Value t117158 = ({ const Value t117157 = get(c2_56440, NM(429), SITE(77717)); truthy(t117157) ? t117157 : get(c2_56440, NM(481), SITE(77718)); }); truthy(t117158) ? t117158 : Value(less(get(c2_56440, NM(512), SITE(77719)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_56439 = add(({ const Value t117159 = self; ({ const Value t117160[] = {Value(((num(get(hit2_56435, NM(78), SITE(77720))) - num(s2_56433)) - half5_56438)), Value(half5_56438), Value((num(v_56434) - num(get(hit2_56435, NM(187), SITE(77721)))))}; invoke(t117159, NM(577), SITE(77722), t117160, uint32_t(3)); }); }), Value(1.0));
for (Walk t117161(get(T5_56437, NM(203), SITE(77723))); t117161.next();) { Value o_56441 = t117161.now();
if (((less(get(o_56441, NM(144), SITE(77724)), Value(0.0), 0) && !truthy(get(o_56441, NM(552), SITE(77725)))) && less(get(o_56441, NM(187), SITE(77726)), Value(3.0), 1))) {
{
double d_56442 = (num(get(o_56441, NM(78), SITE(77727))) - num(s2_56433));
if (((d_56442 < 0.0) || less(Value(d_56442), add(Value(G.FAR_994), v_56434), 1))) {
continue;
}
double tm_56443 = ({ double t117163 = (d_56442 - (num(({ Value t117162 = get(o_56441, NM(59), SITE(77728)); add(t117162, get(T5_56437, NM(59), SITE(77729))); })) / 2.0)); (t117163 / num(add(v_56434, get(o_56441, NM(187), SITE(77730))))); });
if ((less(Value(tm_56443), need3_56439, 0) && (tm_56443 > (-0.2)))) {
{
if ((({ Value t117165 = get(T5_56437, NM(153), SITE(77731)); (num(t117165) - num(({ const Value t117164 = get(self, NM(1479), SITE(77732)); truthy(t117164) ? t117164 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t117166 = get(self, NM(1888), SITE(77733)); const Value t117168 = get(t117166, NM(894), SITE(77734)); const double t117169 = (num(t117168) + 1.0); set(t117166, NM(894), Value(t117169), SITE(77735)); t117169; });
}
(void)({ const Value t117170 = get(T5_56437, NM(153), SITE(77736)); set(self, NM(1479), t117170, SITE(77737)); t117170; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// out 24605
Value w8549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_56941 = c[0]; Value t118346 = c[1]; if (t118346.undef()) t118346 = get(get(self, NM(561), SITE(78916)), NM(495), SITE(78917)); Value q2_56942 = t118346; 
double e_56943 = ({ Value t118347 = get(q2_56942, NM(1341), SITE(78918)); (num(t118347) / G.LANE_263); }); double n3_56944 = (num(get(q2_56942, NM(145), SITE(78919))) - 1.0);
return (less(y_56941, Value(n3_56944), 2) ? y_56941 : Value((less(y_56941, Value(((n3_56944 + 1.0) + e_56943)), 3) ? (num(y_56941) - e_56943) : (num(add(y_56941, Value((e_56943 * n3_56944)))) / (1.0 + e_56943)))));
}
// rail 24614
Value w8551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56945 = c[0]; Value far7_56946 = c[1]; 
Value w_56947 = get(get(self, NM(561), SITE(78926)), NM(4), SITE(78927));
{ double i_56948 = std::floor(({ double t118354 = (num(s2_56945) - 4.0); (t118354 / G.CELL4_1026); })); double e_56949 = std::floor(({ Value t118355 = add(s2_56945, far7_56946); (num(t118355) / G.CELL4_1026); }));
for (; (i_56948 <= e_56949); (i_56948 = (i_56948 + 1.0))) {
{
Value r_56950 = ({ const Value t118356 = get(self, NM(1758), SITE(78928)); ({ const Value t118357[] = {Value(i_56948)}; invoke(t118356, NM(196), SITE(78929), t118357, uint32_t(1)); }); });
if (({ Value t118358 = r_56950; equal(t118358, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1758), SITE(78930)), NM(197), SITE(78931)), Value(900.0), 1)) {
(void)({ const Value t118359 = get(self, NM(1758), SITE(78932)); invoke(t118359, NM(198), SITE(78933), nullptr, uint32_t(0)); });
}
(void)(r_56950 = Value((less(get(({ const Value t118360 = w_56947; ({ const Value t118361[] = {Value(({ double t118362 = i_56948; (t118362 * G.CELL4_1026); }))}; invoke(t118360, NM(146), SITE(78934), t118361, uint32_t(1)); }); }), NM(534), SITE(78935)), Value(0.02), 1) || less(get(({ const Value t118363 = w_56947; ({ const Value t118364[] = {Value((({ double t118366 = ({ double t118365 = i_56948; (t118365 * G.CELL4_1026); }); (t118366 + G.CELL4_1026); }) - 1.0))}; invoke(t118363, NM(146), SITE(78936), t118364, uint32_t(1)); }); }), NM(534), SITE(78937)), Value(0.02), 1))));
(void)({ const Value t118367 = get(self, NM(1758), SITE(78938)); ({ const Value t118368[] = {Value(i_56948), r_56950}; invoke(t118367, NM(199), SITE(78939), t118368, uint32_t(2)); }); });
}
}
if (truthy(r_56950)) {
return Value(Jmax(0.0, (({ double t118369 = i_56948; (t118369 * G.CELL4_1026); }) - num(s2_56945))));
}
}
} }
return null;
}
// near 24759
Value w8561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57010 = c[0]; 
return Value(({ Value t118509 = add(({ Value t118508 = ({ const Value t118506[] = {o_57010}; call(G.halfOf_1016, undefined, t118506, uint32_t(1)); }); add(t118508, ({ const Value t118507[] = {get(self, NM(561), SITE(79088))}; call(G.halfOf_1016, undefined, t118507, uint32_t(1)); })); }), Value(0.2)); (num(t118509) / G.LANE_263); }));
}
// cry 27048
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value t_57959 = c[0]; 
return made(SHAPE(1436), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t121626[] = {Value((num(t_57959) * 8.0))}; call(G.sin2_1065, undefined, t121626, uint32_t(1)); }))))), Value(0.35)});
}
// pray 27127
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value t_58015 = c[0]; 
return made(SHAPE(1462), {Value(0.3), Value((0.9 * num(({ const Value t121715[] = {t_58015, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1076, undefined, t121715, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// STRIDE 28240
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value name_58107 = c[0]; Value run9_58108 = c[1]; Value t121878 = c[2]; if (t121878.undef()) t121878 = Value(1.0); Value k_58109 = t121878; 
Value q2_58110 = element(G.KIN_1118, name_58107);
if (!truthy(q2_58110)) {
return Value((truthy(element(G.GO_1123, name_58107)) ? (num(({ const Value t121879 = G.GO_1123; const Value t121880 = element(t121879, name_58107); ({ const Value t121881[] = {run9_58108}; call(t121880, t121879, t121881, uint32_t(1)); }); })) * num(k_58109)) : 0.0));
}
Value d_58111 = element(({ Value t121882 = G.GAITS_1120; element(t121882, (truthy(run9_58108) ? (truthy(get(q2_58110, NM(809), SITE(82583))) ? TX(549) : TX(550)) : TX(71))); }), 1.0);
return Value((({ double t121884 = ((2.0 * num(({ const Value t121883[] = {q2_58110, run9_58108, d_58111}; call(G.reach__1122, undefined, t121883, uint32_t(3)); }))) / num(d_58111)); (t121884 * num(get(q2_58110, NM(78), SITE(82584)))); }) * num(k_58109)));
}
// function 31708
Value w8957(const Call& c) { (void)c;     const Value t122846 = listOf(c[0]); Value x_58636 = element(t122846, 0.0); Value z_58637 = element(t122846, 1.0); 
return listed({x_58636, z_58637, Value(true)});
}
// pot 32234
Value w8992(const Call& c) { (void)c;     Value B13_58747 = c[0]; Value T5_58748 = c[1]; Value x_58749 = c[2]; Value w_58750 = c[3]; Value c2_58751 = c[4]; Value f3_58752 = c[5]; 
(void)({ const Value t123298 = B13_58747; ({ const Value t123299[] = {x_58749, Value(0.0), w_58750, Value(((0.5 * num(w_58750)) + 0.14)), ({ const Value t123300 = T5_58748; ({ const Value t123301[] = {c2_58751}; invoke(t123300, NM(677), SITE(83610), t123301, uint32_t(1)); }); })}; invoke(t123298, NM(244), SITE(83611), t123299, uint32_t(5)); }); });
{ double e_58753 = 0.0;
for (; (e_58753 < 6.0); (e_58753 = (e_58753 + 1.0))) {
(void)({ const Value t123303 = B13_58747; ({ const Value t123304[] = {add(x_58749, Value((num(w_58750) * (0.1 + (e_58753 * 0.16))))), Value(({ double t123305 = ((0.6 * num(w_58750)) + 0.22); (t123305 + (0.1 * double(i32(e_58753) & i32(1.0)))); })), Value(((0.2 * num(w_58750)) + 0.02)), ({ const Value t123306 = T5_58748; ({ const Value t123307[] = {(truthy(Jmod(e_58753, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_58752)}; invoke(t123306, NM(677), SITE(83612), t123307, uint32_t(1)); }); })}; invoke(t123303, NM(261), SITE(83613), t123304, uint32_t(4)); }); });
} }
return undefined;
}
// busker 33958
Value w9121(const Call& c) { (void)c;     Value o_59367 = c[0]; 
return Value(function(w9122, "", 1, {o_59367}, 0));
}
// stop 38583
Value w9214(const Call& c) { (void)c;      
return Value(false);
}
// moonFits 39025
Value w9264(const Call& c) { Globals& G = *now_; (void)c;     Value p_59762 = c[0]; Value N8_59763 = c[1]; 
return (truthy(get(N8_59763, NM(521), SITE(86986))) ? ({ const bool t128001 = !truthy(get(p_59762, NM(957), SITE(86973))); !t128001 ? Value(t128001) : ({ const Value t128000 = ({ const Value t127989 = get(p_59762, NM(350), SITE(86974)); truthy(t127989) ? t127989 : ({ Value t127986; t127986 = ({ const Value t127987 = get(p_59762, NM(941), SITE(86975)); if (t127987.none()) goto L127985; ({ const Value t127988[] = {TX(64)}; invoke(t127987, NM(305), SITE(86976), t127988, uint32_t(1)); }); }); L127985: t127986; }); }); truthy(t128000) ? t128000 : ({ const bool t127999 = (!truthy(get(p_59762, NM(941), SITE(86977))) && !truthy(({ const Value t127990 = G.AWAY_1376; ({ const Value t127991[] = {get(p_59762, NM(50), SITE(86978))}; invoke(t127990, NM(58), SITE(86979), t127991, uint32_t(1)); }); }))); !t127999 ? Value(t127999) : ({ const bool t127998 = !truthy(({ Value t127993; t127993 = ({ const Value t127994 = get(p_59762, NM(990), SITE(86980)); if (t127994.none()) goto L127992; ({ const Value t127995[] = {TX(64)}; invoke(t127994, NM(305), SITE(86981), t127995, uint32_t(1)); }); }); L127992: t127993; })); t127998 ? Value(t127998) : ({ const Value t127996 = G.AIRY_1375; ({ const Value t127997[] = {get(p_59762, NM(50), SITE(86982))}; invoke(t127996, NM(58), SITE(86983), t127997, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_59762, NM(350), SITE(86984))) && !truthy(get(p_59762, NM(521), SITE(86985))))));
}
// through 39793
static Sleeper g9279(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_59836 = c[0]; 
const Value t128159 = self; needObject(t128159); Value S37_59837 = get(t128159, NM(645), SITE(87124)); Value D10_59838 = get(get(get(self, NM(909), SITE(87125)), NM(969), SITE(87126)), NM(899), SITE(87127)); Value X_59839 = add(D10_59838, Value(((Jmod(num(get(self, NM(50), SITE(87128))), 3.0) - 1.0) * 0.22))); Value step4_59840 = Value(function(w9280, "step4", 2, {}, 0)); Value R4_59841 = get(get(self, NM(909), SITE(87129)), NM(445), SITE(87130));
if (!truthy(into2_59836)) {
{
(void)({ const bool t128160 = false; set(self, NM(457), Value(t128160), SITE(87131)); t128160; });
(void)({ const double t128161 = 1.0; set(self, NM(1018), Value(t128161), SITE(87132)); t128161; });
(void)({ const Value t128162 = X_59839; set(self, NM(7), t128162, SITE(87133)); t128162; });
(void)({ const double t128163 = 25.5; set(self, NM(138), Value(t128163), SITE(87134)); t128163; });
(void)({ const Value t128164 = self; invoke(t128164, NM(552), SITE(87135), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t128165 = S37_59837; ({ const Value t128166[] = {Value(2.6)}; invoke(t128165, NM(894), SITE(87136), t128166, uint32_t(1)); }); })});
}
}
(void)({ const double t128167 = 2.0; set(self, NM(1018), Value(t128167), SITE(87137)); t128167; });
(void)(co_await Each{({ const Value t128168 = S37_59837; ({ const Value t128169[] = {Value(function(w9281, "", 0, {R4_59841}, 2)), Value(4.0)}; invoke(t128168, NM(975), SITE(87138), t128169, uint32_t(2)); }); })});
if (truthy(into2_59836)) {
{
(void)(co_await Each{({ const Value t128170[] = {self, Value(25.5)}; call(step4_59840, undefined, t128170, uint32_t(2)); })});
(void)({ const double t128171 = 1.0; set(self, NM(1018), Value(t128171), SITE(87139)); t128171; });
(void)({ const Value t128172 = X_59839; set(self, NM(7), t128172, SITE(87140)); t128172; });
(void)({ const double t128173 = 1.0; set(self, NM(144), Value(t128173), SITE(87141)); t128173; });
(void)(co_await Each{({ const Value t128174 = S37_59837; ({ const Value t128175[] = {Value(function(w9282, "", 0, {R4_59841}, 2)), Value(6.0)}; invoke(t128174, NM(975), SITE(87142), t128175, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128176 = S37_59837; ({ const Value t128177[] = {Value(2.6)}; invoke(t128176, NM(894), SITE(87143), t128177, uint32_t(1)); }); })});
(void)({ const bool t128178 = true; set(self, NM(457), Value(t128178), SITE(87144)); t128178; });
(void)({ const Value t128179 = D10_59838; set(self, NM(7), t128179, SITE(87145)); t128179; });
(void)({ const Value t128180 = get(G.IN_1270, NM(386), SITE(87146)); set(self, NM(138), t128180, SITE(87147)); t128180; });
}
} else {
(void)(co_await Each{({ const Value t128181[] = {self, Value(24.35)}; call(step4_59840, undefined, t128181, uint32_t(2)); })});
}
(void)({ const double t128182 = 0.0; set(self, NM(1018), Value(t128182), SITE(87148)); t128182; });
co_return undefined;
}
Value w9279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40307
Value w9344(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(969), SITE(87740))) ? Value(array()) : ({ const Value t128887 = ({ const Value t128885 = ({ const Value t128884 = self; invoke(t128884, NM(299), SITE(87737), nullptr, uint32_t(0)); }); ({ const Value t128886[] = {Value(function(w9345, "", 1, {}, 2))}; invoke(t128885, NM(53), SITE(87738), t128886, uint32_t(1)); }); }); ({ const Value t128888[] = {Value(function(w9346, "", 1, {self}, 2))}; invoke(t128887, NM(16), SITE(87739), t128888, uint32_t(1)); }); }));
}
// outside 40450
Value w9360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t129117 = ({ const Value t129116 = self; invoke(t129116, NM(299), SITE(88010), nullptr, uint32_t(0)); }); ({ const Value t129118[] = {Value(function(w9361, "", 1, {}, 2))}; invoke(t129117, NM(53), SITE(88011), t129118, uint32_t(1)); }); }), SITE(88012));
}
// fits 40546
Value w9379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60140 = c[0]; 
Value N8_60141 = get(self, NM(979), SITE(88127)); Value P15_60142 = get(self, NM(969), SITE(88128));
return ({ const Value t129269 = ({ const Value t129266 = ({ const Value t129262 = ({ const Value t129261 = ({ const Value t129260 = ({ const Value t129258 = ({ const Value t129255 = ({ const Value t129252 = ({ const Value t129249 = ({ const Value t129247 = ({ const Value t129244 = ({ const bool t129240 = !truthy(get(p_60140, NM(941), SITE(88129))); t129240 ? Value(t129240) : ({ const Value t129238 = get(p_60140, NM(941), SITE(88130)); ({ const Value t129239[] = {get(N8_60141, NM(79), SITE(88131))}; invoke(t129238, NM(305), SITE(88132), t129239, uint32_t(1)); }); }); }); !truthy(t129244) ? t129244 : ({ const bool t129243 = ((!truthy(get(p_60140, NM(328), SITE(88133))) || !truthy(get(self, NM(160), SITE(88134)))) || equal(get(N8_60141, NM(79), SITE(88135)), TX(64))); t129243 ? Value(t129243) : ({ const Value t129241 = get(p_60140, NM(328), SITE(88136)); ({ const Value t129242[] = {get(self, NM(160), SITE(88137))}; invoke(t129241, NM(305), SITE(88138), t129242, uint32_t(1)); }); }); }); }); !truthy(t129247) ? t129247 : Value(((!truthy(get(p_60140, NM(990), SITE(88139))) || !truthy(({ const Value t129245 = get(p_60140, NM(990), SITE(88140)); ({ const Value t129246[] = {get(N8_60141, NM(79), SITE(88141))}; invoke(t129245, NM(305), SITE(88142), t129246, uint32_t(1)); }); }))) || equal(get(N8_60141, NM(79), SITE(88143)), TX(64)))); }); !truthy(t129249) ? t129249 : Value((!truthy(get(p_60140, NM(54), SITE(88144))) || ({ Value t129248 = get(p_60140, NM(54), SITE(88145)); equal(t129248, get(P15_60142, NM(57), SITE(88146))); }))); }); !truthy(t129252) ? t129252 : Value((({ Value t129250 = get(p_60140, NM(134), SITE(88147)); equal(t129250, ({ 0.0; undefined; })); }) || ({ Value t129251 = get(N8_60141, NM(134), SITE(88148)); less(t129251, get(p_60140, NM(134), SITE(88149)), 3); }))); }); !truthy(t129255) ? t129255 : Value((({ Value t129253 = get(p_60140, NM(88), SITE(88150)); equal(t129253, ({ 0.0; undefined; })); }) || ({ Value t129254 = get(N8_60141, NM(134), SITE(88151)); less(t129254, get(p_60140, NM(88), SITE(88152)), 2); }))); }); !truthy(t129258) ? t129258 : Value((({ Value t129256 = get(p_60140, NM(223), SITE(88153)); equal(t129256, ({ 0.0; undefined; })); }) || ({ bool t129257 = less(get(N8_60141, NM(223), SITE(88154)), Value(0.5), 1); equal(Value(t129257), get(p_60140, NM(223), SITE(88155))); }))); }); !truthy(t129260) ? t129260 : ({ const bool t129259 = (less(get(N8_60141, NM(133), SITE(88156)), Value(0.12), 0) && !truthy(get(N8_60141, NM(272), SITE(88157)))); t129259 ? Value(t129259) : get(p_60140, NM(519), SITE(88158)); }); }); !truthy(t129261) ? t129261 : Value((!equal(get(p_60140, NM(519), SITE(88159)), TX(920)) || less(get(N8_60141, NM(133), SITE(88160)), Value(0.12), 3))); }); !truthy(t129262) ? t129262 : Value(!(less(get(N8_60141, NM(1218), SITE(88161)), Value(0.3), 1) && !equal(get(p_60140, NM(157), SITE(88162)), Value(0.0)))); }); !truthy(t129266) ? t129266 : ({ const bool t129265 = !truthy(get(p_60140, NM(947), SITE(88163))); t129265 ? Value(t129265) : ({ const Value t129263 = p_60140; ({ const Value t129264[] = {N8_60141, P15_60142}; invoke(t129263, NM(947), SITE(88164), t129264, uint32_t(2)); }); }); }); }); !truthy(t129269) ? t129269 : ({ const bool t129268 = !equal(get(N8_60141, NM(79), SITE(88165)), TX(64)); t129268 ? Value(t129268) : ({ const Value t129267[] = {p_60140, N8_60141}; call(G.moonFits_1377, undefined, t129267, uint32_t(2)); }); }); });
}
// solids 40657
Value w9409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_60256 = get(self, NM(969), SITE(88395));
if (!truthy(P15_60256)) {
return Value(array());
}
if (({ Value t129502 = ({ Value t129500; t129500 = ({ const Value t129501 = get(self, NM(1019), SITE(88396)); if (t129501.none()) goto L129499; get(t129501, NM(677), SITE(88397)); }); L129499: t129500; }); !equal(t129502, get(P15_60256, NM(78), SITE(88398))); })) {
(void)({ const Value t129503 = made(SHAPE(1533), {get(P15_60256, NM(78), SITE(88399)), f1547(P15_60256, get(get(self, NM(4), SITE(88400)), NM(79), SITE(88401)))}); set(self, NM(1019), t129503, SITE(88402)); t129503; });
}
return get(get(self, NM(1019), SITE(88403)), NM(203), SITE(88404));
}
// flash 41179
Value w9499(const Call& c) { Globals& G = *now_; (void)c;     Value K_60800 = c[0]; Value a2_60801 = c[1]; Value x_60802 = c[2]; Value y_60803 = c[3]; Value m3_60804 = c[4]; 
double u_60805 = ({ Value t130363 = get(a2_60801, NM(152), SITE(88885)); Jmod(num(t130363), num(({ const Value t130362 = get(a2_60801, NM(330), SITE(88886)); truthy(t130362) ? t130362 : Value(1.1); }))); });
if ((u_60805 < 0.09)) {
{
Value P15_60806 = ({ const Value t130364[] = {K_60800, a2_60801, x_60802, y_60803, m3_60804}; call(G.pen2_1427, undefined, t130364, uint32_t(5)); });
(void)({ const Value t130365 = P15_60806; ({ const Value t130366[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t130367 = K_60800; ({ const Value t130368[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t130367, NM(262), SITE(88887), t130368, uint32_t(2)); }); }), Value(false)}; invoke(t130365, NM(261), SITE(88888), t130366, uint32_t(5)); }); });
}
}
return undefined;
}
// rnd 41292
Value w9514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t130510[] = {get(get(self, NM(4), SITE(88964)), NM(136), SITE(88965)), Value(830.0), Value(({ const Value t130511 = self; const Value t130513 = get(t130511, NM(145), SITE(88966)); const double t130514 = (num(t130513) + 1.0); set(t130511, NM(145), Value(t130514), SITE(88967)); t130514; }))}; call(G.hash_259, undefined, t130510, uint32_t(3)); });
}
// function 42622
Value w9565(const Call& c) { (void)c;   const Value K_61190 = c.fn->held_()[0]; const double X_61193 = num(c.fn->held_()[1]); const Value g_61192 = c.fn->held_()[2];   
return f1601(K_61190, X_61193, g_61192);
}
// first 44323
Value w9615(const Call& c) { Globals& G = *now_; (void)c;     Value i_61429 = c[0]; 
return ({ const Value t131874 = element(G.FIRST_1508, i_61429); !t131874.none() ? t131874 : Value(0.0); });
}
// make3 47122
Value w9638(const Call& c) { (void)c;     Value s2_61517 = c[0]; Value ax2_61518 = c[1]; Value voids_61519 = c[2]; 
if (!truthy(s2_61517)) {
return null;
}
Value p_61520 = construct(global(NM(396), SITE(90094)), nullptr, uint32_t(0));
for (Walk t132069((truthy(({ const Value t132070 = global(NM(174), SITE(90095)); ({ const Value t132071[] = {s2_61517}; invoke(t132070, NM(1501), SITE(90096), t132071, uint32_t(1)); }); })) ? s2_61517 : listed({s2_61517}))); t132069.next();) { Value q2_61521 = t132069.now();
(void)f1661(p_61520, q2_61521, ax2_61518, voids_61519);
}
return p_61520;
}
// racer 47625
Value w9707(const Call& c) { Globals& G = *now_; (void)c;     Value i_61699 = c[0]; Value coat3_61700 = c[1]; Value bare6_61701 = c[2]; 
return ({ Obj* t132458 = object(4); t132458->put(NM(89), TX(7082)); t132458->put(NM(161), TX(7083)); t132458->put(NM(103), (truthy(bare6_61701) ? null : TX(1663))); copyInto(t132458, ({ const Value t132459[] = {i_61699, coat3_61700}; call(G.dress_1578, undefined, t132459, uint32_t(2)); })); Value{t132458}; });
}
// basket 48971
Value w9728(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1793;
}
// jack 48999
Value w9756(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1758;
}
// function 49114
Value w9797(const Call& c) { (void)c;     Value i_61745 = c[0]; 
return Value(equal(get(i_61745, NM(57), SITE(90377)), TX(65)));
}
// h4 49129
Value w9805(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_61753 = c.fn->held_()[0]; const Value i_61759 = c.fn->held_()[1];  Value e_61773 = c[0]; 
return ({ const Value t132598 = self; ({ const Value t132599[] = {add(e_61773, Value((less(side7_61753, Value(0.0), 0) ? 20.0 : 0.0))), i_61759}; invoke(t132598, NM(202), SITE(90419), t132599, uint32_t(2)); }); });
}
// line8 49216
Value f9828(Value p_61876, Value wide4_61877, Value f3_61878, Value o_61879, Value out10_61843) { Globals& G = *now_; if (missing(o_61879)) o_61879 = Value(object()); 
if (less(lengthOf(p_61876, SITE(90568)), Value(1.0), 1)) {
{
Value a2_61880 = Value(1000000000000.0); Value b_61881 = Value((-1000000000000.0));
for (Walk t132831(p_61876); t132831.next();) { Value q2_61882 = t132831.now();
{
(void)(a2_61880 = ({ const Value t132832[] = {a2_61880, element(q2_61882, 0.0)}; call(G.min9_1590, undefined, t132832, uint32_t(2)); }));
(void)(b_61881 = ({ const Value t132833[] = {b_61881, element(q2_61882, 0.0)}; call(G.max9_1591, undefined, t132833, uint32_t(2)); }));
}
}
(void)({ const Value t132834 = out10_61843; ({ const Value t132835[] = {({ Obj* t132836 = object(8); t132836->put(NM(152), TX(607)); t132836->put(NM(253), p_61876); t132836->put(NM(4), wide4_61877); t132836->put(NM(201), (equal(Value(kindOf(f3_61878)), TX(1846)) ? listed({f3_61878, f3_61878, f3_61878}) : f3_61878)); t132836->put(NM(125), a2_61880); t132836->put(NM(126), b_61881); t132836->put(NM(495), Value(0.0)); copyInto(t132836, o_61879); Value{t132836}; })}; invoke(t132834, NM(2), SITE(90569), t132835, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9828(const Call& c) { (void)c; const Value out10_61843 = c.fn->held_()[0]; return Value(f9828(c[0], c[1], c[2], c[3], out10_61843)); }
// function 49466
Value w9876(const Call& c) { Globals& G = *now_; (void)c;     Value v_62152 = c[0]; Value i_62153 = c[1]; 
return ({ const Value t133317[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_62153)) / num(v_62152))), Value(0.8), Value(1.5)}; call(G.clamp4_255, undefined, t133317, uint32_t(3)); });
}
// fb 49578
Value w9894(const Call& c) { Globals& G = *now_; (void)c;     Value x_62226 = c[0]; Value y_62227 = c[1]; 
return ({ const Value t133393[] = {G.F3_1614, x_62226, y_62227}; call(G.read2_1621, undefined, t133393, uint32_t(3)); });
}
// cb 49823
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62334 = c[0]; Value seed2_62335 = c[1]; Value r_62336 = c[2]; Value p_62337 = c[3]; 
Value l_62338 = Value(array()); double foot8_62339 = 0.115; Value age2_62340 = ({ const Value t133565 = ({ Value t133563; t133563 = ({ const Value t133564 = p_62337; if (t133564.none()) goto L133562; get(t133564, NM(1174), SITE(90723)); }); L133562: t133563; }); !t133565.none() ? t133565 : Value(1.0); }); double x_62341 = (num(W9_62334) * num(({ const Value t133566[] = {Value(0.56), Value(0.64)}; call(r_62336, undefined, t133566, uint32_t(2)); }))); Value k_62342 = (less(age2_62340, Value(0.5), 0) ? ({ const Value t133567[] = {Value(0.7), Value(0.8)}; call(r_62336, undefined, t133567, uint32_t(2)); }) : Value(0.87)); double wa_62343 = ({ double t133569 = (num(W9_62334) * 0.22); Jmin(t133569, num(({ const Value t133568[] = {Value(0.2), Value(0.28)}; call(r_62336, undefined, t133568, uint32_t(2)); }))); });
(void)({ const Value t133570[] = {l_62338, r_62336, Value((x_62341 - (wa_62343 * num(({ const Value t133571[] = {Value(1.5), Value(2.1)}; call(r_62336, undefined, t133571, uint32_t(2)); }))))), Value((x_62341 + (wa_62343 * num(({ const Value t133572[] = {Value(1.7), Value(2.3)}; call(r_62336, undefined, t133572, uint32_t(2)); }))))), Value(foot8_62339), ({ const Value t133573[] = {Value(0.05), Value(0.085)}; call(r_62336, undefined, t133573, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1632, undefined, t133570, uint32_t(7)); });
(void)({ double t133575 = (num(k_62342) - foot8_62339); double t133576 = (3.0 + double(i32((num(call(r_62336, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t133577 = ({ const Value t133574[] = {Value((-0.1)), Value(0.0)}; call(r_62336, undefined, t133574, uint32_t(2)); }); f1797(l_62338, r_62336, x_62341, foot8_62339, Value(t133575), wa_62343, t133576, t133577, W9_62334, (less(age2_62340, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_62344 = 0.0; double n3_62345 = (2.0 + double(i32((num(call(r_62336, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_62344 < n3_62345); (i_62344 = (i_62344 + 1.0))) {
{
double u_62346 = (num(({ double t133580 = i_62344; add(Value(t133580), ({ const Value t133579[] = {Value(0.2), Value(0.8)}; call(r_62336, undefined, t133579, uint32_t(2)); })); })) / n3_62345);
(void)({ double t133587 = ({ double t133584 = ({ double t133582 = (num(k_62342) - foot8_62339); (t133582 * num(({ const Value t133581[] = {Value(0.62), Value(0.16), Value(u_62346)}; call(G.mix3_256, undefined, t133581, uint32_t(3)); }))); }); (t133584 * num(({ const Value t133583[] = {Value(0.8), Value(1.15)}; call(r_62336, undefined, t133583, uint32_t(2)); }))); }); double t133588 = (wa_62343 * num(({ const Value t133585[] = {Value(0.42), Value(0.22), Value(u_62346)}; call(G.mix3_256, undefined, t133585, uint32_t(3)); }))); f1796(l_62338, r_62336, Value((x_62341 + (wa_62343 * (1.05 + (1.15 * u_62346))))), Value(foot8_62339), Value(t133587), t133588, Value(1.9), ({ const Value t133586[] = {Value((-0.2)), Value(0.0)}; call(r_62336, undefined, t133586, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_62338, made(SHAPE(1584), {Value(3.0), Value(7.0), Value(foot8_62339), Value(1.0), Value(function(w9908, "calm", 2, {}, 2))}), made(SHAPE(1585), {Value(foot8_62339), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_62341), Value(wa_62343), k_62342})});
}
// hook 49985
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62505 = c[0]; Value seed2_62506 = c[1]; Value ph_62507 = c[2]; 
Value r_62508 = ({ const Value t133809[] = {seed2_62506, Value(19.0)}; call(G.dice3_1628, undefined, t133809, uint32_t(2)); }); Value l_62509 = Value(array()); double n3_62510 = Jround(((num(W9_62505) * 1.6) + 1.5)); double d_62511 = ({ call(r_62508, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_62512 = 0.0;
for (; (i_62512 < n3_62510); (i_62512 = (i_62512 + 1.0))) {
{
Value L3_62513 = ({ const Value t133811[] = {Value(0.5), Value(1.05)}; call(r_62508, undefined, t133811, uint32_t(2)); }); double hx7_62514 = (num(W9_62505) * (0.1 + ((0.62 * num(({ double t133813 = i_62512; add(Value(t133813), ({ const Value t133812[] = {Value(0.1), Value(0.9)}; call(r_62508, undefined, t133812, uint32_t(2)); })); }))) / n3_62510)));
(void)({ const Value t133814 = l_62509; ({ const Value t133815[] = {listed({Value(((d_62511 > 0.0) ? hx7_62514 : (num(W9_62505) - hx7_62514))), ({ const Value t133816[] = {Value(0.52), Value(0.82)}; call(r_62508, undefined, t133816, uint32_t(2)); }), L3_62513, Value(({ Value t133818 = ({ const Value t133817[] = {Value(0.26), Value(0.44)}; call(r_62508, undefined, t133817, uint32_t(2)); }); (num(t133818) * (0.5 + (0.5 * num(L3_62513)))); })), ({ const Value t133819[] = {Value(0.045), Value(0.085)}; call(r_62508, undefined, t133819, uint32_t(2)); }), ({ const Value t133820[] = {Value(0.0), Value(9.0)}; call(r_62508, undefined, t133820, uint32_t(2)); }), ({ const Value t133821[] = {Value(0.7), Value(1.0)}; call(r_62508, undefined, t133821, uint32_t(2)); })})}; invoke(t133814, NM(2), SITE(90729), t133815, uint32_t(1)); }); });
}
} }
return Value(function(w9921, "", 2, {l_62509, ph_62507, Value(d_62511)}, 2));
}
// front 53631
Value w10167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64161 = c[0]; Value A3_64162 = c[1]; 
(void)({ const Value t138061 = self; ({ const Value t138062[] = {K_64161}; invoke(t138061, NM(121), SITE(94195), t138062, uint32_t(1)); }); });
if (((({ Value t138063 = get(get(K_64161, NM(151), SITE(94196)), NM(57), SITE(94197)); !equal(t138063, ({ 0.0; undefined; })); }) && !truthy(get(get(K_64161, NM(150), SITE(94198)), NM(481), SITE(94199)))) && less(get(get(K_64161, NM(150), SITE(94200)), NM(133), SITE(94201)), Value(0.03), 1))) {
{
Value g_64184 = ({ const Value t138064 = self; ({ const Value t138065[] = {made(SHAPE(1620), {Value(true), get(get(K_64161, NM(151), SITE(94202)), NM(57), SITE(94203))})}; invoke(t138064, NM(295), SITE(94204), t138065, uint32_t(1)); }); });
if (truthy(({ Value t138067; t138067 = ({ const Value t138068 = g_64184; if (t138068.none()) goto L138066; get(t138068, NM(4), SITE(94205)); }); L138066: t138067; }))) {
{
const Value t138069 = K_64161; needObject(t138069); Value c3_64185 = get(t138069, NM(159), SITE(94206)); Value H6_64186 = get(get(self, NM(4), SITE(94207)), NM(42), SITE(94208));
(void)({ const Value t138070 = c3_64185; invoke(t138070, NM(35), SITE(94209), nullptr, uint32_t(0)); });
(void)({ const Value t138071 = c3_64185; ({ const Value t138072[] = {get(A3_64162, NM(1224), SITE(94210)), get(A3_64162, NM(1534), SITE(94211))}; invoke(t138071, NM(200), SITE(94212), t138072, uint32_t(2)); }); });
(void)({ const Value t138073 = c3_64185; ({ const Value t138074[] = {Value((-std::atan((({ Value t138077 = ({ const Value t138075[] = {add(get(K_64161, NM(886), SITE(94213)), Value(1.3))}; call(H6_64186, undefined, t138075, uint32_t(1)); }); (num(t138077) - num(({ const Value t138076[] = {Value((num(get(K_64161, NM(886), SITE(94214))) - 1.3))}; call(H6_64186, undefined, t138076, uint32_t(1)); }))); }) / 2.6))))}; invoke(t138073, NM(597), SITE(94215), t138074, uint32_t(1)); }); });
(void)({ const Value t138078 = get(self, NM(1083), SITE(94216)); ({ const Value t138079[] = {K_64161, get(g_64184, NM(4), SITE(94217)), get(A3_64162, NM(886), SITE(94218)), Value((0.5 + (0.5 * std::sin(({ Value t138082 = ({ const Value t138080 = get(self, NM(1083), SITE(94219)); ({ const Value t138081[] = {get(K_64161, NM(150), SITE(94220))}; invoke(t138080, NM(861), SITE(94221), t138081, uint32_t(1)); }); }); (num(t138082) * G.TAU28_1728); }))))), ({ const Value t138083[] = {get(get(K_64161, NM(150), SITE(94222)), NM(133), SITE(94223)), Value(0.03), Value(0.1)}; call(G.ease_258, undefined, t138083, uint32_t(3)); })}; invoke(t138078, NM(3004), SITE(94224), t138079, uint32_t(5)); }); });
(void)({ const Value t138084 = c3_64185; invoke(t138084, NM(40), SITE(94225), nullptr, uint32_t(0)); });
}
}
}
}
const Value t138085 = K_64161; needObject(t138085); Value c2_64163 = get(t138085, NM(159), SITE(94226)); Value box10_64164 = get(t138085, NM(112), SITE(94227)); Value t138086 = get(t138085, NM(4), SITE(94228)); if (t138086.undef()) t138086 = get(box10_64164, NM(4), SITE(94229)); Value w_64165 = t138086; Value right_64166 = get(t138085, NM(326), SITE(94230)); Value css12_64167 = get(t138085, NM(262), SITE(94231)); Value mixc17_64168 = get(t138085, NM(263), SITE(94232)); Value L3_64169 = get(t138085, NM(191), SITE(94233)); Value here3_64170 = get(t138085, NM(150), SITE(94234)); Value f3_64171 = get(t138085, NM(201), SITE(94235)); Value dz_64172 = get(t138085, NM(313), SITE(94236)); Value time_64173 = get(t138085, NM(153), SITE(94237)); Value WHITE34_64174 = get(t138085, NM(1064), SITE(94238)); Value LAMP9_64175 = get(t138085, NM(1363), SITE(94239)); Value PX_64176 = get(t138085, NM(322), SITE(94240)); Value PY_64177 = get(t138085, NM(323), SITE(94241)); Value world_64178 = get(t138085, NM(149), SITE(94242)); Value bot_64179 = get(t138085, NM(320), SITE(94243)); Value yh_64180 = get(t138085, NM(656), SITE(94244)); Value h4_64181 = get(box10_64164, NM(202), SITE(94245)); Value W_2_64182 = get(box10_64164, NM(4), SITE(94246));
(void)({ w_64165; undefined; });
(void)({ const Value t138087 = self; ({ const Value t138088[] = {K_64161, A3_64162}; invoke(t138087, NM(3015), SITE(94247), t138088, uint32_t(2)); }); });
Value V4_64183 = get(here3_64170, NM(204), SITE(94248));
if ((less(V4_64183, Value(1500.0), 0) && !truthy(get(here3_64170, NM(481), SITE(94249))))) {
{
Value k_64187 = ({ const Value t138089[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V4_64183)))))}; call(G.clamp4_255, undefined, t138089, uint32_t(1)); }); Value col_64188 = get(L3_64169, NM(302), SITE(94250));
Value g_64189 = ({ const Value t138090 = c2_64163; ({ const Value t138091[] = {get(box10_64164, NM(7), SITE(94251)), Value(0.0), right_64166, Value(0.0)}; invoke(t138090, NM(294), SITE(94252), t138091, uint32_t(4)); }); });
Value near13_64190 = ({ const Value t138092[] = {Value((({ Value t138093 = get(A3_64162, NM(1224), SITE(94253)); (num(t138093) - num(get(box10_64164, NM(7), SITE(94254)))); }) / num(W_2_64182))), Value(0.1), Value(0.9)}; call(G.clamp4_255, undefined, t138092, uint32_t(3)); });
(void)({ const Value t138094 = g_64189; ({ const Value t138095[] = {Value(0.0), ({ const Value t138096[] = {col_64188, Value((0.62 * num(k_64187)))}; call(css12_64167, undefined, t138096, uint32_t(2)); })}; invoke(t138094, NM(45), SITE(94255), t138095, uint32_t(2)); }); });
(void)({ const Value t138097 = g_64189; ({ const Value t138098[] = {Value(Jmax(0.0, (num(near13_64190) - 0.22))), ({ const Value t138099[] = {col_64188, Value((0.3 * num(k_64187)))}; call(css12_64167, undefined, t138099, uint32_t(2)); })}; invoke(t138097, NM(45), SITE(94256), t138098, uint32_t(2)); }); });
(void)({ const Value t138100 = g_64189; ({ const Value t138101[] = {near13_64190, ({ const Value t138102[] = {col_64188, Value((0.16 * num(k_64187)))}; call(css12_64167, undefined, t138102, uint32_t(2)); })}; invoke(t138100, NM(45), SITE(94257), t138101, uint32_t(2)); }); });
(void)({ const Value t138103 = g_64189; ({ const Value t138104[] = {Value(Jmin(1.0, num(add(near13_64190, Value(0.28))))), ({ const Value t138105[] = {col_64188, Value((0.36 * num(k_64187)))}; call(css12_64167, undefined, t138105, uint32_t(2)); })}; invoke(t138103, NM(45), SITE(94258), t138104, uint32_t(2)); }); });
(void)({ const Value t138106 = g_64189; ({ const Value t138107[] = {Value(1.0), ({ const Value t138108[] = {col_64188, Value((0.74 * num(k_64187)))}; call(css12_64167, undefined, t138108, uint32_t(2)); })}; invoke(t138106, NM(45), SITE(94259), t138107, uint32_t(2)); }); });
(void)({ const Value t138109 = g_64189; set(c2_64163, NM(27), t138109, SITE(94260)); t138109; });
(void)({ const Value t138110 = c2_64163; ({ const Value t138111[] = {get(box10_64164, NM(7), SITE(94261)), get(box10_64164, NM(8), SITE(94262)), W_2_64182, h4_64181}; invoke(t138110, NM(46), SITE(94263), t138111, uint32_t(4)); }); });
if (less(get(here3_64170, NM(709), SITE(94264)), Value(0.05), 1)) {
{
Value y_64191 = ({ const Value t138112 = get(K_64161, NM(320), SITE(94265)); !t138112.none() ? t138112 : add(get(box10_64164, NM(8), SITE(94266)), h4_64181); }); Value y02_64192 = ({ const Value t138113[] = {get(here3_64170, NM(42), SITE(94267)), Value(27.5)}; call(PY_64177, undefined, t138113, uint32_t(2)); });
(void)({ const Value t138117 = ({ const Value t138114[] = {({ const Value t138115 = L3_64169; ({ const Value t138116[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t138115, NM(296), SITE(94268), t138116, uint32_t(1)); }); }), Value((0.34 * num(get(here3_64170, NM(709), SITE(94269)))))}; call(css12_64167, undefined, t138114, uint32_t(2)); }); set(c2_64163, NM(27), t138117, SITE(94270)); t138117; });
(void)({ const Value t138118 = c2_64163; ({ const Value t138119[] = {get(box10_64164, NM(7), SITE(94271)), y02_64192, W_2_64182, Value(Jmax(0.0, (num(add(get(box10_64164, NM(8), SITE(94272)), h4_64181)) - num(y02_64192))))}; invoke(t138118, NM(46), SITE(94273), t138119, uint32_t(4)); }); });
(void)({ y_64191; undefined; });
}
}
if ((less(get(here3_64170, NM(1185), SITE(94274)), Value(0.2), 1) || less(get(here3_64170, NM(209), SITE(94275)), Value(0.1), 1))) {
{
Value lump2_64193 = (less(get(here3_64170, NM(209), SITE(94278)), Value(0.1), 1) ? get(here3_64170, NM(209), SITE(94276)) : ({ const Value t138120[] = {get(here3_64170, NM(1185), SITE(94277)), Value(0.2), Value(0.8)}; call(G.ease_258, undefined, t138120, uint32_t(3)); })); Value col2_64194 = ({ const Value t138121[] = {get(L3_64169, NM(302), SITE(94279)), (less(get(here3_64170, NM(209), SITE(94281)), Value(0.1), 1) ? get(L3_64169, NM(13), SITE(94280)) : WHITE34_64174), Value((less(get(here3_64170, NM(209), SITE(94283)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_64169, NM(292), SITE(94282))))))}; call(mixc17_64168, undefined, t138121, uint32_t(3)); });
{ double i_64195 = 0.0;
for (; (i_64195 < 7.0); (i_64195 = (i_64195 + 1.0))) {
{
double G17_64196 = (80.0 + (50.0 * num(({ const Value t138123[] = {Value(26.0), Value(i_64195)}; call(G.hash_259, undefined, t138123, uint32_t(2)); })))); const Value t138128 = listOf(({ const Value t138124[] = {({ const Value t138125[] = {Value(22.0), Value(i_64195)}; call(G.hash_259, undefined, t138125, uint32_t(2)); }), Value(G17_64196), Value(({ Value t138127 = ({ Value t138126 = get(self, NM(78), SITE(94284)); add(t138126, Value((num(get(self, NM(1229), SITE(94285))) * 0.6))); }); (num(t138127) - (num(time_64173) * 0.4)); }))}; call(G.pass_1725, undefined, t138124, uint32_t(3)); })); Value d_64197 = element(t138128, 0.0); Value j_64198 = element(t138128, 1.0); double X_64199 = ((num(d_64197) - (G17_64196 / 2.0)) + 12.0); double z_64200 = (15.0 + (26.0 * num(({ const Value t138129[] = {Value(21.0), Value(i_64195), j_64198}; call(G.hash_259, undefined, t138129, uint32_t(3)); })))); double m3_64201 = (num(f3_64171) / num(add(Value(z_64200), dz_64172))); Value x_64202 = add(get(A3_64162, NM(1224), SITE(94286)), Value((X_64199 * m3_64201))); Value y_64203 = ({ const Value t138130[] = {({ Value t138132 = add(get(here3_64170, NM(42), SITE(94287)), Value(1.2)); add(t138132, Value((2.6 * num(({ const Value t138131[] = {Value(23.0), Value(i_64195), j_64198}; call(G.hash_259, undefined, t138131, uint32_t(3)); }))))); }), Value(z_64200)}; call(PY_64177, undefined, t138130, uint32_t(2)); });
(void)({ double t138135 = ((12.0 + (18.0 * num(({ const Value t138133[] = {Value(24.0), Value(i_64195), j_64198}; call(G.hash_259, undefined, t138133, uint32_t(3)); })))) * m3_64201); double t138136 = ((1.4 + (2.6 * num(({ const Value t138134[] = {Value(25.0), Value(i_64195), j_64198}; call(G.hash_259, undefined, t138134, uint32_t(3)); })))) * m3_64201); f1852(c2_64163, x_64202, y_64203, Value(t138135), Value(t138136), col2_64194, Value((0.3 * num(lump2_64193)))); });
}
} }
}
}
if (truthy(({ const Value t138137 = get(A3_64162, NM(287), SITE(94288)); !truthy(t138137) ? t138137 : Value(!truthy(get(K_64161, NM(1504), SITE(94289)))); }))) {
{
Value x_64204 = ({ Value t138139 = get(A3_64162, NM(1224), SITE(94290)); add(t138139, Value(({ double t138138 = (num(get(A3_64162, NM(59), SITE(94291))) * 0.48); (t138138 * num(get(A3_64162, NM(886), SITE(94292)))); }))); }); double y_64205 = ({ Value t138140 = get(A3_64162, NM(1534), SITE(94293)); (num(t138140) - (0.7 * num(get(A3_64162, NM(886), SITE(94294))))); });
(void)({ Value t138142 = add(x_64204, Value((1.2 * num(get(A3_64162, NM(886), SITE(94295)))))); double t138143 = (3.4 * num(get(A3_64162, NM(886), SITE(94296)))); double t138144 = (1.8 * num(get(A3_64162, NM(886), SITE(94297)))); f1852(c2_64163, t138142, Value(y_64205), Value(t138143), Value(t138144), LAMP9_64175, Value(({ double t138141 = (0.5 * num(k_64187)); (t138141 * (0.35 + (0.65 * num(get(L3_64169, NM(223), SITE(94298)))))); }))); });
for (Walk t138145(get(A3_64162, NM(1020), SITE(94299))); t138145.next();) { Value o_64206 = t138145.now();
if ((less(get(o_64206, NM(144), SITE(94300)), Value(0.0), 0) && !truthy(get(o_64206, NM(892), SITE(94301))))) {
{
Value z_64207 = ({ const Value t138146 = A3_64162; ({ const Value t138147[] = {o_64206}; invoke(t138146, NM(1436), SITE(94302), t138147, uint32_t(1)); }); }); double m3_64208 = (num(f3_64171) / num(add(z_64207, dz_64172)));
(void)({ Value t138154 = ({ const Value t138148[] = {Value(({ Value t138149 = get(o_64206, NM(78), SITE(94303)); (num(t138149) - (num(get(o_64206, NM(59), SITE(94304))) * 0.5)); })), z_64207}; call(PX_64176, undefined, t138148, uint32_t(2)); }); Value t138155 = ({ const Value t138150[] = {add(({ const Value t138151 = world_64178; ({ const Value t138152[] = {get(o_64206, NM(78), SITE(94305))}; invoke(t138151, NM(42), SITE(94306), t138152, uint32_t(1)); }); }), Value(0.7)), z_64207}; call(PY_64177, undefined, t138150, uint32_t(2)); }); f1852(c2_64163, t138154, t138155, Value((3.2 * m3_64208)), Value((2.0 * m3_64208)), LAMP9_64175, Value(({ double t138153 = (0.55 * num(k_64187)); (t138153 * (0.35 + (0.65 * num(get(L3_64169, NM(223), SITE(94307)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_64170, NM(481), SITE(94308)))) {
{
if (less(get(here3_64170, NM(133), SITE(94309)), Value(0.015), 1)) {
(void)({ const Value t138156 = self; ({ const Value t138157[] = {K_64161, A3_64162}; invoke(t138156, NM(1895), SITE(94310), t138157, uint32_t(2)); }); });
}
if (less(get(here3_64170, NM(1291), SITE(94311)), Value(0.03), 1)) {
(void)({ const Value t138158 = self; ({ const Value t138159[] = {K_64161, A3_64162}; invoke(t138158, NM(3016), SITE(94312), t138159, uint32_t(2)); }); });
}
if (less(get(here3_64170, NM(209), SITE(94313)), Value(0.06), 1)) {
(void)({ const Value t138160 = self; ({ const Value t138161[] = {K_64161}; invoke(t138160, NM(3017), SITE(94314), t138161, uint32_t(1)); }); });
}
(void)({ const Value t138162 = self; ({ const Value t138163[] = {K_64161, A3_64162}; invoke(t138162, NM(3018), SITE(94315), t138163, uint32_t(2)); }); });
}
}
return undefined;
}
// function 54667
Value w10266(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64850 = c.fn->held_()[0]; const Value f3_64851 = c.fn->held_()[1]; const Value d_64852 = c.fn->held_()[2]; const Value w_64853 = c.fn->held_()[3];  Value p2_64858 = c[0]; 
return ({ const Value t139518[] = {p2_64858, s2_64850, f3_64851, d_64852, w_64853}; call(G.head2_1795, undefined, t139518, uint32_t(5)); });
}
// lift 54770
Value w10289(const Call& c) { (void)c;      
return undefined;
}
// cactus 57805
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65865 = c[0]; 
double a2_65866 = (0.3 + (0.2 * num(({ const Value t141550[] = {s2_65865, Value(1.0)}; call(G.hash_259, undefined, t141550, uint32_t(2)); })))); double b_65867 = (0.4 + (0.2 * num(({ const Value t141551[] = {s2_65865, Value(2.0)}; call(G.hash_259, undefined, t141551, uint32_t(2)); })))); double w_65868 = 0.045;
return listed({listed({Value((-w_65868)), Value(0.0)}), listed({Value((-w_65868)), Value(a2_65866)}), listed({Value((-0.2)), Value(a2_65866)}), listed({Value((-0.2)), Value((a2_65866 + 0.3))}), listed({Value((-0.13)), Value((a2_65866 + 0.3))}), listed({Value((-0.13)), Value((a2_65866 + 0.08))}), listed({Value((-w_65868)), Value((a2_65866 + 0.08))}), listed({Value((-w_65868)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_65868), Value(0.97)}), listed({Value(w_65868), Value((b_65867 + 0.08))}), listed({Value(0.14), Value((b_65867 + 0.08))}), listed({Value(0.14), Value((b_65867 + 0.24))}), listed({Value(0.21), Value((b_65867 + 0.24))}), listed({Value(0.21), Value(b_65867)}), listed({Value(w_65868), Value(b_65867)}), listed({Value(w_65868), Value(0.0)})});
}
// function 57889
Value w10495(const Call& c) { (void)c;   const Value f3_65938 = c.fn->held_()[0];  Value __65939 = c[0]; Value i_65940 = c[1]; 
return ({ const Value t141649[] = {add(i_65940, Value(1.0))}; call(f3_65938, undefined, t141649, uint32_t(1)); });
}
// cypress 62651
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66027 = c[0]; Value a2_66028 = c[1]; Value b_66029 = c[2]; Value h4_66030 = c[3]; Value t141875 = c[4]; if (t141875.undef()) t141875 = Value(0.0); Value n3_66031 = t141875; 
double w_66032 = (num(h4_66030) * (0.085 + (0.02 * double(i32(num(n3_66031)) & i32(1.0))))); double N8_66033 = (((num(h4_66030) * num(get(P15_66027, NM(264), SITE(96625)))) > 40.0) ? 14.0 : 6.0); Value L__66035 = Value(array()); Value R_2_66036 = Value(array());
{ double e_66038 = 0.0;
for (; (e_66038 <= N8_66033); (e_66038 = (e_66038 + 1.0))) {
{
double u_66039 = (e_66038 / N8_66033);
(void)({ const Value t141877 = L__66035; ({ const Value t141878[] = {listed({Value((num(a2_66028) - f10518(u_66039, w_66032, n3_66031))), add(b_66029, Value((num(h4_66030) * u_66039)))})}; invoke(t141877, NM(2), SITE(96626), t141878, uint32_t(1)); }); });
(void)({ const Value t141879 = R_2_66036; ({ const Value t141880[] = {listed({add(a2_66028, Value((f10518(u_66039, w_66032, n3_66031) * 0.97))), add(b_66029, Value((num(h4_66030) * u_66039)))})}; invoke(t141879, NM(1015), SITE(96627), t141880, uint32_t(1)); }); });
}
} }
(void)({ const Value t141881 = P15_66027; ({ const Value t141882[] = {Value((num(a2_66028) - 0.16)), Value((num(b_66029) - 0.2)), Value(0.32), Value((num(h4_66030) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t141881, NM(112), SITE(96628), t141882, uint32_t(6)); }); });
(void)({ const Value t141883 = P15_66027; ({ const Value t141884[] = {({ Arr* t141885 = array(2); spread(t141885, L__66035); spread(t141885, R_2_66036); Value{t141885}; }), ({ const Value t141886 = get(P15_66027, NM(1029), SITE(96629)); ({ const Value t141887[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t141886, NM(309), SITE(96630), t141887, uint32_t(2)); }); })}; invoke(t141883, NM(274), SITE(96631), t141884, uint32_t(2)); }); });
(void)({ const Value t141888 = P15_66027; ({ const Value t141889[] = {({ Arr* t141890 = array(3); t141890->push(listed({add(a2_66028, Value((w_66032 * 0.1))), add(b_66029, Value((num(h4_66030) * 0.97)))})); spread(t141890, R_2_66036); t141890->push(listed({add(a2_66028, Value((w_66032 * 0.1))), b_66029})); Value{t141890}; }), Value(0.16)}; invoke(t141888, NM(279), SITE(96632), t141889, uint32_t(2)); }); });
if (truthy(({ const Value t141891 = get(P15_66027, NM(272), SITE(96633)); !truthy(t141891) ? t141891 : Value(((num(h4_66030) * num(get(P15_66027, NM(264), SITE(96634)))) > 20.0)); }))) {
{ double e_66040 = 0.0;
for (; (e_66040 < 6.0); (e_66040 = (e_66040 + 1.0))) {
{
double u_66041 = ({ double t141894 = (0.28 + (0.125 * e_66040)); (t141894 + (0.05 * num(({ const Value t141893[] = {n3_66031, Value(e_66040), Value(7.0)}; call(G.hash_259, undefined, t141893, uint32_t(3)); })))); }); double q2_66042 = f10518(u_66041, w_66032, n3_66031); double d_66043 = (less(({ const Value t141895[] = {n3_66031, Value(e_66040), Value(8.0)}; call(G.hash_259, undefined, t141895, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t141896 = P15_66027; ({ const Value t141897[] = {listed({listed({Value((num(a2_66028) - (q2_66042 * d_66043))), add(b_66029, Value((num(h4_66030) * (u_66041 - 0.035))))}), listed({Value((num(a2_66028) - ((q2_66042 * 0.7) * d_66043))), add(b_66029, Value((num(h4_66030) * (u_66041 + 0.02))))}), listed({add(a2_66028, Value(((q2_66042 * 0.5) * d_66043))), add(b_66029, Value((num(h4_66030) * (u_66041 + 0.035))))}), listed({add(a2_66028, Value(((q2_66042 * 0.1) * d_66043))), add(b_66029, Value((num(h4_66030) * u_66041)))})}), get(P15_66027, NM(272), SITE(96635)), Value(false)}; invoke(t141896, NM(274), SITE(96636), t141897, uint32_t(3)); }); });
}
} }
}
if ((N8_66033 > 6.0)) {
{
Value l_66044 = Value(array()); Value d_66045 = Value(array());
{ double e_66046 = 0.0;
for (; (e_66046 < 26.0); (e_66046 = (e_66046 + 1.0))) {
{
double u_66047 = (0.05 + ((0.84 * num(({ double t141900 = e_66046; add(Value(t141900), ({ const Value t141899[] = {n3_66031, Value(e_66046), Value(6.0)}; call(G.hash_259, undefined, t141899, uint32_t(3)); })); }))) / 26.0)); Value x_66048 = add(a2_66028, Value(({ double t141902 = (f10518(u_66047, w_66032, n3_66031) * 1.5); (t141902 * (num(({ const Value t141901[] = {n3_66031, Value(e_66046), Value(7.0)}; call(G.hash_259, undefined, t141901, uint32_t(3)); })) - 0.5)); }))); double s2_66049 = (w_66032 * (0.16 + (0.14 * num(({ const Value t141903[] = {n3_66031, Value(e_66046), Value(8.0)}; call(G.hash_259, undefined, t141903, uint32_t(3)); })))));
(void)({ const Value t141904 = (truthy(double(i32(e_66046) & i32(1.0))) ? l_66044 : d_66045); ({ const Value t141905[] = {listed({listed({Value((num(x_66048) - s2_66049)), add(b_66029, Value((num(h4_66030) * u_66047)))}), listed({x_66048, add(add(b_66029, Value((num(h4_66030) * u_66047))), Value((s2_66049 * 1.1)))}), listed({add(x_66048, Value(s2_66049)), Value((num(add(b_66029, Value((num(h4_66030) * u_66047)))) - (s2_66049 * 0.2)))})})}; invoke(t141904, NM(2), SITE(96637), t141905, uint32_t(1)); }); });
}
} }
(void)({ const Value t141906 = P15_66027; ({ const Value t141907[] = {d_66045, ({ const Value t141908 = get(P15_66027, NM(1029), SITE(96638)); ({ const Value t141909[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t141908, NM(262), SITE(96639), t141909, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_66027, NM(264), SITE(96640))))))}; invoke(t141906, NM(275), SITE(96641), t141907, uint32_t(3)); }); });
(void)({ const Value t141910 = P15_66027; ({ const Value t141911[] = {l_66044, ({ const Value t141912 = get(P15_66027, NM(1029), SITE(96642)); ({ const Value t141913[] = {({ const Value t141914 = get(get(P15_66027, NM(1029), SITE(96643)), NM(191), SITE(96644)); ({ const Value t141915[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t141914, NM(296), SITE(96645), t141915, uint32_t(1)); }); }), Value(0.4)}; invoke(t141912, NM(262), SITE(96646), t141913, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_66027, NM(264), SITE(96647))))))}; invoke(t141910, NM(275), SITE(96648), t141911, uint32_t(3)); }); });
}
}
return undefined;
}
// scree 62752
Value w10527(const Call& c) { Globals& G = *now_; (void)c;     Value K_66132 = c[0]; Value P15_66133 = c[1]; Value w_66134 = c[2]; Value h4_66135 = c[3]; Value s2_66136 = c[4]; Value t142054 = c[5]; if (t142054.undef()) t142054 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_66137 = t142054; 
Value l_66138 = listed({listed({Value((((-num(w_66134)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_66134)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_66134))), Value((-8.0))})});
{ double e_66139 = 0.0;
for (; (e_66139 <= 16.0); (e_66139 = (e_66139 + 1.0))) {
{
double u_66140 = (e_66139 / 16.0);
(void)({ const Value t142056 = l_66138; ({ const Value t142057[] = {listed({Value(({ double t142058 = (-num(w_66134)); (t142058 + ((2.0 * num(w_66134)) * u_66140)); })), Value(({ double t142060 = (num(h4_66135) * Jpow(std::sin((M_PI * u_66140)), 0.7)); (t142060 * (0.7 + (0.5 * num(({ const Value t142059[] = {s2_66136, Value((70.0 + e_66139))}; call(G.hash_259, undefined, t142059, uint32_t(2)); }))))); }))})}; invoke(t142056, NM(2), SITE(96706), t142057, uint32_t(1)); }); });
}
} }
(void)({ const Value t142061 = l_66138; ({ const Value t142062[] = {listed({w_66134, Value((-8.0))}), listed({add(w_66134, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_66134) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t142061, NM(2), SITE(96707), t142062, uint32_t(3)); }); });
(void)({ const Value t142063 = P15_66133; ({ const Value t142064[] = {l_66138, ({ const Value t142065 = K_66132; ({ const Value t142066[] = {col_66137, Value(0.7)}; invoke(t142065, NM(309), SITE(96708), t142066, uint32_t(2)); }); }), Value(false)}; invoke(t142063, NM(274), SITE(96709), t142064, uint32_t(3)); }); });
return undefined;
}
// lift6 63229
double f10561(Value x_66437, Value a2_66429, double flat11_66432, Value w_66430, Value h4_66431, Value i_66422) { Globals& G = *now_; 
double d_66438 = ({ double t143025 = Jmax(0.0, (std::fabs((num(x_66437) - num(a2_66429))) - flat11_66432)); (t143025 / (num(w_66430) - flat11_66432)); }); double n3_66439 = Jmin(1.0, (d_66438 * 6.0));
return ({ double t143027 = ((num(h4_66431) * (0.98 - (0.98 * Jpow(d_66438, 1.15)))) - 8.0); (t143027 + ((n3_66439 * (1.0 - d_66438)) * ((9.0 * num(({ const Value t143026[] = {get(i_66422, NM(136), SITE(97264)), add(a2_66429, Value(200.0)), Value((num(x_66437) / 13.0))}; call(G.noise_260, undefined, t143026, uint32_t(3)); }))) - 4.0))); });
}
// over5 63519
Value w10592(const Call& c) { (void)c;     Value first3_66617 = c[0]; 
return Value(function(w10593, "", 9, {first3_66617}, 2));
}
// r 63561
Value w10603(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66650 = c.fn->held_()[0]; const Value e_66676 = c.fn->held_()[1];  Value n3_66682 = c[0]; 
return ({ const Value t143627[] = {get(i_66650, NM(136), SITE(97689)), e_66676, n3_66682}; call(G.hash_259, undefined, t143627, uint32_t(3)); });
}
// function 63949
Value w10652(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66890 = c[0]; Value p_66891 = c[1]; Value T5_66892 = c[2]; 
if (less(({ const Value t144130 = T5_66892; ({ const Value t144131[] = {Value(1.0)}; invoke(t144130, NM(157), SITE(97970), t144131, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t144132[] = {P15_66890, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_66891, NM(202), SITE(97971)))))), Value(double(i32(num(({ Value t144133 = get(p_66891, NM(140), SITE(97972)); add(t144133, get(T5_66892, NM(265), SITE(97973))); }))) & i32(15.0)))}; call(G.palm2_2022, undefined, t144132, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_66891, NM(140), SITE(97974)))) & i32(1.0)))) {
(void)({ const Value t144134[] = {P15_66890, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_66891, NM(202), SITE(97975)))))), get(p_66891, NM(140), SITE(97976))}; call(G.cypress_2021, undefined, t144134, uint32_t(5)); });
} else {
{
double h4_66893 = (2.2 + (0.8 * num(get(p_66891, NM(202), SITE(97977))))); double w_66894 = (1.5 + (0.5 * num(get(p_66891, NM(202), SITE(97978)))));
(void)({ const Value t144135 = P15_66890; ({ const Value t144136[] = {Value(0.0), Value((-0.1)), Value(h4_66893), TX(97), get(p_66891, NM(140), SITE(97979))}; invoke(t144135, NM(290), SITE(97980), t144136, uint32_t(5)); }); });
bool day17_66895 = (less(get(get(P15_66890, NM(1029), SITE(97981)), NM(308), SITE(97982)), Value(0.6), 0) && less(get(get(P15_66890, NM(1029), SITE(97983)), NM(357), SITE(97984)), Value(0.3), 0));
if (day17_66895) {
{ double e_66896 = 0.0;
for (; (e_66896 < 11.0); (e_66896 = (e_66896 + 1.0))) {
{
Value u_66897 = ({ const Value t144138[] = {Value(e_66896), get(p_66891, NM(140), SITE(97985)), get(T5_66892, NM(265), SITE(97986))}; call(G.hash_259, undefined, t144138, uint32_t(3)); }); Value v_66898 = ({ const Value t144139[] = {Value(e_66896), get(p_66891, NM(140), SITE(97987)), add(get(T5_66892, NM(265), SITE(97988)), Value(1.0))}; call(G.hash_259, undefined, t144139, uint32_t(3)); }); double t_66899 = (num(u_66897) * G.TAU7_457);
(void)({ const Value t144140 = P15_66890; ({ const Value t144141[] = {Value((((std::cos(t_66899) * w_66894) * 0.55) * std::sqrt(num(v_66898)))), Value(((h4_66893 * 0.56) + (((std::sin(t_66899) * h4_66893) * 0.3) * std::sqrt(num(v_66898))))), Value((0.17 + (0.07 * num(u_66897)))), ({ Value t144142 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t144142, double(i32(num(get(T5_66892, NM(265), SITE(97989)))) & i32(1.0))); }), Value(false)}; invoke(t144140, NM(261), SITE(97990), t144141, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 63986
Value w10660(const Call& c) { (void)c;     Value R4_66929 = c[0]; 
return Value((truthy(get(R4_66929, NM(2956), SITE(98088))) ? 1.0 : 0.0));
}
// function 67256
Value w10970(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_68423 = c.fn->held_()[0]; const Value off3_68422 = c.fn->held_()[1]; const Value b_68419 = c.fn->held_()[2]; const double on13_68421 = num(c.fn->held_()[3]);  Value q2_68426 = c[0]; Value i_68427 = c[1]; 
return ({ const Value t148111[] = {({ const Value t148112[] = {q2_68426, element(dry6_68423, i_68427), ({ const Value t148113[] = {off3_68422}; call(G.clamp4_255, undefined, t148113, uint32_t(1)); })}; call(G.mix3_256, undefined, t148112, uint32_t(3)); }), element(b_68419, i_68427), Value(on13_68421)}; call(G.mix3_256, undefined, t148111, uint32_t(3)); });
}
// function 67717
Value w11010(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68605 = c.fn->held_()[0]; const Value q2_68606 = c.fn->held_()[1]; const Value w_68607 = c.fn->held_()[2];  Value K2_68609 = c[0]; Value P16_68610 = c[1]; 
return ({ const Value t148322[] = {K2_68609, P16_68610, l_68605, ({ const Value t148323[] = {K2_68609, q2_68606}; call(G.hue2_2230, undefined, t148323, uint32_t(2)); }), w_68607}; call(G.lightLine_2231, undefined, t148322, uint32_t(5)); });
}
// function 67923
Value w11021(const Call& c) { (void)c;   const Value town2_68665 = c.fn->held_()[0];  Value K_68666 = c[0]; Value l_68667 = c[1]; Value T5_68668 = c[2]; 
for (Walk t148416(l_68667); t148416.next();) { Value p_68669 = t148416.now();
(void)({ const Value t148417 = K_68666; ({ const Value t148418[] = {glue({TX(7669), get(T5_68668, NM(138), SITE(100606)), TX(129), get(T5_68668, NM(265), SITE(100607)), TX(129), get(p_68669, NM(140), SITE(100608))}), get(p_68669, NM(7), SITE(100609)), get(p_68669, NM(8), SITE(100610)), get(T5_68668, NM(264), SITE(100611)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w11022, "", 2, {p_68669, T5_68668, town2_68665}, 2)), Value(function(w11024, "", 1, {p_68669, T5_68668}, 2))}; invoke(t148417, NM(682), SITE(100612), t148418, uint32_t(7)); }); });
}
return undefined;
}
// function 69515
Value w11141(const Call& c) { (void)c;     Value __69168 = c[0]; Value e_69169 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_69169) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_69169) * 0.62)))})});
}
// function 70250
Value w11203(const Call& c) { (void)c;     Value a2_69577 = c[0]; 
return listed({listed({Value((num(a2_69577) - 18.0)), Value((53.0 - ((num(a2_69577) - 10.0) * 0.3)))}), listed({a2_69577, Value((-6.0))})});
}
// function 71490
Value w11351(const Call& c) { (void)c;   const Value K_70377 = c.fn->held_()[0]; const Value q2_70378 = c.fn->held_()[1];  Value X_70384 = c[0]; 
return ({ const Value t152672 = get(K_70377, NM(79), SITE(103222)); ({ const Value t152673[] = {X_70384, get(q2_70378, NM(138), SITE(103223))}; invoke(t152672, NM(54), SITE(103224), t152673, uint32_t(2)); }); });
}
// irrigator 71708
Value w11376(const Call& c) { Globals& G = *now_; (void)c;     Value K_70534 = c[0]; Value q2_70535 = c[1]; Value T5_70536 = c[2]; 
Value P15_70537 = f139(K_70534, T5_70536, undefined);
(void)({ const Value t153032[] = {K_70534, P15_70537, Value((-7.6)), Value(7.6), get(q2_70535, NM(140), SITE(103440))}; call(G.creek_2325, undefined, t153032, uint32_t(5)); });
{ double e_70538 = 0.0;
for (; (e_70538 < 8.0); (e_70538 = (e_70538 + 1.0))) {
(void)({ const Value t153034 = P15_70537; ({ const Value t153035[] = {listed({listed({listed({Value(((-5.6) + (e_70538 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_70538 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_70538 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_70538 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t153034, NM(275), SITE(103441), t153035, uint32_t(3)); }); });
} }
if (truthy(({ const Value t153036[] = {K_70534}; call(G.out5_2319, undefined, t153036, uint32_t(1)); }))) {
(void)({ const Value t153037[] = {K_70534, q2_70535, Value(1.0), made(SHAPE(1760), {TX(719), Value((-1.0)), TX(720), Value(2.0), TX(6733), TX(8027)})}; call(G.one4_2322, undefined, t153037, uint32_t(4)); });
}
return undefined;
}
// roofbags 73624
Value w11549(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71421 = c[0]; Value a2_71422 = c[1]; Value b_71423 = c[2]; Value y_71424 = c[3]; 
Value x_71425 = a2_71422;
{ double i_71426 = 0.0;
for (; ({ Value t154964 = x_71425; less(t154964, Value((num(b_71423) - 0.3)), 0); }); (i_71426 = (i_71426 + 1.0))) {
{
double w_71427 = (0.42 + (0.4 * num(({ const Value t154965[] = {Value(i_71426), Value(5.0)}; call(G.hash_259, undefined, t154965, uint32_t(2)); })))); double h4_71428 = (0.26 + (0.34 * num(({ const Value t154966[] = {Value(i_71426), Value(6.0)}; call(G.hash_259, undefined, t154966, uint32_t(2)); }))));
(void)({ const Value t154967 = c2_71421; ({ const Value t154968[] = {x_71425, add(y_71424, Value(0.05)), Value(Jmin(w_71427, (num(b_71423) - num(x_71425)))), Value(h4_71428)}; invoke(t154967, NM(244), SITE(104500), t154968, uint32_t(4)); }); });
if (less(({ const Value t154969[] = {Value(i_71426), Value(7.0)}; call(G.hash_259, undefined, t154969, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t154970 = c2_71421; ({ const Value t154971[] = {add(x_71425, Value(0.06)), add(add(y_71424, Value(0.05)), Value(h4_71428)), Value((w_71427 * 0.6)), Value(0.2)}; invoke(t154970, NM(244), SITE(104501), t154971, uint32_t(4)); }); });
}
(void)(x_71425 = add(x_71425, Value((w_71427 + 0.03))));
}
} }
(void)({ const Value t154972 = c2_71421; ({ const Value t154973[] = {a2_71422, add(y_71424, Value(0.05))}; invoke(t154972, NM(186), SITE(104502), t154973, uint32_t(2)); }); });
(void)({ const Value t154974 = c2_71421; ({ const Value t154975[] = {b_71423, add(y_71424, Value(0.05))}; invoke(t154974, NM(185), SITE(104503), t154975, uint32_t(2)); }); });
return Value(true);
}
// look2 75405
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value i_72454 = c[0]; 
return ({ const Value t157876[] = {TX(62), i_72454}; call(G.kindOf_640, undefined, t157876, uint32_t(2)); });
}
// function 75927
Value w11821(const Call& c) { (void)c;   const Value P15_72716 = c.fn->held_()[0]; const Value S37_72715 = c.fn->held_()[1]; const Value K_72718 = c.fn->held_()[2];   
(void)({ const Value t158689 = P15_72716; ({ const Value t158690[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_72715, NM(665), SITE(106936))}; invoke(t158689, NM(112), SITE(106937), t158690, uint32_t(5)); }); });
{ double e_72719 = 0.0;
for (; (e_72719 < 3.0); (e_72719 = (e_72719 + 1.0))) {
(void)({ const Value t158692 = K_72718; ({ const Value t158693[] = {({ Value t158694 = add(get(S37_72715, NM(113), SITE(106938)), Value(0.5)); add(t158694, Value((e_72719 * 0.62))); }), Value((num(get(S37_72715, NM(138), SITE(106939))) - 0.1)), ({ Obj* t158695 = object(5); copyInto(t158695, ({ const Value t158696 = K_72718; ({ const Value t158697[] = {Value(double(i32(num(({ Value t158698 = get(S37_72715, NM(140), SITE(106940)); add(t158698, Value(e_72719)); }))) & i32(1023.0)))}; invoke(t158696, NM(378), SITE(106941), t158697, uint32_t(1)); }); })); t158695->put(NM(143), TX(969)); t158695->put(NM(581), TX(1033)); t158695->put(NM(144), Value((truthy(double(i32(e_72719) & i32(1.0))) ? 1.0 : (-1.0)))); t158695->put(NM(58), (truthy(e_72719) ? TX(717) : ({ 0.0; undefined; }))); Value{t158695}; })}; invoke(t158692, NM(156), SITE(106942), t158693, uint32_t(3)); }); });
} }
(void)({ const Value t158699 = S37_72715; ({ const Value t158700[] = {Value((-1.3)), made(SHAPE(1823), {Value((-0.2)), TX(719), Value(1.0)}), Value(5.0)}; invoke(t158699, NM(156), SITE(106943), t158700, uint32_t(3)); }); });
return undefined;
}
// text 76305
Value w11868(const Call& c) { (void)c;   const Value m3_72843 = c.fn->held_()[0]; const Value K_72840 = c.fn->held_()[1]; const Value c2_72846 = c.fn->held_()[2]; const Value X_72847 = c.fn->held_()[3]; const Value Y_72848 = c.fn->held_()[4]; const Value x_72841 = c.fn->held_()[5]; const Value dir_72845 = c.fn->held_()[6]; const Value y_72842 = c.fn->held_()[7];  Value t_72877 = c[0]; Value a2_72878 = c[1]; Value b_72879 = c[2]; Value h4_72880 = c[3]; Value col_72881 = c[4]; Value t159134 = c[5]; if (t159134.undef()) t159134 = TX(11); Value al_72882 = t159134; Value t159135 = c[6]; if (t159135.undef()) t159135 = Value(700.0); Value w_72883 = t159135; 
if (((num(h4_72880) * num(m3_72843)) < 3.4)) {
return undefined;
}
(void)({ const Value t159138 = ({ const Value t159136 = K_72840; ({ const Value t159137[] = {Value((num(h4_72880) * num(m3_72843))), w_72883}; invoke(t159136, NM(311), SITE(107199), t159137, uint32_t(2)); }); }); set(c2_72846, NM(26), t159138, SITE(107200)); t159138; });
(void)({ const Value t159139 = al_72882; set(c2_72846, NM(31), t159139, SITE(107201)); t159139; });
(void)({ const Value t159140 = col_72881; set(c2_72846, NM(27), t159140, SITE(107202)); t159140; });
(void)({ const Value t159141 = c2_72846; ({ const Value t159142[] = {t_72877, f11861(a2_72878, x_72841, m3_72843, dir_72845), Value(f11862(b_72879, y_72842, m3_72843))}; invoke(t159141, NM(33), SITE(107203), t159142, uint32_t(3)); }); });
(void)({ const Value t159143 = TX(13); set(c2_72846, NM(31), t159143, SITE(107204)); t159143; });
return undefined;
}
// reed2 76521
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73065 = c[0]; 
Value m3_73066 = Value(array());
{ double i_73067 = 0.0;
for (; (i_73067 < 11.0); (i_73067 = (i_73067 + 1.0))) {
{
double a2_73068 = ({ double t159445 = ((-0.62) + ((1.24 * i_73067) / 10.0)); (t159445 + (0.12 * (num(({ const Value t159444[] = {s2_73065, Value(i_73067)}; call(G.hash_259, undefined, t159444, uint32_t(2)); })) - 0.5))); }); double L3_73069 = (0.62 + (0.3 * num(({ const Value t159446[] = {s2_73065, Value(i_73067), Value(2.0)}; call(G.hash_259, undefined, t159446, uint32_t(3)); })))); double x_73070 = (std::sin(a2_73068) * L3_73069); double y_73071 = (std::cos(a2_73068) * L3_73069);
(void)({ const Value t159447 = m3_73066; ({ const Value t159448[] = {listed({listed({Value(((a2_73068 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_73070 * 0.55) - 0.008)), Value((y_73071 * 0.62))}), listed({Value((x_73070 * 1.12)), Value(y_73071)}), listed({Value(((x_73070 * 0.55) + 0.014)), Value((y_73071 * 0.6))}), listed({Value(((a2_73068 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t159447, NM(2), SITE(107322), t159448, uint32_t(1)); }); });
if ((Jmod(i_73067, 3.0) == 1.0)) {
(void)({ const Value t159449 = m3_73066; ({ const Value t159450[] = {({ const Value t159451[] = {add(s2_73065, Value(i_73067)), Value((x_73070 * 0.8)), Value(Jmin(0.97, (y_73071 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2506, undefined, t159451, uint32_t(7)); }), ({ const Value t159452[] = {Value((a2_73068 * 0.08)), Value(0.0), Value((x_73070 * 0.8)), Value((y_73071 + 0.06)), Value(0.005)}; call(G.stick3_2503, undefined, t159452, uint32_t(5)); })}; invoke(t159449, NM(2), SITE(107323), t159450, uint32_t(2)); }); });
}
}
} }
return ({ const Value t159453[] = {m3_73066}; call(G.many3_2502, undefined, t159453, uint32_t(1)); });
}
// temple 77402
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value K_73295 = c[0]; Value i_73296 = c[1]; Value T5_73297 = c[2]; 
const Value t159922 = T5_73297; needObject(t159922); Value r_73298 = get(t159922, NM(157), SITE(107601)); double dir_73299 = (less(({ const Value t159923[] = {Value(1.0)}; call(r_73298, undefined, t159923, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_73300 = ({ const Value t159924[] = {K_73295, i_73296, T5_73297, Value(27.0), Value(dir_73299)}; call(G.street2_2546, undefined, t159924, uint32_t(5)); }); Value wall5_73301 = ({ const Value t159925 = T5_73297; ({ const Value t159926[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t159925, NM(269), SITE(107602), t159926, uint32_t(1)); }); }); Value tile_73302 = ({ const Value t159927 = T5_73297; ({ const Value t159928[] = {({ Value t159930 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t159930, double(i32((num(({ const Value t159929[] = {Value(2.0)}; call(r_73298, undefined, t159929, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t159927, NM(269), SITE(107603), t159928, uint32_t(1)); }); }); Value gold2_73303 = ({ const Value t159931 = T5_73297; ({ const Value t159932[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t159931, NM(269), SITE(107604), t159932, uint32_t(1)); }); }); Value rim4_73304 = ({ const Value t159933 = T5_73297; ({ const Value t159934[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t159933, NM(269), SITE(107605), t159934, uint32_t(1)); }); }); const Value t159935 = K_73295; needObject(t159935); Value c2_73305 = get(t159935, NM(159), SITE(107606)); Value L3_73306 = get(t159935, NM(191), SITE(107607));
(void)({ const double t159936 = 0.9; set(c2_73305, NM(182), Value(t159936), SITE(107608)); t159936; });
(void)({ const Value t159937 = P15_73300; ({ const Value t159938[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t159939 = T5_73297; ({ const Value t159940[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t159939, NM(269), SITE(107609), t159940, uint32_t(1)); }); })}; invoke(t159937, NM(112), SITE(107610), t159938, uint32_t(5)); }); });
(void)({ const Value t159941 = P15_73300; ({ const Value t159942[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall5_73301}; invoke(t159941, NM(112), SITE(107611), t159942, uint32_t(5)); }); });
{ double e_73308 = 0.0;
for (; (e_73308 < 7.0); (e_73308 = (e_73308 + 1.0))) {
(void)({ const Value t159944 = P15_73300; ({ const Value t159945[] = {Value(((-8.6) + (e_73308 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t159946 = T5_73297; ({ const Value t159947[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t159946, NM(269), SITE(107612), t159947, uint32_t(1)); }); }), Value(false)}; invoke(t159944, NM(112), SITE(107613), t159945, uint32_t(6)); }); });
} }
(void)({ const Value t159948 = P15_73300; ({ const Value t159949[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t159950[] = {K_73295, Value(0.1), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t159950, uint32_t(3)); })}; invoke(t159948, NM(112), SITE(107614), t159949, uint32_t(5)); }); });
for (Walk t159951(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t159951.next();) { const Value t159952 = listOf(t159951.now()); Value w_73309 = element(t159952, 0.0); Value y_73310 = element(t159952, 1.0); Value h4_73311 = element(t159952, 2.0);
{
(void)({ const Value t159953 = P15_73300; ({ const Value t159954[] = {listed({listed({Value((-num(w_73309))), y_73310}), listed({Value(((-num(w_73309)) * 0.82)), add(y_73310, Value(0.5)), Value(((-num(w_73309)) * 0.62)), add(y_73310, h4_73311)}), listed({Value((num(w_73309) * 0.62)), add(y_73310, h4_73311)}), listed({Value((num(w_73309) * 0.82)), add(y_73310, Value(0.5)), w_73309, y_73310})}), tile_73302}; invoke(t159953, NM(512), SITE(107615), t159954, uint32_t(2)); }); });
(void)({ const Value t159955 = P15_73300; ({ const Value t159956[] = {listed({listed({listed({Value((-num(w_73309))), y_73310}), listed({w_73309, y_73310})})}), rim4_73304, Value(Jmax(1.0, (0.3 * num(get(T5_73297, NM(264), SITE(107616))))))}; invoke(t159955, NM(275), SITE(107617), t159956, uint32_t(3)); }); });
for (Walk t159957(listed({Value((-1.0)), Value(1.0)})); t159957.next();) { Value d_73312 = t159957.now();
(void)({ const Value t159958 = P15_73300; ({ const Value t159959[] = {listed({listed({Value(((num(d_73312) * num(w_73309)) * 0.62)), add(y_73310, h4_73311)}), listed({Value((num(d_73312) * (num(w_73309) * 0.7))), add(add(y_73310, h4_73311), Value(0.2)), Value((num(d_73312) * (num(w_73309) * 0.74))), add(add(y_73310, h4_73311), Value(1.5))})}), null, rim4_73304}; invoke(t159958, NM(512), SITE(107618), t159959, uint32_t(3)); }); });
}
}
}
double S37_73307 = 18.5;
(void)({ const Value t159960 = P15_73300; ({ const Value t159961[] = {Value((S37_73307 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t159962 = T5_73297; ({ const Value t159963[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t159962, NM(269), SITE(107619), t159963, uint32_t(1)); }); })}; invoke(t159960, NM(112), SITE(107620), t159961, uint32_t(5)); }); });
(void)({ const Value t159964 = P15_73300; ({ const Value t159965[] = {listed({listed({Value((S37_73307 - 5.0)), Value(2.4)}), listed({Value((S37_73307 - 4.9)), Value(4.4), Value((S37_73307 - 4.0)), Value(5.0)}), listed({Value((S37_73307 - 3.4)), Value(8.6), Value((S37_73307 - 1.4)), Value(9.6)}), listed({Value((S37_73307 - 0.8)), Value(13.0), Value(S37_73307), Value(19.0)}), listed({Value((S37_73307 + 0.8)), Value(13.0), Value((S37_73307 + 1.4)), Value(9.6)}), listed({Value((S37_73307 + 3.4)), Value(8.6), Value((S37_73307 + 4.0)), Value(5.0)}), listed({Value((S37_73307 + 4.9)), Value(4.4), Value((S37_73307 + 5.0)), Value(2.4)})}), gold2_73303}; invoke(t159964, NM(512), SITE(107621), t159965, uint32_t(2)); }); });
if (less(get(T5_73297, NM(264), SITE(107622)), Value(1.6), 1)) {
(void)({ const Value t159966 = P15_73300; ({ const Value t159967[] = {listed({listed({listed({Value((S37_73307 - 4.0)), Value(5.0)}), listed({Value((S37_73307 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_73307 - 1.5)), Value(9.6)}), listed({Value((S37_73307 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_73307 - 1.1)), Value(11.0)}), listed({Value((S37_73307 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_73307 - 0.8)), Value(12.4)}), listed({Value((S37_73307 + 0.8)), Value(12.4)})})})}; invoke(t159966, NM(275), SITE(107623), t159967, uint32_t(1)); }); });
}
if (less(get(L3_73306, NM(291), SITE(107624)), Value(0.1), 1)) {
{
(void)({ const Value t159970 = ({ const Value t159968 = K_73295; ({ const Value t159969[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_73306, NM(291), SITE(107625)))))}; invoke(t159968, NM(262), SITE(107626), t159969, uint32_t(2)); }); }); set(c2_73305, NM(27), t159970, SITE(107627)); t159970; });
(void)({ const Value t159971 = c2_73305; ({ const Value t159972[] = {Value((num(({ const Value t159973 = P15_73300; ({ const Value t159974[] = {Value((S37_73307 + ((1.4 * num(({ const Value t159975[] = {K_73295}; call(G.sunSide2_2496, undefined, t159975, uint32_t(1)); }))) * dir_73299)))}; invoke(t159973, NM(113), SITE(107628), t159974, uint32_t(1)); }); })) - 0.8)), ({ const Value t159976 = P15_73300; ({ const Value t159977[] = {Value(8.4)}; invoke(t159976, NM(270), SITE(107629), t159977, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T5_73297, NM(264), SITE(107630)))))}; invoke(t159971, NM(46), SITE(107631), t159972, uint32_t(4)); }); });
}
}
(void)({ const Value t159978[] = {K_73295, ({ const Value t159979 = P15_73300; ({ const Value t159980[] = {Value(S37_73307)}; invoke(t159979, NM(113), SITE(107632), t159980, uint32_t(1)); }); }), ({ const Value t159981 = P15_73300; ({ const Value t159982[] = {Value(6.0)}; invoke(t159981, NM(270), SITE(107633), t159982, uint32_t(1)); }); }), Value((15.0 * num(get(T5_73297, NM(264), SITE(107634))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_73306, NM(223), SITE(107635)))))}; call(G.glow3_2493, undefined, t159978, uint32_t(6)); });
if (less(get(L3_73306, NM(223), SITE(107636)), Value(0.01), 1)) {
{
(void)({ const Value t159985 = ({ const Value t159983 = K_73295; ({ const Value t159984[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_73306, NM(223), SITE(107637)))))}; invoke(t159983, NM(262), SITE(107638), t159984, uint32_t(2)); }); }); set(c2_73305, NM(27), t159985, SITE(107639)); t159985; });
(void)({ const Value t159986 = c2_73305; ({ const Value t159987[] = {Value(({ Value t159990 = ({ const Value t159988 = P15_73300; ({ const Value t159989[] = {Value(S37_73307)}; invoke(t159988, NM(113), SITE(107640), t159989, uint32_t(1)); }); }); (num(t159990) - (3.4 * num(get(T5_73297, NM(264), SITE(107641))))); })), ({ const Value t159991 = P15_73300; ({ const Value t159992[] = {Value(9.0)}; invoke(t159991, NM(270), SITE(107642), t159992, uint32_t(1)); }); }), Value((6.8 * num(get(T5_73297, NM(264), SITE(107643))))), Value((6.6 * num(get(T5_73297, NM(264), SITE(107644)))))}; invoke(t159986, NM(46), SITE(107645), t159987, uint32_t(4)); }); });
}
}
if (less(({ const Value t159993[] = {Value(4.0)}; call(r_73298, undefined, t159993, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t159994 = P15_73300; ({ const Value t159995[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t159996 = T5_73297; ({ const Value t159997[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t159996, NM(269), SITE(107646), t159997, uint32_t(1)); }); }), Value(1.2)}; invoke(t159994, NM(275), SITE(107647), t159995, uint32_t(3)); }); });
(void)({ const Value t159998 = P15_73300; ({ const Value t159999[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_73295, NM(153), SITE(107648))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t160000 = T5_73297; ({ const Value t160001[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t160000, NM(269), SITE(107649), t160001, uint32_t(1)); }); })}; invoke(t159998, NM(274), SITE(107650), t159999, uint32_t(2)); }); });
}
return undefined;
}
// PT 78939
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value K_74216 = c[0]; Value i_74217 = c[1]; Value T5_74218 = c[2]; 
(void)({ const double t162764 = 0.9; set(get(K_74216, NM(159), SITE(109545)), NM(182), Value(t162764), SITE(109546)); t162764; });
return ({ const Value t162765[] = {K_74216, get(T5_74218, NM(113), SITE(109547)), add(({ const Value t162766 = K_74216; ({ const Value t162767[] = {({ const Value t162768 = get(K_74216, NM(149), SITE(109548)); ({ const Value t162769[] = {get(i_74217, NM(78), SITE(109549))}; invoke(t162768, NM(42), SITE(109550), t162769, uint32_t(1)); }); }), get(i_74217, NM(138), SITE(109551))}; invoke(t162766, NM(323), SITE(109552), t162767, uint32_t(2)); }); }), Value(2.0)), get(T5_74218, NM(264), SITE(109553)), get(T5_74218, NM(49), SITE(109554))}; call(G.pen5_2492, undefined, t162765, uint32_t(5)); });
}
// function 80119
Value w12115(const Call& c) { (void)c;     Value __74713 = c[0]; Value e_74714 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_74714) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_74714) * 2.2))), Value(10.8)})});
}
// function 80269
Value w12124(const Call& c) { (void)c;     Value __74819 = c[0]; Value e_74820 = c[1]; 
return listed({Value(((-22.0) + (num(e_74820) * 4.4))), Value(2.0)});
}
// function 80532
Value w12145(const Call& c) { (void)c;     Value a2_75005 = c[0]; 
return listed({listed({a2_75005, Value(0.0)}), listed({a2_75005, Value(2.0)})});
}
// cape 80733
Value w12170(const Call& c) { Globals& G = *now_; (void)c;     Value X_75141 = c[0]; Value z_75142 = c[1]; Value base10_75143 = c[2]; Value k_75144 = c[3]; Value sd_75145 = c[4]; Value w_75146 = c[5]; Value land2_75147 = c[6]; 
Value n3_75148 = ({ const Value t165401[] = {sd_75145, k_75144, X_75141, z_75142}; call(G.roll_2613, undefined, t165401, uint32_t(4)); }); double off3_75149 = Jmax(0.0, (num(z_75142) - 45.0)); Value side7_75150 = ({ const Value t165402[] = {sd_75145, Value(616.0), Value((num(X_75141) / 5200.0))}; call(G.noise_260, undefined, t165402, uint32_t(3)); }); Value low9_75151 = ({ Value t165404 = add(base10_75143, Value(((num(({ const Value t165403[] = {Value(off3_75149), Value(10.0), Value(220.0)}; call(G.ease_258, undefined, t165403, uint32_t(3)); })) * 3.0) * num(n3_75148)))); add(t165404, Value(((Jmin(off3_75149, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_75148)))))); });
if (less(z_75142, Value(2400.0), 0)) {
return low9_75151;
}
Value a2_75152 = ({ const Value t165405[] = {sd_75145, k_75144, Value((num(X_75141) / ((num(z_75142) * 0.2) + 700.0)))}; call(G.ridge4_2614, undefined, t165405, uint32_t(3)); }); Value b_75153 = ({ const Value t165406[] = {sd_75145, add(k_75144, Value(40.0)), Value((num(X_75141) / ((num(z_75142) * 0.06) + 190.0)))}; call(G.ridge4_2614, undefined, t165406, uint32_t(3)); }); double high4_75154 = (less(z_75142, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_75150))));
double top3_75155 = high4_75154; double most_75156 = 9999.0;
if (less(z_75142, Value(20000.0), 0)) {
{
for (Walk t165407(({ const Value t165408 = get(land2_75147, NM(359), SITE(111123)); ({ const Value t165409[] = {Value((num(X_75141) - 6000.0)), add(X_75141, Value(6000.0))}; invoke(t165408, NM(75), SITE(111124), t165409, uint32_t(2)); }); })); t165407.next();) { Value q2_75157 = t165407.now();
if (equal(get(q2_75157, NM(57), SITE(111125)), TX(2168))) {
{
double a3_75158 = ({ double t165410 = std::fabs((num(X_75141) - num(get(q2_75157, NM(78), SITE(111126))))); (t165410 / num(get(q2_75157, NM(370), SITE(111127)))); });
if (less(z_75142, get(q2_75157, NM(594), SITE(111128)), 0)) {
(void)(most_75156 = ({ double t165415 = most_75156; Jmin(t165415, num(({ Value t165414 = ({ Value t165412 = ({ Value t165411 = add(get(q2_75157, NM(191), SITE(111129)), Value(0.6)); add(t165411, Value(((num(get(q2_75157, NM(594), SITE(111130))) - num(z_75142)) * 0.07))); }); add(t165412, Value(((Jmax(0.0, (a3_75158 - 1.0)) * num(get(q2_75157, NM(370), SITE(111131)))) * 0.22))); }); add(t165414, Value((1800.0 * num(({ const Value t165413[] = {Value(a3_75158), Value(1.6), Value(3.2)}; call(G.ease_258, undefined, t165413, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_75155 = ({ double t165417 = top3_75155; (t165417 * num(({ const Value t165416[] = {Value(a3_75158), Value(0.85), Value(1.55)}; call(G.ease_258, undefined, t165416, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t165422 = most_75156; Jmin(t165422, num(add(low9_75151, Value(({ double t165421 = ({ double t165419 = top3_75155; (t165419 * num(({ const Value t165418[] = {Value(std::log(num(z_75142))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_258, undefined, t165418, uint32_t(3)); }))); }); (t165421 * ({ double t165420 = (0.34 + (0.56 * Jpow(num(a2_75152), 1.6))); (t165420 + (((0.22 * num(b_75153)) * num(b_75153)) * num(a2_75152))); })); }))))); }));
}
// dhows 81671
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value K_75581 = c[0]; Value i_75582 = c[1]; Value T5_75583 = c[2]; 
const Value t166641 = K_75581; needObject(t166641); Value c2_75584 = get(t166641, NM(159), SITE(111781));
{ double j_75585 = 0.0;
for (; (j_75585 < 2.0); (j_75585 = (j_75585 + 1.0))) {
{
double v_75586 = (2.6 - (j_75585 * 0.6)); const Value t166648 = listOf(({ const Value t166643[] = {K_75581, ({ Value t166647 = ({ Value t166646 = get(K_75581, NM(153), SITE(111782)); add(t166646, Value((130.0 * num(({ const Value t166644 = T5_75583; ({ const Value t166645[] = {Value(91.0)}; invoke(t166644, NM(157), SITE(111783), t166645, uint32_t(1)); }); }))))); }); add(t166647, Value((j_75585 * 60.0))); }), Value(v_75586), Value(160.0), Value(14.0), Value(((j_75585 * 24.0) - 12.0))}; call(G.sail_2291, undefined, t166643, uint32_t(6)); })); Value u_75587 = element(t166648, 0.0); Value off3_75588 = element(t166648, 1.0); Value h4_75589 = element(t166648, 2.0); Value z_75590 = add(Value(({ Value t166652 = get(i_75582, NM(138), SITE(111784)); (num(t166652) * (truthy(({ Value t166650; t166650 = ({ const Value t166651 = get(K_75581, NM(151), SITE(111785)); if (t166651.none()) goto L166649; get(t166651, NM(1375), SITE(111786)); }); L166649: t166650; })) ? 1.0 : (1.0 + (0.3 * j_75585)))); })), off3_75588); Value dir_75591 = ({ const Value t166653[] = {h4_75589, Value(0.3)}; call(G.broad_2292, undefined, t166653, uint32_t(2)); }); double m3_75592 = ({ Value t166654 = get(K_75581, NM(201), SITE(111787)); (num(t166654) / num(add(z_75590, get(K_75581, NM(313), SITE(111788))))); }); Value x_75593 = ({ const Value t166655 = K_75581; ({ const Value t166656[] = {add(get(i_75582, NM(78), SITE(111789)), u_75587), z_75590}; invoke(t166655, NM(322), SITE(111790), t166656, uint32_t(2)); }); }); Value y_75594 = ({ const Value t166657 = K_75581; ({ const Value t166658[] = {Value(0.0), z_75590}; invoke(t166657, NM(323), SITE(111791), t166658, uint32_t(2)); }); }); Value P15_75595 = ({ const Value t166659[] = {K_75581, x_75593, y_75594, Value(m3_75592), get(T5_75583, NM(49), SITE(111792)), dir_75591}; call(G.pen5_2492, undefined, t166659, uint32_t(6)); }); Value g_75596 = get(c2_75584, NM(30), SITE(111793));
if ((less(x_75593, Value((num(get(get(K_75581, NM(112), SITE(111794)), NM(7), SITE(111795))) - (20.0 * m3_75592))), 0) || less(x_75593, add(get(K_75581, NM(326), SITE(111796)), Value((20.0 * m3_75592))), 1))) {
continue;
}
(void)({ const double t166660 = 0.9; set(c2_75584, NM(182), Value(t166660), SITE(111797)); t166660; });
(void)({ const Value t166661[] = {K_75581, x_75593, y_75594, Value((16.0 * m3_75592)), Value((2.0 * m3_75592)), Value(0.24)}; call(G.mirrorOf_2545, undefined, t166661, uint32_t(6)); });
(void)({ const Value t166662 = P15_75595; ({ const Value t166663[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t166664 = T5_75583; ({ const Value t166665[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t166664, NM(269), SITE(111798), t166665, uint32_t(1)); }); })}; invoke(t166662, NM(512), SITE(111799), t166663, uint32_t(2)); }); });
(void)({ const Value t166666 = P15_75595; ({ const Value t166667[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t166668 = T5_75583; ({ const Value t166669[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t166668, NM(269), SITE(111800), t166669, uint32_t(1)); }); }), Value(1.0)}; invoke(t166666, NM(275), SITE(111801), t166667, uint32_t(3)); }); });
(void)({ const Value t166670 = P15_75595; ({ const Value t166671[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t166672 = T5_75583; ({ const Value t166673[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t166672, NM(269), SITE(111802), t166673, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_75592)))}; invoke(t166670, NM(275), SITE(111803), t166671, uint32_t(3)); }); });
(void)({ const Value t166674 = P15_75595; ({ const Value t166675[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t166676 = T5_75583; ({ const Value t166677[] = {(truthy(j_75585) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t166676, NM(269), SITE(111804), t166677, uint32_t(1)); }); })}; invoke(t166674, NM(512), SITE(111805), t166675, uint32_t(2)); }); });
{ double e_75597 = 0.0;
for (; (e_75597 < 3.0); (e_75597 = (e_75597 + 1.0))) {
(void)({ const Value t166679 = P15_75595; ({ const Value t166680[] = {Value(((-4.0) + (e_75597 * 2.6))), Value(2.3), Value(0.28), ({ const Value t166681 = T5_75583; ({ const Value t166682[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t166681, NM(269), SITE(111806), t166682, uint32_t(1)); }); }), Value(false)}; invoke(t166679, NM(261), SITE(111807), t166680, uint32_t(5)); }); });
} }
if (less(get(get(K_75581, NM(191), SITE(111808)), NM(223), SITE(111809)), Value(0.01), 1)) {
(void)({ const Value t166683[] = {K_75581, P15_75595, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2605, Value(1.0), Value(5.0)}; call(G.lampRow_2548, undefined, t166683, uint32_t(6)); });
}
(void)({ const Value t166684 = g_75596; set(c2_75584, NM(30), t166684, SITE(111810)); t166684; });
}
} }
return undefined;
}
// dryDay2 82174
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value e_75958 = c[0]; 
return ({ const Value t167730 = ({ const Value t167729[] = {e_75958}; call(G.day11_2643, undefined, t167729, uint32_t(1)); }); !truthy(t167730) ? t167730 : Value(less(get(get(e_75958, NM(150), SITE(112497)), NM(133), SITE(112498)), Value(0.1), 0)); });
}
// school 82176
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value e_75960 = c[0]; 
return ({ const Value t167732 = ({ const Value t167731[] = {e_75960}; call(G.dryDay2_2645, undefined, t167731, uint32_t(1)); }); !truthy(t167732) ? t167732 : Value(less(get(e_75960, NM(348), SITE(112503)), Value(5.0), 1)); });
}
// seller2 83490
Value w12352(const Call& c) { (void)c;     Value S37_76120 = c[0]; Value t167885 = c[1]; if (t167885.undef()) t167885 = Value(0.0); Value x_76121 = t167885; Value t167886 = c[2]; if (t167886.undef()) t167886 = Value(0.0); Value e_76122 = t167886; 
return ({ const Value t167887 = S37_76120; ({ const Value t167888[] = {Value(function(w12353, "", 0, {S37_76120, x_76121, e_76122}, 2))}; invoke(t167887, NM(1077), SITE(112536), t167888, uint32_t(1)); }); });
}
// mangrove 84959
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76598 = c[0]; 
Value m3_76599 = Value(array());
{ double i_76601 = 0.0;
for (; (i_76601 < 7.0); (i_76601 = (i_76601 + 1.0))) {
{
double u_76602 = (((i_76601 / 6.0) * 2.0) - 1.0);
(void)({ const Value t168948 = m3_76599; ({ const Value t168949[] = {({ const Value t168950[] = {Value(({ double t168951 = (num(s2_76598) * 7.0); (t168951 + i_76601); })), Value((u_76602 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_76602 * u_76602)))) + (0.06 * num(({ const Value t168952[] = {s2_76598, Value(i_76601)}; call(G.hash_259, undefined, t168952, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2506, undefined, t168950, uint32_t(7)); })}; invoke(t168948, NM(2), SITE(113136), t168949, uint32_t(1)); }); });
}
} }
(void)({ const Value t168953 = m3_76599; ({ const Value t168954[] = {({ const Value t168955[] = {Value((num(s2_76598) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2506, undefined, t168955, uint32_t(7)); })}; invoke(t168953, NM(2), SITE(113137), t168954, uint32_t(1)); }); });
{ double i_76603 = 0.0;
for (; (i_76603 < 9.0); (i_76603 = (i_76603 + 1.0))) {
{
double x_76604 = ((((i_76603 / 8.0) * 2.0) - 1.0) * 0.6); double k_76605 = (0.06 * (num(({ const Value t168957[] = {s2_76598, Value(i_76603), Value(2.0)}; call(G.hash_259, undefined, t168957, uint32_t(3)); })) - 0.5));
(void)({ const Value t168958 = m3_76599; ({ const Value t168959[] = {listed({listed({Value((x_76604 * 0.7)), Value(0.5)}), listed({Value(((x_76604 * 0.95) + k_76605)), Value(0.24)}), listed({Value(((x_76604 * 1.05) + k_76605)), Value(0.0)}), listed({Value((((x_76604 * 1.05) + k_76605) + 0.022)), Value(0.0)}), listed({Value((((x_76604 * 0.95) + k_76605) + 0.024)), Value(0.25)}), listed({Value(((x_76604 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t168958, NM(2), SITE(113138), t168959, uint32_t(1)); }); });
}
} }
Value g_76600 = ({ const Value t168960[] = {m3_76599}; call(G.many3_2502, undefined, t168960, uint32_t(1)); });
(void)({ const double t168961 = 12.0; set(g_76600, NM(1456), Value(t168961), SITE(113139)); t168961; });
(void)({ const Value t168962 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_76600, NM(362), t168962, SITE(113140)); t168962; });
return g_76600;
}
// R4 86162
Value f12579(double x_77225, double d_77226, double h4_77227, Value f3_77228, Value P15_77220, Value b_77222) { 
(void)({ const Value t170986 = P15_77220; ({ const Value t170987[] = {listed({listed({Value((x_77225 - d_77226)), Value(0.0)}), listed({Value((x_77225 - d_77226)), Value((h4_77227 * 0.84))}), listed({Value((x_77225 - (d_77226 * 0.4))), Value((h4_77227 * 0.93))}), listed({Value(x_77225), Value(h4_77227)}), listed({Value((x_77225 + (d_77226 * 0.4))), Value((h4_77227 * 0.93))}), listed({Value((x_77225 + d_77226)), Value((h4_77227 * 0.84))}), listed({Value((x_77225 + d_77226)), Value(0.0)})}), f3_77228}; invoke(t170986, NM(274), SITE(114297), t170987, uint32_t(2)); }); });
(void)({ const Value t170988 = P15_77220; ({ const Value t170989[] = {listed({listed({Value((x_77225 - d_77226)), Value(0.0)}), listed({Value((x_77225 - (d_77226 * 2.1))), Value(0.0)}), listed({Value((x_77225 - d_77226)), Value((h4_77227 * 0.14))})}), b_77222}; invoke(t170988, NM(274), SITE(114298), t170989, uint32_t(2)); }); });
(void)({ const Value t170990 = P15_77220; ({ const Value t170991[] = {listed({listed({Value((x_77225 + d_77226)), Value(0.0)}), listed({Value((x_77225 + (d_77226 * 2.1))), Value(0.0)}), listed({Value((x_77225 + d_77226)), Value((h4_77227 * 0.14))})}), b_77222}; invoke(t170990, NM(274), SITE(114299), t170991, uint32_t(2)); }); });
(void)({ const Value t170992 = P15_77220; ({ const Value t170993[] = {Value((x_77225 - d_77226)), Value((h4_77227 * 0.4)), Value((d_77226 * 2.0)), Value((h4_77227 * 0.06)), b_77222, Value(false)}; invoke(t170992, NM(112), SITE(114300), t170993, uint32_t(6)); }); });
(void)({ const Value t170994 = P15_77220; ({ const Value t170995[] = {Value((x_77225 - d_77226)), Value((h4_77227 * 0.7)), Value(d_77226), Value((h4_77227 * 0.06)), b_77222, Value(false)}; invoke(t170994, NM(112), SITE(114301), t170995, uint32_t(6)); }); });
return undefined;
}
// boatforsale 86609
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value K_77549 = c[0]; Value q2_77550 = c[1]; Value T5_77551 = c[2]; 
Value P15_77552 = ({ const Value t171874[] = {K_77549, T5_77551}; call(G.small6_2738, undefined, t171874, uint32_t(2)); }); Value f3_77553 = get(T5_77551, NM(181), SITE(114887));
Value steel_77554 = ({ const Value t171875[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_77553, undefined, t171875, uint32_t(1)); });
(void)({ const Value t171876 = P15_77552; ({ const Value t171877[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_77554}; invoke(t171876, NM(112), SITE(114888), t171877, uint32_t(5)); }); });
(void)({ const Value t171878 = P15_77552; ({ const Value t171879[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_77554, Value(Jmax(1.4, (0.07 * num(get(P15_77552, NM(264), SITE(114889))))))}; invoke(t171878, NM(275), SITE(114890), t171879, uint32_t(3)); }); });
(void)({ const Value t171880[] = {K_77549, ({ const Value t171881[] = {K_77549, ({ const Value t171882 = P15_77552; ({ const Value t171883[] = {Value(0.0)}; invoke(t171882, NM(113), SITE(114891), t171883, uint32_t(1)); }); }), ({ const Value t171884 = P15_77552; ({ const Value t171885[] = {Value(0.62)}; invoke(t171884, NM(270), SITE(114892), t171885, uint32_t(1)); }); }), get(P15_77552, NM(264), SITE(114893)), get(P15_77552, NM(268), SITE(114894))}; call(G.pen5_2492, undefined, t171881, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t171886[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_77553, undefined, t171886, uint32_t(1)); }), made(SHAPE(516), {Value(0.9)})}; call(G.boat2_2724, undefined, t171880, uint32_t(6)); });
(void)({ const Value t171887 = P15_77552; ({ const Value t171888[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t171889[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_77553, undefined, t171889, uint32_t(1)); })}; invoke(t171887, NM(261), SITE(114895), t171888, uint32_t(4)); }); });
(void)({ const Value t171890 = P15_77552; ({ const Value t171891[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t171892[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_77553, undefined, t171892, uint32_t(1)); })}; invoke(t171890, NM(261), SITE(114896), t171891, uint32_t(4)); }); });
(void)({ const Value t171893 = P15_77552; ({ const Value t171894[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_77554}; invoke(t171893, NM(274), SITE(114897), t171894, uint32_t(2)); }); });
(void)({ const Value t171895 = P15_77552; ({ const Value t171896[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t171897[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_77553, undefined, t171897, uint32_t(1)); })}; invoke(t171895, NM(274), SITE(114898), t171896, uint32_t(2)); }); });
(void)({ const Value t171898 = P15_77552; ({ const Value t171899[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t171900[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_77553, undefined, t171900, uint32_t(1)); })}; invoke(t171898, NM(112), SITE(114899), t171899, uint32_t(5)); }); });
(void)({ const Value t171901 = P15_77552; ({ const Value t171902[] = {TX(8490), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t171903 = K_77549; ({ const Value t171904[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t171903, NM(262), SITE(114900), t171904, uint32_t(1)); }); })}; invoke(t171901, NM(39), SITE(114901), t171902, uint32_t(5)); }); });
return undefined;
}
// barnrow 88372
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value K_78287 = c[0]; Value i_78288 = c[1]; Value T5_78289 = c[2]; 
Value P15_78290 = ({ const Value t174029[] = {K_78287, T5_78289}; call(G.P04_2801, undefined, t174029, uint32_t(2)); }); const Value t174030 = T5_78289; needObject(t174030); Value mat5_78291 = get(t174030, NM(269), SITE(116138)); Value r_78292 = get(t174030, NM(157), SITE(116139)); double k_78293 = Jmod(num(get(i_78288, NM(136), SITE(116140))), 3.0); Value wall5_78294 = ({ const Value t174031[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_78293)}; call(mat5_78291, undefined, t174031, uint32_t(1)); }); Value roof5_78295 = ({ const Value t174032[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_78293)}; call(mat5_78291, undefined, t174032, uint32_t(1)); }); Value trim_78296 = ({ const Value t174033[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_78293)}; call(mat5_78291, undefined, t174033, uint32_t(1)); });
(void)({ const Value t174034 = P15_78290; ({ const Value t174035[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall5_78294}; invoke(t174034, NM(112), SITE(116141), t174035, uint32_t(5)); }); });
(void)({ const Value t174036 = P15_78290; ({ const Value t174037[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof5_78295}; invoke(t174036, NM(274), SITE(116142), t174037, uint32_t(2)); }); });
for (Walk t174038(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t174038.next();) { Value x_78298 = t174038.now();
{
(void)({ const Value t174039 = P15_78290; ({ const Value t174040[] = {Value((num(x_78298) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall5_78294}; invoke(t174039, NM(112), SITE(116143), t174040, uint32_t(5)); }); });
(void)({ const Value t174041 = P15_78290; ({ const Value t174042[] = {listed({listed({listed({Value((num(x_78298) - 1.1)), Value(8.0)}), listed({add(x_78298, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_78298) - 1.1)), Value(8.6)}), listed({add(x_78298, Value(1.1)), Value(8.6)})})}), trim_78296, Value(1.0)}; invoke(t174041, NM(275), SITE(116144), t174042, uint32_t(3)); }); });
(void)({ const Value t174043 = P15_78290; ({ const Value t174044[] = {listed({listed({Value((num(x_78298) - 2.1)), Value(9.4)}), listed({x_78298, Value(11.3)}), listed({add(x_78298, Value(2.1)), Value(9.4)})}), roof5_78295}; invoke(t174043, NM(274), SITE(116145), t174044, uint32_t(2)); }); });
}
}
(void)({ const Value t174045 = P15_78290; ({ const Value t174046[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t174047[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_78291, undefined, t174047, uint32_t(1)); }), Value(1.2)}; invoke(t174045, NM(275), SITE(116146), t174046, uint32_t(3)); }); });
(void)({ const Value t174048 = P15_78290; ({ const Value t174049[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t174050 = K_78287; ({ const Value t174051[] = {({ const Value t174052 = K_78287; ({ const Value t174053[] = {({ const Value t174054 = get(K_78287, NM(191), SITE(116147)); ({ const Value t174055[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t174054, NM(296), SITE(116148), t174055, uint32_t(1)); }); }), G.WARM18_2794, Value((0.5 * num(get(get(K_78287, NM(191), SITE(116149)), NM(223), SITE(116150)))))}; invoke(t174052, NM(263), SITE(116151), t174053, uint32_t(3)); }); })}; invoke(t174050, NM(262), SITE(116152), t174051, uint32_t(1)); }); })}; invoke(t174048, NM(112), SITE(116153), t174049, uint32_t(5)); }); });
{ double e_78299 = 0.0;
for (; (e_78299 < 14.0); (e_78299 = (e_78299 + 1.0))) {
{
double x_78300 = ({ double t174057 = ((-30.6) + (e_78299 * 4.5)); (t174057 + ((e_78299 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_78300 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t174058 = P15_78290; ({ const Value t174059[] = {Value((x_78300 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_78296}; invoke(t174058, NM(112), SITE(116154), t174059, uint32_t(5)); }); });
(void)({ const Value t174060 = P15_78290; ({ const Value t174061[] = {Value((x_78300 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t174062[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_78291, undefined, t174062, uint32_t(1)); })}; invoke(t174060, NM(112), SITE(116155), t174061, uint32_t(5)); }); });
if (((less(({ const Value t174063[] = {Value(e_78299)}; call(r_78292, undefined, t174063, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_78287, NM(151), SITE(116156)), NM(152), SITE(116157)), Value(6.0), 1)) && less(get(get(K_78287, NM(151), SITE(116158)), NM(152), SITE(116159)), Value(20.0), 0))) {
{
Value n3_78301 = ({ const Value t174064[] = {({ Value t174066 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t174066, double(i32((num(({ const Value t174065[] = {Value((e_78299 + 20.0))}; call(r_78292, undefined, t174065, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78291, undefined, t174064, uint32_t(1)); }); double d_78302 = (less(({ const Value t174067[] = {Value((e_78299 + 40.0))}; call(r_78292, undefined, t174067, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t174068 = P15_78290; ({ const Value t174069[] = {listed({listed({Value((x_78300 - (0.3 * d_78302))), Value(1.3)}), listed({Value((x_78300 - (0.1 * d_78302))), Value(2.3)}), listed({Value((x_78300 + (0.2 * d_78302))), Value(2.5)}), listed({Value((x_78300 + (0.8 * d_78302))), Value(1.9)}), listed({Value((x_78300 + (0.7 * d_78302))), Value(1.7)}), listed({Value((x_78300 + (0.3 * d_78302))), Value(1.8)}), listed({Value((x_78300 + (0.4 * d_78302))), Value(1.3)})}), n3_78301}; invoke(t174068, NM(274), SITE(116160), t174069, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t174070 = P15_78290; ({ const Value t174071[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_78296, Value(false)}; invoke(t174070, NM(112), SITE(116161), t174071, uint32_t(6)); }); });
(void)({ const Value t174072[] = {K_78287, P15_78290, ({ const Value t174073 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t174074[] = {Value(function(w12744, "", 1, {}, 2))}; invoke(t174073, NM(16), SITE(116162), t174074, uint32_t(1)); }); }), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t174072, uint32_t(6)); });
(void)({ Value t174076 = get(i_78288, NM(136), SITE(116163)); f3055(K_78287, P15_78290, Value((-42.0)), Value(13.0), t174076, ({ const Value t174075[] = {G.OAK_2798}; call(mat5_78291, undefined, t174075, uint32_t(1)); }), TX(2133)); });
(void)({ Value t174078 = add(get(i_78288, NM(136), SITE(116164)), Value(3.0)); f3055(K_78287, P15_78290, Value(43.0), Value(15.0), t174078, ({ const Value t174077[] = {G.OAK_2798}; call(mat5_78291, undefined, t174077, uint32_t(1)); }), TX(2133)); });
Value t2_78297 = ({ const Value t174079[] = {K_78287, ({ const Value t174080 = P15_78290; ({ const Value t174081[] = {Value(0.0)}; invoke(t174080, NM(113), SITE(116165), t174081, uint32_t(1)); }); }), ({ const Value t174082 = P15_78290; ({ const Value t174083[] = {Value((-0.1))}; invoke(t174082, NM(270), SITE(116166), t174083, uint32_t(1)); }); }), get(P15_78290, NM(264), SITE(116167)), get(P15_78290, NM(268), SITE(116168))}; call(G.pen5_2492, undefined, t174079, uint32_t(5)); });
{ double e_78304 = 0.0;
for (; (e_78304 < 4.0); (e_78304 = (e_78304 + 1.0))) {
(void)({ const Value t174085 = t2_78297; ({ const Value t174086[] = {Value((33.8 + (e_78304 * 1.4))), Value((double(i32(e_78304) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t174087[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_78291, undefined, t174087, uint32_t(1)); })}; invoke(t174085, NM(112), SITE(116169), t174086, uint32_t(5)); }); });
} }
(void)({ const Value t174088 = K_78287; ({ const Value t174089[] = {add(get(i_78288, NM(78), SITE(116170)), Value(5.0)), Value((num(get(i_78288, NM(138), SITE(116171))) - 1.0)), ({ Obj* t174090 = object(3); copyInto(t174090, ({ const Value t174091 = K_78287; ({ const Value t174092[] = {get(i_78288, NM(136), SITE(116172))}; invoke(t174091, NM(378), SITE(116173), t174092, uint32_t(1)); }); })); t174090->put(NM(143), TX(719)); t174090->put(NM(144), Value(1.0)); Value{t174090}; })}; invoke(t174088, NM(156), SITE(116174), t174089, uint32_t(3)); }); });
(void)({ const Value t174093 = K_78287; ({ const Value t174094[] = {TX(1081), add(get(i_78288, NM(78), SITE(116175)), Value(9.0)), Value((num(get(i_78288, NM(138), SITE(116176))) - 1.6)), made(SHAPE(1679), {Value((-1.0)), Value(0.0), ({ Value t174095 = listed({TX(7572), TX(7573), TX(8439)}); element(t174095, Jmod(num(get(i_78288, NM(136), SITE(116177))), 3.0)); }), TX(665), get(K_78287, NM(153), SITE(116178))})}; invoke(t174093, NM(986), SITE(116179), t174094, uint32_t(4)); }); });
return undefined;
}
// function 89473
Value w12857(const Call& c) { (void)c;   const Value X_79060 = c.fn->held_()[0]; const Value e_79061 = c.fn->held_()[1];  Value q2_79062 = c[0]; 
return Value(((equal(get(q2_79062, NM(57), SITE(117441)), TX(61)) && less(X_79060, add(get(q2_79062, NM(78), SITE(117442)), e_79061), 1)) && less(X_79060, Value((num(get(q2_79062, NM(76), SITE(117443))) - num(e_79061))), 0)));
}
// species 90404
Value w12936(const Call& c) { (void)c;     Value r_79249 = c[0]; 
return (less(r_79249, Value(0.34), 0) ? listed({TX(2133), Value(11.0), Value(19.0)}) : (less(r_79249, Value(0.62), 0) ? listed({TX(2142), Value(8.0), Value(16.0)}) : (less(r_79249, Value(0.84), 0) ? listed({TX(8585), Value(16.0), Value(26.0)}) : listed({TX(8551), Value(13.0), Value(22.0)}))));
}
// css3 91085
Value w12994(const Call& c) { (void)c;     Value q2_79438 = c[0]; Value t177058 = c[1]; if (t177058.undef()) t177058 = Value(1.0); Value a2_79439 = t177058; 
return glue({TX(94), Value(double(i32(num(element(q2_79438, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79438, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79438, 2.0))) | i32(0.0))), TX(1), (less(a2_79439, Value(0.004), 0) ? Value(0.0) : ({ const Value t177059 = Value(num(a2_79439)); ({ const Value t177060[] = {Value(3.0)}; invoke(t177059, NM(194), SITE(117907), t177060, uint32_t(1)); }); })), TX(22)});
}
// r 91620
Value f13060(Value i_79814, Value sd_79805) { Globals& G = *now_; 
return ({ const Value t177755[] = {sd_79805, Value(60.0), i_79814}; call(G.hash_259, undefined, t177755, uint32_t(3)); });
}
// campus 91690
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79849 = c[0]; Value w_79850 = c[1]; Value h4_79851 = c[2]; Value sd_79852 = c[3]; Value n3_79853 = c[4]; 
double H6_79855 = Jmin(num(h4_79851), 12.5); Value brick2_79856 = ({ Value t177819 = (truthy(double(i32(num(n3_79853)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t177819, (less(f13064(1.0, sd_79852), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_79857 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_79858 = Jmod((Jmod(num(n3_79853), 7.0) + 7.0), 7.0); Value what_79859 = element(({ Value t177820 = G.FACULTY_2976; element(t177820, Jmod((Jmod(std::floor((num(n3_79853) / 7.0)), 3.0) + 3.0), 3.0)); }), t_79858);
(void)({ const Value t177821 = B13_79849; ({ const Value t177822[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_79855), brick2_79856}; invoke(t177821, NM(112), SITE(118249), t177822, uint32_t(5)); }); });
(void)({ const Value t177823 = B13_79849; ({ const Value t177824[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_79857}; invoke(t177823, NM(112), SITE(118250), t177824, uint32_t(5)); }); });
(void)({ const Value t177825 = B13_79849; ({ const Value t177826[] = {Value((-7.2)), Value((H6_79855 - 0.5)), Value(14.4), Value(0.5), stone3_79857}; invoke(t177825, NM(112), SITE(118251), t177826, uint32_t(5)); }); });
double f3_79860 = Jmax(1.0, Jround(((H6_79855 - 1.4) / 4.4))); double hh_79861 = ((H6_79855 - 1.6) / f3_79860);
{ double i_79863 = 0.0;
for (; (i_79863 < f3_79860); (i_79863 = (i_79863 + 1.0))) {
{ double e_79864 = 0.0;
for (; (e_79864 < 5.0); (e_79864 = (e_79864 + 1.0))) {
{
if (((e_79864 == 2.0) && !truthy(i_79863))) {
continue;
}
double X_79865 = ((-6.4) + (e_79864 * 2.85)); double Y_79866 = (1.3 + (i_79863 * hh_79861));
(void)({ const Value t177829 = B13_79849; ({ const Value t177830[] = {Value((X_79865 - 0.12)), Value((Y_79866 - 0.12)), Value(1.64), Value(((hh_79861 * 0.74) + 0.24)), stone3_79857, Value(0.2)}; invoke(t177829, NM(112), SITE(118252), t177830, uint32_t(6)); }); });
(void)({ const Value t177831 = B13_79849; ({ const Value t177832[] = {Value(X_79865), Value(Y_79866), Value(1.4), Value((hh_79861 * 0.74)), ({ const Value t177833 = B13_79849; ({ const Value t177834[] = {(truthy(Jmod(e_79864, 3.0)) ? G.WARM20_2941 : G.COOL2_2942), Value(0.95), Value(0.34)}; invoke(t177833, NM(131), SITE(118253), t177834, uint32_t(3)); }); }), Value(0.5)}; invoke(t177831, NM(112), SITE(118254), t177832, uint32_t(6)); }); });
(void)({ const Value t177835 = B13_79849; ({ const Value t177836[] = {listed({listed({Value((X_79865 + 0.7)), Value(Y_79866)}), listed({Value((X_79865 + 0.7)), Value((Y_79866 + (hh_79861 * 0.74)))})}), stone3_79857, Value(0.07)}; invoke(t177835, NM(49), SITE(118255), t177836, uint32_t(3)); }); });
(void)({ const Value t177837 = B13_79849; ({ const Value t177838[] = {listed({listed({Value(X_79865), Value((Y_79866 + (hh_79861 * 0.4)))}), listed({Value((X_79865 + 1.4)), Value((Y_79866 + (hh_79861 * 0.4)))})}), stone3_79857, Value(0.06)}; invoke(t177837, NM(49), SITE(118256), t177838, uint32_t(3)); }); });
if ((!truthy(t_79858) && !truthy(i_79863))) {
{ double k_79867 = 0.0;
for (; (k_79867 < 4.0); (k_79867 = (k_79867 + 1.0))) {
(void)({ const Value t177840 = B13_79849; ({ const Value t177841[] = {Value(((X_79865 + 0.08) + (k_79867 * 0.32))), Value((Y_79866 + 0.1)), Value(0.26), Value((hh_79861 * 0.28)), ({ const Value t177842[] = {B13_79849, ({ Value t177844 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t177844, double(i32(({ double t177843 = k_79867; (t177843 + e_79864); })) & i32(3.0))); })}; call(G.dim_2967, undefined, t177842, uint32_t(2)); }), Value(0.0)}; invoke(t177840, NM(112), SITE(118257), t177841, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t177845 = B13_79849; ({ const Value t177846[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_79857, Value(0.5)}; invoke(t177845, NM(274), SITE(118258), t177846, uint32_t(3)); }); });
(void)({ const Value t177847 = B13_79849; ({ const Value t177848[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_79857}; invoke(t177847, NM(112), SITE(118259), t177848, uint32_t(5)); }); });
for (Walk t177849(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t177849.next();) { Value x_79868 = t177849.now();
(void)({ const Value t177850 = B13_79849; ({ const Value t177851[] = {x_79868, Value(0.3), Value(0.24), Value(3.0), stone3_79857, Value(0.3)}; invoke(t177850, NM(112), SITE(118260), t177851, uint32_t(6)); }); });
}
(void)({ const Value t177852 = B13_79849; ({ const Value t177853[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t177852, NM(112), SITE(118261), t177853, uint32_t(6)); }); });
(void)({ const Value t177854 = B13_79849; ({ const Value t177855[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_79857}; invoke(t177854, NM(112), SITE(118262), t177855, uint32_t(5)); }); });
(void)({ const Value t177856 = B13_79849; ({ const Value t177857[] = {what_79859, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B13_79849, NM(145), SITE(118263))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t177856, NM(39), SITE(118264), t177857, uint32_t(5)); }); });
if (less(f13064(3.0, sd_79852), Value(0.5), 0)) {
{ double y_79869 = 0.0;
for (; (y_79869 < (H6_79855 * 0.8)); (void)(y_79869 = (y_79869 + 0.62))) {
(void)({ const Value t177859 = B13_79849; ({ const Value t177860[] = {Value((-7.1)), Value(y_79869), Value((1.1 + ({ double t177862 = (1.5 * num(({ const Value t177861[] = {sd_79852, Value(77.0), Value(double(i32((y_79869 * 10.0)) | i32(0.0)))}; call(G.hash_259, undefined, t177861, uint32_t(3)); }))); (t177862 * (1.0 - (y_79869 / H6_79855))); }))), Value(0.8), add(sd_79852, Value((y_79869 > 3.0))), Value(1.6)}; invoke(t177859, NM(72), SITE(118265), t177860, uint32_t(6)); }); });
} }
}
if ((t_79858 == 4.0)) {
{
(void)({ const Value t177863 = B13_79849; ({ const Value t177864[] = {Value((-2.6)), Value(H6_79855), Value(5.2), Value(0.8), stone3_79857}; invoke(t177863, NM(112), SITE(118266), t177864, uint32_t(5)); }); });
(void)({ const Value t177865 = B13_79849; ({ const Value t177866[] = {listed({listed({Value((-2.6)), Value((H6_79855 + 0.8))}), listed({Value((-2.6)), Value((H6_79855 + 3.6)), Value(0.0), Value((H6_79855 + 3.6))}), listed({Value(2.6), Value((H6_79855 + 3.6)), Value(2.6), Value((H6_79855 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t177865, NM(274), SITE(118267), t177866, uint32_t(2)); }); });
(void)({ const Value t177867 = B13_79849; ({ const Value t177868[] = {listed({listed({Value(0.3), Value((H6_79855 + 0.8))}), listed({Value(0.4), Value((H6_79855 + 3.1))}), listed({Value(1.1), Value((H6_79855 + 2.8))}), listed({Value(1.1), Value((H6_79855 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t177867, NM(274), SITE(118268), t177868, uint32_t(3)); }); });
(void)({ const Value t177869 = B13_79849; ({ const Value t177870[] = {listed({listed({Value(0.7), Value((H6_79855 + 1.4))}), listed({Value(1.9), Value((H6_79855 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t177869, NM(49), SITE(118269), t177870, uint32_t(3)); }); });
}
} else {
if ((t_79858 == 6.0)) {
{
(void)({ const Value t177871 = B13_79849; ({ const Value t177872[] = {listed({listed({Value((-4.0)), Value(H6_79855)}), listed({Value((-4.0)), Value((H6_79855 + 1.6))}), listed({Value(0.0), Value((H6_79855 + 2.8))}), listed({Value(4.0), Value((H6_79855 + 1.6))}), listed({Value(4.0), Value(H6_79855)})}), ({ const Value t177873 = B13_79849; ({ const Value t177874[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t177873, NM(131), SITE(118270), t177874, uint32_t(3)); }); }), Value(0.6)}; invoke(t177871, NM(274), SITE(118271), t177872, uint32_t(3)); }); });
(void)({ const Value t177875 = B13_79849; ({ const Value t177876[] = {Value((-3.6)), Value(H6_79855), Value(7.2), Value(1.4), sd_79852, Value(1.2)}; invoke(t177875, NM(72), SITE(118272), t177876, uint32_t(6)); }); });
}
} else {
(void)({ const Value t177877 = B13_79849; ({ const Value t177878[] = {Value((-7.0)), Value(H6_79855), Value(14.0), Value(0.9), sd_79852, Value(0.7)}; invoke(t177877, NM(72), SITE(118273), t177878, uint32_t(6)); }); });
}
}
return undefined;
}
// crates 91933
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79975 = c[0]; Value w_79976 = c[1]; Value h4_79977 = c[2]; Value sd_79978 = c[3]; 
{ double i_79979 = 0.0;
for (; (i_79979 < 5.0); (i_79979 = (i_79979 + 1.0))) {
{
double x_79980 = ({ double t178185 = ((-1.4) + (Jmod(i_79979, 3.0) * 0.95)); (t178185 + ((i_79979 > 2.0) ? 0.45 : 0.0)); }); double y_79981 = ((i_79979 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t178186 = B13_79975; ({ const Value t178187[] = {Value(x_79980), Value(y_79981), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t178186, NM(112), SITE(118392), t178187, uint32_t(5)); }); });
{ double k_79982 = 0.0;
for (; (k_79982 < 4.0); (k_79982 = (k_79982 + 1.0))) {
(void)({ const Value t178189 = B13_79975; ({ const Value t178190[] = {Value(((x_79980 + 0.14) + (k_79982 * 0.2))), Value((y_79981 + 0.52)), Value(0.12), ({ const Value t178191[] = {B13_79975, ({ Value t178192 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t178192, double(i32(num(add(Value(i_79979), sd_79978))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2967, undefined, t178191, uint32_t(3)); })}; invoke(t178189, NM(261), SITE(118393), t178190, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// roof 92443
Value w13156(const Call& c) { (void)c;   const Value h4_80220 = c.fn->held_()[0]; const Value w_80219 = c.fn->held_()[1];  Value X_80225 = c[0]; Value z_80226 = c[1]; 
return Value(f3166(h4_80220, X_80225, z_80226, get(w_80219, NM(136), SITE(118788))));
}
// function 92445
Value w13160(const Call& c) { (void)c;   const Value d_80231 = c.fn->held_()[0]; const Value w_80230 = c.fn->held_()[1];   

return made(SHAPE(1925), {d_80231, add(TX(247), get(d_80231, NM(136), SITE(118793))), get(d_80231, NM(136), SITE(118794)), TX(1511), Value(function(w13162, "a", 1, {d_80231}, 2)), Value(function(w13163, "b", 1, {d_80231}, 2)), Value(function(w13164, "ground", 1, {w_80230, d_80231}, 2)), Value(function(w13165, "may", 2, {d_80231}, 2))});
}
// space 94095
Value w13219(const Call& c) { Globals& G = *now_; (void)c;     Value y_80369 = c[0]; 
return ({ const Value t178990[] = {G.LOW7_3046, G.TOP3_3045, ({ const Value t178991[] = {y_80369, Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t178991, uint32_t(3)); })}; call(G.mixc2_1876, undefined, t178990, uint32_t(3)); });
}
// iceworks 95406
Value w13287(const Call& c) { Globals& G = *now_; (void)c;     Value K_80684 = c[0]; Value i_80685 = c[1]; Value T5_80686 = c[2]; 
Value P15_80687 = ({ const Value t179730[] = {K_80684, i_80685, T5_80686}; call(G.begin2_3158, undefined, t179730, uint32_t(3)); }); Value mat5_80688 = ({ const Value t179731[] = {K_80684, T5_80686}; call(G.matOf_3175, undefined, t179731, uint32_t(2)); }); const Value t179732 = K_80684; needObject(t179732); Value L3_80689 = get(t179732, NM(191), SITE(119381)); Value c2_80690 = get(t179732, NM(159), SITE(119382)); Value time_80691 = get(t179732, NM(153), SITE(119383));
{ double e_80692 = 0.0;
for (; (e_80692 < 4.0); (e_80692 = (e_80692 + 1.0))) {
{
double x_80693 = ((-26.0) + (e_80692 * 9.0)); double R4_80694 = 3.8;
(void)({ const Value t179734 = P15_80687; ({ const Value t179735[] = {Value(x_80693), Value(5.2), Value(R4_80694), ({ const Value t179736[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_80688, undefined, t179736, uint32_t(1)); }), Value(true)}; invoke(t179734, NM(261), SITE(119384), t179735, uint32_t(5)); }); });
(void)({ const Value t179737 = P15_80687; ({ const Value t179738[] = {listed({listed({listed({Value((x_80693 - 3.0)), Value(0.0)}), listed({Value((x_80693 - 2.0)), Value(2.4)})}), listed({listed({Value((x_80693 + 3.0)), Value(0.0)}), listed({Value((x_80693 + 2.0)), Value(2.4)})}), listed({listed({Value((x_80693 - R4_80694)), Value(5.2)}), listed({Value((x_80693 + R4_80694)), Value(5.2)})})}), null, Value(1.0)}; invoke(t179737, NM(275), SITE(119385), t179738, uint32_t(3)); }); });
}
} }
(void)({ const Value t179739 = P15_80687; ({ const Value t179740[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t179741[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_80688, undefined, t179741, uint32_t(1)); })}; invoke(t179739, NM(112), SITE(119386), t179740, uint32_t(5)); }); });
(void)({ const Value t179742 = P15_80687; ({ const Value t179743[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t179744 = K_80684; ({ const Value t179745[] = {({ const Value t179746 = K_80684; ({ const Value t179747[] = {({ const Value t179748 = mat5_80688; ({ const Value t179749[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t179748, NM(1664), SITE(119387), t179749, uint32_t(1)); }); }), G.WARM20_2941, Value((0.8 * num(get(L3_80689, NM(223), SITE(119388)))))}; invoke(t179746, NM(263), SITE(119389), t179747, uint32_t(3)); }); })}; invoke(t179744, NM(262), SITE(119390), t179745, uint32_t(1)); }); })}; invoke(t179742, NM(112), SITE(119391), t179743, uint32_t(5)); }); });
(void)({ const Value t179750 = P15_80687; ({ const Value t179751[] = {f3498(P15_80687, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t179750, NM(275), SITE(119392), t179751, uint32_t(3)); }); });
(void)({ const Value t179752 = P15_80687; ({ const Value t179753[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t179754[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_80688, undefined, t179754, uint32_t(1)); }), Value(1.8)}; invoke(t179752, NM(275), SITE(119393), t179753, uint32_t(3)); }); });
(void)({ const Value t179755 = P15_80687; ({ const Value t179756[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t179757[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_80688, undefined, t179757, uint32_t(1)); })}; invoke(t179755, NM(512), SITE(119394), t179756, uint32_t(2)); }); });
{ double e_80695 = 0.0;
for (; (e_80695 < 6.0); (e_80695 = (e_80695 + 1.0))) {
{
double u_80696 = Jmod(({ double t179759 = (num(time_80691) * 0.12); (t179759 + (e_80695 / 6.0)); }), 1.0);
(void)({ const Value t179760 = P15_80687; ({ const Value t179761[] = {({ const Value t179762[] = {Value((-40.0)), Value(12.0), Value(u_80696)}; call(G.mix3_256, undefined, t179762, uint32_t(3)); }), ({ const Value t179763[] = {Value(3.4), Value(8.8), Value(u_80696)}; call(G.mix3_256, undefined, t179763, uint32_t(3)); }), Value(0.5), ({ const Value t179764[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_80688, undefined, t179764, uint32_t(1)); }), Value(false)}; invoke(t179760, NM(261), SITE(119395), t179761, uint32_t(5)); }); });
}
} }
(void)({ const Value t179765[] = {K_80684, P15_80687, Value(32.0), Value(25.6)}; call(G.blinker_3176, undefined, t179765, uint32_t(4)); });
if (less(get(L3_80689, NM(223), SITE(119396)), Value(0.02), 1)) {
for (Walk t179766(listed({Value((-10.0)), Value(20.0)})); t179766.next();) { Value x_80697 = t179766.now();
(void)({ const Value t179767[] = {K_80684, ({ const Value t179768 = P15_80687; ({ const Value t179769[] = {x_80697}; invoke(t179768, NM(113), SITE(119397), t179769, uint32_t(1)); }); }), ({ const Value t179770 = P15_80687; ({ const Value t179771[] = {Value(6.0)}; invoke(t179770, NM(270), SITE(119398), t179771, uint32_t(1)); }); }), Value((18.0 * num(get(P15_80687, NM(264), SITE(119399))))), G.COOL2_2942, Value((0.3 * num(get(L3_80689, NM(223), SITE(119400)))))}; call(G.glow3_2493, undefined, t179767, uint32_t(6)); });
}
}
(void)({ const double t179772 = 1.0; set(c2_80690, NM(30), Value(t179772), SITE(119401)); t179772; });
return undefined;
}
// function 97476
Value w13430(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_81527 = c.fn->held_()[0]; const Value K_81524 = c.fn->held_()[1]; const Value P15_81530 = c.fn->held_()[2];  Value t_81531 = c[0]; Value a2_81532 = c[1]; Value b_81533 = c[2]; Value h4_81534 = c[3]; Value col_81535 = c[4]; Value t182048 = c[5]; if (t182048.undef()) t182048 = TX(11); Value al_81536 = t182048; Value t182049 = c[6]; if (t182049.undef()) t182049 = Value(700.0); Value w_81537 = t182049; 
if (((num(h4_81534) * num(m3_81527)) < 3.2)) {
return undefined;
}
const Value t182050 = K_81524; needObject(t182050); Value c2_81538 = get(t182050, NM(159), SITE(120752));
(void)({ const Value t182052 = ({ const Value t182051[] = {Value((num(h4_81534) * num(m3_81527))), w_81537}; call(G.JF_3214, undefined, t182051, uint32_t(2)); }); set(c2_81538, NM(26), t182052, SITE(120753)); t182052; });
(void)({ const Value t182053 = al_81536; set(c2_81538, NM(31), t182053, SITE(120754)); t182053; });
(void)({ const Value t182054 = col_81535; set(c2_81538, NM(27), t182054, SITE(120755)); t182054; });
(void)({ const Value t182055 = c2_81538; ({ const Value t182056[] = {t_81531, ({ const Value t182057 = P15_81530; ({ const Value t182058[] = {a2_81532}; invoke(t182057, NM(113), SITE(120756), t182058, uint32_t(1)); }); }), ({ const Value t182059 = P15_81530; ({ const Value t182060[] = {b_81533}; invoke(t182059, NM(270), SITE(120757), t182060, uint32_t(1)); }); })}; invoke(t182055, NM(33), SITE(120758), t182056, uint32_t(3)); }); });
(void)({ const Value t182061 = TX(13); set(c2_81538, NM(31), t182061, SITE(120759)); t182061; });
return undefined;
}
// mirror6 98738
Value w13541(const Call& c) { (void)c;     Value K_82137 = c[0]; Value x_82138 = c[1]; Value y_82139 = c[2]; Value w_82140 = c[3]; Value h4_82141 = c[4]; Value q2_82142 = c[5]; Value a2_82143 = c[6]; 
if (less(a2_82143, Value(0.02), 0)) {
return undefined;
}
const Value t183072 = K_82137; needObject(t183072); Value c2_82144 = get(t183072, NM(159), SITE(121228)); Value g_82145 = ({ const Value t183073 = c2_82144; ({ const Value t183074[] = {Value(0.0), y_82139, Value(0.0), add(y_82139, h4_82141)}; invoke(t183073, NM(294), SITE(121229), t183074, uint32_t(4)); }); });
(void)({ const Value t183075 = g_82145; ({ const Value t183076[] = {Value(0.0), ({ const Value t183077 = K_82137; ({ const Value t183078[] = {q2_82142, a2_82143}; invoke(t183077, NM(262), SITE(121230), t183078, uint32_t(2)); }); })}; invoke(t183075, NM(45), SITE(121231), t183076, uint32_t(2)); }); });
(void)({ const Value t183079 = g_82145; ({ const Value t183080[] = {Value(1.0), ({ const Value t183081 = K_82137; ({ const Value t183082[] = {q2_82142, Value(0.0)}; invoke(t183081, NM(262), SITE(121232), t183082, uint32_t(2)); }); })}; invoke(t183079, NM(45), SITE(121233), t183080, uint32_t(2)); }); });
(void)({ const Value t183083 = g_82145; set(c2_82144, NM(27), t183083, SITE(121234)); t183083; });
(void)({ const Value t183084 = c2_82144; ({ const Value t183085[] = {Value((num(x_82138) - (num(w_82140) / 2.0))), y_82139, w_82140, h4_82141}; invoke(t183084, NM(46), SITE(121235), t183085, uint32_t(4)); }); });
return undefined;
}
// oldshop 98944
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value l_82149 = restArgs(c, 0); 
return ({ Arr* t183089 = array(3); t183089->push(TX(8748)); t183089->push(G.oldshop__6955); spread(t183089, l_82149); const Value t183089r = call(G.whole_3282, undefined, t183089->a, uint32_t(t183089->n)); keep(t183089); t183089r; });
}
// stretch 99421
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value K_82208 = c[0]; Value X_82209 = c[1]; 
return Value(less(({ const Value t183140[] = {get(get(K_82208, NM(149), SITE(121240)), NM(136), SITE(121241)), Value(4720.0), Value(std::floor((num(X_82209) / 620.0)))}; call(G.hash_259, undefined, t183140, uint32_t(3)); }), Value(0.55), 0));
}
// shine3 99483
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value K_82213 = c[0]; Value X_82214 = c[1]; Value q2_82215 = c[2]; Value k_82216 = c[3]; 
return ({ const Value t183147[] = {K_82213, null, Value(function(w13569, "", 1, {X_82214, q2_82215, k_82216}, 2))}; call(G.alive_1929, undefined, t183147, uint32_t(3)); });
}
// function 99612
Value w13576(const Call& c) { (void)c;   const double a2_82272 = num(c.fn->held_()[0]); const double W9_82270 = num(c.fn->held_()[1]); const Value b_82262 = c.fn->held_()[2]; const Value h4_82263 = c.fn->held_()[3];  Value __82274 = c[0]; Value i_82275 = c[1]; 
return listed({listed({Value(((a2_82272 + 0.2) + ((num(i_82275) * (W9_82270 - 0.4)) / 4.0))), add(b_82262, Value((num(h4_82263) * 0.36)))}), listed({Value(((a2_82272 + 0.2) + ((num(i_82275) * (W9_82270 - 0.4)) / 4.0))), add(b_82262, Value((num(h4_82263) * 0.7)))})});
}
// storehouse 99837
Value w13581(const Call& c) { Globals& G = *now_; (void)c;     Value K_82293 = c[0]; Value P15_82294 = c[1]; Value a2_82295 = c[2]; Value w_82296 = c[3]; Value s2_82297 = c[4]; 
Value f3_82298 = ({ const Value t183272[] = {K_82293}; call(G.near6_2489, undefined, t183272, uint32_t(1)); });
(void)({ const Value t183273 = P15_82294; ({ const Value t183274[] = {a2_82295, Value(0.0), w_82296, Value(5.6), ({ const Value t183275[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_82298, undefined, t183275, uint32_t(1)); })}; invoke(t183273, NM(112), SITE(121305), t183274, uint32_t(5)); }); });
(void)({ const Value t183276 = P15_82294; ({ const Value t183277[] = {a2_82295, Value(0.0), w_82296, Value(1.9), ({ const Value t183278[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_82298, undefined, t183278, uint32_t(1)); })}; invoke(t183276, NM(112), SITE(121306), t183277, uint32_t(5)); }); });
if (less(get(P15_82294, NM(264), SITE(121307)), Value(4.0), 1)) {
{
Value l_82299 = Value(array());
{ double e_82300 = (-3.0);
for (; ({ double t183280 = e_82300; (t183280 < ((num(w_82296) / 0.8) + 1.0)); }); (e_82300 = (e_82300 + 1.0))) {
(void)({ const Value t183281 = l_82299; ({ const Value t183282[] = {listed({listed({({ const Value t183283[] = {add(a2_82295, Value((e_82300 * 0.8))), a2_82295, add(a2_82295, w_82296)}; call(G.clamp4_255, undefined, t183283, uint32_t(3)); }), ({ const Value t183284[] = {Value((num(a2_82295) - num(add(a2_82295, Value((e_82300 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_255, undefined, t183284, uint32_t(3)); })}), listed({({ const Value t183285[] = {add(add(a2_82295, Value((e_82300 * 0.8))), Value(1.9)), a2_82295, add(a2_82295, w_82296)}; call(G.clamp4_255, undefined, t183285, uint32_t(3)); }), ({ const Value t183286[] = {Value(({ Value t183287 = add(a2_82295, w_82296); (num(t183287) - num(add(a2_82295, Value((e_82300 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_255, undefined, t183286, uint32_t(3)); })})}), listed({listed({({ const Value t183288[] = {add(a2_82295, Value((e_82300 * 0.8))), a2_82295, add(a2_82295, w_82296)}; call(G.clamp4_255, undefined, t183288, uint32_t(3)); }), ({ const Value t183289[] = {Value((1.9 - Jmax(0.0, ((-e_82300) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_255, undefined, t183289, uint32_t(3)); })}), listed({({ const Value t183290[] = {add(add(a2_82295, Value((e_82300 * 0.8))), Value(1.9)), a2_82295, add(a2_82295, w_82296)}; call(G.clamp4_255, undefined, t183290, uint32_t(3)); }), ({ const Value t183291[] = {Value((1.9 - ({ Value t183292 = add(a2_82295, w_82296); (num(t183292) - num(add(a2_82295, Value((e_82300 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_255, undefined, t183291, uint32_t(3)); })})})}; invoke(t183281, NM(2), SITE(121308), t183282, uint32_t(2)); }); });
} }
(void)({ const Value t183293 = P15_82294; ({ const Value t183294[] = {l_82299, ({ const Value t183295[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_82298, undefined, t183295, uint32_t(1)); }), Value(1.0)}; invoke(t183293, NM(275), SITE(121309), t183294, uint32_t(3)); }); });
}
}
(void)({ const Value t183296 = P15_82294; ({ const Value t183297[] = {add(a2_82295, Value((num(w_82296) * 0.38))), Value(0.0), Value((num(w_82296) * 0.24)), Value(2.6), ({ const Value t183298[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_82298, undefined, t183298, uint32_t(1)); })}; invoke(t183296, NM(112), SITE(121310), t183297, uint32_t(5)); }); });
(void)({ const Value t183299 = P15_82294; ({ const Value t183300[] = {add(a2_82295, Value((num(w_82296) * 0.42))), Value(3.6), Value((num(w_82296) * 0.16)), Value(0.9), ({ const Value t183301[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_82298, undefined, t183301, uint32_t(1)); })}; invoke(t183299, NM(112), SITE(121311), t183300, uint32_t(5)); }); });
(void)({ const Value t183302 = P15_82294; ({ const Value t183303[] = {add(a2_82295, Value((num(w_82296) * 0.32))), Value(3.5), Value((num(w_82296) * 0.09)), Value(1.1), ({ const Value t183304[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_82298, undefined, t183304, uint32_t(1)); })}; invoke(t183302, NM(112), SITE(121312), t183303, uint32_t(5)); }); });
(void)({ const Value t183305 = P15_82294; ({ const Value t183306[] = {add(a2_82295, Value((num(w_82296) * 0.59))), Value(3.5), Value((num(w_82296) * 0.09)), Value(1.1), ({ const Value t183307[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_82298, undefined, t183307, uint32_t(1)); })}; invoke(t183305, NM(112), SITE(121313), t183306, uint32_t(5)); }); });
(void)({ const Value t183308[] = {K_82293, P15_82294, add(a2_82295, Value((num(w_82296) / 2.0))), w_82296, Value(5.5), Value(2.0), ({ const Value t183309[] = {({ Value t183311 = G.TILE5_3319; element(t183311, ({ const Value t183310[] = {s2_82297, Value(3.0)}; call(G.mod2_3278, undefined, t183310, uint32_t(2)); })); })}; call(f3_82298, undefined, t183309, uint32_t(1)); }), made(SHAPE(1961), {TX(190), Value(0.5)})}; call(G.roof2_3233, undefined, t183308, uint32_t(8)); });
return undefined;
}
// trees 99901
Value w13589(const Call& c) { (void)c;     Value K_82349 = c[0]; Value P15_82350 = c[1]; Value l_82351 = c[2]; Value seed2_82352 = c[3]; 
return ({ const Value t183377 = l_82351; ({ const Value t183378[] = {Value(function(w13590, "", 2, {K_82349, P15_82350, seed2_82352}, 2))}; invoke(t183377, NM(21), SITE(121356), t183378, uint32_t(1)); }); });
}
// kiln 100918
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value K_82672 = c[0]; Value i_82673 = c[1]; Value T5_82674 = c[2]; 
Value P15_82675 = ({ const Value t184249[] = {K_82672, T5_82674}; call(G.at7_3331, undefined, t184249, uint32_t(2)); }); Value f3_82676 = ({ const Value t184250[] = {K_82672}; call(G.near6_2489, undefined, t184250, uint32_t(1)); }); Value s2_82677 = get(i_82673, NM(136), SITE(121815)); double n3_82678 = 6.0;
(void)({ const Value t184251 = P15_82675; ({ const Value t184252[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t184253[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_82676, undefined, t184253, uint32_t(1)); })}; invoke(t184251, NM(512), SITE(121816), t184252, uint32_t(2)); }); });
(void)({ const Value t184254 = P15_82675; ({ const Value t184255[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t184256[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82676, undefined, t184256, uint32_t(1)); }), Value(1.2)}; invoke(t184254, NM(275), SITE(121817), t184255, uint32_t(3)); }); });
{ double e_82679 = (n3_82678 - 1.0);
for (; (e_82679 >= 0.0); (e_82679 = (e_82679 - 1.0))) {
{
double a2_82680 = ((-9.0) + (e_82679 * 3.6)); double y_82681 = (e_82679 * 1.1);
(void)({ const Value t184258 = P15_82675; ({ const Value t184259[] = {listed({listed({Value((a2_82680 - 2.0)), Value((y_82681 - 1.0))}), listed({Value((a2_82680 - 2.0)), Value((y_82681 + 1.6)), Value((a2_82680 - 1.0)), Value((y_82681 + 2.4))}), listed({Value((a2_82680 + 0.4)), Value((y_82681 + 3.2)), Value((a2_82680 + 1.7)), Value((y_82681 + 2.2))}), listed({Value((a2_82680 + 2.6)), Value((y_82681 + 1.2)), Value((a2_82680 + 2.6)), Value((y_82681 - 1.0))})}), ({ const Value t184260[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_82676, undefined, t184260, uint32_t(1)); })}; invoke(t184258, NM(512), SITE(121818), t184259, uint32_t(2)); }); });
(void)({ const Value t184261 = P15_82675; ({ const Value t184262[] = {listed({listed({Value((a2_82680 - 0.5)), Value((y_82681 - 0.4))}), listed({Value((a2_82680 - 0.5)), Value((y_82681 + 0.8)), Value((a2_82680 + 0.2)), Value((y_82681 + 0.9))}), listed({Value((a2_82680 + 0.9)), Value((y_82681 + 0.8)), Value((a2_82680 + 0.9)), Value((y_82681 - 0.4))})}), ({ const Value t184263 = K_82672; ({ const Value t184264[] = {({ const Value t184265 = K_82672; ({ const Value t184266[] = {({ const Value t184267 = get(K_82672, NM(191), SITE(121819)); ({ const Value t184268[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t184267, NM(296), SITE(121820), t184268, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t184269 = T5_82674; ({ const Value t184270[] = {Value(1.0)}; invoke(t184269, NM(157), SITE(121821), t184270, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t184265, NM(263), SITE(121822), t184266, uint32_t(3)); }); })}; invoke(t184263, NM(262), SITE(121823), t184264, uint32_t(1)); }); })}; invoke(t184261, NM(512), SITE(121824), t184262, uint32_t(2)); }); });
}
} }
(void)({ const Value t184271 = P15_82675; ({ const Value t184272[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t184273[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_82676, undefined, t184273, uint32_t(1)); })}; invoke(t184271, NM(274), SITE(121825), t184272, uint32_t(2)); }); });
(void)({ const Value t184274 = P15_82675; ({ const Value t184275[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t184276[] = {element(G.WOOD4_3320, 0.0)}; call(f3_82676, undefined, t184276, uint32_t(1)); }), Value(1.4)}; invoke(t184274, NM(275), SITE(121826), t184275, uint32_t(3)); }); });
(void)({ const Value t184277 = P15_82675; ({ const Value t184278[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t184279[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_82676, undefined, t184279, uint32_t(1)); })}; invoke(t184277, NM(112), SITE(121827), t184278, uint32_t(5)); }); });
(void)({ const Value t184280[] = {K_82672, P15_82675, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_82677, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3273, undefined, t184280, uint32_t(9)); });
{ double y_82682 = 0.0;
for (; (y_82682 < 3.0); (y_82682 = (y_82682 + 1.0))) {
{
(void)({ const Value t184282 = P15_82675; ({ const Value t184283[] = {Value((-24.0)), Value((0.5 + (y_82682 * 0.9))), Value(9.0), Value(0.1), ({ const Value t184284[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82676, undefined, t184284, uint32_t(1)); }), Value(false)}; invoke(t184282, NM(112), SITE(121828), t184283, uint32_t(6)); }); });
{ double e_82683 = 0.0;
for (; (e_82683 < 10.0); (e_82683 = (e_82683 + 1.0))) {
(void)({ const Value t184286 = P15_82675; ({ const Value t184287[] = {listed({listed({Value(((-23.7) + (e_82683 * 0.9))), Value((0.6 + (y_82682 * 0.9)))}), listed({Value(((-23.9) + (e_82683 * 0.9))), Value((1.0 + (y_82682 * 0.9))), Value(((-23.5) + (e_82683 * 0.9))), Value((1.15 + (y_82682 * 0.9)))}), listed({Value(((-23.2) + (e_82683 * 0.9))), Value((1.15 + (y_82682 * 0.9)))}), listed({Value(((-22.9) + (e_82683 * 0.9))), Value((1.0 + (y_82682 * 0.9))), Value(((-23.1) + (e_82683 * 0.9))), Value((0.6 + (y_82682 * 0.9)))})}), ({ const Value t184288[] = {({ Value t184291 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t184291, ({ const Value t184289[] = {add(Value(({ double t184290 = (e_82683 * 3.0); (t184290 + y_82682); })), s2_82677), Value(4.0)}; call(G.mod2_3278, undefined, t184289, uint32_t(2)); })); })}; call(f3_82676, undefined, t184288, uint32_t(1)); }), Value(false)}; invoke(t184286, NM(512), SITE(121829), t184287, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// y 101321
double f13667(Value x_82964) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_82964) / 13.0), 2.0))));
}
// roadwork 101942
Value w13730(const Call& c) { Globals& G = *now_; (void)c;     Value K_83342 = c[0]; Value q2_83343 = c[1]; Value T5_83344 = c[2]; 
Value P15_83345 = ({ const Value t186172[] = {K_83342, T5_83344}; call(G.at8_3370, undefined, t186172, uint32_t(2)); }); Value f3_83346 = ({ const Value t186173[] = {K_83342}; call(G.near6_2489, undefined, t186173, uint32_t(1)); }); const Value t186174 = K_83342; needObject(t186174); Value L3_83347 = get(t186174, NM(191), SITE(122825)); double on13_83348 = double(i32(std::floor((num(get(K_83342, NM(153), SITE(122826))) * 1.3))) & i32(1.0));
(void)({ const Value t186175 = T5_83344; ({ const Value t186176[] = {get(T5_83344, NM(7), SITE(122827)), get(T5_83344, NM(8), SITE(122828)), Value(2.4)}; invoke(t186175, NM(340), SITE(122829), t186176, uint32_t(3)); }); });
{ double e_83351 = 0.0;
for (; (e_83351 < 6.0); (e_83351 = (e_83351 + 1.0))) {
{
double a2_83352 = ((-3.4) + (e_83351 * 1.3));
(void)({ const Value t186178 = P15_83345; ({ const Value t186179[] = {listed({listed({Value((a2_83352 - 0.2)), Value(0.0)}), listed({Value((a2_83352 - 0.05)), Value(0.68)}), listed({Value((a2_83352 + 0.05)), Value(0.68)}), listed({Value((a2_83352 + 0.2)), Value(0.0)})}), ({ const Value t186180[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_83346, undefined, t186180, uint32_t(1)); })}; invoke(t186178, NM(274), SITE(122830), t186179, uint32_t(2)); }); });
(void)({ const Value t186181 = P15_83345; ({ const Value t186182[] = {Value((a2_83352 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t186183[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83346, undefined, t186183, uint32_t(1)); }), Value(false)}; invoke(t186181, NM(112), SITE(122831), t186182, uint32_t(6)); }); });
if (truthy(({ const bool t186185 = less(({ const Value t186184[] = {K_83342}; call(G.eve3_3224, undefined, t186184, uint32_t(1)); }), Value(0.1), 1); !t186185 ? Value(t186185) : Value(double(i32((e_83351 + on13_83348)) & i32(1.0))); }))) {
{
(void)({ const Value t186186 = P15_83345; ({ const Value t186187[] = {Value(a2_83352), Value(0.76), Value(0.06), ({ const Value t186188 = K_83342; ({ const Value t186189[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t186188, NM(262), SITE(122832), t186189, uint32_t(1)); }); }), Value(false)}; invoke(t186186, NM(261), SITE(122833), t186187, uint32_t(5)); }); });
(void)({ const Value t186190[] = {K_83342, ({ const Value t186191 = P15_83345; ({ const Value t186192[] = {Value(a2_83352)}; invoke(t186191, NM(113), SITE(122834), t186192, uint32_t(1)); }); }), ({ const Value t186193 = P15_83345; ({ const Value t186194[] = {Value(0.76)}; invoke(t186193, NM(270), SITE(122835), t186194, uint32_t(1)); }); }), Value((0.8 * num(get(P15_83345, NM(264), SITE(122836))))), G.RED16_3208, Value((0.5 * num(({ const Value t186195[] = {K_83342}; call(G.eve3_3224, undefined, t186195, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t186190, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t186196 = P15_83345; ({ const Value t186197[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t186198[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83346, undefined, t186198, uint32_t(1)); })}; invoke(t186196, NM(112), SITE(122837), t186197, uint32_t(5)); }); });
(void)({ const Value t186199 = P15_83345; ({ const Value t186200[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t186201[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_83346, undefined, t186201, uint32_t(1)); }), Value(false)}; invoke(t186199, NM(112), SITE(122838), t186200, uint32_t(6)); }); });
(void)({ const Value t186202 = P15_83345; ({ const Value t186203[] = {TX(8822), Value(0.0), Value(0.64), Value(0.42), ({ const Value t186204[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_83346, undefined, t186204, uint32_t(1)); })}; invoke(t186202, NM(39), SITE(122839), t186203, uint32_t(5)); }); });
(void)({ const Value t186205 = P15_83345; ({ const Value t186206[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t186207[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_83346, undefined, t186207, uint32_t(1)); }), Value(1.0)}; invoke(t186205, NM(275), SITE(122840), t186206, uint32_t(3)); }); });
double w_83349 = std::sin((num(get(K_83342, NM(153), SITE(122841))) * 2.6)); Value Q5_83350 = ({ const Value t186208[] = {K_83342, ({ Value t186209 = get(T5_83344, NM(7), SITE(122842)); add(t186209, Value((4.2 * num(get(T5_83344, NM(264), SITE(122843)))))); }), get(T5_83344, NM(8), SITE(122844)), get(T5_83344, NM(264), SITE(122845)), get(T5_83344, NM(268), SITE(122846))}; call(G.pen6_3215, undefined, t186208, uint32_t(5)); });
(void)({ const Value t186210 = K_83342; ({ const Value t186211[] = {add(get(q2_83343, NM(78), SITE(122847)), Value(4.2)), get(q2_83343, NM(138), SITE(122848)), ({ Obj* t186212 = object(7); copyInto(t186212, ({ const Value t186213 = K_83342; ({ const Value t186214[] = {get(q2_83343, NM(140), SITE(122849))}; invoke(t186213, NM(378), SITE(122850), t186214, uint32_t(1)); }); })); t186212->put(NM(91), TX(8823)); t186212->put(NM(97), TX(8823)); t186212->put(NM(103), Value(4.0)); t186212->put(NM(104), TX(6602)); t186212->put(NM(144), Value((-1.0))); t186212->put(NM(143), TX(107)); Value{t186212}; })}; invoke(t186210, NM(156), SITE(122851), t186211, uint32_t(3)); }); });
(void)({ const Value t186215 = Q5_83350; ({ const Value t186216[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t186217[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_83346, undefined, t186217, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_83345, NM(264), SITE(122852))))))}; invoke(t186215, NM(275), SITE(122853), t186216, uint32_t(3)); }); });
(void)({ const Value t186218 = Q5_83350; ({ const Value t186219[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_83349 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_83349 * 0.7)))))})})}), ({ const Value t186220 = K_83342; ({ const Value t186221[] = {({ const Value t186222 = K_83342; ({ const Value t186223[] = {({ const Value t186224 = L3_83347; ({ const Value t186225[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t186224, NM(296), SITE(122854), t186225, uint32_t(1)); }); }), G.RED16_3208, ({ const Value t186226[] = {K_83342}; call(G.eve3_3224, undefined, t186226, uint32_t(1)); })}; invoke(t186222, NM(263), SITE(122855), t186223, uint32_t(3)); }); })}; invoke(t186220, NM(262), SITE(122856), t186221, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_83345, NM(264), SITE(122857))))))}; invoke(t186218, NM(275), SITE(122858), t186219, uint32_t(3)); }); });
if (less(({ const Value t186227 = T5_83344; ({ const Value t186228[] = {Value(2.0)}; invoke(t186227, NM(157), SITE(122859), t186228, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_83353 = (-7.6);
(void)({ const Value t186229 = P15_83345; ({ const Value t186230[] = {Value(a2_83353), Value(0.3), Value(2.4), Value(0.9), ({ const Value t186231[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83346, undefined, t186231, uint32_t(1)); })}; invoke(t186229, NM(112), SITE(122860), t186230, uint32_t(5)); }); });
(void)({ const Value t186232 = P15_83345; ({ const Value t186233[] = {Value((a2_83353 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t186234[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83346, undefined, t186234, uint32_t(1)); })}; invoke(t186232, NM(112), SITE(122861), t186233, uint32_t(5)); }); });
(void)({ const Value t186235 = P15_83345; ({ const Value t186236[] = {Value((a2_83353 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t186237[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_83346, undefined, t186237, uint32_t(1)); }), Value(false)}; invoke(t186235, NM(112), SITE(122862), t186236, uint32_t(6)); }); });
(void)({ const Value t186238 = P15_83345; ({ const Value t186239[] = {Value((a2_83353 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t186240[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83346, undefined, t186240, uint32_t(1)); })}; invoke(t186238, NM(112), SITE(122863), t186239, uint32_t(5)); }); });
(void)({ const Value t186241 = P15_83345; ({ const Value t186242[] = {({ const Value t186243 = listed({listed({Value((a2_83353 + 1.6)), Value(1.4)}), listed({Value((a2_83353 + 2.6)), Value(3.2), Value((a2_83353 + 3.4)), Value(2.6)}), listed({Value((a2_83353 + 4.0)), Value(1.4)}), listed({Value((a2_83353 + 3.8)), Value(1.3)}), listed({Value((a2_83353 + 3.2)), Value(2.3), Value((a2_83353 + 2.6)), Value(2.6)}), listed({Value((a2_83353 + 1.9)), Value(1.2)})}); ({ const Value t186244[] = {Value(function(w13731, "", 1, {}, 2))}; invoke(t186243, NM(16), SITE(122864), t186244, uint32_t(1)); }); }), ({ const Value t186245[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_83346, undefined, t186245, uint32_t(1)); })}; invoke(t186241, NM(512), SITE(122865), t186242, uint32_t(2)); }); });
(void)({ const Value t186246 = P15_83345; ({ const Value t186247[] = {listed({listed({Value((a2_83353 + 3.6)), Value(1.5)}), listed({Value((a2_83353 + 4.3)), Value(1.4)}), listed({Value((a2_83353 + 4.1)), Value(0.7)}), listed({Value((a2_83353 + 3.5)), Value(0.9)})}), ({ const Value t186248[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_83346, undefined, t186248, uint32_t(1)); })}; invoke(t186246, NM(274), SITE(122866), t186247, uint32_t(2)); }); });
}
}
return undefined;
}
// greensign 102531
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value K_83772 = c[0]; Value q2_83773 = c[1]; Value T5_83774 = c[2]; 
Value P15_83775 = ({ const Value t187513[] = {K_83772, T5_83774}; call(G.at8_3370, undefined, t187513, uint32_t(2)); }); Value f3_83776 = ({ const Value t187514[] = {K_83772}; call(G.near6_2489, undefined, t187514, uint32_t(1)); }); Value W9_83777 = ({ const Value t187515[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_83776, undefined, t187515, uint32_t(1)); }); Value k_83778 = ({ const Value t187516[] = {get(q2_83773, NM(140), SITE(123623)), Value(3.0)}; call(G.mod2_3278, undefined, t187516, uint32_t(2)); }); const Value t187519 = listOf(({ Value t187518 = G.ROUTES_3384; element(t187518, ({ const Value t187517[] = {get(q2_83773, NM(140), SITE(123624)), Value(8.0)}; call(G.mod2_3278, undefined, t187517, uint32_t(2)); })); })); Value near1_83779 = element(t187519, 0.0); Value far1_83780 = element(t187519, 1.0); Value gap3_83781 = element(t187519, 2.0); double w_83782 = 4.6;
(void)({ const Value t187520 = P15_83775; ({ const Value t187521[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t187522[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_83776, undefined, t187522, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_83775, NM(264), SITE(123625))))))}; invoke(t187520, NM(275), SITE(123626), t187521, uint32_t(3)); }); });
(void)({ const Value t187523 = P15_83775; ({ const Value t187524[] = {Value(((-w_83782) / 2.0)), Value(2.7), Value(w_83782), Value(2.7), W9_83777}; invoke(t187523, NM(112), SITE(123627), t187524, uint32_t(5)); }); });
(void)({ const Value t187525 = P15_83775; ({ const Value t187526[] = {Value((((-w_83782) / 2.0) + 0.07)), Value(2.77), Value((w_83782 - 0.14)), Value(2.56), ({ const Value t187527 = K_83772; ({ const Value t187528[] = {({ const Value t187529 = K_83772; ({ const Value t187530[] = {({ const Value t187531 = get(K_83772, NM(191), SITE(123628)); ({ const Value t187532[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t187531, NM(296), SITE(123629), t187532, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t187533[] = {K_83772}; call(G.eve3_3224, undefined, t187533, uint32_t(1)); }))))}; invoke(t187529, NM(263), SITE(123630), t187530, uint32_t(3)); }); })}; invoke(t187527, NM(262), SITE(123631), t187528, uint32_t(1)); }); }), Value(false)}; invoke(t187525, NM(112), SITE(123632), t187526, uint32_t(6)); }); });
if (equal(k_83778, Value(2.0))) {
{
(void)({ const Value t187534 = P15_83775; ({ const Value t187535[] = {TX(8868), Value(0.0), Value(4.6), Value(0.46), W9_83777}; invoke(t187534, NM(39), SITE(123633), t187535, uint32_t(5)); }); });
(void)({ const Value t187536 = P15_83775; ({ const Value t187537[] = {TX(8869), Value(0.0), Value(3.9), Value(0.5), W9_83777}; invoke(t187536, NM(39), SITE(123634), t187537, uint32_t(5)); }); });
(void)({ const Value t187538 = listed({listed({TX(1538), Value(0.0)}), listed({TX(8870), Value(1.0)}), listed({TX(8871), Value(2.0)})}); ({ const Value t187539[] = {Value(function(w13792, "", 1, {P15_83775, W9_83777, f3_83776}, 2))}; invoke(t187538, NM(21), SITE(123635), t187539, uint32_t(1)); }); });
}
} else {
{ double e_83785 = 0.0;
for (; (e_83785 < 2.0); (e_83785 = (e_83785 + 1.0))) {
{
const Value t187542 = listOf(({ Value t187541 = G.PLACES4_3383; element(t187541, (truthy(e_83785) ? far1_83780 : near1_83779)); })); Value jp_83786 = element(t187542, 0.0); Value en_83787 = element(t187542, 1.0); double y_83788 = (4.36 - (e_83785 * 1.24));
(void)({ const Value t187543 = P15_83775; ({ const Value t187544[] = {jp_83786, Value((-2.0)), Value(y_83788), Value(0.66), W9_83777, TX(13)}; invoke(t187543, NM(39), SITE(123636), t187544, uint32_t(6)); }); });
(void)({ const Value t187545 = P15_83775; ({ const Value t187546[] = {en_83787, Value((-2.0)), Value((y_83788 - 0.34)), Value(0.26), W9_83777, TX(13)}; invoke(t187545, NM(39), SITE(123637), t187546, uint32_t(6)); }); });
(void)({ const Value t187547 = P15_83775; ({ const Value t187548[] = {add(Value(({ double t187550 = (8.0 + double(i32((num(({ const Value t187549[] = {get(q2_83773, NM(140), SITE(123638)), Value(8.0)}; call(G.hash_259, undefined, t187549, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t187550 + (e_83785 * num(gap3_83781))); })), TX(410)), Value(2.05), Value(y_83788), Value(0.54), W9_83777, TX(9)}; invoke(t187547, NM(39), SITE(123639), t187548, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// sospost 102565
Value w13794(const Call& c) { Globals& G = *now_; (void)c;     Value K_83795 = c[0]; Value q2_83796 = c[1]; Value T5_83797 = c[2]; 
Value P15_83798 = ({ const Value t187587[] = {K_83795, T5_83797}; call(G.at8_3370, undefined, t187587, uint32_t(2)); }); Value f3_83799 = ({ const Value t187588[] = {K_83795}; call(G.near6_2489, undefined, t187588, uint32_t(1)); });
(void)({ const Value t187589 = P15_83798; ({ const Value t187590[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t187591[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_83799, undefined, t187591, uint32_t(1)); })}; invoke(t187589, NM(112), SITE(123654), t187590, uint32_t(5)); }); });
(void)({ const Value t187592 = P15_83798; ({ const Value t187593[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t187594[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83799, undefined, t187594, uint32_t(1)); })}; invoke(t187592, NM(112), SITE(123655), t187593, uint32_t(5)); }); });
(void)({ const Value t187595 = P15_83798; ({ const Value t187596[] = {TX(8873), Value(0.0), Value(1.68), Value(0.36), ({ const Value t187597[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83799, undefined, t187597, uint32_t(1)); })}; invoke(t187595, NM(39), SITE(123656), t187596, uint32_t(5)); }); });
(void)({ const Value t187598 = P15_83798; ({ const Value t187599[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t187600[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_83799, undefined, t187600, uint32_t(1)); })}; invoke(t187598, NM(112), SITE(123657), t187599, uint32_t(5)); }); });
(void)({ const Value t187601 = P15_83798; ({ const Value t187602[] = {TX(8873), Value(0.0), Value(1.72), Value(0.34), ({ const Value t187603[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_83799, undefined, t187603, uint32_t(1)); })}; invoke(t187601, NM(39), SITE(123658), t187602, uint32_t(5)); }); });
(void)({ const Value t187604 = P15_83798; ({ const Value t187605[] = {TX(8874), Value(0.0), Value(0.98), Value(0.15), ({ const Value t187606[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_83799, undefined, t187606, uint32_t(1)); })}; invoke(t187604, NM(39), SITE(123659), t187605, uint32_t(5)); }); });
return undefined;
}
// E_ 105443
Value w14007(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84659 = c[0]; Value K_84660 = c[1]; 
return ({ const Value t189194 = K_84660; Value t189193 = get(t189194, NM(452), SITE(124707)); if (t189193.none()) { t189193 = (less(get(K_84660, NM(157), SITE(124710)), Value(0.02), 1) ? ({ const Value t189195[] = {({ const Value t189196[] = {sc_84659, K_84660}; call(G.S_2_3538, undefined, t189196, uint32_t(2)); }), ({ const Value t189197[] = {sc_84659, K_84660}; call(G.R__3536, undefined, t189197, uint32_t(2)); }), get(K_84660, NM(157), SITE(124709))}; call(G.mixc6_3517, undefined, t189195, uint32_t(3)); }) : ({ const Value t189198[] = {sc_84659, K_84660}; call(G.S_2_3538, undefined, t189198, uint32_t(2)); })); set(t189194, NM(452), t189193, SITE(124708)); } t189193; });
}
// pole 107669
Value w14150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85546 = c[0]; Value d_85547 = c[1]; Value y02_85548 = c[2]; Value y12_85549 = c[3]; Value w_85550 = c[4]; Value c2_85551 = c[5]; 
(void)({ const Value t190455 = self; ({ const Value t190456[] = {Value((num(X_85546) - (num(w_85550) / 2.0))), add(X_85546, Value((num(w_85550) / 2.0))), y02_85548, y12_85549, d_85547, c2_85551}; invoke(t190455, NM(366), SITE(125411), t190456, uint32_t(6)); }); });
(void)({ const Value t190457 = self; ({ const Value t190458[] = {X_85546, Value((num(d_85547) - (num(w_85550) / 2.0))), add(d_85547, Value((num(w_85550) / 2.0))), y02_85548, y12_85549, ({ const Value t190459[] = {c2_85551, Value(0.8)}; call(G.dim8_3648, undefined, t190459, uint32_t(2)); })}; invoke(t190457, NM(114), SITE(125412), t190458, uint32_t(6)); }); });
return undefined;
}
// up 108858
Value w14266(const Call& c) { (void)c;     Value X_86390 = c[0]; 
return (less(X_86390, Value(150.0), 0) ? TX(8929) : TX(2490));
}
// function 109097
Value w14281(const Call& c) { (void)c;   const Value K_86420 = c.fn->held_()[0]; const Value PAINTS2_86430 = c.fn->held_()[1];  Value a2_86473 = c[0]; 
return ({ const Value t192805 = K_86420; ({ const Value t192806[] = {a2_86473, add(Value(3.6), ({ const Value t192807 = K_86420; invoke(t192807, NM(157), SITE(126528), nullptr, uint32_t(0)); })), ({ const Value t192808 = K_86420; ({ const Value t192809[] = {PAINTS2_86430}; invoke(t192808, NM(959), SITE(126529), t192809, uint32_t(1)); }); }), Value(7.0)}; invoke(t192805, NM(3191), SITE(126530), t192806, uint32_t(4)); }); });
}
// function 111189
Value w14466(const Call& c) { (void)c;   const Value pt_87233 = c.fn->held_()[0]; const Value q2_87361 = c.fn->held_()[1]; const Value o_87350 = c.fn->held_()[2]; const double R4_87351 = num(c.fn->held_()[3]);  Value e_87362 = c[0]; Value u_87363 = c[1]; 
return ({ const Value t194458[] = {q2_87361, add(({ const Value t194459[] = {q2_87361}; call(o_87350, undefined, t194459, uint32_t(1)); }), e_87362), add(Value(R4_87351), u_87363)}; call(pt_87233, undefined, t194458, uint32_t(3)); });
}
// function 111503
Value w14558(const Call& c) { (void)c;   const Value o_87818 = c.fn->held_()[0];  Value f3_87823 = c[0]; 
return add(({ const Value t195059[] = {f3_87823}; call(o_87818, undefined, t195059, uint32_t(1)); }), Value(3.0));
}
// falls 111514
Value w14565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87834 = c[0]; Value h4_87835 = c[1]; Value Q5_87836 = c[2]; Value l_87837 = c[3]; const Value t195067 = c[4]; needObject(t195067); Value X_87838 = get(t195067, NM(113), SITE(127947)); Value wide4_87839 = get(t195067, NM(4), SITE(127948)); Value H6_87840 = get(t195067, NM(220), SITE(127949)); Value a2_87841 = c[5]; Value b_87842 = c[6]; 
Value s2_87843 = ({ const Value t195068 = Q5_87836; ({ const Value t195069[] = {X_87838}; invoke(t195068, NM(78), SITE(127950), t195069, uint32_t(1)); }); }); const Value t195070 = k_87834; needObject(t195070); Value F6_87844 = get(t195070, NM(311), SITE(127951)); Value pt_87845 = get(t195070, NM(3210), SITE(127952));
if (((less(s2_87843, a2_87841, 0) || less(s2_87843, b_87842, 3)) || !truthy(get(self, NM(895), SITE(127953))))) {
return undefined;
}
Value f3_87846 = ({ const Value t195071[] = {s2_87843}; call(F6_87844, undefined, t195071, uint32_t(1)); }); double last4_87847 = (num(get(h4_87835, NM(158), SITE(127954))) - 34.0); double e_87848 = (num(wide4_87839) / 2.0); Value side7_87849 = get(Q5_87836, NM(114), SITE(127955)); Value col_87851 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t195072(listed({listed({Value((e_87848 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_87848 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_87848 * 1.1)), Value(2.0), Value(0.3)})})); t195072.next();) { const Value t195073 = listOf(t195072.now()); Value d_87856 = element(t195073, 0.0); Value x_87857 = element(t195073, 1.0); Value c2_87858 = element(t195073, 2.0);
(void)({ const Value t195074 = self; ({ const Value t195075[] = {f14566(Value((-num(d_87856))), x_87857, H6_87840, pt_87845, f3_87846, side7_87849, last4_87847), f14566(d_87856, x_87857, H6_87840, pt_87845, f3_87846, side7_87849, last4_87847), ({ double t195076 = (num(d_87856) * 1.5); f14566(Value(t195076), add(x_87857, Value(3.0)), Value((-0.3)), pt_87845, f3_87846, side7_87849, last4_87847); }), ({ double t195077 = ((-num(d_87856)) * 1.5); f14566(Value(t195077), add(x_87857, Value(3.0)), Value((-0.3)), pt_87845, f3_87846, side7_87849, last4_87847); }), col_87851, c2_87858, c2_87858, Value((num(c2_87858) * 0.45)), Value((num(c2_87858) * 0.45))}; invoke(t195074, NM(876), SITE(127956), t195075, uint32_t(9)); }); });
}
return undefined;
}
// function 111923
Value w14629(const Call& c) { (void)c;     Value a2_88171 = c[0]; Value b_88172 = c[1]; 
return Value(({ Value t195623 = element(b_88172, 0.0); (num(t195623) - num(element(a2_88171, 0.0))); }));
}
// lamplit 112558
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value q2_88422 = c[0]; Value card4_88423 = c[1]; Value tone3_88424 = c[2]; 
if (((!truthy(get(tone3_88424, NM(351), SITE(128745))) || !truthy(q2_88422)) || !truthy(get(q2_88422, NM(159), SITE(128746))))) {
return ({ const Value t195933 = q2_88422; !truthy(t195933) ? t195933 : get(q2_88422, NM(159), SITE(128747)); });
}
Value o_88425 = (truthy(({ const Value t195936 = get(q2_88422, NM(1794), SITE(128751)); !truthy(t195936) ? t195936 : get(card4_88423, NM(1031), SITE(128752)); })) ? ({ const Value t195934 = card4_88423; ({ const Value t195935[] = {get(q2_88422, NM(1794), SITE(128748))}; invoke(t195934, NM(1031), SITE(128749), t195935, uint32_t(1)); }); }) : get(tone3_88424, NM(366), SITE(128750))); Value a2_88426 = ({ const Value t195937[] = {o_88425}; call(G.lum_3771, undefined, t195937, uint32_t(1)); }); Value l_88427 = ({ const Value t195938[] = {get(q2_88422, NM(159), SITE(128753))}; call(G.lum_3771, undefined, t195938, uint32_t(1)); });
if (less(l_88427, add(a2_88426, Value(1.0)), 2)) {
return get(q2_88422, NM(159), SITE(128754));
}
Value k_88428 = ({ const Value t195939[] = {Value(({ double t195940 = (Jmax(num(add(a2_88426, Value((0.6 * (Jmin(num(l_88427), 95.0) - num(a2_88426)))))), Jmin(num(l_88427), 30.0)) - num(a2_88426)); (t195940 / (num(l_88427) - num(a2_88426))); }))}; call(G.clamp4_255, undefined, t195939, uint32_t(1)); });
return ({ const Value t195941 = get(q2_88422, NM(159), SITE(128755)); ({ const Value t195942[] = {Value(function(w14681, "", 2, {o_88425, k_88428}, 2))}; invoke(t195941, NM(16), SITE(128756), t195942, uint32_t(1)); }); });
}
// key2 113105
Value w14692(const Call& c) { (void)c;     Value q2_88467 = c[0]; 
return ({ const Value t196006 = ({ const Value t196004 = listed({get(q2_88467, NM(254), SITE(128786)), get(q2_88467, NM(256), SITE(128787)), get(q2_88467, NM(255), SITE(128788)), get(q2_88467, NM(257), SITE(128789))}); ({ const Value t196005[] = {Value(function(w14693, "", 1, {}, 2))}; invoke(t196004, NM(16), SITE(128790), t196005, uint32_t(1)); }); }); invoke(t196006, NM(17), SITE(128791), nullptr, uint32_t(0)); });
}
// one5 114186
Value w14758(const Call& c) { (void)c;     Value k_88652 = c[0]; Value wait_88653 = c[1]; Value v_88654 = c[2]; Value t196438 = c[3]; if (t196438.undef()) t196438 = Value(object()); Value o_88655 = t196438; 
return ({ Obj* t196439 = object(4); t196439->put(NM(163), k_88652); t196439->put(NM(894), wait_88653); t196439->put(NM(187), v_88654); copyInto(t196439, o_88655); Value{t196439}; });
}
// colsOf 115872
Value w14854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89040 = c[0]; 
return (truthy(({ const Value t197367 = self; ({ const Value t197368[] = {k_89040}; invoke(t197367, NM(1718), SITE(129794), t197368, uint32_t(1)); }); })) ? G.DALED_3946 : G.NEARD_3944);
}
// function 116603
Value w14978(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_89683 = c.fn->held_()[0]; const Value p_89682 = c.fn->held_()[1]; const Value at15_89674 = c.fn->held_()[2]; const Value b_89679 = c.fn->held_()[3]; const Value S03_89676 = c.fn->held_()[4];  Value u_89685 = c[0]; 
Value z_89686 = ({ const Value t198692[] = {element(S37_89683, 0.0), element(S37_89683, 1.0), u_89685}; call(G.mix3_256, undefined, t198692, uint32_t(3)); }); Value g_89687 = ({ const Value t198693 = self; ({ const Value t198694[] = {p_89682, Value((-1.0)), Value((num(z_89686) - 30.0)), get(p_89682, NM(78), SITE(131022))}; invoke(t198693, NM(1204), SITE(131023), t198694, uint32_t(4)); }); });
return made(SHAPE(2075), {({ const Value t198695[] = {p_89682, Value((30.0 - num(z_89686))), Value(({ Value t198696 = get(b_89679, NM(191), SITE(131024)); Jmax(num(t198696), num(add(g_89687, Value(0.14)))); }))}; call(at15_89674, undefined, t198695, uint32_t(3)); }), g_89687, z_89686, Value(({ double t198697 = (num(get(p_89682, NM(78), SITE(131025))) - num(S03_89676)); (t198697 + Jmod(num(S03_89676), 4000.0)); }))});
}
// function 117223
Value w15090(const Call& c) { (void)c;   const Value w_90294 = c.fn->held_()[0]; const Value X2_90341 = c.fn->held_()[1]; const Value H7_90344 = c.fn->held_()[2];  Value x_90349 = c[0]; 
return Value((num(({ const Value t200217 = w_90294; ({ const Value t200218[] = {add(X2_90341, x_90349)}; invoke(t200217, NM(42), SITE(132531), t200218, uint32_t(1)); }); })) - num(H7_90344)));
}
// at15 117401
Value w15099(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_90424 = num(c.fn->held_()[0]); const Value i_90421 = c.fn->held_()[1]; const Value c2_90423 = c.fn->held_()[2]; const Value out10_90422 = c.fn->held_()[3]; const bool wet7_90426 = truthy(c.fn->held_()[4]);  Value e_90431 = c[0]; 
double u_90432 = (num(e_90431) / n3_90424); double X_90433 = ({ Value t200294 = get(i_90421, NM(113), SITE(132667)); (num(t200294) - ({ Value t200293 = get(i_90421, NM(114), SITE(132668)); (num(t200293) * num(({ const Value t200292[] = {get(c2_90423, NM(254), SITE(132669)), get(c2_90423, NM(255), SITE(132670)), Value(u_90432)}; call(G.mix3_256, undefined, t200292, uint32_t(3)); }))); })); }); Value p_90434 = ({ const Value t200295 = self; ({ const Value t200296[] = {Value(X_90433), out10_90422}; invoke(t200295, NM(193), SITE(132671), t200296, uint32_t(2)); }); }); Value edge5_90435 = (less(get(i_90421, NM(114), SITE(132674)), Value(0.0), 0) ? get(p_90434, NM(1698), SITE(132672)) : get(p_90434, NM(1699), SITE(132673))); double lat2_90436 = ({ Value t200298 = get(i_90421, NM(114), SITE(132675)); (num(t200298) * ({ double t200297 = std::fabs(num(get(i_90421, NM(420), SITE(132676)))); Jmax(t200297, num(add(edge5_90435, Value(12.0)))); })); }); Value o_90437 = ({ const Value t200299[] = {p_90434, Value(lat2_90436)}; call(G.bow2_3457, undefined, t200299, uint32_t(2)); }); Value h4_90438 = (wet7_90426 ? Value(1000000000.0) : ({ const Value t200300 = self; ({ const Value t200301[] = {p_90434, get(i_90421, NM(114), SITE(132677)), Value(std::fabs(lat2_90436)), Value(X_90433)}; invoke(t200300, NM(1204), SITE(132678), t200301, uint32_t(4)); }); }));
return made(SHAPE(2099), {({ Value t200302 = get(p_90434, NM(7), SITE(132679)); add(t200302, Value((num(get(p_90434, NM(159), SITE(132680))) * num(o_90437)))); }), ({ Value t200303 = get(p_90434, NM(138), SITE(132681)); add(t200303, Value((num(get(p_90434, NM(145), SITE(132682))) * num(o_90437)))); }), Value(u_90432), Value(Jmax((-40.0), Jmin(0.0, ({ double t200305 = ({ double t200304 = (num(h4_90438) - 0.6); (t200304 - num(get(i_90421, NM(208), SITE(132683)))); }); (t200305 - num(get(c2_90423, NM(256), SITE(132684)))); }))))});
}
// beside 117415
Value w15100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90441 = c[0]; Value out10_90442 = c[1]; Value ground5_90443 = c[2]; 
Value c2_90444 = get(i_90441, NM(1730), SITE(132685)); Value q2_90445 = get(i_90441, NM(595), SITE(132686)); Value n3_90446 = ({ const Value t200306[] = {Value(std::ceil((({ Value t200307 = get(c2_90444, NM(255), SITE(132687)); (num(t200307) - num(get(c2_90444, NM(254), SITE(132688)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_255, undefined, t200306, uint32_t(3)); }); Value V4_90447 = Value(array()); Value at15_90448 = Value(function(w15101, "at15", 1, {n3_90446, c2_90444, i_90441, out10_90442, q2_90445, ground5_90443, self}, 2));
Value a2_90449 = ({ const Value t200308[] = {Value(0.0)}; call(at15_90448, undefined, t200308, uint32_t(1)); });
{ double e_90458 = 1.0;
for (; less(Value(e_90458), n3_90446, 2); (e_90458 = (e_90458 + 1.0))) {
{
Value b_90459 = ({ const Value t200310[] = {Value(e_90458)}; call(at15_90448, undefined, t200310, uint32_t(1)); });
(void)({ const Value t200311 = V4_90447; ({ const Value t200312[] = {element(a2_90449, 0.0), ({ Value t200313 = element(a2_90449, 1.0); add(t200313, get(c2_90444, NM(256), SITE(132689))); }), element(a2_90449, 2.0), element(a2_90449, 3.0), Value(1.0), element(b_90459, 0.0), ({ Value t200314 = element(b_90459, 1.0); add(t200314, get(c2_90444, NM(256), SITE(132690))); }), element(b_90459, 2.0), element(b_90459, 3.0), Value(1.0), element(b_90459, 0.0), ({ Value t200315 = element(b_90459, 1.0); add(t200315, get(c2_90444, NM(257), SITE(132691))); }), element(b_90459, 2.0), element(b_90459, 3.0), Value(0.0), element(a2_90449, 0.0), ({ Value t200316 = element(a2_90449, 1.0); add(t200316, get(c2_90444, NM(256), SITE(132692))); }), element(a2_90449, 2.0), element(a2_90449, 3.0), Value(1.0), element(b_90459, 0.0), ({ Value t200317 = element(b_90459, 1.0); add(t200317, get(c2_90444, NM(257), SITE(132693))); }), element(b_90459, 2.0), element(b_90459, 3.0), Value(0.0), element(a2_90449, 0.0), ({ Value t200318 = element(a2_90449, 1.0); add(t200318, get(c2_90444, NM(257), SITE(132694))); }), element(a2_90449, 2.0), element(a2_90449, 3.0), Value(0.0)}; invoke(t200311, NM(2), SITE(132695), t200312, uint32_t(30)); }); });
(void)(a2_90449 = b_90459);
}
} }
(void)({ const Value t200322 = ({ const Value t200319 = get(self, NM(338), SITE(132696)); ({ const Value t200320[] = {TX(2507), ({ const Value t200321[] = {V4_90447}; construct(global(NM(539), SITE(132697)), t200321, uint32_t(1)); })}; invoke(t200319, NM(1797), SITE(132698), t200320, uint32_t(2)); }); }); set(i_90441, NM(264), t200322, SITE(132699)); t200322; });
return undefined;
}
// back 120441
Value w15307(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91434 = c[0]; 
for (Walk t202674(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t202674.next();) { const Value t202675 = listOf(t202674.now()); Value y_91435 = element(t202675, 0.0); Value x_91436 = element(t202675, 1.0);
(void)({ const Value t202676 = P15_91434; ({ const Value t202677[] = {({ const Value t202678[] = {Value((num(x_91436) - 4.0)), y_91435, add(x_91436, Value(3.0)), add(y_91435, Value(6.0)), Value(1.4)}; call(G.bx2_4003, undefined, t202678, uint32_t(5)); }), TX(2594), Value(0.8)}; invoke(t202676, NM(126), SITE(134432), t202677, uint32_t(3)); }); });
}
(void)({ const Value t202679 = P15_91434; ({ const Value t202680[] = {TX(9067), Value(0.9), TX(2589), Value(0.9)}; invoke(t202679, NM(203), SITE(134433), t202680, uint32_t(4)); }); });
(void)({ const Value t202681 = P15_91434; ({ const Value t202682[] = {TX(9068), Value(0.6), TX(2589), Value(0.7)}; invoke(t202681, NM(569), SITE(134434), t202682, uint32_t(4)); }); });
(void)({ const Value t202683[] = {P15_91434, ({ const Value t202684[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_4002, undefined, t202684, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_4045, undefined, t202683, uint32_t(4)); });
(void)({ const Value t202685[] = {P15_91434, Value(36.0), Value(57.0), TX(2594), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_7179, undefined, t202685, uint32_t(7)); });
(void)({ const Value t202686 = P15_91434; ({ const Value t202687[] = {({ const Value t202688[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx2_4003, undefined, t202688, uint32_t(5)); }), TX(242)}; invoke(t202686, NM(201), SITE(134435), t202687, uint32_t(2)); }); });
(void)({ const Value t202689[] = {P15_91434, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(9069), Value(true), Value(1.6)}; call(G.lam_7176, undefined, t202689, uint32_t(5)); });
(void)({ const Value t202690 = P15_91434; ({ const Value t202691[] = {({ const Value t202692[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx2_4003, undefined, t202692, uint32_t(5)); }), TX(2594)}; invoke(t202690, NM(201), SITE(134436), t202691, uint32_t(2)); }); });
(void)({ const Value t202693 = P15_91434; ({ const Value t202694[] = {({ const Value t202695[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx2_4003, undefined, t202695, uint32_t(5)); }), TX(1517), Value(0.6)}; invoke(t202693, NM(201), SITE(134437), t202694, uint32_t(3)); }); });
(void)({ const Value t202696[] = {P15_91434, Value(95.0), TX(2611), Value((-30.0))}; call(G.plate5_7180, undefined, t202696, uint32_t(4)); });
(void)({ const Value t202697 = P15_91434; ({ const Value t202698[] = {TX(1522), ({ const Value t202699[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx2_4003, undefined, t202699, uint32_t(5)); })}; invoke(t202697, NM(286), SITE(134438), t202698, uint32_t(2)); }); });
(void)({ const Value t202700[] = {P15_91434, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_4018, undefined, t202700, uint32_t(4)); });
return undefined;
}
// nose 120634
Value w15319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91463 = c[0]; 
(void)({ const Value t202909 = P15_91463; ({ const Value t202910[] = {({ const Value t202911[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_4005, undefined, t202911, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.3), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t202909, NM(265), SITE(134491), t202910, uint32_t(4)); }); });
(void)({ const Value t202912 = P15_91463; ({ const Value t202913[] = {({ const Value t202914[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4005, undefined, t202914, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.45)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t202912, NM(265), SITE(134492), t202913, uint32_t(4)); }); });
(void)({ const Value t202915[] = {P15_91463, TX(9083), TX(9084)}; call(G.line5_4026, undefined, t202915, uint32_t(3)); });
(void)({ Value t202916 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4927(P15_91463, t202916, TX(13), made(SHAPE(2118), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t202917[] = {P15_91463, Value(94.0)}; call(G.vanface_4056, undefined, t202917, uint32_t(2)); });
Value d_91464 = ({ const Value t202918[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t202918, uint32_t(7)); });
(void)({ const Value t202919[] = {P15_91463, d_91464, Value(76.0), Value(100.0)}; call(G.hole2_4028, undefined, t202919, uint32_t(4)); });
(void)({ const Value t202920[] = {P15_91463, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2616), Value(0.8), Value(1.6)}; call(G.slats_4027, undefined, t202920, uint32_t(9)); });
(void)({ const Value t202921[] = {P15_91463, Value(36.0), Value(72.0), TX(2594), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_7179, undefined, t202921, uint32_t(7)); });
(void)({ const Value t202922[] = {P15_91463, ({ const Value t202923[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_4005, undefined, t202923, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_4028, undefined, t202922, uint32_t(4)); });
(void)({ const Value t202924 = P15_91463; ({ const Value t202925[] = {({ const Value t202926[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4004, undefined, t202926, uint32_t(4)); }), TX(242)}; invoke(t202924, NM(126), SITE(134493), t202925, uint32_t(2)); }); });
(void)({ const Value t202927[] = {P15_91463, Value(61.0), TX(2611)}; call(G.plate5_7180, undefined, t202927, uint32_t(3)); });
return undefined;
}
// nose 121255
Value w15364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91571 = c[0]; 
(void)({ const Value t203674 = P15_91571; ({ const Value t203675[] = {({ const Value t203676[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx2_4003, undefined, t203676, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203674, NM(201), SITE(134701), t203675, uint32_t(2)); }); });
(void)({ const Value t203677 = P15_91571; ({ const Value t203678[] = {({ const Value t203679[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx2_4003, undefined, t203679, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1544), Value(0.35)}), listed({Value(1.0), TX(1544), Value(0.35)})})}; invoke(t203677, NM(265), SITE(134702), t203678, uint32_t(4)); }); });
for (Walk t203680(listed({listed({TX(192), Value(88.0)}), listed({TX(1946), Value(64.0)})})); t203680.next();) { const Value t203681 = listOf(t203680.now()); Value k_91574 = element(t203681, 0.0); Value x_91575 = element(t203681, 1.0);
{
(void)({ const Value t203682 = P15_91571; ({ const Value t203683[] = {({ const Value t203684[] = {x_91575, Value(280.0), Value(11.6)}; call(G.ov2_4004, undefined, t203684, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203682, NM(126), SITE(134703), t203683, uint32_t(2)); }); });
(void)({ const Value t203685 = P15_91571; ({ const Value t203686[] = {({ const Value t203687[] = {x_91575, Value(280.0), Value(9.0)}; call(G.ov2_4004, undefined, t203687, uint32_t(3)); }), (equal(k_91574, TX(192)) ? TX(46) : TX(1525))}; invoke(t203685, NM(126), SITE(134704), t203686, uint32_t(2)); }); });
(void)({ const Value t203688 = P15_91571; ({ const Value t203689[] = {({ const Value t203690[] = {x_91575, Value(280.0), Value(9.0)}; call(G.ov2_4004, undefined, t203690, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203688, NM(1869), SITE(134705), t203689, uint32_t(4)); }); });
}
}
(void)({ const Value t203691 = P15_91571; ({ const Value t203692[] = {({ const Value t203693[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t203693, uint32_t(7)); }), TX(1517), Value(0.35)}; invoke(t203691, NM(201), SITE(134706), t203692, uint32_t(3)); }); });
(void)({ Value t203694 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4927(P15_91571, t203694, TX(13), made(SHAPE(2118), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t203695 = P15_91571; ({ const Value t203696[] = {TX(9125), Value(3.0), TX(242), Value(1.0)}; invoke(t203695, NM(203), SITE(134707), t203696, uint32_t(4)); }); });
Value m3_91572 = ({ const Value t203697[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_4002, undefined, t203697, uint32_t(10)); });
(void)({ const Value t203698 = P15_91571; ({ const Value t203699[] = {m3_91572}; invoke(t203698, NM(201), SITE(134708), t203699, uint32_t(1)); }); });
(void)({ const Value t203700 = P15_91571; ({ const Value t203701[] = {m3_91572, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_4011, Value(0.5)}), listed({Value(0.35), G.SH_4011, Value(0.0)}), listed({Value(0.75), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t203700, NM(265), SITE(134709), t203701, uint32_t(4)); }); });
(void)({ const Value t203702 = P15_91571; ({ const Value t203703[] = {m3_91572, Value(0.7), TX(2589), Value(0.7)}; invoke(t203702, NM(203), SITE(134710), t203703, uint32_t(4)); }); });
(void)({ const Value t203704 = P15_91571; ({ const Value t203705[] = {TX(9126), Value(0.5), TX(2589), Value(0.6)}; invoke(t203704, NM(569), SITE(134711), t203705, uint32_t(4)); }); });
Value g_91573 = ({ const Value t203706[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx2_4003, undefined, t203706, uint32_t(5)); });
(void)({ const Value t203707[] = {P15_91571, g_91573, Value(88.0), Value(146.0)}; call(G.hole2_4028, undefined, t203707, uint32_t(4)); });
(void)({ const Value t203708[] = {P15_91571, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2616), Value(0.7), Value(1.6)}; call(G.slats_4027, undefined, t203708, uint32_t(9)); });
(void)({ const Value t203709 = P15_91571; ({ const Value t203710[] = {g_91573, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t203709, NM(203), SITE(134712), t203710, uint32_t(4)); }); });
(void)f4906(P15_91571, TX(212), Value(68.0), 114.0, 10.0, TX(2594), undefined);
(void)({ const Value t203711 = P15_91571; ({ const Value t203712[] = {TX(1946), ({ const Value t203713[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx2_4003, undefined, t203713, uint32_t(5)); })}; invoke(t203711, NM(286), SITE(134713), t203712, uint32_t(2)); }); });
(void)({ const Value t203714 = P15_91571; ({ const Value t203715[] = {({ const Value t203716[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx2_4003, undefined, t203716, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203714, NM(201), SITE(134714), t203715, uint32_t(2)); }); });
(void)({ const Value t203717 = P15_91571; ({ const Value t203718[] = {({ const Value t203719[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx2_4003, undefined, t203719, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.8), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t203717, NM(265), SITE(134715), t203718, uint32_t(4)); }); });
(void)({ const Value t203720 = P15_91571; ({ const Value t203721[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t203720, NM(614), SITE(134716), t203721, uint32_t(4)); }); });
(void)({ const Value t203722 = P15_91571; ({ const Value t203723[] = {TX(9127), Value(2.0), TX(2594), Value(1.0)}; invoke(t203722, NM(569), SITE(134717), t203723, uint32_t(4)); }); });
(void)({ const Value t203724 = P15_91571; ({ const Value t203725[] = {({ const Value t203726[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov2_4004, undefined, t203726, uint32_t(4)); }), TX(2594)}; invoke(t203724, NM(126), SITE(134718), t203725, uint32_t(2)); }); });
return undefined;
}
// function 121413
Value w15379(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91594 = c.fn->held_()[0];   
for (Walk t203899(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t203899.next();) { Value x_91596 = t203899.now();
(void)({ const Value t203900 = P15_91594; ({ const Value t203901[] = {({ const Value t203902[] = {Value((num(x_91596) - 15.0)), Value(120.0), add(x_91596, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx2_4003, undefined, t203902, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t203900, NM(201), SITE(134766), t203901, uint32_t(3)); }); });
}
(void)({ const Value t203903 = P15_91594; ({ const Value t203904[] = {({ const Value t203905[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx2_4003, undefined, t203905, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t203903, NM(201), SITE(134767), t203904, uint32_t(3)); }); });
return undefined;
}
// lamps 122340
Value w15447(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91748 = c[0]; 
(void)({ const Value t204725 = P16_91748; ({ const Value t204726[] = {({ const Value t204727[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx2_4003, undefined, t204727, uint32_t(5)); }), TX(2594)}; invoke(t204725, NM(126), SITE(135003), t204726, uint32_t(2)); }); });
for (Walk t204728(listed({Value(82.0), Value(102.0)})); t204728.next();) { Value x_91749 = t204728.now();
(void)f4906(P16_91748, TX(212), x_91749, 122.0, 8.6, TX(1523), undefined);
}
(void)({ const Value t204729 = P16_91748; ({ const Value t204730[] = {TX(1946), ({ const Value t204731[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx2_4003, undefined, t204731, uint32_t(5)); })}; invoke(t204729, NM(286), SITE(135004), t204730, uint32_t(2)); }); });
return undefined;
}
// nose 122706
Value w15477(const Call& c) { (void)c;     Value P15_91824 = c[0]; 
(void)f4948(P15_91824, TX(1544), made(SHAPE(2136), {Value(304.0)}));
return undefined;
}
// first 123824
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92054 = c[0]; Value back5_92055 = c[1]; 
(void)({ const Value t206559 = P15_92054; ({ const Value t206560[] = {({ const Value t206561[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx2_4003, undefined, t206561, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t206559, NM(201), SITE(135634), t206560, uint32_t(2)); }); });
for (Walk t206562(listed({Value(0.0)})); t206562.next();) { Value x_92057 = t206562.now();
(void)({ const Value t206563[] = {P15_92054, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_4014, undefined, t206563, uint32_t(5)); });
}
if (!truthy(get(get(P15_92054, NM(142), SITE(135635)), NM(583), SITE(135636)))) {
{
if (truthy(back5_92055)) { (void)f4920(P15_92054, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t206564 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t206565 = ({ 0.0; undefined; }); f4920(P15_92054, Value(24.0), Value(144.0), 0.92, t206564, t206565, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_92056 = TX(9303);
(void)({ const Value t206566 = P15_92054; ({ const Value t206567[] = {d_92056, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t206566, NM(265), SITE(135637), t206567, uint32_t(4)); }); });
(void)({ const Value t206568 = P15_92054; ({ const Value t206569[] = {d_92056, Value(1.8), TX(2632), Value(0.9)}; invoke(t206568, NM(203), SITE(135638), t206569, uint32_t(4)); }); });
(void)({ const Value t206570 = P15_92054; ({ const Value t206571[] = {TX(9304), TX(263), Value(0.3)}; invoke(t206570, NM(201), SITE(135639), t206571, uint32_t(3)); }); });
return undefined;
}
// nose 124359
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92161 = c[0]; 
(void)({ const Value t207115[] = {P15_92161, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4127, undefined, t207115, uint32_t(5)); });
(void)({ const Value t207116[] = {P15_92161, ({ const Value t207117[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx2_4003, undefined, t207117, uint32_t(4)); }), Value(function(w15603, "", 0, {P15_92161}, 2))}; call(G.inside10_4010, undefined, t207116, uint32_t(3)); });
(void)({ const Value t207118[] = {P15_92161, TX(212), ({ const Value t207119[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx2_4003, undefined, t207119, uint32_t(5)); })}; call(G.strip2_4122, undefined, t207118, uint32_t(3)); });
(void)({ const Value t207120[] = {P15_92161, TX(1946), ({ const Value t207121[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx2_4003, undefined, t207121, uint32_t(5)); })}; call(G.strip2_4122, undefined, t207120, uint32_t(3)); });
return undefined;
}
// front 131787
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94002 = c[0]; 
Value roof5_94003 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t221123 = P15_94002; ({ const Value t221124[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t221123, NM(582), SITE(140784), t221124, uint32_t(3)); }); });
(void)({ const Value t221125 = P15_94002; ({ const Value t221126[] = {TX(12057), TX(242)}; invoke(t221125, NM(201), SITE(140785), t221126, uint32_t(2)); }); });
Value G17_94004 = ({ const Value t221127[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4242, undefined, t221127, uint32_t(1)); });
(void)({ const Value t221128[] = {P15_94002, G17_94004, Value(54.0), Value(160.0), made(SHAPE(701), {Value(0.4)})}; call(G.shell3_4246, undefined, t221128, uint32_t(5)); });
Value c2_94005 = ({ const Value t221129[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_4242, undefined, t221129, uint32_t(1)); });
(void)({ const Value t221130 = P15_94002; ({ const Value t221131[] = {c2_94005, roof5_94003}; invoke(t221130, NM(201), SITE(140786), t221131, uint32_t(2)); }); });
(void)({ const Value t221132 = P15_94002; ({ const Value t221133[] = {c2_94005, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t221132, NM(265), SITE(140787), t221133, uint32_t(4)); }); });
(void)({ const Value t221134 = P15_94002; ({ const Value t221135[] = {c2_94005, Value(0.5), TX(242), Value(0.8)}; invoke(t221134, NM(203), SITE(140788), t221135, uint32_t(4)); }); });
(void)({ const Value t221136[] = {P15_94002, ({ const Value t221137[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_4242, undefined, t221137, uint32_t(1)); }), ({ const Value t221138[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_4242, undefined, t221138, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_4247, undefined, t221136, uint32_t(6)); });
(void)({ const Value t221139 = P15_94002; ({ const Value t221140[] = {TX(12058), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t221139, NM(203), SITE(140789), t221140, uint32_t(4)); }); });
(void)({ const Value t221141 = P15_94002; ({ const Value t221142[] = {TX(12059), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t221141, NM(203), SITE(140790), t221142, uint32_t(4)); }); });
(void)({ const Value t221143 = P15_94002; ({ const Value t221144[] = {({ const Value t221145[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4244, undefined, t221145, uint32_t(5)); }), TX(1544)}; invoke(t221143, NM(201), SITE(140791), t221144, uint32_t(2)); }); });
(void)({ const Value t221146 = P15_94002; ({ const Value t221147[] = {({ const Value t221148[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4244, undefined, t221148, uint32_t(5)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t221146, NM(203), SITE(140792), t221147, uint32_t(4)); }); });
(void)({ const Value t221149 = P15_94002; ({ const Value t221150[] = {TX(12060), Value(0.5), TX(1523), Value(0.8)}; invoke(t221149, NM(203), SITE(140793), t221150, uint32_t(4)); }); });
Value w_94006 = TX(12061);
(void)({ const Value t221151 = P15_94002; ({ const Value t221152[] = {w_94006, TX(1544)}; invoke(t221151, NM(126), SITE(140794), t221152, uint32_t(2)); }); });
(void)({ const Value t221153[] = {P15_94002, w_94006, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.22), TX(1857), Value(0.25)}), listed({Value(0.5), TX(1456), Value(0.15)}), listed({Value(0.72), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; call(G.side4_4250, undefined, t221153, uint32_t(5)); });
(void)({ const Value t221154 = P15_94002; ({ const Value t221155[] = {w_94006, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(0.35), TX(1857), Value(0.1)}), listed({Value(0.6), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t221154, NM(1869), SITE(140795), t221155, uint32_t(4)); }); });
(void)({ const Value t221156 = P15_94002; ({ const Value t221157[] = {w_94006, Value(0.5), TX(2589), Value(0.7)}; invoke(t221156, NM(569), SITE(140796), t221157, uint32_t(4)); }); });
Value b_94007 = ({ const Value t221158[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_4242, undefined, t221158, uint32_t(1)); });
(void)({ const Value t221159 = P15_94002; ({ const Value t221160[] = {b_94007, TX(1544)}; invoke(t221159, NM(201), SITE(140797), t221160, uint32_t(2)); }); });
(void)({ const Value t221161 = P15_94002; ({ const Value t221162[] = {b_94007, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(0.2), TX(1517), Value(0.5)}), listed({Value(0.32), TX(1456), Value(0.15)}), listed({Value(0.5), TX(1456), Value(0.05)}), listed({Value(0.68), TX(1456), Value(0.15)}), listed({Value(0.8), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1857), Value(0.75)})})}; invoke(t221161, NM(1868), SITE(140798), t221162, uint32_t(4)); }); });
(void)({ const Value t221163 = P15_94002; ({ const Value t221164[] = {b_94007, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1857), Value(0.4)}), listed({Value(0.2), TX(1517), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t221163, NM(265), SITE(140799), t221164, uint32_t(4)); }); });
(void)({ const Value t221165 = P15_94002; ({ const Value t221166[] = {b_94007, Value(0.55), TX(2589), Value(0.8)}; invoke(t221165, NM(203), SITE(140800), t221166, uint32_t(4)); }); });
for (Walk t221167(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t221167.next();) { const Value t221168 = listOf(t221167.now()); Value a2_94011 = element(t221168, 0.0); Value c1_94012 = element(t221168, 1.0); Value y_94013 = element(t221168, 2.0);
(void)({ const Value t221169 = P15_94002; ({ const Value t221170[] = {glue({TX(260), a2_94011, TX(12062), Value((num(a2_94011) - 1.0)), TX(12063), add(c1_94012, Value(1.0)), TX(10305), c1_94012, TX(1), y_94013}), Value(0.7), ((equal(a2_94011, Value(13.0)) || equal(a2_94011, Value(30.0))) ? TX(1456) : TX(1857)), Value(0.6)}; invoke(t221169, NM(569), SITE(140801), t221170, uint32_t(4)); }); });
}
(void)({ const Value t221171 = P15_94002; ({ const Value t221172[] = {TX(12064), Value(0.5), TX(1456), Value(0.5)}; invoke(t221171, NM(203), SITE(140802), t221172, uint32_t(4)); }); });
(void)({ const Value t221173 = P15_94002; ({ const Value t221174[] = {TX(12065), Value(0.4), TX(1456), Value(0.5)}; invoke(t221173, NM(569), SITE(140803), t221174, uint32_t(4)); }); });
Value f3_94008 = TX(12066); Value i_94009 = TX(12067);
(void)({ const Value t221175 = P15_94002; ({ const Value t221176[] = {f3_94008, TX(1523)}; invoke(t221175, NM(201), SITE(140804), t221176, uint32_t(2)); }); });
(void)({ const Value t221177 = P15_94002; ({ const Value t221178[] = {f3_94008, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2615), Value(0.8)}), listed({Value(0.5), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t221177, NM(265), SITE(140805), t221178, uint32_t(4)); }); });
(void)({ const Value t221179 = P15_94002; ({ const Value t221180[] = {f3_94008, Value(0.4), TX(242), Value(0.7)}; invoke(t221179, NM(203), SITE(140806), t221180, uint32_t(4)); }); });
(void)({ const Value t221181 = P15_94002; ({ const Value t221182[] = {i_94009, TX(242)}; invoke(t221181, NM(201), SITE(140807), t221182, uint32_t(2)); }); });
for (Walk t221183(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t221183.next();) { const Value t221184 = listOf(t221183.now()); Value y_94014 = element(t221184, 0.0); Value x_94015 = element(t221184, 1.0);
{
(void)({ const Value t221185 = P15_94002; ({ const Value t221186[] = {glue({TX(260), Value((-num(x_94015))), TX(1), y_94014, TX(241), x_94015, TX(1), y_94014}), Value(1.0), TX(2632), Value(1.0)}; invoke(t221185, NM(203), SITE(140808), t221186, uint32_t(4)); }); });
(void)({ const Value t221187 = P15_94002; ({ const Value t221188[] = {glue({TX(260), Value((-num(x_94015))), TX(1), Value((num(y_94014) - 0.5)), TX(241), x_94015, TX(1), Value((num(y_94014) - 0.5))}), Value(0.3), TX(242), Value(0.6)}; invoke(t221187, NM(203), SITE(140809), t221188, uint32_t(4)); }); });
}
}
(void)({ const Value t221189 = P15_94002; ({ const Value t221190[] = {TX(12068), Value(0.8), TX(2632), Value(0.9)}; invoke(t221189, NM(569), SITE(140810), t221190, uint32_t(4)); }); });
(void)({ const Value t221191 = P15_94002; ({ const Value t221192[] = {TX(12069), TX(2615)}; invoke(t221191, NM(126), SITE(140811), t221192, uint32_t(2)); }); });
(void)({ const Value t221193 = P15_94002; ({ const Value t221194[] = {TX(12070), Value(0.4), TX(242), Value(0.7)}; invoke(t221193, NM(569), SITE(140812), t221194, uint32_t(4)); }); });
(void)({ const Value t221195[] = {P15_94002, Value(49.6), Value(81.4), Value(7.4), TX(212)}; call(G.glassRound_4252, undefined, t221195, uint32_t(5)); });
(void)({ const Value t221196 = P15_94002; ({ const Value t221197[] = {({ const Value t221198[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_4245, undefined, t221198, uint32_t(3)); }), TX(242), Value(0.5)}; invoke(t221196, NM(126), SITE(140813), t221197, uint32_t(3)); }); });
(void)({ const Value t221199 = P15_94002; ({ const Value t221200[] = {({ const Value t221201[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_4245, undefined, t221201, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t221199, NM(126), SITE(140814), t221200, uint32_t(2)); }); });
(void)({ const Value t221202 = P15_94002; ({ const Value t221203[] = {TX(1946), ({ const Value t221204[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_4245, undefined, t221204, uint32_t(3)); })}; invoke(t221202, NM(286), SITE(140815), t221203, uint32_t(2)); }); });
(void)({ const Value t221205 = P15_94002; ({ const Value t221206[] = {({ const Value t221207[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_4245, undefined, t221207, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t221205, NM(569), SITE(140816), t221206, uint32_t(4)); }); });
(void)({ const Value t221208 = P15_94002; ({ const Value t221209[] = {TX(12071), TX(263), Value(0.5)}; invoke(t221208, NM(126), SITE(140817), t221209, uint32_t(3)); }); });
Value m3_94010 = TX(12072);
(void)({ const Value t221210 = P15_94002; ({ const Value t221211[] = {m3_94010, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t221210, NM(201), SITE(140818), t221211, uint32_t(2)); }); });
(void)({ const Value t221212 = P15_94002; ({ const Value t221213[] = {m3_94010, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t221212, NM(265), SITE(140819), t221213, uint32_t(4)); }); });
(void)({ const Value t221214 = P15_94002; ({ const Value t221215[] = {m3_94010, Value(0.45), TX(242), Value(0.7)}; invoke(t221214, NM(203), SITE(140820), t221215, uint32_t(4)); }); });
(void)({ const Value t221216 = P15_94002; ({ const Value t221217[] = {({ const Value t221218[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4245, undefined, t221218, uint32_t(3)); }), TX(2615)}; invoke(t221216, NM(126), SITE(140821), t221217, uint32_t(2)); }); });
(void)({ const Value t221219 = P15_94002; ({ const Value t221220[] = {({ const Value t221221[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4245, undefined, t221221, uint32_t(3)); }), Value(0.25), TX(242), Value(0.7)}; invoke(t221219, NM(569), SITE(140822), t221220, uint32_t(4)); }); });
(void)({ const Value t221222 = P15_94002; ({ const Value t221223[] = {TX(12073), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t221222, NM(126), SITE(140823), t221223, uint32_t(2)); }); });
(void)({ const Value t221224 = P15_94002; ({ const Value t221225[] = {TX(12073), Value(0.4), TX(242), Value(0.7)}; invoke(t221224, NM(569), SITE(140824), t221225, uint32_t(4)); }); });
(void)({ const Value t221226 = P15_94002; ({ const Value t221227[] = {({ const Value t221228[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_4244, undefined, t221228, uint32_t(5)); }), TX(242)}; invoke(t221226, NM(126), SITE(140825), t221227, uint32_t(2)); }); });
(void)({ const Value t221229 = P15_94002; ({ const Value t221230[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t221229, NM(614), SITE(140826), t221230, uint32_t(4)); }); });
return undefined;
}
// rear 132091
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94067 = c[0]; 
(void)({ const Value t221620 = P15_94067; ({ const Value t221621[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t221620, NM(582), SITE(140981), t221621, uint32_t(3)); }); });
(void)({ const Value t221622 = P15_94067; ({ const Value t221623[] = {TX(12166), TX(242)}; invoke(t221622, NM(201), SITE(140982), t221623, uint32_t(2)); }); });
(void)({ const Value t221624[] = {P15_94067, ({ const Value t221625[] = {G.S33_4268}; call(G.hull5_4242, undefined, t221625, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(701), {Value(0.5)})}; call(G.shell3_4246, undefined, t221624, uint32_t(5)); });
(void)({ const Value t221626[] = {P15_94067, TX(12167), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.4)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; call(G.side4_4250, undefined, t221626, uint32_t(5)); });
Value g_94068 = TX(12168);
(void)({ const Value t221627 = P15_94067; ({ const Value t221628[] = {g_94068, TX(242)}; invoke(t221627, NM(126), SITE(140983), t221628, uint32_t(2)); }); });
(void)({ const Value t221629 = P15_94067; ({ const Value t221630[] = {g_94068, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t221629, NM(1869), SITE(140984), t221630, uint32_t(4)); }); });
(void)({ const Value t221631 = P15_94067; ({ const Value t221632[] = {g_94068, Value(0.8), TX(242), Value(1.0)}; invoke(t221631, NM(569), SITE(140985), t221632, uint32_t(4)); }); });
(void)({ const Value t221633 = P15_94067; ({ const Value t221634[] = {TX(12169), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t221633, NM(126), SITE(140986), t221634, uint32_t(2)); }); });
{ double x_94076 = 17.0;
for (; (x_94076 < 36.0); (void)(x_94076 = (x_94076 + 1.7))) {
(void)({ const Value t221636 = P15_94067; ({ const Value t221637[] = {glue({TX(260), Value(x_94076), TX(12170), Value((x_94076 - 0.3)), TX(12171)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t221636, NM(569), SITE(140987), t221637, uint32_t(4)); }); });
} }
Value d_94069 = TX(12172);
(void)({ const Value t221638 = P15_94067; ({ const Value t221639[] = {d_94069, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221638, NM(201), SITE(140988), t221639, uint32_t(2)); }); });
(void)({ const Value t221640 = P15_94067; ({ const Value t221641[] = {d_94069, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t221640, NM(1868), SITE(140989), t221641, uint32_t(4)); }); });
(void)({ const Value t221642 = P15_94067; ({ const Value t221643[] = {d_94069, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.4), TX(242), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t221642, NM(265), SITE(140990), t221643, uint32_t(4)); }); });
(void)({ const Value t221644 = P15_94067; ({ const Value t221645[] = {d_94069, Value(0.45), TX(242), Value(0.9)}; invoke(t221644, NM(203), SITE(140991), t221645, uint32_t(4)); }); });
(void)({ const Value t221646 = P15_94067; ({ const Value t221647[] = {TX(12173), Value(0.8), TX(242), Value(1.0)}; invoke(t221646, NM(203), SITE(140992), t221647, uint32_t(4)); }); });
(void)({ const Value t221648 = P15_94067; ({ const Value t221649[] = {TX(12174), Value(0.8), TX(242), Value(1.0)}; invoke(t221648, NM(203), SITE(140993), t221649, uint32_t(4)); }); });
Value t_94070 = ({ const Value t221650[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_4242, undefined, t221650, uint32_t(1)); });
(void)({ const Value t221651 = P15_94067; ({ const Value t221652[] = {t_94070, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t221651, NM(201), SITE(140994), t221652, uint32_t(2)); }); });
(void)({ const Value t221653 = P15_94067; ({ const Value t221654[] = {t_94070, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.9), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t221653, NM(265), SITE(140995), t221654, uint32_t(4)); }); });
(void)({ const Value t221655 = P15_94067; ({ const Value t221656[] = {t_94070, Value(0.5), TX(242), Value(0.9)}; invoke(t221655, NM(203), SITE(140996), t221656, uint32_t(4)); }); });
Value m3_94071 = TX(12175);
(void)({ const Value t221657 = P15_94067; ({ const Value t221658[] = {m3_94071, TX(242)}; invoke(t221657, NM(126), SITE(140997), t221658, uint32_t(2)); }); });

(void)({ const Value t221659 = P15_94067; ({ const Value t221660[] = {TX(12176), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t221659, NM(126), SITE(140998), t221660, uint32_t(3)); }); });
(void)({ const Value t221661 = P15_94067; ({ const Value t221662[] = {TX(12177), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t221661, NM(569), SITE(140999), t221662, uint32_t(4)); }); });
(void)f15950(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_94067);
(void)f15950(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_94067);
(void)({ const Value t221663 = P15_94067; ({ const Value t221664[] = {TX(12178), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t221663, NM(569), SITE(141000), t221664, uint32_t(4)); }); });
(void)({ const Value t221665 = P15_94067; ({ const Value t221666[] = {TX(12179), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t221665, NM(569), SITE(141001), t221666, uint32_t(4)); }); });
(void)({ const Value t221667 = P15_94067; ({ const Value t221668[] = {({ const Value t221669[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_4245, undefined, t221669, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t221667, NM(126), SITE(141002), t221668, uint32_t(2)); }); });
(void)({ const Value t221670 = P15_94067; ({ const Value t221671[] = {({ const Value t221672[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_4245, undefined, t221672, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t221670, NM(126), SITE(141003), t221671, uint32_t(2)); }); });
(void)({ const Value t221673 = P15_94067; ({ const Value t221674[] = {({ const Value t221675[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_4245, undefined, t221675, uint32_t(3)); }), TX(242)}; invoke(t221673, NM(126), SITE(141004), t221674, uint32_t(2)); }); });
(void)({ const Value t221676 = P15_94067; ({ const Value t221677[] = {TX(12180), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t221676, NM(126), SITE(141005), t221677, uint32_t(3)); }); });
(void)({ const Value t221678 = P15_94067; ({ const Value t221679[] = {({ const Value t221680[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_4245, undefined, t221680, uint32_t(3)); }), TX(242)}; invoke(t221678, NM(126), SITE(141006), t221679, uint32_t(2)); }); });
(void)({ const Value t221681 = P15_94067; ({ const Value t221682[] = {({ const Value t221683[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_4259, undefined, t221683, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t221681, NM(126), SITE(141007), t221682, uint32_t(2)); }); });
for (Walk t221684(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t221684.next();) { const Value t221685 = listOf(t221684.now()); Value a2_94094 = element(t221685, 0.0); Value b_94095 = element(t221685, 1.0);
(void)({ const Value t221686 = P15_94067; ({ const Value t221687[] = {TX(47), ({ const Value t221688[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_94094, b_94095}; call(G.arc_4259, undefined, t221688, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t221686, NM(286), SITE(141008), t221687, uint32_t(3)); }); });
}
(void)({ const Value t221689 = P15_94067; ({ const Value t221690[] = {TX(1946), ({ const Value t221691[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_4259, undefined, t221691, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t221689, NM(286), SITE(141009), t221690, uint32_t(3)); }); });
(void)({ const Value t221692 = P15_94067; ({ const Value t221693[] = {TX(2608), ({ const Value t221694[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_4245, undefined, t221694, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t221692, NM(286), SITE(141010), t221693, uint32_t(3)); }); });
(void)({ const Value t221695 = P15_94067; ({ const Value t221696[] = {({ const Value t221697[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_4245, undefined, t221697, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t221695, NM(126), SITE(141011), t221696, uint32_t(3)); }); });
(void)({ const Value t221698 = P15_94067; ({ const Value t221699[] = {TX(12181), TX(263), Value(0.3)}; invoke(t221698, NM(126), SITE(141012), t221699, uint32_t(3)); }); });
(void)({ const Value t221700 = P15_94067; ({ const Value t221701[] = {({ const Value t221702[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_4245, undefined, t221702, uint32_t(3)); }), TX(242)}; invoke(t221700, NM(201), SITE(141013), t221701, uint32_t(2)); }); });
(void)({ const Value t221703 = P15_94067; ({ const Value t221704[] = {({ const Value t221705[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4245, undefined, t221705, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t221703, NM(201), SITE(141014), t221704, uint32_t(2)); }); });
(void)({ const Value t221706 = P15_94067; ({ const Value t221707[] = {({ const Value t221708[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4245, undefined, t221708, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t221706, NM(265), SITE(141015), t221707, uint32_t(4)); }); });
(void)({ const Value t221709 = P15_94067; ({ const Value t221710[] = {({ const Value t221711[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4245, undefined, t221711, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t221709, NM(201), SITE(141016), t221710, uint32_t(2)); }); });
for (Walk t221712(listed({Value(6.4), Value(9.6), Value(12.8)})); t221712.next();) { Value r_94096 = t221712.now();
(void)({ const Value t221713 = P15_94067; ({ const Value t221714[] = {({ const Value t221715[] = {Value(0.0), Value(79.4), r_94096}; call(G.el_4245, undefined, t221715, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t221713, NM(203), SITE(141017), t221714, uint32_t(4)); }); });
}
{ double i_94097 = 0.0;
for (; (i_94097 < 8.0); (i_94097 = (i_94097 + 1.0))) {
{
double a2_94098 = ((((i_94097 * 45.0) + 14.0) * M_PI) / 180.0); double x_94099 = std::cos(a2_94098); double y_94100 = std::sin(a2_94098); double n3_94101 = 0.42;
(void)({ const Value t221717 = P15_94067; ({ const Value t221718[] = {glue({TX(260), Value(((2.0 * x_94099) - (n3_94101 * y_94100))), TX(1), Value(((79.4 + (2.0 * y_94100)) + (n3_94101 * x_94099))), TX(241), Value(((15.6 * x_94099) - (0.2 * y_94100))), TX(1), Value(((79.4 + (15.6 * y_94100)) + (0.2 * x_94099))), TX(241), Value(((15.6 * x_94099) + (0.2 * y_94100))), TX(1), Value(((79.4 + (15.6 * y_94100)) - (0.2 * x_94099))), TX(241), Value(((2.0 * x_94099) + (n3_94101 * y_94100))), TX(1), Value(((79.4 + (2.0 * y_94100)) - (n3_94101 * x_94099))), TX(262)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t221717, NM(201), SITE(141018), t221718, uint32_t(2)); }); });
}
} }
(void)({ const Value t221719 = P15_94067; ({ const Value t221720[] = {({ const Value t221721[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4245, undefined, t221721, uint32_t(3)); }), Value(0.5), TX(242), Value(0.9)}; invoke(t221719, NM(203), SITE(141019), t221720, uint32_t(4)); }); });
(void)({ const Value t221722 = P15_94067; ({ const Value t221723[] = {({ const Value t221724[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_4245, undefined, t221724, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t221722, NM(201), SITE(141020), t221723, uint32_t(2)); }); });
(void)({ const Value t221725 = P15_94067; ({ const Value t221726[] = {({ const Value t221727[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_4245, undefined, t221727, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t221725, NM(201), SITE(141021), t221726, uint32_t(3)); }); });
(void)({ const Value t221728 = P15_94067; ({ const Value t221729[] = {({ const Value t221730[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_4244, undefined, t221730, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221728, NM(201), SITE(141022), t221729, uint32_t(2)); }); });
Value c2_94073 = TX(12182);
(void)({ const Value t221731 = P15_94067; ({ const Value t221732[] = {c2_94073, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t221731, NM(201), SITE(141023), t221732, uint32_t(2)); }); });
(void)f15950(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_94067);
(void)({ const Value t221733 = P15_94067; ({ const Value t221734[] = {c2_94073, Value(0.6), TX(242), Value(0.9)}; invoke(t221733, NM(203), SITE(141024), t221734, uint32_t(4)); }); });
(void)({ const Value t221735 = P15_94067; ({ const Value t221736[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t221735, NM(614), SITE(141025), t221736, uint32_t(4)); }); });
Value u_94074 = TX(12183);
(void)({ const Value t221737 = P15_94067; ({ const Value t221738[] = {u_94074, TX(242)}; invoke(t221737, NM(126), SITE(141026), t221738, uint32_t(2)); }); });
(void)({ const Value t221739 = P15_94067; ({ const Value t221740[] = {TX(12184), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t221739, NM(569), SITE(141027), t221740, uint32_t(4)); }); });
(void)f15950(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_94067);
(void)({ const Value t221741 = P15_94067; ({ const Value t221742[] = {TX(12185), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t221741, NM(126), SITE(141028), t221742, uint32_t(2)); }); });
(void)({ const Value t221743 = P15_94067; ({ const Value t221744[] = {TX(12185), Value(0.3), TX(242), Value(0.8)}; invoke(t221743, NM(569), SITE(141029), t221744, uint32_t(4)); }); });
Value f3_94075 = TX(12186);
(void)({ const Value t221745 = P15_94067; ({ const Value t221746[] = {f3_94075, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221745, NM(201), SITE(141030), t221746, uint32_t(2)); }); });
(void)({ const Value t221747 = P15_94067; ({ const Value t221748[] = {f3_94075, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t221747, NM(265), SITE(141031), t221748, uint32_t(4)); }); });
(void)({ const Value t221749 = P15_94067; ({ const Value t221750[] = {({ const Value t221751[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_4244, undefined, t221751, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t221749, NM(201), SITE(141032), t221750, uint32_t(3)); }); });
(void)({ const Value t221752 = P15_94067; ({ const Value t221753[] = {({ const Value t221754[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_4245, undefined, t221754, uint32_t(3)); }), TX(242)}; invoke(t221752, NM(126), SITE(141033), t221753, uint32_t(2)); }); });
(void)({ const Value t221755 = P15_94067; ({ const Value t221756[] = {({ const Value t221757[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4245, undefined, t221757, uint32_t(3)); }), TX(46)}; invoke(t221755, NM(126), SITE(141034), t221756, uint32_t(2)); }); });
(void)({ const Value t221758 = P15_94067; ({ const Value t221759[] = {({ const Value t221760[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4245, undefined, t221760, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t221758, NM(1869), SITE(141035), t221759, uint32_t(4)); }); });
for (Walk t221761(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t221761.next();) { Value y_94102 = t221761.now();
(void)({ const Value t221762 = P15_94067; ({ const Value t221763[] = {glue({TX(9289), y_94102, TX(241), Value((less(y_94102, Value(50.0), 0) ? (82.6 - ((num(y_94102) - 44.0) * 0.5)) : 78.4)), TX(1), y_94102}), Value(0.35), TX(242), Value(0.8)}; invoke(t221762, NM(569), SITE(141036), t221763, uint32_t(4)); }); });
}
(void)({ const Value t221764[] = {P15_94067, TX(12187), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.35), TX(1456), Value(0.7)}), listed({Value(0.7), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1857), Value(0.35)})})}; call(G.side4_4250, undefined, t221764, uint32_t(5)); });
return undefined;
}
// front 133287
Value w15999(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94424 = c[0]; 
Value D10_94425 = ({ const Value t223658[] = {G.F39_4285}; call(G.sym_4210, undefined, t223658, uint32_t(1)); });
(void)({ const Value t223659 = P15_94424; ({ const Value t223660[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t223659, NM(582), SITE(141783), t223660, uint32_t(3)); }); });
(void)({ const Value t223661 = P15_94424; ({ const Value t223662[] = {TX(12568), TX(1517)}; invoke(t223661, NM(126), SITE(141784), t223662, uint32_t(2)); }); });
(void)({ const Value t223663 = P15_94424; ({ const Value t223664[] = {TX(12566), TX(1517)}; invoke(t223663, NM(201), SITE(141785), t223664, uint32_t(2)); }); });
(void)({ const Value t223665[] = {P15_94424, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4216, undefined, t223665, uint32_t(4)); });
(void)({ const Value t223666 = P15_94424; ({ const Value t223667[] = {D10_94425}; invoke(t223666, NM(201), SITE(141786), t223667, uint32_t(1)); }); });
(void)({ const Value t223668[] = {P15_94424, D10_94425, Value(88.5), Value(19.0), Value(141.5)}; call(G.round12_4214, undefined, t223668, uint32_t(5)); });
Value W9_94426 = TX(12569);
(void)({ const Value t223669[] = {P15_94424, W9_94426, TX(12570), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_4217, undefined, t223669, uint32_t(6)); });
(void)({ const Value t223670 = P15_94424; ({ const Value t223671[] = {({ const Value t223672[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_4213, undefined, t223672, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t223670, NM(201), SITE(141787), t223671, uint32_t(3)); }); });
(void)({ const Value t223673 = P15_94424; ({ const Value t223674[] = {TX(12571), Value(0.9), TX(242), Value(1.0)}; invoke(t223673, NM(203), SITE(141788), t223674, uint32_t(4)); }); });
(void)({ const Value t223675 = P15_94424; ({ const Value t223676[] = {({ const Value t223677[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_4212, undefined, t223677, uint32_t(3)); }), TX(242)}; invoke(t223675, NM(201), SITE(141789), t223676, uint32_t(2)); }); });
(void)({ const Value t223678 = P15_94424; ({ const Value t223679[] = {({ const Value t223680[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_4212, undefined, t223680, uint32_t(3)); }), TX(242)}; invoke(t223678, NM(201), SITE(141790), t223679, uint32_t(2)); }); });
Value N8_94427 = TX(12572);
(void)({ const Value t223681 = P15_94424; ({ const Value t223682[] = {N8_94427, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1456), Value(0.55)}), listed({Value(0.5), TX(1456), Value(0.24)}), listed({Value(1.0), TX(1517), Value(0.12)})})}; invoke(t223681, NM(265), SITE(141791), t223682, uint32_t(4)); }); });
(void)({ const Value t223683 = P15_94424; ({ const Value t223684[] = {TX(12573), Value(0.5), TX(2589), Value(0.8)}; invoke(t223683, NM(569), SITE(141792), t223684, uint32_t(4)); }); });
(void)({ const Value t223685 = P15_94424; ({ const Value t223686[] = {TX(12574), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1517), Value(0.34)}), listed({Value(0.7), TX(1517), Value(0.16)}), listed({Value(1.0), TX(1517), Value(0.02)})})}; invoke(t223685, NM(1869), SITE(141793), t223686, uint32_t(4)); }); });
(void)({ const Value t223687 = P15_94424; ({ const Value t223688[] = {TX(12575), Value(0.45), TX(1456), Value(0.6)}; invoke(t223687, NM(569), SITE(141794), t223688, uint32_t(4)); }); });
Value V4_94428 = TX(12576);
(void)({ const Value t223689 = P15_94424; ({ const Value t223690[] = {V4_94428, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t223689, NM(126), SITE(141795), t223690, uint32_t(2)); }); });
{ double x_94433 = 5.0;
for (; (x_94433 < 30.0); (void)(x_94433 = (x_94433 + 1.5))) {
(void)({ const Value t223692 = P15_94424; ({ const Value t223693[] = {glue({TX(260), Value(x_94433), TX(12577), Value((x_94433 + 0.4)), TX(12578)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t223692, NM(569), SITE(141796), t223693, uint32_t(4)); }); });
} }
(void)({ const Value t223694 = P15_94424; ({ const Value t223695[] = {V4_94428, Value(0.45), TX(2589), Value(0.8)}; invoke(t223694, NM(569), SITE(141797), t223695, uint32_t(4)); }); });
(void)({ const Value t223696 = P15_94424; ({ const Value t223697[] = {TX(12579), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1517), Value(0.7)}), listed({Value(1.0), TX(1517), Value(0.3)})})}; invoke(t223696, NM(1869), SITE(141798), t223697, uint32_t(4)); }); });
(void)({ const Value t223698 = P15_94424; ({ const Value t223699[] = {TX(12580), Value(0.5), TX(1517), Value(0.4)}; invoke(t223698, NM(203), SITE(141799), t223699, uint32_t(4)); }); });
(void)({ const Value t223700 = P15_94424; ({ const Value t223701[] = {TX(12581), TX(242), Value(0.85)}; invoke(t223700, NM(201), SITE(141800), t223701, uint32_t(3)); }); });
(void)({ const Value t223702 = P15_94424; ({ const Value t223703[] = {TX(12581), Value(0.4), TX(2589), Value(0.6)}; invoke(t223702, NM(203), SITE(141801), t223703, uint32_t(4)); }); });
(void)({ const Value t223704 = P15_94424; ({ const Value t223705[] = {TX(12582), Value(0.55), TX(2589), Value(0.85)}; invoke(t223704, NM(203), SITE(141802), t223705, uint32_t(4)); }); });
Value G17_94429 = TX(12583);
(void)({ const Value t223706 = P15_94424; ({ const Value t223707[] = {TX(12584), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t223706, NM(265), SITE(141803), t223707, uint32_t(4)); }); });
(void)({ const Value t223708 = P15_94424; ({ const Value t223709[] = {G17_94429, TX(242)}; invoke(t223708, NM(201), SITE(141804), t223709, uint32_t(2)); }); });
(void)({ const Value t223710[] = {P15_94424, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_4286, undefined, t223710, uint32_t(6)); });
(void)({ const Value t223711 = P15_94424; ({ const Value t223712[] = {G17_94429, Value(0.5), TX(2589), Value(0.8)}; invoke(t223711, NM(203), SITE(141805), t223712, uint32_t(4)); }); });
(void)({ const Value t223713 = P15_94424; ({ const Value t223714[] = {TX(12585), Value(0.45), TX(2589), Value(0.7)}; invoke(t223713, NM(569), SITE(141806), t223714, uint32_t(4)); }); });
Value L3_94430 = TX(12586);
(void)({ const Value t223715 = P15_94424; ({ const Value t223716[] = {L3_94430, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t223715, NM(126), SITE(141807), t223716, uint32_t(2)); }); });
(void)({ const Value t223717 = P15_94424; ({ const Value t223718[] = {TX(12587), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t223717, NM(126), SITE(141808), t223718, uint32_t(2)); }); });
(void)({ const Value t223719 = P15_94424; ({ const Value t223720[] = {TX(12588), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t223719, NM(126), SITE(141809), t223720, uint32_t(2)); }); });
(void)({ const Value t223721 = P15_94424; ({ const Value t223722[] = {TX(212), ({ const Value t223723[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_4212, undefined, t223723, uint32_t(3)); })}; invoke(t223721, NM(286), SITE(141810), t223722, uint32_t(2)); }); });
(void)({ const Value t223724 = P15_94424; ({ const Value t223725[] = {TX(9002), ({ const Value t223726[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_4213, undefined, t223726, uint32_t(5)); })}; invoke(t223724, NM(286), SITE(141811), t223725, uint32_t(2)); }); });
{ double x_94434 = 42.0;
for (; (x_94434 < 57.0); (void)(x_94434 = (x_94434 + 1.4))) {
(void)({ const Value t223728 = P15_94424; ({ const Value t223729[] = {glue({TX(260), Value(x_94434), TX(12589), Value(x_94434), TX(12427)}), Value(0.18), TX(2616), Value(0.5)}; invoke(t223728, NM(569), SITE(141812), t223729, uint32_t(4)); }); });
} }
(void)({ const Value t223730 = P15_94424; ({ const Value t223731[] = {TX(1946), TX(12590), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t223730, NM(286), SITE(141813), t223731, uint32_t(3)); }); });
(void)({ const Value t223732 = P15_94424; ({ const Value t223733[] = {TX(12591), Value(0.5), TX(242), Value(0.85)}; invoke(t223732, NM(569), SITE(141814), t223733, uint32_t(4)); }); });
(void)({ const Value t223734 = P15_94424; ({ const Value t223735[] = {L3_94430, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t223734, NM(1869), SITE(141815), t223735, uint32_t(4)); }); });
(void)({ const Value t223736 = P15_94424; ({ const Value t223737[] = {L3_94430, Value(0.5), TX(2589), Value(0.85)}; invoke(t223736, NM(569), SITE(141816), t223737, uint32_t(4)); }); });
(void)({ const Value t223738 = P15_94424; ({ const Value t223739[] = {TX(12592), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t223738, NM(265), SITE(141817), t223739, uint32_t(4)); }); });
(void)({ const Value t223740 = P15_94424; ({ const Value t223741[] = {TX(12593), Value(0.45), TX(2589), Value(0.7)}; invoke(t223740, NM(569), SITE(141818), t223741, uint32_t(4)); }); });
(void)({ const Value t223742 = P15_94424; ({ const Value t223743[] = {TX(12594), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(0.6), TX(1517), Value(0.08)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t223742, NM(1869), SITE(141819), t223743, uint32_t(4)); }); });
(void)({ const Value t223744 = P15_94424; ({ const Value t223745[] = {TX(12595), Value(0.4), TX(2589), Value(0.5)}; invoke(t223744, NM(569), SITE(141820), t223745, uint32_t(4)); }); });
Value O2_94431 = TX(12596);
(void)({ const Value t223746 = P15_94424; ({ const Value t223747[] = {O2_94431, TX(242)}; invoke(t223746, NM(126), SITE(141821), t223747, uint32_t(2)); }); });
(void)({ const Value t223748[] = {P15_94424, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_4286, undefined, t223748, uint32_t(6)); });
(void)({ const Value t223749 = P15_94424; ({ const Value t223750[] = {O2_94431, Value(0.45), TX(2589), Value(0.8)}; invoke(t223749, NM(569), SITE(141822), t223750, uint32_t(4)); }); });
(void)({ const Value t223751 = P15_94424; ({ const Value t223752[] = {({ const Value t223753[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4212, undefined, t223753, uint32_t(3)); }), TX(1517)}; invoke(t223751, NM(126), SITE(141823), t223752, uint32_t(2)); }); });
(void)({ const Value t223754 = P15_94424; ({ const Value t223755[] = {({ const Value t223756[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_4212, undefined, t223756, uint32_t(3)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t223754, NM(569), SITE(141824), t223755, uint32_t(4)); }); });
(void)({ const Value t223757 = P15_94424; ({ const Value t223758[] = {({ const Value t223759[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_4212, undefined, t223759, uint32_t(3)); }), TX(242)}; invoke(t223757, NM(126), SITE(141825), t223758, uint32_t(2)); }); });
(void)({ const Value t223760 = P15_94424; ({ const Value t223761[] = {({ const Value t223762[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_4212, undefined, t223762, uint32_t(3)); }), TX(1523)}; invoke(t223760, NM(126), SITE(141826), t223761, uint32_t(2)); }); });
(void)({ const Value t223763 = P15_94424; ({ const Value t223764[] = {({ const Value t223765[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4212, undefined, t223765, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t223763, NM(126), SITE(141827), t223764, uint32_t(2)); }); });
(void)({ const Value t223766 = P15_94424; ({ const Value t223767[] = {({ const Value t223768[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_4212, undefined, t223768, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(263), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t223766, NM(1869), SITE(141828), t223767, uint32_t(4)); }); });
(void)({ const Value t223769 = P15_94424; ({ const Value t223770[] = {TX(12597), Value(0.25), TX(2616), Value(0.6)}; invoke(t223769, NM(569), SITE(141829), t223770, uint32_t(4)); }); });
(void)({ const Value t223771 = P15_94424; ({ const Value t223772[] = {({ const Value t223773[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_4212, undefined, t223773, uint32_t(3)); }), Value(0.25), TX(2616), Value(0.6)}; invoke(t223771, NM(569), SITE(141830), t223772, uint32_t(4)); }); });
Value M7_94432 = TX(12598);
(void)({ const Value t223774 = P15_94424; ({ const Value t223775[] = {M7_94432, TX(242)}; invoke(t223774, NM(201), SITE(141831), t223775, uint32_t(2)); }); });
(void)({ const Value t223776 = P15_94424; ({ const Value t223777[] = {({ const Value t223778[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_4213, undefined, t223778, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t223776, NM(265), SITE(141832), t223777, uint32_t(4)); }); });
{ double y_94435 = 31.0;
for (; (y_94435 < 45.0); (void)(y_94435 = (y_94435 + 1.2))) {
(void)({ const Value t223780 = P15_94424; ({ const Value t223781[] = {glue({TX(12599), Value(y_94435), TX(12600), Value(y_94435)}), Value(0.4), TX(242), Value(0.7)}; invoke(t223780, NM(203), SITE(141833), t223781, uint32_t(4)); }); });
} }
(void)({ const Value t223782[] = {P15_94424, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_4286, undefined, t223782, uint32_t(8)); });
(void)({ const Value t223783 = P15_94424; ({ const Value t223784[] = {M7_94432, Value(0.5), TX(2589), Value(0.8)}; invoke(t223783, NM(203), SITE(141834), t223784, uint32_t(4)); }); });
(void)({ const Value t223785 = P15_94424; ({ const Value t223786[] = {TX(12601), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.2)})})}; invoke(t223785, NM(1869), SITE(141835), t223786, uint32_t(4)); }); });
(void)({ const Value t223787 = P15_94424; ({ const Value t223788[] = {TX(12602), Value(0.35), TX(2589), Value(0.5)}; invoke(t223787, NM(569), SITE(141836), t223788, uint32_t(4)); }); });
(void)({ const Value t223789 = P15_94424; ({ const Value t223790[] = {TX(12603), Value(0.55), TX(2589), Value(0.75)}; invoke(t223789, NM(203), SITE(141837), t223790, uint32_t(4)); }); });
(void)({ const Value t223791 = P15_94424; ({ const Value t223792[] = {TX(12604), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.5), TX(1517), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t223791, NM(265), SITE(141838), t223792, uint32_t(4)); }); });
(void)({ const Value t223793 = P15_94424; ({ const Value t223794[] = {TX(12605), TX(242)}; invoke(t223793, NM(126), SITE(141839), t223794, uint32_t(2)); }); });
(void)({ const Value t223795 = P15_94424; ({ const Value t223796[] = {TX(12606), Value(0.5), TX(1517), Value(0.9)}; invoke(t223795, NM(569), SITE(141840), t223796, uint32_t(4)); }); });
for (Walk t223797(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t223797.next();) { Value y_94436 = t223797.now();
(void)({ const Value t223798 = P15_94424; ({ const Value t223799[] = {glue({TX(12607), y_94436, TX(12608), add(y_94436, Value(0.3)), TX(12608), add(y_94436, Value(2.2)), TX(12609), add(y_94436, Value(1.8)), TX(262)}), TX(242), Value(0.85)}; invoke(t223798, NM(126), SITE(141841), t223799, uint32_t(3)); }); });
}
(void)({ const Value t223800 = P15_94424; ({ const Value t223801[] = {({ const Value t223802[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_4213, undefined, t223802, uint32_t(5)); }), TX(242)}; invoke(t223800, NM(201), SITE(141842), t223801, uint32_t(2)); }); });
(void)({ const Value t223803 = P15_94424; ({ const Value t223804[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t223803, NM(614), SITE(141843), t223804, uint32_t(4)); }); });
(void)({ const Value t223805 = P15_94424; ({ const Value t223806[] = {({ const Value t223807[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_4212, undefined, t223807, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t223805, NM(126), SITE(141844), t223806, uint32_t(2)); }); });
return undefined;
}
// rear 133904
Value w16018(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94603 = c[0]; 
Value D10_94604 = ({ const Value t224740[] = {G.B43_4294}; call(G.sym_4210, undefined, t224740, uint32_t(1)); });
(void)({ const Value t224741 = P15_94603; ({ const Value t224742[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t224741, NM(582), SITE(142206), t224742, uint32_t(3)); }); });
(void)({ const Value t224743[] = {P15_94603, Value(128.0), Value(13.0), Value(34.0)}; call(G.under9_4216, undefined, t224743, uint32_t(4)); });
(void)({ const Value t224744 = P15_94603; ({ const Value t224745[] = {D10_94604}; invoke(t224744, NM(201), SITE(142207), t224745, uint32_t(1)); }); });
(void)({ const Value t224746[] = {P15_94603, D10_94604, Value(94.7), Value(16.0), Value(121.8)}; call(G.round12_4214, undefined, t224746, uint32_t(5)); });
(void)({ const Value t224747 = P15_94603; ({ const Value t224748[] = {TX(12768), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t224747, NM(126), SITE(142208), t224748, uint32_t(2)); }); });
(void)({ const Value t224749 = P15_94603; ({ const Value t224750[] = {TX(12769), Value(0.5), TX(2589), Value(0.5)}; invoke(t224749, NM(569), SITE(142209), t224750, uint32_t(4)); }); });
Value W9_94605 = TX(12770);
(void)({ const Value t224751[] = {P15_94603, W9_94605, TX(12771), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_4217, undefined, t224751, uint32_t(6)); });
(void)({ const Value t224752 = P15_94603; ({ const Value t224753[] = {W9_94605, Value(0.5), TX(2594), Value(0.85)}; invoke(t224752, NM(203), SITE(142210), t224753, uint32_t(4)); }); });
{ double y_94612 = 99.4;
for (; (y_94612 < 115.0); (void)(y_94612 = (y_94612 + 2.4))) {
(void)({ const Value t224755 = P15_94603; ({ const Value t224756[] = {glue({TX(260), Value((-(54.0 - ((y_94612 - 97.0) * 0.7)))), TX(1), Value(y_94612), TX(2613), Value((y_94612 + 1.4)), TX(231), Value((54.0 - ((y_94612 - 97.0) * 0.7))), TX(1), Value(y_94612)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t224755, NM(203), SITE(142211), t224756, uint32_t(4)); }); });
} }
(void)({ const Value t224757 = P15_94603; ({ const Value t224758[] = {TX(12772), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1517), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t224757, NM(265), SITE(142212), t224758, uint32_t(4)); }); });
(void)({ const Value t224759 = P15_94603; ({ const Value t224760[] = {TX(12773), Value(0.9), TX(242), Value(0.85)}; invoke(t224759, NM(203), SITE(142213), t224760, uint32_t(4)); }); });
(void)({ const Value t224761 = P15_94603; ({ const Value t224762[] = {TX(12774), Value(0.5), TX(2589), Value(0.7)}; invoke(t224761, NM(569), SITE(142214), t224762, uint32_t(4)); }); });
(void)({ const Value t224763 = P15_94603; ({ const Value t224764[] = {TX(1522), TX(12775), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t224763, NM(286), SITE(142215), t224764, uint32_t(3)); }); });
(void)({ const Value t224765 = P15_94603; ({ const Value t224766[] = {TX(12776), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.4), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t224765, NM(1869), SITE(142216), t224766, uint32_t(4)); }); });
(void)({ const Value t224767 = P15_94603; ({ const Value t224768[] = {TX(12777), Value(0.5), TX(2589), Value(0.6)}; invoke(t224767, NM(569), SITE(142217), t224768, uint32_t(4)); }); });
(void)({ const Value t224769 = P15_94603; ({ const Value t224770[] = {({ const Value t224771[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4212, undefined, t224771, uint32_t(4)); }), TX(1523)}; invoke(t224769, NM(201), SITE(142218), t224770, uint32_t(2)); }); });
(void)({ const Value t224772 = P15_94603; ({ const Value t224773[] = {({ const Value t224774[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_4212, undefined, t224774, uint32_t(4)); }), TX(1544)}; invoke(t224772, NM(201), SITE(142219), t224773, uint32_t(2)); }); });
(void)({ const Value t224775 = P15_94603; ({ const Value t224776[] = {({ const Value t224777[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4212, undefined, t224777, uint32_t(4)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t224775, NM(203), SITE(142220), t224776, uint32_t(4)); }); });
(void)({ const Value t224778 = P15_94603; ({ const Value t224779[] = {({ const Value t224780[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_4212, undefined, t224780, uint32_t(4)); }), TX(1523)}; invoke(t224778, NM(201), SITE(142221), t224779, uint32_t(2)); }); });
Value R4_94606 = TX(12778);
(void)({ const Value t224781 = P15_94603; ({ const Value t224782[] = {R4_94606, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.7), TX(1517), Value(0.14)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t224781, NM(265), SITE(142222), t224782, uint32_t(4)); }); });
(void)({ const Value t224783 = P15_94603; ({ const Value t224784[] = {R4_94606, Value(0.4), TX(2589), Value(0.45)}; invoke(t224783, NM(203), SITE(142223), t224784, uint32_t(4)); }); });
(void)({ const Value t224785 = P15_94603; ({ const Value t224786[] = {({ const Value t224787[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_4213, undefined, t224787, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t224785, NM(201), SITE(142224), t224786, uint32_t(3)); }); });
(void)({ const Value t224788 = P15_94603; ({ const Value t224789[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t224788, NM(614), SITE(142225), t224789, uint32_t(4)); }); });
(void)({ const Value t224790 = P15_94603; ({ const Value t224791[] = {TX(12779), Value(0.4), TX(2589), Value(0.5)}; invoke(t224790, NM(203), SITE(142226), t224791, uint32_t(4)); }); });
(void)({ const Value t224792 = P15_94603; ({ const Value t224793[] = {TX(12780), Value(0.35), TX(2589), Value(0.4)}; invoke(t224792, NM(569), SITE(142227), t224793, uint32_t(4)); }); });
Value L3_94607 = TX(12781);
(void)({ const Value t224794 = P15_94603; ({ const Value t224795[] = {L3_94607, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t224794, NM(126), SITE(142228), t224795, uint32_t(2)); }); });
(void)({ const Value t224796 = P15_94603; ({ const Value t224797[] = {TX(47), TX(12782), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t224796, NM(286), SITE(142229), t224797, uint32_t(3)); }); });
(void)({ const Value t224798 = P15_94603; ({ const Value t224799[] = {TX(47), TX(12783), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t224798, NM(286), SITE(142230), t224799, uint32_t(3)); }); });
(void)({ const Value t224800 = P15_94603; ({ const Value t224801[] = {TX(1946), TX(12784), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t224800, NM(286), SITE(142231), t224801, uint32_t(3)); }); });
{ double x_94613 = 57.0;
for (; (x_94613 < 80.0); (void)(x_94613 = (x_94613 + 2.2))) {
(void)({ const Value t224803 = P15_94603; ({ const Value t224804[] = {glue({TX(260), Value(x_94613), TX(12785), Value((x_94613 - 0.6)), TX(12786)}), Value(0.22), TX(242), Value(0.4)}; invoke(t224803, NM(569), SITE(142232), t224804, uint32_t(4)); }); });
} }
(void)({ const Value t224805 = P15_94603; ({ const Value t224806[] = {L3_94607, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.55), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t224805, NM(1869), SITE(142233), t224806, uint32_t(4)); }); });
(void)({ const Value t224807 = P15_94603; ({ const Value t224808[] = {L3_94607, Value(0.5), TX(2589), Value(0.85)}; invoke(t224807, NM(569), SITE(142234), t224808, uint32_t(4)); }); });
Value M7_94608 = TX(12787);
(void)({ const Value t224809 = P15_94603; ({ const Value t224810[] = {M7_94608, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224809, NM(126), SITE(142235), t224810, uint32_t(2)); }); });
for (Walk t224811(listed({M7_94608})); t224811.next();) { Value q2_94614 = t224811.now();
{
(void)({ const Value t224812[] = {P15_94603, q2_94614, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4296, undefined, t224812, uint32_t(10)); });
}
}
if (truthy(({ const bool t224813 = !truthy(get(get(P15_94603, NM(142), SITE(142236)), NM(1019), SITE(142237))); t224813 ? Value(t224813) : Value(1.0); }))) {
{
Value N8_94615 = TX(12788);
(void)({ const Value t224814[] = {P15_94603, N8_94615, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4296, undefined, t224814, uint32_t(10)); });
}
}
(void)({ const Value t224815 = P15_94603; ({ const Value t224816[] = {TX(12789), TX(242)}; invoke(t224815, NM(126), SITE(142238), t224816, uint32_t(2)); }); });
(void)({ const Value t224817 = P15_94603; ({ const Value t224818[] = {TX(12789), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t224817, NM(569), SITE(142239), t224818, uint32_t(4)); }); });
(void)({ const Value t224819 = P15_94603; ({ const Value t224820[] = {M7_94608, Value(0.55), TX(2589), Value(0.85)}; invoke(t224819, NM(569), SITE(142240), t224820, uint32_t(4)); }); });
Value U2_94609 = ({ const Value t224821[] = {TX(12790)}; call(G.sym_4210, undefined, t224821, uint32_t(1)); });
(void)({ const Value t224822 = P15_94603; ({ const Value t224823[] = {U2_94609, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224822, NM(201), SITE(142241), t224823, uint32_t(2)); }); });
(void)({ const Value t224824[] = {P15_94603, U2_94609, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_4296, undefined, t224824, uint32_t(10)); });
(void)({ const Value t224825 = P15_94603; ({ const Value t224826[] = {U2_94609, Value(0.5), TX(2589), Value(0.8)}; invoke(t224825, NM(203), SITE(142242), t224826, uint32_t(4)); }); });
Value T5_94610 = ({ const Value t224827[] = {TX(12791)}; call(G.sym_4210, undefined, t224827, uint32_t(1)); });
(void)({ const Value t224828 = P15_94603; ({ const Value t224829[] = {T5_94610, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224828, NM(201), SITE(142243), t224829, uint32_t(2)); }); });
(void)({ const Value t224830 = P15_94603; ({ const Value t224831[] = {T5_94610, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t224830, NM(265), SITE(142244), t224831, uint32_t(4)); }); });
(void)({ const Value t224832 = P15_94603; ({ const Value t224833[] = {T5_94610, Value(0.35), TX(242), Value(0.9)}; invoke(t224832, NM(203), SITE(142245), t224833, uint32_t(4)); }); });
(void)({ const Value t224834 = P15_94603; ({ const Value t224835[] = {TX(2608), TX(12792), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t224834, NM(286), SITE(142246), t224835, uint32_t(3)); }); });
(void)({ const Value t224836 = P15_94603; ({ const Value t224837[] = {TX(12792), Value(0.35), TX(242), Value(0.9)}; invoke(t224836, NM(569), SITE(142247), t224837, uint32_t(4)); }); });
Value Q5_94611 = TX(12793);
(void)({ const Value t224838 = P15_94603; ({ const Value t224839[] = {Q5_94611, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224838, NM(201), SITE(142248), t224839, uint32_t(2)); }); });
(void)({ const Value t224840 = P15_94603; ({ const Value t224841[] = {Q5_94611, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t224840, NM(265), SITE(142249), t224841, uint32_t(4)); }); });
(void)({ const Value t224842 = P15_94603; ({ const Value t224843[] = {Q5_94611, Value(0.4), TX(242), Value(0.9)}; invoke(t224842, NM(203), SITE(142250), t224843, uint32_t(4)); }); });
for (Walk t224844(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t224844.next();) { const Value t224845 = listOf(t224844.now()); Value x_94616 = element(t224845, 0.0); Value y_94617 = element(t224845, 1.0);
(void)({ const Value t224846 = P15_94603; ({ const Value t224847[] = {x_94616, y_94617, Value(4.7), Value(4.7), Value(false)}; invoke(t224846, NM(786), SITE(142251), t224847, uint32_t(5)); }); });
}
(void)({ const Value t224848 = P15_94603; ({ const Value t224849[] = {TX(12794), Value(0.4), TX(2589), Value(0.26)}; invoke(t224848, NM(569), SITE(142252), t224849, uint32_t(4)); }); });
return undefined;
}
// at0 136432
Value f16154(Value l_95419, Value X_95412, Value L3_95411) { 
return ({ const Value t229555 = l_95419; ({ const Value t229556[] = {Value(function(w16155, "", 1, {X_95412, L3_95411}, 2))}; invoke(t229555, NM(16), SITE(143779), t229556, uint32_t(1)); }); });
}
// function 136713
Value w16198(const Call& c) { (void)c;   const Value m3_95598 = c.fn->held_()[0];  Value r_95600 = c[0]; 
return ({ const Value t229920 = r_95600; ({ const Value t229921[] = {Value(function(w16199, "", 2, {m3_95598}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229920, NM(469), SITE(143885), t229921, uint32_t(2)); }); });
}
// rounded 136754
Value w16213(const Call& c) { (void)c;     Value w_95658 = c[0]; Value y02_95659 = c[1]; Value y12_95660 = c[2]; Value z_95661 = c[3]; Value t229981 = c[4]; if (t229981.undef()) t229981 = Value(0.3); Value r_95662 = t229981; 
return listed({listed({Value((-num(w_95658))), y02_95659, z_95661}), listed({w_95658, y02_95659, z_95661}), listed({w_95658, Value((num(y12_95660) - ((num(y12_95660) - num(y02_95659)) * num(r_95662)))), z_95661}), listed({Value((num(w_95658) * (1.0 - (num(r_95662) * 0.6)))), y12_95660, z_95661}), listed({Value(({ double t229982 = (-num(w_95658)); (t229982 * (1.0 - (num(r_95662) * 0.6))); })), y12_95660, z_95661}), listed({Value((-num(w_95658))), Value((num(y12_95660) - ((num(y12_95660) - num(y02_95659)) * num(r_95662)))), z_95661})});
}
// function 138211
Value w16383(const Call& c) { (void)c;   const Value eye4_96470 = c.fn->held_()[0];  Value v_96472 = c[0]; Value i_96473 = c[1]; 
return Value((num(v_96472) - num(element(eye4_96470, i_96473))));
}
// share7 138919
Value w16420(const Call& c) { Globals& G = *now_; (void)c;     Value b_96749 = c[0]; Value wet7_96750 = c[1]; 
return ({ const Value t232640[] = {Value((1.0 - ({ double t232641 = (G.DARK11_4452 * Jmin(1.0, num(b_96749))); (t232641 * (1.0 - (0.5 * num(wet7_96750)))); })))}; call(G.one8_4447, undefined, t232640, uint32_t(1)); });
}
// function 139357
Value w16452(const Call& c) { (void)c;     Value l2_96951 = c[0]; 
return Value(equal(get(l2_96951, NM(57), SITE(146883)), TX(1946)));
}
// peek 140008
Value w16500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97196 = c[0]; Value a2_97197 = c[1]; 
(void)({ const Value t233830 = ({ Value t233827 = get(self, NM(3359), SITE(147279)); Value t233828 = made(SHAPE(1985), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t233829 = get(self, NM(4), SITE(147280)); f2075(t233827, t233828, t233829, ({ Obj* t233826 = object(9); copyInto(t233826, st4_97196); t233826->put(NM(1372), null); t233826->put(NM(54), Value(0.5)); t233826->put(NM(347), a2_97197); t233826->put(NM(175), Value(14.0)); t233826->put(NM(1373), Value(1.0)); t233826->put(NM(217), Value(0.0)); t233826->put(NM(121), Value(0.0)); t233826->put(NM(1375), Value(function(w16501, "stamp", 1, {self}, 2))); Value{t233826}; })); }); set(self, NM(1029), t233830, SITE(147281)); t233830; });
return get(self, NM(1029), SITE(147282));
}
// far7 140022
Value f16504(Value c2_97217, double k_97218, Value K_97199, Value L3_97200) { 
return ({ const Value t233859 = K_97199; ({ const Value t233860[] = {c2_97217, get(L3_97200, NM(302), SITE(147307)), Value(k_97218)}; invoke(t233859, NM(263), SITE(147308), t233860, uint32_t(3)); }); });
}
// function 140455
Value w16555(const Call& c) { (void)c;     Value q2_97464 = c[0]; 
return Value((num(q2_97464) * 0.09));
}
// high 141036
Value w16614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97895 = c[0]; Value o_97896 = c[1]; 
Value y_97897 = ({ const Value t235798 = (equal(Value(kindOf(t_97895)), TX(112)) ? ({ const Value t235797[] = {t_97895}; call(G.list3_4533, undefined, t235797, uint32_t(1)); }) : t_97895); ({ const Value t235799[] = {Value(function(w16615, "", 1, {o_97896, self}, 2))}; invoke(t235798, NM(16), SITE(148948), t235799, uint32_t(1)); }); });
return listed({({ const Value t235800 = global(NM(14), SITE(148949)); ({ Arr* t235801 = array(1); spread(t235801, y_97897); const Value t235801r = invoke(t235800, NM(251), SITE(148950), t235801->a, uint32_t(t235801->n)); keep(t235801); t235801r; }); }), ({ const Value t235802 = global(NM(14), SITE(148951)); ({ Arr* t235803 = array(1); spread(t235803, y_97897); const Value t235803r = invoke(t235802, NM(250), SITE(148952), t235803->a, uint32_t(t235803->n)); keep(t235803); t235803r; }); })});
}
// round 141067
Value w16621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_97932 = c[0]; Value h4_97933 = c[1]; Value r_97934 = c[2]; Value t235853 = c[3]; if (t235853.undef()) t235853 = Value(1.0); Value k_97935 = t235853; 
Value q2_97936 = Value(array());
{ double i_97937 = 0.0;
for (; (i_97937 < 10.0); (i_97937 = (i_97937 + 1.0))) {
(void)({ const Value t235855 = q2_97936; ({ const Value t235856[] = {listed({add(b_97932, Value((num(r_97934) * std::cos(((i_97937 * M_PI) / 5.0))))), add(h4_97933, Value(({ double t235857 = (num(r_97934) * num(k_97935)); (t235857 * std::sin(((i_97937 * M_PI) / 5.0))); })))})}; invoke(t235855, NM(2), SITE(148974), t235856, uint32_t(1)); }); });
} }
return q2_97936;
}
// door 141297
Value w16657(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98119 = c[0]; 
(void)({ const Value t236273 = D10_98119; ({ const Value t236274[] = {TX(13647), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t236273, NM(203), SITE(149218), t236274, uint32_t(4)); }); });
(void)({ const Value t236275 = D10_98119; ({ const Value t236276[] = {({ const Value t236277 = D10_98119; ({ const Value t236278[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t236277, NM(112), SITE(149219), t236278, uint32_t(5)); }); }), TX(242)}; invoke(t236275, NM(201), SITE(149220), t236276, uint32_t(2)); }); });
(void)({ const Value t236279 = D10_98119; ({ const Value t236280[] = {({ const Value t236281 = D10_98119; ({ const Value t236282[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t236281, NM(112), SITE(149221), t236282, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t236279, NM(48), SITE(149222), t236280, uint32_t(4)); }); });
(void)({ const Value t236283 = D10_98119; ({ const Value t236284[] = {({ const Value t236285 = D10_98119; ({ const Value t236286[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t236285, NM(112), SITE(149223), t236286, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t236283, NM(201), SITE(149224), t236284, uint32_t(4)); }); });
{ double h4_98122 = 8.6;
for (; (h4_98122 < 17.0); (void)(h4_98122 = (h4_98122 + 1.5))) {
(void)({ const Value t236288 = D10_98119; ({ const Value t236289[] = {listed({listed({Value(2.0), Value(h4_98122)}), listed({Value(11.4), Value(h4_98122)})}), Value(0.45), TX(242), Value(0.8)}; invoke(t236288, NM(203), SITE(149225), t236289, uint32_t(4)); }); });
} }
Value I2_98120 = TX(13651);
(void)({ const Value t236290 = D10_98119; ({ const Value t236291[] = {I2_98120, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t236290, NM(201), SITE(149226), t236291, uint32_t(2)); }); });
(void)({ const Value t236292 = D10_98119; ({ const Value t236293[] = {I2_98120, listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236292, NM(265), SITE(149227), t236293, uint32_t(2)); }); });
(void)({ const Value t236294 = D10_98119; ({ const Value t236295[] = {I2_98120, Value(0.35), TX(242), Value(0.7)}; invoke(t236294, NM(48), SITE(149228), t236295, uint32_t(4)); }); });
(void)({ const Value t236296 = D10_98119; ({ const Value t236297[] = {TX(13652), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t236296, NM(201), SITE(149229), t236297, uint32_t(4)); }); });
(void)({ const Value t236298 = D10_98119; ({ const Value t236299[] = {TX(13653), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t236298, NM(203), SITE(149230), t236299, uint32_t(5)); }); });
Value C6_98121 = TX(13654);
(void)({ const Value t236300 = D10_98119; ({ const Value t236301[] = {C6_98121, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t236300, NM(201), SITE(149231), t236301, uint32_t(2)); }); });
(void)({ const Value t236302 = D10_98119; ({ const Value t236303[] = {C6_98121, listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t236302, NM(265), SITE(149232), t236303, uint32_t(2)); }); });
(void)({ const Value t236304 = D10_98119; ({ const Value t236305[] = {TX(13655), Value(0.4), TX(242), Value(0.8)}; invoke(t236304, NM(203), SITE(149233), t236305, uint32_t(4)); }); });
(void)({ const Value t236306[] = {D10_98119, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4537, undefined, t236306, uint32_t(4)); });
return undefined;
}
// function 142804
Value w16761(const Call& c) { Globals& G = *now_; (void)c;     Value n3_98436 = c[0]; 
return Value(Jround(num(({ const Value t238077[] = {n3_98436, Value(0.0), Value(255.0)}; call(G.clamp15_4558, undefined, t238077, uint32_t(3)); }))));
}
// P15 146789
Value f17047(double u_100252, double v_100253, double w_100254, Value E12_100255, Value E2_100256, Value E32_100257, double dx_100227, double dy_100228, double dz_100229) { 
return listed({Value(({ double t243294 = ({ double t243293 = (dx_100227 + (num(element(E12_100255, 0.0)) * u_100252)); (t243293 + (num(element(E2_100256, 0.0)) * v_100253)); }); (t243294 + (num(element(E32_100257, 0.0)) * w_100254)); })), Value(({ double t243296 = ({ double t243295 = (dy_100228 + (num(element(E12_100255, 1.0)) * u_100252)); (t243295 + (num(element(E2_100256, 1.0)) * v_100253)); }); (t243296 + (num(element(E32_100257, 1.0)) * w_100254)); })), Value(({ double t243298 = ({ double t243297 = (dz_100229 + (num(element(E12_100255, 2.0)) * u_100252)); (t243297 + (num(element(E2_100256, 2.0)) * v_100253)); }); (t243298 + (num(element(E32_100257, 2.0)) * w_100254)); }))});
}
// function 147420
Value w17116(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t244095 = listOf(c[0]); Value r_100569 = element(t244095, 0.0); Value m3_100570 = element(t244095, 1.0); Value c2_100571 = element(t244095, 2.0); 
(void)({ const Value t244096 = null; set(self, NM(2763), t244096, SITE(155337)); t244096; });
if (!truthy(({ const Value t244097 = r_100569; invoke(t244097, NM(3620), SITE(155338), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t244099 = get(self, NM(3618), SITE(155339)); ({ const Value t244098 = G.CANNOT_246; set(t244099, NM(3619), t244098, SITE(155340)); t244098; }); });
return undefined;
}
}
(void)({ const Value t244100 = get(m3_100570, NM(122), SITE(155341)); set(self, NM(122), t244100, SITE(155342)); t244100; });
(void)({ const Value t244101 = get(c2_100571, NM(3621), SITE(155343)); set(self, NM(3621), t244101, SITE(155344)); t244101; });
(void)({ const Value t244102 = made(SHAPE(2305), {null, null, Value(false), Value(0.0)}); set(self, NM(120), t244102, SITE(155345)); t244102; });
(void)({ const Value t244104 = ({ const Value t244103[] = {get(self, NM(120), SITE(155346))}; construct(get(r_100569, NM(3622), SITE(155347)), t244103, uint32_t(1)); }); set(self, NM(1509), t244104, SITE(155348)); t244104; });
return undefined;
}
// bulbs 147932
Value w17147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100824 = c[0]; Value high4_100825 = c[1]; Value w_100826 = c[2]; Value h4_100827 = c[3]; 
Value v_100828 = ({ Value t245096; t245096 = ({ const Value t245097 = get(get(A3_100824, NM(338), SITE(156339)), NM(3364), SITE(156340)); if (t245097.none()) goto L245095; get(t245097, NM(347), SITE(156341)); }); L245095: t245096; }); Value m3_100829 = get(get(A3_100824, NM(4), SITE(156342)), NM(122), SITE(156343));
if ((!truthy(v_100828) || !truthy(m3_100829))) {
return null;
}
double a2_100830 = 1000000000.0; double b_100831 = (-1000000000.0);
for (Walk t245098(listed({Value(0.86), Value(2.74)})); t245098.next();) { Value u_100832 = t245098.now();
{
Value p_100833 = ({ const Value t245099 = get(A3_100824, NM(1468), SITE(156344)); ({ const Value t245100[] = {add(get(m3_100829, NM(78), SITE(156345)), Value(11.0)), Value((-1.85)), u_100832}; invoke(t245099, NM(867), SITE(156346), t245100, uint32_t(3)); }); }); double x_100834 = ({ Value t245101 = element(p_100833, 0.0); (num(t245101) - num(element(get(A3_100824, NM(846), SITE(156347)), 0.0))); }); double y_100835 = ({ Value t245102 = element(p_100833, 1.0); (num(t245102) - num(element(get(A3_100824, NM(846), SITE(156348)), 1.0))); }); double z_100836 = ({ Value t245103 = element(p_100833, 2.0); (num(t245103) - num(element(get(A3_100824, NM(846), SITE(156349)), 2.0))); }); Value k_100837 = ({ double t245106 = ({ double t245105 = ({ double t245104 = (num(element(v_100828, 3.0)) * x_100834); (t245104 + (num(element(v_100828, 7.0)) * y_100835)); }); (t245105 + (num(element(v_100828, 11.0)) * z_100836)); }); add(Value(t245106), element(v_100828, 15.0)); });
if (less(k_100837, Value(1.0), 0)) {
return null;
}
Value q2_100838 = add(high4_100825, Value(({ double t245110 = ((1.0 - (num(({ double t245109 = ({ double t245108 = ({ double t245107 = (num(element(v_100828, 1.0)) * x_100834); (t245107 + (num(element(v_100828, 5.0)) * y_100835)); }); (t245108 + (num(element(v_100828, 9.0)) * z_100836)); }); add(Value(t245109), element(v_100828, 13.0)); })) / num(k_100837))) / 2.0); (t245110 * (num(h4_100827) - num(high4_100825))); })));
(void)(a2_100830 = Jmin(a2_100830, num(q2_100838)));
(void)(b_100831 = Jmax(b_100831, num(q2_100838)));
}
}
return listed({Value(a2_100830), Value(b_100831)});
}
// beside6 148374
Value w17208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_100963 = c[0]; 
Value l_100964 = ({ const Value t245429[] = {({ const Value t245434 = ({ Value t245431; t245431 = ({ const Value t245432 = get(self, NM(3625), SITE(156665)); const Value t245433 = get(t245432, NM(75), SITE(156666)); if (t245433.none()) goto L245430; call(t245433, t245432, nullptr, uint32_t(0)); }); L245430: t245431; }); truthy(t245434) ? t245434 : get(get(self, NM(3625), SITE(156667)), NM(1427), SITE(156668)); }), ({ const Value t245435 = get(get(self, NM(3625), SITE(156669)), NM(1552), SITE(156670)); ({ const Value t245436[] = {TX(14026), TX(2792)}; invoke(t245435, NM(196), SITE(156671), t245436, uint32_t(2)); }); })}; call(G.row4_4736, undefined, t245429, uint32_t(2)); });
return element(l_100964, ({ Value t245440 = ({ Value t245439 = add(({ const Value t245437 = l_100964; ({ const Value t245438[] = {get(self, NM(140), SITE(156672))}; invoke(t245437, NM(382), SITE(156673), t245438, uint32_t(1)); }); }), d_100963); add(t245439, lengthOf(l_100964, SITE(156674))); }); Jmod(num(t245440), num(lengthOf(l_100964, SITE(156675)))); }));
}
// set8 148477
Value f17225(Value k_101004, Value name_101005, double lo_101006, Value hi_101007, double st4_101008, Value note2_101009, Value open11_100995) { 
return glue({TX(14105), name_101005, TX(14106), k_101004, TX(14107), k_101004, TX(14108), Value(lo_101006), TX(14109), hi_101007, TX(14110), Value(st4_101008), TX(14111), (equal(k_101004, TX(41)) ? TX(2) : (truthy(open11_100995) ? TX(2) : TX(14112))), TX(14113), note2_101009, TX(14114)});
}
// function 149846
Value w17366(const Call& c) { (void)c;   const Value g_101421 = c.fn->held_()[0]; const Value s2_101420 = c.fn->held_()[1];   
{ try {
(void)({ const Value t247340 = g_101421; invoke(t247340, NM(3661), SITE(158538), nullptr, uint32_t(0)); });
(void)({ const Value t247341 = s2_101420; invoke(t247341, NM(3661), SITE(158539), nullptr, uint32_t(0)); });
}
 catch (Thrown& t247339) { (void)t247339; 
} }
return undefined;
}
// function 150011
Value w17441(const Call& c) { Globals& G = *now_; (void)c;     Value e_101526 = c[0]; 
return Value((({ double t247990 = ({ Value t247987 = ({ const Value t247984 = e_101526; ({ const Value t247985[] = {TX(233)}; invoke(t247984, NM(54), SITE(158917), t247985, uint32_t(1)); }); }); (num(t247987) * (truthy(({ const Value t247986[] = {e_101526, TX(2138), TX(63)}; call(G.at13_4799, undefined, t247986, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t247990 * num(({ const Value t247988 = e_101526; ({ const Value t247989[] = {Value((-3.0)), Value(3.0)}; invoke(t247988, NM(404), SITE(158918), t247989, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150052
Value w17479(const Call& c) { (void)c;     Value e_101564 = c[0]; 
return Value((({ Value t248218 = ({ const Value t248213 = e_101564; ({ const Value t248214[] = {TX(3416), TX(214), TX(61)}; invoke(t248213, NM(54), SITE(159028), t248214, uint32_t(3)); }); }); (num(t248218) * num(({ Value t248217 = ({ const Value t248215 = e_101564; ({ const Value t248216[] = {Value((-3.0)), Value(2.0)}; invoke(t248215, NM(404), SITE(159029), t248216, uint32_t(2)); }); }); add(t248217, Value((0.08 * num(get(e_101564, NM(351), SITE(159030)))))); }))); }) * 0.8));
}
// function 150287
Value w17649(const Call& c) { (void)c;     Value e_101742 = c[0]; 
return Value(({ Value t249317 = ({ Value t249314 = ({ Value t249313 = get(e_101742, NM(351), SITE(159548)); add(t249313, Value((0.7 * num(get(e_101742, NM(3763), SITE(159549)))))); }); add(t249314, Value((0.5 * num(get(e_101742, NM(3762), SITE(159550)))))); }); (num(t249317) * (truthy(({ const Value t249315 = e_101742; ({ const Value t249316[] = {TX(61)}; invoke(t249315, NM(54), SITE(159551), t249316, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 150368
Value w17733(const Call& c) { (void)c;     Value e_101826 = c[0]; 
return Value(({ double t249890 = ({ Value t249887 = ({ Value t249885 = ({ Value t249884 = get(e_101826, NM(351), SITE(159867)); add(t249884, get(e_101826, NM(3763), SITE(159868))); }); add(t249885, Value((0.2 * num(get(e_101826, NM(292), SITE(159869)))))); }); (num(t249887) * (truthy(({ const Value t249886 = get(e_101826, NM(1361), SITE(159870)); truthy(t249886) ? t249886 : Value(less(get(e_101826, NM(133), SITE(159871)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t249890 * num(({ const Value t249888 = e_101826; ({ const Value t249889[] = {TX(3416), TX(66), TX(214)}; invoke(t249888, NM(54), SITE(159872), t249889, uint32_t(3)); }); }))); }));
}
// function 150371
Value w17743(const Call& c) { (void)c;     Value e_101836 = c[0]; 
return Value((equal(get(e_101836, NM(445), SITE(159911)), TX(213)) ? 1.0 : (equal(get(e_101836, NM(445), SITE(159910)), TX(188)) ? 0.5 : 0.0)));
}
// function 150641
Value w17778(const Call& c) { (void)c;   const Value r_101949 = c.fn->held_()[0];  Value k_101955 = c[0]; 
return Value(({ Value t250465 = ({ const Value t250463 = k_101955; ({ const Value t250464[] = {regex(TX(14247), ""), TX(2)}; invoke(t250463, NM(1570), SITE(160361), t250464, uint32_t(2)); }); }); equal(t250465, get(r_101949, NM(949), SITE(160362))); }));
}
// function 151555
Value w17883(const Call& c) { (void)c;   const Value s2_102371 = c.fn->held_()[0]; const Value f3_102372 = c.fn->held_()[1]; const Value g_102373 = c.fn->held_()[2];   
for (Walk t251997(listed({s2_102371, f3_102372, g_102373})); t251997.next();) { Value q2_102376 = t251997.now();
{ try {
(void)({ const Value t251999 = q2_102376; invoke(t251999, NM(3661), SITE(161827), nullptr, uint32_t(0)); });
}
 catch (Thrown& t251998) { (void)t251998; 
} }
}
return undefined;
}
// function 151573
Value w17887(const Call& c) { (void)c;   const Value p_102377 = c.fn->held_()[0];  Value v2_102382 = c[0]; 
return ({ const bool t252023 = !equal(get(get(v2_102382, NM(253), SITE(161856)), NM(2169), SITE(161857)), TX(238)); !t252023 ? Value(t252023) : ({ const Value t252022 = f17886(p_102377); truthy(t252022) ? t252022 : Value(!truthy(f17886(get(v2_102382, NM(253), SITE(161858))))); }); });
}
// function 152578
Value w18007(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_102846 = c.fn->held_()[0]; const Value lim9_102841 = c.fn->held_()[1];  Value a2_102847 = c[0]; const Value t253538 = listOf(c[1]); Value id_102848 = element(t253538, 0.0); Value c2_102849 = element(t253538, 1.0); 
Value p_102850 = ({ Value t253544 = get(self, NM(2828), SITE(163262)); element(t253544, ({ Value t253543 = element(q2_102846, 0.0); add(t253543, ({ const Value t253539 = id_102848; ({ const Value t253540[] = {Value(0.0), ({ const Value t253541 = id_102848; ({ const Value t253542[] = {TX(2884)}; invoke(t253541, NM(1074), SITE(163263), t253542, uint32_t(1)); }); })}; invoke(t253539, NM(231), SITE(163264), t253540, uint32_t(2)); }); })); })); }); Value n3_102851 = (truthy(p_102850) ? ({ const Value t253545 = p_102850; ({ const Value t253546[] = {add(add(element(q2_102846, 0.0), TX(129)), id_102848)}; invoke(t253545, NM(382), SITE(163265), t253546, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_102847, Value((less(({ const Value t253547 = element(c2_102849, 4.0); !t253547.none() ? t253547 : Value(0.2); }), lim9_102841, 1) ? 0.0 : (less(n3_102851, Value(0.0), 0) ? 1.0 : (num(n3_102851) / num(add(lengthOf(p_102850, SITE(163266)), Value(1.0))))))));
}
// function 152678
Value w18040(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_102917 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_102935 = c[0]; 
return (equal(Value(kindOf(w_102935)), TX(1846)) ? w_102935 : (truthy(get(w_102935, NM(2754), SITE(163426))) ? ({ const Value t253777 = self; ({ const Value t253778[] = {who4_102917->v, w_102935}; invoke(t253777, NM(110), SITE(163424), t253778, uint32_t(2)); }); }) : ({ const Value t253779 = self; ({ const Value t253780[] = {who4_102917->v, w_102935}; invoke(t253779, NM(959), SITE(163425), t253780, uint32_t(2)); }); })));
}
// write 152712
Value w18053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_102960 = c[0]; Value w_102961 = c[1]; Value cut3_102962 = c[2]; 
if (truthy(cut3_102962)) {
(void)({ const Value t253832 = self; invoke(t253832, NM(1879), SITE(163475), nullptr, uint32_t(0)); });
}
if (less(ms_102960, Value(20.0), 0)) {
(void)({ Value t253834; t253834 = ({ const Value t253835 = self; const Value t253836 = get(t253835, NM(3860), SITE(163476)); if (t253836.none()) goto L253833; ({ Arr* t253837 = array(1); spread(t253837, w_102961); const Value t253837r = call(t253836, t253835, t253837->a, uint32_t(t253837->n)); keep(t253837); t253837r; }); }); L253833: t253834; });
} else {
(void)({ const Value t253840 = ({ const Value t253839 = self; Value t253838 = get(t253839, NM(2263), SITE(163477)); if (!truthy(t253838)) { t253838 = Value(array()); set(t253839, NM(2263), t253838, SITE(163478)); } t253838; }); ({ const Value t253841[] = {({ const Value t253842[] = {Value(function(w18054, "", 0, {w_102961, self}, 2)), ms_102960}; call(global(NM(1073), SITE(163479)), undefined, t253842, uint32_t(2)); })}; invoke(t253840, NM(2), SITE(163480), t253841, uint32_t(1)); }); });
}
return undefined;
}
// figures 152768
Value w18070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_103003 = c[0]; Value kmh_103004 = c[1]; Value t253969 = c[2]; if (t253969.undef()) t253969 = Value(false); Value loud_103005 = t253969; Value t253970 = c[3]; if (t253970.undef()) t253970 = Value(false); Value calm2_103006 = t253970; 
double c2_103007 = Jround((num(sec7_103003) * 100.0)); double a2_103008 = std::floor((c2_103007 / 100.0)); double z_103009 = Jmod(c2_103007, 100.0); double v_103010 = Jround((num(kmh_103004) * num(get(G.U_21, NM(163), SITE(163578))))); Value unit3_103011 = (less(get(G.U_21, NM(163), SITE(163579)), Value(1.0), 0) ? TX(750) : TX(5207)); double h4_103012 = std::floor((v_103010 / 100.0)); Value ways2_103013 = Value(array());
Value sp_103014 = ((!(v_103010 >= 10.0) || (v_103010 >= 500.0)) ? null : (truthy(h4_103012) ? (truthy(Jmod(v_103010, 100.0)) ? listed({add(TX(617), Value(h4_103012)), add(TX(1492), Value(Jmod(v_103010, 100.0))), unit3_103011}) : listed({add(TX(617), Value(h4_103012)), TX(14318), unit3_103011})) : listed({TX(405), add(TX(1492), Value(v_103010)), unit3_103011}))); bool t_103015 = ((a2_103008 >= 1.0) && (a2_103008 <= 60.0));
if (truthy(({ const bool t253971 = t_103015; !t253971 ? Value(t253971) : sp_103014; }))) {
(void)({ const Value t253972 = ways2_103013; ({ const Value t253973[] = {({ Arr* t253974 = array(4); t253974->push(add(TX(244), Value(a2_103008))); t253974->push(add(TX(1494), Value(z_103009))); t253974->push(Value(0.12)); spread(t253974, sp_103014); Value{t253974}; }), ({ Arr* t253975 = array(4); t253975->push(add(TX(244), Value(a2_103008))); t253975->push(add(TX(1492), Value(z_103009))); t253975->push(Value(0.3)); spread(t253975, sp_103014); Value{t253975}; })}; invoke(t253972, NM(2), SITE(163580), t253973, uint32_t(2)); }); });
}
if (t_103015) {
(void)({ const Value t253976 = ways2_103013; ({ const Value t253977[] = {listed({add(TX(244), Value(a2_103008)), add(TX(1492), Value(z_103009))})}; invoke(t253976, NM(2), SITE(163581), t253977, uint32_t(1)); }); });
}
return made(SHAPE(2432), {calm2_103006, (truthy(loud_103005) ? ways2_103013 : ({ Arr* t253978 = array(2); spread(t253978, ({ const Value t253979 = ways2_103013; ({ const Value t253980[] = {Value(function(w18071, "", 1, {}, 2))}; invoke(t253979, NM(16), SITE(163582), t253980, uint32_t(1)); }); })); spread(t253978, ways2_103013); Value{t253978}; }))});
}
// foot8 153147
Value f18109(Value a2_103181, Value b_103182, Value l_103183, Value al_103184, Value x_103151, Value k_103154) { if (missing(al_103184)) al_103184 = Value(0.4); 
return ({ double t254712 = Jmax(2.0, (0.07 * num(k_103154))); f1852(x_103151, a2_103181, b_103182, l_103183, Value(t254712), listed({Value(8.0), Value(12.0), Value(14.0)}), al_103184); });
}
Value w18109(const Call& c) { (void)c; const Value x_103151 = c.fn->held_()[0]; const Value k_103154 = c.fn->held_()[1]; return Value(f18109(c[0], c[1], c[2], c[3], x_103151, k_103154)); }
// clouds 154299
Value w18196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_103675 = c[0]; 
const Value t256083 = K_103675; needObject(t256083); Value c2_103676 = get(t256083, NM(159), SITE(165405)); Value box10_103677 = get(t256083, NM(112), SITE(165406)); Value right_103678 = get(t256083, NM(326), SITE(165407)); Value L3_103679 = get(t256083, NM(191), SITE(165408)); Value yh_103680 = get(t256083, NM(656), SITE(165409)); Value here3_103681 = get(t256083, NM(150), SITE(165410)); double H6_103682 = (num(yh_103680) - num(get(box10_103677, NM(8), SITE(165411)))); double n3_103683 = 9.0; Value body3_103684 = ({ const Value t256084[] = {({ const Value t256085[] = {get(L3_103679, NM(302), SITE(165412)), get(L3_103679, NM(13), SITE(165413)), Value(0.35)}; call(G.mixc2_1876, undefined, t256085, uint32_t(3)); }), G.WHITE32_4889, Value((0.3 * num(get(L3_103679, NM(292), SITE(165414)))))}; call(G.mixc2_1876, undefined, t256084, uint32_t(3)); }); double a2_103685 = ({ double t256088 = (0.55 * num(({ const Value t256086[] = {get(here3_103681, NM(206), SITE(165415)), Value(0.02), Value(0.5)}; call(G.ease_258, undefined, t256086, uint32_t(3)); }))); (t256088 * (1.0 - (0.6 * num(({ const Value t256087[] = {get(here3_103681, NM(206), SITE(165416)), Value(0.75), Value(1.0)}; call(G.ease_258, undefined, t256087, uint32_t(3)); }))))); });
if ((a2_103685 < 0.02)) {
return undefined;
}
{ double i_103686 = 0.0;
for (; (i_103686 < n3_103683); (i_103686 = (i_103686 + 1.0))) {
{
if (({ Value t256091 = ({ const Value t256090[] = {Value(5.0), Value(31.0), Value(i_103686)}; call(G.hash_259, undefined, t256090, uint32_t(3)); }); less(t256091, add(Value(0.25), get(here3_103681, NM(206), SITE(165417))), 1); })) {
continue;
}
double G17_103687 = (num(get(box10_103677, NM(4), SITE(165418))) * 1.9); double sp_103688 = (0.4 + (0.6 * num(({ const Value t256092[] = {Value(5.0), Value(32.0), Value(i_103686)}; call(G.hash_259, undefined, t256092, uint32_t(3)); })))); Value x_103689 = ({ double t256101 = ({ double t256100 = Jmod((Jmod(({ double t256099 = ({ double t256098 = (num(({ const Value t256093[] = {Value(5.0), Value(33.0), Value(i_103686)}; call(G.hash_259, undefined, t256093, uint32_t(3)); })) * G17_103687); (t256098 + (num(({ const Value t256096 = ({ const Value t256095 = self; Value t256094 = get(t256095, NM(968), SITE(165419)); if (!truthy(t256094)) { t256094 = construct(G.Gone_398, nullptr, uint32_t(0)); set(t256095, NM(968), t256094, SITE(165420)); } t256094; }); ({ const Value t256097[] = {TX(1369), Value((num(get(here3_103681, NM(344), SITE(165421))) * 0.5))}; invoke(t256096, NM(390), SITE(165422), t256097, uint32_t(2)); }); })) * sp_103688)); }); (t256099 - ((num(get(K_103675, NM(78), SITE(165423))) * 0.02) * sp_103688)); }), G17_103687) + G17_103687), G17_103687); (t256100 - (num(get(box10_103677, NM(4), SITE(165424))) * 0.45)); }); add(Value(t256101), get(box10_103677, NM(7), SITE(165425))); }); Value y_103690 = ({ Value t256103 = get(box10_103677, NM(8), SITE(165426)); add(t256103, Value((H6_103682 * (0.12 + (0.6 * num(({ const Value t256102[] = {Value(5.0), Value(34.0), Value(i_103686)}; call(G.hash_259, undefined, t256102, uint32_t(3)); }))))))); }); double r_103691 = ({ Value t256105 = get(box10_103677, NM(4), SITE(165427)); (num(t256105) * (0.09 + (0.13 * num(({ const Value t256104[] = {Value(5.0), Value(35.0), Value(i_103686)}; call(G.hash_259, undefined, t256104, uint32_t(3)); }))))); });
{ double e_103692 = 0.0;
for (; (e_103692 < 5.0); (e_103692 = (e_103692 + 1.0))) {
{
Value q2_103693 = ({ const Value t256107[] = {Value(i_103686), Value(36.0), Value(e_103692)}; call(G.hash_259, undefined, t256107, uint32_t(3)); });
(void)({ Value t256108 = add(x_103689, Value((((e_103692 - 2.0) * r_103691) * 0.5))); double t256109 = (num(y_103690) - ((r_103691 * 0.1) * num(q2_103693))); double t256110 = (r_103691 * (0.45 + (0.4 * num(q2_103693)))); double t256111 = (r_103691 * (0.1 + (0.1 * num(q2_103693)))); f1852(c2_103676, t256108, Value(t256109), Value(t256110), Value(t256111), body3_103684, Value((a2_103685 * (0.5 + (0.4 * num(q2_103693)))))); });
}
} }
}
} }
(void)({ right_103678; undefined; });
return undefined;
}
// sc 154484
double f18218(Value d_103864, Value m3_103826) { Globals& G = *now_; 
return ({ double t256560 = (num(m3_103826) * G.Z02_4896); (t256560 / num(add(Value(G.Z02_4896), d_103864))); });
}
Value w18218(const Call& c) { (void)c; const Value m3_103826 = c.fn->held_()[0]; return Value(f18218(c[0], m3_103826)); }
// lampPost 154807
Value w18264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104132 = c[0]; Value y_104133 = c[1]; Value m3_104134 = c[2]; Value ink2_104135 = c[3]; Value S37_104136 = c[4]; 
const Value t256976 = get(self, NM(1029), SITE(166138)); needObject(t256976); Value c2_104137 = get(t256976, NM(159), SITE(166139));
if (truthy(get(S37_104136, NM(593), SITE(166140)))) {
{
for (Walk t256977(listed({Value((-0.18)), Value(0.14)})); t256977.next();) { Value e_104144 = t256977.now();
(void)({ Value t256978 = add(e_104144, Value(0.05)); f18265(e_104144, t256978, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_104135, c2_104137, x_104132, m3_104134, y_104133); });
}
(void)f18265(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_104135, c2_104137, x_104132, m3_104134, y_104133);
(void)f18265(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_104135, c2_104137, x_104132, m3_104134, y_104133);
{ double i_104145 = 0.0;
for (; (i_104145 < 3.0); (i_104145 = (i_104145 + 1.0))) {
(void)({ double t256980 = ((-0.3) + (i_104145 * 0.3)); double t256981 = ((-0.02) + (i_104145 * 0.3)); f18265(Value(t256980), Value(t256981), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_104135, c2_104137, x_104132, m3_104134, y_104133); });
} }
}
} else {
{
(void)f18265(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_104135, c2_104137, x_104132, m3_104134, y_104133);
(void)f18265(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_104135, c2_104137, x_104132, m3_104134, y_104133);
(void)f18265(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_104135, c2_104137, x_104132, m3_104134, y_104133);
}
}
if (truthy(get(S37_104136, NM(593), SITE(166141)))) {
{
Value bk_104146 = Value(function(w18266, "bk", 2, {x_104132, m3_104134, y_104133}, 2));
(void)({ const Value t256983 = ({ const Value t256982[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_104135, undefined, t256982, uint32_t(1)); }); set(c2_104137, NM(178), t256983, SITE(166142)); t256983; });
(void)({ const double t256984 = Jmax(1.0, (0.05 * num(m3_104134))); set(c2_104137, NM(182), Value(t256984), SITE(166143)); t256984; });
for (Walk t256985(listed({Value(0.0), Value(1.05)})); t256985.next();) { Value q2_104149 = t256985.now();
{
(void)({ const Value t256986 = c2_104137; invoke(t256986, NM(179), SITE(166144), nullptr, uint32_t(0)); });
(void)({ const Value t256987 = c2_104137; ({ Arr* t256988 = array(4); spread(t256988, ({ const Value t256989[] = {q2_104149, Value(0.33)}; call(bk_104146, undefined, t256989, uint32_t(2)); })); t256988->push(Value((0.33 * num(m3_104134)))); t256988->push(Value(0.0)); t256988->push(Value(G.TAU67_4888)); const Value t256988r = invoke(t256987, NM(195), SITE(166145), t256988->a, uint32_t(t256988->n)); keep(t256988); t256988r; }); });
(void)({ const Value t256990 = c2_104137; invoke(t256990, NM(183), SITE(166146), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t256992 = ({ const Value t256991[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_104135, undefined, t256991, uint32_t(1)); }); set(c2_104137, NM(178), t256992, SITE(166147)); t256992; });
(void)({ const Value t256993 = c2_104137; invoke(t256993, NM(179), SITE(166148), nullptr, uint32_t(0)); });
for (Walk t256994(({ const Value t256996 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t256996, NM(52), SITE(166149), nullptr, uint32_t(0)); })); t256994.next();) { const Value t256995 = listOf(t256994.now()); Value i_104150 = element(t256995, 0.0); Value q2_104151 = element(t256995, 1.0);
if (truthy(i_104150)) { (void)({ const Value t256997 = c2_104137; ({ Arr* t256998 = array(1); spread(t256998, ({ Arr* t256999 = array(1); spread(t256999, q2_104151); const Value t256999r = call(bk_104146, undefined, t256999->a, uint32_t(t256999->n)); keep(t256999); t256999r; })); const Value t256998r = invoke(t256997, NM(185), SITE(166150), t256998->a, uint32_t(t256998->n)); keep(t256998); t256998r; }); });
 } else { (void)({ const Value t257000 = c2_104137; ({ Arr* t257001 = array(1); spread(t257001, ({ Arr* t257002 = array(1); spread(t257002, q2_104151); const Value t257002r = call(bk_104146, undefined, t257002->a, uint32_t(t257002->n)); keep(t257002); t257002r; })); const Value t257001r = invoke(t257000, NM(186), SITE(166151), t257001->a, uint32_t(t257001->n)); keep(t257001); t257001r; }); });
 }
}
(void)({ const Value t257003 = c2_104137; invoke(t257003, NM(183), SITE(166152), nullptr, uint32_t(0)); });
(void)f18265(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_104135, c2_104137, x_104132, m3_104134, y_104133);
}
} else {
{ double i_104152 = 0.0;
for (; (i_104152 < 7.0); (i_104152 = (i_104152 + 1.0))) {
(void)({ double t257005 = (2.62 - (i_104152 * 0.28)); double t257006 = (2.74 - (i_104152 * 0.28)); f18265(Value((-0.16)), Value((-0.08)), t257005, t257006, ((i_104152 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_104152 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_104135, c2_104137, x_104132, m3_104134, y_104133); });
} }
}
return undefined;
}
// pools 154839
Value w18267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_104153 = c[0]; Value k_104154 = c[1]; 
(void)({ const Value t257011 = element(element(ys_104153, 0.0), 0.0); set(self, NM(362), t257011, SITE(166155)); t257011; });
(void)({ const Value t257012 = element(element(ys_104153, 1.0), 0.0); set(self, NM(217), t257012, SITE(166156)); t257012; });
const Value t257013 = get(self, NM(1029), SITE(166157)); needObject(t257013); Value c2_104155 = get(t257013, NM(159), SITE(166158)); Value lit7_104156 = get(t257013, NM(224), SITE(166159));
if (less(lit7_104156, Value(0.04), 0)) {
return undefined;
}
Value shut3_104157 = ({ Value t257015; t257015 = ({ const Value t257016 = get(get(self, NM(1029), SITE(166160)), NM(1810), SITE(166161)); if (t257016.none()) goto L257014; get(t257016, NM(278), SITE(166162)); }); L257014: t257015; });
if (truthy(shut3_104157)) {
{
for (Walk t257017(({ const Value t257019 = get(self, NM(3877), SITE(166163)); truthy(t257019) ? t257019 : Value(array()); })); t257017.next();) { const Value t257018 = listOf(t257017.now()); Value x_104158 = element(t257018, 0.0); Value e_104159 = element(t257018, 2.0);
if (truthy(({ Value t257021; t257021 = ({ const Value t257022 = get(e_104159, NM(1649), SITE(166164)); if (t257022.none()) goto L257020; get(t257022, NM(295), SITE(166165)); }); L257020: t257021; }))) {
for (Walk t257023(ys_104153); t257023.next();) { const Value t257024 = listOf(t257023.now()); Value y_104160 = element(t257024, 0.0); Value r_104161 = element(t257024, 1.0);
{
(void)({ double t257025 = ((num(r_104161) * 0.9) * num(k_104154)); double t257026 = (0.9 * num(k_104154)); f1852(c2_104155, x_104158, y_104160, Value(t257025), Value(t257026), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t257027 = add(y_104160, Value((0.32 * num(k_104154)))); double t257028 = (1.5 * num(k_104154)); double t257029 = (0.13 * num(k_104154)); f1852(c2_104155, x_104158, t257027, Value(t257028), Value(t257029), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t257030(({ const Value t257032 = get(self, NM(3877), SITE(166166)); truthy(t257032) ? t257032 : Value(array()); })); t257030.next();) { const Value t257031 = listOf(t257030.now()); Value x_104162 = element(t257031, 0.0);
for (Walk t257033(ys_104153); t257033.next();) { const Value t257034 = listOf(t257033.now()); Value y_104163 = element(t257034, 0.0); Value r_104164 = element(t257034, 1.0);
(void)({ double t257035 = (num(r_104164) * num(k_104154)); double t257036 = (0.85 * num(k_104154)); Value t257037 = G.LAMP7_4890; f1852(c2_104155, x_104162, y_104163, Value(t257035), Value(t257036), t257037, Value((0.27 * num(lit7_104156)))); });
}
}
return undefined;
}
// function 154962
Value w18285(const Call& c) { (void)c;   const Value s2_104208 = c.fn->held_()[0];  Value q2_104239 = c[0]; 
return Value(less(get(q2_104239, NM(78), SITE(166486)), s2_104208, 2));
}
// clamp27 155527
Value w18318(const Call& c) { (void)c;     Value x_104425 = c[0]; Value t257842 = c[1]; if (t257842.undef()) t257842 = Value(0.0); Value a2_104426 = t257842; Value t257843 = c[2]; if (t257843.undef()) t257843 = Value(1.0); Value b_104427 = t257843; 
return (less(x_104425, a2_104426, 0) ? a2_104426 : (less(x_104425, b_104427, 1) ? b_104427 : x_104425));
}
// function 156146
Value w18380(const Call& c) { Globals& G = *now_; (void)c;     Value m3_104617 = c[0]; 
return (less(get(G.U_21, NM(163), SITE(168126)), Value(1.0), 0) ? (less(m3_104617, Value(800.0), 1) ? add(({ const Value t258772 = Value((num(m3_104617) / 1609.34)); ({ const Value t258773[] = {Value(1.0)}; invoke(t258772, NM(194), SITE(168124), t258773, uint32_t(1)); }); }), TX(1923)) : add(Value((Jround(((num(m3_104617) * 1.0936) / 10.0)) * 10.0)), TX(14435))) : (less(m3_104617, Value(1000.0), 3) ? add(({ const Value t258774 = Value((num(m3_104617) / 1000.0)); ({ const Value t258775[] = {Value(1.0)}; invoke(t258774, NM(194), SITE(168125), t258775, uint32_t(1)); }); }), TX(1924)) : add(Value((Jround((num(m3_104617) / 10.0)) * 10.0)), TX(1850))));
}
// rest 157208
Value w18506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260305 = TX(3254); set(self, NM(1060), t260305, SITE(169824)); t260305; });
(void)({ const double t260306 = 0.0; set(self, NM(152), Value(t260306), SITE(169825)); t260306; });
(void)({ const Value t260307 = self; ({ const Value t260308[] = {TX(3254)}; invoke(t260307, NM(2188), SITE(169826), t260308, uint32_t(1)); }); });
(void)({ const bool t260311 = true; set(({ const Value t260309 = get(self, NM(349), SITE(169827)); ({ const Value t260310[] = {TX(14551)}; invoke(t260309, NM(2436), SITE(169828), t260310, uint32_t(1)); }); }), NM(992), Value(t260311), SITE(169829)); t260311; });
(void)({ const bool t260314 = false; set(({ const Value t260312 = get(self, NM(349), SITE(169830)); ({ const Value t260313[] = {TX(14533)}; invoke(t260312, NM(2436), SITE(169831), t260313, uint32_t(1)); }); }), NM(992), Value(t260314), SITE(169832)); t260314; });
(void)({ const Value t260317 = get(({ const Value t260315 = get(self, NM(349), SITE(169833)); ({ const Value t260316[] = {TX(14552)}; invoke(t260315, NM(2436), SITE(169834), t260316, uint32_t(1)); }); }), NM(18), SITE(169835)); ({ const Value t260318[] = {TX(4909)}; invoke(t260317, NM(2442), SITE(169836), t260318, uint32_t(1)); }); });
return undefined;
}
// cap2 158561
Value w18587(const Call& c) { (void)c;     Value t_105486 = c[0]; 
return ({ Value t261194 = ({ const Value t261191 = element(t_105486, 0.0); invoke(t261191, NM(1598), SITE(170604), nullptr, uint32_t(0)); }); add(t261194, ({ const Value t261192 = t_105486; ({ const Value t261193[] = {Value(1.0)}; invoke(t261192, NM(231), SITE(170605), t261193, uint32_t(1)); }); })); });
}
// act 158993
Value w18722(const Call& c) { (void)c;     Value x_105605 = c[0]; Value k_105606 = c[1]; 
if (equal(k_105606, TX(3040))) {
(void)({ const double t261259 = 1.0; set(get(x_105605, NM(201), SITE(170724)), NM(2078), Value(t261259), SITE(170725)); t261259; });
} else {
(void)({ const double t261260 = 1.0; set(get(x_105605, NM(201), SITE(170726)), NM(3978), Value(t261260), SITE(170727)); t261260; });
}
return undefined;
}
// lines 159047
Value w18742(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15201)}), listed({TX(3056), TX(15202), TX(15203)}), listed({TX(1493), TX(15204)}), listed({TX(3056), TX(15205), TX(6504)}), listed({TX(3056), TX(15206), TX(6504)}), listed({TX(3056), TX(15207), TX(15208)})});
}
// log 159060
Value w18746(const Call& c) { (void)c;     Value x_105627 = c[0]; Value k_105628 = c[1]; 
return glue({TX(15228), (equal(k_105628, TX(3040)) ? TX(15229) : TX(15230))});
}
// with 159360
Value w18823(const Call& c) { (void)c;      
return made(SHAPE(2531), {TX(15563)});
}
// tyreName 159814
Value w18901(const Call& c) { Globals& G = *now_; (void)c;     Value i_105822 = c[0]; Value t_105823 = c[1]; 
return ((equal(i_105822, Value(14.0)) && equal(t_105823, TX(3110))) ? TX(15612) : get(element(G.TYRES2_5058, t_105823), NM(65), SITE(171009)));
}
// plus 159953
Value w18923(const Call& c) { Globals& G = *now_; (void)c;     Value v_105857 = c[0]; 
return ({ Value t261533 = (less(v_105857, Value(0.0), 1) ? TX(4873) : TX(2)); add(t261533, ({ const Value t261532[] = {v_105857}; call(G.money_5028, undefined, t261532, uint32_t(1)); })); });
}
// function 160204
Value w19000(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_106007 = c.fn->held_()[0];  Value x_106008 = c[0]; 
return ({ const bool t261806 = (!truthy(get(x_106008, NM(1953), SITE(171243))) && !truthy(get(x_106008, NM(1973), SITE(171244)))); !t261806 ? Value(t261806) : ({ const Value t261805[] = {car3_106007, x_106008}; call(G.plain10_5170, undefined, t261805, uint32_t(2)); }); });
}
// q4 160449
Value w19015(const Call& c) { (void)c;     Value q2_106035 = c[0]; 
return Value(equal(get(q2_106035, NM(163), SITE(171294)), TX(2609)));
}
// price 161557
Value w19233(const Call& c) { Globals& G = *now_; (void)c;     Value i_106432 = c[0]; 
return ({ const Value t263258[] = {Value((num(get(element(G.CARS4_5039, i_106432), NM(793), SITE(172361))) * 1.3))}; call(G.round52_5029, undefined, t263258, uint32_t(1)); });
}
// shortly 162623
Value w19296(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106562 = c[0]; Value s2_106563 = c[1]; 
return (equal(get(q2_106562, NM(57), SITE(172601)), TX(623)) ? glue({TX(15957), ({ const Value t263509[] = {({ const Value t263510[] = {s2_106563, element(get(q2_106562, NM(2095), SITE(172583)), 0.0)}; call(G.pays_5275, undefined, t263510, uint32_t(2)); })}; call(G.money_5028, undefined, t263509, uint32_t(1)); }), TX(15958)}) : (equal(get(q2_106562, NM(57), SITE(172600)), TX(3247)) ? glue({TX(15959), ({ const Value t263511[] = {({ const Value t263512[] = {s2_106563, element(get(q2_106562, NM(2095), SITE(172584)), 0.0)}; call(G.pays_5275, undefined, t263512, uint32_t(2)); })}; call(G.money_5028, undefined, t263511, uint32_t(1)); }), TX(15958)}) : (equal(get(q2_106562, NM(213), SITE(172599)), TX(3309)) ? glue({TX(15960), ({ const Value t263513[] = {({ const Value t263514[] = {s2_106563, element(get(q2_106562, NM(2095), SITE(172585)), 0.0)}; call(G.pays_5275, undefined, t263514, uint32_t(2)); })}; call(G.money_5028, undefined, t263513, uint32_t(1)); }), TX(15958)}) : (equal(get(q2_106562, NM(57), SITE(172598)), TX(3109)) ? glue({TX(15961), ({ const Value t263515[] = {({ const Value t263516[] = {s2_106563, element(get(q2_106562, NM(2095), SITE(172586)), 0.0)}; call(G.pays_5275, undefined, t263516, uint32_t(2)); })}; call(G.money_5028, undefined, t263515, uint32_t(1)); }), TX(15958)}) : (equal(get(q2_106562, NM(57), SITE(172597)), TX(3338)) ? glue({Value(Jpow(2.0, num(get(q2_106562, NM(1002), SITE(172587))))), TX(15962), ({ const Value t263517[] = {({ const Value t263518[] = {s2_106563, element(get(q2_106562, NM(2095), SITE(172588)), 0.0)}; call(G.pays_5275, undefined, t263518, uint32_t(2)); })}; call(G.money_5028, undefined, t263517, uint32_t(1)); }), TX(15958)}) : (truthy(get(q2_106562, NM(265), SITE(172596))) ? (truthy(get(get(q2_106562, NM(265), SITE(172591)), NM(849), SITE(172592))) ? TX(15963) : glue({({ const Value t263519[] = {get(get(q2_106562, NM(265), SITE(172589)), NM(2143), SITE(172590))}; call(G.money_5028, undefined, t263519, uint32_t(1)); }), TX(15964)})) : (equal(get(q2_106562, NM(57), SITE(172595)), TX(3310)) ? (equal(get(q2_106562, NM(213), SITE(172593)), TX(3360)) ? TX(15965) : TX(15966)) : get(q2_106562, NM(39), SITE(172594)))))))));
}
// function 162794
Value w19357(const Call& c) { Globals& G = *now_; (void)c;     Value x_106701 = c[0]; 
return ({ const Value t264160[] = {glue({TX(16188), ({ const Value t264161[] = {get(x_106701, NM(140), SITE(173281))}; call(G.the_5049, undefined, t264161, uint32_t(1)); })}), listed({TX(2870), get(x_106701, NM(50), SITE(173282))})}; call(G.go_5286, undefined, t264160, uint32_t(2)); });
}
// far 163103
Value w19492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_106959 = c[0]; 
return Value((Jmax(0.0, ({ Value t265200 = get(({ const Value t265199 = get(self, NM(3625), SITE(174374)); invoke(t265199, NM(3618), SITE(174375), nullptr, uint32_t(0)); }), NM(2641), SITE(174376)); (num(t265200) - num(get(r_106959, NM(130), SITE(174377)))); })) / 1000.0));
}
// constructor 164473
Value w19648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107367 = c[0]; Value x_107368 = c[1]; Value t266240 = c[2]; if (t266240.undef()) t266240 = Value(object()); Value o_107369 = t266240; 
(void)({ const Value t266241 = who4_107367; set(self, NM(949), t266241, SITE(175539)); t266241; });
(void)({ const Value t266242 = x_107368; set(self, NM(7), t266242, SITE(175540)); t266242; });
(void)({ const Value t266244 = ({ const Value t266243 = get(o_107369, NM(54), SITE(175541)); truthy(t266243) ? t266243 : Value(0.0); }); set(self, NM(152), t266244, SITE(175542)); t266244; });
(void)({ const Value t266245 = o_107369; set(self, NM(142), t266245, SITE(175543)); t266245; });
(void)({ const Value t266247 = (truthy(({ const bool t266246 = less(get(self, NM(152), SITE(175544)), Value(0.0), 1); !t266246 ? Value(t266246) : get(o_107369, NM(992), SITE(175545)); })) ? listed({listed({Value(0.0), x_107368, TX(70), made(SHAPE(947), {Value(1.0)})})}) : Value(array())); set(self, NM(163), t266247, SITE(175546)); t266247; });
if ((less(get(self, NM(152), SITE(175547)), Value(0.0), 1) && !truthy(get(o_107369, NM(992), SITE(175548))))) {
(void)({ const Value t266248 = get(self, NM(163), SITE(175549)); ({ const Value t266249[] = {listed({Value(0.0), x_107368, TX(70)})}; invoke(t266248, NM(2), SITE(175550), t266249, uint32_t(1)); }); });
}
return self;
}
// burrow 165134
Value w19729(const Call& c) { (void)c;     Value p_107506 = c[0]; Value V4_107507 = c[1]; Value P15_107508 = c[2]; Value s2_107509 = c[3]; 
return ({ const Value t266601 = p_107506; ({ const Value t266602[] = {({ const Value t266603 = V4_107507; ({ const Value t266604[] = {get(P15_107508, NM(2275), SITE(175755))}; invoke(t266603, NM(113), SITE(175756), t266604, uint32_t(1)); }); }), ({ Value t266605 = get(V4_107507, NM(8), SITE(175757)); add(t266605, Value((0.47 * num(get(V4_107507, NM(163), SITE(175758)))))); }), Value(function(w19730, "", 1, {}, 2))}; invoke(t266601, NM(54), SITE(175759), t266602, uint32_t(3)); }); });
}
// at 165501
Value w19793(const Call& c) { (void)c;   const Value a2_107695 = c.fn->held_()[0]; const Value more7_107696 = c.fn->held_()[1];  Value t_107700 = c[0]; 
Value q2_107701 = ({ const Value t267066 = a2_107695; ({ const Value t267067[] = {t_107700}; invoke(t267066, NM(54), SITE(176134), t267067, uint32_t(1)); }); });
for (Walk t267068(({ const Value t267069 = get(q2_107701, NM(2264), SITE(176135)); truthy(t267069) ? t267069 : Value(array()); })); t267068.next();) { Value m3_107702 = t267068.now();
{
if (equal(get(m3_107702, NM(949), SITE(176136)), TX(2969))) {
(void)({ const Value t267070 = TX(2968); set(m3_107702, NM(949), t267070, SITE(176137)); t267070; });
}
if (equal(get(m3_107702, NM(949), SITE(176138)), TX(1048))) {
(void)({ const Value t267071 = TX(3397); set(m3_107702, NM(949), t267071, SITE(176139)); t267071; });
}
}
}
return ({ Obj* t267072 = object(2); copyInto(t267072, q2_107701); copyInto(t267072, more7_107696); Value{t267072}; });
}
// function 165630
Value w19819(const Call& c) { (void)c;     Value p2_107759 = c[0]; 
(void)({ const Value t267203 = p2_107759; ({ const Value t267204[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4306)}; invoke(t267203, NM(157), SITE(176219), t267204, uint32_t(5)); }); });
(void)({ const Value t267205 = p2_107759; ({ const Value t267206[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16524), Value(0.014)}; invoke(t267205, NM(195), SITE(176220), t267206, uint32_t(7)); }); });
(void)({ const Value t267207 = p2_107759; ({ const Value t267208[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16524)}; invoke(t267207, NM(157), SITE(176221), t267208, uint32_t(5)); }); });
return undefined;
}
// at 165672
Value w19831(const Call& c) { (void)c;   const Value w_107782 = c.fn->held_()[0]; const Value t0_107783 = c.fn->held_()[1]; const Value t1_107786 = c.fn->held_()[2];  Value t_107789 = c[0]; 
Value m3_107790 = ({ const Value t267289 = w_107782; ({ const Value t267290[] = {t_107789}; invoke(t267289, NM(54), SITE(176287), t267290, uint32_t(1)); }); });
return made(SHAPE(2661), {m3_107790, (truthy(({ const Value t267294 = ({ const Value t267292 = ({ const Value t267291 = m3_107790; !truthy(t267291) ? t267291 : Value(less(t_107789, t0_107783, 1)); }); !truthy(t267292) ? t267292 : Value(less(t_107789, t1_107786, 0)); }); !truthy(t267294) ? t267294 : Value(({ Value t267293 = get(m3_107790, NM(141), SITE(176288)); equal(t267293, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w19832, "", 1, {m3_107790, t_107789, t0_107783, t1_107786}, 2))}) : Value(array()))});
}
// function 165683
Value w19837(const Call& c) { (void)c;   const Value P15_107794 = c.fn->held_()[0]; const Value t_107797 = c.fn->held_()[1];  Value p_107798 = c[0]; 
return ({ const Value t267318 = p_107798; ({ const Value t267319[] = {add(get(P15_107794, NM(475), SITE(176303)), Value(0.36)), Value(1.5), Value(function(w19838, "", 1, {t_107797}, 2))}; invoke(t267318, NM(457), SITE(176304), t267319, uint32_t(3)); }); });
}
// function 166316
Value w19944(const Call& c) { (void)c;     Value e_107956 = c[0]; 
return get(e_107956, NM(163), SITE(176674));
}
// state3 167005
Value w20017(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108139 = c[0]; Value s2_108140 = c[1]; Value r_108141 = c[2]; Value touch2_108142 = c[3]; Value n3_108143 = c[4]; 
Value H6_108144 = ({ const Value t268313 = get(get(shop2_108139, NM(595), SITE(177064)), NM(475), SITE(177065)); truthy(t268313) ? t268313 : G.NONE9_5474; });
if (truthy(({ Value t268315; t268315 = ({ const Value t268316 = get(shop2_108139, NM(473), SITE(177066)); if (t268316.none()) goto L268314; get(t268316, NM(964), SITE(177067)); }); L268314: t268315; }))) {
return ({ Obj* t268317 = object(2); copyInto(t268317, ({ const Value t268318[] = {shop2_108139, s2_108140}; call(G.state2_5457, undefined, t268318, uint32_t(2)); })); t268317->put(NM(4053), ({ const Value t268319[] = {({ Obj* t268320 = object(2); copyInto(t268320, s2_108140); t268320->put(NM(73), Value(1.0)); Value{t268320}; })}; call(G.key5_5451, undefined, t268319, uint32_t(1)); })); Value{t268317}; });
}
return made(SHAPE(2675), {Value((truthy(({ const bool t268323 = less(({ const Value t268321[] = {TX(4264)}; call(touch2_108142, undefined, t268321, uint32_t(1)); }), Value(8.0), 0); t268323 ? Value(t268323) : ({ const Value t268322 = get(s2_108140, NM(4060), SITE(177068)); !truthy(t268322) ? t268322 : Value((Jmod(std::floor((num(get(shop2_108139, NM(152), SITE(177069))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t268324[] = {TX(249)}; call(touch2_108142, undefined, t268324, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t268325[] = {TX(3863)}; call(n3_108143, undefined, t268325, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_108141, TX(16795))), (truthy(lengthOf(get(H6_108144, NM(2046), SITE(177074)), SITE(177075))) ? ({ const Value t268333 = ({ Value t268327; t268327 = ({ const Value t268328 = get(shop2_108139, NM(2266), SITE(177070)); const Value t268329 = get(t268328, NM(1988), SITE(177071)); if (t268329.none()) goto L268326; ({ const Value t268330[] = {({ const Value t268331 = get(H6_108144, NM(2046), SITE(177072)); ({ const Value t268332[] = {Value((-1.0))}; invoke(t268331, NM(54), SITE(177073), t268332, uint32_t(1)); }); })}; call(t268329, t268328, t268330, uint32_t(1)); }); }); L268326: t268327; }); !t268333.none() ? t268333 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t268338 = listed({Value(double(i32((num(get(H6_108144, NM(2048), SITE(177076))) / 5.0)) | i32(0.0))), get(H6_108144, NM(2113), SITE(177077)), get(H6_108144, NM(1053), SITE(177078)), lengthOf(get(H6_108144, NM(2046), SITE(177079)), SITE(177080)), lengthOf(get(H6_108144, NM(1395), SITE(177081)), SITE(177082)), get(H6_108144, NM(1427), SITE(177083)), ({ const Value t268336 = ({ const Value t268334 = global(NM(51), SITE(177084)); ({ const Value t268335[] = {get(H6_108144, NM(38), SITE(177085))}; invoke(t268334, NM(468), SITE(177086), t268335, uint32_t(1)); }); }); ({ const Value t268337[] = {TX(2)}; invoke(t268336, NM(17), SITE(177087), t268337, uint32_t(1)); }); })}); ({ const Value t268339[] = {TX(2884)}; invoke(t268338, NM(17), SITE(177088), t268339, uint32_t(1)); }); }), Value(less(({ const Value t268340[] = {TX(1435)}; call(touch2_108142, undefined, t268340, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t268343 = double(i32(num(({ const Value t268341[] = {TX(1435)}; call(n3_108143, undefined, t268341, uint32_t(1)); }))) & i32(1.0)); !truthy(t268343) ? Value(t268343) : Value(less(({ const Value t268342[] = {TX(1435)}; call(touch2_108142, undefined, t268342, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t268344[] = {TX(1435)}; call(touch2_108142, undefined, t268344, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t268345[] = {TX(3867)}; call(touch2_108142, undefined, t268345, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_108141, TX(16796))), Value(equal(r_108141, TX(16797))), Value(equal(r_108141, TX(1124))), Value(equal(r_108141, TX(2507))), Value(equal(r_108141, TX(16798))), Value(equal(r_108141, TX(16799))), Value(equal(r_108141, TX(16800))), Value(equal(r_108141, TX(50))), Value(equal(r_108141, TX(16801)))});
}
// function 167230
Value w20059(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108247 = c[0]; 
const Value t268652 = c2_108247; needObject(t268652); Value P15_108248 = get(t268652, NM(677), SITE(177303)); double x_108249 = (num(get(P15_108248, NM(475), SITE(177304))) - 0.92); Value g_108250 = ({ const Value t268653[] = {TX(4417), ({ const Value t268654[] = {P15_108248}; call(G.door3_5503, undefined, t268654, uint32_t(1)); })}; construct(G.Way2_5353, t268653, uint32_t(2)); }); Value h4_108251 = ({ const Value t268655[] = {TX(2963), get(P15_108248, NM(475), SITE(177305))}; construct(G.Way2_5353, t268655, uint32_t(2)); });
(void)({ const Value t268658 = ({ const Value t268656 = g_108250; ({ const Value t268657[] = {Value(x_108249), Value(0.85), made(SHAPE(122), {TX(60), TX(4325)})}; invoke(t268656, NM(958), SITE(177306), t268657, uint32_t(3)); }); }); ({ const Value t268659[] = {Value(1.0)}; invoke(t268658, NM(688), SITE(177307), t268659, uint32_t(1)); }); });
Value t0_108252 = get(g_108250, NM(152), SITE(177308));
(void)({ const Value t268667 = ({ const Value t268664 = ({ const Value t268662 = ({ const Value t268660 = g_108250; ({ const Value t268661[] = {TX(1024), Value(2.6), made(SHAPE(122), {TX(60), TX(4325)})}; invoke(t268660, NM(962), SITE(177309), t268661, uint32_t(3)); }); }); ({ const Value t268663[] = {TX(1157), Value(2.4)}; invoke(t268662, NM(962), SITE(177310), t268663, uint32_t(2)); }); }); ({ const Value t268665[] = {({ const Value t268666[] = {P15_108248}; call(G.door3_5503, undefined, t268666, uint32_t(1)); }), Value(1.0)}; invoke(t268664, NM(958), SITE(177311), t268665, uint32_t(2)); }); }); ({ const Value t268668[] = {Value(1.0)}; invoke(t268667, NM(76), SITE(177312), t268668, uint32_t(1)); }); });
(void)({ const Value t268677 = ({ const Value t268675 = ({ const Value t268673 = ({ const Value t268671 = ({ const Value t268669 = h4_108251; ({ const Value t268670[] = {Value((num(t0_108252) - 0.2))}; invoke(t268669, NM(975), SITE(177313), t268670, uint32_t(1)); }); }); ({ const Value t268672[] = {Value((-1.0))}; invoke(t268671, NM(688), SITE(177314), t268672, uint32_t(1)); }); }); ({ const Value t268674[] = {TX(4015), Value(2.9), made(SHAPE(927), {made(SHAPE(1459), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t268673, NM(962), SITE(177315), t268674, uint32_t(3)); }); }); ({ const Value t268676[] = {TX(1034), Value(3.4), made(SHAPE(122), {TX(60), TX(4325)})}; invoke(t268675, NM(962), SITE(177316), t268676, uint32_t(3)); }); }); invoke(t268677, NM(76), SITE(177317), nullptr, uint32_t(0)); });
return made(SHAPE(2685), {({ const Value t268678[] = {g_108250, h4_108251}; call(G.longest_5354, undefined, t268678, uint32_t(2)); }), listed({listed({add(t0_108252, Value(0.2)), TX(4417), TX(16809)})}), listed({listed({add(t0_108252, Value(2.7)), TX(1088), Value((-2.0)), Value(0.3)})}), TX(4692), Value(function(w20060, "at", 1, {h4_108251, g_108250}, 2))});
}
// lying4 167904
Value w20178(const Call& c) { Globals& G = *now_; (void)c;     Value d_108555 = c[0]; 
return (equal(get(d_108555, NM(163), SITE(177797)), TX(1387)) ? made(SHAPE(2690), {Value(G.CHIN_5533), Value(true)}) : (equal(get(d_108555, NM(163), SITE(177796)), TX(4472)) ? made(SHAPE(2691), {Value(G.UP_5536)}) : ({ const Value t269511[] = {d_108555}; call(G.low7_5534, undefined, t269511, uint32_t(1)); })));
}
// at 169434
Value w20288(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108853 = c.fn->held_()[0]; const double x_108852 = num(c.fn->held_()[1]); const Value P15_108851 = c.fn->held_()[2];  Value t_108855 = c[0]; 
return made(SHAPE(2670), {({ const Value t270032 = w_108853; ({ const Value t270033[] = {t_108855}; invoke(t270032, NM(54), SITE(178176), t270033, uint32_t(1)); }); }), made(SHAPE(2711), {({ const Value t270034[] = {Value((-0.07)), Value(0.1), ({ const Value t270035[] = {t_108855, Value((((x_108852 - num(get(P15_108851, NM(475), SITE(178177)))) / 1.15) + 1.6)), Value((((x_108852 - num(get(P15_108851, NM(475), SITE(178178)))) / 1.15) + 2.8))}; call(G.S23_5597, undefined, t270035, uint32_t(3)); })}; call(G.mix28_5594, undefined, t270034, uint32_t(3)); })})});
}
// at 169578
Value w20331(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108985 = c.fn->held_()[0]; const double x_108984 = num(c.fn->held_()[1]); const double d_108983 = num(c.fn->held_()[2]); const Value G17_108982 = c.fn->held_()[3]; const Value t0_108986 = c.fn->held_()[4];  Value t_108987 = c[0]; 
Value m3_108988 = ({ const Value t270410 = w_108985; ({ const Value t270411[] = {t_108987}; invoke(t270410, NM(54), SITE(178471), t270411, uint32_t(1)); }); });
if (equal(get(m3_108988, NM(143), SITE(178472)), TX(4442))) {
(void)f5675(m3_108988, Value((x_108984 - (d_108983 * 0.5))), get(G17_108982, NM(2256), SITE(178473)), undefined);
}
return made(SHAPE(2712), {m3_108988, made(SHAPE(2722), {Value(({ Value t270414 = ({ const Value t270412[] = {t_108987, Value(0.2), Value(0.8)}; call(G.S23_5597, undefined, t270412, uint32_t(3)); }); (num(t270414) * (1.0 - num(({ const Value t270413[] = {t_108987, Value((num(get(w_108985, NM(152), SITE(178474))) - 1.4)), Value((num(get(w_108985, NM(152), SITE(178475))) - 0.7))}; call(G.S23_5597, undefined, t270413, uint32_t(3)); })))); })), Value((truthy(({ const Value t270415[] = {t_108987, Value((num(t0_108986) - 0.5)), add(t0_108986, Value(4.0))}; call(G.on9_5598, undefined, t270415, uint32_t(3)); })) ? (0.005 * std::sin((num(t_108987) * 77.0))) : 0.0))})});
}
// function 169583
Value w20332(const Call& c) { (void)c;     Value c2_108989 = c[0]; 
return get(get(c2_108989, NM(451), SITE(178476)), NM(970), SITE(178477));
}
// function 169677
Value w20372(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170107
Value w20410(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(178906)), NM(992), SITE(178907)))) {
(void)({ const Value t270905 = self; invoke(t270905, NM(4076), SITE(178908), nullptr, uint32_t(0)); });
}
return undefined;
}
// begin 170250
Value w20439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109258 = c[0]; Value v_109259 = c[1]; 
Value lag_109260 = ({ const Value t271146 = ({ const Value t271145 = get(c2_109258, NM(4079), SITE(179097)); truthy(t271145) ? t271145 : get(c2_109258, NM(4080), SITE(179098)); }); truthy(t271146) ? t271146 : Value(0.0); }); double w_109261 = (({ Value t271148 = ({ const Value t271147 = v_109259; invoke(t271147, NM(2782), SITE(179099), nullptr, uint32_t(0)); }); (num(t271148) - num(get(get(v_109259, NM(595), SITE(179100)), NM(202), SITE(179101)))); }) - num(lag_109260)); Value g_109262 = ({ const Value t271149 = c2_109258; invoke(t271149, NM(3742), SITE(179102), nullptr, uint32_t(0)); }); Value p_109263 = ({ Value t271151; t271151 = ({ const Value t271152 = c2_109258; const Value t271153 = get(t271152, NM(3752), SITE(179103)); if (t271153.none()) goto L271150; call(t271153, t271152, nullptr, uint32_t(0)); }); L271150: t271151; }); Value s2_109264 = ({ const Value t271154 = c2_109258; invoke(t271154, NM(3747), SITE(179104), nullptr, uint32_t(0)); }); double from3_109265 = Jmax(0.0, (-w_109261)); Value a2_109266 = add(get(c2_109258, NM(3724), SITE(179105)), Value(Jmax(0.0, w_109261)));
(void)({ const Value t271157 = ({ const Value t271155 = get(self, NM(4075), SITE(179106)); ({ const Value t271156[] = {get(v_109259, NM(145), SITE(179107))}; invoke(t271155, NM(196), SITE(179108), t271156, uint32_t(1)); }); }); set(s2_109264, NM(1695), t271157, SITE(179109)); t271157; });
if (truthy(get(get(v_109259, NM(595), SITE(179110)), NM(977), SITE(179111)))) {
{
(void)({ const bool t271158 = true; set(s2_109264, NM(977), Value(t271158), SITE(179112)); t271158; });
(void)({ const Value t271159 = get(get(v_109259, NM(595), SITE(179115)), NM(977), SITE(179116)); const Value t271160 = listOf(t271159); ({ const Value t271161 = element(t271160, 0.0); set(s2_109264, NM(3756), t271161, SITE(179113)); t271161; }); ({ const Value t271162 = element(t271160, 1.0); set(s2_109264, NM(3757), t271162, SITE(179114)); t271162; }); t271159; });
}
}
if ((!truthy(get(get(v_109259, NM(595), SITE(179117)), NM(977), SITE(179118))) && less(Value(from3_109265), get(get(v_109259, NM(595), SITE(179119)), NM(78), SITE(179120)), 3))) {
{
(void)({ const bool t271163 = true; set(v_109259, NM(968), Value(t271163), SITE(179121)); t271163; });
(void)({ const Value t271164 = null; set(v_109259, NM(885), t271164, SITE(179122)); t271164; });
return undefined;
}
}
Value mid5_109267 = ({ const bool t271165 = (from3_109265 > 0.02); t271165 ? Value(t271165) : get(get(v_109259, NM(595), SITE(179123)), NM(977), SITE(179124)); });
(void)({ const Value t271166 = get(g_109262, NM(671), SITE(179125)); ({ const Value t271167[] = {(truthy(mid5_109267) ? Value(0.0) : get(v_109259, NM(503), SITE(179126))), a2_109266}; invoke(t271166, NM(3749), SITE(179127), t271167, uint32_t(2)); }); });
if (truthy(mid5_109267)) {
(void)({ const Value t271168 = get(g_109262, NM(671), SITE(179128)); ({ const Value t271169[] = {get(v_109259, NM(503), SITE(179129)), add(a2_109266, Value(0.03))}; invoke(t271168, NM(3750), SITE(179130), t271169, uint32_t(2)); }); });
}
if (truthy(get(get(v_109259, NM(142), SITE(179131)), NM(585), SITE(179132)))) {
{
Value f3_109269 = ({ const Value t271170 = c2_109258; invoke(t271170, NM(3743), SITE(179133), nullptr, uint32_t(0)); });
(void)({ const Value t271171 = TX(14189); set(f3_109269, NM(119), t271171, SITE(179134)); t271171; });
(void)({ Value t271173 = get(f3_109269, NM(3744), SITE(179137)); ({ const double t271172 = ((5200.0 * (1.0 - num(get(get(v_109259, NM(142), SITE(179135)), NM(585), SITE(179136))))) + 700.0); set(t271173, NM(526), Value(t271172), SITE(179138)); t271172; }); });
(void)({ const double t271174 = 0.5; set(get(f3_109269, NM(1192), SITE(179139)), NM(526), Value(t271174), SITE(179140)); t271174; });
(void)({ const Value t271175 = s2_109264; ({ const Value t271176[] = {f3_109269}; invoke(t271175, NM(3734), SITE(179141), t271176, uint32_t(1)); }); });
(void)({ const Value t271177 = f3_109269; ({ const Value t271178[] = {g_109262}; invoke(t271177, NM(3734), SITE(179142), t271178, uint32_t(1)); }); });
}
} else {
(void)({ const Value t271179 = s2_109264; ({ const Value t271180[] = {g_109262}; invoke(t271179, NM(3734), SITE(179143), t271180, uint32_t(1)); }); });
}
Value to_109268 = ({ const Value t271181 = self; ({ const Value t271182[] = {c2_109258}; invoke(t271181, NM(964), SITE(179144), t271182, uint32_t(1)); }); });
if (truthy(p_109263)) {
{
(void)({ Value t271184 = get(p_109263, NM(784), SITE(179146)); ({ const Value t271183 = get(v_109259, NM(54), SITE(179145)); set(t271184, NM(526), t271183, SITE(179147)); t271183; }); });
(void)({ const Value t271185 = g_109262; ({ const Value t271186[] = {p_109263}; invoke(t271185, NM(3734), SITE(179148), t271186, uint32_t(1)); }); });
}
}
(void)({ const Value t271188 = ({ const Value t271187 = p_109263; truthy(t271187) ? t271187 : g_109262; }); ({ const Value t271189[] = {get(to_109268, NM(375), SITE(179149))}; invoke(t271188, NM(3734), SITE(179150), t271189, uint32_t(1)); }); });
if (truthy(get(to_109268, NM(519), SITE(179151)))) {
(void)({ const Value t271190 = g_109262; ({ const Value t271191[] = {get(to_109268, NM(519), SITE(179152))}; invoke(t271190, NM(3734), SITE(179153), t271191, uint32_t(1)); }); });
}
(void)({ const Value t271192 = Value(function(w20440, "", 0, {v_109259, s2_109264, g_109262, p_109263}, 2)); set(s2_109264, NM(3754), t271192, SITE(179154)); t271192; });
(void)({ const Value t271193 = s2_109264; ({ const Value t271194[] = {a2_109266, Value(from3_109265)}; invoke(t271193, NM(972), SITE(179155), t271194, uint32_t(2)); }); });
(void)({ const Value t271195 = global(NM(51), SITE(179156)); ({ const Value t271196[] = {v_109259, made(SHAPE(2733), {s2_109264, g_109262, a2_109266, Value(from3_109265), c2_109258})}; invoke(t271195, NM(453), SITE(179157), t271196, uint32_t(2)); }); });
return undefined;
}
// function 170843
Value w20520(const Call& c) { (void)c;   const Value R4_109460 = c.fn->held_()[0]; const Value G17_109458 = c.fn->held_()[1]; const double up6_109466 = num(c.fn->held_()[2]); const Value a2_109462 = c.fn->held_()[3];  Value p2_109507 = c[0]; 
return ({ const Value t272332 = R4_109460; ({ const Value t272333[] = {p2_109507, G17_109458, Value(up6_109466), a2_109462}; invoke(t272332, NM(1761), SITE(180306), t272333, uint32_t(4)); }); });
}
// function 171034
Value w20557(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109603 = c.fn->held_()[0];  Value p2_109630 = c[0]; 
(void)({ const Value t272571 = p2_109630; ({ const Value t272572[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t272571, NM(239), SITE(180568), t272572, uint32_t(6)); }); });
(void)({ const Value t272573[] = {p2_109630, made(SHAPE(2755), {t_109603, Value(1.0), Value(1.0)})}; call(G.robot_1798, undefined, t272573, uint32_t(2)); });
return undefined;
}
// play 171524
Value w20656(const Call& c) { (void)c;   const Value d_109852 = c.fn->held_()[0];  Value c2_109853 = c[0]; 
return f6260(c2_109853, d_109852);
}
// at 171728
Value w20677(const Call& c) { (void)c;   const Value was_109922 = c.fn->held_()[0]; const Value own9_109921 = c.fn->held_()[1];  Value t_109923 = c[0]; 
Value r_109924 = ({ const Value t273256[] = {t_109923}; call(was_109922, undefined, t273256, uint32_t(1)); });
(void)({ const Value t273260 = ({ const Value t273258 = ({ const Value t273257 = get(r_109924, NM(2264), SITE(181159)); truthy(t273257) ? t273257 : Value(array()); }); ({ const Value t273259[] = {Value(function(w20678, "", 1, {own9_109921}, 2))}; invoke(t273258, NM(16), SITE(181160), t273259, uint32_t(1)); }); }); set(r_109924, NM(2264), t273260, SITE(181161)); t273260; });
return r_109924;
}
// function 172365
Value w20772(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_110281 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_110282 = c[0]; 
Value A3_110283 = ({ Value t274113 = G.ART_1559; element(t274113, get(q2_110282, NM(140), SITE(181676))); }); double x_110284 = ({ Value t274114 = a2_110281->v; (num(t274114) - num(get(A3_110283, NM(577), SITE(181677)))); }); Value m3_110285 = ({ Value t274115 = a2_110281->v; add(t274115, Value((num(lengthOf(A3_110283, SITE(181678))) / 2.0))); });
(void)(a2_110281->v = ({ Value t274116 = a2_110281->v; add(t274116, add(lengthOf(A3_110283, SITE(181679)), Value(1.05))); }));
return ({ Obj* t274117 = object(4); copyInto(t274117, q2_110282); t274117->put(NM(7), Value(x_110284)); t274117->put(NM(264), m3_110285); t274117->put(NM(1421), A3_110283); Value{t274117}; });
}
// rng8 172684
Value w20818(const Call& c) { (void)c;     Box* s2_110460 = box(c[0]); 
return Value(function(w20819, "", 0, {Value(reinterpret_cast<uint64_t>(s2_110460), 0)}, 2));
}
// frame 172906
Value w20848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110514 = c[0]; 
if (truthy(({ const Value t274916 = ({ const bool t274911 = !truthy(get(get(self, NM(112), SITE(182255)), NM(1930), SITE(182256))); t274911 ? Value(t274911) : get(global(NM(5), SITE(182257)), NM(992), SITE(182258)); }); truthy(t274916) ? t274916 : ({ Value t274913; t274913 = ({ const Value t274914 = get(self, NM(3625), SITE(182259)); const Value t274915 = get(t274914, NM(2933), SITE(182260)); if (t274915.none()) goto L274912; call(t274915, t274914, nullptr, uint32_t(0)); }); L274912: t274913; }); }))) {
return undefined;
}
Value w_110515 = get(get(self, NM(159), SITE(182261)), NM(3614), SITE(182262)); Value h4_110516 = get(get(self, NM(159), SITE(182263)), NM(3660), SITE(182264));
if (((!truthy(w_110515) || !truthy(h4_110516)) || !truthy(get(self, NM(247), SITE(182265))))) {
return undefined;
}
if (((!equal(w_110515, get(self, NM(4), SITE(182266))) || !equal(h4_110516, get(self, NM(202), SITE(182267)))) || ({ Value t274917 = get(self, NM(2659), SITE(182268)); !equal(t274917, global(NM(1151), SITE(182269))); }))) {
{
(void)({ const Value t274918 = self; ({ const Value t274919[] = {w_110515, h4_110516}; invoke(t274918, NM(3960), SITE(182270), t274919, uint32_t(2)); }); });
(void)({ const bool t274920 = true; set(self, NM(1309), Value(t274920), SITE(182271)); t274920; });
}
}
if (({ Value t274925 = get(self, NM(468), SITE(182272)); !equal(t274925, Value(!!truthy(({ Value t274922; t274922 = get(({ const Value t274923 = get(self, NM(3625), SITE(182273)); const Value t274924 = get(t274923, NM(4112), SITE(182274)); if (t274924.none()) goto L274921; call(t274924, t274923, nullptr, uint32_t(0)); }), NM(468), SITE(182275)); L274921: t274922; })))); })) {
(void)({ const Value t274926 = self; invoke(t274926, NM(2030), SITE(182276), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(552), SITE(182277)))) {
{
if (truthy(({ const Value t274929 = get(self, NM(131), SITE(182278)); !truthy(t274929) ? t274929 : Value(({ Value t274928 = get(self, NM(152), SITE(182279)); less(t274928, ({ Value t274927 = G.END_5774; element(t274927, get(self, NM(131), SITE(182280))); }), 0); })); }))) {
(void)({ const Value t274930 = self; invoke(t274930, NM(1671), SITE(182281), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1993), SITE(182282)))) {
(void)({ const Value t274931 = self; invoke(t274931, NM(1914), SITE(182283), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1309), SITE(182284)))) {
return undefined;
}
(void)({ const bool t274932 = false; set(self, NM(1309), Value(t274932), SITE(182285)); t274932; });
(void)({ const Value t274933 = self; invoke(t274933, NM(3420), SITE(182286), nullptr, uint32_t(0)); });
(void)({ const Value t274934 = self; invoke(t274934, NM(333), SITE(182287), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t274936 = self; Value t274935 = get(t274936, NM(133), SITE(182288)); if (!truthy(t274935)) { t274935 = ({ Value t274938; t274938 = ({ const Value t274939 = get(self, NM(3625), SITE(182290)); const Value t274940 = get(t274939, NM(4113), SITE(182291)); if (t274940.none()) goto L274937; ({ const Value t274941[] = {TX(7112), Value((-45.0))}; call(t274940, t274939, t274941, uint32_t(2)); }); }); L274937: t274938; }); set(t274936, NM(133), t274935, SITE(182289)); } t274935; });
(void)({ Value t274943; t274943 = ({ const Value t274944 = get(get(self, NM(3625), SITE(182292)), NM(943), SITE(182293)); if (t274944.none()) goto L274942; ({ const Value t274945[] = {TX(2931), G.HEARD_5780}; invoke(t274944, NM(398), SITE(182294), t274945, uint32_t(2)); }); }); L274942: t274943; });
(void)({ Value t274947; t274947 = ({ const Value t274948 = get(get(self, NM(3625), SITE(182295)), NM(943), SITE(182296)); if (t274948.none()) goto L274946; ({ const Value t274949[] = {Value(array())}; invoke(t274948, NM(2476), SITE(182297), t274949, uint32_t(1)); }); }); L274946: t274947; });
Value wait_110517 = ({ const Value t274951 = add(({ const Value t274950 = get(self, NM(894), SITE(182298)); truthy(t274950) ? t274950 : Value(0.0); }), dt_110514); set(self, NM(894), t274951, SITE(182299)); t274951; });
if (less(wait_110517, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t274952 = 0.0; set(self, NM(894), Value(t274952), SITE(182300)); t274952; });
(void)({ const Value t274953 = self; ({ const Value t274954[] = {Value(Jmin(num(wait_110517), 0.1))}; invoke(t274953, NM(423), SITE(182301), t274954, uint32_t(1)); }); });
(void)({ const Value t274955 = self; invoke(t274955, NM(333), SITE(182302), nullptr, uint32_t(0)); });
return undefined;
}
// function 173280
Value w20874(const Call& c) { (void)c;   const Value q2_110684 = c.fn->held_()[0]; const Value c2_110687 = c.fn->held_()[1];  Value p2_110709 = c[0]; 
return ({ const Value t275536 = q2_110684; ({ const Value t275537[] = {p2_110709, c2_110687}; invoke(t275536, NM(510), SITE(182909), t275537, uint32_t(2)); }); });
}
// function 173493
Value w20900(const Call& c) { Globals& G = *now_; (void)c;     Value p_110877 = c[0]; 
(void)({ const Value t275864 = p_110877; ({ const Value t275865[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU83_5763, G.INK18_5764, Value(0.0052)}; invoke(t275864, NM(195), SITE(183163), t275865, uint32_t(7)); }); });
(void)({ const Value t275866 = p_110877; ({ const Value t275867[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU83_5763, TX(2709), Value(0.003)}; invoke(t275866, NM(195), SITE(183164), t275867, uint32_t(7)); }); });
(void)({ const Value t275868 = p_110877; ({ const Value t275869[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(7158), Value(0.005)}; invoke(t275868, NM(203), SITE(183165), t275869, uint32_t(3)); }); });
return undefined;
}
// function 173761
Value w20953(const Call& c) { (void)c;     Value a2_111038 = c[0]; Value b_111039 = c[1]; 
return Value(({ Value t276159 = element(a2_111038, 0.0); (num(t276159) - num(element(b_111039, 0.0))); }));
}
// block 174027
Value w20987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111161 = c[0]; Value a2_111162 = c[1]; Value b_111163 = c[2]; 
(void)({ const Value t276562 = p_111161; ({ const Value t276563[] = {Value((num(a2_111162) - 0.08)), b_111163, Value(0.16), Value(0.07), ({ const Value t276564 = p_111161; ({ const Value t276565[] = {Value(0.0), b_111163, Value(0.0), add(b_111163, Value(0.07)), listed({Value(0.0), TX(4316)}), listed({Value(1.0), TX(17485)})}; invoke(t276564, NM(265), SITE(183647), t276565, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t276562, NM(157), SITE(183648), t276563, uint32_t(8)); }); });
(void)({ const Value t276566 = p_111161; ({ const Value t276567[] = {listed({listed({Value((num(a2_111162) - 0.08)), add(b_111163, Value(0.055))}), listed({Value((num(a2_111162) - 0.03)), add(b_111163, Value(0.07))})}), TX(17406), Value(0.0014)}; invoke(t276566, NM(203), SITE(183649), t276567, uint32_t(3)); }); });
(void)({ const Value t276568 = p_111161; ({ const Value t276569[] = {listed({listed({add(a2_111162, Value(0.08)), add(b_111163, Value(0.055))}), listed({add(a2_111162, Value(0.03)), add(b_111163, Value(0.07))})}), TX(17406), Value(0.0014)}; invoke(t276568, NM(203), SITE(183650), t276569, uint32_t(3)); }); });
for (Walk t276570(listed({Value((-0.042)), Value(0.042)})); t276570.next();) { Value d_111164 = t276570.now();
(void)({ const Value t276571 = p_111161; ({ const Value t276572[] = {Value((num(add(a2_111162, d_111164)) - 0.003)), b_111163, Value(0.006), Value(0.07), TX(3904), Value(0.0)}; invoke(t276571, NM(157), SITE(183651), t276572, uint32_t(6)); }); });
}
(void)({ const Value t276573 = self; ({ const Value t276574[] = {p_111161, TX(17486), a2_111162, add(b_111163, Value(0.024)), Value(0.024), Value(0.07), TX(4693), Value(700.0)}; invoke(t276573, NM(39), SITE(183652), t276574, uint32_t(8)); }); });
return undefined;
}
// function 174057
Value w20998(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_111189 = num(c.fn->held_()[0]); const double W9_111188 = num(c.fn->held_()[1]); const double r_111190 = num(c.fn->held_()[2]); const Value q2_111180 = c.fn->held_()[3]; const Value tip2_111187 = c.fn->held_()[4]; const Value arm3_111181 = c.fn->held_()[5];  Value p5_111196 = c[0]; 
(void)({ const Value t276632 = p5_111196; ({ const Value t276633[] = {Value(0.0), Value(H6_111189), Value(W9_111188), Value(r_111190), TX(17493), G.INK19_5790, Value(0.002)}; invoke(t276632, NM(246), SITE(183682), t276633, uint32_t(7)); }); });
double n3_111197 = Jmin(20.0, std::ceil((num(get(q2_111180, NM(1444), SITE(183683))) / 250.0)));
if (less(tip2_111187, Value(0.5), 0)) {
{
(void)({ const Value t276634 = get(p5_111196, NM(7), SITE(183684)); invoke(t276634, NM(35), SITE(183685), nullptr, uint32_t(0)); });
(void)({ const Value t276635 = get(p5_111196, NM(7), SITE(183686)); invoke(t276635, NM(179), SITE(183687), nullptr, uint32_t(0)); });
(void)({ const Value t276636 = get(p5_111196, NM(7), SITE(183688)); ({ const Value t276637[] = {Value((-0.2)), Value((H6_111189 - 0.004)), Value(0.4), Value(0.4)}; invoke(t276636, NM(244), SITE(183689), t276637, uint32_t(4)); }); });
(void)({ const Value t276638 = get(p5_111196, NM(7), SITE(183690)); ({ const Value t276639[] = {Value(0.0), Value(H6_111189), Value((W9_111188 - 0.003)), Value((r_111190 - 0.002)), Value(0.0), Value(0.0), G.TAU84_5789}; invoke(t276638, NM(180), SITE(183691), t276639, uint32_t(7)); }); });
(void)({ const Value t276640 = get(p5_111196, NM(7), SITE(183692)); invoke(t276640, NM(316), SITE(183693), nullptr, uint32_t(0)); });
{ Box* i_111199 = box(Value(0.0));
for (bool t276641 = false;; t276641 = true) { if (t276641) { i_111199 = box(i_111199->v); (i_111199->v = Value((num(i_111199->v) + 1.0)));
 } if (!less(i_111199->v, Value(n3_111197), 0)) break;
(void)({ const Value t276642 = p5_111196; ({ const Value t276643[] = {Value(((num(({ const Value t276644[] = {Value(11.0), i_111199->v}; call(G.hash_259, undefined, t276644, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t276646 = ((H6_111189 + 0.016) + (0.03 * num(({ const Value t276645[] = {Value(12.0), i_111199->v}; call(G.hash_259, undefined, t276645, uint32_t(2)); })))); (t276646 + (0.0016 * num(i_111199->v))); })), Value(function(w20999, "", 1, {Value(reinterpret_cast<uint64_t>(i_111199), 0), self}, 2)), Value(((num(({ const Value t276647[] = {Value(13.0), i_111199->v}; call(G.hash_259, undefined, t276647, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t276642, NM(457), SITE(183694), t276643, uint32_t(4)); }); });
} }
if (truthy(arm3_111181)) {
(void)({ const Value t276648 = self; ({ const Value t276649[] = {p5_111196, arm3_111181, Value((-G.TIN6_5799))}; invoke(t276648, NM(1479), SITE(183695), t276649, uint32_t(3)); }); });
}
(void)({ const Value t276650 = get(p5_111196, NM(7), SITE(183696)); invoke(t276650, NM(40), SITE(183697), nullptr, uint32_t(0)); });
}
}
Value g_111198 = ({ const Value t276651 = p5_111196; ({ const Value t276652[] = {Value((-W9_111188)), Value(0.0), Value(W9_111188), Value(0.0), listed({Value(0.0), TX(17494)}), listed({Value(0.28), TX(17495)}), listed({Value(0.5), TX(17496)}), listed({Value(1.0), TX(17497)})}; invoke(t276651, NM(265), SITE(183698), t276652, uint32_t(8)); }); });
(void)({ const Value t276653 = get(p5_111196, NM(7), SITE(183699)); invoke(t276653, NM(179), SITE(183700), nullptr, uint32_t(0)); });
(void)({ const Value t276654 = get(p5_111196, NM(7), SITE(183701)); ({ const Value t276655[] = {Value((-W9_111188)), Value(H6_111189)}; invoke(t276654, NM(186), SITE(183702), t276655, uint32_t(2)); }); });
(void)({ const Value t276656 = get(p5_111196, NM(7), SITE(183703)); ({ const Value t276657[] = {Value(0.0), Value(H6_111189), Value(W9_111188), Value(r_111190), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t276656, NM(180), SITE(183704), t276657, uint32_t(8)); }); });
(void)({ const Value t276658 = get(p5_111196, NM(7), SITE(183705)); ({ const Value t276659[] = {Value(W9_111188), Value(0.008)}; invoke(t276658, NM(185), SITE(183706), t276659, uint32_t(2)); }); });
(void)({ const Value t276660 = get(p5_111196, NM(7), SITE(183707)); ({ const Value t276661[] = {Value(0.0), Value(0.008), Value(W9_111188), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t276660, NM(180), SITE(183708), t276661, uint32_t(8)); }); });
(void)({ const Value t276662 = get(p5_111196, NM(7), SITE(183709)); invoke(t276662, NM(184), SITE(183710), nullptr, uint32_t(0)); });
(void)({ const Value t276663 = g_111198; set(get(p5_111196, NM(7), SITE(183711)), NM(27), t276663, SITE(183712)); t276663; });
(void)({ const Value t276664 = get(p5_111196, NM(7), SITE(183713)); invoke(t276664, NM(181), SITE(183714), nullptr, uint32_t(0)); });
(void)({ const Value t276665 = p5_111196; ({ const Value t276666[] = {Value(1.0), Value(0.002)}; invoke(t276665, NM(268), SITE(183715), t276666, uint32_t(2)); }); });
for (Walk t276667(listed({Value(0.016), Value((H6_111189 - 0.02))})); t276667.next();) { Value y_111201 = t276667.now();
(void)({ const Value t276668 = p5_111196; ({ const Value t276669[] = {listed({listed({Value(((-W9_111188) + 0.002)), y_111201}), listed({Value(((-W9_111188) * 0.5)), Value((num(y_111201) - 0.008))}), listed({Value(0.0), Value((num(y_111201) - 0.011))}), listed({Value((W9_111188 * 0.5)), Value((num(y_111201) - 0.008))}), listed({Value((W9_111188 - 0.002)), y_111201})}), TX(3933), Value(0.0032)}; invoke(t276668, NM(203), SITE(183716), t276669, uint32_t(3)); }); });
}
(void)({ const Value t276670 = p5_111196; ({ const Value t276671[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4079), G.INK19_5790, Value(0.0013)}; invoke(t276670, NM(253), SITE(183717), t276671, uint32_t(4)); }); });
(void)({ const Value t276672[] = {p5_111196, TX(4167), Value((-0.05)), Value(0.048), Value(0.0162), TX(17410), Value(0.0024)}; call(G.hand3_5785, undefined, t276672, uint32_t(7)); });
(void)({ const Value t276673 = get(p5_111196, NM(7), SITE(183718)); invoke(t276673, NM(179), SITE(183719), nullptr, uint32_t(0)); });
(void)({ const Value t276674 = get(p5_111196, NM(7), SITE(183720)); ({ const Value t276675[] = {Value(0.0), Value(H6_111189), Value(W9_111188), Value(r_111190), Value(0.0), Value(M_PI), G.TAU84_5789, Value(false)}; invoke(t276674, NM(180), SITE(183721), t276675, uint32_t(8)); }); });
(void)({ const Value t276676 = TX(17498); set(get(p5_111196, NM(7), SITE(183722)), NM(178), t276676, SITE(183723)); t276676; });
(void)({ const double t276677 = 0.003; set(get(p5_111196, NM(7), SITE(183724)), NM(182), Value(t276677), SITE(183725)); t276677; });
(void)({ const Value t276678 = get(p5_111196, NM(7), SITE(183726)); invoke(t276678, NM(183), SITE(183727), nullptr, uint32_t(0)); });
if (less(tip2_111187, Value(0.5), 3)) {
{
(void)({ const Value t276679 = p5_111196; ({ const Value t276680[] = {Value(0.0), Value(H6_111189), Value(W9_111188), Value(r_111190), TX(17499), G.INK19_5790, Value(0.002)}; invoke(t276679, NM(246), SITE(183728), t276680, uint32_t(7)); }); });
(void)({ const Value t276681 = p5_111196; ({ const Value t276682[] = {Value(0.0), Value(H6_111189), Value((W9_111188 * 0.99)), Value(0.0), Value(0.0), G.INK19_5790, Value(0.001)}; invoke(t276681, NM(195), SITE(183729), t276682, uint32_t(7)); }); });
}
}
return undefined;
}
// heardshop 174935
Value w21110(const Call& c) { (void)c;     Value q2_111690 = c[0]; 
return made(SHAPE(2814), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4486), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2948), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(786), Value((-3.0)), Value(0.3)})}), Value(function(w21111, "back", 3, {}, 2)), Value(function(w21114, "live", 2, {q2_111690}, 2))});
}
// cousin 175545
Value w21216(const Call& c) { (void)c;     Value q2_111962 = c[0]; 
return made(SHAPE(2814), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4481), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4598), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4598), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4486), Value((-5.0)), Value(0.5)})}), Value(function(w21217, "back", 3, {}, 2)), Value(function(w21220, "live", 2, {}, 2))});
}
// live 175576
Value w21220(const Call& c) { Globals& G = *now_; (void)c;     Value p_111974 = c[0]; Value t_111975 = c[1]; 
for (Walk t278630(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t278630.next();) { const Value t278631 = listOf(t278630.now()); Value a2_111978 = element(t278631, 0.0); Value d_111979 = element(t278631, 1.0);
{
(void)({ const Value t278632 = p_111974; ({ const Value t278633[] = {Value(((num(a2_111978) - (num(d_111979) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17739)}; invoke(t278632, NM(157), SITE(184616), t278633, uint32_t(5)); }); });
(void)({ const Value t278634 = p_111974; ({ const Value t278635[] = {Value(({ double t278636 = (num(a2_111978) - (num(d_111979) * 0.2)); Jmin(t278636, num(add(a2_111978, Value((num(d_111979) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17571)}; invoke(t278634, NM(157), SITE(184617), t278635, uint32_t(5)); }); });
}
}
(void)({ const Value t278637[] = {p_111974, Value(1.2), TX(2963), made(SHAPE(2809), {t_111975, TX(1113), TX(717), TX(1831)})}; call(G.man2_5847, undefined, t278637, uint32_t(4)); });
Value u_111976 = (less(t_111975, Value(4.4), 0) ? ({ const Value t278638[] = {t_111975, Value(2.2), Value(4.3)}; call(G.st3_5794, undefined, t278638, uint32_t(3)); }) : Value((1.0 - num(({ const Value t278639[] = {t_111975, Value(5.2), Value(6.7)}; call(G.st3_5794, undefined, t278639, uint32_t(3)); }))))); Value X_111977 = ({ const Value t278640[] = {Value(3.36), Value(2.35), u_111976}; call(G.mix38_5839, undefined, t278640, uint32_t(3)); });
(void)({ const Value t278641[] = {p_111974, Value(4.2), TX(2878), ({ Obj* t278642 = object(4); t278642->put(NM(152), t_111975); t278642->put(NM(144), Value((-1.0))); t278642->put(NM(143), TX(1114)); copyInto(t278642, ((less(t_111975, Value(1.8), 1) && less(t_111975, Value(7.0), 0)) ? made(SHAPE(927), {made(SHAPE(1432), {Value(0.47), Value((0.12 + (0.3 * num(u_111976)))), listed({Value(({ double t278644 = ((4.2 - num(X_111977)) - 0.16); (t278644 - (0.52 * num(({ const Value t278643[] = {Value((0.12 + (0.3 * num(u_111976))))}; call(G.sin9_5842, undefined, t278643, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t278645[] = {Value((0.12 + (0.3 * num(u_111976))))}; call(G.cos8_5843, undefined, t278645, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_111975, Value(7.0), 3) ? made(SHAPE(927), {made(SHAPE(1432), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t278642}; })}; call(G.man2_5847, undefined, t278641, uint32_t(4)); });
(void)({ const Value t278646 = p_111974; ({ const Value t278647[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4690), G.INK21_5837, Value(0.01)}; invoke(t278646, NM(157), SITE(184618), t278647, uint32_t(7)); }); });
for (Walk t278648(listed({Value(1.85), Value(3.6)})); t278648.next();) { Value a2_111980 = t278648.now();
(void)({ const Value t278649 = p_111974; ({ const Value t278650[] = {a2_111980, Value(0.3), Value(0.06), Value(0.4), TX(17571)}; invoke(t278649, NM(157), SITE(184619), t278650, uint32_t(5)); }); });
}
(void)({ const Value t278651 = p_111974; ({ const Value t278652[] = {Value(2.05), Value(0.75), Value(function(w21221, "", 1, {}, 2))}; invoke(t278651, NM(457), SITE(184620), t278652, uint32_t(3)); }); });
(void)({ const Value t278653 = p_111974; ({ const Value t278654[] = {Value(2.62), Value(0.75), Value(function(w21222, "", 1, {}, 2))}; invoke(t278653, NM(457), SITE(184621), t278654, uint32_t(3)); }); });
(void)({ const Value t278655 = p_111974; ({ const Value t278656[] = {Value(3.55), Value(0.75), Value(function(w21223, "", 1, {}, 2))}; invoke(t278655, NM(457), SITE(184622), t278656, uint32_t(3)); }); });
(void)({ const Value t278657 = p_111974; ({ const Value t278658[] = {X_111977, Value(0.75), Value(function(w21224, "", 1, {t_111975}, 2))}; invoke(t278657, NM(457), SITE(184623), t278658, uint32_t(3)); }); });
if (less(t_111975, Value(6.75), 1)) {
(void)({ const Value t278659 = p_111974; ({ const Value t278660[] = {Value(3.2), Value(0.75), Value(function(w21225, "", 1, {}, 2))}; invoke(t278659, NM(457), SITE(184624), t278660, uint32_t(3)); }); });
}
return undefined;
}
// function 176554
Value w21349(const Call& c) { (void)c;     Value p2_112423 = c[0]; 
(void)({ const Value t279693 = p2_112423; ({ const Value t279694[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17835)}; invoke(t279693, NM(157), SITE(185191), t279694, uint32_t(5)); }); });
return undefined;
}
// live 176617
Value w21364(const Call& c) { Globals& G = *now_; (void)c;     Value p_112454 = c[0]; Value t_112455 = c[1]; Value q2_112456 = c[2]; 
if (equal(get(q2_112456, NM(959), SITE(185226)), TX(754))) {
(void)({ const Value t279766[] = {p_112454, Value(0.56), Value(0.03), TX(4154), Value(0.9)}; call(G.MUG_5952, undefined, t279766, uint32_t(5)); });
}
if (equal(get(q2_112456, NM(959), SITE(185227)), TX(753))) {
{
(void)({ const Value t279767 = p_112454; ({ const Value t279768[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17866), G.INK22_5892, Value(0.003), Value(0.001)}; invoke(t279767, NM(157), SITE(185228), t279768, uint32_t(8)); }); });
(void)({ const Value t279769 = p_112454; ({ const Value t279770[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4558), Value(0.0)}; invoke(t279769, NM(157), SITE(185229), t279770, uint32_t(6)); }); });
}
}
return undefined;
}
// function 176770
Value w21390(const Call& c) { Globals& G = *now_; (void)c;     Value p_112515 = c[0]; Value t_112516 = c[1]; 
double u_112517 = (Jmod(num(t_112516), 9.0) / 1.1);
if ((u_112517 < 1.0)) {
(void)({ const Value t280020[] = {p_112515, made(SHAPE(1087), {Value(6.0), Value(2.0)}), ({ const Value t280021[] = {Value((-3.0)), Value(9.0), Value(u_112517)}; call(G.mix39_5894, undefined, t280021, uint32_t(3)); }), Value(1.0), made(SHAPE(1089), {Value((num(t_112516) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5851, undefined, t280020, uint32_t(6)); });
}
return undefined;
}
// martas 176811
Value w21402(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4481), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17881), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w21403, "back", 3, {}, 2)), Value(function(w21405, "live", 3, {}, 2))});
}
// back 176866
Value w21412(const Call& c) { Globals& G = *now_; (void)c;     Value p_112552 = c[0]; Value w_112553 = c[1]; Value h4_112554 = c[2]; 
(void)({ const Value t280123 = p_112552; ({ const Value t280124[] = {Value((-0.1)), Value(0.0), add(w_112553, Value(0.2)), add(h4_112554, Value(0.2)), ({ const Value t280125 = p_112552; ({ const Value t280126[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17990)}), listed({Value(1.0), TX(17991)})}; invoke(t280125, NM(265), SITE(185371), t280126, uint32_t(6)); }); }), Value(0.0)}; invoke(t280123, NM(157), SITE(185372), t280124, uint32_t(6)); }); });
(void)({ const Value t280127 = p_112552; ({ const Value t280128[] = {Value((-0.1)), Value(0.0), add(w_112553, Value(0.2)), Value(0.82), TX(17992), Value(0.0)}; invoke(t280127, NM(157), SITE(185373), t280128, uint32_t(6)); }); });
(void)({ const Value t280129 = p_112552; ({ const Value t280130[] = {Value((-0.1)), Value(0.8), add(w_112553, Value(0.2)), Value(0.05), TX(17993)}; invoke(t280129, NM(157), SITE(185374), t280130, uint32_t(5)); }); });
(void)({ const Value t280131 = p_112552; ({ const Value t280132[] = {glue({TX(17994), Value((num(w_112553) / 2.0)), TX(17995), add(w_112553, Value(0.1)), TX(17996)}), TX(16968)}; invoke(t280131, NM(247), SITE(185375), t280132, uint32_t(2)); }); });
for (Walk t280133(listed({Value(0.18), Value(1.42), Value(2.66)})); t280133.next();) { Value a2_112555 = t280133.now();
{
(void)({ const Value t280134 = p_112552; ({ const Value t280135[] = {a2_112555, Value(1.12), Value(1.08), Value(0.78), ({ const Value t280136 = p_112552; ({ const Value t280137[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17997)}), listed({Value(0.35), TX(17998)}), listed({Value(1.0), TX(17999)})}; invoke(t280136, NM(265), SITE(185376), t280137, uint32_t(7)); }); }), TX(17993), Value(0.08), Value(0.05)}; invoke(t280134, NM(157), SITE(185377), t280135, uint32_t(8)); }); });
(void)({ const Value t280138 = p_112552; ({ const Value t280139[] = {listed({listed({a2_112555, Value(1.9)}), listed({add(a2_112555, Value(0.22)), Value(1.9)}), listed({add(a2_112555, Value(0.1)), Value(1.12)}), listed({a2_112555, Value(1.12)})}), TX(18000)}; invoke(t280138, NM(253), SITE(185378), t280139, uint32_t(2)); }); });
}
}
(void)({ const Value t280140 = p_112552; ({ const Value t280141[] = {Value((-0.1)), Value((-2.0)), add(w_112553, Value(0.2)), Value(2.02), ({ const Value t280142 = p_112552; ({ const Value t280143[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18001)}), listed({Value(1.0), TX(18002)})}; invoke(t280142, NM(265), SITE(185379), t280143, uint32_t(6)); }); }), Value(0.0)}; invoke(t280140, NM(157), SITE(185380), t280141, uint32_t(6)); }); });
(void)({ const Value t280144 = p_112552; ({ const Value t280145[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17149), G.INK22_5892, Value(0.03)}; invoke(t280144, NM(157), SITE(185381), t280145, uint32_t(7)); }); });
(void)({ const Value t280146 = p_112552; ({ const Value t280147[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(18003), G.INK22_5892, Value(0.02)}; invoke(t280146, NM(157), SITE(185382), t280147, uint32_t(7)); }); });
(void)({ const Value t280148 = p_112552; ({ const Value t280149[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6306), Value(0.0)}; invoke(t280148, NM(157), SITE(185383), t280149, uint32_t(6)); }); });
(void)({ const Value t280150 = p_112552; ({ const Value t280151[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5674), Value(0.09)}; invoke(t280150, NM(284), SITE(185384), t280151, uint32_t(3)); }); });
(void)({ const Value t280152 = p_112552; ({ const Value t280153[] = {Value(3.82), Value(0.86), Value(function(w21413, "", 1, {}, 2))}; invoke(t280152, NM(457), SITE(185385), t280153, uint32_t(3)); }); });
(void)({ const Value t280154 = p_112552; ({ const Value t280155[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17859)}; invoke(t280154, NM(157), SITE(185386), t280155, uint32_t(5)); }); });
(void)({ const Value t280156 = p_112552; ({ const Value t280157[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(18004), Value(0.0)}; invoke(t280156, NM(157), SITE(185387), t280157, uint32_t(6)); }); });
{ double r_112557 = 0.0;
for (; (r_112557 < 2.0); (r_112557 = (r_112557 + 1.0))) {
{ double i_112558 = 0.0;
for (; (i_112558 < 6.0); (i_112558 = (i_112558 + 1.0))) {
{
(void)({ const Value t280160 = p_112552; ({ const Value t280161[] = {Value((0.4 + (i_112558 * 0.068))), Value((2.13 + (r_112557 * 0.06))), Value((0.018 + (truthy(({ const double t280162 = r_112557; !truthy(t280162) ? Value(t280162) : Value((i_112558 == 3.0)); })) ? 0.006 : 0.0))), TX(16673), Value(0.0)}; invoke(t280160, NM(142), SITE(185388), t280161, uint32_t(5)); }); });
(void)({ const Value t280163 = p_112552; ({ const Value t280164[] = {Value((0.38 + (i_112558 * 0.068))), Value((2.05 + (r_112557 * 0.06))), Value(0.04), Value(0.065), ({ Value t280166 = listed({TX(17546), TX(18005), TX(18006), TX(17866)}); element(t280166, Jmod(({ double t280165 = i_112558; (t280165 + r_112557); }), 4.0)); }), Value(0.0)}; invoke(t280163, NM(157), SITE(185389), t280164, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t280167 = p_112552; ({ const Value t280168[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3803), Value(0.006)}; invoke(t280167, NM(203), SITE(185390), t280168, uint32_t(3)); }); });
(void)({ const Value t280169 = p_112552; ({ const Value t280170[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3803), Value(0.005)}; invoke(t280169, NM(142), SITE(185391), t280170, uint32_t(6)); }); });
(void)({ const Value t280171 = p_112552; ({ const Value t280172[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17571)}; invoke(t280171, NM(157), SITE(185392), t280172, uint32_t(5)); }); });
{ double i_112559 = 0.0;
for (; (i_112559 < 26.0); (i_112559 = (i_112559 + 1.0))) {
(void)({ const Value t280174 = p_112552; ({ const Value t280175[] = {Value((1.0 + (i_112559 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t280176[] = {Value(i_112559), Value(2.0)}; call(G.hash_259, undefined, t280176, uint32_t(2)); }))))), ({ Value t280178 = listed({TX(4242), TX(17546), TX(17084), TX(17982)}); element(t280178, double(i32((num(({ const Value t280177[] = {Value(i_112559), Value(5.0)}; call(G.hash_259, undefined, t280177, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_5892, Value(0.004)}; invoke(t280174, NM(157), SITE(185393), t280175, uint32_t(7)); }); });
} }
for (Walk t280179(listed({Value(0.75), Value(2.6)})); t280179.next();) { Value a2_112560 = t280179.now();
{
(void)({ const Value t280180 = p_112552; ({ const Value t280181[] = {Value((num(a2_112560) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17546), G.INK22_5892, Value(0.03)}; invoke(t280180, NM(157), SITE(185394), t280181, uint32_t(7)); }); });
(void)({ const Value t280182 = p_112552; ({ const Value t280183[] = {add(a2_112560, Value((less(a2_112560, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17546), G.INK22_5892, Value(0.04)}; invoke(t280182, NM(157), SITE(185395), t280183, uint32_t(7)); }); });
}
}
(void)({ const Value t280184[] = {p_112552, Value(1.22), Value(0.92), Value(0.72), TX(1730)}; call(G.table9_5918, undefined, t280184, uint32_t(5)); });
for (Walk t280185(listed({Value(1.42), Value(1.98)})); t280185.next();) { Value a2_112561 = t280185.now();
(void)({ const Value t280186 = p_112552; ({ const Value t280187[] = {a2_112561, Value(0.72), Value(function(w21414, "", 1, {a2_112561}, 2))}; invoke(t280186, NM(457), SITE(185396), t280187, uint32_t(3)); }); });
}
(void)({ const Value t280188 = p_112552; ({ const Value t280189[] = {Value(1.7), Value(0.72), Value(function(w21415, "", 1, {}, 2))}; invoke(t280188, NM(457), SITE(185397), t280189, uint32_t(3)); }); });
return undefined;
}
// garage 176915
Value w21418(const Call& c) { (void)c;     Value q2_112568 = c[0]; 
return made(SHAPE(1080), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1999), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4269), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w21419, "back", 3, {}, 2)), Value(function(w21420, "live", 3, {}, 2)), Value(function(w21424, "over", 3, {}, 2))});
}
// back 177186
Value w21464(const Call& c) { Globals& G = *now_; (void)c;     Value p_112681 = c[0]; Value w_112682 = c[1]; Value h4_112683 = c[2]; 
(void)({ const Value t280571[] = {p_112681, w_112682, h4_112683, made(SHAPE(1086), {listed({TX(4807), TX(4808)}), listed({TX(4809), TX(4810)}), TX(4811), TX(4812), Value(0.7), Value(0.2), TX(4813)})}; call(G.strip3_5929, undefined, t280571, uint32_t(4)); });
(void)({ const Value t280572 = p_112681; ({ const Value t280573[] = {Value((-0.1)), Value(0.36), add(w_112682, Value(0.2)), Value(0.16), TX(4814), Value(0.0)}; invoke(t280572, NM(157), SITE(185555), t280573, uint32_t(6)); }); });
(void)({ const Value t280574 = p_112681; ({ const Value t280575[] = {Value((-0.1)), Value((-0.2)), add(w_112682, Value(0.2)), Value(0.07), TX(18070), Value(0.0)}; invoke(t280574, NM(157), SITE(185556), t280575, uint32_t(6)); }); });
(void)({ const Value t280576[] = {p_112681, TX(18071), Value(2.0), Value((-0.43)), Value(0.15), TX(18070)}; call(G.hand5_5936, undefined, t280576, uint32_t(6)); });
return undefined;
}
// live 177693
Value w21552(const Call& c) { Globals& G = *now_; (void)c;     Value p_112958 = c[0]; Value t_112959 = c[1]; Value q3_112960 = c[2]; 
if (less(({ Value t281273; t281273 = ({ const Value t281274 = get(q3_112960, NM(247), SITE(185879)); if (t281274.none()) goto L281272; get(t281274, NM(145), SITE(185880)); }); L281272: t281273; }), Value(20.0), 1)) {
{
(void)({ const Value t281275 = p_112958; ({ const Value t281276[] = {Value(0.8), Value(((num(get(q3_112960, NM(220), SITE(185881))) * 0.02) + 0.025)), Value(function(w21553, "", 1, {t_112959}, 2))}; invoke(t281275, NM(457), SITE(185882), t281276, uint32_t(3)); }); });
return undefined;
}
}
Value u_112961 = ({ const Value t281277[] = {q3_112960, t_112959, Value(0.6), Value(2.4)}; call(G.since_5940, undefined, t281277, uint32_t(4)); });
(void)({ double t281280 = (0.98 - (0.16 * num(u_112961))); double t281281 = ((num(get(q3_112960, NM(220), SITE(185883))) * 0.5) - 0.1); double t281282 = ((-0.12) + (0.02 * num(({ const Value t281278[] = {Value((num(t_112959) * 1.4))}; call(G.sin11_5895, undefined, t281278, uint32_t(1)); })))); f6345(p_112958, TX(239), Value(t281280), Value(t281281), Value(t281282), 1.0, ({ Obj* t281279 = object(2); copyInto(t281279, get(G.CUFF_5944, NM(2080), SITE(185884))); t281279->put(NM(144), Value((-1.0))); Value{t281279}; })); });
return undefined;
}
// function 178110
Value w21641(const Call& c) { Globals& G = *now_; (void)c;     Value p_113237 = c[0]; Value w_113238 = c[1]; Value h4_113239 = c[2]; 
(void)({ const Value t281947[] = {p_113237, w_113238, h4_113239, TX(17889), TX(18283)}; call(G.night10_5856, undefined, t281947, uint32_t(5)); });
(void)({ const Value t281948 = p_113237; ({ const Value t281949[] = {Value(0.13), Value(((num(h4_113239) / 2.0) - 0.15)), Value(function(w21642, "", 1, {}, 2)), Value(0.03)}; invoke(t281948, NM(457), SITE(186203), t281949, uint32_t(4)); }); });
return undefined;
}
// function 178208
Value w21664(const Call& c) { Globals& G = *now_; (void)c;     Value p_113297 = c[0]; Value w_113298 = c[1]; Value h4_113299 = c[2]; 
(void)({ const Value t282088[] = {p_113297, w_113298, h4_113299, TX(18317)}; call(G.speck2_5946, undefined, t282088, uint32_t(4)); });
return undefined;
}
// function 178812
Value w21768(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_113527 = c.fn->held_()[0];   
return ({ const bool t282932 = !truthy(get(el2_113527, NM(992), SITE(187046))); !t282932 ? Value(t282932) : ({ const Value t282931 = self; invoke(t282931, NM(3944), SITE(187047), nullptr, uint32_t(0)); }); });
}
// function 179171
Value w21816(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113617 = c.fn->held_()[0];  Value q2_113634 = c[0]; 
return ({ const Value t283486 = ({ Value t283485 = get(e_113617, NM(2015), SITE(187709)); add(t283485, get(e_113617, NM(39), SITE(187710))); }); ({ const Value t283487[] = {get(element(G.RIVALS_5092, q2_113634), NM(145), SITE(187711))}; invoke(t283486, NM(305), SITE(187712), t283487, uint32_t(1)); }); });
}
// folded 179213
Value w21832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_113670 = c[0]; Value title_113671 = c[1]; Value right_113672 = c[2]; Value note2_113673 = c[3]; Value inside13_113674 = c[4]; Value bare6_113675 = c[5]; 
Value on13_113676 = element(get(self, NM(1903), SITE(187807)), id_113670);
return glue({(truthy(bare6_113675) ? TX(2) : TX(18451)), TX(18452), id_113670, TX(18453), Value(!!truthy(on13_113676)), TX(18339), ({ const Value t283585[] = {title_113671}; call(G.h3_5968, undefined, t283585, uint32_t(1)); }), TX(17308), ({ const Value t283586[] = {right_113672}; call(G.h3_5968, undefined, t283586, uint32_t(1)); }), TX(18454), (truthy(on13_113676) ? TX(4874) : TX(4873)), TX(18455), (truthy(note2_113673) ? glue({TX(18359), ({ const Value t283587[] = {note2_113673}; call(G.h3_5968, undefined, t283587, uint32_t(1)); }), TX(18346)}) : TX(2)), TX(4920), (truthy(on13_113676) ? glue({TX(18456), call(inside13_113674, undefined, nullptr, uint32_t(0)), TX(2778)}) : TX(2)), (truthy(bare6_113675) ? TX(2) : TX(2778))});
}
// function 180934
Value w22119(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114129 = c.fn->held_()[0];   
(void)call(G.togThree_6189, undefined, nullptr, uint32_t(0));
if (!equal(q2_114129, TX(4942))) {
(void)call(G.peek_6175, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// showBuild 180995
Value w22140(const Call& c) { Globals& G = *now_; (void)c;     Value dt_114146 = c[0]; 
Value q2_114147 = ((equal(get(G.S36_6008, NM(347), SITE(189730)), TX(2870)) && equal(get(G.S36_6008, NM(1060), SITE(189731)), TX(2870))) ? ({ const Value t285579 = G.tour_6259; invoke(t285579, NM(1622), SITE(189726), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_6008, NM(347), SITE(189728)), TX(39)) && equal(get(G.S36_6008, NM(1060), SITE(189729)), TX(39))) ? ({ const Value t285580 = G.strip4_6000; invoke(t285580, NM(1622), SITE(189727), nullptr, uint32_t(0)); }) : null)); Value r_114148 = ({ const Value t285581 = G.wait3_6180; ({ const Value t285582[] = {q2_114147, dt_114146}; invoke(t285581, NM(423), SITE(189732), t285582, uint32_t(2)); }); }); Value B13_114149 = G.build32_6181;
if (truthy(get(r_114148, NM(1784), SITE(189733)))) {
{
(void)({ const Value t285583 = G.wait3_6180; ({ const Value t285584[] = {TX(18760)}; invoke(t285583, NM(1007), SITE(189734), t285584, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t285588 = ({ Value t285586; t285586 = ({ const Value t285587 = q2_114147; if (t285587.none()) goto L285585; get(t285587, NM(2705), SITE(189735)); }); L285585: t285586; }); truthy(t285588) ? t285588 : get(r_114148, NM(1784), SITE(189736)); }))) {
{
if (({ Value t285592 = ({ Value t285590; t285590 = ({ const Value t285591 = q2_114147; if (t285591.none()) goto L285589; get(t285591, NM(2705), SITE(189737)); }); L285589: t285590; }); equal(t285592, G.CANNOT_246); })) {
{
(void)({ const Value t285593 = G.tour_6259; ({ const Value t285594[] = {Value(false)}; invoke(t285593, NM(918), SITE(189738), t285594, uint32_t(1)); }); });
(void)({ const Value t285595 = TX(2); set(G.tour_6259, NM(3619), t285595, SITE(189739)); t285595; });
}
} else {
(void)({ const Value t285596 = G.tour_6259; ({ const Value t285597[] = {({ const Value t285601 = ({ Value t285599; t285599 = ({ const Value t285600 = q2_114147; if (t285600.none()) goto L285598; get(t285600, NM(2705), SITE(189740)); }); L285598: t285599; }); truthy(t285601) ? t285601 : glue({TX(18761), Value(Jround((100.0 * num(get(r_114148, NM(163), SITE(189741)))))), TX(18762), get(r_114148, NM(39), SITE(189742))}); })}; invoke(t285596, NM(4165), SITE(189743), t285597, uint32_t(1)); }); });
}
(void)f6417();
}
}
Value k_114150 = (truthy(get(r_114148, NM(963), SITE(189746))) ? add(({ const Value t285602 = Value((num(get(r_114148, NM(163), SITE(189744))) * 100.0)); ({ const Value t285603[] = {Value(1.0)}; invoke(t285602, NM(194), SITE(189745), t285603, uint32_t(1)); }); }), TX(4892)) : TX(2)); Value cls_114151 = (truthy(get(r_114148, NM(1077), SITE(189748))) ? (truthy(get(r_114148, NM(2705), SITE(189747))) ? TX(18763) : TX(3254)) : TX(2));
if (truthy(({ const bool t285605 = ({ Value t285604 = get(B13_114149, NM(39), SITE(189749)); !equal(t285604, get(r_114148, NM(39), SITE(189750))); }); !t285605 ? Value(t285605) : get(r_114148, NM(39), SITE(189751)); }))) {
(void)({ Value t285608 = get(get(B13_114149, NM(349), SITE(189754)), NM(3644), SITE(189755)); ({ const Value t285607 = ({ const Value t285606 = get(r_114148, NM(39), SITE(189752)); set(B13_114149, NM(39), t285606, SITE(189753)); t285606; }); set(t285608, NM(83), t285607, SITE(189756)); t285607; }); });
}
if (!equal(get(B13_114149, NM(163), SITE(189757)), k_114150)) {
{
(void)({ const Value t285609 = k_114150; set(B13_114149, NM(163), t285609, SITE(189758)); t285609; });
if (truthy(k_114150)) {
(void)({ const Value t285610 = get(get(B13_114149, NM(349), SITE(189759)), NM(22), SITE(189760)); ({ const Value t285611[] = {TX(18764), k_114150}; invoke(t285610, NM(23), SITE(189761), t285611, uint32_t(2)); }); });
}
for (Walk t285612(listed({TX(4942), TX(4943)})); t285612.next();) { Value e_114152 = t285612.now();
{
Value b_114153 = ({ const Value t285613[] = {e_114152}; call(G.__5981, undefined, t285613, uint32_t(1)); });
if (truthy(k_114150)) {
{
(void)({ const double t285614 = 1.0; set(get(b_114153, NM(80), SITE(189762)), NM(611), Value(t285614), SITE(189763)); t285614; });
(void)({ const Value t285615 = get(b_114153, NM(22), SITE(189764)); ({ const Value t285616[] = {TX(18764), k_114150}; invoke(t285615, NM(23), SITE(189765), t285616, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_114153, NM(80), SITE(189766)), NM(611));
}
}
}
}
}
if (!equal(get(B13_114149, NM(2134), SITE(189767)), cls_114151)) {
{
(void)({ Value t285619 = get(B13_114149, NM(349), SITE(189769)); ({ const Value t285618 = ({ const Value t285617 = cls_114151; set(B13_114149, NM(2134), t285617, SITE(189768)); t285617; }); set(t285619, NM(2415), t285618, SITE(189770)); t285618; }); });
(void)({ const Value t285620 = get(G.body2_5982, NM(18), SITE(189771)); ({ const Value t285621[] = {TX(18765), Value(!!truthy(cls_114151))}; invoke(t285620, NM(19), SITE(189772), t285621, uint32_t(2)); }); });
}
}
if (truthy(cls_114151)) {
{
(void)({ const Value t285622[] = {get(B13_114149, NM(349), SITE(189773))}; call(G.atLine_6178, undefined, t285622, uint32_t(1)); });
Value c2_114154 = (equal(get(G.S36_6008, NM(347), SITE(189775)), TX(2870)) ? get(G.tour_6259, NM(887), SITE(189774)) : null);
if ((less(({ Value t285624; t285624 = ({ const Value t285625 = c2_114154; if (t285625.none()) goto L285623; get(t285625, NM(163), SITE(189776)); }); L285623: t285624; }), Value(0.5), 1) && !truthy(get(r_114148, NM(2705), SITE(189777))))) {
{
Value b_114155 = ({ const Value t285627 = ({ const Value t285626[] = {TX(4905)}; call(G.__5981, undefined, t285626, uint32_t(1)); }); invoke(t285627, NM(11), SITE(189778), nullptr, uint32_t(0)); });
(void)({ Value t285630 = get(get(B13_114149, NM(349), SITE(189781)), NM(22), SITE(189782)); ({ const Value t285629 = add(Value(Jround(num(({ Value t285628 = get(b_114155, NM(12), SITE(189779)); add(t285628, Value((num(get(b_114155, NM(29), SITE(189780))) / 2.0))); })))), TX(8)); set(t285630, NM(12), t285629, SITE(189783)); t285629; }); });
(void)({ const Value t285631 = TX(1540); set(get(get(B13_114149, NM(349), SITE(189784)), NM(22), SITE(189785)), NM(1946), t285631, SITE(189786)); t285631; });
(void)({ Value t285634 = get(get(B13_114149, NM(349), SITE(189789)), NM(22), SITE(189790)); ({ const Value t285633 = add(Value(Jround(num(({ Value t285632 = get(b_114155, NM(13), SITE(189787)); add(t285632, get(c2_114154, NM(594), SITE(189788))); })))), TX(8)); set(t285634, NM(13), t285633, SITE(189791)); t285633; }); });
}
}
}
}
return undefined;
}
// road 181323
Value w22197(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18894), (truthy(get(G.tour_6259, NM(1760), SITE(190071))) ? glue({TX(18895), (truthy(get(G.tour_6259, NM(2469), SITE(190069))) ? TX(13) : TX(9)), TX(18896), (truthy(get(G.tour_6259, NM(2469), SITE(190070))) ? TX(13) : TX(9)), TX(18897)}) : TX(18898)), TX(18346), (truthy(call(G.burnHow_6026, undefined, nullptr, uint32_t(0))) ? glue({TX(18359), call(G.burnHow_6026, undefined, nullptr, uint32_t(0)), TX(18346)}) : TX(2)), (truthy(get(G.S36_6008, NM(1847), SITE(190076))) ? TX(2) : ({ const Value t285891[] = {TX(18831), TX(18832), G.LANDS6_4934, get(get(G.tour_6259, NM(199), SITE(190072)), NM(79), SITE(190073)), ({ Value t285892 = G.LINES6_4935; element(t285892, get(get(G.tour_6259, NM(199), SITE(190074)), NM(79), SITE(190075))); })}; call(G.ask_6222, undefined, t285891, uint32_t(5)); })), (truthy(get(G.S36_6008, NM(1847), SITE(190080))) ? TX(2) : glue({TX(18899), ({ const Value t285893[] = {TX(18900), ({ const Value t285895 = ({ Value t285894 = G.GO3_4936; element(t285894, get(get(G.tour_6259, NM(199), SITE(190077)), NM(79), SITE(190078))); }); ({ const Value t285896[] = {Value(function(w22198, "", 1, {}, 2))}; invoke(t285895, NM(16), SITE(190079), t285896, uint32_t(1)); }); }), null}; call(G.pick6_6221, undefined, t285893, uint32_t(3)); })})), ({ const Value t285897[] = {TX(18829), TX(18830), G.DENSITY_6247, get(get(G.tour_6259, NM(199), SITE(190081)), NM(627), SITE(190082))}; call(G.ask_6222, undefined, t285897, uint32_t(4)); }), ({ const Value t285898[] = {TX(18901), TX(18902), listed({TX(18903), TX(18904), TX(18905)}), get(get(G.tour_6259, NM(199), SITE(190083)), NM(424), SITE(190084)), TX(18906)}; call(G.ask_6222, undefined, t285898, uint32_t(5)); }), (truthy(get(G.S36_6008, NM(1847), SITE(190085))) ? TX(2) : TX(18907))});
}
// only 181394
Value w22236(const Call& c) { (void)c;     Value o_114285 = c[0]; Value l_114286 = c[1]; 
return ({ const Value t286144 = global(NM(51), SITE(190298)); ({ const Value t286145[] = {({ const Value t286146 = l_114286; ({ const Value t286147[] = {Value(function(w22237, "", 1, {o_114285}, 2))}; invoke(t286146, NM(16), SITE(190299), t286147, uint32_t(1)); }); })}; invoke(t286144, NM(1122), SITE(190300), t286145, uint32_t(1)); }); });
}
// changed 181888
Value w22305(const Call& c) { (void)c;      
(void)f6369(Value(false));
return undefined;
}
// function 182692
Value w22415(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114432 = c.fn->held_()[0];   
(void)({ const Value t286905 = k_114432; set(G.WARM_37, NM(163), t286905, SITE(190982)); t286905; });
return undefined;
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f37, "townfolk.js:31 one"},
{(const void*)w163, "germanykit.js:31 lamps"},
{(const void*)f243, "pumproofs.js:48 wordOf"},
{(const void*)w356, "road.js:135 name"},
{(const void*)f398, "road.js:25 placeName"},
{(const void*)w470, "road.js:218 function"},
{(const void*)f480, "road.js:234 q2"},
{(const void*)w492, "loads.js:35 paintLoad"},
{(const void*)f802, "roadbeasts.js:47 leg3"},
{(const void*)f845, "stationroom.js:83 empty"},
{(const void*)w877, "stationkinds.js:159 function"},
{(const void*)w915, "roadstop.js:65 function"},
{(const void*)f920, "roadstop.js:193 P15"},
{(const void*)w942, "restplace.js:43 function"},
{(const void*)w1032, "stationlocal.js:81 function"},
{(const void*)g1080, "stationlocal.js:114 function"}, {(const void*)w1080, "stationlocal.js:114 function"},
{(const void*)g1324, "stationrest.js:10 trip2"}, {(const void*)w1324, "stationrest.js:10 trip2"},
{(const void*)w1395, "stationrest.js:71 function"},
{(const void*)g1404, "stationrest.js:75 function"}, {(const void*)w1404, "stationrest.js:75 function"},
{(const void*)g1411, "stationmoonrest.js:15 function"}, {(const void*)w1411, "stationmoonrest.js:15 function"},
{(const void*)w1553, "stationway.js:28 function"},
{(const void*)w1626, "carforms.js:393 function"},
{(const void*)w1708, "carart.js:1297 function"},
{(const void*)f1759, "carart.js:1415 rimOf2"},
{(const void*)w1928, "roaddust.js:10 verge2"},
{(const void*)w1980, "roadpaint.js:67 function"},
{(const void*)f2018, "roadpaint.js:87 zw"}, {(const void*)w2018, "roadpaint.js:87 zw"},
{(const void*)f2139, "roadview.js:418 headland"},
{(const void*)f2273, "roadview.js:677 at15"},
{(const void*)f2311, "roadview.js:738 pump"},
{(const void*)f2323, "roadview.js:762 far_2"},
{(const void*)f2356, "roadview.js:189 turn6"}, {(const void*)w2356, "roadview.js:189 turn6"},
{(const void*)f2445, "roadview.js:631 low9"},
{(const void*)f2531, "alpsland.js:83 r"}, {(const void*)w2531, "alpsland.js:83 r"},
{(const void*)w2662, "nevadaland.js:157 function"},
{(const void*)f2685, "nevadacanyon.js:37 top3"},
{(const void*)w2702, "nevadacity.js:127 function"},
{(const void*)f2741, "africahouses.js:24 q2"},
{(const void*)f2794, "africaview.js:126 at15"},
{(const void*)f2820, "stalls.js:46 smoke3"},
{(const void*)f2927, "asiaplaces.js:40 shrine"},
{(const void*)f2952, "asiaplaces.js:89 sells"},
{(const void*)f3067, "floridaview.js:315 fronts11"}, {(const void*)w3067, "floridaview.js:315 fronts11"},
{(const void*)f3068, "floridaview.js:316 deco"},
{(const void*)w3075, "floridaview.js:323 function"},
{(const void*)f3153, "moonlock.js:52 soon2"},
{(const void*)w3230, "mooncity.js:95 function"},
{(const void*)w3251, "mooncity.js:110 function"},
{(const void*)f3388, "moonsky.js:26 cometAt"},
{(const void*)f3464, "moonrest.js:37 curio"}, {(const void*)w3464, "moonrest.js:37 curio"},
{(const void*)f3546, "japankit.js:170 high4"},
{(const void*)w3666, "japantokyo.js:216 function"},
{(const void*)w3675, "japantokyo.js:226 function"},
{(const void*)f3699, "japantowns.js:29 r"},
{(const void*)f3716, "japansights.js:37 signal"},
{(const void*)f3733, "japansights.js:59 templegate"}, {(const void*)w3733, "japansights.js:59 templegate"},
{(const void*)w3801, "coarse.js:23 function"},
{(const void*)w4043, "gallery.js:17 function"},
{(const void*)f4104, "borewall.js:57 X"},
{(const void*)f4120, "fans.js:50 y"},
{(const void*)f4134, "sites.js:312 each4"},
{(const void*)f4266, "form3.js:60 steps2"},
{(const void*)w4352, "form3.js:134 function"},
{(const void*)f4359, "form3.js:136 put42"},
{(const void*)f4464, "lineup.js:42 bone2"},
{(const void*)w4503, "meet.js:10 lanes"},
{(const void*)w4514, "meet.js:41 function"},
{(const void*)f4595, "tokyo.js:24 mast4"},
{(const void*)w4703, "solid.js:8 wing"},
{(const void*)w4834, "solid.js:94 function"},
{(const void*)w4864, "solid.js:132 function"},
{(const void*)w4912, "traffic.js:51 rear"},
{(const void*)f4938, "traffic.js:377 stack2"},
{(const void*)w5047, "fork.js:14 function"},
{(const void*)f5123, "rival.js:11 calm"},
{(const void*)w5168, "builder.js:31 function"},
{(const void*)w5350, "career.js:288 function"},
{(const void*)f5354, "career.js:322 age"},
{(const void*)f5408, "career.js:465 sponsorOffers"}, {(const void*)w5408, "career.js:465 sponsorOffers"},
{(const void*)w5631, "shoprudy.js:39 function"},
{(const void*)w5731, "shopollie.js:66 function"},
{(const void*)w5770, "shopollie.js:132 function"},
{(const void*)w5827, "shopdrive.js:49 function"},
{(const void*)w5992, "shopshed.js:216 at"},
{(const void*)w6030, "shopshed.js:254 function"},
{(const void*)f6032, "shopshed.js:257 landed"}, {(const void*)w6032, "shopshed.js:257 landed"},
{(const void*)w6223, "shopvoice.js:19 function"},
{(const void*)w6296, "shopbig.js:34 function"},
{(const void*)w6443, "main.js:627 send"},
{(const void*)w6516, "draw.js:87 peaks"},
{(const void*)w6548, "draw.js:174 lens"},
{(const void*)w6590, "draw.js:238 still"},
{(const void*)w6654, "draw.js:344 draw"},
{(const void*)w6763, "dials2.js:230 function"},
{(const void*)w6790, "dials2.js:308 max"},
{(const void*)w6814, "dials2.js:358 back"},
{(const void*)w6835, "dials2.js:401 function"},
{(const void*)w6839, "dials2.js:413 function"},
{(const void*)w6876, "dials.js:43 cap"},
{(const void*)w6945, "dials.js:148 screw"},
{(const void*)w6980, "dials.js:216 back"},
{(const void*)w6987, "dials.js:241 back"},
{(const void*)w7002, "dials.js:288 X"},
{(const void*)f7019, "dials.js:317 side7"},
{(const void*)f7139, "dials.js:512 mid5"},
{(const void*)f7170, "dials.js:604 lamp8"},
{(const void*)w7260, "clocks.js:229 function"},
{(const void*)w7267, "clocks.js:239 angle"},
{(const void*)w7281, "clocks.js:271 function"},
{(const void*)w7420, "motion.js:79 ground"},
{(const void*)w7436, "motion.js:138 tail"},
{(const void*)w7535, "germanykit.js:41 run"},
{(const void*)w7545, "form.js:22 row"},
{(const void*)w7568, "form.js:46 fillRect"},
{(const void*)w7627, "germanyview.js:86 VINES"},
{(const void*)f7699, "germanydom.js:36 h4"},
{(const void*)w7752, "pumproofs.js:23 second"},
{(const void*)w7853, "alpsview.js:9 smoke"},
{(const void*)w7949, "alpsview.js:156 busstop"},
{(const void*)w8043, "germanysights.js:151 house7"},
{(const void*)w8116, "germanyland.js:111 shade"},
{(const void*)w8143, "germanyregions.js:7 snowless"},
{(const void*)w8291, "loads.js:12 straw2"},
{(const void*)w8314, "loads.js:32 function"},
{(const void*)w8315, "loads.js:32 function"},
{(const void*)w8369, "roadhorn.js:21 honk"},
{(const void*)w8393, "roadkit.js:8 kitOf3"},
{(const void*)w8419, "roadfast.js:50 function"},
{(const void*)w8456, "roadclose.js:18 gate"},
{(const void*)w8549, "roadhand.js:16 out"},
{(const void*)w8551, "roadhand.js:19 rail"},
{(const void*)w8561, "roadhand.js:42 near"},
{(const void*)w8742, "figure.js:71 cry"},
{(const void*)w8794, "figure.js:123 pray"},
{(const void*)w8824, "fauna.js:110 STRIDE"},
{(const void*)w8957, "stationroom.js:22 function"},
{(const void*)w8992, "stationkinds.js:24 pot"},
{(const void*)w9121, "stationlocal.js:24 busker"},
{(const void*)w9214, "stationplays.js:104 stop"},
{(const void*)w9264, "stationmoon.js:6 moonFits"},
{(const void*)g9279, "stationlife.js:45 through"}, {(const void*)w9279, "stationlife.js:45 through"},
{(const void*)w9344, "stationlife.js:125 function"},
{(const void*)w9360, "stationlife.js:149 outside"},
{(const void*)w9379, "stationlife.js:175 fits"},
{(const void*)w9409, "stationlife.js:204 solids"},
{(const void*)w9499, "stationlife.js:267 flash"},
{(const void*)w9514, "roadsky.js:32 rnd"},
{(const void*)w9565, "roadherd.js:63 function"},
{(const void*)w9615, "paint.js:96 first"},
{(const void*)w9638, "carart.js:1213 make3"},
{(const void*)w9707, "carart.js:1348 racer"},
{(const void*)w9728, "shopthings.js:1 basket"},
{(const void*)w9756, "shopthings.js:1 jack"},
{(const void*)w9797, "roadage.js:53 function"},
{(const void*)w9805, "roadage.js:59 h4"},
{(const void*)f9828, "roadage.js:88 line8"}, {(const void*)w9828, "roadage.js:88 line8"},
{(const void*)w9876, "roadage.js:150 function"},
{(const void*)w9894, "cloudpaint.js:19 fb"},
{(const void*)w9907, "cloudpaint.js:92 cb"},
{(const void*)w9920, "cloudpaint.js:142 hook"},
{(const void*)w10167, "weatherview.js:132 front"},
{(const void*)w10266, "shopthings.js:126 function"},
{(const void*)w10289, "shopwrecks.js:4 lift"},
{(const void*)w10481, "roadview.js:143 cactus"},
{(const void*)w10495, "roadview.js:156 function"},
{(const void*)w10517, "alpssights.js:10 cypress"},
{(const void*)w10527, "alpssights.js:25 scree"},
{(const void*)f10561, "alpssights.js:80 lift6"},
{(const void*)w10592, "alpsvillage.js:16 over5"},
{(const void*)w10603, "alpsvillage.js:24 r"},
{(const void*)w10652, "alpsland.js:24 function"},
{(const void*)w10660, "alpsland.js:30 function"},
{(const void*)w10970, "nevadaland.js:6 function"},
{(const void*)w11010, "nevadaland.js:102 function"},
{(const void*)w11021, "nevadaland.js:143 function"},
{(const void*)w11141, "nevadasights.js:57 function"},
{(const void*)w11203, "nevadasights.js:130 function"},
{(const void*)w11351, "nevadalittles.js:138 function"},
{(const void*)w11376, "nevadalittles.js:171 irrigator"},
{(const void*)w11549, "africahouses.js:58 roofbags"},
{(const void*)w11742, "africaview.js:149 look2"},
{(const void*)w11821, "africamarket.js:31 function"},
{(const void*)w11868, "asiaview.js:17 text"},
{(const void*)w11895, "asiaview.js:51 reed2"},
{(const void*)w11945, "asiaview.js:227 temple"},
{(const void*)w12047, "asiaplaces.js:8 PT"},
{(const void*)w12115, "asiaplaces.js:201 function"},
{(const void*)w12124, "asiaplaces.js:212 function"},
{(const void*)w12145, "asiaplaces.js:241 function"},
{(const void*)w12170, "africaplaces.js:19 cape"},
{(const void*)w12230, "africaplaces.js:170 dhows"},
{(const void*)w12290, "africa.js:9 dryDay2"},
{(const void*)w12292, "africa.js:9 school"},
{(const void*)w12352, "asiabazaar.js:8 seller2"},
{(const void*)w12493, "floridaview.js:25 mangrove"},
{(const void*)f12579, "floridaview.js:211 R4"},
{(const void*)w12624, "floridaview.js:260 boatforsale"},
{(const void*)w12743, "floridaplaces.js:188 barnrow"},
{(const void*)w12857, "floridacity.js:8 function"},
{(const void*)w12936, "florida.js:93 species"},
{(const void*)w12994, "moonstamp.js:5 css3"},
{(const void*)f13060, "moontown.js:25 r"},
{(const void*)w13063, "moontown.js:36 campus"},
{(const void*)w13092, "moontown.js:65 crates"},
{(const void*)w13156, "mooncity.js:15 roof"},
{(const void*)w13160, "mooncity.js:16 function"},
{(const void*)w13219, "moonsky.js:8 space"},
{(const void*)w13287, "moonsights.js:22 iceworks"},
{(const void*)w13430, "japankit.js:10 function"},
{(const void*)w13541, "japantokyo.js:87 mirror6"},
{(const void*)w13545, "japantokyo.js:141 oldshop"},
{(const void*)w13566, "japantokyo.js:208 stretch"},
{(const void*)w13568, "japantokyo.js:224 shine3"},
{(const void*)w13576, "japantowns.js:12 function"},
{(const void*)w13581, "japantowns.js:43 storehouse"},
{(const void*)w13589, "japansights.js:12 trees"},
{(const void*)w13631, "japanplaces.js:45 kiln"},
{(const void*)f13667, "japanplaces.js:81 y"},
{(const void*)w13730, "japanlittles.js:65 roadwork"},
{(const void*)w13791, "japanlittles.js:126 greensign"},
{(const void*)w13794, "japanlittles.js:128 sospost"},
{(const void*)w14007, "earth.js:51 E_"},
{(const void*)w14150, "sites.js:30 pole"},
{(const void*)w14266, "sites.js:200 up"},
{(const void*)w14281, "sites.js:229 function"},
{(const void*)w14466, "moon.js:101 function"},
{(const void*)w14558, "moon.js:158 function"},
{(const void*)w14565, "moon.js:159 falls"},
{(const void*)w14629, "moon.js:221 function"},
{(const void*)w14680, "form3.js:104 lamplit"},
{(const void*)w14692, "houses.js:4 key2"},
{(const void*)w14758, "cast.js:7 one5"},
{(const void*)w14854, "scene.js:104 colsOf"},
{(const void*)w14978, "scene.js:240 function"},
{(const void*)w15090, "scene.js:357 function"},
{(const void*)w15099, "scene.js:375 at15"},
{(const void*)w15100, "scene.js:379 beside"},
{(const void*)w15307, "traffic.js:178 back"},
{(const void*)w15319, "traffic.js:198 nose"},
{(const void*)w15364, "traffic.js:276 nose"},
{(const void*)w15379, "traffic.js:290 function"},
{(const void*)w15447, "traffic.js:422 lamps"},
{(const void*)w15477, "traffic.js:470 nose"},
{(const void*)w15552, "traffic.js:607 first"},
{(const void*)w15602, "traffic.js:666 nose"},
{(const void*)w15939, "icons.js:470 front"},
{(const void*)w15949, "icons.js:587 rear"},
{(const void*)w15999, "cars3.js:238 front"},
{(const void*)w16018, "cars3.js:405 rear"},
{(const void*)f16154, "hoods.js:87 at0"},
{(const void*)w16198, "out.js:21 function"},
{(const void*)w16213, "out.js:37 rounded"},
{(const void*)w16383, "folk.js:26 function"},
{(const void*)w16420, "marks.js:6 share7"},
{(const void*)w16452, "others.js:65 function"},
{(const void*)w16500, "view.js:9 peek"},
{(const void*)f16504, "view.js:12 far7"},
{(const void*)w16555, "view.js:79 function"},
{(const void*)w16614, "room.js:27 high"},
{(const void*)w16621, "room.js:33 round"},
{(const void*)w16657, "young.js:21 door"},
{(const void*)w16761, "cab.js:28 function"},
{(const void*)f17047, "crash.js:95 P15"},
{(const void*)w17116, "strip.js:23 function"},
{(const void*)w17147, "strip.js:106 bulbs"},
{(const void*)w17208, "garage.js:32 beside6"},
{(const void*)f17225, "garage.js:50 set8"},
{(const void*)w17366, "crowd.js:290 function"},
{(const void*)w17441, "surroundlife.js:76 function"},
{(const void*)w17479, "surroundlife.js:116 function"},
{(const void*)w17649, "surround.js:84 function"},
{(const void*)w17733, "surround.js:164 function"},
{(const void*)w17743, "surround.js:166 function"},
{(const void*)w17778, "surround.js:224 function"},
{(const void*)w17883, "station.js:142 function"},
{(const void*)w17887, "station.js:145 function"},
{(const void*)w18007, "announcer.js:69 function"},
{(const void*)w18040, "announcer.js:98 function"},
{(const void*)w18053, "announcer.js:107 write"},
{(const void*)w18070, "announcer.js:122 figures"},
{(const void*)f18109, "stage.js:83 foot8"}, {(const void*)w18109, "stage.js:83 foot8"},
{(const void*)w18196, "venue.js:93 clouds"},
{(const void*)f18218, "venue.js:121 sc"}, {(const void*)w18218, "venue.js:121 sc"},
{(const void*)w18264, "venue.js:173 lampPost"},
{(const void*)w18267, "venue.js:177 pools"},
{(const void*)w18285, "roaddock.js:26 function"},
{(const void*)w18318, "tour.js:18 clamp27"},
{(const void*)w18380, "tour.js:138 function"},
{(const void*)w18506, "hello.js:48 rest"},
{(const void*)w18587, "story.js:22 cap2"},
{(const void*)w18722, "story.js:270 act"},
{(const void*)w18742, "story.js:301 lines"},
{(const void*)w18746, "story.js:307 log"},
{(const void*)w18823, "story.js:435 with"},
{(const void*)w18901, "career.js:91 tyreName"},
{(const void*)w18923, "career.js:189 plus"},
{(const void*)w19000, "career.js:319 function"},
{(const void*)w19015, "career.js:404 q4"},
{(const void*)w19233, "career.js:638 price"},
{(const void*)w19296, "career.js:913 shortly"},
{(const void*)w19357, "career.js:1003 function"},
{(const void*)w19492, "careerrun.js:59 far"},
{(const void*)w19648, "shopway.js:21 constructor"},
{(const void*)w19729, "shopollie.js:79 burrow"},
{(const void*)w19793, "shopollie.js:137 at"},
{(const void*)w19819, "shopollie.js:180 function"},
{(const void*)w19831, "shopollie.js:183 at"},
{(const void*)w19837, "shopollie.js:184 function"},
{(const void*)w19944, "shophome.js:8 function"},
{(const void*)w20017, "shophome.js:103 state3"},
{(const void*)w20059, "shophome.js:139 function"},
{(const void*)w20178, "shopshed.js:150 lying4"},
{(const void*)w20288, "shoplife.js:29 at"},
{(const void*)w20331, "shoplife.js:43 at"},
{(const void*)w20332, "shoplife.js:43 function"},
{(const void*)w20372, "shoplife.js:57 function"},
{(const void*)w20410, "shopsound.js:20 function"},
{(const void*)w20439, "shopsound.js:49 begin"},
{(const void*)w20520, "shop.js:92 function"},
{(const void*)w20557, "shop.js:117 function"},
{(const void*)w20656, "shopdeal.js:107 play"},
{(const void*)w20677, "shopbig.js:60 at"},
{(const void*)w20772, "firstplaces.js:101 function"},
{(const void*)w20818, "firstevening.js:7 rng8"},
{(const void*)w20848, "firstevening.js:61 frame"},
{(const void*)w20874, "firstevening.js:131 function"},
{(const void*)w20900, "firstevening.js:169 function"},
{(const void*)w20953, "tin.js:44 function"},
{(const void*)w20987, "tin.js:103 block"},
{(const void*)w20998, "tin.js:110 function"},
{(const void*)w21110, "weekcard.js:100 heardshop"},
{(const void*)w21216, "weekcard.js:172 cousin"},
{(const void*)w21220, "weekcard.js:174 live"},
{(const void*)w21349, "storyart.js:79 function"},
{(const void*)w21364, "storyart.js:90 live"},
{(const void*)w21390, "storyart.js:100 function"},
{(const void*)w21402, "storyart.js:106 martas"},
{(const void*)w21412, "storyart.js:113 back"},
{(const void*)w21418, "storyart.js:117 garage"},
{(const void*)w21464, "storyart.js:136 back"},
{(const void*)w21552, "storyart.js:187 live"},
{(const void*)w21641, "storyart.js:216 function"},
{(const void*)w21664, "storyart.js:225 function"},
{(const void*)w21768, "careerview.js:71 function"},
{(const void*)w21816, "careerview.js:141 function"},
{(const void*)w21832, "careerview.js:163 folded"},
{(const void*)w22119, "main.js:300 function"},
{(const void*)w22140, "main.js:307 showBuild"},
{(const void*)w22197, "main.js:374 road"},
{(const void*)w22236, "main.js:408 only"},
{(const void*)w22305, "main.js:478 changed"},
{(const void*)w22415, "main.js:632 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
