#include "game.hpp"
// skin4 19886
Value f203(Value S44_10053, Value k_10054, Value n3_10055, Value m3_10056, Value face7_10036, Value end2_10039) { Globals& G = *now_; 
Value l_10057 = f201(S44_10053, m3_10056); double e_10058 = (num(lengthOf(l_10057, SITE(1351))) - 1.0);
{ double j_10071 = 0.0;
for (; (j_10071 < e_10058); (j_10071 = (j_10071 + 1.0))) {
{ double i_10072 = 0.0;
for (; less(Value(i_10072), n3_10055, 0); (i_10072 = (i_10072 + 1.0))) {
{
Value a2_10073 = ({ Value t2824 = element(l_10057, j_10071); f204(t2824, i_10072, MISSING, MISSING, n3_10055); }); Value b_10074 = ({ Value t2825 = element(l_10057, j_10071); f204(t2825, (i_10072 + 1.0), MISSING, MISSING, n3_10055); }); Value c2_10075 = ({ Value t2826 = element(l_10057, (j_10071 + 1.0)); f204(t2826, (i_10072 + 1.0), MISSING, MISSING, n3_10055); }); Value d_10076 = ({ Value t2827 = element(l_10057, (j_10071 + 1.0)); f204(t2827, i_10072, MISSING, MISSING, n3_10055); });
(void)({ const Value t2828[] = {element(a2_10073, 0.0), element(b_10074, 0.0), element(c2_10075, 0.0), element(a2_10073, 1.0), element(b_10074, 1.0), element(c2_10075, 1.0), k_10054}; call(face7_10036, undefined, t2828, uint32_t(7)); });
(void)({ const Value t2829[] = {element(a2_10073, 0.0), element(c2_10075, 0.0), element(d_10076, 0.0), element(a2_10073, 1.0), element(c2_10075, 1.0), element(d_10076, 1.0), k_10054}; call(face7_10036, undefined, t2829, uint32_t(7)); });
}
} }
} }
for (Walk t2830(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(e_10058), Value(1.0)})})); t2830.next();) { const Value t2831 = listOf(t2830.now()); Value j_10077 = element(t2831, 0.0); Value z_10078 = element(t2831, 1.0);
{
Value r4_10079 = element(l_10057, j_10077); double g_10080 = (num(element(get(r4_10079, NM(296), SITE(1352)), 3.0)) * num(end2_10039)); Value T6_10081 = ({ const Value t2832 = get(r4_10079, NM(174), SITE(1353)); ({ const Value t2833[] = {Value(function(w205, "", 1, {z_10078}, 2))}; invoke(t2832, NM(16), SITE(1354), t2833, uint32_t(1)); }); }); Value C7_10082 = ({ const Value t2834[] = {listed({element(get(r4_10079, NM(296), SITE(1355)), 0.0), element(get(r4_10079, NM(296), SITE(1356)), 1.0), element(get(r4_10079, NM(296), SITE(1357)), 2.0)}), T6_10081, Value(g_10080)}; call(G.add_626, undefined, t2834, uint32_t(3)); });
{ double i_10084 = 0.0;
for (; less(Value(i_10084), n3_10055, 0); (i_10084 = (i_10084 + 1.0))) {
{
Value a2_10085 = f204(r4_10079, i_10084, MISSING, MISSING, n3_10055); Value b_10086 = f204(r4_10079, (i_10084 + 1.0), MISSING, MISSING, n3_10055); Value a1_10087 = ({ double t2836 = i_10084; f204(r4_10079, t2836, 0.72, ((num(z_10078) * g_10080) * 0.62), n3_10055); }); Value b1_10088 = ({ double t2837 = (i_10084 + 1.0); f204(r4_10079, t2837, 0.72, ((num(z_10078) * g_10080) * 0.62), n3_10055); }); Value na_10089 = ({ const Value t2838[] = {({ const Value t2839[] = {element(a2_10085, 1.0), T6_10081, Value(0.9)}; call(G.add_626, undefined, t2839, uint32_t(3)); })}; call(G.unit2_630, undefined, t2838, uint32_t(1)); }); Value nb_10090 = ({ const Value t2840[] = {({ const Value t2841[] = {element(b_10086, 1.0), T6_10081, Value(0.9)}; call(G.add_626, undefined, t2841, uint32_t(3)); })}; call(G.unit2_630, undefined, t2840, uint32_t(1)); }); Value F6_10091 = (less(z_10078, Value(0.0), 1) ? listed({listed({a2_10085, b_10086, b1_10088, element(a2_10085, 1.0), element(b_10086, 1.0), nb_10090}), listed({a2_10085, b1_10088, a1_10087, element(a2_10085, 1.0), nb_10090, na_10089}), listed({a1_10087, b1_10088, listed({C7_10082}), na_10089, nb_10090, T6_10081})}) : listed({listed({b_10086, a2_10085, b1_10088, element(b_10086, 1.0), element(a2_10085, 1.0), nb_10090}), listed({a2_10085, a1_10087, b1_10088, element(a2_10085, 1.0), na_10089, nb_10090}), listed({b1_10088, a1_10087, listed({C7_10082}), nb_10090, na_10089, T6_10081})}));
for (Walk t2842(F6_10091); t2842.next();) { const Value t2843 = listOf(t2842.now()); Value p_10092 = element(t2843, 0.0); Value q2_10093 = element(t2843, 1.0); Value s2_10094 = element(t2843, 2.0); Value x_10095 = element(t2843, 3.0); Value y_10096 = element(t2843, 4.0); Value w_10097 = element(t2843, 5.0);
(void)({ const Value t2844[] = {element(p_10092, 0.0), element(q2_10093, 0.0), element(s2_10094, 0.0), x_10095, y_10096, w_10097, k_10054}; call(face7_10036, undefined, t2844, uint32_t(7)); });
}
}
} }
}
}
return undefined;
}
// disc2 24917
Value f347(double R6_11049, Value S44_11050, Value ctx_10721, double turn8_11044, Value tone3_10739) { Globals& G = *now_; 
(void)({ const Value t5386 = ctx_10721; invoke(t5386, NM(35), SITE(3218), nullptr, uint32_t(0)); });
(void)({ const Value t5387 = ctx_10721; ({ const Value t5388[] = {Value(turn8_11044)}; invoke(t5387, NM(279), SITE(3219), t5388, uint32_t(1)); }); });
Value g_11051 = ({ const Value t5389 = ctx_10721; ({ const Value t5390[] = {Value(0.0), Value(R6_11049), Value(0.0), Value((-R6_11049))}; invoke(t5389, NM(301), SITE(3220), t5390, uint32_t(4)); }); });
(void)({ const Value t5391 = S44_11050; ({ const Value t5392[] = {Value(function(w348, "", 2, {g_11051, S44_11050, tone3_10739}, 2))}; invoke(t5391, NM(21), SITE(3221), t5392, uint32_t(1)); }); });
(void)({ const Value t5393 = ctx_10721; invoke(t5393, NM(119), SITE(3222), nullptr, uint32_t(0)); });
(void)({ const Value t5394 = ctx_10721; ({ const Value t5395[] = {Value(0.0), Value(0.0), Value(R6_11049), Value(0.0), Value(G.TAU6_678)}; invoke(t5394, NM(275), SITE(3223), t5395, uint32_t(5)); }); });
(void)({ const Value t5396 = g_11051; set(ctx_10721, NM(27), t5396, SITE(3224)); t5396; });
(void)({ const Value t5397 = ctx_10721; invoke(t5397, NM(204), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t5398 = ctx_10721; invoke(t5398, NM(291), SITE(3226), nullptr, uint32_t(0)); });
(void)({ const Value t5399 = ctx_10721; invoke(t5399, NM(40), SITE(3227), nullptr, uint32_t(0)); });
return undefined;
}
// lie 39221
Value f434(Value D11_11633, Value ground8_11634, Value X_11635, Value H7_11636, Value z_11637, double T6_11638, Value prof_11639, double near15_11640, double reach9_11641, Value memo2_11642, double k_11643, double soft9_11644, double foot8_11645) { Globals& G = *now_; if (missing(reach9_11641)) reach9_11641 = 1000000000.0; if (missing(memo2_11642)) memo2_11642 = Value(object()); if (missing(k_11643)) k_11643 = 1.0; if (missing(soft9_11644)) soft9_11644 = 0.0; if (missing(foot8_11645)) foot8_11645 = 0.0; 
double ex_11646 = (num(get(D11_11633, NM(7), SITE(3995))) * T6_11638); double ez_11647 = (num(get(D11_11633, NM(493), SITE(3996))) * T6_11638);
double tl_11648 = 1.0;
if (less(add(z_11637, Value(ez_11647)), Value(near15_11640), 0)) {
(void)(tl_11648 = Jmax(0.02, ((num(z_11637) - near15_11640) / (-ez_11647))));
}
if (((std::fabs(ez_11647) * tl_11648) > reach9_11641)) {
(void)(tl_11648 = (reach9_11641 / std::fabs(ez_11647)));
}
if ((({ Value t6396 = get(memo2_11642, NM(221), SITE(3997)); !equal(t6396, get(D11_11633, NM(221), SITE(3998))); }) || (std::fabs(({ Value t6397 = get(memo2_11642, NM(538), SITE(3999)); (num(t6397) - tl_11648); })) > 0.08))) {
{
(void)({ const Value t6398 = get(D11_11633, NM(221), SITE(4000)); set(memo2_11642, NM(221), t6398, SITE(4001)); t6398; });
(void)({ const double t6399 = tl_11648; set(memo2_11642, NM(538), Value(t6399), SITE(4002)); t6399; });
(void)({ const Value t6401 = ({ const Value t6400[] = {add(X_11635, Value(((ex_11646 * tl_11648) / 2.0))), add(z_11637, Value(((ez_11647 * tl_11648) / 2.0)))}; call(ground8_11634, undefined, t6400, uint32_t(2)); }); set(memo2_11642, NM(60), t6401, SITE(4003)); t6401; });
(void)({ const Value t6403 = ({ const Value t6402[] = {add(X_11635, Value((ex_11646 * tl_11648))), add(z_11637, Value((ez_11647 * tl_11648)))}; call(ground8_11634, undefined, t6402, uint32_t(2)); }); set(memo2_11642, NM(129), t6403, SITE(4004)); t6403; });
}
}
double t0_11649 = tl_11648; double ray_11650 = (T6_11638 * Jhypot(1.0, num(get(D11_11633, NM(117), SITE(4005)))));
(void)(tl_11648 = Jmax(0.05, ({ double t6405 = tl_11648; (t6405 + Jmax((-0.3), ({ double t6404 = f435(tl_11648, foot8_11645, soft9_11644, ray_11650); (t6404 / Jmax(0.3, (num(get(D11_11633, NM(117), SITE(4006))) * T6_11638))); }))); })));
if ((less(add(z_11637, Value((ez_11647 * tl_11648))), Value(near15_11640), 0) && (ez_11647 < 0.0))) {
(void)(tl_11648 = Jmax(0.02, ((num(z_11637) - near15_11640) / (-ez_11647))));
}
Value L5_11653 = Value(array()); Value R6_11654 = Value(array());
double last4_11655 = 0.0;
{ double i_11659 = 0.0;
for (; ({ double t6407 = i_11659; less(Value(t6407), lengthOf(G.LEVELS_1127, SITE(4007)), 0); }); (i_11659 = (i_11659 + 1.0))) {
{
double u_11660 = ({ Value t6409 = ({ Value t6408 = G.LEVELS_1127; element(t6408, i_11659); }); Jmin(num(t6409), tl_11648); }); double w_11661 = Jmax(0.0, ({ double t6410 = ((num(element(prof_11639, i_11659)) * T6_11638) * k_11643); (t6410 + f435(u_11660, foot8_11645, soft9_11644, ray_11650)); })); Value y_11662 = f436(u_11660, t0_11649, H7_11636, memo2_11642);
(void)({ const Value t6411 = L5_11653; ({ const Value t6412[] = {Value(({ Value t6413 = add(X_11635, Value((ex_11646 * u_11660))); (num(t6413) - (num(get(D11_11633, NM(536), SITE(4008))) * w_11661)); })), y_11662, Value(Jmax(near15_11640, ({ Value t6414 = add(z_11637, Value((ez_11647 * u_11660))); (num(t6414) - (num(get(D11_11633, NM(537), SITE(4009))) * w_11661)); })))}; invoke(t6411, NM(2), SITE(4010), t6412, uint32_t(3)); }); });
(void)({ const Value t6415 = R6_11654; ({ const Value t6416[] = {({ Value t6417 = add(X_11635, Value((ex_11646 * u_11660))); add(t6417, Value((num(get(D11_11633, NM(536), SITE(4011))) * w_11661))); }), y_11662, Value(Jmax(near15_11640, num(({ Value t6418 = add(z_11637, Value((ez_11647 * u_11660))); add(t6418, Value((num(get(D11_11633, NM(537), SITE(4012))) * w_11661))); }))))}; invoke(t6415, NM(2), SITE(4013), t6416, uint32_t(3)); }); });
(void)(last4_11655 = u_11660);
if (({ Value t6420 = ({ Value t6419 = G.LEVELS_1127; element(t6419, i_11659); }); less(t6420, Value(tl_11648), 3); })) {
break;
}
}
} }
if (({ double t6421 = last4_11655; (t6421 < tl_11648); })) {
(void)({ const Value t6422 = L5_11653; ({ const Value t6423[] = {add(X_11635, Value((ex_11646 * tl_11648))), f436(tl_11648, t0_11649, H7_11636, memo2_11642), add(z_11637, Value((ez_11647 * tl_11648)))}; invoke(t6422, NM(2), SITE(4014), t6423, uint32_t(3)); }); });
}
{ double i_11663 = (num(lengthOf(R6_11654, SITE(4015))) - 3.0);
for (; (i_11663 >= 0.0); (void)(i_11663 = (i_11663 - 3.0))) {
(void)({ const Value t6425 = L5_11653; ({ const Value t6426[] = {element(R6_11654, i_11663), element(R6_11654, (i_11663 + 1.0)), element(R6_11654, (i_11663 + 2.0))}; invoke(t6425, NM(2), SITE(4016), t6426, uint32_t(3)); }); });
} }
(void)({ const Value t6427 = add(z_11637, Value(Jmin(0.0, (ez_11647 * tl_11648)))); set(L5_11653, NM(101), t6427, SITE(4017)); t6427; });
return L5_11653;
}
// function 40918
Value w543(const Call& c) { (void)c;     Value p_12525 = c[0]; 
return element(p_12525, 1.0);
}
// function 44597
Value w617(const Call& c) { Globals& G = *now_; (void)c;     Value v_13135 = c[0]; Value i_13136 = c[1]; 
return ({ const Value t9331[] = {v_13135, element(G.GLASS4_1360, i_13136), Value(0.56)}; call(G.mix3_265, undefined, t9331, uint32_t(3)); });
}
// heartIn 46602
Value f644(Value K2_13315, Value t_13316) { Globals& G = *now_; 
for (Walk t9740(({ const Value t9741[] = {get(K2_13315, NM(500), SITE(6046)), t_13316}; call(G.heartsOf_1422, undefined, t9741, uint32_t(2)); })); t9740.next();) { Value q2_13317 = t9740.now();
{
double m3_13318 = ({ Value t9743 = get(K2_13315, NM(116), SITE(6047)); (num(t9743) / num(({ Value t9742 = get(q2_13317, NM(493), SITE(6048)); add(t9742, get(K2_13315, NM(587), SITE(6049))); }))); }); Value x_13319 = ({ const Value t9744 = K2_13315; ({ const Value t9745[] = {get(q2_13317, NM(103), SITE(6050)), get(q2_13317, NM(493), SITE(6051))}; invoke(t9744, NM(592), SITE(6052), t9745, uint32_t(2)); }); }); double w_13320 = ((num(get(({ Value t9746 = G.CHURCH_1226; element(t9746, get(q2_13317, NM(83), SITE(6053))); }), NM(4), SITE(6054))) / 2.0) * m3_13318);
if ((({ double t9747 = (num(x_13319) - w_13320); less(Value(t9747), add(get(K2_13315, NM(595), SITE(6055)), Value(40.0)), 0); }) && ({ Value t9748 = add(x_13319, Value(w_13320)); less(t9748, Value(((num(get(get(K2_13315, NM(476), SITE(6056)), NM(7), SITE(6057))) - 40.0) - (24.0 * m3_13318))), 1); }))) {
(void)f645(K2_13315, q2_13317, made(SHAPE(92), {x_13319, add(({ const Value t9749 = K2_13315; ({ const Value t9750[] = {({ const Value t9751 = get(K2_13315, NM(104), SITE(6058)); ({ const Value t9752[] = {Value((num(get(q2_13317, NM(103), SITE(6059))) - 10.0)), get(q2_13317, NM(493), SITE(6060))}; invoke(t9751, NM(81), SITE(6061), t9752, uint32_t(2)); }); }), get(q2_13317, NM(493), SITE(6062))}; invoke(t9749, NM(593), SITE(6063), t9750, uint32_t(2)); }); }), Value(1.0)), Value(m3_13318)}));
}
}
}
return undefined;
}
// straight4 48481
Value f660(Value l_13419, Value d_13372, Box* x_13381) { 
(void)(x_13381->v = ({ Value t9898 = x_13381->v; add(t9898, ({ const Value t9896 = d_13372; ({ const Value t9897[] = {element(l_13419, 0.0), element(l_13419, 1.0)}; invoke(t9896, NM(664), SITE(6142), t9897, uint32_t(2)); }); })); }));
return undefined;
}
// down5 48625
Value f672(Value x2_13575, Value Hb_13507, Box* peak3_13513, Box* top3_13514, Value run9_13571) { Globals& G = *now_; 
return add(Hb_13507, Value(({ double t10426 = (num(peak3_13513->v) - num(Hb_13507)); (t10426 * num(({ const Value t10423[] = {Value(({ double t10425 = (num(({ Value t10424 = top3_13514->v; add(t10424, element(run9_13571, 1.0)); })) - num(x2_13575)); (t10425 / num(element(run9_13571, 1.0))); }))}; call(G.clamp4_264, undefined, t10423, uint32_t(1)); }))); })));
}
// at19 50004
Value f855(Value x_14459, Value s2_14439, Value dir_14440, Value mid6_14443) { 
return add(s2_14439, Value((num(dir_14440) * (num(x_14459) - num(mid6_14443)))));
}
// function 50009
Value w859(const Call& c) { (void)c;   const Value Ha_14465 = c.fn->held_()[0]; const double g3_14468 = num(c.fn->held_()[1]); const Value Xa_14464 = c.fn->held_()[2];  Value X_14469 = c[0]; 
return add(Ha_14465, Value((g3_14468 * (num(X_14469) - num(Xa_14464)))));
}
// sketch 55512
Value f902(Value c2_14838, Value name_14839, Value x_14840, Value y_14841, Value m3_14842, Value o_14843) { Globals& G = *now_; if (missing(o_14843)) o_14843 = Value(object()); 
Value q2_14844 = element(G.LIFE_1771, name_14839);
if (!truthy(q2_14844)) {
return undefined;
}
(void)({ const Value t12636 = c2_14838; invoke(t12636, NM(35), SITE(8208), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_14843, NM(375), SITE(8209)), null)) {
(void)({ const Value t12637 = c2_14838; const Value t12639 = get(t12637, NM(30), SITE(8210)); const double t12640 = (num(t12639) * num(get(o_14843, NM(375), SITE(8211)))); set(t12637, NM(30), Value(t12640), SITE(8212)); t12640; });
}
(void)({ const Value t12641 = c2_14838; ({ const Value t12642[] = {x_14840, y_14841}; invoke(t12641, NM(187), SITE(8213), t12642, uint32_t(2)); }); });
if (truthy(get(o_14843, NM(380), SITE(8214)))) {
(void)({ const Value t12643 = c2_14838; ({ const Value t12644[] = {Value((-num(get(o_14843, NM(380), SITE(8215)))))}; invoke(t12643, NM(279), SITE(8216), t12644, uint32_t(1)); }); });
}
(void)({ const Value t12645 = c2_14838; ({ const Value t12646[] = {Value((num(({ const Value t12647 = get(o_14843, NM(370), SITE(8217)); truthy(t12647) ? t12647 : Value(1.0); })) * num(m3_14842))), Value((-num(m3_14842)))}; invoke(t12645, NM(188), SITE(8218), t12646, uint32_t(2)); }); });
(void)({ const Value t12648 = TX(225); set(c2_14838, NM(303), t12648, SITE(8219)); t12648; });
(void)({ const Value t12649 = get(o_14843, NM(49), SITE(8220)); set(c2_14838, NM(289), t12649, SITE(8221)); t12649; });
(void)({ const Value t12650 = get(o_14843, NM(204), SITE(8222)); set(c2_14838, NM(27), t12650, SITE(8223)); t12650; });
double w_14845 = (num(({ const Value t12651 = get(o_14843, NM(4), SITE(8224)); truthy(t12651) ? t12651 : Value(1.1); })) / num(m3_14842));
(void)({ const double t12652 = w_14845; set(c2_14838, NM(290), Value(t12652), SITE(8225)); t12652; });
if (truthy(get(q2_14844, NM(129), SITE(8226)))) {
{
(void)({ const Value t12653 = c2_14838; ({ const Value t12654[] = {get(q2_14844, NM(129), SITE(8227))}; invoke(t12653, NM(204), SITE(8228), t12654, uint32_t(1)); }); });
(void)({ const Value t12655 = c2_14838; ({ const Value t12656[] = {get(q2_14844, NM(129), SITE(8229))}; invoke(t12655, NM(291), SITE(8230), t12656, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14844, NM(117), SITE(8231)))) {
{
(void)({ const Value t12657 = c2_14838; const Value t12659 = get(t12657, NM(30), SITE(8232)); const double t12660 = (num(t12659) * 0.85); set(t12657, NM(30), Value(t12660), SITE(8233)); t12660; });
(void)({ const double t12661 = (w_14845 * 0.75); set(c2_14838, NM(290), Value(t12661), SITE(8234)); t12661; });
(void)({ const Value t12662 = c2_14838; ({ const Value t12663[] = {get(q2_14844, NM(117), SITE(8235))}; invoke(t12662, NM(291), SITE(8236), t12663, uint32_t(1)); }); });
}
}
(void)({ const Value t12664 = c2_14838; invoke(t12664, NM(40), SITE(8237), nullptr, uint32_t(0)); });
return undefined;
}
Value w902(const Call& c) { (void)c;  return Value(f902(c[0], c[1], c[2], c[3], c[4], c[5])); }
// sticks 57469
Value w1006(const Call& c) { (void)c;   const Value L5_15325 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6];   
const Value t14048 = listOf(L5_15325); Value a2_15376 = element(t14048, 0.0); Value b_15377 = element(t14048, 1.0);
(void)({ Value t14050 = listed({listed({Value((num(x_15337) - 0.02)), add(y_15338, Value(0.06))}), listed({add(x_15337, Value(0.1)), Value(0.02)})}); f964(t14050, 0.024, ({ const Value t14049[] = {TX(837)}; call(tint4_15329, undefined, t14049, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ Value t14052 = listed({listed({Value((num(a2_15376) - 0.02)), add(b_15377, Value(0.06))}), listed({add(a2_15376, Value(0.08)), Value(0.02)})}); f964(t14052, 0.024, ({ const Value t14051[] = {TX(837)}; call(tint4_15329, undefined, t14051, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// function 60745
Value w1152(const Call& c) { (void)c;   Box* day17_16347 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_16348 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_16345 = c.fn->held_()[2]; const bool dry6_16346 = truthy(c.fn->held_()[3]);  Value d_16349 = c[0]; 
if ((!equal(d_16349, day17_16347->v) || !truthy(was_16348->v))) {
{
(void)(day17_16347->v = d_16349);
(void)(was_16348->v = f1150(({ const Value t17902[] = {d_16349}; call(q2_16345, undefined, t17902, uint32_t(1)); }), Value(dry6_16346)));
}
}
return was_16348->v;
}
// function 62475
Value w1227(const Call& c) { (void)c;   const Value near15_16810 = c.fn->held_()[0]; const Value i_16794 = c.fn->held_()[1];  Value X_16831 = c[0]; 
return add(f1223(X_16831, i_16794), Value(0.25));
}
// function 62618
Value w1255(const Call& c) { (void)c;   const Value K2_16946 = c.fn->held_()[0]; const Value i_16947 = c.fn->held_()[1]; const Value B14_16972 = c.fn->held_()[2]; const Value T6_16964 = c.fn->held_()[3]; const Value look7_16961 = c.fn->held_()[4]; const Value me_16948 = c.fn->held_()[5];   
return f1258(K2_16946, i_16947, B14_16972, T6_16964, look7_16961, me_16948);
}
// function 63339
Value w1286(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17109 = c.fn->held_()[0]; const Value P15_17110 = c.fn->held_()[1]; const Value r4_17111 = c.fn->held_()[2]; const Value box11_17107 = c.fn->held_()[3]; const Value out10_17108 = c.fn->held_()[4]; const Value c2_17099 = c.fn->held_()[5]; const Value K2_17097 = c.fn->held_()[6]; const Value i_17098 = c.fn->held_()[7]; const Value ink2_17106 = c.fn->held_()[8];  Value x_17139 = c[0]; Value q2_17140 = c[1]; 
if (truthy(get(look7_17109, NM(239), SITE(12550)))) {
(void)({ Value t19703 = add(TX(272), q2_17140); double t19704 = (G.TZ_2106 + 0.9); double t19705 = (num(x_17139) - 2.4); Value t19706 = add(x_17139, Value(2.4)); f1280(t19703, Value(t19704), t19705, t19706, 6.0, Value(function(w1287, "", 2, {look7_17109, P15_17110, x_17139}, 2)), MISSING, box11_17107, out10_17108, c2_17099, K2_17097, i_17098, ink2_17106); });
}
(void)({ Value t19707 = add(TX(1109), q2_17140); double t19708 = (G.TZ_2106 - 0.02); double t19709 = (num(x_17139) - 1.6); Value t19710 = add(x_17139, Value(1.6)); f1280(t19707, Value(t19708), t19709, t19710, 2.0, Value(function(w1288, "", 2, {look7_17109, P15_17110, x_17139, r4_17111, q2_17140, i_17098}, 2)), MISSING, box11_17107, out10_17108, c2_17099, K2_17097, i_17098, ink2_17106); });
if (truthy(get(look7_17109, NM(239), SITE(12551)))) {
(void)({ Value t19711 = add(TX(132), q2_17140); double t19712 = (G.TZ_2106 - 0.8); double t19713 = (num(x_17139) - 2.4); Value t19714 = add(x_17139, Value(2.4)); f1280(t19711, Value(t19712), t19713, t19714, 6.0, Value(function(w1289, "", 2, {look7_17109, P15_17110, x_17139}, 2)), MISSING, box11_17107, out10_17108, c2_17099, K2_17097, i_17098, ink2_17106); });
}
return undefined;
}
// function 63344
Value w1291(const Call& c) { (void)c;   const Value x_17147 = c.fn->held_()[0]; const Value P15_17110 = c.fn->held_()[1]; const Value q2_17148 = c.fn->held_()[2]; const Value css12_17101 = c.fn->held_()[3]; const Value mixc18_17102 = c.fn->held_()[4]; const Value n3_17112 = c.fn->held_()[5]; const Value c2_17099 = c.fn->held_()[6]; const Value look7_17109 = c.fn->held_()[7]; const Value K2_17097 = c.fn->held_()[8];  Value B14_17149 = c[0]; 
Value m3_17150 = get(B14_17149, NM(302), SITE(12556));
(void)({ const Value t19721 = B14_17149; ({ const Value t19722[] = {Value((num(x_17147) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t19723[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_17110, undefined, t19723, uint32_t(1)); })}; invoke(t19721, NM(120), SITE(12557), t19722, uint32_t(5)); }); });
(void)({ const Value t19724 = B14_17149; ({ const Value t19725[] = {listed({listed({listed({x_17147, Value(4.3)}), listed({add(x_17147, Value((truthy(q2_17148) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_17150)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t19724, NM(210), SITE(12558), t19725, uint32_t(4)); }); });
Value xl_17151 = add(x_17147, Value((truthy(q2_17148) ? 0.75 : (-0.75)))); Value X_17152 = ({ const Value t19726 = B14_17149; ({ const Value t19727[] = {xl_17151}; invoke(t19726, NM(477), SITE(12559), t19727, uint32_t(1)); }); }); Value Y_17153 = ({ const Value t19728 = B14_17149; ({ const Value t19729[] = {Value(4.42), xl_17151}; invoke(t19728, NM(560), SITE(12560), t19729, uint32_t(2)); }); });
(void)({ const Value t19733 = ({ const Value t19730[] = {({ const Value t19731[] = {({ const Value t19732[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_17110, undefined, t19732, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_17112}; call(mixc18_17102, undefined, t19731, uint32_t(3)); })}; call(css12_17101, undefined, t19730, uint32_t(1)); }); set(c2_17099, NM(27), t19733, SITE(12561)); t19733; });
(void)({ const Value t19734 = c2_17099; ({ const Value t19735[] = {Value((num(X_17152) - (0.24 * num(m3_17150)))), Y_17153, Value((0.48 * num(m3_17150))), Value((0.1 * num(m3_17150)))}; invoke(t19734, NM(46), SITE(12562), t19735, uint32_t(4)); }); });
if (less(n3_17112, Value(0.01), 1)) {
{
Value g_17154 = ({ const Value t19736 = c2_17099; ({ const Value t19737[] = {X_17152, Y_17153, Value(0.0), X_17152, Y_17153, Value((3.0 * num(m3_17150)))}; invoke(t19736, NM(44), SITE(12563), t19737, uint32_t(6)); }); });
(void)({ const Value t19738 = g_17154; ({ const Value t19739[] = {Value(0.0), ({ const Value t19740[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_17112)))}; call(css12_17101, undefined, t19740, uint32_t(2)); })}; invoke(t19738, NM(45), SITE(12564), t19739, uint32_t(2)); }); });
(void)({ const Value t19741 = g_17154; ({ const Value t19742[] = {Value(1.0), ({ const Value t19743[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17101, undefined, t19743, uint32_t(2)); })}; invoke(t19741, NM(45), SITE(12565), t19742, uint32_t(2)); }); });
(void)({ const Value t19744 = g_17154; set(c2_17099, NM(27), t19744, SITE(12566)); t19744; });
(void)({ const Value t19745 = c2_17099; ({ const Value t19746[] = {Value((num(X_17152) - (3.0 * num(m3_17150)))), Value((num(Y_17153) - (3.0 * num(m3_17150)))), Value((6.0 * num(m3_17150))), Value((6.0 * num(m3_17150)))}; invoke(t19745, NM(46), SITE(12567), t19746, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t19747 = q2_17148; !truthy(t19747) ? t19747 : get(look7_17109, NM(745), SITE(12568)); }))) {
(void)({ const Value t19748 = look7_17109; ({ const Value t19749[] = {K2_17097, B14_17149, P15_17110, x_17147}; invoke(t19748, NM(745), SITE(12569), t19749, uint32_t(4)); }); });
} else {
if (truthy(q2_17148)) {
{
(void)({ const Value t19750 = B14_17149; ({ const Value t19751[] = {listed({listed({Value((num(x_17147) - 0.06)), Value(3.2)}), listed({Value((num(x_17147) - 0.62)), Value(3.44)}), listed({Value((num(x_17147) - 0.62)), Value(2.94)})}), ({ const Value t19752[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17110, undefined, t19752, uint32_t(1)); })}; invoke(t19750, NM(581), SITE(12570), t19751, uint32_t(2)); }); });
(void)({ const Value t19753 = B14_17149; ({ const Value t19754[] = {Value((num(x_17147) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t19755[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_17110, undefined, t19755, uint32_t(1)); })}; invoke(t19753, NM(120), SITE(12571), t19754, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 66073
Value w1646(const Call& c) { (void)c;   const Value S44_18022 = c.fn->held_()[0];  Value m3_18029 = c[0]; Value i_18030 = c[1]; 
(void)({ const Value t25247 = TX(1032); set(m3_18029, NM(1152), t25247, SITE(16191)); t25247; });
(void)({ const double t25248 = 1.0; set(m3_18029, NM(990), Value(t25248), SITE(16192)); t25248; });
if (less(i_18030, Value(3.0), 0)) {
{
(void)({ const double t25249 = (equal(i_18030, Value(1.0)) ? 2.35 : 1.0); set(m3_18029, NM(145), Value(t25249), SITE(16193)); t25249; });
(void)({ const Value t25250 = get(S44_18022, NM(493), SITE(16194)); set(m3_18029, NM(493), t25250, SITE(16195)); t25250; });
}
}
return undefined;
}
// function 66173
Value w1662(const Call& c) { (void)c;   const Value b_18055 = c.fn->held_()[0]; const Value z_18052 = c.fn->held_()[1];  Value q2_18059 = c[0]; Value i_18060 = c[1]; 
return ({ const Value t25446 = q2_18059; ({ const Value t25447[] = {({ Value t25448 = add(get(b_18055, NM(7), SITE(16324)), Value(0.7)); add(t25448, Value((num(i_18060) * 0.8))); }), z_18052}; invoke(t25446, NM(1127), SITE(16325), t25447, uint32_t(2)); }); });
}
// function 66913
Value w1747(const Call& c) { (void)c;   const Value S44_18287 = c.fn->held_()[0];  Value a2_18295 = c[0]; Value i_18296 = c[1]; 
return ({ const Value t26920 = Value(function(w1748, "", 0, {a2_18295, S44_18287, i_18296}, 0)); call(t26920, undefined, nullptr, uint32_t(0)); });
}
// function 67145
Value w1766(const Call& c) { (void)c;   const Value l_18384 = c.fn->held_()[0]; const Value S44_18383 = c.fn->held_()[1];  Value a2_18385 = c[0]; Value i_18386 = c[1]; 
return ({ const Value t27387 = Value(function(w1767, "", 0, {a2_18385, i_18386, l_18384, S44_18383}, 0)); call(t27387, undefined, nullptr, uint32_t(0)); });
}
// oil 67575
static Sleeper g1813(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18521 = c[0]; Value a2_18522 = c[1]; Value car3_18523 = c[2]; 
(void)({ const Value t28227 = S44_18521; ({ const Value t28228[] = {TX(1562), Value((-18.0)), a2_18522}; invoke(t28227, NM(1113), SITE(18098), t28228, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28229 = a2_18522; ({ const Value t28230[] = {TX(1563), ({ const Value t28231 = S44_18521; ({ const Value t28232[] = {Value(4.0), Value(9.0)}; invoke(t28231, NM(126), SITE(18099), t28232, uint32_t(2)); }); }), made(SHAPE(272), {Value((-1.0))})}; invoke(t28229, NM(1131), SITE(18100), t28230, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28233 = a2_18522; ({ const Value t28234[] = {TX(499), Value(2.0), made(SHAPE(181), {TX(1227)})}; invoke(t28233, NM(1131), SITE(18101), t28234, uint32_t(3)); }); })});
if (truthy(({ const Value t28235 = S44_18521; ({ const Value t28236[] = {Value(0.4)}; invoke(t28235, NM(124), SITE(18102), t28236, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28237 = a2_18522; ({ const Value t28238[] = {TX(1442), Value(2.0)}; invoke(t28237, NM(1131), SITE(18103), t28238, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1813(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1813(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear2 69361
bool f1908(Value px3_18877, Value pz_18878, double t_18879, Value near15_18854, Value a2_18840) { Globals& G = *now_; 
for (Walk t29800(near15_18854); t29800.next();) { Value n3_18880 = t29800.now();
{
if (truthy(element(n3_18880, 6.0))) {
{
double ex_18884 = ({ Value t29802 = ({ const Value t29801[] = {Value((num(px3_18877) - num(element(n3_18880, 0.0))))}; call(G.abs7_2170, undefined, t29801, uint32_t(1)); }); (num(t29802) - num(element(n3_18880, 2.0))); }); double ez_18885 = ({ Value t29804 = ({ const Value t29803[] = {Value((num(pz_18878) - num(element(n3_18880, 1.0))))}; call(G.abs7_2170, undefined, t29803, uint32_t(1)); }); (num(t29804) - num(element(n3_18880, 3.0))); });
if (((ex_18884 < 0.0) && (ez_18885 < 0.0))) {
{
if ((equal(element(n3_18880, 6.0), Value(2.0)) && ({ Value t29813 = ({ const Value t29805[] = {Value(ex_18884), Value(ez_18885)}; call(G.max8_2172, undefined, t29805, uint32_t(2)); }); less(t29813, Value((num(({ const Value t29806[] = {Value(({ Value t29809 = ({ const Value t29807[] = {Value(({ Value t29808 = get(a2_18840, NM(7), SITE(19159)); (num(t29808) - num(element(n3_18880, 0.0))); }))}; call(G.abs7_2170, undefined, t29807, uint32_t(1)); }); (num(t29809) - num(element(n3_18880, 2.0))); })), Value(({ Value t29812 = ({ const Value t29810[] = {Value(({ Value t29811 = get(a2_18840, NM(493), SITE(19160)); (num(t29811) - num(element(n3_18880, 1.0))); }))}; call(G.abs7_2170, undefined, t29810, uint32_t(1)); }); (num(t29812) - num(element(n3_18880, 3.0))); }))}; call(G.max8_2172, undefined, t29806, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_18881 = ({ Value t29816 = element(n3_18880, 0.0); add(t29816, Value((truthy(element(n3_18880, 5.0)) ? ({ Value t29815 = element(element(n3_18880, 5.0), 0.0); (num(t29815) * num(({ const Value t29814[] = {Value(t_18879), Value(0.8)}; call(G.min8_2171, undefined, t29814, uint32_t(2)); }))); }) : 0.0))); }); Value oz_18882 = ({ Value t29819 = element(n3_18880, 1.0); add(t29819, Value((truthy(element(n3_18880, 5.0)) ? ({ Value t29818 = element(element(n3_18880, 5.0), 1.0); (num(t29818) * num(({ const Value t29817[] = {Value(t_18879), Value(0.8)}; call(G.min8_2171, undefined, t29817, uint32_t(2)); }))); }) : 0.0))); }); Value q2_18883 = ({ const Value t29820[] = {px3_18877, pz_18878, null, ox_18881, oz_18882, element(n3_18880, 2.0), element(n3_18880, 3.0)}; call(G.deep_2183, undefined, t29820, uint32_t(7)); });
if ((less(q2_18883, Value(1.0), 0) && !(less(element(n3_18880, 4.0), Value(1.0), 0) && less(q2_18883, Value((num(element(n3_18880, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// mean 73523
double f1975(double i_19674, double j_19675, double r__19627, Value Q6_19626) { Globals& G = *now_; 
double a3_19676 = Jmax(0.0, (i_19674 - r__19627)); double b_19677 = Jmin(G.GW_2292, ((i_19674 + r__19627) + 1.0)); double e_19678 = Jmax(0.0, (j_19675 - r__19627)); double g_19679 = Jmin(G.GH_2293, ((j_19675 + r__19627) + 1.0)); double W_2_19680 = (G.GW_2292 + 1.0);
return (num(({ double t31655 = ({ double t31654 = ({ Value t31653 = element(Q6_19626, ((g_19679 * W_2_19680) + b_19677)); (num(t31653) - num(element(Q6_19626, ((e_19678 * W_2_19680) + b_19677)))); }); (t31654 - num(element(Q6_19626, ((g_19679 * W_2_19680) + a3_19676)))); }); add(Value(t31655), element(Q6_19626, ((e_19678 * W_2_19680) + a3_19676))); })) / ((b_19677 - a3_19676) * (g_19679 - e_19678)));
}
// pt 78961
Value f2074(Value X_20597, Value v_20598, Value PX_20545, Value z_20551, Value m3_20552, Value PY_20546, Value world_20547) { 
return listed({({ const Value t33515[] = {X_20597, z_20551}; call(PX_20545, undefined, t33515, uint32_t(2)); }), Value(({ Value t33516 = f2065(X_20597, PY_20546, world_20547, z_20551); (num(t33516) - (num(v_20598) * num(m3_20552))); }))});
}
// thick 78976
double f2078(Value X_20618, Value sd_20562, Box* e_20616) { Globals& G = *now_; 
return Jmax(0.0, ({ double t33532 = (0.08 + (0.24 * num(({ const Value t33528[] = {sd_20562, Value((1094.0 + double(i32(num(e_20616->v)) & i32(3.0)))), Value(({ double t33529 = (num(X_20618) / 5.5); (t33529 + (num(e_20616->v) * 2.0)); }))}; call(G.noise_269, undefined, t33528, uint32_t(3)); })))); (t33532 + (0.05 * num(({ const Value t33530[] = {sd_20562, Value(1098.0), ({ double t33531 = (num(X_20618) / 0.9); add(Value(t33531), e_20616->v); })}; call(G.noise_269, undefined, t33530, uint32_t(3)); })))); }));
}
// surface 79681
Value f2112(Value K2_20929, Value R6_20930) { Globals& G = *now_; 
const Value t33857 = K2_20929; needObject(t33857); Value c2_20931 = get(t33857, NM(186), SITE(21749)); Value PX_20932 = get(t33857, NM(592), SITE(21750)); Value PY_20933 = get(t33857, NM(593), SITE(21751)); Value world_20934 = get(t33857, NM(500), SITE(21752)); Value css12_20935 = get(t33857, NM(555), SITE(21753)); Value mixc18_20936 = get(t33857, NM(556), SITE(21754)); Value L5_20937 = get(t33857, NM(207), SITE(21755)); Value smear_20938 = get(t33857, NM(645), SITE(21756)); Value WHITE36_20939 = get(t33857, NM(1225), SITE(21757)); Value BLACK23_20940 = get(t33857, NM(1226), SITE(21758)); Value H7_20941 = get(world_20934, NM(42), SITE(21759)); Value X0_20942 = get(R6_20930, NM(498), SITE(21760)); Value X1_20943 = get(R6_20930, NM(499), SITE(21761)); Value calm2_20944 = ({ const Value t33858[] = {Value((1.0 - (num(smear_20938) / 2.4)))}; call(G.clamp11_2535, undefined, t33858, uint32_t(1)); }); double shown3_20945 = (1.0 - (0.75 * num(({ const Value t33859[] = {Value(((num(({ const Value t33860 = get(K2_20929, NM(613), SITE(21762)); truthy(t33860) ? t33860 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_2535, undefined, t33859, uint32_t(1)); })))); Value wet7_20946 = ({ const Value t33861[] = {({ const Value t33862 = get(get(K2_20929, NM(501), SITE(21763)), NM(754), SITE(21764)); truthy(t33862) ? t33862 : Value(0.0); })}; call(G.clamp11_2535, undefined, t33861, uint32_t(1)); }); Value A3_20947 = ({ const Value t33863[] = {world_20934}; call(G.ageOf_1840, undefined, t33863, uint32_t(1)); }); Value near15_20948 = Value(function(w2113, "near15", 1, {world_20934}, 2)); Value far8_20949 = Value(function(w2114, "far8", 1, {world_20934}, 2)); Value all6_20951 = made(SHAPE(412), {Value(array()), Value(array())});
Value parts5_20952 = ({ const Value t33864 = A3_20947; ({ const Value t33865[] = {X0_20942, X1_20943}; invoke(t33864, NM(631), SITE(21765), t33865, uint32_t(2)); }); }); Value solid__20953 = ({ const Value t33866 = parts5_20952; ({ const Value t33867[] = {Value(function(w2116, "", 1, {}, 2))}; invoke(t33866, NM(70), SITE(21766), t33867, uint32_t(1)); }); });
for (Walk t33868(solid__20953); t33868.next();) { const Value t33869 = t33868.now(); needObject(t33869); Value a2_20961 = get(t33869, NM(60), SITE(21767)); Value b_20962 = get(t33869, NM(129), SITE(21768)); Value k_20963 = get(t33869, NM(152), SITE(21769));
if (({ Value t33873 = get(k_20963, NM(221), SITE(21770)); !equal(t33873, ({ Value t33871; t33871 = ({ const Value t33872 = get(G.R0_2543, NM(152), SITE(21771)); if (t33872.none()) goto L33870; get(t33872, NM(221), SITE(21772)); }); L33870: t33871; })); })) {
{
(void)({ const Value t33874 = c2_20931; invoke(t33874, NM(119), SITE(21773), nullptr, uint32_t(0)); });
(void)({ const Value t33875[] = {K2_20929, R6_20930, a2_20961, b_20962, Value(function(w2118, "", 1, {near15_20948, world_20934}, 2)), Value(function(w2119, "", 1, {far8_20949, world_20934}, 2))}; call(G.piece_2541, undefined, t33875, uint32_t(6)); });
(void)({ const Value t33877 = ({ const Value t33876[] = {f2115(get(k_20963, NM(168), SITE(21774)), K2_20929)}; call(css12_20935, undefined, t33876, uint32_t(1)); }); set(c2_20931, NM(27), t33877, SITE(21775)); t33877; });
(void)({ const Value t33878 = c2_20931; invoke(t33878, NM(204), SITE(21776), nullptr, uint32_t(0)); });
}
}
}
for (Walk t33879(({ const Value t33880 = world_20934; ({ const Value t33881[] = {X0_20942, X1_20943}; invoke(t33880, NM(688), SITE(21777), t33881, uint32_t(2)); }); })); t33879.next();) { Value t_20966 = t33879.now();
if (equal(get(t_20966, NM(93), SITE(21778)), TX(42))) {
(void)({ double t33882 = Jmax(num(X0_20942), num(get(t_20966, NM(60), SITE(21779)))); f2138(K2_20929, R6_20930, t_20966, t33882, Jmin(num(X1_20943), num(get(t_20966, NM(129), SITE(21780))))); });
}
}
if ((shown3_20945 > 0.05)) {
{

Value fade_20968 = construct(global(NM(679), SITE(21781)), nullptr, uint32_t(0));
for (Walk t33883(({ const Value t33884 = A3_20947; ({ const Value t33885[] = {X0_20942, X1_20943}; invoke(t33884, NM(1409), SITE(21782), t33885, uint32_t(2)); }); })); t33883.next();) { Value q2_20988 = t33883.now();
if (({ Value t33886 = get(q2_20988, NM(1410), SITE(21783)); equal(t33886, ({ 0.0; undefined; })); })) {
{
(void)f2122(listed({q2_20988}), q2_20988, c2_20931, K2_20929, R6_20930, PX_20932, css12_20935, shown3_20945, parts5_20952);
if (truthy(get(q2_20988, NM(750), SITE(21784)))) {
(void)({ const Value t33887 = get(all6_20951, NM(124), SITE(21785)); ({ const Value t33888[] = {listed({listed({get(q2_20988, NM(60), SITE(21786)), ({ const Value t33889 = q2_20988; ({ const Value t33890[] = {get(q2_20988, NM(60), SITE(21787))}; invoke(t33889, NM(1086), SITE(21788), t33890, uint32_t(1)); }); })}), listed({get(q2_20988, NM(129), SITE(21789)), ({ const Value t33891 = q2_20988; ({ const Value t33892[] = {get(q2_20988, NM(129), SITE(21790))}; invoke(t33891, NM(1086), SITE(21791), t33892, uint32_t(1)); }); })})})}; invoke(t33887, NM(2), SITE(21792), t33888, uint32_t(1)); }); });
}
}
} else {
{
Value k_20989 = get(q2_20988, NM(81), SITE(21793));
if (!truthy(({ const Value t33893 = fade_20968; ({ const Value t33894[] = {k_20989}; invoke(t33893, NM(84), SITE(21794), t33894, uint32_t(1)); }); }))) {
(void)({ const Value t33895 = fade_20968; ({ const Value t33896[] = {k_20989, Value(array())}; invoke(t33895, NM(76), SITE(21795), t33896, uint32_t(2)); }); });
}
(void)({ const Value t33899 = ({ const Value t33897 = fade_20968; ({ const Value t33898[] = {k_20989}; invoke(t33897, NM(75), SITE(21796), t33898, uint32_t(1)); }); }); ({ const Value t33900[] = {q2_20988}; invoke(t33899, NM(2), SITE(21797), t33900, uint32_t(1)); }); });
}
}
}
for (Walk t33901(({ const Value t33902 = fade_20968; invoke(t33902, NM(1411), SITE(21798), nullptr, uint32_t(0)); })); t33901.next();) { Value l_20990 = t33901.now();
(void)f2122(l_20990, element(l_20990, 0.0), c2_20931, K2_20929, R6_20930, PX_20932, css12_20935, shown3_20945, parts5_20952);
}
for (Walk t33903(solid__20953); t33903.next();) { const Value t33904 = t33903.now(); needObject(t33904); Value a2_20991 = get(t33904, NM(60), SITE(21799)); Value b_20992 = get(t33904, NM(129), SITE(21800)); Value k_20993 = get(t33904, NM(152), SITE(21801));
if ((equal(get(k_20993, NM(93), SITE(21802)), TX(46)) && less(b_20992, a2_20991, 1))) {
(void)f2136(K2_20929, R6_20930, a2_20991, b_20992, calm2_20944, near15_20948, far8_20949);
}
}
Value by3_20970 = construct(global(NM(679), SITE(21803)), nullptr, uint32_t(0)); Value lines7_20971 = construct(global(NM(679), SITE(21804)), nullptr, uint32_t(0)); Value open11_20972 = Value(array()); double sm_20973 = (num(smear_20938) * 0.35); Value thin4_20974 = ({ const Value t33905[] = {Value((1.0 - (num(smear_20938) / 7.0))), Value(0.25)}; call(G.clamp11_2535, undefined, t33905, uint32_t(2)); });
{ double j_20994 = std::floor(({ double t33907 = (num(X0_20942) - 80.0); (t33907 / G.CELL6_1813); }));
for (; less(Value(({ double t33908 = j_20994; (t33908 * G.CELL6_1813); })), X1_20943, 0); (j_20994 = (j_20994 + 1.0))) {
for (Walk t33909(({ const Value t33910 = A3_20947; ({ const Value t33911[] = {Value(j_20994)}; invoke(t33910, NM(1215), SITE(21805), t33911, uint32_t(1)); }); })); t33909.next();) { Value m3_20995 = t33909.now();
{
if ((({ Value t33912 = get(m3_20995, NM(129), SITE(21806)); less(t33912, Value((num(X0_20942) - 1.0)), 0); }) || ({ Value t33913 = get(m3_20995, NM(60), SITE(21807)); less(t33913, add(X1_20943, Value(1.0)), 1); }))) {
continue;
}
if (equal(({ Value t33915; t33915 = ({ const Value t33916 = get(m3_20995, NM(648), SITE(21808)); if (t33916.none()) goto L33914; get(t33916, NM(152), SITE(21809)); }); L33914: t33915; }), Value(0.0))) {
{
(void)({ const Value t33917 = open11_20972; ({ const Value t33918[] = {m3_20995}; invoke(t33917, NM(2), SITE(21810), t33918, uint32_t(1)); }); });
continue;
}
}
if (equal(get(m3_20995, NM(174), SITE(21811)), TX(1956))) {
{
Value a2_20996 = (truthy(get(m3_20995, NM(732), SITE(21814))) ? calm2_20944 : (truthy(get(m3_20995, NM(111), SITE(21813))) ? ({ const Value t33919[] = {Value((1.15 - (num(smear_20938) / ((2.2 * num(get(m3_20995, NM(111), SITE(21812)))) + 0.8))))}; call(G.clamp11_2535, undefined, t33919, uint32_t(1)); }) : thin4_20974));
if (less(a2_20996, Value(0.06), 0)) {
continue;
}
Value k_20997 = f2120(get(m3_20995, NM(60), SITE(21815)), parts5_20952); Value key7_20998 = ({ Value t33923 = add(({ Value t33922 = add(get(k_20997, NM(221), SITE(21816)), TX(254)); add(t33922, ({ const Value t33920 = get(m3_20995, NM(116), SITE(21817)); ({ const Value t33921[] = {Value(function(w2124, "", 1, {}, 2))}; invoke(t33920, NM(16), SITE(21818), t33921, uint32_t(1)); }); })); }), TX(254)); add(t33923, Value(Jround((num(a2_20996) * 6.0)))); });
Value g_20999 = ({ const Value t33924 = by3_20970; ({ const Value t33925[] = {key7_20998}; invoke(t33924, NM(75), SITE(21819), t33925, uint32_t(1)); }); });
if (!truthy(g_20999)) {
(void)({ const Value t33926 = by3_20970; ({ const Value t33927[] = {key7_20998, (g_20999 = (equal(get(k_20997, NM(83), SITE(21825)), TX(42)) ? made(SHAPE(413), {(less(element(get(m3_20995, NM(116), SITE(21820)), 0.0), Value(1.0), 0) ? BLACK23_20940 : WHITE36_20939), Value(({ double t33928 = (num(a2_20996) * std::fabs((1.0 - num(element(get(m3_20995, NM(116), SITE(21821)), 0.0))))); (t33928 * (less(element(get(m3_20995, NM(116), SITE(21822)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(413), {f2115(({ const Value t33929 = get(k_20997, NM(168), SITE(21823)); ({ const Value t33930[] = {Value(function(w2125, "", 2, {m3_20995}, 2))}; invoke(t33929, NM(16), SITE(21824), t33930, uint32_t(1)); }); }), K2_20929), a2_20996, Value(array())})))}; invoke(t33926, NM(76), SITE(21826), t33927, uint32_t(2)); }); });
}
(void)({ const Value t33931 = get(g_20999, NM(117), SITE(21827)); ({ const Value t33932[] = {m3_20995}; invoke(t33931, NM(2), SITE(21828), t33932, uint32_t(1)); }); });
if (truthy(({ const bool t33933 = (less(get(m3_20995, NM(68), SITE(21829)), Value(0.5), 1) && !truthy(get(m3_20995, NM(282), SITE(21830)))); t33933 ? Value(t33933) : get(m3_20995, NM(282), SITE(21831)); }))) {
(void)({ const Value t33934 = get(all6_20951, NM(806), SITE(21832)); ({ const Value t33935[] = {m3_20995}; invoke(t33934, NM(2), SITE(21833), t33935, uint32_t(1)); }); });
}
}
} else {
{
Value a2_21003 = (truthy(get(m3_20995, NM(732), SITE(21834))) ? calm2_20944 : ({ const Value t33936[] = {Value((1.1 - (num(smear_20938) / 9.0)))}; call(G.clamp11_2535, undefined, t33936, uint32_t(1)); }));
if (less(a2_21003, Value(0.06), 0)) {
continue;
}
double px3_21004 = (({ Value t33937 = get(m3_20995, NM(4), SITE(21835)); (num(t33937) * num(get(K2_20929, NM(116), SITE(21836)))); }) / 32.0); double wide4_21005 = ({ double t33938 = (truthy(get(m3_20995, NM(732), SITE(21837))) ? 0.95 : 0.7); Jmax(t33938, (truthy(get(m3_20995, NM(732), SITE(21838))) ? px3_21004 : (px3_21004 * 0.32))); }); Value key7_21006 = ({ Value t33939 = add(add(add(Value(Jround((num(element(get(m3_20995, NM(116), SITE(21839)), 0.0)) * 12.0))), TX(254)), Value(Jround((wide4_21005 * 4.0)))), TX(254)); add(t33939, Value(Jround((num(a2_21003) * 8.0)))); });
Value g_21007 = ({ const Value t33940 = lines7_20971; ({ const Value t33941[] = {key7_21006}; invoke(t33940, NM(75), SITE(21840), t33941, uint32_t(1)); }); });
if (!truthy(g_21007)) {
(void)({ const Value t33942 = lines7_20971; ({ const Value t33943[] = {key7_21006, (g_21007 = made(SHAPE(414), {element(get(m3_20995, NM(116), SITE(21841)), 0.0), Value(wide4_21005), Value((num(a2_21003) * Jmin(1.0, (truthy(get(m3_20995, NM(732), SITE(21842))) ? 1.0 : (0.45 + (px3_21004 * 0.32)))))), Value(array())}))}; invoke(t33942, NM(76), SITE(21843), t33943, uint32_t(2)); }); });
}
(void)({ const Value t33944 = get(g_21007, NM(117), SITE(21844)); ({ const Value t33945[] = {m3_20995}; invoke(t33944, NM(2), SITE(21845), t33945, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t33946(({ const Value t33947 = by3_20970; invoke(t33947, NM(1411), SITE(21846), nullptr, uint32_t(0)); })); t33946.next();) { Value g_21015 = t33946.now();
{
(void)({ const Value t33948 = c2_20931; invoke(t33948, NM(119), SITE(21847), nullptr, uint32_t(0)); });
for (Walk t33949(get(g_21015, NM(117), SITE(21848))); t33949.next();) { Value m3_21016 = t33949.now();
{
(void)f2126(m3_21016, sm_20973, c2_20931, PX_20932, PY_20933, H7_20941);
(void)({ const Value t33950 = c2_20931; invoke(t33950, NM(277), SITE(21849), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33952 = ({ const Value t33951[] = {get(g_21015, NM(186), SITE(21850)), Value((num(get(g_21015, NM(60), SITE(21851))) * shown3_20945))}; call(css12_20935, undefined, t33951, uint32_t(2)); }); set(c2_20931, NM(27), t33952, SITE(21852)); t33952; });
(void)({ const Value t33953 = c2_20931; invoke(t33953, NM(204), SITE(21853), nullptr, uint32_t(0)); });
if (less(wet7_20946, Value(0.2), 1)) {
{
(void)({ const Value t33954 = c2_20931; invoke(t33954, NM(119), SITE(21854), nullptr, uint32_t(0)); });
bool any2_21017 = false;
for (Walk t33955(get(g_21015, NM(117), SITE(21855))); t33955.next();) { Value m3_21018 = t33955.now();
if (truthy(get(m3_21018, NM(433), SITE(21856)))) {
{
(void)f2126(m3_21018, sm_20973, c2_20931, PX_20932, PY_20933, H7_20941);
(void)({ const Value t33956 = c2_20931; invoke(t33956, NM(277), SITE(21857), nullptr, uint32_t(0)); });
(void)(any2_21017 = true);
}
}
}
if (any2_21017) {
{
(void)({ const Value t33960 = ({ const Value t33957[] = {({ const Value t33958[] = {get(L5_20937, NM(579), SITE(21858)), WHITE36_20939, Value(0.1)}; call(mixc18_20936, undefined, t33958, uint32_t(3)); }), Value((({ double t33959 = (0.2 * num(wet7_20946)); (t33959 * num(get(g_21015, NM(60), SITE(21859)))); }) * shown3_20945))}; call(css12_20935, undefined, t33957, uint32_t(2)); }); set(c2_20931, NM(27), t33960, SITE(21860)); t33960; });
(void)({ const Value t33961 = c2_20931; invoke(t33961, NM(204), SITE(21861), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t33962 = lengthOf(open11_20972, SITE(21862)); !truthy(t33962) ? t33962 : Value(less(calm2_20944, Value(0.05), 1)); }))) {
{
double M7_21019 = (num(calm2_20944) * shown3_20945); Value hash3_21020 = get(K2_20929, NM(1412), SITE(21863)); Value day17_21021 = ({ const Value t33963[] = {({ const Value t33964 = get(get(K2_20929, NM(207), SITE(21864)), NM(585), SITE(21865)); truthy(t33964) ? t33964 : Value(0.0); })}; call(G.clamp11_2535, undefined, t33963, uint32_t(1)); });
(void)({ const Value t33965 = c2_20931; invoke(t33965, NM(119), SITE(21866), nullptr, uint32_t(0)); });
(void)f2128(open11_20972, sm_20973, c2_20931, PX_20932, PY_20933, H7_20941);
(void)({ const Value t33967 = ({ const Value t33966[] = {BLACK23_20940, Value((0.16 * M7_21019))}; call(css12_20935, undefined, t33966, uint32_t(2)); }); set(c2_20931, NM(289), t33967, SITE(21867)); t33967; });
(void)({ const double t33968 = 3.2; set(c2_20931, NM(290), Value(t33968), SITE(21868)); t33968; });
(void)({ const Value t33969 = c2_20931; invoke(t33969, NM(291), SITE(21869), nullptr, uint32_t(0)); });
(void)({ const Value t33973 = ({ const Value t33970[] = {({ const Value t33971[] = {({ const Value t33972[] = {K2_20929, listed({Value(52.0), Value(50.0), Value(48.0)})}; call(G.tarCol_2539, undefined, t33972, uint32_t(2)); }), BLACK23_20940, Value((0.25 - (0.1 * num(day17_21021))))}; call(mixc18_20936, undefined, t33971, uint32_t(3)); }), Value(M7_21019)}; call(css12_20935, undefined, t33970, uint32_t(2)); }); set(c2_20931, NM(27), t33973, SITE(21870)); t33973; });
(void)({ const Value t33974 = c2_20931; invoke(t33974, NM(204), SITE(21871), nullptr, uint32_t(0)); });
(void)({ const Value t33975 = c2_20931; invoke(t33975, NM(35), SITE(21872), nullptr, uint32_t(0)); });
(void)({ const Value t33976 = c2_20931; invoke(t33976, NM(121), SITE(21873), nullptr, uint32_t(0)); });
(void)({ const Value t33977 = c2_20931; invoke(t33977, NM(119), SITE(21874), nullptr, uint32_t(0)); });
for (Walk t33978(open11_20972); t33978.next();) { Value m3_21025 = t33978.now();
{
double y_21026 = ({ double t33982 = ({ double t33979 = (num(get(get(m3_21025, NM(648), SITE(21875)), NM(64), SITE(21876))) * 0.8); (t33979 * num(get(K2_20929, NM(116), SITE(21877)))); }); (t33982 / num(({ double t33981 = ({ double t33980 = G.OURS_289; (t33980 - num(get(get(m3_21025, NM(648), SITE(21878)), NM(7), SITE(21879)))); }); add(Value(t33981), get(K2_20929, NM(587), SITE(21880))); }))); });
(void)({ const Value t33983 = c2_20931; ({ const Value t33984[] = {Value(0.0), Value(y_21026)}; invoke(t33983, NM(187), SITE(21881), t33984, uint32_t(2)); }); });
(void)f2126(m3_21025, sm_20973, c2_20931, PX_20932, PY_20933, H7_20941);
(void)({ const Value t33985 = c2_20931; invoke(t33985, NM(277), SITE(21882), nullptr, uint32_t(0)); });
(void)({ const Value t33986 = c2_20931; ({ const Value t33987[] = {Value(0.0), Value((-y_21026))}; invoke(t33986, NM(187), SITE(21883), t33987, uint32_t(2)); }); });
}
}
Value k_21023 = f2120(get(element(open11_20972, 0.0), NM(60), SITE(21884)), parts5_20952);
(void)({ const Value t33991 = ({ const Value t33988[] = {f2115(({ const Value t33989 = get(k_21023, NM(168), SITE(21885)); ({ const Value t33990[] = {Value(function(w2129, "", 2, {K2_20929, world_20934, open11_20972, wet7_20946}, 2))}; invoke(t33989, NM(16), SITE(21886), t33990, uint32_t(1)); }); }), K2_20929), Value(M7_21019)}; call(css12_20935, undefined, t33988, uint32_t(2)); }); set(c2_20931, NM(27), t33991, SITE(21887)); t33991; });
(void)({ const Value t33992 = c2_20931; invoke(t33992, NM(204), SITE(21888), nullptr, uint32_t(0)); });
(void)({ const Value t33993 = c2_20931; invoke(t33993, NM(40), SITE(21889), nullptr, uint32_t(0)); });
(void)({ const Value t33994 = c2_20931; invoke(t33994, NM(119), SITE(21890), nullptr, uint32_t(0)); });
for (Walk t33995(open11_20972); t33995.next();) { Value m3_21029 = t33995.now();
if (!truthy(get(get(m3_21029, NM(648), SITE(21891)), NM(452), SITE(21892)))) {
{ Box* i_21030 = box(Value(0.0));
for (bool t33996 = false;; t33996 = true) { if (t33996) { i_21030 = box(i_21030->v); (i_21030->v = Value((num(i_21030->v) + 1.0)));
 } if (!less(i_21030->v, Value(9.0), 0)) break;
{
double a2_21032 = (num(f2130(0.0, hash3_21020, m3_21029, i_21030)) * 6.283); Value X_21033 = ({ Value t33998 = get(get(m3_21029, NM(648), SITE(21893)), NM(103), SITE(21894)); add(t33998, Value(({ double t33997 = (std::cos(a2_21032) * num(get(get(m3_21029, NM(648), SITE(21895)), NM(85), SITE(21896)))); (t33997 * (1.0 + (0.5 * num(f2130(1.0, hash3_21020, m3_21029, i_21030))))); }))); }); double z_21034 = ({ double t34001 = ({ double t33999 = G.OURS_289; (t33999 - num(get(get(m3_21029, NM(648), SITE(21897)), NM(7), SITE(21898)))); }); (t34001 + ({ double t34000 = (std::sin(a2_21032) * num(get(get(m3_21029, NM(648), SITE(21899)), NM(4), SITE(21900)))); (t34000 * (1.0 + (0.5 * num(f2130(1.0, hash3_21020, m3_21029, i_21030))))); })); });
(void)({ const Value t34002 = c2_20931; ({ const Value t34003[] = {({ const Value t34004[] = {X_21033, Value(z_21034)}; call(PX_20932, undefined, t34004, uint32_t(2)); }), ({ const Value t34005[] = {({ const Value t34006[] = {X_21033}; call(H7_20941, undefined, t34006, uint32_t(1)); }), Value(z_21034)}; call(PY_20933, undefined, t34005, uint32_t(2)); }), add(Value(0.7), f2130(2.0, hash3_21020, m3_21029, i_21030)), Value((0.7 + (0.5 * num(f2130(3.0, hash3_21020, m3_21029, i_21030)))))}; invoke(t34002, NM(120), SITE(21901), t34003, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t34008 = ({ const Value t34007[] = {BLACK23_20940, Value((0.45 * M7_21019))}; call(css12_20935, undefined, t34007, uint32_t(2)); }); set(c2_20931, NM(27), t34008, SITE(21902)); t34008; });
(void)({ const Value t34009 = c2_20931; invoke(t34009, NM(204), SITE(21903), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t34011 = less(calm2_20944, Value(0.12), 1); !t34011 ? Value(t34011) : ({ const Value t34010 = lengthOf(get(all6_20951, NM(124), SITE(21904)), SITE(21905)); truthy(t34010) ? t34010 : lengthOf(get(all6_20951, NM(806), SITE(21906)), SITE(21907)); }); }))) {
{
(void)({ const Value t34012 = c2_20931; invoke(t34012, NM(119), SITE(21908), nullptr, uint32_t(0)); });
for (Walk t34013(get(all6_20951, NM(124), SITE(21909))); t34013.next();) { Value p_21036 = t34013.now();
for (Walk t34014(({ const Value t34017 = p_21036; invoke(t34017, NM(71), SITE(21910), nullptr, uint32_t(0)); })); t34014.next();) { const Value t34015 = listOf(t34014.now()); Value i_21037 = element(t34015, 0.0); const Value t34016 = listOf(element(t34015, 1.0)); Value X_21038 = element(t34016, 0.0); Value o_21039 = element(t34016, 1.0);
(void)({ const Value t34018 = c2_20931; const Value t34019 = element(t34018, (truthy(i_21037) ? TX(257) : TX(258))); ({ const Value t34020[] = {({ const Value t34021[] = {X_21038, add(Value(G.OURS_289), o_21039)}; call(PX_20932, undefined, t34021, uint32_t(2)); }), f2117(X_21038, o_21039, PY_20933, H7_20941)}; call(t34019, t34018, t34020, uint32_t(2)); }); });
}
}
for (Walk t34022(get(all6_20951, NM(806), SITE(21911))); t34022.next();) { Value m3_21040 = t34022.now();
{
(void)f2126(m3_21040, sm_20973, c2_20931, PX_20932, PY_20933, H7_20941);
(void)({ const Value t34023 = c2_20931; invoke(t34023, NM(277), SITE(21912), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34025 = ({ const Value t34024[] = {BLACK23_20940, Value(((0.3 * num(calm2_20944)) * shown3_20945))}; call(css12_20935, undefined, t34024, uint32_t(2)); }); set(c2_20931, NM(289), t34025, SITE(21913)); t34025; });
(void)({ const double t34026 = 0.8; set(c2_20931, NM(290), Value(t34026), SITE(21914)); t34026; });
(void)({ const Value t34027 = c2_20931; invoke(t34027, NM(291), SITE(21915), nullptr, uint32_t(0)); });
}
}
for (Walk t34028(({ const Value t34029 = lines7_20971; invoke(t34029, NM(1411), SITE(21916), nullptr, uint32_t(0)); })); t34028.next();) { Value g_21041 = t34028.now();
{
(void)({ const Value t34030 = c2_20931; invoke(t34030, NM(119), SITE(21917), nullptr, uint32_t(0)); });
for (Walk t34031(get(g_21041, NM(117), SITE(21918))); t34031.next();) { Value m3_21042 = t34031.now();
(void)f2126(m3_21042, MISSING, c2_20931, PX_20932, PY_20933, H7_20941);
}
(void)({ const Value t34035 = ({ const Value t34032[] = {(less(get(g_21041, NM(116), SITE(21921)), Value(1.0), 1) ? ({ const Value t34033[] = {get(L5_20937, NM(49), SITE(21919)), WHITE36_20939, Value((0.4 * num(get(L5_20937, NM(576), SITE(21920)))))}; call(mixc18_20936, undefined, t34033, uint32_t(3)); }) : BLACK23_20940), Value((({ double t34034 = (std::fabs((1.0 - num(get(g_21041, NM(116), SITE(21922))))) * 0.85); (t34034 * num(get(g_21041, NM(60), SITE(21923)))); }) * shown3_20945))}; call(css12_20935, undefined, t34032, uint32_t(2)); }); set(c2_20931, NM(289), t34035, SITE(21924)); t34035; });
(void)({ const Value t34036 = get(g_21041, NM(4), SITE(21925)); set(c2_20931, NM(290), t34036, SITE(21926)); t34036; });
(void)({ const Value t34037 = c2_20931; invoke(t34037, NM(291), SITE(21927), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R6_20930, NM(503), SITE(21928))) || less(calm2_20944, Value(2.0), 0))) {
for (Walk t34038(solid__20953); t34038.next();) { const Value t34039 = t34038.now(); needObject(t34039); Value a2_21043 = get(t34039, NM(60), SITE(21929)); Value b_21044 = get(t34039, NM(129), SITE(21930)); Value k_21045 = get(t34039, NM(152), SITE(21931));
{
Value Q6_21046 = ({ const Value t34040 = world_20934; ({ const Value t34041[] = {Value((num(add(a2_21043, b_21044)) / 2.0))}; invoke(t34040, NM(497), SITE(21932), t34041, uint32_t(1)); }); }); double n3_21047 = std::floor(num(add(get(Q6_21046, NM(126), SITE(21933)), Value(0.02)))); double m3_21048 = std::floor(num(add(get(Q6_21046, NM(302), SITE(21934)), Value(0.02)))); bool pale2_21049 = (equal(get(k_21045, NM(83), SITE(21935)), TX(46)) || equal(get(k_21045, NM(83), SITE(21936)), TX(1957)));
if (less(get(k_21045, NM(150), SITE(21937)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t34042 = c2_20931; invoke(t34042, NM(119), SITE(21938), nullptr, uint32_t(0)); });
{ double l_21053 = 0.0;
for (; (l_21053 < (n3_21047 + m3_21048)); (l_21053 = (l_21053 + 1.0))) {
for (Walk t34044(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t34044.next();) { Value e_21054 = t34044.now();
{
Value z_21055 = f2131(l_21053, n3_21047, world_20934);
(void)({ const Value t34045[] = {K2_20929, R6_20930, a2_21043, b_21044, Value(function(w2134, "", 1, {z_21055, e_21054}, 2)), Value(function(w2135, "", 1, {z_21055, e_21054}, 2))}; call(G.piece_2541, undefined, t34045, uint32_t(6)); });
}
}
} }
(void)({ const Value t34047 = ({ const Value t34046[] = {(pale2_21049 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK23_20940), Value((((pale2_21049 ? 0.11 : 0.085) * num(get(k_21045, NM(150), SITE(21939)))) * shown3_20945))}; call(css12_20935, undefined, t34046, uint32_t(2)); }); set(c2_20931, NM(27), t34047, SITE(21940)); t34047; });
(void)({ const Value t34048 = c2_20931; invoke(t34048, NM(204), SITE(21941), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// dashes 79959
Value f2156(Value z_21225, Value k_21226, double a2_21227, Value on14_21228, double w_21229, double lag_21230, Value kinds4_21180, Value parts5_21176, Value smear_21157, Value v_21159, Value c2_21148, Value at19_21173, Value X0_21162, Value dX_21164, Value M7_21161, Value bare6_21174, Value world_21151, Value PX_21149, Value PY_21150, Value H7_21166, Value css12_21152, Value A_3_21175, Value Q6_21160, Value mixc18_21153, Value WHITE36_21155, Value L5_21154, Value BLACK23_21156, Value white2_21171) { Globals& G = *now_; if (missing(w_21229)) w_21229 = 1.0; if (missing(lag_21230)) lag_21230 = 0.0; 
for (Walk t34406(kinds4_21180); t34406.next();) { Value kind3_21231 = t34406.now();
for (Walk t34407(parts5_21176); t34407.next();) { Value u_21232 = t34407.now();
{
if (truthy(({ const bool t34409 = equal(get(get(u_21232, NM(152), SITE(22161)), NM(83), SITE(22162)), TX(42)); t34409 ? Value(t34409) : ({ const double t34408 = lag_21230; !truthy(t34408) ? Value(t34408) : Value(!equal(get(get(u_21232, NM(152), SITE(22163)), NM(83), SITE(22164)), TX(46))); }); }))) {
continue;
}
const Value t34410 = listOf(((w_21229 == 1.0) ? get(kind3_21231, NM(58), SITE(22165)) : get(kind3_21231, NM(776), SITE(22166)))); Value on__21233 = element(t34410, 0.0); Value off__21234 = element(t34410, 1.0); Value per_21235 = add(on__21233, off__21234); double soft9_21236 = (num(smear_21157) * 0.8); double thin4_21237 = ({ double t34412 = (num(on__21233) / num(add(on__21233, Value((soft9_21236 * 1.4))))); (t34412 * (1.0 - (0.45 * num(({ const Value t34411[] = {Value((num(v_21159) / 95.0))}; call(G.clamp11_2535, undefined, t34411, uint32_t(1)); }))))); }); Value l_21238 = ({ double t34413 = (num(get(u_21232, NM(60), SITE(22167))) - num(on__21233)); f2153(w_21229, Value(t34413), add(get(u_21232, NM(129), SITE(22168)), on__21233), smear_21157, A_3_21175); });
bool any2_21239 = false;
(void)({ const Value t34414 = c2_21148; invoke(t34414, NM(119), SITE(22169), nullptr, uint32_t(0)); });
{ double j_21240 = std::floor((num(get(u_21232, NM(60), SITE(22170))) / num(per_21235)));
for (; ({ double t34416 = (j_21240 * num(per_21235)); less(Value(t34416), get(u_21232, NM(129), SITE(22171)), 0); }); (j_21240 = (j_21240 + 1.0))) {
{
Value X_21241 = add(Value((j_21240 * num(per_21235))), (truthy(lag_21230) ? on__21233 : Value(0.0))); Value mid__21242 = add(X_21241, Value((num(on__21233) / 2.0)));
if ((less(mid__21242, get(u_21232, NM(60), SITE(22172)), 0) || less(mid__21242, get(u_21232, NM(129), SITE(22173)), 3))) {
continue;
}
Value A3_21243 = f2151(mid__21242, Q6_21160, X0_21162, dX_21164, M7_21161); Value i_21244 = ({ const Value t34417[] = {Value(Jround(((num(mid__21242) - num(X0_21162)) / num(dX_21164)))), Value(0.0), M7_21161}; call(G.clamp11_2535, undefined, t34417, uint32_t(3)); });
if (truthy(({ const Value t34420 = ({ const Value t34418 = element(bare6_21174, i_21244); truthy(t34418) ? t34418 : Value((less(lengthOf(kinds4_21180, SITE(22174)), Value(1.0), 1) && !equal(f883(world_21151, mid__21242), kind3_21231))); }); truthy(t34420) ? t34420 : Value(!truthy(({ const Value t34419[] = {A3_21243, i_21244}; call(on14_21228, undefined, t34419, uint32_t(2)); }))); }))) {
continue;
}
Value Z7_21245 = ({ const Value t34421[] = {A3_21243}; call(z_21225, undefined, t34421, uint32_t(1)); });
double from4_21246 = (num(X_21241) - soft9_21236);
for (Walk t34422(({ Arr* t34424 = array(2); spread(t34424, l_21238); t34424->push(listed({add(add(X_21241, on__21233), Value(soft9_21236)), Value(1000000000000.0)})); Value{t34424}; })); t34422.next();) { const Value t34423 = listOf(t34422.now()); Value g0_21247 = element(t34423, 0.0); Value g1_21248 = element(t34423, 1.0);
{
if ((less(g1_21248, Value(from4_21246), 2) || less(g0_21247, add(add(X_21241, on__21233), Value(soft9_21236)), 1))) {
continue;
}
if (less(g0_21247, Value((from4_21246 + 0.1)), 1)) {
{
(void)({ const Value t34425 = c2_21148; ({ const Value t34426[] = {({ const Value t34427[] = {Value(from4_21246), Z7_21245}; call(PX_21149, undefined, t34427, uint32_t(2)); }), ({ const Value t34428[] = {({ const Value t34429[] = {Value(from4_21246)}; call(H7_21166, undefined, t34429, uint32_t(1)); }), Z7_21245}; call(PY_21150, undefined, t34428, uint32_t(2)); })}; invoke(t34425, NM(326), SITE(22175), t34426, uint32_t(2)); }); });
(void)({ const Value t34430 = c2_21148; ({ const Value t34431[] = {({ const Value t34432[] = {g0_21247, Z7_21245}; call(PX_21149, undefined, t34432, uint32_t(2)); }), ({ const Value t34433[] = {({ const Value t34434[] = {g0_21247}; call(H7_21166, undefined, t34434, uint32_t(1)); }), Z7_21245}; call(PY_21150, undefined, t34433, uint32_t(2)); })}; invoke(t34430, NM(276), SITE(22176), t34431, uint32_t(2)); }); });
(void)(any2_21239 = true);
}
}
(void)(from4_21246 = Jmax(from4_21246, num(g1_21248)));
}
}
}
} }
if (!any2_21239) {
continue;
}
(void)({ const Value t34436 = ({ const Value t34435[] = {f2150(k_21226, mixc18_21153, WHITE36_21155, L5_21154, BLACK23_21156, white2_21171), Value(((a2_21227 * thin4_21237) * f2152(get(get(u_21232, NM(152), SITE(22177)), NM(193), SITE(22178)))))}; call(css12_21152, undefined, t34435, uint32_t(2)); }); set(c2_21148, NM(289), t34436, SITE(22179)); t34436; });
(void)({ const double t34437 = 1.5; set(c2_21148, NM(290), Value(t34437), SITE(22180)); t34437; });
(void)({ const Value t34438 = c2_21148; invoke(t34438, NM(291), SITE(22181), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// tan 82200
double f2264(Value X_22314, Value box11_22022, Box* w_22026, Box* f3_22042) { 
return (({ double t37280 = (num(X_22314) - num(get(box11_22022, NM(7), SITE(23902)))); (t37280 - (num(w_22026->v) / 2.0)); }) / num(f3_22042->v));
}
Value w2264(const Call& c) { (void)c; const Value box11_22022 = c.fn->held_()[0]; Box* w_22026 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2264(c[0], box11_22022, w_22026, f3_22042)); }
// top3 85328
double f2467(double X_23949, Value world_22023, Box* white2_22073) { Globals& G = *now_; 
Value h5_23950 = ({ const Value t41279 = world_22023; ({ const Value t41280[] = {Value(X_23949)}; invoke(t41279, NM(42), SITE(26149), t41280, uint32_t(1)); }); }); double high4_23951 = ({ double t41285 = ({ Value t41284 = ({ const Value t41281[] = {h5_23950, Value(1500.0), Value(2150.0)}; call(G.ease_267, undefined, t41281, uint32_t(3)); }); (num(t41284) * num(({ const Value t41282[] = {({ const Value t41283[] = {get(world_22023, NM(492), SITE(26150)), Value(830.0), Value((X_23949 / 700.0))}; call(G.noise_269, undefined, t41283, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t41282, uint32_t(3)); }))); }); (t41285 * (less(white2_22073->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t41290 = (({ double t41288 = (0.32 + (0.22 * num(({ const Value t41286[] = {get(world_22023, NM(492), SITE(26151)), Value(831.0), Value((X_23949 / 7.0))}; call(G.noise_269, undefined, t41286, uint32_t(3)); })))); (t41288 + (0.1 * num(({ const Value t41287[] = {get(world_22023, NM(492), SITE(26152)), Value(832.0), Value((X_23949 / 1.7))}; call(G.noise_269, undefined, t41287, uint32_t(3)); })))); }) * num(white2_22073->v)); (t41290 + (high4_23951 * (1.7 + (0.25 * num(({ const Value t41289[] = {get(world_22023, NM(492), SITE(26153)), Value(833.0), Value((X_23949 / 60.0))}; call(G.noise_269, undefined, t41289, uint32_t(3)); })))))); });
}
// haze2 89880
Value f2763(Value q2_25548, Value mixc18_25530, Value L5_25528, Value K2_25521, Value z_25533) { Globals& G = *now_; 
return ({ const Value t44555[] = {q2_25548, get(L5_25528, NM(579), SITE(28281)), Value(({ double t44559 = (num(({ const Value t44556 = K2_25521; ({ const Value t44557[] = {z_25533}; invoke(t44556, NM(589), SITE(28282), t44557, uint32_t(1)); }); })) * 0.8); (t44559 + (0.1 * num(({ const Value t44558[] = {z_25533, Value(1500.0), Value(9000.0)}; call(G.ease_267, undefined, t44558, uint32_t(3)); })))); }))}; call(mixc18_25530, undefined, t44555, uint32_t(3)); });
}
// ledges 90145
Value f2789(Value K2_25721, Value n3_25722, Value z_25723, Value i0_25724, Value N8_25725, Value x02_25726, Value dx_25727, Value SP_25728, Value Y_25729) { Globals& G = *now_; 
const Value t44866 = K2_25721; needObject(t44866); Value c2_25730 = get(t44866, NM(186), SITE(28482)); Value css12_25731 = get(t44866, NM(555), SITE(28483)); Value mixc18_25732 = get(t44866, NM(556), SITE(28484)); Value L5_25733 = get(t44866, NM(207), SITE(28485)); Value sd_25734 = get(get(K2_25721, NM(500), SITE(28486)), NM(492), SITE(28487)); double m3_25735 = ({ Value t44867 = get(K2_25721, NM(116), SITE(28488)); (num(t44867) / num(add(z_25723, get(K2_25721, NM(587), SITE(28489))))); }); Value lit8_25736 = Value(array()); Value dark5_25737 = Value(array()); Value q2_25738 = ({ const Value t44868 = K2_25721; ({ const Value t44869[] = {z_25723, ({ const Value t44870 = L5_25733; ({ const Value t44871[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t44870, NM(193), SITE(28490), t44871, uint32_t(1)); }); })}; invoke(t44868, NM(372), SITE(28491), t44869, uint32_t(2)); }); });
{ double i_25742 = ((-std::ceil(((28.0 * Jpow(m3_25735, 0.72)) / num(SP_25728)))) - 1.0);
for (; less(Value(i_25742), N8_25725, 0); (i_25742 = (i_25742 + 1.0))) {
{
Value j_25743 = add(i0_25724, Value(i_25742)); Value h4_25744 = ({ const Value t44873[] = {sd_25734, add(Value(1770.0), n3_25722), j_25743}; call(G.hash_268, undefined, t44873, uint32_t(3)); });
if (less(h4_25744, Value(0.11), 1)) {
continue;
}
Value x_25745 = add(x02_25726, Value((i_25742 * num(SP_25728)))); double w_25746 = (((5.0 + (60.0 * num(h4_25744))) * 2.4) * Jpow(m3_25735, 0.72)); double up6_25747 = (w_25746 * (0.16 + (0.2 * num(({ const Value t44874[] = {sd_25734, add(Value(1771.0), n3_25722), j_25743}; call(G.hash_268, undefined, t44874, uint32_t(3)); }))))); double e_25748 = Jround(({ double t44875 = i_25742; (t44875 + (w_25746 / num(SP_25728))); })); double tilt2_25749 = ({ double t44878 = (({ Value t44876 = f2790(e_25748, Y_25729, K2_25721, i0_25724, dx_25727, z_25723, n3_25722); (num(t44876) - num(f2790(i_25742, Y_25729, K2_25721, i0_25724, dx_25727, z_25723, n3_25722))); }) * 0.8); (t44878 + ((w_25746 * 0.1) * (num(({ const Value t44877[] = {sd_25734, add(Value(1773.0), n3_25722), j_25743}; call(G.hash_268, undefined, t44877, uint32_t(3)); })) - 0.5))); });
Box* y_25750 = box(({ Value t44880 = f2790(i_25742, Y_25729, K2_25721, i0_25724, dx_25727, z_25723, n3_25722); add(t44880, Value(((6.0 + (46.0 * num(({ const Value t44879[] = {sd_25734, add(Value(1772.0), n3_25722), j_25743}; call(G.hash_268, undefined, t44879, uint32_t(3)); })))) * Jpow(m3_25735, 0.6)))); }));
{ double k_25752 = i_25742;
for (; (k_25752 <= e_25748); (k_25752 = (k_25752 + 1.0))) {
(void)(y_25750->v = Value(({ Value t44885 = y_25750->v; Jmax(num(t44885), ({ Value t44884 = add(f2790(k_25752, Y_25729, K2_25721, i0_25724, dx_25727, z_25723, n3_25722), Value((up6_25747 * 0.45))); (num(t44884) - ({ double t44883 = (tilt2_25749 * ({ double t44882 = k_25752; (t44882 - i_25742); })); (t44883 / Jmax(1.0, (e_25748 - i_25742))); })); })); })));
} }
Value l_25751 = ({ const Value t44886 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_25747) * 0.7))}), listed({Value(0.3), Value((-up6_25747))}), listed({Value(0.46), Value(((-up6_25747) * 0.82))}), listed({Value(0.72), Value(((-up6_25747) * 0.95))}), listed({Value(0.9), Value(((-up6_25747) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t44887[] = {Value(function(w2791, "", 1, {x_25745, Value(w_25746), Value(reinterpret_cast<uint64_t>(y_25750), 0), Value(tilt2_25749)}, 2))}; invoke(t44886, NM(16), SITE(28492), t44887, uint32_t(1)); }); });
(void)({ const Value t44888 = lit8_25736; ({ const Value t44889[] = {l_25751}; invoke(t44888, NM(2), SITE(28493), t44889, uint32_t(1)); }); });
(void)({ const Value t44890 = dark5_25737; ({ const Value t44891[] = {listed({element(l_25751, 0.0), element(l_25751, 1.0), listed({add(x_25745, Value((0.3 * w_25746))), Value((num(add(y_25750->v, Value((0.3 * tilt2_25749)))) - (up6_25747 * 0.5)))}), listed({add(x_25745, Value((0.46 * w_25746))), Value((num(add(y_25750->v, Value((0.46 * tilt2_25749)))) - (up6_25747 * 0.34)))}), listed({add(x_25745, Value((0.72 * w_25746))), Value((num(add(y_25750->v, Value((0.72 * tilt2_25749)))) - (up6_25747 * 0.5)))}), element(l_25751, 5.0), element(l_25751, 6.0)})}; invoke(t44890, NM(2), SITE(28494), t44891, uint32_t(1)); }); });
}
} }

(void)({ Value t44894 = ({ const Value t44892[] = {q2_25738}; call(css12_25731, undefined, t44892, uint32_t(1)); }); f2792(lit8_25736, t44894, ({ const Value t44893[] = {get(K2_25721, NM(49), SITE(28495)), Value(0.28)}; call(css12_25731, undefined, t44893, uint32_t(2)); }), c2_25730); });
(void)f2792(dark5_25737, ({ const Value t44895[] = {({ const Value t44896[] = {q2_25738, get(L5_25733, NM(104), SITE(28496)), Value(0.45)}; call(mixc18_25732, undefined, t44896, uint32_t(3)); }), Value(0.8)}; call(css12_25731, undefined, t44895, uint32_t(2)); }), undefined, c2_25730);
return undefined;
}
// function 91574
Value w2825(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25961 = c.fn->held_()[0]; const Value x02_25953 = c.fn->held_()[1]; const Value SP_25955 = c.fn->held_()[2]; const Value Y_25956 = c.fn->held_()[3]; const Value K2_25949 = c.fn->held_()[4]; const Value bands_25958 = c.fn->held_()[5]; const Value z_25950 = c.fn->held_()[6]; const double wave2_25960 = num(c.fn->held_()[7]); const double m3_25965 = num(c.fn->held_()[8]); const Value sd_25963 = c.fn->held_()[9]; const Value i0_25951 = c.fn->held_()[10]; const Value dx_25954 = c.fn->held_()[11]; const Value css12_25962 = c.fn->held_()[12]; const double al_25959 = num(c.fn->held_()[13]);  Value a2_25967 = c[0]; Value b_25968 = c[1]; 
(void)({ const Value t45406 = c2_25961; invoke(t45406, NM(35), SITE(28770), nullptr, uint32_t(0)); });
(void)({ const Value t45407 = c2_25961; invoke(t45407, NM(119), SITE(28771), nullptr, uint32_t(0)); });
(void)({ const Value t45408 = c2_25961; ({ const Value t45409[] = {add(x02_25953, Value((num(a2_25967) * num(SP_25955)))), element(Y_25956, a2_25967)}; invoke(t45408, NM(326), SITE(28772), t45409, uint32_t(2)); }); });
{ Value i_25969 = add(a2_25967, Value(1.0));
for (; less(i_25969, b_25968, 2); (i_25969 = Value((num(i_25969) + 1.0)))) {
(void)({ const Value t45411 = c2_25961; ({ const Value t45412[] = {add(x02_25953, Value((num(i_25969) * num(SP_25955)))), element(Y_25956, i_25969)}; invoke(t45411, NM(276), SITE(28773), t45412, uint32_t(2)); }); });
} }
(void)({ const Value t45413 = c2_25961; ({ const Value t45414[] = {add(x02_25953, Value((num(b_25968) * num(SP_25955)))), add(get(K2_25949, NM(591), SITE(28774)), Value(4.0))}; invoke(t45413, NM(276), SITE(28775), t45414, uint32_t(2)); }); });
(void)({ const Value t45415 = c2_25961; ({ const Value t45416[] = {add(x02_25953, Value((num(a2_25967) * num(SP_25955)))), add(get(K2_25949, NM(591), SITE(28776)), Value(4.0))}; invoke(t45415, NM(276), SITE(28777), t45416, uint32_t(2)); }); });
(void)({ const Value t45417 = c2_25961; invoke(t45417, NM(277), SITE(28778), nullptr, uint32_t(0)); });
(void)({ const Value t45418 = c2_25961; invoke(t45418, NM(121), SITE(28779), nullptr, uint32_t(0)); });
for (Walk t45419(bands_25958); t45419.next();) { const Value t45420 = listOf(t45419.now()); Value h0_25970 = element(t45420, 0.0); Value h1_25971 = element(t45420, 1.0); Value q2_25972 = element(t45420, 2.0); Value key7_25973 = element(t45420, 3.0);
{
Value y02_25974 = ({ const Value t45421 = K2_25949; ({ const Value t45422[] = {h0_25970, z_25950}; invoke(t45421, NM(593), SITE(28780), t45422, uint32_t(2)); }); }); Value y12_25975 = ({ const Value t45423 = K2_25949; ({ const Value t45424[] = {h1_25971, z_25950}; invoke(t45423, NM(593), SITE(28781), t45424, uint32_t(2)); }); });
if (((((num(y02_25974) - num(y12_25975)) < 0.5) || less(y12_25975, get(K2_25949, NM(591), SITE(28782)), 1)) || less(y02_25974, Value((num(get(K2_25949, NM(856), SITE(28783))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t45425 = c2_25961; invoke(t45425, NM(119), SITE(28784), nullptr, uint32_t(0)); });
double st6_25976 = 3.0;
{ Value i_25977 = a2_25967;
for (; ({ Value t45427 = i_25977; less(t45427, add(b_25968, Value(st6_25976)), 2); }); (void)(i_25977 = add(i_25977, Value(st6_25976)))) {
{
double e_25978 = Jmin(num(i_25977), num(b_25968));
(void)({ const Value t45428 = c2_25961; ({ const Value t45429[] = {add(x02_25953, Value((e_25978 * num(SP_25955)))), add(y12_25975, Value((((wave2_25960 * m3_25965) * 3.0) * num(({ const Value t45430[] = {sd_25963, add(Value(1780.0), key7_25973), Value(({ double t45431 = (num(add(i0_25951, Value(e_25978))) * num(dx_25954)); (t45431 / ((num(z_25950) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45430, uint32_t(3)); })))))}; invoke(t45428, NM(276), SITE(28785), t45429, uint32_t(2)); }); });
}
} }
{ Value i_25979 = b_25968;
for (; ({ Value t45433 = i_25979; less(t45433, Value((num(a2_25967) - st6_25976)), 3); }); (void)(i_25979 = Value((num(i_25979) - st6_25976)))) {
{
double e_25980 = Jmax(num(i_25979), num(a2_25967));
(void)({ const Value t45434 = c2_25961; ({ const Value t45435[] = {add(x02_25953, Value((e_25980 * num(SP_25955)))), add(y02_25974, Value((((wave2_25960 * m3_25965) * 3.0) * num(({ const Value t45436[] = {sd_25963, add(Value(1781.0), key7_25973), Value(({ double t45437 = (num(add(i0_25951, Value(e_25980))) * num(dx_25954)); (t45437 / ((num(z_25950) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45436, uint32_t(3)); })))))}; invoke(t45434, NM(276), SITE(28786), t45435, uint32_t(2)); }); });
}
} }
(void)({ const Value t45438 = c2_25961; invoke(t45438, NM(277), SITE(28787), nullptr, uint32_t(0)); });
(void)({ const Value t45446 = ({ const Value t45439[] = {({ const Value t45440 = K2_25949; ({ const Value t45441[] = {z_25950, ({ const Value t45442 = K2_25949; ({ const Value t45443[] = {({ const Value t45444 = get(K2_25949, NM(207), SITE(28788)); ({ const Value t45445[] = {q2_25972}; invoke(t45444, NM(193), SITE(28789), t45445, uint32_t(1)); }); }), Value(0.8)}; invoke(t45442, NM(584), SITE(28790), t45443, uint32_t(2)); }); })}; invoke(t45440, NM(372), SITE(28791), t45441, uint32_t(2)); }); }), Value(al_25959)}; call(css12_25962, undefined, t45439, uint32_t(2)); }); set(c2_25961, NM(27), t45446, SITE(28792)); t45446; });
(void)({ const Value t45447 = c2_25961; invoke(t45447, NM(204), SITE(28793), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45448 = c2_25961; invoke(t45448, NM(40), SITE(28794), nullptr, uint32_t(0)); });
return undefined;
}
// function 91667
Value w2836(const Call& c) { (void)c;   const Value on14_26060 = c.fn->held_()[0]; const Value i0_26049 = c.fn->held_()[1]; const Value dx_26052 = c.fn->held_()[2];  Value i_26061 = c[0]; 
return Value(less(({ const Value t45578[] = {Value((num(add(i0_26049, i_26061)) * num(dx_26052)))}; call(on14_26060, undefined, t45578, uint32_t(1)); }), Value(0.6), 1));
}
// skyrow 96939
Value f2945(Value K2_26843, Value zr_26844) { Globals& G = *now_; 
if (!truthy(({ const Value t47274 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t47275[] = {zr_26844}; invoke(t47274, NM(443), SITE(29855), t47275, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_26845 = ({ const Value t47277 = get(({ Value t47276 = get(K2_26843, NM(646), SITE(29856)); element(t47276, get(K2_26843, NM(647), SITE(29857))); }), NM(1657), SITE(29858)); truthy(t47277) ? t47277 : Value(0.0); }); Value B14_26846 = ({ const Value t47279 = get(({ Value t47278 = get(K2_26843, NM(646), SITE(29859)); element(t47278, get(K2_26843, NM(649), SITE(29860))); }), NM(1657), SITE(29861)); truthy(t47279) ? t47279 : Value(0.0); });
if ((!truthy(A3_26845) && !truthy(B14_26846))) {
return undefined;
}
Value sd_26847 = get(get(K2_26843, NM(500), SITE(29862)), NM(492), SITE(29863)); Value L5_26848 = get(K2_26843, NM(207), SITE(29864)); Value set8_26849 = element(made(SHAPE(516), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_26844); const Value t47280 = listOf(set8_26849); Value z_26850 = element(t47280, 0.0); Value G22_26851 = element(t47280, 1.0); Value lo_26852 = element(t47280, 2.0); Value hi_26853 = element(t47280, 3.0); double m3_26855 = ({ Value t47281 = get(K2_26843, NM(116), SITE(29865)); (num(t47281) / num(add(z_26850, get(K2_26843, NM(587), SITE(29866))))); }); Value xl_26856 = ({ const Value t47282 = K2_26843; ({ const Value t47283[] = {get(K2_26843, NM(103), SITE(29867)), z_26850}; invoke(t47282, NM(592), SITE(29868), t47283, uint32_t(2)); }); }); double a2_26857 = (std::floor((({ Value t47284 = get(K2_26843, NM(103), SITE(29869)); (num(t47284) - ((num(xl_26856) - num(get(get(K2_26843, NM(476), SITE(29870)), NM(7), SITE(29871)))) / m3_26855)); }) / num(G22_26851))) - 1.0); double b_26858 = (std::ceil((num(({ Value t47285 = get(K2_26843, NM(103), SITE(29872)); add(t47285, Value(((num(get(K2_26843, NM(595), SITE(29873))) - num(xl_26856)) / m3_26855))); })) / num(G22_26851))) + 1.0);
double mid6_26859 = 0.0;
{ Box* g_26866 = box(Value(a2_26857));
for (bool t47286 = false;; t47286 = true) { if (t47286) { g_26866 = box(g_26866->v); (g_26866->v = Value((num(g_26866->v) + 1.0)));
 } if (!less(g_26866->v, Value(b_26858), 2)) break;
{
Value r4_26867 = Value(function(w2947, "r4", 1, {sd_26847, zr_26844, Value(reinterpret_cast<uint64_t>(g_26866), 0)}, 2)); double X_26868 = (num(({ Value t47287 = g_26866->v; add(t47287, Value((0.3 * num(f2947(Value(1.0), sd_26847, zr_26844, g_26866))))); })) * num(G22_26851)); double W9_26869 = (num(G22_26851) * (0.42 + (0.4 * num(f2947(Value(2.0), sd_26847, zr_26844, g_26866))))); Value crowd6_26870 = (less(zr_26844, Value(1000.0), 0) ? Value(0.5) : ({ const Value t47288[] = {({ const Value t47289[] = {sd_26847, Value(1921.0), Value((X_26868 / (num(z_26850) * 1.6)))}; call(G.noise_269, undefined, t47289, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t47288, uint32_t(3)); }));
if (((f2946(X_26868, K2_26843, zr_26844) < 0.6) || ({ Value t47290 = f2947(Value(0.0), sd_26847, zr_26844, g_26866); less(t47290, Value((0.35 + (0.6 * num(crowd6_26870)))), 1); }))) {
continue;
}
double H7_26871 = ({ Value t47292 = ({ const Value t47291[] = {lo_26852, hi_26853, Value(Jpow(num(f2947(Value(3.0), sd_26847, zr_26844, g_26866)), 1.5))}; call(G.mix3_265, undefined, t47291, uint32_t(3)); }); (num(t47292) * (0.55 + (0.45 * num(crowd6_26870)))); }); Value x_26872 = ({ const Value t47293 = K2_26843; ({ const Value t47294[] = {Value(X_26868), z_26850}; invoke(t47293, NM(592), SITE(29874), t47294, uint32_t(2)); }); }); Value y_26873 = add(({ const Value t47295 = K2_26843; ({ const Value t47296[] = {({ const Value t47297 = get(K2_26843, NM(104), SITE(29875)); ({ const Value t47298[] = {Value((X_26868 + (W9_26869 / 2.0))), z_26850}; invoke(t47297, NM(81), SITE(29876), t47298, uint32_t(2)); }); }), z_26850}; invoke(t47295, NM(593), SITE(29877), t47296, uint32_t(2)); }); }), Value(2.0));
(mid6_26859 = (mid6_26859 + 1.0));
if ((less(x_26872, add(get(K2_26843, NM(595), SITE(29878)), Value(20.0)), 1) || ({ Value t47299 = add(x_26872, Value((W9_26869 * m3_26855))); less(t47299, Value((num(get(get(K2_26843, NM(476), SITE(29879)), NM(7), SITE(29880))) - 20.0)), 0); }))) {
continue;
}
Value mk_26874 = Value(function(w2948, "mk", 1, {x_26872, y_26873, Value(m3_26855), z_26850, L5_26848, zr_26844, r4_26867}, 2));
if (less(zr_26844, Value(480.0), 2)) {
{
(void)({ const Value t47300 = K2_26843; ({ const Value t47301[] = {glue({TX(2161), zr_26844, TX(115), g_26866->v}), x_26872, y_26873, Value(m3_26855), listed({Value((-2.0)), Value((H7_26871 + 6.0)), Value((W9_26869 + 3.0)), Value(31.0)}), Value(function(w2949, "", 2, {Value(W9_26869), Value(H7_26871), r4_26867, Value(reinterpret_cast<uint64_t>(g_26866), 0), zr_26844, sd_26847}, 2)), mk_26874}; invoke(t47300, NM(400), SITE(29881), t47301, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t47302 = K2_26843; ({ const Value t47303[] = {glue({TX(2161), zr_26844, TX(115), g_26866->v}), x_26872, y_26873, Value(m3_26855), listed({Value(((-3.0) / m3_26855)), Value((H7_26871 + (3.0 / m3_26855))), Value((W9_26869 + (3.0 / m3_26855))), Value(10.0)}), Value(function(w2950, "", 2, {r4_26867, Value(H7_26871), Value(W9_26869), L5_26848, Value(reinterpret_cast<uint64_t>(g_26866), 0), Value(m3_26855), sd_26847, zr_26844}, 2)), mk_26874}; invoke(t47302, NM(400), SITE(29882), t47303, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t47306 = ({ const Value t47305 = ({ const double t47304 = mid6_26859; !truthy(t47304) ? Value(t47304) : Value(less(get(L5_26848, NM(65), SITE(29883)), Value(0.05), 1)); }); !truthy(t47305) ? t47305 : Value(less(zr_26844, Value(900.0), 3)); }); !truthy(t47306) ? t47306 : Value(!truthy(get(K2_26843, NM(660), SITE(29884)))); }))) {
{
Value y_26893 = ({ const Value t47307 = K2_26843; ({ const Value t47308[] = {({ const Value t47309 = get(K2_26843, NM(104), SITE(29885)); ({ const Value t47310[] = {get(K2_26843, NM(103), SITE(29886)), z_26850}; invoke(t47309, NM(81), SITE(29887), t47310, uint32_t(2)); }); }), z_26850}; invoke(t47307, NM(593), SITE(29888), t47308, uint32_t(2)); }); }); double al_26894 = ({ double t47312 = ({ Value t47311 = get(L5_26848, NM(65), SITE(29889)); (num(t47311) * Jmin(1.0, (mid6_26859 / 6.0))); }); (t47312 * (less(zr_26844, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_26895 = get(K2_26843, NM(186), SITE(29890)); Value g_26896 = ({ const Value t47313 = c2_26895; ({ const Value t47314[] = {Value(0.0), Value((num(y_26893) - 90.0)), Value(0.0), add(y_26893, Value(6.0))}; invoke(t47313, NM(301), SITE(29891), t47314, uint32_t(4)); }); });
(void)({ const Value t47315 = g_26896; ({ const Value t47316[] = {Value(0.0), ({ const Value t47317 = K2_26843; ({ const Value t47318[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t47317, NM(555), SITE(29892), t47318, uint32_t(2)); }); })}; invoke(t47315, NM(45), SITE(29893), t47316, uint32_t(2)); }); });
(void)({ const Value t47319 = g_26896; ({ const Value t47320[] = {Value(1.0), ({ const Value t47321 = K2_26843; ({ const Value t47322[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_26894)}; invoke(t47321, NM(555), SITE(29894), t47322, uint32_t(2)); }); })}; invoke(t47319, NM(45), SITE(29895), t47320, uint32_t(2)); }); });
(void)({ const Value t47323 = g_26896; set(c2_26895, NM(27), t47323, SITE(29896)); t47323; });
(void)({ const Value t47324 = c2_26895; ({ const Value t47325[] = {get(get(K2_26843, NM(476), SITE(29897)), NM(7), SITE(29898)), Value((num(y_26893) - 90.0)), Value(({ Value t47326 = get(K2_26843, NM(595), SITE(29899)); (num(t47326) - num(get(get(K2_26843, NM(476), SITE(29900)), NM(7), SITE(29901)))); })), Value(96.0)}; invoke(t47324, NM(46), SITE(29902), t47325, uint32_t(4)); }); });
}
}
return undefined;
}
// part3 99520
Value f3023(double a2_27353, double b_27354, Value N8_27299, Value T_2_27337) { Globals& G = *now_; 
return (((b_27354 < 0.0) || less(Value(b_27354), N8_27299, 3)) ? Value(0.0) : ({ const Value t48457[] = {Value(({ double t48460 = (num(f3021(a2_27353, T_2_27337)) - 0.84); (t48460 / ({ const double t48459 = ({ Value t48458 = f3021(a2_27353, T_2_27337); (num(t48458) - num(f3021(b_27354, T_2_27337))); }); truthy(t48459) ? t48459 : 1.0; })); }))}; call(G.clamp4_264, undefined, t48457, uint32_t(1)); }));
}
// railway 103846
Value f3197(Value K2_28855, Value t_28856) { Globals& G = *now_; 
const Value t51625 = K2_28855; needObject(t51625); Value c2_28857 = get(t51625, NM(186), SITE(32394)); Value L5_28858 = get(t51625, NM(207), SITE(32395)); Value css12_28859 = get(t51625, NM(555), SITE(32396)); Value world_28860 = get(t51625, NM(500), SITE(32397)); Value PX_28861 = get(t51625, NM(592), SITE(32398)); Value PY_28862 = get(t51625, NM(593), SITE(32399)); Value f3_28863 = get(t51625, NM(116), SITE(32400)); Value dz_28864 = get(t51625, NM(587), SITE(32401)); Value time_28865 = get(t51625, NM(502), SITE(32402)); double z_28866 = 57.0; double m3_28867 = (num(f3_28863) / num(add(Value(z_28866), dz_28864))); Value a2_28868 = add(get(t_28856, NM(103), SITE(32403)), Value(170.0)); double b_28869 = (num(get(t_28856, NM(101), SITE(32404))) - 190.0); double len3_28870 = (b_28869 - num(a2_28868)); Value mat5_28871 = ({ const Value t51626[] = {K2_28855}; call(G.near6_3171, undefined, t51626, uint32_t(1)); }); Value ink2_28872 = ({ const Value t51627 = K2_28855; ({ const Value t51628[] = {get(K2_28855, NM(49), SITE(32405)), Value(0.7)}; invoke(t51627, NM(555), SITE(32406), t51628, uint32_t(2)); }); }); Value con_28873 = ({ const Value t51629[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_28871, undefined, t51629, uint32_t(1)); }); Value dk_28874 = ({ const Value t51630[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_28871, undefined, t51630, uint32_t(1)); }); double x02_28876 = Jmax(num(a2_28868), (num(get(K2_28855, NM(498), SITE(32407))) - 40.0)); double x12_28877 = Jmin(b_28869, num(add(get(K2_28855, NM(499), SITE(32408)), Value(40.0))));
if ((x12_28877 < x02_28876)) {
return undefined;
}
(void)({ const double t51631 = 0.9; set(c2_28857, NM(290), Value(t51631), SITE(32409)); t51631; });
{ double i_28885 = std::ceil(((x02_28876 - 30.0) / 30.0));
for (; (i_28885 <= ((x12_28877 + 30.0) / 30.0)); (i_28885 = (i_28885 + 1.0))) {
{
double X_28886 = (i_28885 * 30.0);
if ((less(Value(X_28886), a2_28868, 0) || (X_28886 > b_28869))) {
continue;
}
Value P15_28887 = ({ const Value t51633[] = {K2_28855, ({ const Value t51634[] = {Value(X_28886), Value(z_28866)}; call(PX_28861, undefined, t51634, uint32_t(2)); }), add(({ const Value t51635[] = {({ const Value t51636 = world_28860; ({ const Value t51637[] = {Value(X_28886)}; invoke(t51636, NM(42), SITE(32410), t51637, uint32_t(1)); }); }), Value(z_28866)}; call(PY_28862, undefined, t51635, uint32_t(2)); }), Value(1.0)), Value(m3_28867), ink2_28872}; call(G.pen5_3174, undefined, t51633, uint32_t(5)); });
(void)({ const Value t51638 = P15_28887; ({ const Value t51639[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_3274 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_3274 - 1.6))}), listed({Value(2.6), Value((G.DECK_3274 - 1.6))}), listed({Value(0.8), Value((G.DECK_3274 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_28873}; invoke(t51638, NM(562), SITE(32411), t51639, uint32_t(2)); }); });
if (less(({ const Value t51640[] = {get(world_28860, NM(492), SITE(32412)), Value(2470.0), Value(i_28885)}; call(G.hash_268, undefined, t51640, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51641 = P15_28887; ({ const Value t51642[] = {({ const Value t51643[] = {Value(double(i32(i_28885) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t51643, uint32_t(7)); }), ({ const Value t51644[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_28871, undefined, t51644, uint32_t(1)); }), Value(false)}; invoke(t51641, NM(562), SITE(32413), t51642, uint32_t(3)); }); });
}
}
} }
double n3_28878 = 4.0; double car3_28879 = 21.6; double cycle_28880 = (2.0 * ((len3_28870 / 14.0) + 26.0)); double way4_28881 = ((len3_28870 - 90.0) / 14.0);
for (Walk t51645(listed({Value(0.0), Value(1.0)})); t51645.next();) { Value k2_28888 = t51645.now();
{
double u_28889 = Jmod((Jmod(num(add(time_28865, Value(((num(k2_28888) * cycle_28880) * 0.47)))), cycle_28880) + cycle_28880), cycle_28880); double half6_28890 = (cycle_28880 / 2.0); double v_28891 = ((u_28889 < half6_28890) ? u_28889 : (u_28889 - half6_28890)); double dir_28892 = ((u_28889 < half6_28890) ? 1.0 : (-1.0)); Value p_28893 = ({ const Value t51646[] = {Value(v_28891), Value(13.0), Value((13.0 + way4_28881))}; call(G.ease_267, undefined, t51646, uint32_t(3)); }); Value X_28894 = ({ Value t51647 = add(a2_28868, Value(45.0)); add(t51647, Value((num(((dir_28892 > 0.0) ? p_28893 : Value((1.0 - num(p_28893))))) * (len3_28870 - 90.0)))); }); Value q2_28895 = (truthy(k2_28888) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_28896 = 0.0;
for (; (e_28896 < n3_28878); (e_28896 = (e_28896 + 1.0))) {
{
Value Xc_28897 = add(X_28894, Value(((dir_28892 * (1.5 - e_28896)) * (car3_28879 + 0.5)))); Value x_28898 = ({ const Value t51649[] = {Xc_28897, Value(z_28866)}; call(PX_28861, undefined, t51649, uint32_t(2)); });
if ((less(x_28898, Value((num(get(get(K2_28855, NM(476), SITE(32414)), NM(7), SITE(32415))) - (car3_28879 * m3_28867))), 0) || less(x_28898, add(get(K2_28855, NM(595), SITE(32416)), Value((car3_28879 * m3_28867))), 1))) {
continue;
}
Value P15_28899 = ({ const Value t51650[] = {K2_28855, x_28898, Value(({ double t51651 = f3198(Xc_28897, PY_28862, world_28860, z_28866, m3_28867); (t51651 - ((0.5 + (num(k2_28888) * 0.2)) * m3_28867)); })), Value(m3_28867), ink2_28872, Value(dir_28892)}; call(G.pen5_3174, undefined, t51650, uint32_t(6)); });
(void)({ const Value t51652 = P15_28899; ({ const Value t51653[] = {Value(((-car3_28879) / 2.0)), Value(0.3), Value(car3_28879), Value(3.1), ({ const Value t51654[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_28871, undefined, t51654, uint32_t(1)); })}; invoke(t51652, NM(476), SITE(32417), t51653, uint32_t(5)); }); });
(void)({ const Value t51655 = P15_28899; ({ const Value t51656[] = {Value(((-car3_28879) / 2.0)), Value(0.5), Value(car3_28879), Value(0.5), ({ const Value t51657[] = {q2_28895}; call(mat5_28871, undefined, t51657, uint32_t(1)); }), Value(false)}; invoke(t51655, NM(476), SITE(32418), t51656, uint32_t(6)); }); });
if (!truthy(e_28896)) {
(void)({ const Value t51658 = P15_28899; ({ const Value t51659[] = {listed({listed({Value(((car3_28879 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_28879 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_28879 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_28879 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t51660[] = {q2_28895}; call(mat5_28871, undefined, t51660, uint32_t(1)); })}; invoke(t51658, NM(562), SITE(32419), t51659, uint32_t(2)); }); });
}
Value w_28900 = ({ const Value t51661 = K2_28855; ({ const Value t51662[] = {({ const Value t51663 = K2_28855; ({ const Value t51664[] = {({ const Value t51665 = L5_28858; ({ const Value t51666[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t51665, NM(193), SITE(32420), t51666, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L5_28858, NM(65), SITE(32421)))))}; invoke(t51663, NM(556), SITE(32422), t51664, uint32_t(3)); }); })}; invoke(t51661, NM(555), SITE(32423), t51662, uint32_t(1)); }); });
(void)({ const Value t51667 = c2_28857; invoke(t51667, NM(119), SITE(32424), nullptr, uint32_t(0)); });
{ double j_28901 = 0.0;
for (; (j_28901 < 7.0); (j_28901 = (j_28901 + 1.0))) {
(void)({ const Value t51669 = c2_28857; ({ const Value t51670[] = {Value((num(({ const Value t51671 = P15_28899; ({ const Value t51672[] = {Value(((((-car3_28879) / 2.0) + 1.0) + (j_28901 * 2.9)))}; invoke(t51671, NM(477), SITE(32425), t51672, uint32_t(1)); }); })) - ((dir_28892 < 0.0) ? (2.1 * m3_28867) : 0.0))), ({ const Value t51673 = P15_28899; ({ const Value t51674[] = {Value(2.8)}; invoke(t51673, NM(560), SITE(32426), t51674, uint32_t(1)); }); }), Value((2.1 * m3_28867)), Value((1.35 * m3_28867))}; invoke(t51669, NM(120), SITE(32427), t51670, uint32_t(4)); }); });
} }
(void)({ const Value t51675 = w_28900; set(c2_28857, NM(27), t51675, SITE(32428)); t51675; });
(void)({ const Value t51676 = c2_28857; invoke(t51676, NM(204), SITE(32429), nullptr, uint32_t(0)); });
if ((less(get(L5_28858, NM(65), SITE(32430)), Value(0.01), 1) && !truthy(e_28896))) {
(void)({ const Value t51677[] = {K2_28855, ({ const Value t51678 = P15_28899; ({ const Value t51679[] = {Value((car3_28879 / 2.0))}; invoke(t51678, NM(477), SITE(32431), t51679, uint32_t(1)); }); }), ({ const Value t51680 = P15_28899; ({ const Value t51681[] = {Value(1.0)}; invoke(t51680, NM(560), SITE(32432), t51681, uint32_t(1)); }); }), Value((3.0 * m3_28867)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L5_28858, NM(65), SITE(32433)))))}; call(G.glow3_3175, undefined, t51677, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t51682 = c2_28857; invoke(t51682, NM(119), SITE(32434), nullptr, uint32_t(0)); });
Value l_28882 = Value(array());
{ double X_28902 = x02_28876;
for (; (X_28902 < x12_28877); (void)(X_28902 = (X_28902 + 12.0))) {
(void)({ const Value t51684 = l_28882; ({ const Value t51685[] = {Value(X_28902)}; invoke(t51684, NM(2), SITE(32435), t51685, uint32_t(1)); }); });
} }
(void)({ const Value t51686 = l_28882; ({ const Value t51687[] = {Value(x12_28877)}; invoke(t51686, NM(2), SITE(32436), t51687, uint32_t(1)); }); });
(void)({ const Value t51688 = l_28882; ({ const Value t51689[] = {Value(function(w3199, "", 2, {c2_28857, PX_28861, Value(z_28866), Value(m3_28867), PY_28862, world_28860}, 2))}; invoke(t51688, NM(21), SITE(32437), t51689, uint32_t(1)); }); });
for (Walk t51690(({ const Value t51692 = ({ const Value t51691 = l_28882; invoke(t51691, NM(74), SITE(32438), nullptr, uint32_t(0)); }); invoke(t51692, NM(59), SITE(32439), nullptr, uint32_t(0)); })); t51690.next();) { Value X_28905 = t51690.now();
(void)({ const Value t51693 = c2_28857; ({ const Value t51694[] = {({ const Value t51695[] = {X_28905, Value(z_28866)}; call(PX_28861, undefined, t51695, uint32_t(2)); }), Value((f3198(X_28905, PY_28862, world_28860, z_28866, m3_28867) + (1.7 * m3_28867)))}; invoke(t51693, NM(276), SITE(32440), t51694, uint32_t(2)); }); });
}
(void)({ const Value t51696 = c2_28857; invoke(t51696, NM(277), SITE(32441), nullptr, uint32_t(0)); });
(void)({ const Value t51697 = con_28873; set(c2_28857, NM(27), t51697, SITE(32442)); t51697; });
(void)({ const Value t51698 = c2_28857; invoke(t51698, NM(204), SITE(32443), nullptr, uint32_t(0)); });
(void)({ const Value t51699 = ink2_28872; set(c2_28857, NM(289), t51699, SITE(32444)); t51699; });
(void)({ const Value t51700 = c2_28857; invoke(t51700, NM(291), SITE(32445), nullptr, uint32_t(0)); });
(void)({ const Value t51701 = c2_28857; invoke(t51701, NM(119), SITE(32446), nullptr, uint32_t(0)); });
(void)({ const Value t51702 = l_28882; ({ const Value t51703[] = {Value(function(w3200, "", 2, {c2_28857, PX_28861, Value(z_28866), Value(m3_28867), PY_28862, world_28860}, 2))}; invoke(t51702, NM(21), SITE(32447), t51703, uint32_t(1)); }); });
(void)({ const Value t51705 = ({ const Value t51704[] = {K2_28855, Value(0.3)}; call(G.shade7_3255, undefined, t51704, uint32_t(2)); }); set(c2_28857, NM(289), t51705, SITE(32448)); t51705; });
(void)({ const Value t51706 = c2_28857; invoke(t51706, NM(291), SITE(32449), nullptr, uint32_t(0)); });
double k_28883 = Jmax(2.0, (Jround((len3_28870 / 1100.0)) + 1.0));
{ double i_28908 = 0.0;
for (; (i_28908 < k_28883); (i_28908 = (i_28908 + 1.0))) {
{
Value X_28909 = ({ Value t51709 = add(a2_28868, Value((G.STOPS_3275 / 2.0))); add(t51709, Value((({ double t51708 = (len3_28870 - G.STOPS_3275); (t51708 * i_28908); }) / (k_28883 - 1.0)))); }); Value x_28910 = ({ const Value t51710[] = {X_28909, Value(z_28866)}; call(PX_28861, undefined, t51710, uint32_t(2)); }); double h4_28911 = (G.STOPS_3275 / 2.0);
if ((less(x_28910, Value((num(get(get(K2_28855, NM(476), SITE(32450)), NM(7), SITE(32451))) - (h4_28911 * m3_28867))), 0) || less(x_28910, add(get(K2_28855, NM(595), SITE(32452)), Value((h4_28911 * m3_28867))), 1))) {
continue;
}
Value P15_28912 = ({ const Value t51711[] = {K2_28855, x_28910, ({ const Value t51712[] = {({ const Value t51713 = world_28860; ({ const Value t51714[] = {X_28909}; invoke(t51713, NM(42), SITE(32453), t51714, uint32_t(1)); }); }), Value(z_28866)}; call(PY_28862, undefined, t51712, uint32_t(2)); }), Value(m3_28867), ink2_28872}; call(G.pen5_3174, undefined, t51711, uint32_t(5)); }); double D11_28913 = G.DECK_3274;
(void)({ const Value t51715 = P15_28912; ({ const Value t51716[] = {Value((-h4_28911)), Value((D11_28913 - 1.8)), Value(G.STOPS_3275), Value(3.0), ({ const Value t51717[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_28871, undefined, t51717, uint32_t(1)); })}; invoke(t51715, NM(476), SITE(32454), t51716, uint32_t(5)); }); });
(void)({ const Value t51718 = P15_28912; ({ const Value t51719[] = {listed({listed({Value(((-h4_28911) - 1.0)), Value((D11_28913 + 5.4))}), listed({Value(((-h4_28911) * 0.5)), Value((D11_28913 + 7.6)), Value(0.0), Value((D11_28913 + 7.6))}), listed({Value((h4_28911 * 0.5)), Value((D11_28913 + 7.6)), Value((h4_28911 + 1.0)), Value((D11_28913 + 5.4))}), listed({Value((h4_28911 * 0.5)), Value((D11_28913 + 6.7)), Value(0.0), Value((D11_28913 + 6.7))}), listed({Value(((-h4_28911) * 0.5)), Value((D11_28913 + 6.7)), Value(((-h4_28911) - 1.0)), Value((D11_28913 + 5.4))})}), ({ const Value t51720[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_28871, undefined, t51720, uint32_t(1)); })}; invoke(t51718, NM(747), SITE(32455), t51719, uint32_t(2)); }); });
(void)({ const Value t51721 = P15_28912; ({ const Value t51722[] = {({ const Value t51723 = global(NM(122), SITE(32456)); ({ const Value t51724[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3201, "", 2, {Value(h4_28911), Value(D11_28913)}, 2))}; invoke(t51723, NM(123), SITE(32457), t51724, uint32_t(2)); }); }), ({ const Value t51725[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_28871, undefined, t51725, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_28867)))}; invoke(t51721, NM(210), SITE(32458), t51722, uint32_t(3)); }); });
(void)({ const Value t51726 = P15_28912; ({ const Value t51727[] = {Value((-6.0)), Value((D11_28913 - 0.9)), Value(12.0), Value(1.4), ({ const Value t51728[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_28871, undefined, t51728, uint32_t(1)); })}; invoke(t51726, NM(476), SITE(32459), t51727, uint32_t(5)); }); });
(void)({ const Value t51729 = P15_28912; ({ const Value t51730[] = {({ Value t51732 = listed({TX(2206), TX(2207), TX(2208), TX(2209), TX(2210)}); element(t51732, Jmod(({ double t51731 = i_28908; (t51731 + std::floor((num(get(t_28856, NM(103), SITE(32460))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D11_28913 - 0.62)), Value(0.85), ({ const Value t51733[] = {G.WHITE15_3250, Value(0.95)}; call(css12_28859, undefined, t51733, uint32_t(2)); })}; invoke(t51729, NM(39), SITE(32461), t51730, uint32_t(5)); }); });
for (Walk t51734(listed({Value((-1.0)), Value(1.0)})); t51734.next();) { Value d_28916 = t51734.now();
{
(void)({ const Value t51735 = P15_28912; ({ const Value t51736[] = {listed({listed({Value(((num(d_28916) * h4_28911) * 0.72)), Value((D11_28913 - 1.8))}), listed({Value((num(d_28916) * ((h4_28911 * 0.72) + 2.4))), Value((D11_28913 - 1.8))}), listed({Value((num(d_28916) * ((h4_28911 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_28916) * ((h4_28911 * 0.72) - 12.4))), Value(0.0)})}), dk_28874}; invoke(t51735, NM(562), SITE(32462), t51736, uint32_t(2)); }); });
}
}
if (less(get(L5_28858, NM(65), SITE(32463)), Value(0.01), 1)) {
(void)({ const Value t51737[] = {K2_28855, P15_28912, ({ const Value t51738 = global(NM(122), SITE(32464)); ({ const Value t51739[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3202, "", 2, {Value(h4_28911), Value(D11_28913)}, 2))}; invoke(t51738, NM(123), SITE(32465), t51739, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t51737, uint32_t(6)); });
}
{ double e_28919 = 0.0;
for (; (e_28919 < 5.0); (e_28919 = (e_28919 + 1.0))) {
if (less(({ const Value t51741[] = {Value(i_28908), Value(e_28919), Value(double(i32(num(get(t_28856, NM(103), SITE(32466)))) | i32(0.0)))}; call(G.hash_268, undefined, t51741, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t51742 = P15_28912; ({ const Value t51743[] = {listed({listed({listed({Value((((-h4_28911) + 8.0) + (e_28919 * 10.0))), Value((D11_28913 + 1.2))}), listed({Value((((-h4_28911) + 8.0) + (e_28919 * 10.0))), Value((D11_28913 + 2.4))})})}), ({ const Value t51744[] = {({ Value t51745 = G.FRUIT3_3236; element(t51745, e_28919); })}; call(mat5_28871, undefined, t51744, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_28867)))}; invoke(t51742, NM(210), SITE(32467), t51743, uint32_t(3)); }); });
(void)({ const Value t51746 = P15_28912; ({ const Value t51747[] = {Value((((-h4_28911) + 8.0) + (e_28919 * 10.0))), Value((D11_28913 + 2.6)), Value(0.14), ({ const Value t51748[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_28871, undefined, t51748, uint32_t(1)); }), Value(false)}; invoke(t51746, NM(349), SITE(32468), t51747, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 105402
Value w3235(const Call& c) { (void)c;   const Value w_29208 = c.fn->held_()[0];  Value __29225 = c[0]; Value e_29226 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_29226) * (num(w_29208) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_29226) * (num(w_29208) - 0.6)) / 11.0))), Value(4.6)})});
}
// function 105419
Value w3237(const Call& c) { (void)c;   const Value X_29233 = c.fn->held_()[0];  Value q2_29242 = c[0]; 
return Value(((equal(get(q2_29242, NM(83), SITE(32825)), TX(492)) && less(X_29233, get(q2_29242, NM(103), SITE(32826)), 1)) && less(X_29233, get(q2_29242, NM(101), SITE(32827)), 0)));
}
// locksFor 114997
Value f3370(Value t_30501, Value kind3_30502) { Globals& G = *now_; 
Value l_30503 = Value(array()); Value n3_30504 = ({ const Value t55170 = get(t_30501, NM(91), SITE(34317)); truthy(t55170) ? t55170 : TX(2); });
if (equal(kind3_30502, TX(273))) {
{
(void)({ const Value t55171 = l_30503; ({ const Value t55172[] = {({ const Value t55173[] = {add(TX(199), Value(Jround(num(get(t_30501, NM(103), SITE(34318)))))), ({ const Value t55174[] = {Value((({ Value t55175 = get(t_30501, NM(103), SITE(34319)); (num(t55175) - (3.0 * G.ROOM9_3580)); }) + 14.0)), Value(4.0)}; call(G.row4_3586, undefined, t55174, uint32_t(2)); }), Value(1.0), TX(273), n3_30504}; call(G.lock_3587, undefined, t55173, uint32_t(5)); }), ({ const Value t55176[] = {add(TX(2287), Value(Jround(num(get(t_30501, NM(103), SITE(34320)))))), ({ const Value t55177[] = {Value((({ Value t55178 = get(t_30501, NM(101), SITE(34321)); (num(t55178) - G.ROOM9_3580); }) - 14.0)), Value(4.0)}; call(G.row4_3586, undefined, t55177, uint32_t(2)); }), Value((-1.0)), TX(273), n3_30504}; call(G.lock_3587, undefined, t55176, uint32_t(5)); })}; invoke(t55171, NM(2), SITE(34322), t55172, uint32_t(2)); }); });
return l_30503;
}
}
Value H7_30505 = get(t_30501, NM(102), SITE(34323));
(void)({ const Value t55179 = l_30503; ({ const Value t55180[] = {({ const Value t55181[] = {add(TX(246), Value(Jround(num(get(t_30501, NM(103), SITE(34324)))))), ({ const Value t55182[] = {add(get(t_30501, NM(103), SITE(34325)), Value(12.0)), Value(4.0)}; call(G.row4_3586, undefined, t55182, uint32_t(2)); }), Value(1.0), TX(1966), n3_30504, made(SHAPE(541), {element(H7_30505, 0.0)})}; call(G.lock_3587, undefined, t55181, uint32_t(6)); })}; invoke(t55179, NM(2), SITE(34326), t55180, uint32_t(1)); }); });
{ double i_30506 = 1.0;
for (; ({ double t55184 = i_30506; less(Value(t55184), lengthOf(H7_30505, SITE(34327)), 0); }); (i_30506 = (i_30506 + 1.0))) {
if (({ bool t55185 = equal(get(element(H7_30505, (i_30506 - 1.0)), NM(83), SITE(34328)), TX(1992)); !(t55185 == equal(get(element(H7_30505, i_30506), NM(83), SITE(34329)), TX(1992))); })) {
{
double m3_30507 = (num(({ Value t55186 = get(element(H7_30505, (i_30506 - 1.0)), NM(129), SITE(34330)); add(t55186, get(element(H7_30505, i_30506), NM(60), SITE(34331))); })) / 2.0);
(void)({ const Value t55187 = l_30503; ({ const Value t55188[] = {({ const Value t55189[] = {add(TX(2288), Value(Jround(m3_30507))), ({ const Value t55190[] = {Value((m3_30507 - 104.0)), Value(2.0), Value(104.0)}; call(G.row4_3586, undefined, t55190, uint32_t(3)); }), Value(0.0), TX(1821), n3_30504, made(SHAPE(542), {element(H7_30505, i_30506), element(H7_30505, (i_30506 - 1.0))})}; call(G.lock_3587, undefined, t55189, uint32_t(6)); })}; invoke(t55187, NM(2), SITE(34332), t55188, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t55191 = l_30503; ({ const Value t55192[] = {({ const Value t55193[] = {add(TX(17), Value(Jround(num(get(t_30501, NM(103), SITE(34333)))))), ({ const Value t55194[] = {Value(({ double t55195 = (num(get(t_30501, NM(101), SITE(34334))) - 12.0); (t55195 - G.CHAMBER_3583); })), Value(4.0)}; call(G.row4_3586, undefined, t55194, uint32_t(2)); }), Value((-1.0)), TX(1966), n3_30504, made(SHAPE(541), {({ const Value t55196 = H7_30505; ({ const Value t55197[] = {Value((-1.0))}; invoke(t55196, NM(81), SITE(34335), t55197, uint32_t(1)); }); })})}; call(G.lock_3587, undefined, t55193, uint32_t(6)); })}; invoke(t55191, NM(2), SITE(34336), t55192, uint32_t(1)); }); });
return l_30503;
}
// since2 115139
double f3383(Value o_30599, Value W9_30550, Value now4_30551) { 
return (truthy(({ const Value t55581 = W9_30550; ({ const Value t55582[] = {o_30599}; invoke(t55581, NM(84), SITE(34641), t55582, uint32_t(1)); }); })) ? (num(now4_30551) - num(({ const Value t55579 = W9_30550; ({ const Value t55580[] = {o_30599}; invoke(t55579, NM(75), SITE(34640), t55580, uint32_t(1)); }); }))) : 0.0);
}
// function 117368
Value w3482(const Call& c) { (void)c;   const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1]; const double S44_31156 = num(c.fn->held_()[2]); const Value st6_31142 = c.fn->held_()[3];   
return f3448(K2_31140, Q6_31141, 39.7, (-2.9), 90.0, (0.5 * S44_31156), 4.0, ({ Obj* t56895 = object(4); copyInto(t56895, st6_31142); t56895->put(NM(617), Value(true)); t56895->put(NM(1728), Value(0.2)); t56895->put(NM(1729), Value(0.1)); Value{t56895}; }));
}
// t 117641
Value f3522(Value q2_31457, Value K2_31439) { 
return ({ const Value t57497 = K2_31439; ({ const Value t57498[] = {({ const Value t57499 = K2_31439; ({ const Value t57500[] = {({ const Value t57501 = get(K2_31439, NM(207), SITE(35820)); ({ const Value t57502[] = {q2_31457}; invoke(t57501, NM(193), SITE(35821), t57502, uint32_t(1)); }); }), get(get(K2_31439, NM(207), SITE(35822)), NM(104), SITE(35823)), Value(0.1)}; invoke(t57499, NM(556), SITE(35824), t57500, uint32_t(3)); }); })}; invoke(t57497, NM(555), SITE(35825), t57498, uint32_t(1)); }); });
}
// y 117985
Value f3550(double X_31678, double h4_31679, Value K2_31662, Value Q6_31663, double z_31664) { 
return ({ const Value t58070 = K2_31662; ({ const Value t58071[] = {add(({ const Value t58072 = Q6_31663; ({ const Value t58073[] = {Value(X_31678)}; invoke(t58072, NM(640), SITE(36158), t58073, uint32_t(1)); }); }), Value(h4_31679)), Value(z_31664)}; invoke(t58070, NM(593), SITE(36159), t58071, uint32_t(2)); }); });
}
// want 118244
bool f3578(Value p_31864, Value pass2_31825, Value K2_31823, double Zc_31834, Value G22_31833) { 
return (equal(pass2_31825, TX(272)) ? (!f3573(p_31864, K2_31823, Zc_31834, G22_31833) && less(element(p_31864, 1.0), Value(36.0), 1)) : (equal(pass2_31825, TX(132)) ? (f3573(p_31864, K2_31823, Zc_31834, G22_31833) && less(element(p_31864, 1.0), Value(36.0), 1)) : less(element(p_31864, 1.0), Value(36.0), 2)));
}
// path4 122322
Value f3760(Value c2_33190, Value l1_33220, Value r12_33221, Value l2_33222, Value r22_33223, Value ya_33224, Value yb_33225, Value yc_33226, Value yd_33227) { 
(void)({ const Value t61362 = c2_33190; invoke(t61362, NM(119), SITE(38233), nullptr, uint32_t(0)); });
(void)({ const Value t61363 = c2_33190; ({ Arr* t61364 = array(1); spread(t61364, f3759(0.0, 0.0, l1_33220, r12_33221, l2_33222, r22_33223, ya_33224, yb_33225, yc_33226, yd_33227)); const Value t61364r = invoke(t61363, NM(326), SITE(38234), t61364->a, uint32_t(t61364->n)); keep(t61364); t61364r; }); });
(void)({ const Value t61365 = c2_33190; ({ Arr* t61366 = array(1); spread(t61366, f3759(1.0, 0.0, l1_33220, r12_33221, l2_33222, r22_33223, ya_33224, yb_33225, yc_33226, yd_33227)); const Value t61366r = invoke(t61365, NM(276), SITE(38235), t61366->a, uint32_t(t61366->n)); keep(t61366); t61366r; }); });
(void)({ const Value t61367 = c2_33190; ({ Arr* t61368 = array(1); spread(t61368, f3759(1.0, 1.0, l1_33220, r12_33221, l2_33222, r22_33223, ya_33224, yb_33225, yc_33226, yd_33227)); const Value t61368r = invoke(t61367, NM(276), SITE(38236), t61368->a, uint32_t(t61368->n)); keep(t61368); t61368r; }); });
(void)({ const Value t61369 = c2_33190; ({ Arr* t61370 = array(1); spread(t61370, f3759(0.0, 1.0, l1_33220, r12_33221, l2_33222, r22_33223, ya_33224, yb_33225, yc_33226, yd_33227)); const Value t61370r = invoke(t61369, NM(276), SITE(38237), t61370->a, uint32_t(t61370->n)); keep(t61370); t61370r; }); });
(void)({ const Value t61371 = c2_33190; invoke(t61371, NM(277), SITE(38238), nullptr, uint32_t(0)); });
return undefined;
}
// function 123146
Value w3829(const Call& c) { (void)c;     Value v_33841 = c[0]; 
return Value((num(v_33841) * 0.55));
}
// function 124347
Value w3948(const Call& c) { (void)c;     Value w_34609 = c[0]; 
return Value(less(lengthOf(w_34609, SITE(39916)), Value(4.0), 0));
}
// shrines 124503
Value f3962(Value K2_34726, Value i_34727, Value T6_34728) { Globals& G = *now_; 
Value P15_34729 = ({ const Value t65062[] = {K2_34726, T6_34728}; call(G.at10_4012, undefined, t65062, uint32_t(2)); }); Value s2_34730 = get(i_34727, NM(492), SITE(40038)); Value f3_34731 = ({ const Value t65063[] = {K2_34726}; call(G.near6_3171, undefined, t65063, uint32_t(1)); }); bool red_34732 = less(({ const Value t65064 = T6_34728; ({ const Value t65065[] = {Value(1.0)}; invoke(t65064, NM(61), SITE(40039), t65065, uint32_t(1)); }); }), Value(0.4), 0); double w_34733 = (8.0 + (3.0 * num(({ const Value t65066 = T6_34728; ({ const Value t65067[] = {Value(2.0)}; invoke(t65066, NM(61), SITE(40040), t65067, uint32_t(1)); }); }))));
(void)({ const Value t65068[] = {K2_34726, P15_34729, listed({listed({Value((-12.0)), Value(16.0), TX(2387)}), listed({Value((-8.0)), Value(13.0), TX(2445)}), listed({Value(9.0), Value(15.0), TX(2387)}), listed({Value(13.0), Value(18.0), TX(2387)}), listed({Value(17.0), Value(11.0), TX(2445)})}), s2_34730}; call(G.trees_4017, undefined, t65068, uint32_t(4)); });
(void)f3925(K2_34726, P15_34729, 2.0, w_34733, made(SHAPE(643), {s2_34730, Value(red_34732)}));
(void)({ const Value t65069[] = {K2_34726, P15_34729, Value((-7.6)), Value(5.4), (red_34732 ? G.VERM_3889 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(644), {(less(({ const Value t65072 = T6_34728; ({ const Value t65073[] = {Value(3.0)}; invoke(t65072, NM(61), SITE(40041), t65073, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t65071 = listed({TX(2516), TX(2517), TX(2518), TX(2519)}); element(t65071, ({ const Value t65070[] = {s2_34730, Value(4.0)}; call(G.mod2_3958, undefined, t65070, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_34732)})}; call(G.torii_3915, undefined, t65069, uint32_t(6)); });
for (Walk t65074(listed({Value((-11.6)), Value((-4.0))})); t65074.next();) { Value a2_34734 = t65074.now();
(void)({ const Value t65075[] = {K2_34726, P15_34729, a2_34734, Value(1.9)}; call(G.lantern_4006, undefined, t65075, uint32_t(4)); });
}
(void)({ const Value t65076 = P15_34729; ({ const Value t65077[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t65078[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_34731, undefined, t65078, uint32_t(1)); })}; invoke(t65076, NM(476), SITE(40042), t65077, uint32_t(5)); }); });
(void)({ const Value t65079 = P15_34729; ({ const Value t65080[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t65081[] = {element(G.WOOD5_4001, 0.0)}; call(f3_34731, undefined, t65081, uint32_t(1)); }), Value(1.6)}; invoke(t65079, NM(210), SITE(40043), t65080, uint32_t(3)); }); });
(void)({ const Value t65082 = P15_34729; ({ const Value t65083[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t65084[] = {element(G.TILE5_4000, 0.0)}; call(f3_34731, undefined, t65084, uint32_t(1)); })}; invoke(t65082, NM(562), SITE(40044), t65083, uint32_t(2)); }); });
if (((less(({ const Value t65085 = T6_34728; ({ const Value t65086[] = {Value(5.0)}; invoke(t65085, NM(61), SITE(40045), t65086, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t65087[] = {K2_34726}; call(G.hourOf_3893, undefined, t65087, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t65088[] = {K2_34726}; call(G.hourOf_3893, undefined, t65088, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t65089 = K2_34726; ({ const Value t65090[] = {add(get(i_34727, NM(103), SITE(40046)), Value(1.0)), Value((num(get(i_34727, NM(493), SITE(40047))) - 0.3)), ({ Obj* t65091 = object(2); copyInto(t65091, ({ const Value t65092 = K2_34726; ({ const Value t65093[] = {s2_34730}; invoke(t65092, NM(631), SITE(40048), t65093, uint32_t(1)); }); })); t65091->put(NM(370), Value(1.0)); Value{t65091}; })}; invoke(t65089, NM(505), SITE(40049), t65090, uint32_t(3)); }); });
}
return undefined;
}
Value w3962(const Call& c) { (void)c;  return Value(f3962(c[0], c[1], c[2])); }
// flag2 124567
Value f3966(Value K2_34775, Value P15_34776, double a2_34777, double h4_34778, Value q2_34779, Value t_34780, Value seed2_34781) { Globals& G = *now_; if (missing(seed2_34781)) seed2_34781 = Value(0.0); 
Value f3_34782 = ({ const Value t65236[] = {K2_34775}; call(G.near6_3171, undefined, t65236, uint32_t(1)); }); double sw_34783 = ({ double t65238 = (0.12 * std::sin(num(add(Value(((num(get(K2_34775, NM(502), SITE(40104))) * 2.1) + (a2_34777 * 1.7))), seed2_34781)))); (t65238 + (num(({ const Value t65237 = get(get(K2_34775, NM(501), SITE(40105)), NM(578), SITE(40106)); truthy(t65237) ? t65237 : Value(0.0); })) * 0.012)); });
(void)({ const Value t65239 = P15_34776; ({ const Value t65240[] = {listed({listed({listed({Value(a2_34777), Value(0.0)}), listed({Value(a2_34777), Value(h4_34778)}), listed({Value((a2_34777 + 0.62)), Value(h4_34778)})})}), ({ const Value t65241[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_34782, undefined, t65241, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_34776, NM(302), SITE(40107))))))}; invoke(t65239, NM(210), SITE(40108), t65240, uint32_t(3)); }); });
(void)({ const Value t65242 = P15_34776; ({ const Value t65243[] = {listed({listed({Value((a2_34777 + 0.02)), Value((h4_34778 - 0.02))}), listed({Value((a2_34777 + 0.6)), Value((h4_34778 - 0.02))}), listed({Value(((a2_34777 + 0.62) + sw_34783)), Value((h4_34778 * 0.56))}), listed({Value(((a2_34777 + 0.58) + (sw_34783 * 1.7))), Value((h4_34778 * 0.24))}), listed({Value((a2_34777 + 0.03)), Value((h4_34778 * 0.24))})}), ({ const Value t65244[] = {q2_34779}; call(f3_34782, undefined, t65244, uint32_t(1)); })}; invoke(t65242, NM(562), SITE(40109), t65243, uint32_t(2)); }); });
if (truthy(t_34780)) {
(void)({ const Value t65245[] = {K2_34775, P15_34776, t_34780, Value(((a2_34777 + 0.32) + (sw_34783 * 0.5))), Value((h4_34778 * 0.96)), Value(Jmin(0.44, ((h4_34778 * 0.68) / num(lengthOf(({ Arr* t65246 = array(1); spread(t65246, t_34780); Value{t65246}; }), SITE(40110)))))), ({ const Value t65247 = K2_34775; ({ const Value t65248[] = {({ const Value t65249 = K2_34775; ({ const Value t65250[] = {({ const Value t65251 = get(K2_34775, NM(207), SITE(40111)); ({ const Value t65252[] = {(less(({ Value t65254 = ({ Value t65253 = element(q2_34779, 0.0); add(t65253, element(q2_34779, 1.0)); }); add(t65254, element(q2_34779, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE25_3884)}; invoke(t65251, NM(193), SITE(40112), t65252, uint32_t(1)); }); }), get(get(K2_34775, NM(207), SITE(40113)), NM(104), SITE(40114)), Value(0.1)}; invoke(t65249, NM(556), SITE(40115), t65250, uint32_t(3)); }); })}; invoke(t65247, NM(555), SITE(40116), t65248, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t65245, uint32_t(7)); });
}
return undefined;
}
// commuter 124617
Value f3969(Value K2_34819, Value P15_34820, double x_34821, double dir_34822, bool head6_34823, bool tail4_34824, Value k_34825) { Globals& G = *now_; 
Value f3_34826 = ({ const Value t65349[] = {K2_34819}; call(G.near6_3171, undefined, t65349, uint32_t(1)); }); Value q2_34827 = ({ Value t65350 = G.LINE2_4024; element(t65350, double(i32(num(k_34825)) & i32(3.0))); }); const Value t65351 = K2_34819; needObject(t65351); Value L5_34828 = get(t65351, NM(207), SITE(40166)); double a2_34829 = (x_34821 - 9.9);
if ((({ Value t65354 = ({ const Value t65352 = P15_34820; ({ const Value t65353[] = {Value((a2_34829 + 20.0))}; invoke(t65352, NM(477), SITE(40167), t65353, uint32_t(1)); }); }); less(t65354, Value((num(get(get(K2_34819, NM(476), SITE(40168)), NM(7), SITE(40169))) - 5.0)), 0); }) || ({ Value t65357 = ({ const Value t65355 = P15_34820; ({ const Value t65356[] = {Value(a2_34829)}; invoke(t65355, NM(477), SITE(40170), t65356, uint32_t(1)); }); }); less(t65357, add(get(K2_34819, NM(595), SITE(40171)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t65358 = P15_34820; ({ const Value t65359[] = {Value(a2_34829), Value(1.0), Value(19.8), Value(2.75), ({ const Value t65360[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_34826, undefined, t65360, uint32_t(1)); })}; invoke(t65358, NM(476), SITE(40172), t65359, uint32_t(5)); }); });
(void)({ const Value t65361 = P15_34820; ({ const Value t65362[] = {Value(a2_34829), Value(3.3), Value(19.8), Value(0.3), ({ const Value t65363[] = {q2_34827}; call(f3_34826, undefined, t65363, uint32_t(1)); }), Value(false)}; invoke(t65361, NM(476), SITE(40173), t65362, uint32_t(6)); }); });
(void)({ const Value t65364 = P15_34820; ({ const Value t65365[] = {Value(a2_34829), Value(1.5), Value(19.8), Value(0.22), ({ const Value t65366[] = {q2_34827}; call(f3_34826, undefined, t65366, uint32_t(1)); }), Value(false)}; invoke(t65364, NM(476), SITE(40174), t65365, uint32_t(6)); }); });
Value l_34830 = ({ const Value t65367 = K2_34819; ({ const Value t65368[] = {({ const Value t65369 = K2_34819; ({ const Value t65370[] = {({ const Value t65371 = K2_34819; ({ const Value t65372[] = {({ const Value t65373 = L5_34828; ({ const Value t65374[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t65373, NM(193), SITE(40175), t65374, uint32_t(1)); }); }), get(L5_34828, NM(579), SITE(40176)), Value(0.25)}; invoke(t65371, NM(556), SITE(40177), t65372, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t65375[] = {K2_34819}; call(G.eve3_3904, undefined, t65375, uint32_t(1)); }))))}; invoke(t65369, NM(556), SITE(40178), t65370, uint32_t(3)); }); })}; invoke(t65367, NM(555), SITE(40179), t65368, uint32_t(1)); }); });
{ double e_34831 = 0.0;
for (; (e_34831 < 4.0); (e_34831 = (e_34831 + 1.0))) {
{
(void)({ const Value t65377 = P15_34820; ({ const Value t65378[] = {Value(((a2_34829 + 1.0) + (e_34831 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t65379[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_34826, undefined, t65379, uint32_t(1)); })}; invoke(t65377, NM(476), SITE(40180), t65378, uint32_t(5)); }); });
(void)({ const Value t65380 = P15_34820; ({ const Value t65381[] = {Value(((a2_34829 + 1.15) + (e_34831 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_34830, Value(false)}; invoke(t65380, NM(476), SITE(40181), t65381, uint32_t(6)); }); });
(void)({ const Value t65382 = P15_34820; ({ const Value t65383[] = {Value(((a2_34829 + 2.7) + (e_34831 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_34830, Value(false)}; invoke(t65382, NM(476), SITE(40182), t65383, uint32_t(6)); }); });
}
} }
if ((head6_34823 || tail4_34824)) {
{
double e_34832 = ((((head6_34823 ? 1.0 : (-1.0)) * dir_34822) > 0.0) ? (a2_34829 + 18.9) : (a2_34829 - 0.05));
(void)({ const Value t65384 = P15_34820; ({ const Value t65385[] = {Value(e_34832), Value(2.2), Value(0.95), Value(1.2), ({ const Value t65386[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_34826, undefined, t65386, uint32_t(1)); })}; invoke(t65384, NM(476), SITE(40183), t65385, uint32_t(5)); }); });
if ((less(({ const Value t65387[] = {K2_34819}; call(G.eve3_3904, undefined, t65387, uint32_t(1)); }), Value(0.05), 1) || head6_34823)) {
(void)({ const Value t65388[] = {K2_34819, ({ const Value t65389 = P15_34820; ({ const Value t65390[] = {Value(((((head6_34823 ? 1.0 : (-1.0)) * dir_34822) > 0.0) ? (a2_34829 + 19.9) : a2_34829))}; invoke(t65389, NM(477), SITE(40184), t65390, uint32_t(1)); }); }), ({ const Value t65391 = P15_34820; ({ const Value t65392[] = {Value(1.6)}; invoke(t65391, NM(560), SITE(40185), t65392, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34820, NM(302), SITE(40186))))), (head6_34823 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED17_3888), Value((0.3 + (0.5 * num(({ const Value t65393[] = {K2_34819}; call(G.eve3_3904, undefined, t65393, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t65388, uint32_t(6)); });
}
}
}
(void)({ const Value t65394 = P15_34820; ({ const Value t65395[] = {Value((a2_34829 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65396[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34826, undefined, t65396, uint32_t(1)); })}; invoke(t65394, NM(476), SITE(40187), t65395, uint32_t(5)); }); });
(void)({ const Value t65397 = P15_34820; ({ const Value t65398[] = {Value((a2_34829 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65399[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34826, undefined, t65399, uint32_t(1)); })}; invoke(t65397, NM(476), SITE(40188), t65398, uint32_t(5)); }); });
(void)({ const Value t65400 = P15_34820; ({ const Value t65401[] = {listed({listed({listed({Value((a2_34829 + 9.0)), Value(3.75)}), listed({Value((a2_34829 + 9.8)), Value(4.7)}), listed({Value((a2_34829 + 10.6)), Value(3.75)})})}), ({ const Value t65402[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_34826, undefined, t65402, uint32_t(1)); }), Value(1.0)}; invoke(t65400, NM(210), SITE(40189), t65401, uint32_t(3)); }); });
return undefined;
}
// koinobori 124851
Value f3988(Value K2_34976, Value P15_34977, double a2_34978, double h4_34979, Value s2_34980) { Globals& G = *now_; 
Value f3_34981 = ({ const Value t65929[] = {K2_34976}; call(G.near6_3171, undefined, t65929, uint32_t(1)); }); Value w_34982 = ({ const Value t65930[] = {Value((num(({ const Value t65931 = get(get(K2_34976, NM(501), SITE(40474)), NM(578), SITE(40475)); truthy(t65931) ? t65931 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_264, undefined, t65930, uint32_t(3)); }); Value wheel6_34983 = ({ const Value t65932 = K2_34976; ({ const Value t65933[] = {add(TX(2539), Value(Jmod(num(s2_34980), 9.0))), Value((0.6 + (num(w_34982) * 4.0)))}; invoke(t65932, NM(639), SITE(40476), t65933, uint32_t(2)); }); });
(void)({ const Value t65934 = P15_34977; ({ const Value t65935[] = {listed({listed({listed({Value(a2_34978), Value(0.0)}), listed({Value(a2_34978), Value(h4_34979)})})}), ({ const Value t65936[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_34981, undefined, t65936, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34977, NM(302), SITE(40477))))))}; invoke(t65934, NM(210), SITE(40478), t65935, uint32_t(3)); }); });
(void)({ const Value t65937 = P15_34977; ({ const Value t65938[] = {({ const Value t65939 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t65940[] = {Value(function(w3989, "", 1, {Value(a2_34978), wheel6_34983, Value(h4_34979)}, 2))}; invoke(t65939, NM(16), SITE(40479), t65940, uint32_t(1)); }); }), ({ const Value t65941[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_34981, undefined, t65941, uint32_t(1)); }), Value(1.0)}; invoke(t65937, NM(210), SITE(40480), t65938, uint32_t(3)); }); });
(void)({ const Value t65942 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t65943[] = {Value(function(w3990, "", 2, {Value(h4_34979), w_34982, K2_34976, s2_34980, Value(a2_34978), P15_34977, f3_34981}, 2))}; invoke(t65942, NM(21), SITE(40481), t65943, uint32_t(1)); }); });
return undefined;
}
// W9 124856
double f3991(double u_34994, Value K2_34976, Value e_34987, Value s2_34980, double d_34989, Value L__34986) { 
return ({ double t65964 = ((0.22 * std::sin(num(add(Value((({ Value t65963 = get(K2_34976, NM(502), SITE(40490)); (num(t65963) * (2.4 + (num(e_34987) * 0.3))); }) - (u_34994 * 5.0))), s2_34980)))) * u_34994); (t65964 - (((d_34989 * num(L__34986)) * 0.7) * u_34994)); });
}
// function 129868
Value w4182(const Call& c) { (void)c;     Value e_36251 = c[0]; 
return ({ const Value t68136 = get(e_36251, NM(58), SITE(42023)); truthy(t68136) ? t68136 : Value(!equal(get(e_36251, NM(754), SITE(42024)), null)); });
}
// tone3 130025
Value f4204(double up6_36449, double dn_36450, double e_36451, double k_36429, Value lit8_36423, Value leaf4_36415, Value r4_36416, Value sc_36404, Value base11_36427, double top3_36425) { 
double s2_36452 = (({ double t68434 = ({ double t68433 = (k_36429 * num(lit8_36423)); (t68433 * (truthy(leaf4_36415) ? (0.84 + (0.32 * num(({ const Value t68432[] = {Value((41.0 + e_36451))}; call(r4_36416, undefined, t68432, uint32_t(1)); })))) : 1.0)); }); (t68434 * (truthy(leaf4_36415) ? (0.74 + (0.32 * up6_36449)) : (0.7 + (0.36 * up6_36449)))); }) * (1.0 - (0.1 * dn_36450)));
return ({ const Value t68435 = sc_36404; ({ const Value t68436[] = {listed({Value((num(element(base11_36427, 0.0)) * s2_36452)), Value((num(element(base11_36427, 1.0)) * s2_36452)), Value((num(element(base11_36427, 2.0)) * s2_36452))}), Value((top3_36425 * up6_36449))}; invoke(t68435, NM(584), SITE(42211), t68436, uint32_t(2)); }); });
}
// function 130501
Value w4289(const Call& c) { (void)c;   const Value P15_37141 = c.fn->held_()[0];  Value d_37155 = c[0]; 
return Value(less(d_37155, get(get(P15_37141, NM(1195), SITE(42975)), NM(428), SITE(42976)), 0));
}
// age2 132025
double f4392(double s2_37955, Value t_37906, Value K2_37910) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t71285[] = {Value(double(i32(num(get(t_37906, NM(103), SITE(43916)))) | i32(0.0))), Value(1242.0), Value(f4391(s2_37955, t_37906, K2_37910))}; call(G.hash_268, undefined, t71285, uint32_t(3)); }))));
}
// mend 134847
Value f4491(Value w_38739, Value P15_38740, Value at19_38741, double S03_38742, Value S110_38743) { Globals& G = *now_; 
Value lies3_38744 = (truthy(get(w_38739, NM(482), SITE(44200))) ? ({ Value t72066 = ({ const Value t72063[] = {w_38739}; call(G.siteOf_4402, undefined, t72063, uint32_t(1)); }); Value t72067 = ({ const Value t72064[] = {Value((S03_38742 - num(get(get(w_38739, NM(482), SITE(44192)), NM(103), SITE(44193))))), Value((-62.0))}; call(G.max10_4406, undefined, t72064, uint32_t(2)); }); Value t72068 = ({ const Value t72065[] = {Value((num(S110_38743) - num(get(get(w_38739, NM(482), SITE(44194)), NM(103), SITE(44195))))), get(get(w_38739, NM(482), SITE(44196)), NM(101), SITE(44197))}; call(G.min10_4405, undefined, t72065, uint32_t(2)); }); f4447(t72066, t72067, t72068, get(get(w_38739, NM(482), SITE(44198)), NM(1852), SITE(44199))); }) : null);
if (truthy(({ const Value t72070 = lies3_38744; !truthy(t72070) ? t72070 : Value(((!truthy(lengthOf(lies3_38744, SITE(44201))) || ({ double t72069 = (S03_38742 - num(get(get(w_38739, NM(482), SITE(44202)), NM(103), SITE(44203)))); less(Value(t72069), get(get(w_38739, NM(482), SITE(44204)), NM(101), SITE(44205)), 1); })) || ((num(S110_38743) - num(get(get(w_38739, NM(482), SITE(44206)), NM(103), SITE(44207)))) < (-62.0)))); }))) {
return null;
}
Value A3_38745 = (truthy(lies3_38744) ? made(SHAPE(687), {Value(function(w4492, "strips", 0, {}, 2)), Value(function(w4493, "marks", 0, {}, 2)), Value(function(w4494, "look", 0, {w_38739}, 2))}) : ({ const Value t72071[] = {w_38739}; call(G.ageOf_1840, undefined, t72071, uint32_t(1)); })); Value V5_38746 = Value(array()); double step5_38747 = ({ Value t72072 = get(element(P15_38740, 1.0), NM(103), SITE(44208)); (num(t72072) - num(get(element(P15_38740, 0.0), NM(103), SITE(44209)))); });







for (Walk t72073(({ const Value t72074 = A3_38745; ({ const Value t72075[] = {Value(S03_38742), S110_38743}; invoke(t72074, NM(1409), SITE(44210), t72075, uint32_t(2)); }); })); t72073.next();) { Value q2_38877 = t72073.now();
if (({ Value t72076 = get(q2_38877, NM(1410), SITE(44211)); !equal(t72076, ({ 0.0; undefined; })); })) {
{
{ Value s2_38878 = get(q2_38877, NM(60), SITE(44212));
for (; ({ Value t72078 = s2_38878; less(t72078, Value((num(get(q2_38877, NM(129), SITE(44213))) - 0.01)), 0); }); ) {
{
Value e_38879 = ({ const Value t72079[] = {get(q2_38877, NM(129), SITE(44214)), Value((num(add(({ const Value t72080[] = {Value(((num(s2_38878) / step5_38747) + 0.000001))}; call(G.floor7_4407, undefined, t72080, uint32_t(1)); }), Value(1.0))) * step5_38747))}; call(G.min10_4405, undefined, t72079, uint32_t(2)); }); Value c0_38881 = ({ Value t72081 = get(q2_38877, NM(116), SITE(44215)); f4497(t72081, f4514(s2_38878, q2_38877)); }); Value c1_38882 = ({ Value t72082 = get(q2_38877, NM(116), SITE(44216)); f4497(t72082, f4514(e_38879, q2_38877)); }); Value l0_38883 = ({ Value t72085 = s2_38878; f4495(t72085, ({ const Value t72083 = q2_38877; ({ const Value t72084[] = {s2_38878}; invoke(t72083, NM(1085), SITE(44217), t72084, uint32_t(1)); }); }), P15_38740, S03_38742, step5_38747, at19_38741); }); Value l1_38884 = ({ Value t72088 = s2_38878; f4495(t72088, ({ const Value t72086 = q2_38877; ({ const Value t72087[] = {s2_38878}; invoke(t72086, NM(1086), SITE(44218), t72087, uint32_t(1)); }); }), P15_38740, S03_38742, step5_38747, at19_38741); }); Value r0_38885 = f4495(e_38879, ({ const Value t72089 = q2_38877; ({ const Value t72090[] = {e_38879}; invoke(t72089, NM(1085), SITE(44219), t72090, uint32_t(1)); }); }), P15_38740, S03_38742, step5_38747, at19_38741); Value r12_38886 = f4495(e_38879, ({ const Value t72091 = q2_38877; ({ const Value t72092[] = {e_38879}; invoke(t72091, NM(1086), SITE(44220), t72092, uint32_t(1)); }); }), P15_38740, S03_38742, step5_38747, at19_38741);
(void)f4496(l1_38884, 0.0, 0.0, 0.0, c0_38881, V5_38746);
(void)f4496(l0_38883, 0.0, 0.0, 0.0, c0_38881, V5_38746);
(void)f4496(r0_38885, 0.0, 0.0, 0.0, c1_38882, V5_38746);
(void)f4496(l1_38884, 0.0, 0.0, 0.0, c0_38881, V5_38746);
(void)f4496(r0_38885, 0.0, 0.0, 0.0, c1_38882, V5_38746);
(void)f4496(r12_38886, 0.0, 0.0, 0.0, c1_38882, V5_38746);
(void)(s2_38878 = e_38879);
}
} }
}
} else {
if (truthy(get(q2_38877, NM(750), SITE(44221)))) {
{
Value l_38889 = listed({listed({get(q2_38877, NM(60), SITE(44222)), ({ const Value t72093 = q2_38877; ({ const Value t72094[] = {get(q2_38877, NM(60), SITE(44223))}; invoke(t72093, NM(1086), SITE(44224), t72094, uint32_t(1)); }); })})});
{ double s2_38890 = (num(({ const Value t72096[] = {Value(((num(get(q2_38877, NM(60), SITE(44225))) / step5_38747) + 0.01))}; call(G.ceil_4408, undefined, t72096, uint32_t(1)); })) * step5_38747);
for (; ({ double t72097 = s2_38890; less(Value(t72097), get(q2_38877, NM(129), SITE(44226)), 0); }); (void)(s2_38890 = (s2_38890 + step5_38747))) {
(void)({ const Value t72098 = l_38889; ({ const Value t72099[] = {listed({Value(s2_38890), ({ const Value t72100 = q2_38877; ({ const Value t72101[] = {Value(s2_38890)}; invoke(t72100, NM(1086), SITE(44227), t72101, uint32_t(1)); }); })})}; invoke(t72098, NM(2), SITE(44228), t72099, uint32_t(1)); }); });
} }
(void)({ const Value t72102 = l_38889; ({ const Value t72103[] = {listed({get(q2_38877, NM(129), SITE(44229)), ({ const Value t72104 = q2_38877; ({ const Value t72105[] = {get(q2_38877, NM(129), SITE(44230))}; invoke(t72104, NM(1086), SITE(44231), t72105, uint32_t(1)); }); })})}; invoke(t72102, NM(2), SITE(44232), t72103, uint32_t(1)); }); });
(void)f4510(l_38889, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step5_38747, S03_38742, S110_38743, V5_38746, P15_38740, at19_38741);
}
}
}
}
if (truthy(lies3_38744)) {
{

for (Walk t72106(lies3_38744); t72106.next();) { Value q2_38894 = t72106.now();
if (!truthy(get(q2_38894, NM(186), SITE(44233)))) {
if (truthy(get(q2_38894, NM(124), SITE(44234)))) { (void)({ Value t72107 = f4515(get(q2_38894, NM(124), SITE(44235)), w_38739); f4502(t72107, get(q2_38894, NM(116), SITE(44236)), lies3_38744, w_38739, A3_38745, S03_38742, S110_38743, step5_38747, P15_38740, at19_38741, V5_38746); });
 } else { (void)({ Value t72108 = f4515(get(q2_38894, NM(117), SITE(44237)), w_38739); Value t72109 = get(q2_38894, NM(4), SITE(44238)); f4510(t72108, t72109, get(q2_38894, NM(116), SITE(44239)), undefined, step5_38747, S03_38742, S110_38743, V5_38746, P15_38740, at19_38741); });
 }
}
}
}
}
Value L5_38756 = Value(array());
{ Value j_38895 = ({ const Value t72111[] = {Value(((S03_38742 - 80.0) / G.CELL6_1813))}; call(G.floor7_4407, undefined, t72111, uint32_t(1)); });
for (; less(Value(({ Value t72112 = j_38895; (num(t72112) * G.CELL6_1813); })), S110_38743, 0); (j_38895 = Value((num(j_38895) + 1.0)))) {
for (Walk t72113(({ const Value t72114 = A3_38745; ({ const Value t72115[] = {j_38895}; invoke(t72114, NM(1215), SITE(44240), t72115, uint32_t(1)); }); })); t72113.next();) { Value m3_38896 = t72113.now();
{
if (truthy(({ const Value t72117 = ({ const Value t72116 = get(m3_38896, NM(648), SITE(44241)); truthy(t72116) ? t72116 : Value(less(get(m3_38896, NM(129), SITE(44242)), Value(S03_38742), 0)); }); truthy(t72117) ? t72117 : Value(less(get(m3_38896, NM(60), SITE(44243)), S110_38743, 1)); }))) {
continue;
}
if (equal(get(m3_38896, NM(174), SITE(44244)), TX(965))) {
(void)({ const Value t72118 = L5_38756; ({ const Value t72119[] = {m3_38896}; invoke(t72118, NM(2), SITE(44245), t72119, uint32_t(1)); }); });
} else {
{
(void)({ Value t72120 = get(m3_38896, NM(124), SITE(44246)); f4502(t72120, get(m3_38896, NM(116), SITE(44247)), lies3_38744, w_38739, A3_38745, S03_38742, S110_38743, step5_38747, P15_38740, at19_38741, V5_38746); });
if (truthy(({ const bool t72121 = less(get(m3_38896, NM(68), SITE(44248)), Value(0.5), 1); t72121 ? Value(t72121) : get(m3_38896, NM(282), SITE(44249)); }))) {
(void)({ const Value t72122 = L5_38756; ({ const Value t72123[] = {made(SHAPE(688), {get(m3_38896, NM(124), SITE(44250)), Value(0.05), ({ const Value t72124 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72125[] = {Value(function(w4517, "", 0, {m3_38896}, 2))}; invoke(t72124, NM(16), SITE(44251), t72125, uint32_t(1)); }); }), Value(1.0)})}; invoke(t72122, NM(2), SITE(44252), t72123, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t72126(L5_38756); t72126.next();) { Value m3_38897 = t72126.now();
(void)({ Value t72127 = get(m3_38897, NM(124), SITE(44253)); Value t72128 = get(m3_38897, NM(4), SITE(44254)); Value t72129 = get(m3_38897, NM(116), SITE(44255)); f4510(t72127, t72128, t72129, get(m3_38897, NM(656), SITE(44256)), step5_38747, S03_38742, S110_38743, V5_38746, P15_38740, at19_38741); });
}
return (truthy(lengthOf(V5_38746, SITE(44258))) ? ({ const Value t72130[] = {V5_38746}; construct(global(NM(205), SITE(44257)), t72130, uint32_t(1)); }) : null);
}
// nose 135043
double f4519(Value sd_38910, Value X_38911) { Globals& G = *now_; 
double i_38912 = std::floor((num(X_38911) / G.WIDE9_4432));

if (less(Value(f4520(i_38912, sd_38910)), X_38911, 1)) {
(i_38912 = (i_38912 - 1.0));
}
double l_38914 = f4520(i_38912, sd_38910); double u_38915 = ({ double t72289 = (num(X_38911) - l_38914); (t72289 / (f4520((i_38912 + 1.0), sd_38910) - l_38914)); });
return ((0.45 + (0.55 * num(({ const Value t72290[] = {sd_38910, Value(2007.0), Value(i_38912)}; call(G.hash_268, undefined, t72290, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_38915)), 0.7));
}
// function 137465
Value w4597(const Call& c) { (void)c;     Value s2_39596 = c[0]; 
return Value(((equal(get(s2_39596, NM(1869), SITE(45519)), TX(500)) || equal(get(s2_39596, NM(1869), SITE(45520)), TX(1987))) || equal(get(s2_39596, NM(1869), SITE(45521)), TX(2299))));
}
// function 137833
Value w4666(const Call& c) { (void)c;     Value v_39942 = c[0]; 
return element(v_39942, 2.0);
}
// drawn2 137940
double f4696(Value p_40071, Value q2_40072, double near24_40046, double near15_40045) { Globals& G = *now_; 
double n3_40073 = (truthy(({ const Value t74448 = get(p_40071, NM(302), SITE(46078)); !truthy(t74448) ? t74448 : get(q2_40072, NM(302), SITE(46079)); })) ? near24_40046 : near15_40045);
if (less(({ const Value t74449[] = {get(p_40071, NM(7), SITE(46080)), get(q2_40072, NM(7), SITE(46081))}; call(G.apartX_4532, undefined, t74449, uint32_t(2)); }), Value(n3_40073), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t74450 = get(p_40071, NM(103), SITE(46082)); !truthy(t74450) ? t74450 : Value(!truthy(get(q2_40072, NM(103), SITE(46083)))); }))) {
(void)({ const Value t74451 = listed({q2_40072, p_40071}); const Value t74452 = listOf(t74451); p_40071 = element(t74452, 0.0); q2_40072 = element(t74452, 1.0); t74451; });
}
double g_40074 = 1000000000.0;
for (Walk t74453(f4693(p_40071)); t74453.next();) { Value l_40075 = t74453.now();
if (truthy(get(q2_40072, NM(302), SITE(46084)))) {
{
for (Walk t74454(get(get(q2_40072, NM(302), SITE(46085)), NM(117), SITE(46086))); t74454.next();) { Value e_40076 = t74454.now();
(void)(g_40074 = ({ double t74456 = g_40074; Jmin(t74456, num(({ const Value t74455[] = {l_40075, e_40076}; call(G.apartX_4532, undefined, t74455, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t74457(listed({get(get(q2_40072, NM(103), SITE(46087)), NM(124), SITE(46088)), ({ Value t74459; t74459 = ({ const Value t74460 = get(get(q2_40072, NM(103), SITE(46089)), NM(565), SITE(46090)); if (t74460.none()) goto L74458; get(t74460, NM(124), SITE(46091)); }); L74458: t74459; }), ({ Value t74462; t74462 = ({ const Value t74463 = get(get(q2_40072, NM(103), SITE(46092)), NM(1266), SITE(46093)); if (t74463.none()) goto L74461; get(t74463, NM(124), SITE(46094)); }); L74461: t74462; })})); t74457.next();) { Value e_40077 = t74457.now();
if (truthy(e_40077)) {
(void)(g_40074 = ({ double t74465 = g_40074; Jmin(t74465, num(({ const Value t74464[] = {e_40077, l_40075}; call(G.beside4_4531, undefined, t74464, uint32_t(2)); }))); }));
}
}
}
}
return ((g_40074 > n3_40073) ? 9000000000.0 : g_40074);
}
// land2 138260
Value f4731(Value x_40322, Value b_40323, Value swim2_40268, Value sc_40263, Value out10_40265, Value X_40288, Value ex_40294, Value eb_40295, Value Z7_40289, Value i_40264, Value sg_40271, double cs2_40280, double sn_40281) { 
if (!equal(swim2_40268, ({ 0.0; undefined; }))) {
return swim2_40268;
}
return ({ const Value t74817 = sc_40263; ({ const Value t74818[] = {out10_40265, ({ Value t74819 = add(X_40288, Value((num(element(ex_40294, 0.0)) * num(x_40322)))); add(t74819, Value((num(element(eb_40295, 0.0)) * num(b_40323)))); }), ({ Value t74820 = add(Z7_40289, Value((num(element(ex_40294, 1.0)) * num(x_40322)))); add(t74820, Value((num(element(eb_40295, 1.0)) * num(b_40323)))); }), ({ Value t74821 = get(i_40264, NM(477), SITE(46386)); add(t74821, Value(f4729(x_40322, b_40323, sg_40271, cs2_40280, sn_40281))); })}; invoke(t74817, NM(175), SITE(46387), t74818, uint32_t(4)); }); });
}
// function 138450
Value w4768(const Call& c) { (void)c;   const Value s2_40546 = c.fn->held_()[0];  Value e_40547 = c[0]; 
return Value((equal(get(e_40547, NM(176), SITE(46673)), s2_40546) && ({ Value t75085 = get(e_40547, NM(369), SITE(46674)); less(t75085, add(get(s2_40546, NM(369), SITE(46675)), Value(2.0)), 1); })));
}
// own9 139568
bool f4850(Value X_41004, double a2_40881, Value b_40882) { 
return (less(X_41004, Value(a2_40881), 3) && less(X_41004, b_40882, 0));
}
// quad2 139844
Value f4863(double X0_41137, double X1_41138, Value o0_41139, Value o1_41140, double y02_41141, double y12_41142, Value q2_41143, Value d0_41144, Value d1_41145, Value H7_41113, Value mid6_41122, double ca_41120, double sa_41121) { if (missing(d1_41145)) d1_41145 = d0_41144; 
return ({ const Value t76368 = H7_41113; ({ const Value t76369[] = {f4860(X0_41137, o0_41139, y02_41141, d0_41144, mid6_41122, ca_41120, sa_41121), f4860(X0_41137, o1_41140, y02_41141, d0_41144, mid6_41122, ca_41120, sa_41121), f4860(X1_41138, o1_41140, y12_41142, d1_41145, mid6_41122, ca_41120, sa_41121), f4860(X1_41138, o0_41139, y12_41142, d1_41145, mid6_41122, ca_41120, sa_41121), q2_41143, Value(3.0)}; invoke(t76368, NM(1749), SITE(47409), t76369, uint32_t(6)); }); });
}
// lines3 140355
Value f4929(Value sc_41590, Value L5_41591, Value at19_41592, Value out10_41593) { Globals& G = *now_; 
Value w_41594 = get(sc_41590, NM(4), SITE(47928)); Value land2_41595 = get(sc_41590, NM(104), SITE(47929)); Value V5_41596 = Value(array()); Value S03_41597 = get(out10_41593, NM(103), SITE(47930)); Value S110_41598 = add(S03_41597, get(out10_41593, NM(85), SITE(47931)));
if (truthy(({ const Value t77101 = get(land2_41595, NM(1064), SITE(47932)); truthy(t77101) ? t77101 : get(get(w_41594, NM(104), SITE(47933)), NM(1064), SITE(47934)); }))) {
return undefined;
}
for (Walk t77102(listed({Value(true), Value(false)})); t77102.next();) { Value pole3_41599 = t77102.now();
{
double gap3_41600 = (truthy(pole3_41599) ? 46.0 : 300.0); double z_41601 = (truthy(pole3_41599) ? 59.0 : 150.0);
{ double i_41610 = (std::floor((num(S03_41597) / gap3_41600)) - 1.0);
for (; less(Value((i_41610 * gap3_41600)), S110_41598, 0); (i_41610 = (i_41610 + 1.0))) {
{
Value a2_41611 = f4930(i_41610, w_41594, gap3_41600, pole3_41599, sc_41590, land2_41595, z_41601, out10_41593);
if (((!truthy(a2_41611) || less(get(a2_41611, NM(477), SITE(47935)), S03_41597, 0)) || less(get(a2_41611, NM(477), SITE(47936)), S110_41598, 3))) {
continue;
}
Value b_41612 = f4930((i_41610 + 1.0), w_41594, gap3_41600, pole3_41599, sc_41590, land2_41595, z_41601, out10_41593);
if ((!truthy(b_41612) && !truthy(f4930((i_41610 - 1.0), w_41594, gap3_41600, pole3_41599, sc_41590, land2_41595, z_41601, out10_41593)))) {
continue;
}
Value P15_41613 = ({ Obj* t77104 = object(2); copyInto(t77104, get(a2_41611, NM(124), SITE(47937))); t77104->put(NM(542), get(a2_41611, NM(140), SITE(47938))); Value{t77104}; });
if (truthy(pole3_41599)) {
{
Value col_41614 = ({ const Value t77105 = sc_41590; ({ const Value t77106[] = {G.WOOD6_4649, Value(0.3)}; invoke(t77105, NM(584), SITE(47939), t77106, uint32_t(2)); }); }); double T6_41615 = 8.5;
(void)({ const Value t77107 = sc_41590; ({ const Value t77108[] = {L5_41591, P15_41613, at19_41592, get(a2_41611, NM(171), SITE(47940)), Value(0.26), Value(T6_41615), Value(0.26), col_41614}; invoke(t77107, NM(1097), SITE(47941), t77108, uint32_t(8)); }); });
(void)({ const Value t77109 = sc_41590; ({ const Value t77110[] = {L5_41591, P15_41613, at19_41592, get(a2_41611, NM(171), SITE(47942)), Value(1.9), Value(0.12), Value(0.12), col_41614, Value((T6_41615 * 0.93))}; invoke(t77109, NM(1097), SITE(47943), t77110, uint32_t(9)); }); });
if (truthy(b_41612)) {
for (Walk t77111(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t77111.next();) { const Value t77112 = listOf(t77111.now()); Value v_41616 = element(t77112, 0.0); Value y_41617 = element(t77112, 1.0);
(void)({ Value t77117 = ({ const Value t77113[] = {sc_41590, out10_41593, get(a2_41611, NM(477), SITE(47944)), add(get(a2_41611, NM(171), SITE(47945)), v_41616), ({ Value t77114 = get(a2_41611, NM(140), SITE(47946)); add(t77114, Value((T6_41615 * num(y_41617)))); })}; call(G.place5_4656, undefined, t77113, uint32_t(5)); }); f4926(V5_41596, t77117, ({ const Value t77115[] = {sc_41590, out10_41593, get(b_41612, NM(477), SITE(47947)), add(get(b_41612, NM(171), SITE(47948)), v_41616), ({ Value t77116 = get(b_41612, NM(140), SITE(47949)); add(t77116, Value((T6_41615 * num(y_41617)))); })}; call(G.place5_4656, undefined, t77115, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_41618 = (num(get(a2_41611, NM(140), SITE(47950))) - 1.0); Value l_41619 = ({ const Value t77118[] = {get(a2_41611, NM(124), SITE(47951)), get(a2_41611, NM(171), SITE(47952))}; call(G.lay3_4147, undefined, t77118, uint32_t(2)); }); Value e_41620 = listed({({ Value t77119 = get(P15_41613, NM(7), SITE(47953)); add(t77119, element(l_41619, 0.0)); }), Value((f3_41618 - num(get(out10_41593, NM(8), SITE(47954))))), ({ Value t77120 = get(P15_41613, NM(493), SITE(47955)); add(t77120, element(l_41619, 1.0)); })}); double T6_41621 = 46.0;
for (Walk t77121(listed({listed({get(P15_41613, NM(186), SITE(47956)), get(P15_41613, NM(126), SITE(47957))}), listed({get(P15_41613, NM(126), SITE(47958)), Value((-num(get(P15_41613, NM(186), SITE(47959)))))})})); t77121.next();) { const Value t77122 = listOf(t77121.now()); Value dx_41622 = element(t77122, 0.0); Value dz_41623 = element(t77122, 1.0);
{
double r4_41624 = 8.6;
(void)({ const Value t77123[] = {V5_41596, f4931((-1.0), 0.0, e_41620, dx_41622, r4_41624, dz_41623), f4931(1.0, 0.0, e_41620, dx_41622, r4_41624, dz_41623), f4931(1.0, T6_41621, e_41620, dx_41622, r4_41624, dz_41623), f4931((-1.0), T6_41621, e_41620, dx_41622, r4_41624, dz_41623), element(G.PYLON_4653, 0.0), Value(0.0), element(G.PYLON_4653, 1.0), Value(1.0)}; call(G.quad_4655, undefined, t77123, uint32_t(9)); });
}
}
if (truthy(b_41612)) {
for (Walk t77124(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t77124.next();) { const Value t77125 = listOf(t77124.now()); Value v_41628 = element(t77125, 0.0); Value y_41629 = element(t77125, 1.0);
(void)({ Value t77128 = ({ const Value t77126[] = {sc_41590, out10_41593, get(a2_41611, NM(477), SITE(47960)), add(get(a2_41611, NM(171), SITE(47961)), v_41628), add(get(a2_41611, NM(140), SITE(47962)), y_41629)}; call(G.place5_4656, undefined, t77126, uint32_t(5)); }); f4926(V5_41596, t77128, ({ const Value t77127[] = {sc_41590, out10_41593, get(b_41612, NM(477), SITE(47963)), add(get(b_41612, NM(171), SITE(47964)), v_41628), add(get(b_41612, NM(140), SITE(47965)), y_41629)}; call(G.place5_4656, undefined, t77127, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t77129[] = {sc_41590, out10_41593, V5_41596}; call(G.hang2_4654, undefined, t77129, uint32_t(3)); });
return undefined;
}
// function 140598
Value w4963(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_41819 = c.fn->held_()[0]; const Value C7_41818 = c.fn->held_()[1]; const Value sd_41815 = c.fn->held_()[2]; const Value side8_41822 = c.fn->held_()[3]; const double z_41824 = num(c.fn->held_()[4]); const Value far8_41826 = c.fn->held_()[5]; const Value sc_41809 = c.fn->held_()[6]; const Value near15_41827 = c.fn->held_()[7]; const Value at19_41812 = c.fn->held_()[8];  Value p_41830 = c[0]; Value i_41831 = c[1]; 
Value X_41832 = get(p_41830, NM(103), SITE(48159)); double q2_41833 = ({ Value t77442 = element(on14_41819, i_41831); (num(t77442) * num(({ const Value t77440 = C7_41818; ({ const Value t77441[] = {sd_41815, (less(side8_41822, Value(0.0), 0) ? X_41832 : add(X_41832, Value(40000.0))), Value(z_41824)}; invoke(t77440, NM(87), SITE(48160), t77441, uint32_t(3)); }); }))); });
if (truthy(({ const bool t77443 = (q2_41833 < 0.02); t77443 ? Value(t77443) : get(p_41830, NM(1793), SITE(48161)); }))) {
return null;
}
Value e_41834 = (less(side8_41822, Value(0.0), 0) ? get(p_41830, NM(1784), SITE(48162)) : get(p_41830, NM(1785), SITE(48163))); Value o_41835 = add(e_41834, far8_41826);
if (({ double t77445 = std::fabs(num(({ const Value t77444[] = {p_41830, Value((num(side8_41822) * num(o_41835)))}; call(G.bow2_4151, undefined, t77444, uint32_t(2)); }))); (t77445 < (num(o_41835) * 0.7)); })) {
return null;
}
double deep4_41836 = ({ double t77448 = (q2_41833 * num(element(get(C7_41818, NM(64), SITE(48164)), z_41824))); (t77448 * (0.72 + (0.5 * num(({ const Value t77446[] = {add(sd_41815, get(C7_41818, NM(221), SITE(48165))), add(Value(1610.0), ({ const Value t77447[] = {Value(z_41824)}; call(G.rowOf2_4165, undefined, t77447, uint32_t(1)); })), Value((num(X_41832) / ((z_41824 * 0.09) + 20.0)))}; call(G.noise_269, undefined, t77446, uint32_t(3)); }))))); }); Value h1_41837 = ({ const Value t77449 = sc_41809; ({ const Value t77450[] = {p_41830, side8_41822, add(e_41834, far8_41826), X_41832}; invoke(t77449, NM(1264), SITE(48166), t77450, uint32_t(4)); }); }); Value h0_41838 = ({ const Value t77451 = sc_41809; ({ const Value t77452[] = {p_41830, side8_41822, add(e_41834, near15_41827), X_41832}; invoke(t77451, NM(1264), SITE(48167), t77452, uint32_t(4)); }); }); double rise_41839 = (num(h1_41837) - num(h0_41838));
if ((rise_41839 < 12.0)) {
return null;
}
Value u_41840 = ({ const Value t77453[] = {Value(((deep4_41836 / rise_41839) + ((0.05 * q2_41833) * num(add(Value(1.0), ({ const Value t77454[] = {add(sd_41815, get(C7_41818, NM(221), SITE(48168))), Value(1618.0), Value((num(X_41832) / ((z_41824 * 0.05) + 14.0)))}; call(G.noise_269, undefined, t77454, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_264, undefined, t77453, uint32_t(3)); }); Value d_41841 = ({ const Value t77455[] = {far8_41826, near15_41827, u_41840}; call(G.mix3_265, undefined, t77455, uint32_t(3)); }); double foot8_41842 = (num(h1_41837) - (rise_41839 * num(u_41840)));
double h22_41843 = (num(h1_41837) - (1.5 * num(u_41840))); double H7_41844 = ((h22_41843 - foot8_41842) + 2.0); Value n3_41845 = get(C7_41818, NM(588), SITE(48169)); Value e__41846 = Value(array()); Value o2_41847 = Value(array());
{ double j_41848 = 0.0;
for (; less(Value(j_41848), n3_41845, 0); (j_41848 = (j_41848 + 1.0))) {
{
double y02_41850 = ((foot8_41842 - 2.0) + (H7_41844 * f4964(j_41848, n3_41845, sd_41815, C7_41818, X_41832, z_41824))); double y12_41851 = ((foot8_41842 - 2.0) + (H7_41844 * f4964((j_41848 + 1.0), n3_41845, sd_41815, C7_41818, X_41832, z_41824))); double o__41853 = (num(d_41841) - f4965(j_41848, H7_41844, n3_41845, sd_41815, C7_41818, X_41832, z_41824));
(void)({ const Value t77457 = o2_41847; ({ const Value t77458[] = {Value(o__41853), Value((o__41853 + Jmin(3.0, (H7_41844 * 0.03))))}; invoke(t77457, NM(2), SITE(48170), t77458, uint32_t(2)); }); });
(void)({ const Value t77459 = e__41846; ({ const Value t77460[] = {({ const Value t77461[] = {p_41830, Value((num(side8_41822) * num(add(e_41834, Value(o__41853))))), Value(y02_41850)}; call(at19_41812, undefined, t77461, uint32_t(3)); }), ({ const Value t77462[] = {p_41830, Value((num(side8_41822) * num(add(add(e_41834, Value(o__41853)), Value(Jmin(3.0, (H7_41844 * 0.03))))))), Value((({ double t77463 = j_41848; (t77463 == (num(n3_41845) - 1.0)); }) ? h22_41843 : y12_41851))}; call(at19_41812, undefined, t77462, uint32_t(3)); })}; invoke(t77459, NM(2), SITE(48171), t77460, uint32_t(2)); }); });
}
} }
return made(SHAPE(738), {X_41832, Value(h22_41843), Value((foot8_41842 - 2.0)), e__41846, o2_41847, ({ const Value t77464[] = {p_41830, Value((num(side8_41822) * num(o_41835))), add(h1_41837, Value(0.4))}; call(at19_41812, undefined, t77464, uint32_t(3)); }), Value(q2_41833)});
}
// X 140617
double f4966(double i2_41871, double s0_41816, Value l_41828, Value P15_41811) { 
return ({ Value t77468 = add(Value(s0_41816), get(element(l_41828, i2_41871), NM(103), SITE(48174))); (num(t77468) - num(get(element(P15_41811, 0.0), NM(103), SITE(48175)))); });
}
// function 140774
Value w4999(const Call& c) { (void)c;   const Value v_42044 = c.fn->held_()[0]; const double i_42045 = num(c.fn->held_()[1]);  Value k_42054 = c[0]; 
return Value(({ Value t77665 = element(v_42044, add(Value((i_42045 + 5.0)), k_42054)); (num(t77665) - num(element(v_42044, add(Value(i_42045), k_42054)))); }));
}
// function 144218
Value w5086(const Call& c) { (void)c;     Value v_42536 = c[0]; 
return Value((num(v_42536) * 0.5));
}
// function 144841
Value w5209(const Call& c) { (void)c;   const Value roof6_42720 = c.fn->held_()[0]; const double H7_43214 = num(c.fn->held_()[1]); Box* run9_43215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_43201 = c.fn->held_()[3]; const double dz_43205 = num(c.fn->held_()[4]); Box* best2_43216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end2_43217 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_43224 = c[0]; Value i_43225 = c[1]; 
(void)(run9_43215->v = (truthy(({ const Value t79719 = ({ const Value t79718 = t_43224; !truthy(t79718) ? t79718 : Value(less(t_43224, add(roof6_42720, Value(((H7_43214 - num(roof6_42720)) * 0.55))), 1)); }); !truthy(t79719) ? t79719 : Value((!truthy(run9_43215->v) || (std::fabs((num(t_43224) - num(element(top3_43201, (num(i_43225) - 1.0))))) < 9.0))); })) ? add(run9_43215->v, Value(dz_43205)) : Value(0.0)));
if (({ Value t79720 = run9_43215->v; less(t79720, best2_43216->v, 1); })) {
{
(void)(best2_43216->v = run9_43215->v);
(void)(end2_43217->v = i_43225);
}
}
return undefined;
}
// put7 146209
Value f5293(double X2_43661, double z2_43662, Value o_43663, Value side8_43641, Value w_43624, Value out10_43629, double id_43657, double dir_43653) { Globals& G = *now_; 
double near15_43664 = (less(side8_43641, Value(0.0), 0) ? (z2_43662 - 30.0) : (((30.0 - num(({ const Value t80081[] = {({ const Value t80082 = w_43624; ({ const Value t80083[] = {Value(X2_43661)}; invoke(t80082, NM(497), SITE(49619), t80083, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t80081, uint32_t(1)); }))) + z2_43662) - 35.6));
(void)({ const Value t80084 = out10_43629; ({ const Value t80085[] = {({ Obj* t80086 = object(7); t80086->put(NM(477), Value(X2_43661)); t80086->put(NM(271), side8_43641); t80086->put(NM(493), Value(z2_43662)); t80086->put(NM(171), Value((num(side8_43641) * near15_43664))); t80086->put(NM(495), Value(id_43657)); t80086->put(NM(370), Value(dir_43653)); copyInto(t80086, o_43663); Value{t80086}; })}; invoke(t80084, NM(2), SITE(49620), t80085, uint32_t(1)); }); });
return undefined;
}
// sheet8 155623
Value f5387(Value i_44537) { Globals& G = *now_; 
Value b_44538 = element(G.BOOK_5119, i_44537);
if (!truthy(b_44538)) {
return TX(2);
}
Value table11_44540 = Value(function(w5389, "table11", 1, {}, 2));
bool mph_44542 = less(get(G.U_21, NM(152), SITE(50890)), Value(1.0), 0); Value sprint_44543 = (truthy(({ const bool t81953 = mph_44542; !t81953 ? Value(t81953) : get(b_44538, NM(1994), SITE(50896)); })) ? listed({TX(2796), get(b_44538, NM(1994), SITE(50891))}) : (truthy(get(b_44538, NM(1995), SITE(50895))) ? listed({(mph_44542 ? TX(2797) : TX(2798)), get(b_44538, NM(1995), SITE(50892))}) : (truthy(get(b_44538, NM(1994), SITE(50894))) ? listed({(mph_44542 ? TX(2796) : TX(2799)), get(b_44538, NM(1994), SITE(50893))}) : null)));
return ({ Value t82014 = ({ Value t82012 = ({ Value t82005 = ({ Value t81988 = ({ Value t81975 = glue({TX(2800), ({ const Value t81954[] = {get(b_44538, NM(91), SITE(50897))}; call(G.esc_5121, undefined, t81954, uint32_t(1)); }), TX(2801), (truthy(get(b_44538, NM(1996), SITE(50899))) ? glue({TX(2802), ({ const Value t81955[] = {get(b_44538, NM(1996), SITE(50898))}; call(G.esc_5121, undefined, t81955, uint32_t(1)); }), TX(2803)}) : TX(2)), ({ const Value t81959 = ({ const Value t81957 = ({ const Value t81956 = get(b_44538, NM(1997), SITE(50900)); truthy(t81956) ? t81956 : Value(array()); }); ({ const Value t81958[] = {Value(function(w5391, "", 1, {}, 2))}; invoke(t81957, NM(16), SITE(50901), t81958, uint32_t(1)); }); }); ({ const Value t81960[] = {TX(2)}; invoke(t81959, NM(17), SITE(50902), t81960, uint32_t(1)); }); }), TX(2804)}); add(t81975, ({ const Value t81961[] = {TX(2805), f5388(TX(2806), get(b_44538, NM(123), SITE(50903))), f5388(TX(2807), get(b_44538, NM(1998), SITE(50904))), f5388(TX(2808), (truthy(get(b_44538, NM(177), SITE(50909))) ? ({ Value t81965 = ({ const Value t81962 = element(get(b_44538, NM(177), SITE(50905)), 0.0); invoke(t81962, NM(1689), SITE(50906), nullptr, uint32_t(0)); }); add(t81965, ({ const Value t81963 = get(b_44538, NM(177), SITE(50907)); ({ const Value t81964[] = {Value(1.0)}; invoke(t81963, NM(74), SITE(50908), t81964, uint32_t(1)); }); })); }) : TX(2))), f5388(TX(2809), (equal(Value(kindOf(get(b_44538, NM(1951), SITE(50915)))), TX(523)) ? ({ Value t81969 = ({ const Value t81966 = element(get(b_44538, NM(1951), SITE(50910)), 0.0); invoke(t81966, NM(1689), SITE(50911), nullptr, uint32_t(0)); }); add(t81969, ({ const Value t81967 = get(b_44538, NM(1951), SITE(50912)); ({ const Value t81968[] = {Value(1.0)}; invoke(t81967, NM(74), SITE(50913), t81968, uint32_t(1)); }); })); }) : ({ const Value t81970[] = {get(b_44538, NM(1951), SITE(50914))}; call(G.th_5122, undefined, t81970, uint32_t(1)); }))), f5388(TX(2810), get(b_44538, NM(1999), SITE(50916))), f5388(TX(2811), (truthy(get(b_44538, NM(1134), SITE(50921))) ? ({ Value t81974 = ({ const Value t81971 = element(get(b_44538, NM(1134), SITE(50917)), 0.0); invoke(t81971, NM(1689), SITE(50918), nullptr, uint32_t(0)); }); add(t81974, ({ const Value t81972 = get(b_44538, NM(1134), SITE(50919)); ({ const Value t81973[] = {Value(1.0)}; invoke(t81972, NM(74), SITE(50920), t81973, uint32_t(1)); }); })); }) : TX(2))), f5388(TX(2812), get(b_44538, NM(743), SITE(50922)))}; call(table11_44540, undefined, t81961, uint32_t(8)); })); }); add(t81988, ({ const Value t81976[] = {TX(2813), f5388(TX(2814), get(b_44538, NM(2000), SITE(50923))), f5388(TX(2815), get(b_44538, NM(1371), SITE(50924))), f5388(TX(2816), (truthy(({ const Value t81977 = get(b_44538, NM(1987), SITE(50927)); !truthy(t81977) ? t81977 : get(b_44538, NM(291), SITE(50928)); })) ? glue({get(b_44538, NM(1987), SITE(50925)), TX(2817), get(b_44538, NM(291), SITE(50926)), TX(2818)}) : TX(2))), f5388(TX(2819), (truthy(get(b_44538, NM(1761), SITE(50930))) ? glue({get(b_44538, NM(1761), SITE(50929)), TX(2820)}) : TX(2))), ({ Value t81981 = (truthy(get(b_44538, NM(2001), SITE(50931))) ? TX(2821) : TX(2822)); f5388(t81981, (truthy(get(b_44538, NM(2002), SITE(50935))) ? ({ Value t81980 = ({ const Value t81978 = G.U_21; ({ const Value t81979[] = {TX(2823), get(b_44538, NM(2002), SITE(50932))}; invoke(t81978, NM(103), SITE(50933), t81979, uint32_t(2)); }); }); add(t81980, f5390(get(b_44538, NM(2003), SITE(50934)))); }) : TX(2))); }), ({ Value t81985 = (truthy(get(b_44538, NM(2001), SITE(50936))) ? TX(2824) : TX(2825)); f5388(t81985, (truthy(get(b_44538, NM(1), SITE(50940))) ? ({ Value t81984 = ({ const Value t81982 = G.U_21; ({ const Value t81983[] = {TX(2826), get(b_44538, NM(1), SITE(50937))}; invoke(t81982, NM(103), SITE(50938), t81983, uint32_t(2)); }); }); add(t81984, f5390(get(b_44538, NM(2004), SITE(50939)))); }) : TX(2))); }), f5388(TX(2827), (truthy(get(b_44538, NM(2005), SITE(50944))) ? glue({({ const Value t81986[] = {get(b_44538, NM(2005), SITE(50941))}; call(G.th_5122, undefined, t81986, uint32_t(1)); }), TX(2828), (truthy(get(b_44538, NM(2006), SITE(50943))) ? glue({TX(2829), ({ const Value t81987[] = {get(b_44538, NM(2006), SITE(50942))}; call(G.th_5122, undefined, t81987, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table11_44540, undefined, t81976, uint32_t(8)); })); }); add(t82005, ({ const Value t81989[] = {TX(2830), f5388(TX(2831), get(b_44538, NM(2007), SITE(50945))), f5388(TX(2832), (truthy(get(b_44538, NM(2008), SITE(50950))) ? ({ Value t81993 = ({ const Value t81990 = element(get(b_44538, NM(2008), SITE(50946)), 0.0); invoke(t81990, NM(1689), SITE(50947), nullptr, uint32_t(0)); }); add(t81993, ({ const Value t81991 = get(b_44538, NM(2008), SITE(50948)); ({ const Value t81992[] = {Value(1.0)}; invoke(t81991, NM(74), SITE(50949), t81992, uint32_t(1)); }); })); }) : TX(2))), ({ Value t81996 = glue({TX(2833), (truthy(get(b_44538, NM(2009), SITE(50952))) ? add(TX(2834), get(b_44538, NM(2009), SITE(50951))) : TX(2))}); f5388(t81996, (truthy(get(b_44538, NM(2010), SITE(50955))) ? ({ const Value t81994 = G.U_21; ({ const Value t81995[] = {TX(2835), get(b_44538, NM(2010), SITE(50953))}; invoke(t81994, NM(103), SITE(50954), t81995, uint32_t(2)); }); }) : TX(2))); }), f5388(TX(2836), (truthy(get(b_44538, NM(2011), SITE(50959))) ? glue({({ const Value t81997 = G.U_21; ({ const Value t81998[] = {get(b_44538, NM(2011), SITE(50956))}; invoke(t81997, NM(296), SITE(50957), t81998, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(50958))}) : TX(2))), (truthy(sprint_44543) ? ({ Value t82001 = element(sprint_44543, 0.0); f5388(t82001, add(({ const Value t81999 = element(sprint_44543, 1.0); ({ const Value t82000[] = {Value(1.0)}; invoke(t81999, NM(437), SITE(50960), t82000, uint32_t(1)); }); }), TX(2837))); }) : TX(2)), (truthy(get(b_44538, NM(2012), SITE(50963))) ? f5388(TX(2838), add(({ const Value t82002 = get(b_44538, NM(2012), SITE(50961)); ({ const Value t82003[] = {Value(1.0)}; invoke(t82002, NM(437), SITE(50962), t82003, uint32_t(1)); }); }), TX(2837))) : TX(2)), (truthy(({ const Value t82004 = get(b_44538, NM(2012), SITE(50965)); !truthy(t82004) ? t82004 : get(b_44538, NM(2013), SITE(50966)); })) ? f5388(TX(2839), get(b_44538, NM(2013), SITE(50964))) : TX(2))}; call(table11_44540, undefined, t81989, uint32_t(8)); })); }); add(t82012, ({ const Value t82006[] = {TX(2840), f5388(TX(2841), (truthy(get(b_44538, NM(282), SITE(50968))) ? ({ const Value t82007[] = {get(b_44538, NM(282), SITE(50967))}; call(G.len2_5123, undefined, t82007, uint32_t(1)); }) : TX(2))), f5388(TX(2842), (truthy(get(b_44538, NM(62), SITE(50970))) ? ({ const Value t82008[] = {get(b_44538, NM(62), SITE(50969))}; call(G.len2_5123, undefined, t82008, uint32_t(1)); }) : TX(2))), f5388(TX(2843), (truthy(get(b_44538, NM(227), SITE(50972))) ? ({ const Value t82009[] = {get(b_44538, NM(227), SITE(50971))}; call(G.len2_5123, undefined, t82009, uint32_t(1)); }) : TX(2))), f5388(TX(2844), (truthy(get(b_44538, NM(481), SITE(50974))) ? ({ const Value t82010[] = {get(b_44538, NM(481), SITE(50973))}; call(G.len2_5123, undefined, t82010, uint32_t(1)); }) : TX(2))), ({ Value t82011 = (truthy(get(b_44538, NM(2014), SITE(50975))) ? TX(2845) : TX(2846)); f5388(t82011, get(b_44538, NM(1844), SITE(50976))); }), f5388(TX(2847), get(b_44538, NM(2014), SITE(50977)))}; call(table11_44540, undefined, t82006, uint32_t(7)); })); }); add(t82014, glue({TX(2848), (equal(i_44537, Value(1.0)) ? TX(2) : glue({TX(2849), (truthy(get(b_44538, NM(2001), SITE(50978))) ? TX(2850) : TX(2)), (truthy(({ const bool t82013 = less(i_44537, Value(0.0), 0); !t82013 ? Value(t82013) : get(b_44538, NM(1996), SITE(50979)); })) ? TX(2851) : TX(2852)), TX(2803)})), TX(2853)})); });
}
// programme 161783
Value f5454(Value songs_44985, Value lines7_44986, Value rnd5_44987) { Globals& G = *now_; if (missing(rnd5_44987)) rnd5_44987 = get(global(NM(14), SITE(51490)), NM(1384), SITE(51491)); 

Value l_44989 = null;
{ double i_45004 = 0.0;
for (; ((i_45004 < 200.0) && !truthy(l_44989)); (i_45004 = (i_45004 + 1.0))) {
(void)(l_44989 = f5455(songs_44985, rnd5_44987));
} }
(void)({ Value t82741 = l_44989; if (t82741.none()) { t82741 = ({ const Value t82742[] = {songs_44985, rnd5_44987}; call(G.mix14_5381, undefined, t82742, uint32_t(2)); }); l_44989 = t82741; } t82741; });
if (!truthy(lengthOf(lines7_44986, SITE(51492)))) {
return l_44989;
}
Value blocks4_44990 = Value(array());
{ Box* n3_45005 = box(lengthOf(l_44989, SITE(51493)));
for (bool t82743 = false;; t82743 = true) { if (t82743) { n3_45005 = box(n3_45005->v);  } if (!less(n3_45005->v, Value(0.0), 1)) break;
{
Value g_45006 = ({ const Value t82744 = listed({Value(3.0), Value(4.0)}); ({ const Value t82745[] = {Value(function(w5459, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45005), 0)}, 2))}; invoke(t82744, NM(70), SITE(51494), t82745, uint32_t(1)); }); }); Value k_45007 = (truthy(lengthOf(g_45006, SITE(51496))) ? element(g_45006, double(i32(({ Value t82746 = call(rnd5_44987, undefined, nullptr, uint32_t(0)); (num(t82746) * num(lengthOf(g_45006, SITE(51495)))); })) | i32(0.0))) : n3_45005->v);
(void)({ const Value t82747 = blocks4_44990; ({ const Value t82748[] = {({ const Value t82749 = l_44989; ({ const Value t82750[] = {Value(0.0), k_45007}; invoke(t82749, NM(526), SITE(51497), t82750, uint32_t(2)); }); })}; invoke(t82747, NM(2), SITE(51498), t82748, uint32_t(1)); }); });
(void)(n3_45005->v = Value((num(n3_45005->v) - num(k_45007))));
}
} }
double far8_44991 = Jmin(3.0, (num(lengthOf(lines7_44986, SITE(51499))) - 1.0)); Value said2_44992 = Value(array());
{ double i_45009 = 0.0;
for (; ({ double t82752 = i_45009; less(Value(t82752), lengthOf(blocks4_44990, SITE(51500)), 0); }); (i_45009 = (i_45009 + 1.0))) {
{
Value near15_45010 = ({ Arr* t82753 = array(2); spread(t82753, ({ const Value t82754 = said2_44992; ({ const Value t82755[] = {Value((-far8_44991))}; invoke(t82754, NM(74), SITE(51501), t82755, uint32_t(1)); }); })); spread(t82753, (({ double t82759 = (i_45009 + far8_44991); less(Value(t82759), lengthOf(blocks4_44990, SITE(51504)), 3); }) ? ({ const Value t82756 = said2_44992; ({ const Value t82757[] = {Value(0.0), Value((({ double t82758 = (i_45009 + far8_44991); (t82758 - num(lengthOf(blocks4_44990, SITE(51502)))); }) + 1.0))}; invoke(t82756, NM(74), SITE(51503), t82757, uint32_t(2)); }); }) : Value(array()))); Value{t82753}; }); Value f3_45012 = ({ const Value t82763 = ({ const Value t82761 = ({ const Value t82760[] = {lines7_44986, rnd5_44987}; call(G.mix14_5381, undefined, t82760, uint32_t(2)); }); ({ const Value t82762[] = {Value(function(w5462, "", 1, {Value(far8_44991), near15_45010}, 2))}; invoke(t82761, NM(70), SITE(51505), t82762, uint32_t(1)); }); }); ({ const Value t82764[] = {Value(function(w5463, "", 2, {said2_44992}, 2))}; invoke(t82763, NM(78), SITE(51506), t82764, uint32_t(1)); }); });
(void)({ const Value t82765 = said2_44992; ({ const Value t82766[] = {({ const Value t82768 = element(f3_45012, 0.0); !t82768.none() ? t82768 : element(lines7_44986, ({ double t82767 = i_45009; Jmod(t82767, num(lengthOf(lines7_44986, SITE(51507)))); })); })}; invoke(t82765, NM(2), SITE(51508), t82766, uint32_t(1)); }); });
}
} }
return ({ const Value t82769 = blocks4_44990; ({ const Value t82770[] = {Value(function(w5464, "", 2, {said2_44992}, 2))}; invoke(t82769, NM(206), SITE(51509), t82770, uint32_t(1)); }); });
}
// function 164969
Value w5506(const Call& c) { (void)c;     Value q2_45283 = c[0]; 
return get(q2_45283, NM(1062), SITE(52000));
}
// function 170961
Value w5562(const Call& c) { (void)c;   const Value c2_45620 = c.fn->held_()[0];  Value g_45621 = c[0]; 
return Value(({ Value t83935 = get(g_45621, NM(1137), SITE(52611)); !equal(t83935, get(c2_45620, NM(80), SITE(52612))); }));
}
// function 172965
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46346 = c.fn->held_()[0];  const Value t85789 = listOf(c[0]); Value id_46349 = element(t85789, 0.0); Value p_46350 = element(t85789, 1.0); 
return made(SHAPE(917), {id_46349, (equal(id_46349, TX(3154)) ? TX(2624) : ({ const Value t85790[] = {s2_46346, id_46349}; call(G.nameOf2_5829, undefined, t85790, uint32_t(2)); })), Value(equal(id_46349, TX(3154))), ({ const Value t85791[] = {p_46350}; call(G.total_5832, undefined, t85791, uint32_t(1)); })});
}
// function 173278
Value w5824(const Call& c) { (void)c;   const Value here3_46473 = c.fn->held_()[0]; const Value had_46472 = c.fn->held_()[1];  Value t_46480 = c[0]; 
return Value((!truthy(({ const Value t86269 = here3_46473; ({ const Value t86270[] = {t_46480}; invoke(t86269, NM(443), SITE(54796), t86270, uint32_t(1)); }); })) && !truthy(({ const Value t86271 = had_46472; ({ const Value t86272[] = {t_46480}; invoke(t86271, NM(443), SITE(54797), t86272, uint32_t(1)); }); }))));
}
// function 174492
Value w5867(const Call& c) { (void)c;   const Value out10_46633 = c.fn->held_()[0];  Value g_46634 = c[0]; Value k_46635 = c[1]; 
return ({ const Value t86786 = out10_46633; ({ const Value t86787[] = {add(TX(3609), k_46635)}; invoke(t86786, NM(2), SITE(55252), t86787, uint32_t(1)); }); });
}
// function 175253
Value w5939(const Call& c) { (void)c;     Value c2_46924 = c[0]; 
return Value(!truthy(get(c2_46924, NM(2322), SITE(56746))));
}
// work 175322
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46945 = c.fn->held_()[0];   
(void)f5767(s2_46945, Value(G.WINTERPAY_5770), TX(3915));
(void)({ const Value t88276[] = {s2_46945, ({ const Value t88277[] = {s2_46945, TX(3916), listed({TX(3917), TX(3918), glue({TX(3919), (truthy(lengthOf(get(s2_46945, NM(1508), SITE(56873)), SITE(56874))) ? glue({TX(3209), ({ const Value t88278[] = {get(element(get(s2_46945, NM(1508), SITE(56871)), 0.0), NM(495), SITE(56872))}; call(G.ride5_5735, undefined, t88278, uint32_t(1)); })}) : TX(3920)), TX(3921)})})}; call(G.say3_5718, undefined, t88277, uint32_t(3)); })}; call(G.note_5786, undefined, t88276, uint32_t(2)); });
return undefined;
}
// function 175466
Value w5965(const Call& c) { (void)c;     Value x_46999 = c[0]; Value y_47000 = c[1]; 
return Value(({ double t88544 = f5772(x_46999, undefined, undefined); (t88544 - f5772(y_47000, undefined, undefined)); }));
}
// function 176605
Value w6048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47288 = c[0]; 
return ({ const Value t89226[] = {p2_47288, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1832), TX(4146)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1834), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(4147), TX(4148)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(4149), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1835), TX(4150)})})}; call(G.tins_2452, undefined, t89226, uint32_t(2)); });
}
// function 178131
Value w6187(const Call& c) { Globals& G = *now_; (void)c;   const double w_47738 = num(c.fn->held_()[0]); const double h4_47739 = num(c.fn->held_()[1]); const Value lo_47746 = c.fn->held_()[2]; const Value up6_47745 = c.fn->held_()[3]; const Value wet7_47743 = c.fn->held_()[4]; const Value z_47747 = c.fn->held_()[5]; const Value t_47741 = c.fn->held_()[6]; const Value s2_47740 = c.fn->held_()[7]; const Value d_47742 = c.fn->held_()[8];  Value p2_47752 = c[0]; 
(void)({ const Value t90264 = p2_47752; ({ const Value t90265[] = {Value(0.0), Value(0.0), Value(w_47738), Value(h4_47739), ({ const Value t90266 = p2_47752; ({ const Value t90267[] = {Value(0.0), Value((h4_47739 * 0.3)), Value(0.0), Value(h4_47739), listed({Value(0.0), ({ const Value t90268[] = {lo_47746}; call(G.css10_6097, undefined, t90268, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90269[] = {up6_47745}; call(G.css10_6097, undefined, t90269, uint32_t(1)); })})}; invoke(t90266, NM(127), SITE(58183), t90267, uint32_t(6)); }); }), Value(0.0)}; invoke(t90264, NM(61), SITE(58184), t90265, uint32_t(6)); }); });
(void)({ const Value t90270 = p2_47752; ({ const Value t90271[] = {glue({TX(4367), Value((h4_47739 * 0.34)), TX(393), Value((w_47738 * 0.4)), TX(67), Value((h4_47739 * 0.52)), TX(67), Value(w_47738), TX(67), Value((h4_47739 * 0.36)), TX(4368)}), f6183((equal(wet7_47743, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_47742), Value(0.0)}; invoke(t90270, NM(550), SITE(58185), t90271, uint32_t(3)); }); });
(void)({ const Value t90272 = p2_47752; ({ const Value t90273[] = {glue({TX(4367), Value((h4_47739 * 0.25)), TX(393), Value((w_47738 * 0.6)), TX(67), Value((h4_47739 * 0.33)), TX(67), Value(w_47738), TX(67), Value((h4_47739 * 0.22)), TX(4368)}), f6183((equal(wet7_47743, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_47747, TX(4369)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_47742), Value(0.0)}; invoke(t90272, NM(550), SITE(58186), t90273, uint32_t(3)); }); });
(void)({ const Value t90274 = p2_47752; ({ const Value t90275[] = {Value((w_47738 * 0.72)), Value((h4_47739 * 0.2)), Value(function(w6188, "", 1, {z_47747, t_47741, d_47742}, 2))}; invoke(t90274, NM(664), SITE(58187), t90275, uint32_t(3)); }); });
(void)({ const Value t90276 = p2_47752; ({ const Value t90277[] = {listed({listed({Value(0.0), Value((h4_47739 * 0.47))}), listed({Value((w_47738 * 0.62)), Value((h4_47739 * 0.46))})}), f6183(listed({Value(200.0), Value(200.0), Value(196.0)}), d_47742), Value(0.006)}; invoke(t90276, NM(117), SITE(58188), t90277, uint32_t(3)); }); });
if (!truthy(wet7_47743)) {
(void)({ const Value t90278 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t90279[] = {Value(function(w6189, "", 2, {p2_47752, Value(h4_47739), t_47741, d_47742}, 2))}; invoke(t90278, NM(21), SITE(58189), t90279, uint32_t(1)); }); });
}
(void)({ const Value t90280 = p2_47752; ({ const Value t90281[] = {({ const Value t90282[] = {Value((w_47738 * 0.1)), Value((w_47738 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_47741) * 0.11)))))}; call(G.mix21_6054, undefined, t90282, uint32_t(3)); }), Value((h4_47739 * 0.1)), Value(function(w6191, "", 1, {t_47741, d_47742}, 2)), Value(0.0), Value(((std::cos((num(t_47741) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t90280, NM(664), SITE(58190), t90281, uint32_t(6)); }); });
if (({ Value t90283 = get(s2_47740, NM(2426), SITE(58191)); !equal(t90283, ({ 0.0; undefined; })); })) {
{
double u_47765 = (Jmod(num(t_47741), 26.0) / 9.0);
if ((u_47765 < 1.0)) {
(void)({ const Value t90284 = p2_47752; ({ const Value t90285[] = {({ const Value t90286[] = {Value((-0.2)), Value((w_47738 + 0.2)), Value(u_47765)}; call(G.mix21_6054, undefined, t90286, uint32_t(3)); }), Value(((h4_47739 * 0.8) + (0.03 * std::sin((num(t_47741) * 1.3))))), Value(function(w6192, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_47741) * 3.0))))}; invoke(t90284, NM(664), SITE(58192), t90285, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t90287 = get(s2_47740, NM(2427), SITE(58193)); !truthy(t90287) ? t90287 : Value(!equal(wet7_47743, Value(1.0))); }))) {
(void)({ const Value t90288 = p2_47752; ({ const Value t90289[] = {Value((w_47738 * 0.3)), Value((h4_47739 * 0.15)), Value(function(w6193, "", 1, {}, 2))}; invoke(t90288, NM(664), SITE(58194), t90289, uint32_t(3)); }); });
}
if ((less(d_47742, Value(0.35), 0) && !truthy(wet7_47743))) {
{ double n3_47770 = 0.0;
for (; (n3_47770 < 8.0); (n3_47770 = (n3_47770 + 1.0))) {
(void)({ const Value t90291 = p2_47752; ({ const Value t90292[] = {Value(((Jmod((n3_47770 * 37.0), 100.0) / 100.0) * w_47738)), Value((h4_47739 * (0.6 + (Jmod((n3_47770 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4083), Value(((0.35 - num(d_47742)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t90291, NM(61), SITE(58195), t90292, uint32_t(6)); }); });
} }
}
if (equal(wet7_47743, Value(1.0))) {
{ double n3_47771 = 0.0;
for (; (n3_47771 < 30.0); (n3_47771 = (n3_47771 + 1.0))) {
{
double a2_47772 = ((Jmod((n3_47771 * 61.0), 100.0) / 100.0) * w_47738); double b_47773 = (h4_47739 - Jmod(({ double t90294 = ((Jmod((n3_47771 * 37.0), 100.0) / 100.0) * h4_47739); (t90294 + (num(t_47741) * 2.6)); }), h4_47739));
(void)({ const Value t90295 = p2_47752; ({ const Value t90296[] = {listed({listed({Value(a2_47772), Value(b_47773)}), listed({Value((a2_47772 - 0.008)), Value((b_47773 - 0.05))})}), TX(4085), Value(0.004)}; invoke(t90295, NM(117), SITE(58196), t90296, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47743, Value(2.0))) {
{ double n3_47774 = 0.0;
for (; (n3_47774 < 30.0); (n3_47774 = (n3_47774 + 1.0))) {
(void)({ const Value t90298 = p2_47752; ({ const Value t90299[] = {Value(Jmod(({ double t90301 = ((Jmod((n3_47774 * 61.0), 100.0) / 100.0) * w_47738); (t90301 + (0.03 * std::sin(({ double t90300 = (num(t_47741) * 0.8); (t90300 + n3_47774); })))); }), w_47738)), Value((h4_47739 - Jmod(({ double t90302 = ((Jmod((n3_47774 * 37.0), 100.0) / 100.0) * h4_47739); (t90302 + (num(t_47741) * 0.22)); }), h4_47739))), Value(0.012), Value(0.012), TX(4086), Value(0.0)}; invoke(t90298, NM(61), SITE(58197), t90299, uint32_t(6)); }); });
} }
}
if (equal(wet7_47743, Value(3.0))) {
(void)({ const Value t90303 = p2_47752; ({ const Value t90304[] = {Value(0.0), Value(0.0), Value(w_47738), Value(h4_47739), ({ const Value t90305[] = {({ const Value t90306[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47742}; call(G.mixc16_6096, undefined, t90306, uint32_t(3)); }), Value(0.6)}; call(G.css10_6097, undefined, t90305, uint32_t(2)); }), Value(0.0)}; invoke(t90303, NM(61), SITE(58198), t90304, uint32_t(6)); }); });
}
return undefined;
}
// function 178135
Value w6188(const Call& c) { (void)c;   const Value z_47747 = c.fn->held_()[0]; const Value t_47741 = c.fn->held_()[1]; const Value d_47742 = c.fn->held_()[2];  Value p3_47753 = c[0]; 
(void)({ const Value t90307 = p3_47753; ({ const Value t90308[] = {TX(4370), Value(0.0), f6183(listed({Value(84.0), Value(64.0), Value(48.0)}), d_47742), Value(0.03)}; invoke(t90307, NM(550), SITE(58199), t90308, uint32_t(4)); }); });
if (!equal(z_47747, TX(4371))) {
for (Walk t90309(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t90309.next();) { const Value t90310 = listOf(t90309.now()); Value a2_47754 = element(t90310, 0.0); Value b_47755 = element(t90310, 1.0); Value r4_47756 = element(t90310, 2.0);
(void)({ const Value t90311 = p3_47753; ({ const Value t90312[] = {add(a2_47754, Value((0.005 * std::sin(num(add(t_47741, Value((num(b_47755) * 9.0)))))))), b_47755, r4_47756, f6183((equal(z_47747, TX(4372)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_47747, TX(4369)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_47742), Value(0.0)}; invoke(t90311, NM(171), SITE(58200), t90312, uint32_t(5)); }); });
}
}
if ((equal(z_47747, TX(4369)) || equal(z_47747, TX(4373)))) {
{ double n3_47757 = 0.0;
for (; (n3_47757 < 6.0); (n3_47757 = (n3_47757 + 1.0))) {
(void)({ const Value t90314 = p3_47753; ({ const Value t90315[] = {Value(((-0.16) + (n3_47757 * 0.06))), Value((0.44 + (Jmod((n3_47757 * 5.0), 4.0) * 0.045))), Value(0.014), f6183(listed({Value(190.0), Value(52.0), Value(38.0)}), d_47742), Value(0.0)}; invoke(t90314, NM(171), SITE(58201), t90315, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 178811
Value w6237(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0]; const Value D11_47915 = c.fn->held_()[1]; const Value d_47916 = c.fn->held_()[2];  Value p3_47968 = c[0]; 
(void)({ const Value t90772 = p3_47968; ({ const Value t90773[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t90774[] = {get(D11_47915, NM(328), SITE(58484))}; call(dim15_47917, undefined, t90774, uint32_t(1)); })}; invoke(t90772, NM(171), SITE(58485), t90773, uint32_t(4)); }); });
(void)({ const Value t90775 = p3_47968; ({ const Value t90776[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_47916, Value(0.4), 0) ? TX(4418) : ({ const Value t90777[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_47917, undefined, t90777, uint32_t(1)); }))}; invoke(t90775, NM(171), SITE(58486), t90776, uint32_t(4)); }); });
(void)({ const Value t90778 = p3_47968; ({ const Value t90779[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t90780[] = {get(D11_47915, NM(328), SITE(58487))}; call(dim15_47917, undefined, t90780, uint32_t(1)); }), Value(0.035)}; invoke(t90778, NM(117), SITE(58488), t90779, uint32_t(3)); }); });
(void)({ const Value t90781 = p3_47968; ({ const Value t90782[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t90783[] = {get(D11_47915, NM(328), SITE(58489))}; call(dim15_47917, undefined, t90783, uint32_t(1)); }), Value(0.035)}; invoke(t90781, NM(117), SITE(58490), t90782, uint32_t(3)); }); });
return undefined;
}
// still11 179450
Value f6270(Value x_48063, Value V5_48064, Value P15_48065, Value s2_48066, Value shop2_48067) { Globals& G = *now_; 
if (truthy(get(P15_48065, NM(143), SITE(58653)))) {
return f6225(x_48063, V5_48064, P15_48065, s2_48066);
}
const Value t91189 = V5_48064; needObject(t91189); Value k_48068 = get(t91189, NM(152), SITE(58654)); Value X_48069 = get(t91189, NM(477), SITE(58655)); Value g_48070 = get(t91189, NM(8), SITE(58656)); Value w_48071 = get(t91189, NM(4), SITE(58657)); Value h4_48072 = get(t91189, NM(140), SITE(58658)); Value B14_48073 = get(V5_48064, NM(481), SITE(58659)); Value p_48074 = ({ const Value t91190[] = {x_48063, k_48068}; construct(G.Pen2_2405, t91190, uint32_t(2)); }); Value R6_48075 = ({ const Value t91191[] = {Value(41.0)}; call(G.rng5_6149, undefined, t91191, uint32_t(1)); }); Value H7_48076 = get(P15_48065, NM(542), SITE(58660)); double top3_48077 = (num(B14_48073) - (G.HIGH10_6151 * num(k_48068))); double y02_48078 = Jmax(0.0, top3_48077);
Value G22_48079 = undefined;
(void)({ const Value t91192 = TX(4498); set(x_48063, NM(27), t91192, SITE(58661)); t91192; });
(void)({ const Value t91193 = x_48063; ({ const Value t91194[] = {Value(0.0), Value(y02_48078), w_48071, Value((num(B14_48073) - y02_48078))}; invoke(t91193, NM(46), SITE(58662), t91194, uint32_t(4)); }); });
double bh_48080 = (0.2 * num(k_48068)); double bw_48081 = (0.4 * num(k_48068));
{ double r4_48085 = 0.0;
for (; ({ double t91196 = (r4_48085 * bh_48080); (t91196 < (num(B14_48073) - y02_48078)); }); (r4_48085 = (r4_48085 + 1.0))) {
{ double q2_48086 = (-1.0);
for (; ({ double t91198 = (q2_48086 * bw_48081); less(Value(t91198), add(w_48071, Value(bw_48081)), 0); }); (q2_48086 = (q2_48086 + 1.0))) {
{
double a2_48087 = ({ double t91199 = (q2_48086 * bw_48081); (t91199 + (truthy(double(i32(r4_48085) & i32(1.0))) ? (bw_48081 / 2.0) : 0.0)); }); double b_48088 = (num(B14_48073) - ((r4_48085 + 1.0) * bh_48080)); Value u_48089 = call(R6_48075, undefined, nullptr, uint32_t(0)); bool hi_48090 = ((((r4_48085 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t91200 = (r4_48085 * 7.0); (t91200 + (q2_48086 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t91201 = (hi_48090 ? glue({TX(470), Value(double(i32((128.0 + (num(u_48089) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_48089) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_48089) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((184.0 + (num(u_48089) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_48089) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_48089) * 14.0))) | i32(0.0))), TX(22)})); set(x_48063, NM(27), t91201, SITE(58663)); t91201; });
(void)({ const Value t91202 = x_48063; ({ const Value t91203[] = {Value((a2_48087 + 0.6)), Value((b_48088 + 0.6)), Value((bw_48081 - 1.2)), Value((bh_48080 - 1.2))}; invoke(t91202, NM(46), SITE(58664), t91203, uint32_t(4)); }); });
}
} }
} }
(void)(G22_48079 = ({ const Value t91204 = x_48063; ({ const Value t91205[] = {Value(0.0), Value(y02_48078), Value(0.0), B14_48073}; invoke(t91204, NM(301), SITE(58665), t91205, uint32_t(4)); }); }));
(void)({ const Value t91206 = G22_48079; ({ const Value t91207[] = {Value(0.0), TX(4499)}; invoke(t91206, NM(45), SITE(58666), t91207, uint32_t(2)); }); });
(void)({ const Value t91208 = G22_48079; ({ const Value t91209[] = {Value(0.35), TX(4500)}; invoke(t91208, NM(45), SITE(58667), t91209, uint32_t(2)); }); });
(void)({ const Value t91210 = G22_48079; ({ const Value t91211[] = {Value(0.8), TX(4501)}; invoke(t91210, NM(45), SITE(58668), t91211, uint32_t(2)); }); });
(void)({ const Value t91212 = G22_48079; ({ const Value t91213[] = {Value(1.0), TX(1786)}; invoke(t91212, NM(45), SITE(58669), t91213, uint32_t(2)); }); });
(void)({ const Value t91214 = G22_48079; set(x_48063, NM(27), t91214, SITE(58670)); t91214; });
(void)({ const Value t91215 = x_48063; ({ const Value t91216[] = {Value(0.0), Value(y02_48078), w_48071, Value((num(B14_48073) - y02_48078))}; invoke(t91215, NM(46), SITE(58671), t91216, uint32_t(4)); }); });
if (!truthy(({ const Value t91217[] = {H7_48076, TX(4502)}; call(G.has9_6159, undefined, t91217, uint32_t(2)); }))) {
{
(void)(G22_48079 = ({ const Value t91218 = x_48063; ({ const Value t91219[] = {({ const Value t91220[] = {get(P15_48065, NM(133), SITE(58672))}; call(X_48069, undefined, t91220, uint32_t(1)); }), Value((num(B14_48073) - (2.1 * num(k_48068)))), Value((0.1 * num(k_48068))), ({ const Value t91221[] = {get(P15_48065, NM(133), SITE(58673))}; call(X_48069, undefined, t91221, uint32_t(1)); }), Value((num(B14_48073) - (1.6 * num(k_48068)))), Value((4.2 * num(k_48068)))}; invoke(t91218, NM(44), SITE(58674), t91219, uint32_t(6)); }); }));
(void)({ const Value t91222 = G22_48079; ({ const Value t91223[] = {Value(0.0), TX(4503)}; invoke(t91222, NM(45), SITE(58675), t91223, uint32_t(2)); }); });
(void)({ const Value t91224 = G22_48079; ({ const Value t91225[] = {Value(1.0), TX(4504)}; invoke(t91224, NM(45), SITE(58676), t91225, uint32_t(2)); }); });
(void)({ const Value t91226 = G22_48079; set(x_48063, NM(27), t91226, SITE(58677)); t91226; });
(void)({ const Value t91227 = x_48063; ({ const Value t91228[] = {Value(0.0), Value(y02_48078), w_48071, Value((num(B14_48073) - y02_48078))}; invoke(t91227, NM(46), SITE(58678), t91228, uint32_t(4)); }); });
}
}
if ((top3_48077 > 0.0)) {
{
(void)({ const Value t91229 = TX(4505); set(x_48063, NM(27), t91229, SITE(58679)); t91229; });
(void)({ const Value t91230 = x_48063; ({ const Value t91231[] = {Value(0.0), Value(0.0), w_48071, Value(top3_48077)}; invoke(t91230, NM(46), SITE(58680), t91231, uint32_t(4)); }); });
(void)({ const Value t91232 = p_48074; ({ const Value t91233[] = {Value(0.0), Value(top3_48077), Value(function(w6271, "", 1, {w_48071, k_48068, Value(top3_48077), X_48069, P15_48065}, 2))}; invoke(t91232, NM(81), SITE(58681), t91233, uint32_t(3)); }); });
(void)({ const Value t91234 = p_48074; ({ const Value t91235[] = {({ const Value t91236[] = {get(P15_48065, NM(186), SITE(58682))}; call(X_48069, undefined, t91236, uint32_t(1)); }), Value((top3_48077 + (0.02 * num(k_48068)))), Value(function(w6272, "", 1, {Value(top3_48077), k_48068, s2_48066}, 2))}; invoke(t91234, NM(81), SITE(58683), t91235, uint32_t(3)); }); });
}
}
(void)({ const Value t91237 = p_48074; ({ const Value t91238[] = {Value(0.0), Value(top3_48077), Value(function(w6276, "", 1, {w_48071, k_48068, X_48069, P15_48065}, 2))}; invoke(t91237, NM(81), SITE(58684), t91238, uint32_t(3)); }); });
(void)(G22_48079 = ({ const Value t91239 = x_48063; ({ const Value t91240[] = {Value(0.0), B14_48073, Value(0.0), g_48070}; invoke(t91239, NM(301), SITE(58685), t91240, uint32_t(4)); }); }));
(void)({ const Value t91241 = G22_48079; ({ const Value t91242[] = {Value(0.0), TX(4506)}; invoke(t91241, NM(45), SITE(58686), t91242, uint32_t(2)); }); });
(void)({ const Value t91243 = G22_48079; ({ const Value t91244[] = {Value(1.0), TX(4507)}; invoke(t91243, NM(45), SITE(58687), t91244, uint32_t(2)); }); });
(void)({ const Value t91245 = G22_48079; set(x_48063, NM(27), t91245, SITE(58688)); t91245; });
(void)({ const Value t91246 = x_48063; ({ const Value t91247[] = {Value(0.0), B14_48073, w_48071, Value((num(g_48070) - num(B14_48073)))}; invoke(t91246, NM(46), SITE(58689), t91247, uint32_t(4)); }); });
(void)({ const Value t91248 = TX(4508); set(x_48063, NM(289), t91248, SITE(58690)); t91248; });
(void)({ const double t91249 = Jmax(1.0, (0.008 * num(k_48068))); set(x_48063, NM(290), Value(t91249), SITE(58691)); t91249; });
(void)({ const Value t91250 = x_48063; invoke(t91250, NM(119), SITE(58692), nullptr, uint32_t(0)); });
(void)({ const Value t91251 = x_48063; ({ const Value t91252[] = {({ const Value t91253[] = {Value((num(get(P15_48065, NM(186), SITE(58693))) - 0.5))}; call(X_48069, undefined, t91253, uint32_t(1)); }), B14_48073}; invoke(t91251, NM(326), SITE(58694), t91252, uint32_t(2)); }); });
(void)({ const Value t91254 = x_48063; ({ const Value t91255[] = {({ const Value t91256[] = {Value((num(get(P15_48065, NM(186), SITE(58695))) - 0.42))}; call(X_48069, undefined, t91256, uint32_t(1)); }), add(B14_48073, Value((0.12 * num(k_48068))))}; invoke(t91254, NM(276), SITE(58696), t91255, uint32_t(2)); }); });
(void)({ const Value t91257 = x_48063; ({ const Value t91258[] = {({ const Value t91259[] = {Value((num(get(P15_48065, NM(186), SITE(58697))) - 0.6))}; call(X_48069, undefined, t91259, uint32_t(1)); }), add(B14_48073, Value((0.24 * num(k_48068))))}; invoke(t91257, NM(276), SITE(58698), t91258, uint32_t(2)); }); });
(void)({ const Value t91260 = x_48063; ({ const Value t91261[] = {({ const Value t91262[] = {Value((num(get(P15_48065, NM(186), SITE(58699))) - 0.5))}; call(X_48069, undefined, t91262, uint32_t(1)); }), g_48070}; invoke(t91260, NM(276), SITE(58700), t91261, uint32_t(2)); }); });
(void)({ const Value t91263 = x_48063; ({ const Value t91264[] = {({ const Value t91265[] = {Value((num(get(P15_48065, NM(186), SITE(58701))) - 0.6))}; call(X_48069, undefined, t91265, uint32_t(1)); }), add(B14_48073, Value((0.24 * num(k_48068))))}; invoke(t91263, NM(326), SITE(58702), t91264, uint32_t(2)); }); });
(void)({ const Value t91266 = x_48063; ({ const Value t91267[] = {({ const Value t91268[] = {Value((num(get(P15_48065, NM(186), SITE(58703))) - 0.95))}; call(X_48069, undefined, t91268, uint32_t(1)); }), add(B14_48073, Value((0.33 * num(k_48068))))}; invoke(t91266, NM(276), SITE(58704), t91267, uint32_t(2)); }); });
(void)({ const Value t91269 = x_48063; invoke(t91269, NM(291), SITE(58705), nullptr, uint32_t(0)); });
(void)({ const Value t91270 = p_48074; ({ const Value t91271[] = {({ const Value t91272[] = {Value((num(get(P15_48065, NM(186), SITE(58706))) - 0.72))}; call(X_48069, undefined, t91272, uint32_t(1)); }), Value((num(g_48070) - (0.12 * num(k_48068)))), Value(function(w6277, "", 1, {}, 2))}; invoke(t91270, NM(81), SITE(58707), t91271, uint32_t(3)); }); });
(void)({ const Value t91273 = TX(4509); set(x_48063, NM(27), t91273, SITE(58708)); t91273; });
for (Walk t91274(listed({listed({add(get(P15_48065, NM(186), SITE(58709)), Value(0.8)), Value(0.2)}), listed({add(get(P15_48065, NM(186), SITE(58710)), Value(1.05)), Value(0.1)}), listed({add(get(P15_48065, NM(117), SITE(58711)), Value(0.2)), Value(0.12)})})); t91274.next();) { const Value t91275 = listOf(t91274.now()); Value a2_48110 = element(t91275, 0.0); Value r4_48111 = element(t91275, 1.0);
{
(void)({ const Value t91276 = x_48063; invoke(t91276, NM(119), SITE(58712), nullptr, uint32_t(0)); });
(void)({ const Value t91277 = x_48063; ({ const Value t91278[] = {({ const Value t91279[] = {a2_48110}; call(X_48069, undefined, t91279, uint32_t(1)); }), Value((num(g_48070) - (0.15 * num(k_48068)))), Value((num(r4_48111) * num(k_48068))), Value((0.035 * num(k_48068))), Value(0.0), Value(0.0), G.TAU75_6141}; invoke(t91277, NM(324), SITE(58713), t91278, uint32_t(7)); }); });
(void)({ const Value t91280 = x_48063; invoke(t91280, NM(204), SITE(58714), nullptr, uint32_t(0)); });
}
}
if (less(get(H7_48076, NM(260), SITE(58715)), Value(40.0), 1)) {
{
(void)({ const Value t91281 = TX(4510); set(x_48063, NM(27), t91281, SITE(58716)); t91281; });
(void)({ const Value t91282 = x_48063; invoke(t91282, NM(119), SITE(58717), nullptr, uint32_t(0)); });
(void)({ const Value t91283 = x_48063; ({ const Value t91284[] = {({ const Value t91285[] = {add(get(P15_48065, NM(186), SITE(58718)), Value(0.9))}; call(X_48069, undefined, t91285, uint32_t(1)); }), Value((num(g_48070) - (0.16 * num(k_48068)))), Value((0.16 * num(k_48068))), Value((0.04 * num(k_48068))), Value(0.1), Value(0.0), G.TAU75_6141}; invoke(t91283, NM(324), SITE(58719), t91284, uint32_t(7)); }); });
(void)({ const Value t91286 = x_48063; invoke(t91286, NM(204), SITE(58720), nullptr, uint32_t(0)); });
}
}
(void)(G22_48079 = ({ const Value t91287 = x_48063; ({ const Value t91288[] = {Value(0.0), g_48070, Value(0.0), h4_48072}; invoke(t91287, NM(301), SITE(58721), t91288, uint32_t(4)); }); }));
(void)({ const Value t91289 = G22_48079; ({ const Value t91290[] = {Value(0.0), TX(4511)}; invoke(t91289, NM(45), SITE(58722), t91290, uint32_t(2)); }); });
(void)({ const Value t91291 = G22_48079; ({ const Value t91292[] = {Value(1.0), TX(4512)}; invoke(t91291, NM(45), SITE(58723), t91292, uint32_t(2)); }); });
(void)({ const Value t91293 = G22_48079; set(x_48063, NM(27), t91293, SITE(58724)); t91293; });
(void)({ const Value t91294 = x_48063; ({ const Value t91295[] = {Value(0.0), g_48070, w_48071, Value((0.12 * num(k_48068)))}; invoke(t91294, NM(46), SITE(58725), t91295, uint32_t(4)); }); });
(void)(G22_48079 = ({ const Value t91296 = x_48063; ({ const Value t91297[] = {Value(0.0), g_48070, Value(0.0), h4_48072}; invoke(t91296, NM(301), SITE(58726), t91297, uint32_t(4)); }); }));
(void)({ const Value t91298 = G22_48079; ({ const Value t91299[] = {Value(0.0), TX(4513)}; invoke(t91298, NM(45), SITE(58727), t91299, uint32_t(2)); }); });
(void)({ const Value t91300 = G22_48079; ({ const Value t91301[] = {Value(1.0), TX(4514)}; invoke(t91300, NM(45), SITE(58728), t91301, uint32_t(2)); }); });
(void)({ const Value t91302 = G22_48079; set(x_48063, NM(27), t91302, SITE(58729)); t91302; });
(void)({ const Value t91303 = x_48063; ({ const Value t91304[] = {Value(0.0), add(g_48070, Value((0.12 * num(k_48068)))), w_48071, h4_48072}; invoke(t91303, NM(46), SITE(58730), t91304, uint32_t(4)); }); });
{ double n3_48112 = double(i32(((num(w_48071) * (num(h4_48072) - num(g_48070))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t91306 = n3_48112; n3_48112 = (t91306 - 1.0); t91306; })); ) {
{
(void)({ const Value t91308 = ({ Value t91307 = listed({TX(4515), TX(4171)}); element(t91307, double(i32(n3_48112) & i32(1.0))); }); set(x_48063, NM(27), t91308, SITE(58731)); t91308; });
(void)({ const Value t91309 = x_48063; ({ const Value t91310[] = {Value((num(call(R6_48075, undefined, nullptr, uint32_t(0))) * num(w_48071))), ({ Value t91312 = add(g_48070, Value((0.13 * num(k_48068)))); add(t91312, Value(({ Value t91311 = call(R6_48075, undefined, nullptr, uint32_t(0)); (num(t91311) * (num(h4_48072) - num(g_48070))); }))); }), Value((1.0 + (num(call(R6_48075, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R6_48075, undefined, nullptr, uint32_t(0)))}; invoke(t91309, NM(46), SITE(58732), t91310, uint32_t(4)); }); });
}
} }
(void)({ const Value t91313 = TX(4516); set(x_48063, NM(27), t91313, SITE(58733)); t91313; });
(void)({ const Value t91314 = x_48063; ({ const Value t91315[] = {Value(0.0), g_48070, w_48071, Value(1.0)}; invoke(t91314, NM(46), SITE(58734), t91315, uint32_t(4)); }); });
(void)({ const Value t91316 = p_48074; ({ const Value t91317[] = {({ const Value t91318[] = {Value((num(get(P15_48065, NM(186), SITE(58735))) - 1.5))}; call(X_48069, undefined, t91318, uint32_t(1)); }), add(g_48070, Value((0.3 * num(k_48068)))), Value(function(w6278, "", 1, {}, 2))}; invoke(t91316, NM(81), SITE(58736), t91317, uint32_t(3)); }); });
(void)({ const Value t91319 = p_48074; ({ const Value t91320[] = {({ const Value t91321[] = {add(get(P15_48065, NM(61), SITE(58737)), Value(0.6))}; call(X_48069, undefined, t91321, uint32_t(1)); }), add(g_48070, Value((0.32 * num(k_48068)))), Value(function(w6279, "", 1, {}, 2))}; invoke(t91319, NM(81), SITE(58738), t91320, uint32_t(3)); }); });
Value sh4_48084 = Value(function(w6282, "sh4", 1, {}, 2));
(void)f6281(TX(4095), Value(function(w6283, "", 1, {}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(4096), Value(function(w6284, "", 1, {s2_48066}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(596), sh4_48084, p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)({ const Value t91324 = ({ const Value t91322 = get(H7_48076, NM(1477), SITE(58739)); ({ const Value t91323[] = {Value((-2.0))}; invoke(t91322, NM(74), SITE(58740), t91323, uint32_t(1)); }); }); ({ const Value t91325[] = {Value(function(w6286, "", 2, {p_48074, X_48069, B14_48073, k_48068, P15_48065}, 2))}; invoke(t91324, NM(21), SITE(58741), t91325, uint32_t(1)); }); });
{ Box* n3_48126 = box(Value(0.0));
for (bool t91326 = false;; t91326 = true) { if (t91326) { n3_48126 = box(n3_48126->v); (n3_48126->v = Value((num(n3_48126->v) + 1.0)));
 } if (!less(n3_48126->v, Value(5.0), 0)) break;
(void)({ Value t91327 = add(TX(1074), n3_48126->v); f6281(t91327, Value(function(w6287, "", 1, {H7_48076, Value(reinterpret_cast<uint64_t>(n3_48126), 0)}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065); });
} }
if (!truthy(get(H7_48076, NM(2279), SITE(58742)))) {
(void)({ const Value t91328 = p_48074; ({ const Value t91329[] = {({ const Value t91330[] = {add(get(get(get(P15_48065, NM(81), SITE(58743)), NM(1080), SITE(58744)), NM(7), SITE(58745)), Value(1.18))}; call(X_48069, undefined, t91330, uint32_t(1)); }), Value((num(B14_48073) - (1.93 * num(k_48068)))), Value(function(w6289, "", 1, {}, 2))}; invoke(t91328, NM(81), SITE(58746), t91329, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H7_48076, NM(1477), SITE(58747)), SITE(58748)))) {
(void)({ const Value t91331 = p_48074; ({ const Value t91332[] = {({ const Value t91333[] = {add(get(get(get(P15_48065, NM(81), SITE(58749)), NM(1080), SITE(58750)), NM(7), SITE(58751)), Value(0.16))}; call(X_48069, undefined, t91333, uint32_t(1)); }), Value((num(B14_48073) - (1.93 * num(k_48068)))), Value(function(w6290, "", 1, {}, 2))}; invoke(t91331, NM(81), SITE(58752), t91332, uint32_t(3)); }); });
}
(void)f6281(TX(4104), sh4_48084, p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(557), Value(function(w6291, "", 1, {}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(2774), Value(function(w6292, "", 1, {}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(4254), Value(function(w6293, "", 1, {}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(4490), Value(function(w6295, "", 1, {H7_48076}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(3024), Value(function(w6296, "", 1, {H7_48076}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(3359), Value(function(w6297, "", 1, {}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(1368), Value(function(w6298, "", 1, {H7_48076}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(2018), Value(function(w6299, "", 1, {H7_48076}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(4488), Value(function(w6300, "", 1, {}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(4090), G.vice_2435, p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(4489), Value(function(w6301, "", 1, {H7_48076}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(4492), Value(function(w6313, "", 1, {}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(53), Value(function(w6314, "", 1, {s2_48066, H7_48076}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(71), Value(function(w6317, "", 1, {s2_48066}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(1578), Value(function(w6320, "", 1, {}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
(void)f6281(TX(4209), G.chest2_6165, p_48074, X_48069, B14_48073, k_48068, P15_48065);
if (truthy(f6280(TX(4089), P15_48065))) {
(void)f6281(TX(4089), Value(function(w6322, "", 1, {}, 2)), p_48074, X_48069, B14_48073, k_48068, P15_48065);
}
if (truthy(({ const Value t91334[] = {H7_48076, TX(2343)}; call(G.has9_6159, undefined, t91334, uint32_t(2)); }))) {
(void)({ const Value t91335 = p_48074; ({ const Value t91336[] = {({ const Value t91337[] = {Value((num(get(P15_48065, NM(117), SITE(58753))) - 0.02))}; call(X_48069, undefined, t91337, uint32_t(1)); }), B14_48073, Value(function(w6323, "", 1, {}, 2))}; invoke(t91335, NM(81), SITE(58754), t91336, uint32_t(3)); }); });
} else {
(void)({ const Value t91338 = p_48074; ({ const Value t91339[] = {({ const Value t91340[] = {add(get(P15_48065, NM(117), SITE(58755)), Value(0.02))}; call(X_48069, undefined, t91340, uint32_t(1)); }), Value((num(B14_48073) - (1.18 * num(k_48068)))), Value(function(w6325, "", 1, {}, 2))}; invoke(t91338, NM(81), SITE(58756), t91339, uint32_t(3)); }); });
}
return undefined;
}
Value w6270(const Call& c) { (void)c;  return Value(f6270(c[0], c[1], c[2], c[3], c[4])); }
// x 181072
double f6447(Value t_48572) { Globals& G = *now_; 
return ((-9.0) * ({ double t92493 = (1.0 - (num(({ const Value t92491[] = {Value(Jmin(1.0, (num(t_48572) / 4.4)))}; call(G.ease21_6192, undefined, t92491, uint32_t(1)); })) * 0.2)); (t92493 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92492[] = {Value((num(t_48572) / 4.4))}; call(G.clamp49_6191, undefined, t92492, uint32_t(1)); }))), 2.0)))); }));
}
// hoisting 181643
Value f6583(Value c2_49057, Value G22_49058, Value y_49059, double dx_49060, double pump_49061) { Globals& G = *now_; 
const Value t93425 = ({ const Value t93424[] = {G22_49058}; call(G.arch3_6262, undefined, t93424, uint32_t(1)); }); needObject(t93425); Value d_49062 = get(t93425, NM(550), SITE(60005)); Value post2_49063 = get(t93425, NM(1097), SITE(60006)); Value out10_49064 = get(t93425, NM(143), SITE(60007)); Value hook_49065 = add(add(y_49059, get(G22_49058, NM(542), SITE(60008))), Value(0.2)); double arm3_49066 = std::asin(num(({ const Value t93426[] = {Value(((num(add(hook_49065, Value(0.1))) - 1.42) / Jmax(num(out10_49064), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp51_6250, undefined, t93426, uint32_t(3)); }))); double L5_49067 = ((num(out10_49064) / std::cos(arm3_49066)) - 0.2); Value X_49068 = add(post2_49063, Value((num(d_49062) * dx_49060)));
return made(SHAPE(1130), {X_49068, d_49062, Value(function(w6584, "draw", 2, {X_49068, Value(arm3_49066), Value(L5_49067), Value(pump_49061), y_49059, G22_49058, d_49062, out10_49064}, 2)), Value((num(X_49068) - (num(d_49062) * num(out10_49064))))});
}
// at 181825
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49217 = c.fn->held_()[0]; const bool mix_2_49221 = truthy(c.fn->held_()[1]); const double mx_49220 = num(c.fn->held_()[2]); const Value d_49219 = c.fn->held_()[3]; const Value G22_49218 = c.fn->held_()[4];  Value t_49222 = c[0]; 
Value m3_49223 = ({ Value t93685 = get(c2_49217, NM(425), SITE(60155)); Value t93686 = ((mix_2_49221 && equal(get(c2_49217, NM(425), SITE(60156)), TX(3160))) ? listed({listed({Value(0.0), Value((mx_49220 + (num(d_49219) * 0.25))), TX(500), made(SHAPE(181), {TX(31)})})}) : listed({listed({Value(0.0), Value(mx_49220), TX(4669), made(SHAPE(181), {(mix_2_49221 ? TX(1579) : TX(4834))})}), listed({Value(2.2), Value(mx_49220), (mix_2_49221 ? TX(1563) : TX(1442))}), listed({Value(3.1), Value(mx_49220), TX(4391)})})); f6108(t_49222, t93685, t93686, made(SHAPE(272), {Value((-num(d_49219)))})); });
if (equal(get(m3_49223, NM(361), SITE(60157)), TX(4669))) {
(void)({ double t93687 = (mx_49220 - (num(d_49219) * 0.5)); f6109(m3_49223, Value(t93687), get(G22_49218, NM(2406), SITE(60158)), undefined); });
}
if (equal(get(m3_49223, NM(84), SITE(60159)), TX(31))) {
{
(void)f6109(m3_49223, Value((mx_49220 - (num(d_49219) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1142), {made(SHAPE(1143), {Value(({ Value t93690 = ({ const Value t93688[] = {t_49222, Value(0.06), Value(0.4)}; call(G.S39_6253, undefined, t93688, uint32_t(3)); }); (num(t93690) * (1.0 - num(({ const Value t93689[] = {t_49222, Value(3.3), Value(3.65)}; call(G.S39_6253, undefined, t93689, uint32_t(3)); })))); })), Value((mix_2_49221 ? (0.009 * std::sin((num(t_49222) * 74.0))) : 0.0)), Value(false)}), listed({m3_49223}), (((equal(get(c2_49217, NM(425), SITE(60160)), TX(3160)) && equal(get(G22_49218, NM(83), SITE(60161)), TX(2743))) && !truthy(get(G22_49218, NM(148), SITE(60162)))) ? listed({Value(function(w6628, "", 1, {}, 2))}) : Value(array())), ((mix_2_49221 && equal(get(c2_49217, NM(425), SITE(60165)), TX(3160))) ? listed({Value((mx_49220 + (num(d_49219) * 0.02))), Value(1.14), get(G22_49218, NM(2134), SITE(60163)), get(G22_49218, NM(2406), SITE(60164))}) : null)});
}
// function 181864
Value w6637(const Call& c) { (void)c;   const Value X_49260 = c.fn->held_()[0]; const double u_49274 = num(c.fn->held_()[1]); const double jack2_49275 = num(c.fn->held_()[2]); const double F6_49259 = num(c.fn->held_()[3]); const double y02_49261 = num(c.fn->held_()[4]); const double y12_49262 = num(c.fn->held_()[5]); const Value t_49268 = c.fn->held_()[6]; const Value y_49273 = c.fn->held_()[7]; const bool old3_49269 = truthy(c.fn->held_()[8]); const Value i1_49254 = c.fn->held_()[9]; const Value i2_49255 = c.fn->held_()[10]; const Value c2_49253 = c.fn->held_()[11]; const Value G22_49256 = c.fn->held_()[12];  Value p_49278 = c[0]; 
(void)({ const Value t93769 = p_49278; ({ const Value t93770[] = {add(add(X_49260, Value(u_49274)), Value(jack2_49275)), Value(F6_49259), Value(function(w6638, "", 1, {Value(jack2_49275), Value(y02_49261), Value(y12_49262), t_49268, y_49273, Value(F6_49259)}, 2))}; invoke(t93769, NM(664), SITE(60205), t93770, uint32_t(3)); }); });
(void)({ const Value t93771 = p_49278; ({ const Value t93772[] = {add(X_49260, Value(u_49274)), y_49273, Value(function(w6639, "", 1, {Value(old3_49269), i1_49254, i2_49255, c2_49253, G22_49256}, 2))}; invoke(t93771, NM(664), SITE(60206), t93772, uint32_t(3)); }); });
return undefined;
}
// view 184506
Value w6726(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49653 = c.fn->held_()[0]; const Value a2_49655 = c.fn->held_()[1];  Value t_49664 = c[0]; 
return listed({({ const Value t94466[] = {Value((num(add(add(get(G22_49653, NM(394), SITE(60748)), a2_49655), Value(1.4))) / 2.0)), add(a2_49655, Value(0.25)), ({ const Value t94467[] = {t_49664, Value(1.5), Value(3.0)}; call(G.S42_6365, undefined, t94467, uint32_t(3)); })}; call(G.mix30_6362, undefined, t94466, uint32_t(3)); }), Value(1.25), ({ const Value t94468[] = {Value(1.2), Value(1.6), ({ const Value t94469[] = {t_49664, Value(1.5), Value(3.0)}; call(G.S42_6365, undefined, t94469, uint32_t(3)); })}; call(G.mix30_6362, undefined, t94468, uint32_t(3)); })});
}
// function 184537
Value w6739(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49702 = c.fn->held_()[0]; const Value d_49701 = c.fn->held_()[1]; const Value t_49710 = c.fn->held_()[2]; const double A3_49706 = num(c.fn->held_()[3]);  Value p_49713 = c[0]; 
return ({ const Value t94524[] = {p_49713, get(P15_49702, NM(186), SITE(60775)), Value(1.3), d_49701, ({ const Value t94525[] = {t_49710, Value((A3_49706 + 0.5)), Value((A3_49706 + 2.6))}; call(G.S42_6365, undefined, t94525, uint32_t(3)); })}; call(G.page2_6374, undefined, t94524, uint32_t(5)); });
}
// loadCar 193526
Value f6818(Value car3_50029) { Globals& G = *now_; 
Value t_50030 = get(G.host4_6744, NM(219), SITE(61417)); bool on14_50031 = ((({ Value t95306 = get(G.S43_6763, NM(2531), SITE(61418)); equal(t95306, get(G.S43_6763, NM(495), SITE(61419))); }) && less(get(t_50030, NM(2532), SITE(61420)), Value(0.0), 1)) && less(get(t_50030, NM(2000), SITE(61421)), Value(0.0), 1));
if (truthy(({ const bool t95308 = ({ Value t95307 = get(G.S43_6763, NM(2531), SITE(61422)); !equal(t95307, ({ 0.0; undefined; })); }); !t95308 ? Value(t95308) : get(t_50030, NM(2533), SITE(61423)); }))) {
(void)({ Value t95311 = get(G.S43_6763, NM(2530), SITE(61427)); Value t95312 = get(G.S43_6763, NM(2531), SITE(61428)); ({ const Value t95310 = listed({get(t_50030, NM(2533), SITE(61424)), ({ const Value t95309 = global(NM(768), SITE(61425)); invoke(t95309, NM(219), SITE(61426), nullptr, uint32_t(0)); })}); put(t95311, t95312, t95310); t95310; }); });
}
(void)f6822();
(void)({ const Value t95314 = ({ const Value t95313[] = {call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.toSim_4802, undefined, t95313, uint32_t(1)); }); ({ const Value t95315[] = {Value(function(w6819, "", 1, {}, 2))}; invoke(t95314, NM(21), SITE(61429), t95315, uint32_t(1)); }); });
(void)({ const Value t95316 = G.host4_6744; ({ const Value t95317[] = {TX(3302), made(SHAPE(1206), {get(get(car3_50029, NM(2346), SITE(61430)), NM(979), SITE(61431)), get(get(car3_50029, NM(2346), SITE(61432)), NM(62), SITE(61433))})}; invoke(t95316, NM(2528), SITE(61434), t95317, uint32_t(2)); }); });
bool out10_50032 = equal(get(G.S43_6763, NM(1221), SITE(61435)), TX(3062)); Value full_50033 = ((out10_50032 && !truthy(get(G.S43_6763, NM(680), SITE(61438)))) ? ({ Obj* t95318 = object(2); copyInto(t95318, get(car3_50029, NM(2346), SITE(61436))); t95318->put(NM(710), ({ const Value t95319[] = {car3_50029}; call(G.tankful_6787, undefined, t95319, uint32_t(1)); })); Value{t95318}; }) : get(car3_50029, NM(2346), SITE(61437)));
(void)({ const Value t95320 = G.host4_6744; ({ const Value t95321[] = {TX(5051), made(SHAPE(1208), {get(G.S43_6763, NM(495), SITE(61439)), Value(equal(get(G.S43_6763, NM(1221), SITE(61440)), TX(52))), ((out10_50032 && !truthy(get(G.S43_6763, NM(680), SITE(61442)))) ? full_50033 : get(car3_50029, NM(2346), SITE(61441))), get(car3_50029, NM(775), SITE(61443)), get(car3_50029, NM(2053), SITE(61444)), get(car3_50029, NM(1556), SITE(61445)), f6817(get(G.S43_6763, NM(495), SITE(61446)))})}; invoke(t95320, NM(2528), SITE(61447), t95321, uint32_t(2)); }); });
(void)({ const Value t95322 = G.host4_6744; ({ const Value t95323[] = {TX(3009), made(SHAPE(1209), {Value(46.0), Value(double((equal(get(G.S43_6763, NM(1221), SITE(61448)), TX(2385)) && !truthy(get(G.S43_6763, NM(680), SITE(61449))))))})}; invoke(t95322, NM(2528), SITE(61450), t95323, uint32_t(2)); }); });
(void)({ const bool t95324 = false; set(G.S43_6763, NM(2534), Value(t95324), SITE(61451)); t95324; });
if (truthy(({ const bool t95329 = on14_50031; t95329 ? Value(t95329) : ({ const Value t95328 = ({ Value t95326; t95326 = ({ const Value t95327 = get(G.S43_6763, NM(680), SITE(61452)); if (t95327.none()) goto L95325; get(t95327, NM(617), SITE(61453)); }); L95325: t95326; }); !truthy(t95328) ? t95328 : Value(!truthy(get(get(get(G.S43_6763, NM(680), SITE(61454)), NM(617), SITE(61455)), NM(177), SITE(61456)))); }); }))) {
(void)({ const Value t95330 = G.host4_6744; ({ const Value t95331[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t95330, NM(2528), SITE(61457), t95331, uint32_t(2)); }); });
} else {
if (({ Value t95332 = get(G.S43_6763, NM(2531), SITE(61458)); !equal(t95332, get(G.S43_6763, NM(495), SITE(61459))); })) {
(void)({ const Value t95333 = G.host4_6744; ({ const Value t95334[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t95333, NM(2528), SITE(61460), t95334, uint32_t(2)); }); });
}
}
(void)({ Value t95336 = G.S43_6763; ({ const Value t95335 = get(G.S43_6763, NM(495), SITE(61461)); set(t95336, NM(2531), t95335, SITE(61462)); t95335; }); });
(void)({ Value t95339 = G.S43_6763; ({ const Value t95338 = ({ const Value t95337 = global(NM(218), SITE(61463)); invoke(t95337, NM(219), SITE(61464), nullptr, uint32_t(0)); }); set(t95339, NM(2535), t95338, SITE(61465)); t95338; }); });
(void)({ const Value t95341 = ({ const Value t95340 = G.runs4_7088; invoke(t95340, NM(2536), SITE(61466), nullptr, uint32_t(0)); }); ({ const Value t95342[] = {Value(function(w6820, "", 1, {}, 2))}; invoke(t95341, NM(21), SITE(61467), t95342, uint32_t(1)); }); });
Value w_50034 = (truthy(get(G.S43_6763, NM(680), SITE(61473))) ? ({ const Value t95343 = G.runs4_7088; invoke(t95343, NM(504), SITE(61468), nullptr, uint32_t(0)); }) : ({ const bool t95345 = equal(get(get(G.S43_6763, NM(2537), SITE(61469)), NM(2538), SITE(61470)), Value(2.0)); !t95345 ? Value(t95345) : ({ Value t95344 = get(G.S43_6763, NM(504), SITE(61471)); element(t95344, get(G.S43_6763, NM(495), SITE(61472))); }); }));
if (truthy(w_50034)) {
(void)({ const Value t95346 = w_50034; ({ const Value t95347[] = {Value(function(w6821, "", 2, {}, 2))}; invoke(t95346, NM(21), SITE(61474), t95347, uint32_t(1)); }); });
}
return undefined;
}
// endTrial 193653
Value f6828(Value stop2_50047) { Globals& G = *now_; 
if (!truthy(G.trial_6793)) {
return undefined;
}
(void)({ const Value t95425[] = {G.trial_6793}; call(global(NM(2545), SITE(61596)), undefined, t95425, uint32_t(1)); });
(void)(G.trial_6793 = Value(0.0));
(void)({ const Value t95426 = G.host4_6744; ({ const Value t95427[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t95426, NM(2528), SITE(61597), t95427, uint32_t(2)); }); });
(void)({ const Value t95428 = G.host4_6744; ({ const Value t95429[] = {TX(5053), made(SHAPE(1215), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t95428, NM(2528), SITE(61598), t95429, uint32_t(2)); }); });
if (truthy(stop2_50047)) {
(void)({ const Value t95430 = G.host4_6744; ({ const Value t95431[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t95430, NM(2528), SITE(61599), t95431, uint32_t(2)); }); });
}
return undefined;
}
// tryOut 193661
Value f6829() { Globals& G = *now_; 
(void)f6828(undefined);
if (truthy(({ const bool t95432 = (!truthy(get(G.S43_6763, NM(2546), SITE(61600))) || !truthy(get(G.S43_6763, NM(2547), SITE(61601)))); t95432 ? Value(t95432) : get(G.S43_6763, NM(680), SITE(61602)); }))) {
return undefined;
}
Value t0_50048 = ({ const Value t95433 = global(NM(218), SITE(61603)); invoke(t95433, NM(219), SITE(61604), nullptr, uint32_t(0)); });
Box* ran3_50049 = box(Value(0.0)); Box* key7_50050 = box(Value(false));
(void)({ const Value t95434 = G.host4_6744; ({ const Value t95435[] = {TX(2823), made(SHAPE(119), {Value(true)})}; invoke(t95434, NM(2528), SITE(61605), t95435, uint32_t(2)); }); });
(void)({ const Value t95436 = G.host4_6744; ({ const Value t95437[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t95436, NM(2528), SITE(61606), t95437, uint32_t(2)); }); });
(void)(G.trial_6793 = ({ const Value t95438[] = {Value(function(w6830, "", 0, {t0_50048, Value(reinterpret_cast<uint64_t>(ran3_50049), 0), Value(reinterpret_cast<uint64_t>(key7_50050), 0)}, 2)), Value(60.0)}; call(global(NM(2548), SITE(61607)), undefined, t95438, uint32_t(2)); }));
return undefined;
}
// getContext 10
Value w6928(const Call& c) { (void)c;      
return null;
}
// passOn 323
Value w6970(const Call& c) { (void)c;     Value F6_50477 = c[0]; 
for (Walk t97896(listed({TX(5108), TX(5109), TX(5110), TX(5111), TX(4713), TX(5383)})); t97896.next();) { Value k_50478 = t97896.now();
(void)({ const Value t97897 = get(F6_50477, NM(872), SITE(64255)); ({ const Value t97898[] = {k_50478, Value(function(w6971, "", 1, {F6_50477, k_50478}, 2))}; invoke(t97897, NM(2561), SITE(64256), t97898, uint32_t(2)); }); });
}
return undefined;
}
// c2 545
Value f6996(Value v_50565, Value unit5_50557) { Globals& G = *now_; 
return ({ const Value t98143 = G.U_21; ({ const Value t98144[] = {unit5_50557, v_50565}; invoke(t98143, NM(267), SITE(64529), t98144, uint32_t(2)); }); });
}
// seen 985
Value w7079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_50839 = c[0]; Value cab3_50840 = c[1]; 
return ((!truthy(get(G.EYE_113, NM(680), SITE(65019))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? get(self, NM(186), SITE(65013)) : (truthy(cab3_50840) ? get(self, NM(2698), SITE(65014)) : (less(n3_50839, lengthOf(get(self, NM(293), SITE(65017)), SITE(65018)), 0) ? get(self, NM(186), SITE(65015)) : get(self, NM(293), SITE(65016)))));
}
// function 1068
Value w7092(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50872 = c.fn->held_()[0]; const double cw_50898 = num(c.fn->held_()[1]); const Value grey2_50856 = c.fn->held_()[2]; const Value Q6_50860 = c.fn->held_()[3];  const Value t98910 = listOf(c[0]); Value k_50910 = element(t98910, 0.0); Value X_50911 = element(t98910, 1.0); Value Y_50912 = element(t98910, 2.0); 
return ({ const Value t98911 = G.HUD_71; ({ const Value t98912[] = {x_50872, listed({f7082(k_50910, Q6_50860)}), X_50911, Value((num(add(X_50911, Value(cw_50898))) - 4.0)), Y_50912, made(SHAPE(1267), {Value(18.0), grey2_50856})}; invoke(t98911, NM(1494), SITE(65244), t98912, uint32_t(6)); }); });
}
// back 2888
Value w7267(const Call& c) { (void)c; Value self = c.self;  const Value U2_51227 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value SANS3_51230 = c.fn->held_()[2];  Value p_52041 = c[0]; Value S44_52042 = c[1]; Value D11_52043 = c[2]; 
Value Y_52044 = TX(5959); Value A3_52045 = TX(5960); Value W9_52046 = TX(2683);
(void)({ const Value t101585 = p_52041; ({ const Value t101586[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t101587 = p_52041; ({ const Value t101588[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5694), TX(5961), TX(5962)}; invoke(t101587, NM(335), SITE(66982), t101588, uint32_t(7)); }); }), TX(5595), Value(1.2)}; invoke(t101585, NM(476), SITE(66983), t101586, uint32_t(8)); }); });
for (Walk t101589(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t101589.next();) { const Value t101590 = listOf(t101589.now()); Value a2_52053 = element(t101590, 0.0); Value b_52054 = element(t101590, 1.0);
(void)({ const Value t101591 = p_52041; ({ const Value t101592[] = {a2_52053, b_52054, Value(3.8), add(a2_52053, b_52054)}; invoke(t101591, NM(2744), SITE(66984), t101592, uint32_t(4)); }); });
}
(void)({ const Value t101593 = p_52041; ({ const Value t101594[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t101595 = p_52041; ({ const Value t101596[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5963), TX(5645)}; invoke(t101595, NM(335), SITE(66985), t101596, uint32_t(6)); }); })}; invoke(t101593, NM(349), SITE(66986), t101594, uint32_t(4)); }); });
(void)({ const Value t101597 = p_52041; ({ const Value t101598[] = {Value(76.0), Value(2.0), Value(91.0), TX(5604)}; invoke(t101597, NM(349), SITE(66987), t101598, uint32_t(4)); }); });
(void)({ const Value t101599 = p_52041; ({ const Value t101600[] = {Value(76.0), Value(2.0), Value(88.0), TX(5519), TX(5890)}; invoke(t101599, NM(914), SITE(66988), t101600, uint32_t(5)); }); });
(void)({ const Value t101601 = p_52041; ({ const Value t101602[] = {S44_52042, get(S44_52042, NM(24), SITE(66989)), get(S44_52042, NM(130), SITE(66990)), Value(84.0), Value(5.0), TX(5964)}; invoke(t101601, NM(1112), SITE(66991), t101602, uint32_t(6)); }); });
(void)({ const Value t101603 = p_52041; ({ const Value t101604[] = {S44_52042, Value(84.0), made(SHAPE(1324), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_52044, Y_52044, TX(5965)}), Value(5.0), TX(5795)})}; invoke(t101603, NM(2733), SITE(66992), t101604, uint32_t(3)); }); });
(void)({ const Value t101605 = p_52041; ({ const Value t101606[] = {S44_52042, Value(60.0), Value(17.0), Y_52044, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.56), Value(0.14), Value(1.0)}), TX(5892)})}; invoke(t101605, NM(2734), SITE(66993), t101606, uint32_t(5)); }); });
(void)({ const Value t101607 = p_52041; ({ const Value t101608[] = {add(TX(5584), get(S44_52042, NM(2735), SITE(66994))), Value(76.0), Value((-26.0)), Value(7.0), TX(5966), made(SHAPE(1299), {Value(54.0)})}; invoke(t101607, NM(440), SITE(66995), t101608, uint32_t(6)); }); });
(void)({ const Value t101609 = p_52041; ({ const Value t101610[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5967), TX(5968), Value(1.0)}; invoke(t101609, NM(154), SITE(66996), t101610, uint32_t(8)); }); });
if (!truthy(get(p_52041, NM(2335), SITE(66997)))) {
(void)({ const Value t101611 = p_52041; ({ const Value t101612[] = {get(U2_51227, NM(126), SITE(66998)), Value(100.0), Value(62.0), Value(6.4), TX(5969), made(SHAPE(185), {Value(5.0)})}; invoke(t101611, NM(440), SITE(66999), t101612, uint32_t(6)); }); });
}
(void)({ const Value t101613 = p_52041; ({ const Value t101614[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t101615 = p_52041; ({ const Value t101616[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5963), TX(5645)}; invoke(t101615, NM(335), SITE(67000), t101616, uint32_t(6)); }); })}; invoke(t101613, NM(349), SITE(67001), t101614, uint32_t(4)); }); });
(void)({ const Value t101617 = p_52041; ({ const Value t101618[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5604)}; invoke(t101617, NM(349), SITE(67002), t101618, uint32_t(4)); }); });
(void)({ const Value t101619 = p_52041; ({ const Value t101620[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5519), TX(5890)}; invoke(t101619, NM(914), SITE(67003), t101620, uint32_t(5)); }); });
{ double k_52055 = 0.0;
for (; (k_52055 <= 20.0); (k_52055 = (k_52055 + 1.0))) {
{
Value w_52056 = ({ const Value t101622[] = {Value(((-60.0) + (12.0 * k_52055)))}; call(clk2_51216, undefined, t101622, uint32_t(1)); }); double c2_52057 = std::cos(num(w_52056)); double s2_52058 = std::sin(num(w_52056)); bool b_52059 = (Jmod(k_52055, 5.0) == 0.0);
(void)({ const Value t101623 = p_52041; ({ const Value t101624[] = {((k_52055 > 13.0) ? TX(5964) : A3_52045), Value((b_52059 ? 2.8 : 1.2)), Value(((-120.0) + (c2_52057 * 49.0))), Value(((-30.0) + (s2_52058 * 49.0))), Value(((-120.0) + (c2_52057 * (b_52059 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_52058 * (b_52059 ? 40.0 : 44.0))))}; invoke(t101623, NM(49), SITE(67004), t101624, uint32_t(6)); }); });
if (b_52059) {
(void)({ const Value t101625 = p_52041; ({ const Value t101626[] = {({ Value t101627 = listed({TX(10), TX(5970), TX(4904), TX(5971), TX(5972)}); element(t101627, (k_52055 / 5.0)); }), Value(((-120.0) + (c2_52057 * 29.0))), Value(((-30.0) + (s2_52058 * 29.0))), Value(11.0), A3_52045, ({ Obj* t101628 = object(2); copyInto(t101628, SANS3_51230); t101628->put(NM(1960), Value(20.0)); Value{t101628}; })}; invoke(t101625, NM(2732), SITE(67005), t101626, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101629 = p_52041; ({ const Value t101630[] = {TX(3364), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5973)}; invoke(t101629, NM(440), SITE(67006), t101630, uint32_t(5)); }); });
for (Walk t101631(listed({listed({Value((-150.0)), Value(5.0), TX(5495)}), listed({Value((-92.0)), Value(5.0), TX(5974)})})); t101631.next();) { const Value t101632 = listOf(t101631.now()); Value x_52060 = element(t101632, 0.0); Value n3_52061 = element(t101632, 1.0); Value l_52062 = element(t101632, 2.0);
{
(void)({ const Value t101633 = p_52041; ({ const Value t101634[] = {x_52060, Value(62.0), Value(27.0), ({ const Value t101635 = p_52041; ({ const Value t101636[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5963), TX(5645)}; invoke(t101635, NM(335), SITE(67007), t101636, uint32_t(6)); }); })}; invoke(t101633, NM(349), SITE(67008), t101634, uint32_t(4)); }); });
(void)({ const Value t101637 = p_52041; ({ const Value t101638[] = {x_52060, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1328), {n3_52061, l_52062, W9_52046, TX(5544), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t101637, NM(461), SITE(67009), t101638, uint32_t(6)); }); });
}
}
(void)({ const Value t101639 = p_52041; ({ const Value t101640[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101639, NM(476), SITE(67010), t101640, uint32_t(8)); }); });
(void)f7268(TX(5975), Value((-44.0)), Value((-42.0)), 38.0, p_52041);
for (Walk t101641(get(self, NM(207), SITE(67011))); t101641.next();) { const Value t101642 = listOf(t101641.now()); Value x_52063 = element(t101642, 0.0); Value y_52064 = element(t101642, 1.0); Value s2_52065 = element(t101642, 3.0);
(void)f7268(s2_52065, x_52063, add(y_52064, Value(15.4)), 38.0, p_52041);
}
(void)({ const Value t101643 = p_52041; ({ const Value t101644[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101643, NM(476), SITE(67012), t101644, uint32_t(8)); }); });
return undefined;
}
// hand 4761
Value w7398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52909 = c[0]; Value py2_52910 = c[1]; Value a2_52911 = c[2]; Value kind3_52912 = c[3]; Value L5_52913 = c[4]; Value w_52914 = c[5]; Value c2_52915 = c[6]; Value t103397 = c[7]; if (t103397.undef()) t103397 = Value(0.0); Value tail4_52916 = t103397; Value t103398 = c[8]; if (t103398.undef()) t103398 = Value(object()); Value o_52917 = t103398; 
Value x_52918 = get(self, NM(7), SITE(68078)); Value T6_52919 = tail4_52916; double h4_52920 = (num(w_52914) / 2.0);
(void)({ const Value t103399 = x_52918; invoke(t103399, NM(35), SITE(68079), nullptr, uint32_t(0)); });
(void)({ const Value t103400 = x_52918; ({ const Value t103401[] = {px3_52909, py2_52910}; invoke(t103400, NM(187), SITE(68080), t103401, uint32_t(2)); }); });
if ((!equal(kind3_52912, TX(4932)) && !truthy(get(o_52917, NM(212), SITE(68081))))) {
{
(void)({ const Value t103402 = x_52918; invoke(t103402, NM(35), SITE(68082), nullptr, uint32_t(0)); });
(void)({ const Value t103403 = x_52918; ({ const Value t103404[] = {Value(1.2), Value(2.2)}; invoke(t103403, NM(187), SITE(68083), t103404, uint32_t(2)); }); });
(void)({ const Value t103405 = x_52918; ({ const Value t103406[] = {a2_52911}; invoke(t103405, NM(279), SITE(68084), t103406, uint32_t(1)); }); });
(void)f7399(x_52918, kind3_52912, T6_52919, h4_52920, L5_52913, w_52914, o_52917);
(void)({ const Value t103407 = TX(4420); set(x_52918, NM(27), t103407, SITE(68085)); t103407; });
(void)({ const Value t103408 = x_52918; invoke(t103408, NM(204), SITE(68086), nullptr, uint32_t(0)); });
(void)({ const Value t103409 = x_52918; invoke(t103409, NM(40), SITE(68087), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103410 = x_52918; ({ const Value t103411[] = {a2_52911}; invoke(t103410, NM(279), SITE(68088), t103411, uint32_t(1)); }); });
if (truthy(get(o_52917, NM(524), SITE(68089)))) {
{
(void)({ const Value t103412 = x_52918; invoke(t103412, NM(35), SITE(68090), nullptr, uint32_t(0)); });
(void)({ const double t103413 = 0.22; set(x_52918, NM(30), Value(t103413), SITE(68091)); t103413; });
(void)({ const double t103414 = (num(w_52914) * 1.2); set(x_52918, NM(290), Value(t103414), SITE(68092)); t103414; });
(void)({ const Value t103415 = TX(225); set(x_52918, NM(303), t103415, SITE(68093)); t103415; });
(void)({ const Value t103416 = get(o_52917, NM(524), SITE(68094)); set(x_52918, NM(289), t103416, SITE(68095)); t103416; });
(void)f7399(x_52918, kind3_52912, T6_52919, h4_52920, L5_52913, w_52914, o_52917);
(void)({ const Value t103417 = x_52918; invoke(t103417, NM(291), SITE(68096), nullptr, uint32_t(0)); });
(void)({ const Value t103418 = x_52918; invoke(t103418, NM(40), SITE(68097), nullptr, uint32_t(0)); });
}
}
(void)f7399(x_52918, kind3_52912, T6_52919, h4_52920, L5_52913, w_52914, o_52917);
(void)({ const Value t103419 = c2_52915; set(x_52918, NM(27), t103419, SITE(68098)); t103419; });
(void)({ const Value t103420 = x_52918; invoke(t103420, NM(204), SITE(68099), nullptr, uint32_t(0)); });
(void)({ const Value t103421 = x_52918; invoke(t103421, NM(40), SITE(68100), nullptr, uint32_t(0)); });
return undefined;
}
// live 5364
Value w7471(const Call& c) { Globals& G = *now_; (void)c;     Value p_53256 = c[0]; Value S44_53257 = c[1]; Value D11_53258 = c[2]; Value v_53259 = c[3]; 
(void)({ const Value t104330 = p_53256; ({ const Value t104331[] = {get(v_53259, NM(38), SITE(68696)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t104332 = v_53259; ({ const Value t104333[] = {TX(6281), TX(6282)}; invoke(t104332, NM(190), SITE(68697), t104333, uint32_t(2)); }); }), TX(6283), made(SHAPE(1299), {Value(18.0)})}; invoke(t104330, NM(2739), SITE(68698), t104331, uint32_t(7)); }); });
(void)({ const Value t104334 = p_53256; ({ const Value t104335[] = {get(v_53259, NM(1110), SITE(68699)), Value((-31.0)), Value(60.5), Value(14.5), TX(6281), TX(6283), made(SHAPE(1300), {Value(3.0), Value(33.0)})}; invoke(t104334, NM(2739), SITE(68700), t104335, uint32_t(7)); }); });
(void)({ const Value t104336 = p_53256; ({ const Value t104337[] = {get(v_53259, NM(2740), SITE(68701)), Value((-31.0)), Value(72.8), Value(6.4), TX(6284), made(SHAPE(1301), {Value(1.0), Value(33.0)})}; invoke(t104336, NM(39), SITE(68702), t104337, uint32_t(6)); }); });
(void)({ const Value t104338 = p_53256; ({ const Value t104339[] = {Value((-44.0)), Value(0.0), ({ const Value t104340 = p_53256; ({ const Value t104341[] = {S44_53257, get(v_53259, NM(0), SITE(68703))}; invoke(t104340, NM(1502), SITE(68704), t104341, uint32_t(2)); }); }), TX(5537), Value(86.0), Value(5.6), TX(6285), Value(0.0)}; invoke(t104338, NM(1512), SITE(68705), t104339, uint32_t(8)); }); });
(void)({ const Value t104342 = p_53256; ({ const Value t104343[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5519)}; invoke(t104342, NM(349), SITE(68706), t104343, uint32_t(4)); }); });
(void)({ const Value t104344 = p_53256; ({ const Value t104345[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6286)}; invoke(t104344, NM(48), SITE(68707), t104345, uint32_t(5)); }); });
(void)({ const Value t104346 = p_53256; ({ const Value t104347[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104348[] = {get(v_53259, NM(174), SITE(68708)), D11_53258}; call(G.press_158, undefined, t104348, uint32_t(2)); }), TX(6285)}; invoke(t104346, NM(2738), SITE(68709), t104347, uint32_t(7)); }); });
(void)({ const Value t104349 = p_53256; ({ const Value t104350[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104351[] = {get(v_53259, NM(174), SITE(68710))}; call(G.water_156, undefined, t104351, uint32_t(1)); }), TX(6285)}; invoke(t104349, NM(2738), SITE(68711), t104350, uint32_t(7)); }); });
(void)({ const Value t104352 = p_53256; ({ const Value t104353[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104354[] = {get(v_53259, NM(174), SITE(68712))}; call(G.oilP_154, undefined, t104354, uint32_t(1)); }), TX(6285)}; invoke(t104352, NM(2738), SITE(68713), t104353, uint32_t(7)); }); });
return undefined;
}
// live 5792
Value w7497(const Call& c) { Globals& G = *now_; (void)c;     Value p_53417 = c[0]; Value S44_53418 = c[1]; Value D11_53419 = c[2]; Value v_53420 = c[3]; 
(void)({ const Value t105014 = p_53417; ({ const Value t105015[] = {get(v_53420, NM(38), SITE(69117)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t105016 = v_53420; ({ const Value t105017[] = {TX(6402), TX(6412)}; invoke(t105016, NM(190), SITE(69118), t105017, uint32_t(2)); }); }), ({ Obj* t105018 = object(2); copyInto(t105018, G.AIR2_171); t105018->put(NM(1960), Value(15.0)); Value{t105018}; })}; invoke(t105014, NM(2732), SITE(69119), t105015, uint32_t(6)); }); });
(void)({ const Value t105019 = p_53417; ({ const Value t105020[] = {get(v_53420, NM(1110), SITE(69120)), Value(10.0), Value(58.6), Value(11.0), TX(6402), ({ Obj* t105021 = object(2); copyInto(t105021, G.AIR2_171); t105021->put(NM(1960), Value(34.0)); Value{t105021}; })}; invoke(t105019, NM(2732), SITE(69121), t105020, uint32_t(6)); }); });
(void)({ const Value t105022 = p_53417; ({ const Value t105023[] = {get(v_53420, NM(2740), SITE(69122)), Value(10.0), Value(69.4), Value(5.6), TX(6403), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t105022, NM(39), SITE(69123), t105023, uint32_t(6)); }); });
(void)({ const Value t105024 = p_53417; ({ const Value t105025[] = {Value(0.0), Value(0.0), ({ const Value t105026 = p_53417; ({ const Value t105027[] = {S44_53418, get(v_53420, NM(0), SITE(69124))}; invoke(t105026, NM(1502), SITE(69125), t105027, uint32_t(2)); }); }), TX(5613), Value(72.0), Value(7.0), TX(6413), Value(15.0)}; invoke(t105024, NM(1512), SITE(69126), t105025, uint32_t(8)); }); });
(void)({ const Value t105028 = p_53417; ({ const Value t105029[] = {Value(0.0), Value(0.0), Value(7.0), TX(6414)}; invoke(t105028, NM(349), SITE(69127), t105029, uint32_t(4)); }); });
(void)({ const Value t105030 = p_53417; ({ const Value t105031[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6415)}; invoke(t105030, NM(48), SITE(69128), t105031, uint32_t(5)); }); });
return undefined;
}
// live 6635
Value w7588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53822 = c[0]; Value S44_53823 = c[1]; Value D11_53824 = c[2]; Value v_53825 = c[3]; 
Value e_53826 = ({ const Value t106223 = self; ({ const Value t106224[] = {({ const Value t106225[] = {Value(({ Value t106226 = get(v_53825, NM(0), SITE(69907)); (num(t106226) / num(get(S44_53823, NM(130), SITE(69908)))); }))}; call(G.clamp2_136, undefined, t106225, uint32_t(1)); })}; invoke(t106223, NM(477), SITE(69909), t106224, uint32_t(1)); }); });
(void)({ const Value t106227 = p_53822; ({ const Value t106228[] = {Value((-139.0)), Value((-7.0)), add(e_53826, Value(139.0)), Value(20.0), ({ const Value t106229 = p_53822; ({ const Value t106230[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6630), TX(6204), TX(6631)}; invoke(t106229, NM(335), SITE(69910), t106230, uint32_t(7)); }); })}; invoke(t106227, NM(120), SITE(69911), t106228, uint32_t(5)); }); });
(void)({ const Value t106231 = p_53822; ({ const Value t106232[] = {TX(6632), Value(1.4), e_53826, Value((-7.0)), e_53826, Value(13.0)}; invoke(t106231, NM(49), SITE(69912), t106232, uint32_t(6)); }); });
(void)({ const Value t106233 = p_53822; ({ const Value t106234[] = {get(v_53825, NM(38), SITE(69913)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t106235 = v_53825; ({ const Value t106236[] = {TX(6626), TX(6633)}; invoke(t106235, NM(190), SITE(69914), t106236, uint32_t(2)); }); }), ({ Obj* t106237 = object(2); copyInto(t106237, G.SANS_166); t106237->put(NM(1960), Value(20.0)); Value{t106237}; })}; invoke(t106233, NM(2732), SITE(69915), t106234, uint32_t(6)); }); });
(void)({ const Value t106238 = p_53822; ({ const Value t106239[] = {get(v_53825, NM(1110), SITE(69916)), Value(15.5), Value(41.0), Value(17.0), TX(6626), ({ Obj* t106240 = object(2); copyInto(t106240, G.SANS_166); t106240->put(NM(1960), Value(52.0)); Value{t106240}; })}; invoke(t106238, NM(2732), SITE(69917), t106239, uint32_t(6)); }); });
(void)({ const Value t106241 = p_53822; ({ const Value t106242[] = {get(v_53825, NM(2740), SITE(69918)), Value(64.0), Value(47.0), Value(9.0), TX(6628), made(SHAPE(1299), {Value(34.0)})}; invoke(t106241, NM(39), SITE(69919), t106242, uint32_t(6)); }); });
return undefined;
}
// live 8493
Value w7789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54846 = c[0]; Value t_54847 = c[1]; Value dt_54848 = c[2]; Value t108592 = c[3]; if (t108592.undef()) t108592 = Value(object()); const Value t108593 = t108592; needObject(t108593); Value hour_54849 = get(t108593, NM(488), SITE(72139)); Value kc_54850 = get(t108593, NM(2775), SITE(72140)); Value k_54851 = get(t108593, NM(152), SITE(72141)); Value only2_54852 = get(t108593, NM(382), SITE(72142)); Value hid_54853 = get(t108593, NM(1875), SITE(72143)); 
Value p_54854 = get(self, NM(124), SITE(72144));
(void)({ const Value t108594 = x_54846; set(p_54854, NM(7), t108594, SITE(72145)); t108594; });
(void)({ const Value t108595 = k_54851; set(p_54854, NM(152), t108595, SITE(72146)); t108595; });
(void)({ const Value t108596 = kc_54850; set(p_54854, NM(2775), t108596, SITE(72147)); t108596; });
(void)({ const Value t108600 = ({ const Value t108599 = hour_54849; !t108599.none() ? t108599 : ({ const Value t108597 = Value(function(w7790, "", 1, {}, 2)); ({ const Value t108598[] = {construct(global(NM(768), SITE(72148)), nullptr, uint32_t(0))}; call(t108597, undefined, t108598, uint32_t(1)); }); }); }); set(self, NM(488), t108600, SITE(72149)); t108600; });
if ((equal(only2_54852, ({ 0.0; undefined; })) || !truthy(only2_54852))) {
(void)({ const Value t108601 = self; ({ const Value t108602[] = {t_54847, dt_54848}; invoke(t108601, NM(681), SITE(72150), t108602, uint32_t(2)); }); });
}
Value on14_54855 = ({ const Value t108603[] = {t_54847}; call(G.lit_238, undefined, t108603, uint32_t(1)); });
for (Walk t108604(get(self, NM(207), SITE(72151))); t108604.next();) { Value c2_54857 = t108604.now();
{
if (truthy(({ const bool t108610 = (({ bool t108605 = !!truthy(get(c2_54857, NM(150), SITE(72152))); !(t108605 == !!truthy(only2_54852)); }) || (!truthy(get(c2_54857, NM(1280), SITE(72153))) && !equal(get(c2_54857, NM(152), SITE(72154)), TX(6761)))); t108610 ? Value(t108610) : ({ Value t108607; t108607 = ({ const Value t108608 = hid_54853; if (t108608.none()) goto L108606; ({ const Value t108609[] = {c2_54857}; call(t108608, undefined, t108609, uint32_t(1)); }); }); L108606: t108607; }); }))) {
continue;
}
if (equal(get(c2_54857, NM(152), SITE(72155)), TX(6760))) {
{
if (truthy(get(c2_54857, NM(150), SITE(72156)))) {
{
(void)({ const Value t108611 = p_54854; ({ const Value t108612[] = {Value(({ Value t108613 = get(c2_54857, NM(7), SITE(72157)); (num(t108613) - (num(get(c2_54857, NM(4), SITE(72158))) / 2.0)); })), Value(({ Value t108614 = get(c2_54857, NM(560), SITE(72159)); (num(t108614) - (num(get(c2_54857, NM(140), SITE(72160))) / 2.0)); })), get(c2_54857, NM(4), SITE(72161)), get(c2_54857, NM(140), SITE(72162)), Value(0.5), (truthy(on14_54855) ? element(get(c2_54857, NM(1280), SITE(72163)), 1.0) : element(get(c2_54857, NM(1280), SITE(72164)), 0.0))}; invoke(t108611, NM(476), SITE(72165), t108612, uint32_t(6)); }); });
}
}
if (!truthy(on14_54855)) {
continue;
}
(void)({ const Value t108615 = x_54846; invoke(t108615, NM(35), SITE(72166), nullptr, uint32_t(0)); });
(void)({ const Value t108616 = x_54846; ({ const Value t108617[] = {get(c2_54857, NM(7), SITE(72167)), get(c2_54857, NM(560), SITE(72168))}; invoke(t108616, NM(187), SITE(72169), t108617, uint32_t(2)); }); });
(void)({ const Value t108618 = c2_54857; ({ const Value t108619[] = {p_54854, get(self, NM(296), SITE(72170)), t_54847, c2_54857, self}; invoke(t108618, NM(220), SITE(72171), t108619, uint32_t(5)); }); });
(void)({ const Value t108620 = x_54846; invoke(t108620, NM(40), SITE(72172), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_54857, NM(152), SITE(72173)), TX(6761))) {
{
if (truthy(on14_54855)) {
(void)({ const Value t108621 = self; ({ const Value t108622[] = {p_54854, c2_54857}; invoke(t108621, NM(2760), SITE(72174), t108622, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_54857, NM(152), SITE(72175)), TX(5441))) {
{
Value h4_54858 = get(self, NM(488), SITE(72176)); double a2_54859 = (({ double t108623 = (Jmod(num(h4_54858), 12.0) / 12.0); (t108623 * G.TAU3_187); }) - (M_PI / 2.0)); double b_54860 = (({ double t108624 = Jmod(num(h4_54858), 1.0); (t108624 * G.TAU3_187); }) - (M_PI / 2.0));
for (Walk t108625(listed({listed({Value(a2_54859), Value(0.5), Value(0.1)}), listed({Value(b_54860), Value(0.78), Value(0.07)})})); t108625.next();) { const Value t108626 = listOf(t108625.now()); Value q2_54861 = element(t108626, 0.0); Value l_54862 = element(t108626, 1.0); Value w_54863 = element(t108626, 2.0);
(void)({ const Value t108627 = p_54854; ({ const Value t108628[] = {element(get(c2_54857, NM(1280), SITE(72177)), 0.0), Value(({ double t108629 = (num(get(c2_54857, NM(61), SITE(72178))) * num(w_54863)); Jmax(t108629, (1.2 / num(kc_54850))); })), get(c2_54857, NM(7), SITE(72179)), get(c2_54857, NM(560), SITE(72180)), ({ Value t108630 = get(c2_54857, NM(7), SITE(72181)); add(t108630, Value(((std::cos(num(q2_54861)) * num(get(c2_54857, NM(61), SITE(72182)))) * num(l_54862)))); }), ({ Value t108631 = get(c2_54857, NM(560), SITE(72183)); add(t108631, Value(((std::sin(num(q2_54861)) * num(get(c2_54857, NM(61), SITE(72184)))) * num(l_54862)))); })}; invoke(t108627, NM(49), SITE(72185), t108628, uint32_t(6)); }); });
}
(void)({ const Value t108632 = p_54854; ({ const Value t108633[] = {get(c2_54857, NM(7), SITE(72186)), get(c2_54857, NM(560), SITE(72187)), Value((num(get(c2_54857, NM(61), SITE(72188))) * 0.1)), element(get(c2_54857, NM(1280), SITE(72189)), 1.0)}; invoke(t108632, NM(349), SITE(72190), t108633, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54857, NM(2785), SITE(72191)))) {
(void)({ const Value t108634 = self; ({ const Value t108635[] = {p_54854, c2_54857}; invoke(t108634, NM(2785), SITE(72192), t108635, uint32_t(2)); }); });
}
if (truthy(({ const Value t108636 = get(c2_54857, NM(154), SITE(72193)); !truthy(t108636) ? t108636 : on14_54855; }))) {
(void)({ const Value t108637 = self; ({ const Value t108638[] = {p_54854, get(c2_54857, NM(154), SITE(72194))}; invoke(t108637, NM(2760), SITE(72195), t108638, uint32_t(2)); }); });
}
if (truthy(({ const Value t108639 = get(c2_54857, NM(2007), SITE(72196)); !truthy(t108639) ? t108639 : on14_54855; }))) {
{
(void)({ const Value t108640 = p_54854; ({ const Value t108641[] = {({ Value t108642 = get(c2_54857, NM(7), SITE(72197)); add(t108642, Value((num(get(c2_54857, NM(61), SITE(72198))) * 0.12))); }), ({ Value t108643 = get(c2_54857, NM(560), SITE(72199)); add(t108643, Value((num(get(c2_54857, NM(61), SITE(72200))) * 0.16))); }), Value((num(get(c2_54857, NM(61), SITE(72201))) * 0.44)), Value((num(get(c2_54857, NM(61), SITE(72202))) * 0.46)), Value(0.3), TX(6238)}; invoke(t108640, NM(476), SITE(72203), t108641, uint32_t(6)); }); });
(void)({ const Value t108644 = p_54854; ({ const Value t108645[] = {get(get(self, NM(296), SITE(72204)), NM(38), SITE(72205)), ({ Value t108646 = get(c2_54857, NM(7), SITE(72206)); add(t108646, Value((num(get(c2_54857, NM(61), SITE(72207))) * 0.34))); }), ({ Value t108647 = get(c2_54857, NM(560), SITE(72208)); add(t108647, Value((num(get(c2_54857, NM(61), SITE(72209))) * 0.39))); }), Value((num(get(c2_54857, NM(61), SITE(72210))) * 0.32)), (equal(get(self, NM(1137), SITE(72211)), Value(2.0)) ? TX(6796) : TX(309)), G.WIDE2_200}; invoke(t108644, NM(2665), SITE(72212), t108645, uint32_t(6)); }); });
}
}
if (truthy(get(c2_54857, NM(476), SITE(72213)))) {
{
(void)({ const Value t108648 = x_54846; invoke(t108648, NM(35), SITE(72214), nullptr, uint32_t(0)); });
(void)({ const Value t108649 = x_54846; invoke(t108649, NM(119), SITE(72215), nullptr, uint32_t(0)); });
(void)({ const Value t108650 = x_54846; ({ const Value t108651[] = {Value((({ Value t108652 = get(c2_54857, NM(7), SITE(72216)); (num(t108652) - (num(element(get(c2_54857, NM(476), SITE(72217)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t108653 = get(c2_54857, NM(560), SITE(72218)); (num(t108653) - (num(element(get(c2_54857, NM(476), SITE(72219)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_54857, NM(476), SITE(72220)), 0.0)) - 0.4)), Value((num(element(get(c2_54857, NM(476), SITE(72221)), 1.0)) - 0.4))}; invoke(t108650, NM(120), SITE(72222), t108651, uint32_t(4)); }); });
(void)({ const Value t108654 = x_54846; invoke(t108654, NM(121), SITE(72223), nullptr, uint32_t(0)); });
(void)({ const Value t108655 = self; ({ const Value t108656[] = {p_54854, c2_54857, element(get(c2_54857, NM(1280), SITE(72224)), 0.0), ({ const Value t108657 = self; ({ const Value t108658[] = {c2_54857, get(c2_54857, NM(2779), SITE(72225))}; invoke(t108657, NM(2648), SITE(72226), t108658, uint32_t(2)); }); })}; invoke(t108655, NM(1627), SITE(72227), t108656, uint32_t(4)); }); });
(void)({ const Value t108659 = x_54846; invoke(t108659, NM(40), SITE(72228), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t108660 = self; ({ const Value t108661[] = {p_54854, c2_54857, element(get(c2_54857, NM(1280), SITE(72229)), 0.0), ({ const Value t108662 = self; ({ const Value t108663[] = {c2_54857, get(c2_54857, NM(2779), SITE(72230))}; invoke(t108662, NM(2648), SITE(72231), t108663, uint32_t(2)); }); })}; invoke(t108660, NM(1627), SITE(72232), t108661, uint32_t(4)); }); });
if (!equal(get(c2_54857, NM(350), SITE(72233)), Value(0.0))) {
{
double q2_54864 = ({ Value t108665 = get(c2_54857, NM(61), SITE(72234)); (num(t108665) * num(({ const Value t108664 = get(c2_54857, NM(350), SITE(72235)); truthy(t108664) ? t108664 : Value((truthy(get(c2_54857, NM(2176), SITE(72236))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t108666 = p_54854; ({ const Value t108667[] = {({ Value t108668 = get(c2_54857, NM(7), SITE(72237)); add(t108668, element(get(c2_54857, NM(442), SITE(72238)), 0.0)); }), ({ Value t108669 = get(c2_54857, NM(560), SITE(72239)); add(t108669, element(get(c2_54857, NM(442), SITE(72240)), 1.0)); }), Value(q2_54864), element(get(c2_54857, NM(1280), SITE(72241)), 1.0)}; invoke(t108666, NM(349), SITE(72242), t108667, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// mid 8585
Value w7798(const Call& c) { Globals& G = *now_; (void)c;     Value l_54892 = c[0]; Value f3_54893 = c[1]; 
if (!truthy(lengthOf(l_54892, SITE(72305)))) {
return Value(0.0);
}
Value a2_54894 = ({ const Value t108725 = ({ const Value t108724 = l_54892; invoke(t108724, NM(74), SITE(72306), nullptr, uint32_t(0)); }); ({ const Value t108726[] = {Value(function(w7799, "", 2, {}, 2))}; invoke(t108725, NM(78), SITE(72307), t108726, uint32_t(1)); }); });
return ({ const Value t108727[] = {element(a2_54894, ({ double t108728 = (num(lengthOf(a2_54894, SITE(72308))) - 1.0); Jmin(t108728, double(i32((num(lengthOf(a2_54894, SITE(72309))) * num(f3_54893))) | i32(0.0))); }))}; call(G.r1_244, undefined, t108727, uint32_t(1)); });
}
// off 8929
Value w7852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109187 = 0.0; set(self, NM(174), Value(t109187), SITE(72755)); t109187; });
(void)({ const double t109188 = 0.0; set(self, NM(152), Value(t109188), SITE(72756)); t109188; });
(void)({ const double t109189 = 0.0; set(self, NM(1634), Value(t109189), SITE(72757)); t109189; });
(void)({ const bool t109190 = false; set(self, NM(233), Value(t109190), SITE(72758)); t109190; });
(void)({ const double t109191 = 0.0; set(self, NM(780), Value(t109191), SITE(72759)); t109191; });
(void)({ const Value t109192 = TX(2); set(self, NM(39), t109192, SITE(72760)); t109192; });
return undefined;
}
// road 9907
Value w7919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55312 = c[0]; 
(void)({ const Value t109840 = K2_55312; set(self, NM(1195), t109840, SITE(73182)); t109840; });
Value q2_55313 = ({ const Value t109841[] = {Value(std::fabs(num(get(K2_55312, NM(296), SITE(73183))))), Value(6.0), Value(26.0)}; call(G.ease_267, undefined, t109841, uint32_t(3)); });
if ((!truthy(get(self, NM(1579), SITE(73184))) || less(q2_55313, Value(0.02), 0))) {
return undefined;
}
const Value t109842 = K2_55312; needObject(t109842); Value c2_55314 = get(t109842, NM(186), SITE(73185)); Value PX_55315 = get(t109842, NM(592), SITE(73186)); Value PY_55316 = get(t109842, NM(593), SITE(73187)); Value world_55317 = get(t109842, NM(500), SITE(73188)); Value X0_55318 = get(t109842, NM(498), SITE(73189)); Value X1_55319 = get(t109842, NM(499), SITE(73190)); Value css12_55320 = get(t109842, NM(555), SITE(73191)); Value mixc18_55321 = get(t109842, NM(556), SITE(73192)); Value L5_55322 = get(t109842, NM(207), SITE(73193)); Value s0_55323 = get(t109842, NM(103), SITE(73194)); double sm_55324 = (std::fabs(num(get(K2_55312, NM(296), SITE(73195)))) * 0.034); Value q0_55325 = ({ const Value t109843 = world_55317; ({ const Value t109844[] = {s0_55323}; invoke(t109843, NM(497), SITE(73196), t109844, uint32_t(1)); }); }); Value Z7_55326 = ({ const Value t109845 = G.STREAKS_320; ({ const Value t109846[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t109849 = ({ const Value t109847[] = {q0_55325, Value(1.0)}; call(G.lanesOf_300, undefined, t109847, uint32_t(2)); }); add(t109849, ({ const Value t109848[] = {q0_55325, Value((-1.0))}; call(G.lanesOf_300, undefined, t109848, uint32_t(2)); })); }))))))}; invoke(t109845, NM(74), SITE(73197), t109846, uint32_t(2)); }); });
for (Walk t109850(listed({Value(0.0), Value(1.0)})); t109850.next();) { Value two11_55327 = t109850.now();
{
(void)({ const Value t109851 = c2_55314; invoke(t109851, NM(119), SITE(73198), nullptr, uint32_t(0)); });
{ Value e_55328 = two11_55327;
for (; ({ Value t109853 = e_55328; less(t109853, lengthOf(Z7_55326, SITE(73199)), 0); }); (void)(e_55328 = add(e_55328, Value(2.0)))) {
{
const Value t109854 = listOf(element(Z7_55326, e_55328)); Value lane3_55329 = element(t109854, 0.0); Value side8_55330 = element(t109854, 1.0); double gap3_55331 = (9.0 + (3.0 * num(e_55328))); Value n__55332 = ({ const Value t109855[] = {q0_55325, Value(1.0)}; call(G.lanesOf_300, undefined, t109855, uint32_t(2)); });
{ double i_55333 = std::floor(((num(X0_55318) - 4.0) / gap3_55331));
for (; ({ double t109857 = (i_55333 * gap3_55331); less(Value(t109857), add(X1_55319, Value(4.0)), 0); }); (i_55333 = (i_55333 + 1.0))) {
{
Value r4_55334 = ({ const Value t109858[] = {get(world_55317, NM(492), SITE(73200)), add(Value(1500.0), e_55328), Value(i_55333)}; call(G.hash_268, undefined, t109858, uint32_t(3)); });
if (less(r4_55334, Value(0.72), 1)) {
continue;
}
double X_55335 = (({ double t109859 = i_55333; (t109859 + (num(r4_55334) / 0.72)); }) * gap3_55331); Value z_55336 = ({ const Value t109860[] = {({ const Value t109861 = world_55317; ({ const Value t109862[] = {Value(X_55335)}; invoke(t109861, NM(497), SITE(73201), t109862, uint32_t(1)); }); }), lane3_55329, side8_55330, n__55332}; call(G.streak_321, undefined, t109860, uint32_t(4)); }); double l_55337 = (0.25 + (sm_55324 * (0.6 + (0.72 * num(({ const Value t109863[] = {get(world_55317, NM(492), SITE(73202)), add(Value(1510.0), e_55328), Value(i_55333)}; call(G.hash_268, undefined, t109863, uint32_t(3)); })))))); Value a2_55338 = ({ const Value t109864[] = {Value((X_55335 - l_55337)), z_55336}; call(PX_55315, undefined, t109864, uint32_t(2)); }); Value b_55339 = ({ const Value t109865[] = {Value((X_55335 + l_55337)), z_55336}; call(PX_55315, undefined, t109865, uint32_t(2)); });
if ((less(b_55339, get(get(K2_55312, NM(476), SITE(73203)), NM(7), SITE(73204)), 0) || less(a2_55338, get(K2_55312, NM(595), SITE(73205)), 1))) {
continue;
}
(void)({ const Value t109866 = c2_55314; ({ const Value t109867[] = {a2_55338, ({ const Value t109868[] = {({ const Value t109869 = world_55317; ({ const Value t109870[] = {Value((X_55335 - l_55337))}; invoke(t109869, NM(42), SITE(73206), t109870, uint32_t(1)); }); }), z_55336}; call(PY_55316, undefined, t109868, uint32_t(2)); })}; invoke(t109866, NM(326), SITE(73207), t109867, uint32_t(2)); }); });
(void)({ const Value t109871 = c2_55314; ({ const Value t109872[] = {b_55339, ({ const Value t109873[] = {({ const Value t109874 = world_55317; ({ const Value t109875[] = {Value((X_55335 + l_55337))}; invoke(t109874, NM(42), SITE(73208), t109875, uint32_t(1)); }); }), z_55336}; call(PY_55316, undefined, t109873, uint32_t(2)); })}; invoke(t109871, NM(276), SITE(73209), t109872, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109879 = ({ const Value t109876[] = {(truthy(two11_55327) ? ({ const Value t109877[] = {get(L5_55322, NM(49), SITE(73210)), G.WHITE_319, Value((0.3 * num(get(L5_55322, NM(576), SITE(73211)))))}; call(mixc18_55321, undefined, t109877, uint32_t(3)); }) : G.BLACK_318), Value(({ double t109878 = ((truthy(two11_55327) ? 0.13 : 0.3) * num(q2_55313)); (t109878 * (0.45 + (0.55 * Jmax(num(get(L5_55322, NM(576), SITE(73212))), 0.3)))); }))}; call(css12_55320, undefined, t109876, uint32_t(2)); }); set(c2_55314, NM(289), t109879, SITE(73213)); t109879; });
(void)({ const double t109880 = 1.1; set(c2_55314, NM(290), Value(t109880), SITE(73214)); t109880; });
(void)({ const Value t109881 = c2_55314; invoke(t109881, NM(291), SITE(73215), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109882 = self; ({ const Value t109883[] = {K2_55312, q2_55313}; invoke(t109882, NM(1977), SITE(73216), t109883, uint32_t(2)); }); });
return undefined;
}
// deck 13552
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56554 = c[0]; Value y_56555 = c[1]; Value t113523 = c[2]; if (t113523.undef()) t113523 = Value(120.0); Value w_56556 = t113523; Value t113524 = c[3]; if (t113524.undef()) t113524 = TX(119); Value col_56557 = t113524; 
Value d_56558 = ({ const Value t113525[] = {Value((-num(w_56556))), y_56555, w_56556, add(y_56555, Value(13.0)), Value(1.5)}; call(G.bx3_445, undefined, t113525, uint32_t(5)); });
(void)({ const Value t113526 = P15_56554; ({ const Value t113527[] = {d_56558, col_56557}; invoke(t113526, NM(116), SITE(74601), t113527, uint32_t(2)); }); });
(void)({ const Value t113528 = P15_56554; ({ const Value t113529[] = {d_56558, y_56555, add(y_56555, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113528, NM(127), SITE(74602), t113529, uint32_t(4)); }); });
return undefined;
}
// back 13699
Value w8258(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56582 = c[0]; 
(void)f127(P15_56582, 1.0);
(void)({ const Value t113685[] = {P15_56582, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t113685, uint32_t(3)); });
for (Walk t113686(listed({Value(58.0)})); t113686.next();) { Value x_56583 = t113686.now();
{
Value r4_56584 = ({ const Value t113687[] = {listed({Value((num(x_56583) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_56583, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_56583, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_56583) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_444, undefined, t113687, uint32_t(4)); });
(void)({ const Value t113688 = P15_56582; ({ const Value t113689[] = {r4_56584, Value(5.0), TX(119), Value(1.0)}; invoke(t113688, NM(128), SITE(74652), t113689, uint32_t(4)); }); });
{ double y_56585 = 128.0;
for (; (y_56585 < 194.0); (void)(y_56585 = (y_56585 + 11.0))) {
(void)({ const Value t113691 = P15_56582; ({ const Value t113692[] = {glue({TX(89), Value((num(x_56583) - 31.0)), TX(1), Value(y_56585), TX(69), add(x_56583, Value(31.0)), TX(1), Value(y_56585)}), Value(3.4), TX(119), Value(1.0)}; invoke(t113691, NM(128), SITE(74653), t113692, uint32_t(4)); }); });
} }
(void)({ const Value t113693 = P15_56582; ({ const Value t113694[] = {r4_56584, Value(0.8), TX(129), Value(0.5)}; invoke(t113693, NM(128), SITE(74654), t113694, uint32_t(4)); }); });
}
}
(void)({ const Value t113695 = P15_56582; ({ const Value t113696[] = {({ const Value t113697[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx3_445, undefined, t113697, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t113695, NM(129), SITE(74655), t113696, uint32_t(2)); }); });
{ double i_56586 = 0.0;
for (; (i_56586 < 4.0); (i_56586 = (i_56586 + 1.0))) {
(void)({ const Value t113699 = P15_56582; ({ const Value t113700[] = {({ const Value t113701[] = {listed({Value(110.0), Value((130.0 + (i_56586 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_56586 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_56586 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_56586 * 13.0)))})}; call(G.pp_444, undefined, t113701, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t113699, NM(129), SITE(74656), t113700, uint32_t(2)); }); });
} }
(void)f118(P15_56582, 104.0, made(SHAPE(1420), {Value(0.0)}));
return undefined;
}
// function 14528
Value w8320(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56740 = c.fn->held_()[0];   
(void)({ const Value t114459 = P15_56740; ({ const Value t114460[] = {({ const Value t114461[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_444, undefined, t114461, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t114459, NM(129), SITE(74895), t114460, uint32_t(3)); }); });
return undefined;
}
// regolith 15715
Value w8401(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56981 = c[0]; Value w_56982 = c[1]; Value y_56983 = c[2]; Value h4_56984 = c[3]; 
Value d_56985 = glue({TX(89), Value((-num(w_56982))), TX(1), y_56983, TX(124), Value(((-num(w_56982)) * 0.8)), TX(1), add(y_56983, Value((num(h4_56984) * 0.62))), TX(67), Value(((-num(w_56982)) * 0.42)), TX(1), add(y_56983, Value((num(h4_56984) * 0.8))), TX(67), Value(((-num(w_56982)) * 0.12)), TX(1), add(y_56983, h4_56984), TX(124), Value((num(w_56982) * 0.2)), TX(1), add(y_56983, Value((num(h4_56984) * 1.02))), TX(67), Value((num(w_56982) * 0.52)), TX(1), add(y_56983, Value((num(h4_56984) * 0.78))), TX(67), Value((num(w_56982) * 0.7)), TX(1), add(y_56983, Value((num(h4_56984) * 0.52))), TX(124), Value((num(w_56982) * 0.84)), TX(1), add(y_56983, Value((num(h4_56984) * 0.36))), TX(67), Value((num(w_56982) * 0.94)), TX(1), add(y_56983, Value((num(h4_56984) * 0.2))), TX(67), w_56982, TX(1), y_56983, TX(91)});
(void)({ const Value t115904 = P15_56981; ({ const Value t115905[] = {d_56985, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t115904, NM(116), SITE(75424), t115905, uint32_t(2)); }); });
(void)({ const Value t115906[] = {P15_56981, d_56985, Value(function(w8402, "", 0, {w_56982, y_56983, h4_56984, P15_56981}, 2))}; call(G.inside3_452, undefined, t115906, uint32_t(3)); });
(void)({ const Value t115907 = P15_56981; ({ const Value t115908[] = {d_56985, y_56983, add(y_56983, h4_56984), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t115907, NM(127), SITE(75425), t115908, uint32_t(4)); }); });
return undefined;
}
// dash 17617
Value w8503(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57413 = c[0]; 
(void)({ const Value t119312 = P15_57413; ({ const Value t119313[] = {({ const Value t119314[] = {TX(7879)}; call(G.s_576, undefined, t119314, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t119312, NM(116), SITE(76575), t119313, uint32_t(2)); }); });
(void)({ const Value t119315 = P15_57413; ({ const Value t119316[] = {({ const Value t119317[] = {TX(7880)}; call(G.s_576, undefined, t119317, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119315, NM(116), SITE(76576), t119316, uint32_t(2)); }); });
(void)({ const Value t119318 = P15_57413; ({ const Value t119319[] = {({ const Value t119320[] = {TX(7880)}; call(G.s_576, undefined, t119320, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t119318, NM(127), SITE(76577), t119319, uint32_t(4)); }); });
(void)({ const Value t119321 = P15_57413; ({ const Value t119322[] = {({ const Value t119323[] = {TX(7881)}; call(G.s_576, undefined, t119323, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t119321, NM(117), SITE(76578), t119322, uint32_t(4)); }); });
Value R6_57414 = ({ const Value t119324[] = {TX(7882)}; call(G.s_576, undefined, t119324, uint32_t(1)); });
(void)({ const Value t119325 = P15_57413; ({ const Value t119326[] = {R6_57414, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t119325, NM(116), SITE(76579), t119326, uint32_t(2)); }); });
(void)({ const Value t119327 = P15_57413; ({ const Value t119328[] = {R6_57414, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t119327, NM(127), SITE(76580), t119328, uint32_t(4)); }); });
for (Walk t119329(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t119329.next();) { Value x_57416 = t119329.now();
(void)({ const Value t119330 = P15_57413; ({ const Value t119331[] = {glue({TX(89), x_57416, TX(7883)}), Value(0.3), TX(70), Value(0.6)}; invoke(t119330, NM(117), SITE(76581), t119331, uint32_t(4)); }); });
}
Value A3_57415 = ({ const Value t119332[] = {TX(7884)}; call(G.s_576, undefined, t119332, uint32_t(1)); });
(void)({ const Value t119333 = P15_57413; ({ const Value t119334[] = {A3_57415, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119333, NM(116), SITE(76582), t119334, uint32_t(2)); }); });
(void)({ const Value t119335 = P15_57413; ({ const Value t119336[] = {A3_57415, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t119335, NM(127), SITE(76583), t119336, uint32_t(4)); }); });
(void)({ const Value t119337 = P15_57413; ({ const Value t119338[] = {A3_57415, Value(0.4), TX(70), Value(0.7)}; invoke(t119337, NM(117), SITE(76584), t119338, uint32_t(4)); }); });
(void)({ const Value t119339 = P15_57413; ({ const Value t119340[] = {({ const Value t119341[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119341, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119339, NM(116), SITE(76585), t119340, uint32_t(2)); }); });
(void)({ const Value t119342 = P15_57413; ({ const Value t119343[] = {({ const Value t119344[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119344, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t119342, NM(127), SITE(76586), t119343, uint32_t(4)); }); });
(void)({ const Value t119345 = P15_57413; ({ const Value t119346[] = {({ const Value t119347[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring_579, undefined, t119347, uint32_t(3)); }), TX(70)}; invoke(t119345, NM(116), SITE(76587), t119346, uint32_t(2)); }); });
(void)({ const Value t119348 = P15_57413; ({ const Value t119349[] = {({ const Value t119350[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119350, uint32_t(3)); }), TX(59)}; invoke(t119348, NM(116), SITE(76588), t119349, uint32_t(2)); }); });
(void)({ const Value t119351 = P15_57413; ({ const Value t119352[] = {({ const Value t119353[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119353, uint32_t(3)); }), TX(70)}; invoke(t119351, NM(116), SITE(76589), t119352, uint32_t(2)); }); });
(void)({ const Value t119354 = P15_57413; ({ const Value t119355[] = {TX(7885), Value(0.9), TX(116), Value(1.0)}; invoke(t119354, NM(117), SITE(76590), t119355, uint32_t(4)); }); });
(void)({ const Value t119356 = P15_57413; ({ const Value t119357[] = {({ const Value t119358[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring_579, undefined, t119358, uint32_t(3)); }), TX(70)}; invoke(t119356, NM(116), SITE(76591), t119357, uint32_t(2)); }); });
(void)({ const Value t119359 = P15_57413; ({ const Value t119360[] = {({ const Value t119361[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring_579, undefined, t119361, uint32_t(3)); }), TX(116)}; invoke(t119359, NM(116), SITE(76592), t119360, uint32_t(2)); }); });
for (Walk t119362(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t119362.next();) { const Value t119363 = listOf(t119362.now()); Value x_57417 = element(t119363, 0.0); Value y_57418 = element(t119363, 1.0);
(void)({ const Value t119364 = P15_57413; ({ const Value t119365[] = {({ const Value t119366[] = {x_57417, y_57418, Value(0.5)}; call(G.ring_579, undefined, t119366, uint32_t(3)); }), TX(70)}; invoke(t119364, NM(116), SITE(76593), t119365, uint32_t(2)); }); });
}
for (Walk t119367(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t119367.next();) { Value x_57419 = t119367.now();
{
(void)({ const Value t119368 = P15_57413; ({ const Value t119369[] = {({ const Value t119370[] = {x_57419, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119370, uint32_t(5)); }), TX(70)}; invoke(t119368, NM(116), SITE(76594), t119369, uint32_t(2)); }); });
(void)({ const Value t119371 = P15_57413; ({ const Value t119372[] = {({ const Value t119373[] = {x_57419, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119373, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119371, NM(117), SITE(76595), t119372, uint32_t(4)); }); });
}
}
(void)({ const Value t119374 = P15_57413; ({ const Value t119375[] = {({ const Value t119376[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring_579, undefined, t119376, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t119374, NM(116), SITE(76596), t119375, uint32_t(2)); }); });
(void)({ const Value t119377 = P15_57413; ({ const Value t119378[] = {({ const Value t119379[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119379, uint32_t(3)); }), TX(70)}; invoke(t119377, NM(116), SITE(76597), t119378, uint32_t(2)); }); });
(void)({ const Value t119380 = P15_57413; ({ const Value t119381[] = {({ const Value t119382[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119382, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t119380, NM(117), SITE(76598), t119381, uint32_t(4)); }); });
(void)({ const Value t119383 = P15_57413; ({ const Value t119384[] = {({ const Value t119385[] = {TX(7886)}; call(G.s_576, undefined, t119385, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119383, NM(116), SITE(76599), t119384, uint32_t(2)); }); });
(void)({ const Value t119386 = P15_57413; ({ const Value t119387[] = {({ const Value t119388[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119388, uint32_t(5)); }), TX(128)}; invoke(t119386, NM(116), SITE(76600), t119387, uint32_t(2)); }); });
(void)({ const Value t119389 = P15_57413; ({ const Value t119390[] = {({ const Value t119391[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119391, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t119389, NM(117), SITE(76601), t119390, uint32_t(4)); }); });
(void)({ const Value t119392 = P15_57413; ({ const Value t119393[] = {({ const Value t119394[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119394, uint32_t(3)); }), TX(116)}; invoke(t119392, NM(116), SITE(76602), t119393, uint32_t(2)); }); });
(void)({ const Value t119395 = P15_57413; ({ const Value t119396[] = {({ const Value t119397[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119397, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(0.62), TX(92), Value(0.5)}), listed({Value(0.78), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119395, NM(127), SITE(76603), t119396, uint32_t(4)); }); });
(void)({ const Value t119398 = P15_57413; ({ const Value t119399[] = {({ const Value t119400[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119400, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119398, NM(117), SITE(76604), t119399, uint32_t(4)); }); });
(void)({ const Value t119401 = P15_57413; ({ const Value t119402[] = {({ const Value t119403[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring_579, undefined, t119403, uint32_t(3)); }), TX(70)}; invoke(t119401, NM(116), SITE(76605), t119402, uint32_t(2)); }); });
(void)({ const Value t119404 = P15_57413; ({ const Value t119405[] = {({ const Value t119406[] = {TX(7887)}; call(G.s_576, undefined, t119406, uint32_t(1)); }), TX(70)}; invoke(t119404, NM(116), SITE(76606), t119405, uint32_t(2)); }); });
(void)({ const Value t119407 = P15_57413; ({ const Value t119408[] = {({ const Value t119409[] = {TX(7888)}; call(G.s_576, undefined, t119409, uint32_t(1)); }), TX(70)}; invoke(t119407, NM(116), SITE(76607), t119408, uint32_t(2)); }); });
(void)({ const Value t119410 = P15_57413; ({ const Value t119411[] = {({ const Value t119412[] = {TX(7889)}; call(G.s_576, undefined, t119412, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119410, NM(116), SITE(76608), t119411, uint32_t(2)); }); });
return undefined;
}
// knob2 17865
Value f8511(double x_57484, double y_57485, Value c2_57486, double r4_57487, Value P15_57477) { Globals& G = *now_; if (missing(r4_57487)) r4_57487 = 1.7; 
(void)({ const Value t119822 = P15_57477; ({ const Value t119823[] = {({ const Value t119824[] = {Value(x_57484), Value(y_57485), Value(r4_57487)}; call(G.ring_579, undefined, t119824, uint32_t(3)); }), c2_57486}; invoke(t119822, NM(116), SITE(76757), t119823, uint32_t(2)); }); });
(void)({ const Value t119825 = P15_57477; ({ const Value t119826[] = {({ const Value t119827[] = {Value(x_57484), Value(y_57485), Value((r4_57487 * 0.55))}; call(G.ring_579, undefined, t119827, uint32_t(3)); }), TX(70)}; invoke(t119825, NM(116), SITE(76758), t119826, uint32_t(2)); }); });
(void)({ const Value t119828 = P15_57477; ({ const Value t119829[] = {glue({TX(89), Value(x_57484), TX(1), Value(y_57485), TX(69), Value((x_57484 - (r4_57487 * 0.5))), TX(1), Value((y_57485 + (r4_57487 * 0.75)))}), Value(0.35), TX(92), Value(0.9)}; invoke(t119828, NM(117), SITE(76759), t119829, uint32_t(4)); }); });
return undefined;
}
// function 18498
Value w8528(const Call& c) { (void)c;   const Value i_57634 = c.fn->held_()[0];  Value t_57635 = c[0]; 
Value m3_57636 = ({ const Value t120900 = t_57635; ({ const Value t120901[] = {regex(TX(8148), "")}; invoke(t120900, NM(309), SITE(77136), t120901, uint32_t(1)); }); });
if (!truthy(m3_57636)) {
throw Thrown{({ const Value t120902[] = {add(add(add(TX(8149), i_57634), TX(2953)), t_57635)}; call(global(NM(1611), SITE(77137)), undefined, t120902, uint32_t(1)); })};
}
return listed({element(m3_57636, 2.0), made(SHAPE(1437), {(truthy(element(m3_57636, 1.0)) ? TX(305) : (equal(element(m3_57636, 3.0), TX(245)) ? TX(8150) : (equal(element(m3_57636, 3.0), TX(975)) ? TX(8151) : TX(306)))), Value(({ double t120903 = (truthy(element(m3_57636, 4.0)) ? num(element(m3_57636, 4.0)) : 1.0); (t120903 * (equal(element(m3_57636, 3.0), TX(114)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_57636, 3.0), TX(252)))})});
}
// unit2 19684
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57722 = c[0]; 
Value g_57723 = ({ const Value t121041 = ({ const Value t121040[] = {a2_57722}; call(G.len_629, undefined, t121040, uint32_t(1)); }); truthy(t121041) ? t121041 : Value(1.0); });
return listed({Value((num(element(a2_57722, 0.0)) / num(g_57723))), Value((num(element(a2_57722, 1.0)) / num(g_57723))), Value((num(element(a2_57722, 2.0)) / num(g_57723)))});
}
// LEG 19722
Value w8561(const Call& c) { Globals& G = *now_; (void)c;     Value l_57760 = c[0]; 
return listed({({ const Value t121102[] = {({ const Value t121103[] = {get(l_57760, NM(246), SITE(77234)), get(l_57760, NM(250), SITE(77235)), Value(0.02)}; call(G.at2_635, undefined, t121103, uint32_t(3)); }), Value(10.2), Value(9.4)}; call(G.st_636, undefined, t121102, uint32_t(3)); }), ({ const Value t121104[] = {({ const Value t121105[] = {get(l_57760, NM(246), SITE(77236)), get(l_57760, NM(250), SITE(77237)), Value(0.35)}; call(G.at2_635, undefined, t121105, uint32_t(3)); }), Value(9.3), Value(8.6)}; call(G.st_636, undefined, t121104, uint32_t(3)); }), ({ const Value t121106[] = {({ const Value t121107[] = {get(l_57760, NM(246), SITE(77238)), get(l_57760, NM(250), SITE(77239)), Value(0.75)}; call(G.at2_635, undefined, t121107, uint32_t(3)); }), Value(7.5), Value(7.0)}; call(G.st_636, undefined, t121106, uint32_t(3)); }), ({ const Value t121108[] = {({ const Value t121109[] = {get(l_57760, NM(246), SITE(77240)), get(l_57760, NM(250), SITE(77241)), Value(0.95)}; call(G.at2_635, undefined, t121109, uint32_t(3)); }), Value(6.7), Value(6.4)}; call(G.st_636, undefined, t121108, uint32_t(3)); }), ({ const Value t121110[] = {({ const Value t121111[] = {get(l_57760, NM(250), SITE(77242)), get(l_57760, NM(262), SITE(77243)), Value(0.08)}; call(G.at2_635, undefined, t121111, uint32_t(3)); }), Value(6.5), Value(6.2)}; call(G.st_636, undefined, t121110, uint32_t(3)); }), ({ const Value t121112[] = {({ const Value t121113[] = {get(l_57760, NM(250), SITE(77244)), get(l_57760, NM(262), SITE(77245)), Value(0.3)}; call(G.at2_635, undefined, t121113, uint32_t(3)); }), Value(6.3), Value(5.9)}; call(G.st_636, undefined, t121112, uint32_t(3)); }), ({ const Value t121114[] = {({ const Value t121115[] = {get(l_57760, NM(250), SITE(77246)), get(l_57760, NM(262), SITE(77247)), Value(0.62)}; call(G.at2_635, undefined, t121115, uint32_t(3)); }), Value(5.3), Value(5.0)}; call(G.st_636, undefined, t121114, uint32_t(3)); }), ({ const Value t121116[] = {({ const Value t121117[] = {get(l_57760, NM(250), SITE(77248)), get(l_57760, NM(262), SITE(77249)), Value(0.92)}; call(G.at2_635, undefined, t121117, uint32_t(3)); }), Value(4.5), Value(4.4)}; call(G.st_636, undefined, t121116, uint32_t(3)); })});
}
// function 19776
Value w8575(const Call& c) { (void)c;     Value v_57799 = c[0]; Value i_57800 = c[1]; Value l_57801 = c[2]; 
return listed({element(v_57799, 0.0), element(v_57799, 1.0), element(v_57799, 2.0), Value(({ Value t121207 = element(v_57799, 3.0); (num(t121207) * (truthy(({ const Value t121206 = i_57800; !truthy(t121206) ? t121206 : Value(less(i_57800, Value((num(lengthOf(l_57801, SITE(77327))) - 1.0)), 0)); })) ? 1.0 : 0.3)); }))});
}
// function 19792
Value w8579(const Call& c) { (void)c;     Value q2_57813 = c[0]; 
return get(q2_57813, NM(124), SITE(77335));
}
// st2 19996
Value w8587(const Call& c) { (void)c;     Value x_57827 = c[0]; Value y_57828 = c[1]; Value r4_57829 = c[2]; 
return listed({x_57827, y_57828, Value(0.0), r4_57829, r4_57829});
}
// lowOf 24028
Value w8674(const Call& c) { Globals& G = *now_; (void)c;     Value i_58077 = c[0]; 
return ({ const Value t121777 = G.LOW2_717; const Value t121778 = i_58077; Value t121776 = element(t121777, t121778); if (t121776.none()) { t121776 = ({ const Value t121779 = global(NM(14), SITE(77651)); ({ Arr* t121780 = array(1); spread(t121780, ({ const Value t121789 = ({ const Value t121787 = ({ const Value t121785 = ({ const Value t121783 = ({ const Value t121781 = Value(array()); ({ const Value t121782[] = {get(element(G.D_685, i_58077), NM(143), SITE(77652))}; invoke(t121781, NM(358), SITE(77653), t121782, uint32_t(1)); }); }); ({ const Value t121784[] = {TX(67)}; invoke(t121783, NM(17), SITE(77654), t121784, uint32_t(1)); }); }); ({ const Value t121786[] = {regex(TX(343), "")}; invoke(t121785, NM(20), SITE(77655), t121786, uint32_t(1)); }); }); ({ const Value t121788[] = {Value(function(w8675, "", 1, {}, 2))}; invoke(t121787, NM(70), SITE(77656), t121788, uint32_t(1)); }); }); ({ const Value t121790[] = {Value(function(w8676, "", 1, {}, 2))}; invoke(t121789, NM(16), SITE(77657), t121790, uint32_t(1)); }); })); const Value t121780r = invoke(t121779, NM(134), SITE(77658), t121780->a, uint32_t(t121780->n)); keep(t121780); t121780r; }); }); put(t121777, t121778, t121776); } t121776; });
}
// rear 26907
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58485 = c[0]; 
Value st6_58486 = ({ const Value t125038[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box4_742, undefined, t125038, uint32_t(4)); });
(void)({ const Value t125039 = P15_58485; ({ const Value t125040[] = {st6_58486, TX(116)}; invoke(t125039, NM(129), SITE(78724), t125040, uint32_t(2)); }); });
(void)({ const Value t125041 = P15_58485; ({ const Value t125042[] = {({ const Value t125043[] = {TX(8775)}; call(G.shut_739, undefined, t125043, uint32_t(1)); }), TX(116)}; invoke(t125041, NM(129), SITE(78725), t125042, uint32_t(2)); }); });
(void)({ const Value t125044[] = {P15_58485, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME2_755, undefined, t125044, uint32_t(5)); });
(void)({ const Value t125045 = P15_58485; ({ const Value t125046[] = {({ const Value t125047[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov4_741, undefined, t125047, uint32_t(4)); }), TX(70)}; invoke(t125045, NM(129), SITE(78726), t125046, uint32_t(2)); }); });
(void)({ const Value t125048 = P15_58485; ({ const Value t125049[] = {({ const Value t125050[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov4_741, undefined, t125050, uint32_t(4)); }), Value(0.8), TX(128), Value(0.9)}; invoke(t125048, NM(128), SITE(78727), t125049, uint32_t(4)); }); });
(void)({ const Value t125051 = P15_58485; ({ const Value t125052[] = {TX(8776), Value(1.8), TX(116), Value(1.0)}; invoke(t125051, NM(128), SITE(78728), t125052, uint32_t(4)); }); });
(void)({ const Value t125053 = P15_58485; ({ const Value t125054[] = {TX(8777), Value(1.8), TX(116), Value(1.0)}; invoke(t125053, NM(128), SITE(78729), t125054, uint32_t(4)); }); });
(void)({ const Value t125055 = P15_58485; ({ const Value t125056[] = {({ const Value t125057[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125057, uint32_t(5)); }), TX(116)}; invoke(t125055, NM(129), SITE(78730), t125056, uint32_t(2)); }); });
(void)({ const Value t125058 = P15_58485; ({ const Value t125059[] = {({ const Value t125060[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box4_742, undefined, t125060, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t125058, NM(135), SITE(78731), t125059, uint32_t(4)); }); });
(void)({ const Value t125061 = P15_58485; ({ const Value t125062[] = {({ const Value t125063[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t125063, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t125061, NM(128), SITE(78732), t125062, uint32_t(4)); }); });
(void)({ const Value t125064 = P15_58485; ({ const Value t125065[] = {({ const Value t125066[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box4_742, undefined, t125066, uint32_t(4)); }), TX(70)}; invoke(t125064, NM(116), SITE(78733), t125065, uint32_t(2)); }); });
(void)({ const Value t125067 = P15_58485; ({ const Value t125068[] = {({ const Value t125069[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box4_742, undefined, t125069, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125067, NM(116), SITE(78734), t125068, uint32_t(2)); }); });
(void)({ const Value t125070 = P15_58485; ({ const Value t125071[] = {({ const Value t125072[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125072, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t125070, NM(127), SITE(78735), t125071, uint32_t(4)); }); });
(void)({ const Value t125073 = P15_58485; ({ const Value t125074[] = {({ const Value t125075[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t125075, uint32_t(3)); }), Value(0.6), TX(70), Value(0.8)}; invoke(t125073, NM(117), SITE(78736), t125074, uint32_t(4)); }); });
(void)({ const Value t125076 = P15_58485; ({ const Value t125077[] = {({ const Value t125078[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov4_741, undefined, t125078, uint32_t(3)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t125076, NM(117), SITE(78737), t125077, uint32_t(4)); }); });
(void)({ const Value t125079 = P15_58485; ({ const Value t125080[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t125079, NM(150), SITE(78738), t125080, uint32_t(3)); }); });
(void)({ const Value t125081 = P15_58485; ({ const Value t125082[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t125081, NM(150), SITE(78739), t125082, uint32_t(3)); }); });
Value b_58487 = ({ const Value t125083[] = {G.E15_775}; call(G.half_737, undefined, t125083, uint32_t(1)); });
(void)({ const Value t125084 = P15_58485; ({ const Value t125085[] = {b_58487}; invoke(t125084, NM(116), SITE(78740), t125085, uint32_t(1)); }); });
(void)({ const Value t125086 = P15_58485; ({ const Value t125087[] = {b_58487, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.12), TX(1971), Value(0.2)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t125086, NM(127), SITE(78741), t125087, uint32_t(4)); }); });
(void)({ const Value t125088 = P15_58485; ({ const Value t125089[] = {b_58487, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1971), Value(0.72)}), listed({Value(0.05), TX(1971), Value(0.3)}), listed({Value(0.11), TX(1971), Value(0.0)}), listed({Value(0.89), TX(1971), Value(0.0)}), listed({Value(0.95), TX(1971), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.72)})})}; invoke(t125088, NM(131), SITE(78742), t125089, uint32_t(4)); }); });
(void)({ const Value t125090 = P15_58485; ({ const Value t125091[] = {b_58487, Value(0.9), TX(123), Value(0.75)}; invoke(t125090, NM(117), SITE(78743), t125091, uint32_t(4)); }); });
(void)({ const Value t125092 = P15_58485; ({ const Value t125093[] = {({ const Value t125094[] = {TX(8778)}; call(G.arch_738, undefined, t125094, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t125092, NM(117), SITE(78744), t125093, uint32_t(4)); }); });
(void)({ const Value t125095 = P15_58485; ({ const Value t125096[] = {({ const Value t125097[] = {TX(8779)}; call(G.run2_740, undefined, t125097, uint32_t(1)); }), Value(0.5), TX(123), Value(0.45)}; invoke(t125095, NM(128), SITE(78745), t125096, uint32_t(4)); }); });
{ double x_58490 = 6.0;
for (; (x_58490 < 102.0); (void)(x_58490 = (x_58490 + 9.6))) {
(void)({ const Value t125099 = P15_58485; ({ const Value t125100[] = {glue({TX(89), ({ const Value t125101[] = {Value(x_58490)}; call(G.R_733, undefined, t125101, uint32_t(1)); }), TX(8780)}), Value(1.0), TX(123), Value(0.4)}; invoke(t125099, NM(128), SITE(78746), t125100, uint32_t(4)); }); });
} }
Value d_58488 = ({ const Value t125102[] = {TX(8781)}; call(G.half_737, undefined, t125102, uint32_t(1)); });
(void)({ const Value t125103 = P15_58485; ({ const Value t125104[] = {d_58488, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125103, NM(116), SITE(78747), t125104, uint32_t(2)); }); });
(void)({ const Value t125105 = P15_58485; ({ const Value t125106[] = {d_58488, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125105, NM(127), SITE(78748), t125106, uint32_t(4)); }); });
(void)({ const Value t125107 = P15_58485; ({ const Value t125108[] = {({ const Value t125109[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125109, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125107, NM(116), SITE(78749), t125108, uint32_t(2)); }); });
(void)({ const Value t125110 = P15_58485; ({ const Value t125111[] = {({ const Value t125112[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125112, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125110, NM(127), SITE(78750), t125111, uint32_t(4)); }); });
(void)({ const Value t125113 = P15_58485; ({ const Value t125114[] = {({ const Value t125115[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125115, uint32_t(5)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t125113, NM(117), SITE(78751), t125114, uint32_t(4)); }); });
(void)({ const Value t125116 = P15_58485; ({ const Value t125117[] = {TX(8782), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t125116, NM(128), SITE(78752), t125117, uint32_t(4)); }); });
Value f3_58489 = ({ const Value t125118[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box4_742, undefined, t125118, uint32_t(5)); });
(void)({ const Value t125119 = P15_58485; ({ const Value t125120[] = {f3_58489, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t125119, NM(129), SITE(78753), t125120, uint32_t(2)); }); });
(void)({ const Value t125121 = P15_58485; ({ const Value t125122[] = {f3_58489, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125121, NM(135), SITE(78754), t125122, uint32_t(4)); }); });
(void)({ const Value t125123 = P15_58485; ({ const Value t125124[] = {f3_58489, Value(0.6), TX(70), Value(0.8)}; invoke(t125123, NM(128), SITE(78755), t125124, uint32_t(4)); }); });
(void)({ const Value t125125 = P15_58485; ({ const Value t125126[] = {({ const Value t125127[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125127, uint32_t(5)); }), TX(128)}; invoke(t125125, NM(129), SITE(78756), t125126, uint32_t(2)); }); });
(void)({ const Value t125128 = P15_58485; ({ const Value t125129[] = {({ const Value t125130[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125130, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125128, NM(135), SITE(78757), t125129, uint32_t(4)); }); });
(void)({ const Value t125131 = P15_58485; ({ const Value t125132[] = {({ const Value t125133[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box4_742, undefined, t125133, uint32_t(5)); }), TX(70)}; invoke(t125131, NM(129), SITE(78758), t125132, uint32_t(2)); }); });
(void)({ const Value t125134 = P15_58485; ({ const Value t125135[] = {TX(144), ({ const Value t125136[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125136, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t125134, NM(133), SITE(78759), t125135, uint32_t(3)); }); });
(void)({ const Value t125137 = P15_58485; ({ const Value t125138[] = {TX(143), ({ const Value t125139[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125139, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125137, NM(133), SITE(78760), t125138, uint32_t(3)); }); });
(void)({ const Value t125140[] = {P15_58485, ({ const Value t125141[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125141, uint32_t(3)); })}; call(G.redTurn_753, undefined, t125140, uint32_t(2)); });
(void)({ const Value t125142 = P15_58485; ({ const Value t125143[] = {TX(60), ({ const Value t125144[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125144, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125142, NM(133), SITE(78761), t125143, uint32_t(3)); }); });
(void)({ const Value t125145 = P15_58485; ({ const Value t125146[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t125145, NM(136), SITE(78762), t125146, uint32_t(4)); }); });
return undefined;
}
// disc 27460
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58659 = c[0]; Value x_58660 = c[1]; Value y_58661 = c[2]; Value r4_58662 = c[3]; Value t126004 = c[4]; if (t126004.undef()) t126004 = TX(128); Value c2_58663 = t126004; 
(void)({ const Value t126005 = P15_58659; ({ const Value t126006[] = {glue({TX(89), x_58660, TX(1), ({ const Value t126007[] = {Value((num(y_58661) - num(r4_58662)))}; call(G.R2_778, undefined, t126007, uint32_t(1)); }), TX(7684), ({ const Value t126008[] = {add(y_58661, r4_58662)}; call(G.R2_778, undefined, t126008, uint32_t(1)); })}), Value(0.8), TX(70), Value(0.7)}; invoke(t126005, NM(128), SITE(79090), t126006, uint32_t(4)); }); });
(void)({ const Value t126009 = P15_58659; ({ const Value t126010[] = {glue({TX(89), x_58660, TX(1), ({ const Value t126011[] = {Value((num(y_58661) - num(r4_58662)))}; call(G.R2_778, undefined, t126011, uint32_t(1)); }), TX(7684), ({ const Value t126012[] = {add(y_58661, r4_58662)}; call(G.R2_778, undefined, t126012, uint32_t(1)); })}), Value(0.55), c2_58663, Value(1.0)}; invoke(t126009, NM(128), SITE(79091), t126010, uint32_t(4)); }); });
return undefined;
}
// draw 29244
Value w8891(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59035 = c[0]; 
Value o_59036 = ({ const Value t128225[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128225, uint32_t(3)); });
(void)({ const Value t128226 = P15_59035; ({ const Value t128227[] = {o_59036, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t128226, NM(117), SITE(79947), t128227, uint32_t(4)); }); });
(void)({ const Value t128228 = P15_59035; ({ const Value t128229[] = {({ const Value t128230[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128230, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t128228, NM(117), SITE(79948), t128229, uint32_t(4)); }); });
Value H7_59037 = TX(9350);
(void)({ const Value t128231 = P15_59035; ({ const Value t128232[] = {H7_59037, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t128231, NM(116), SITE(79949), t128232, uint32_t(2)); }); });
(void)({ const Value t128233 = P15_59035; ({ const Value t128234[] = {H7_59037, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t128233, NM(127), SITE(79950), t128234, uint32_t(4)); }); });
(void)({ const Value t128235 = P15_59035; ({ const Value t128236[] = {H7_59037, Value(0.4), TX(70), Value(0.7)}; invoke(t128235, NM(117), SITE(79951), t128236, uint32_t(4)); }); });
(void)({ const Value t128237 = P15_59035; ({ const Value t128238[] = {TX(9351), TX(70), Value(0.8)}; invoke(t128237, NM(116), SITE(79952), t128238, uint32_t(3)); }); });
(void)({ const Value t128239 = P15_59035; ({ const Value t128240[] = {TX(9352), Value(0.4), TX(70), Value(0.6)}; invoke(t128239, NM(128), SITE(79953), t128240, uint32_t(4)); }); });
(void)({ const Value t128241 = P15_59035; ({ const Value t128242[] = {({ const Value t128243[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128243, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t128241, NM(116), SITE(79954), t128242, uint32_t(2)); }); });
(void)({ const Value t128244 = P15_59035; ({ const Value t128245[] = {({ const Value t128246[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128246, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t128244, NM(117), SITE(79955), t128245, uint32_t(4)); }); });
return undefined;
}
// draw 29737
Value w8910(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59163 = c[0]; 
Value o_59164 = TX(9535);
for (Walk t129073(listed({TX(9536), TX(9537), TX(9538)})); t129073.next();) { Value s2_59165 = t129073.now();
{
(void)({ const Value t129074 = P15_59163; ({ const Value t129075[] = {s2_59165, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t129074, NM(116), SITE(80294), t129075, uint32_t(2)); }); });
(void)({ const Value t129076 = P15_59163; ({ const Value t129077[] = {s2_59165, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t129076, NM(117), SITE(80295), t129077, uint32_t(4)); }); });
}
}
(void)({ const Value t129078 = P15_59163; ({ const Value t129079[] = {o_59164, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t129078, NM(117), SITE(80296), t129079, uint32_t(4)); }); });
(void)({ const Value t129080 = P15_59163; ({ const Value t129081[] = {o_59164, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t129080, NM(117), SITE(80297), t129081, uint32_t(4)); }); });
(void)({ const Value t129082 = P15_59163; ({ const Value t129083[] = {({ const Value t129084[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129084, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t129082, NM(116), SITE(80298), t129083, uint32_t(2)); }); });
(void)({ const Value t129085 = P15_59163; ({ const Value t129086[] = {({ const Value t129087[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129087, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t129085, NM(117), SITE(80299), t129086, uint32_t(4)); }); });
(void)({ const Value t129088 = P15_59163; ({ const Value t129089[] = {({ const Value t129090[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129090, uint32_t(3)); }), TX(70)}; invoke(t129088, NM(116), SITE(80300), t129089, uint32_t(2)); }); });
(void)({ const Value t129091 = P15_59163; ({ const Value t129092[] = {({ const Value t129093[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129093, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t129091, NM(117), SITE(80301), t129092, uint32_t(4)); }); });
for (Walk t129094(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t129094.next();) { const Value t129095 = listOf(t129094.now()); Value x_59166 = element(t129095, 0.0); Value y_59167 = element(t129095, 1.0);
(void)({ const Value t129096 = P15_59163; ({ const Value t129097[] = {({ const Value t129098[] = {x_59166, y_59167, Value(0.6)}; call(G.ell_805, undefined, t129098, uint32_t(3)); }), TX(152)}; invoke(t129096, NM(116), SITE(80302), t129097, uint32_t(2)); }); });
}
return undefined;
}
// front 30519
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59387 = c[0]; 
(void)({ const Value t130488 = P15_59387; ({ const Value t130489[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t130488, NM(150), SITE(80827), t130489, uint32_t(3)); }); });
(void)({ const Value t130490 = P15_59387; ({ const Value t130491[] = {TX(9784), TX(70)}; invoke(t130490, NM(116), SITE(80828), t130491, uint32_t(2)); }); });
Value O2_59388 = ({ const Value t130492[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull2_835, undefined, t130492, uint32_t(1)); });
(void)({ const Value t130493[] = {P15_59387, O2_59388, Value(83.4), Value(132.3), made(SHAPE(1471), {Value(0.13), Value(0.28)})}; call(G.shell2_839, undefined, t130493, uint32_t(5)); });
(void)({ const Value t130494[] = {P15_59387, ({ const Value t130495[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull2_835, undefined, t130495, uint32_t(1)); }), ({ const Value t130496[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull2_835, undefined, t130496, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane4_840, undefined, t130494, uint32_t(5)); });
(void)({ const Value t130497 = P15_59387; ({ const Value t130498[] = {TX(9785), Value(1.0), TX(70)}; invoke(t130497, NM(117), SITE(80829), t130498, uint32_t(3)); }); });
(void)({ const Value t130499 = P15_59387; ({ const Value t130500[] = {TX(9786), Value(1.0), TX(70)}; invoke(t130499, NM(117), SITE(80830), t130500, uint32_t(3)); }); });
(void)({ const Value t130501 = P15_59387; ({ const Value t130502[] = {({ const Value t130503[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull2_835, undefined, t130503, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t130501, NM(127), SITE(80831), t130502, uint32_t(4)); }); });
(void)({ const Value t130504 = P15_59387; ({ const Value t130505[] = {TX(9787), Value(0.5), TX(123), Value(0.8)}; invoke(t130504, NM(128), SITE(80832), t130505, uint32_t(4)); }); });
(void)({ const Value t130506 = P15_59387; ({ const Value t130507[] = {TX(9788), TX(281), Value(0.5)}; invoke(t130506, NM(116), SITE(80833), t130507, uint32_t(3)); }); });
(void)({ const Value t130508 = P15_59387; ({ const Value t130509[] = {TX(9789), TX(70)}; invoke(t130508, NM(116), SITE(80834), t130509, uint32_t(2)); }); });
(void)({ const Value t130510[] = {P15_59387, TX(9790), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.28)}), listed({Value(0.7), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t130510, uint32_t(5)); });
(void)({ const Value t130511 = P15_59387; ({ const Value t130512[] = {TX(9791), TX(70)}; invoke(t130511, NM(116), SITE(80835), t130512, uint32_t(2)); }); });
for (Walk t130513(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t130513.next();) { Value y_59390 = t130513.now();
(void)({ const Value t130514 = P15_59387; ({ const Value t130515[] = {glue({TX(9792), y_59390, TX(9793), y_59390}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t130514, NM(117), SITE(80836), t130515, uint32_t(4)); }); });
}
(void)({ const Value t130516 = P15_59387; ({ const Value t130517[] = {TX(9794), Value(0.5), TX(123), Value(0.7)}; invoke(t130516, NM(117), SITE(80837), t130517, uint32_t(4)); }); });
Value L5_59389 = TX(9795);
(void)({ const Value t130518 = P15_59387; ({ const Value t130519[] = {L5_59389, TX(70)}; invoke(t130518, NM(129), SITE(80838), t130519, uint32_t(2)); }); });
(void)({ const Value t130520 = P15_59387; ({ const Value t130521[] = {TX(117), TX(9796), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t130520, NM(133), SITE(80839), t130521, uint32_t(3)); }); });
if (!truthy(({ const Value t130522[] = {P15_59387, TX(117)}; call(G.on_841, undefined, t130522, uint32_t(2)); }))) {
{
(void)({ const Value t130523 = P15_59387; ({ const Value t130524[] = {TX(9797), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t130523, NM(135), SITE(80840), t130524, uint32_t(4)); }); });
(void)({ const Value t130525 = P15_59387; ({ const Value t130526[] = {({ const Value t130527[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_838, undefined, t130527, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t130525, NM(129), SITE(80841), t130526, uint32_t(3)); }); });
(void)({ const Value t130528 = P15_59387; ({ const Value t130529[] = {({ const Value t130530[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_838, undefined, t130530, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t130528, NM(129), SITE(80842), t130529, uint32_t(3)); }); });
}
}
{ double x_59391 = 44.2;
for (; (x_59391 < 63.4); (void)(x_59391 = (x_59391 + 1.7))) {
(void)({ const Value t130532 = P15_59387; ({ const Value t130533[] = {glue({TX(89), Value(x_59391), TX(9798), Value(x_59391), TX(9799)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t130532, NM(128), SITE(80843), t130533, uint32_t(4)); }); });
} }
(void)({ const Value t130534 = P15_59387; ({ const Value t130535[] = {TX(9800), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t130534, NM(128), SITE(80844), t130535, uint32_t(4)); }); });
(void)({ const Value t130536 = P15_59387; ({ const Value t130537[] = {TX(9801), Value(0.7), TX(123), Value(0.85)}; invoke(t130536, NM(117), SITE(80845), t130537, uint32_t(4)); }); });
(void)({ const Value t130538 = P15_59387; ({ const Value t130539[] = {({ const Value t130540[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull2_835, undefined, t130540, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130538, NM(127), SITE(80846), t130539, uint32_t(4)); }); });
(void)({ const Value t130541 = P15_59387; ({ const Value t130542[] = {({ const Value t130543[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130543, uint32_t(5)); }), TX(70)}; invoke(t130541, NM(116), SITE(80847), t130542, uint32_t(2)); }); });
(void)({ const Value t130544 = P15_59387; ({ const Value t130545[] = {({ const Value t130546[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130546, uint32_t(5)); }), TX(70)}; invoke(t130544, NM(129), SITE(80848), t130545, uint32_t(2)); }); });
(void)({ const Value t130547 = P15_59387; ({ const Value t130548[] = {({ const Value t130549[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_837, undefined, t130549, uint32_t(5)); }), TX(70)}; invoke(t130547, NM(129), SITE(80849), t130548, uint32_t(2)); }); });
(void)({ const Value t130550 = P15_59387; ({ const Value t130551[] = {TX(143), TX(9802)}; invoke(t130550, NM(133), SITE(80850), t130551, uint32_t(2)); }); });
(void)({ const Value t130552 = P15_59387; ({ const Value t130553[] = {({ const Value t130554[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_837, undefined, t130554, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t130552, NM(129), SITE(80851), t130553, uint32_t(2)); }); });
{ double x_59392 = 40.6;
for (; (x_59392 < 73.0); (void)(x_59392 = (x_59392 + 1.7))) {
(void)({ const Value t130556 = P15_59387; ({ const Value t130557[] = {glue({TX(89), Value(x_59392), TX(9803), Value(x_59392), TX(9804)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130556, NM(128), SITE(80852), t130557, uint32_t(4)); }); });
} }
(void)({ const Value t130558 = P15_59387; ({ const Value t130559[] = {TX(9805), Value(0.5), TX(123), Value(0.65)}; invoke(t130558, NM(117), SITE(80853), t130559, uint32_t(4)); }); });
(void)({ const Value t130560 = P15_59387; ({ const Value t130561[] = {TX(9806), TX(281)}; invoke(t130560, NM(116), SITE(80854), t130561, uint32_t(2)); }); });
(void)({ const Value t130562 = P15_59387; ({ const Value t130563[] = {TX(9806), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130562, NM(127), SITE(80855), t130563, uint32_t(4)); }); });
(void)({ const Value t130564 = P15_59387; ({ const Value t130565[] = {({ const Value t130566[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130566, uint32_t(5)); }), TX(70)}; invoke(t130564, NM(129), SITE(80856), t130565, uint32_t(2)); }); });
for (Walk t130567(listed({Value(14.0)})); t130567.next();) { Value x_59393 = t130567.now();
(void)({ const Value t130568 = P15_59387; ({ const Value t130569[] = {glue({TX(89), Value((num(x_59393) - 1.4)), TX(9807), add(x_59393, Value(1.4)), TX(9807), add(x_59393, Value(2.0)), TX(9808), Value((num(x_59393) - 2.0)), TX(9809)}), TX(120), Value(0.8)}; invoke(t130568, NM(129), SITE(80857), t130569, uint32_t(3)); }); });
}
(void)({ const Value t130570 = P15_59387; ({ const Value t130571[] = {({ const Value t130572[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_837, undefined, t130572, uint32_t(5)); }), TX(70)}; invoke(t130570, NM(129), SITE(80858), t130571, uint32_t(2)); }); });
(void)({ const Value t130573 = P15_59387; ({ const Value t130574[] = {({ const Value t130575[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_837, undefined, t130575, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t130573, NM(129), SITE(80859), t130574, uint32_t(2)); }); });
{ double x_59394 = 45.4;
for (; (x_59394 < 57.0); (void)(x_59394 = (x_59394 + 1.6))) {
(void)({ const Value t130577 = P15_59387; ({ const Value t130578[] = {glue({TX(89), Value(x_59394), TX(9810), Value(x_59394), TX(9811)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t130577, NM(128), SITE(80860), t130578, uint32_t(4)); }); });
} }
(void)({ const Value t130579 = P15_59387; ({ const Value t130580[] = {({ const Value t130581[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull2_835, undefined, t130581, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130579, NM(127), SITE(80861), t130580, uint32_t(4)); }); });
(void)({ const Value t130582 = P15_59387; ({ const Value t130583[] = {TX(9812), Value(0.4), TX(123), Value(0.5)}; invoke(t130582, NM(117), SITE(80862), t130583, uint32_t(4)); }); });
(void)({ const Value t130584 = P15_59387; ({ const Value t130585[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t130584, NM(136), SITE(80863), t130585, uint32_t(4)); }); });
return undefined;
}
// bonnet 31276
Value w8983(const Call& c) { (void)c;     Value P15_59573 = c[0]; 
(void)({ const Value t131756 = P15_59573; ({ const Value t131757[] = {TX(10039), TX(70)}; invoke(t131756, NM(116), SITE(81324), t131757, uint32_t(2)); }); });
Value d_59574 = TX(10040);
(void)({ const Value t131758 = P15_59573; ({ const Value t131759[] = {d_59574, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131758, NM(127), SITE(81325), t131759, uint32_t(4)); }); });
(void)({ const Value t131760 = P15_59573; ({ const Value t131761[] = {d_59574, Value(0.35), TX(123), Value(0.5)}; invoke(t131760, NM(117), SITE(81326), t131761, uint32_t(4)); }); });
(void)({ const Value t131762 = P15_59573; ({ const Value t131763[] = {TX(10041), TX(70)}; invoke(t131762, NM(116), SITE(81327), t131763, uint32_t(2)); }); });
return undefined;
}
// bonnet 33307
Value w9058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60149 = c[0]; 
Value d_60150 = ({ const Value t135205[] = {TX(10718)}; call(G.shut_739, undefined, t135205, uint32_t(1)); });
(void)({ const Value t135206 = P15_60149; ({ const Value t135207[] = {d_60150}; invoke(t135206, NM(116), SITE(82678), t135207, uint32_t(1)); }); });
(void)({ const Value t135208 = P15_60149; ({ const Value t135209[] = {d_60150, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135208, NM(127), SITE(82679), t135209, uint32_t(4)); }); });
for (Walk t135210(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t135210.next();) { const Value t135211 = listOf(t135210.now()); Value a2_60151 = element(t135211, 0.0); Value b_60152 = element(t135211, 1.0); Value c2_60153 = element(t135211, 2.0); Value e_60154 = element(t135211, 3.0);
{
(void)({ const Value t135212 = P15_60149; ({ const Value t135213[] = {({ const Value t135214[] = {glue({a2_60151, TX(10719), b_60152, TX(10720), e_60154, TX(10721), c2_60153, TX(10722)})}; call(G.shut_739, undefined, t135214, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135212, NM(116), SITE(82680), t135213, uint32_t(2)); }); });
(void)({ const Value t135215 = P15_60149; ({ const Value t135216[] = {glue({TX(89), add(a2_60151, Value(2.0)), TX(10723), Value((num(b_60152) - 1.0)), TX(10724), add(a2_60151, Value(3.0)), TX(10725), Value((num(b_60152) - 2.0)), TX(10726)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135215, NM(117), SITE(82681), t135216, uint32_t(4)); }); });
}
}
(void)({ const Value t135217 = P15_60149; ({ const Value t135218[] = {({ const Value t135219[] = {TX(10727)}; call(G.run2_740, undefined, t135219, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t135217, NM(117), SITE(82682), t135218, uint32_t(4)); }); });
return undefined;
}
// top 34426
Value w9098(const Call& c) { (void)c;     Value P15_60371 = c[0]; 
return (truthy(get(get(P15_60371, NM(171), SITE(83432)), NM(328), SITE(83433))) ? TX(165) : TX(120));
}
// draw 35191
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60702 = c[0]; Value L5_60703 = c[1]; Value X_60704 = c[2]; 
(void)({ const Value t138848 = P15_60702; ({ const Value t138849[] = {({ const Value t138850[] = {Value(((-num(({ const Value t138851[] = {Value(4.0)}; call(X_60704, undefined, t138851, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t138852[] = {Value(4.0)}; call(X_60704, undefined, t138852, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box6_932, undefined, t138850, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t138848, NM(116), SITE(83929), t138849, uint32_t(3)); }); });
const Value t138854 = listOf(({ const Value t138853[] = {P15_60702, L5_60703, X_60704, made(SHAPE(1480), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap_926, undefined, t138853, uint32_t(4)); })); Value x_60705 = element(t138854, 0.0); Value y_60706 = element(t138854, 1.0);
(void)({ const Value t138855[] = {P15_60702, ({ const Value t138856[] = {Value((num(x_60705) * 1.46)), Value(0.0), Value((num(x_60705) * 1.5)), Value((num(y_60706) - 6.0)), Value(4.0)}; call(G.two3_935, undefined, t138856, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_928, undefined, t138855, uint32_t(4)); });
(void)({ const Value t138857[] = {P15_60702, Value((num(x_60705) * 1.3)), Value((num(x_60705) * 1.14)), Value(6.0), add(L5_60703, Value(20.0)), Value((-11.0)), Value(13.0), made(SHAPE(1481), {Value((num(L5_60703) * 0.62))})}; call(G.swell_923, undefined, t138857, uint32_t(8)); });
(void)({ const Value t138858[] = {P15_60702, Value((num(x_60705) * 1.62)), Value((num(x_60705) * 1.66)), Value(0.0), add(L5_60703, Value(20.0)), Value(5.0), Value(17.0), made(SHAPE(1473), {Value(2.0)})}; call(G.wing2_924, undefined, t138858, uint32_t(8)); });
(void)({ const Value t138859[] = {P15_60702, Value((num(x_60705) * 0.62)), Value((num(x_60705) * 0.5)), Value(8.0), add(L5_60703, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_923, undefined, t138859, uint32_t(7)); });
(void)({ const Value t138860[] = {P15_60702, ({ const Value t138861[] = {Value((num(x_60705) * 1.18)), Value(8.0), Value((num(x_60705) * 1.14)), Value((num(y_60706) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t138861, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim2_925, undefined, t138860, uint32_t(4)); });
return undefined;
}
// draw 35583
Value w9203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60983 = c[0]; Value L5_60984 = c[1]; Value X_60985 = c[2]; 
const Value t139503 = listOf(({ const Value t139502[] = {P15_60983, L5_60984, X_60985, made(SHAPE(1477), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap_926, undefined, t139502, uint32_t(4)); })); Value x_60986 = element(t139503, 0.0); Value y_60987 = element(t139503, 1.0);
(void)({ const Value t139504[] = {P15_60983, ({ const Value t139505[] = {Value((num(x_60986) * 0.7)), Value(0.0), Value((num(x_60986) * 0.48)), Value((num(y_60987) - 4.0)), Value(3.0)}; call(G.between_937, undefined, t139505, uint32_t(5)); }), Value(0.0), y_60987, Value(0.07)}; call(G.raise_929, undefined, t139504, uint32_t(5)); });
(void)({ const Value t139506[] = {P15_60983, ({ const Value t139507[] = {Value((num(x_60986) * 0.7)), Value(0.0), Value((num(x_60986) * 0.48)), Value((num(y_60987) - 4.0)), Value(3.0)}; call(G.two3_935, undefined, t139507, uint32_t(5)); }), Value(0.28)}; call(G.fold_928, undefined, t139506, uint32_t(3)); });
return undefined;
}
// mix5 35613
Value w9210(const Call& c) { (void)c;     Value a2_61004 = c[0]; Value b_61005 = c[1]; Value t_61006 = c[2]; 
return add(a2_61004, Value(((num(b_61005) - num(a2_61004)) * num(t_61006))));
}
// function 38840
Value w9501(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62141 = c.fn->held_()[0];   
return ({ const Value t142870[] = {Value(function(w9502, "", 0, {c2_62141}, 2))}; call(G.plain2_1087, undefined, t142870, uint32_t(1)); });
}
// n 38944
Value w9513(const Call& c) { (void)c;     Value r4_62209 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t142912[] = {Value(4.0)}; call(r4_62209, undefined, t142912, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// hush 39356
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62309 = c[0]; 
Value was_62310 = G.quiet2_1145;
(void)(G.quiet2_1145 = Value(true));
{ Finally fin_143054([&] {
(void)(G.quiet2_1145 = was_62310);
});
{
(void)call(f3_62309, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// at19 40828
Value f9627(Value u_62834, Value v_62835, Value L1_62819, Value R1_62820, Value l2_62821, Value r22_62822, Value ya_62823, Value yb_62824, Value yc_62825, Value yd_62826) { Globals& G = *now_; 
return listed({({ const Value t144259[] = {({ const Value t144260[] = {L1_62819, R1_62820, u_62834}; call(G.mix3_265, undefined, t144260, uint32_t(3)); }), ({ const Value t144261[] = {l2_62821, r22_62822, u_62834}; call(G.mix3_265, undefined, t144261, uint32_t(3)); }), v_62835}; call(G.mix3_265, undefined, t144259, uint32_t(3)); }), ({ const Value t144262[] = {({ const Value t144263[] = {ya_62823, yb_62824, u_62834}; call(G.mix3_265, undefined, t144263, uint32_t(3)); }), ({ const Value t144264[] = {yc_62825, yd_62826, u_62834}; call(G.mix3_265, undefined, t144264, uint32_t(3)); }), v_62835}; call(G.mix3_265, undefined, t144262, uint32_t(3)); })});
}
// dykewalk 41076
Value w9636(const Call& c) { (void)c;     Value K2_62889 = c[0]; Value q2_62890 = c[1]; Value T6_62891 = c[2]; 
if ((less(get(get(K2_62889, NM(207), SITE(86995)), NM(630), SITE(86996)), Value((-4.0)), 1) && less(get(get(K2_62889, NM(501), SITE(86997)), NM(489), SITE(86998)), Value(0.4), 0))) {
(void)({ const Value t144333 = K2_62889; ({ const Value t144334[] = {q2_62890, Value(90.0), Value(1.3), ({ const Value t144335 = K2_62889; ({ const Value t144336[] = {get(q2_62890, NM(495), SITE(86999))}; invoke(t144335, NM(631), SITE(87000), t144336, uint32_t(1)); }); }), (less(({ const Value t144337 = T6_62891; ({ const Value t144338[] = {Value(2.0)}; invoke(t144337, NM(61), SITE(87001), t144338, uint32_t(1)); }); }), Value(0.5), 0) ? TX(966) : null), (less(({ const Value t144341 = T6_62891; ({ const Value t144342[] = {Value(3.0)}; invoke(t144341, NM(61), SITE(87004), t144342, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t144339 = K2_62889; ({ const Value t144340[] = {add(get(q2_62890, NM(495), SITE(87002)), Value(5.0))}; invoke(t144339, NM(631), SITE(87003), t144340, uint32_t(1)); }); }) : null)}; invoke(t144333, NM(1598), SITE(87005), t144334, uint32_t(6)); }); });
}
return undefined;
}
// arches 41388
Value w9672(const Call& c) { (void)c;     Value P15_63063 = c[0]; Value l_63064 = c[1]; Value q2_63065 = c[2]; 
const Value t144788 = P15_63063; needObject(t144788); Value c2_63066 = get(t144788, NM(186), SITE(87205));
(void)({ const Value t144789 = c2_63066; invoke(t144789, NM(119), SITE(87206), nullptr, uint32_t(0)); });
for (Walk t144790(l_63064); t144790.next();) { const Value t144791 = listOf(t144790.now()); Value a2_63067 = element(t144791, 0.0); Value b_63068 = element(t144791, 1.0); Value w_63069 = element(t144791, 2.0); Value h4_63070 = element(t144791, 3.0);
{
(void)({ const Value t144792 = c2_63066; ({ const Value t144793[] = {({ const Value t144794 = P15_63063; ({ const Value t144795[] = {a2_63067}; invoke(t144794, NM(477), SITE(87207), t144795, uint32_t(1)); }); }), ({ const Value t144796 = P15_63063; ({ const Value t144797[] = {b_63068}; invoke(t144796, NM(560), SITE(87208), t144797, uint32_t(1)); }); })}; invoke(t144792, NM(326), SITE(87209), t144793, uint32_t(2)); }); });
(void)({ const Value t144798 = c2_63066; ({ const Value t144799[] = {({ const Value t144800 = P15_63063; ({ const Value t144801[] = {a2_63067}; invoke(t144800, NM(477), SITE(87210), t144801, uint32_t(1)); }); }), ({ const Value t144802 = P15_63063; ({ const Value t144803[] = {add(b_63068, Value((num(h4_63070) * 0.72)))}; invoke(t144802, NM(560), SITE(87211), t144803, uint32_t(1)); }); })}; invoke(t144798, NM(276), SITE(87212), t144799, uint32_t(2)); }); });
(void)({ const Value t144804 = c2_63066; ({ const Value t144805[] = {({ const Value t144806 = P15_63063; ({ const Value t144807[] = {add(a2_63067, Value((num(w_63069) * 0.06)))}; invoke(t144806, NM(477), SITE(87213), t144807, uint32_t(1)); }); }), ({ const Value t144808 = P15_63063; ({ const Value t144809[] = {add(b_63068, Value((num(h4_63070) * 0.92)))}; invoke(t144808, NM(560), SITE(87214), t144809, uint32_t(1)); }); }), ({ const Value t144810 = P15_63063; ({ const Value t144811[] = {add(a2_63067, Value((num(w_63069) / 2.0)))}; invoke(t144810, NM(477), SITE(87215), t144811, uint32_t(1)); }); }), ({ const Value t144812 = P15_63063; ({ const Value t144813[] = {add(b_63068, h4_63070)}; invoke(t144812, NM(560), SITE(87216), t144813, uint32_t(1)); }); })}; invoke(t144804, NM(327), SITE(87217), t144805, uint32_t(4)); }); });
(void)({ const Value t144814 = c2_63066; ({ const Value t144815[] = {({ const Value t144816 = P15_63063; ({ const Value t144817[] = {add(a2_63067, Value((num(w_63069) * 0.94)))}; invoke(t144816, NM(477), SITE(87218), t144817, uint32_t(1)); }); }), ({ const Value t144818 = P15_63063; ({ const Value t144819[] = {add(b_63068, Value((num(h4_63070) * 0.92)))}; invoke(t144818, NM(560), SITE(87219), t144819, uint32_t(1)); }); }), ({ const Value t144820 = P15_63063; ({ const Value t144821[] = {add(a2_63067, w_63069)}; invoke(t144820, NM(477), SITE(87220), t144821, uint32_t(1)); }); }), ({ const Value t144822 = P15_63063; ({ const Value t144823[] = {add(b_63068, Value((num(h4_63070) * 0.72)))}; invoke(t144822, NM(560), SITE(87221), t144823, uint32_t(1)); }); })}; invoke(t144814, NM(327), SITE(87222), t144815, uint32_t(4)); }); });
(void)({ const Value t144824 = c2_63066; ({ const Value t144825[] = {({ const Value t144826 = P15_63063; ({ const Value t144827[] = {add(a2_63067, w_63069)}; invoke(t144826, NM(477), SITE(87223), t144827, uint32_t(1)); }); }), ({ const Value t144828 = P15_63063; ({ const Value t144829[] = {b_63068}; invoke(t144828, NM(560), SITE(87224), t144829, uint32_t(1)); }); })}; invoke(t144824, NM(276), SITE(87225), t144825, uint32_t(2)); }); });
(void)({ const Value t144830 = c2_63066; invoke(t144830, NM(277), SITE(87226), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144833 = ({ const Value t144831 = P15_63063; ({ const Value t144832[] = {q2_63065}; invoke(t144831, NM(178), SITE(87227), t144832, uint32_t(1)); }); }); set(c2_63066, NM(27), t144833, SITE(87228)); t144833; });
(void)({ const Value t144834 = c2_63066; invoke(t144834, NM(204), SITE(87229), nullptr, uint32_t(0)); });
return undefined;
}
// japan 42129
Value w9741(const Call& c) { Globals& G = *now_; (void)c;     Value i_63423 = c[0]; 
return (equal(get(i_63423, NM(256), SITE(87859)), TX(555)) ? TX(2) : (equal(get(i_63423, NM(650), SITE(87858)), TX(1289)) ? (truthy(Jmod(num(({ const Value t145734 = get(i_63423, NM(741), SITE(87857)); !t145734.none() ? t145734 : Value(0.0); })), 2.0)) ? TX(53) : TX(2182)) : ({ const Value t145736 = ({ const Value t145735[] = {i_63423, listed({listed({TX(2182), G.RICE_1299}), listed({TX(53), G.TILES_1300})})}; call(G.second3_1301, undefined, t145735, uint32_t(2)); }); truthy(t145736) ? t145736 : TX(2); })));
}
// accentOf 42149
Value w9749(const Call& c) { Globals& G = *now_; (void)c;     Value w_63435 = c[0]; Value i_63436 = c[1]; Value l_63437 = c[2]; 
return ({ const Value t145775 = ({ const Value t145769[] = {({ const Value t145770[] = {get(get(w_63435, NM(104), SITE(87876)), NM(80), SITE(87877)), i_63436}; call(G.kindOf2_1303, undefined, t145770, uint32_t(2)); }), i_63436}; call(G.ownColour_1287, undefined, t145769, uint32_t(2)); }); truthy(t145775) ? t145775 : (equal(({ const Value t145774[] = {get(get(w_63435, NM(104), SITE(87880)), NM(80), SITE(87881)), i_63436}; call(G.kindOf2_1303, undefined, t145774, uint32_t(2)); }), TX(561)) ? G.LARK_1276 : (truthy(({ const Value t145773[] = {w_63435, i_63436}; call(G.inIndia_1312, undefined, t145773, uint32_t(2)); })) ? element(G.INDIA_1311, 0.0) : element(l_63437, ({ Value t145772 = ({ const Value t145771 = get(i_63436, NM(492), SITE(87878)); truthy(t145771) ? t145771 : Value(0.0); }); Jmod(num(t145772), num(lengthOf(l_63437, SITE(87879)))); })))); });
}
// topSide 42162
Value w9762(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63449 = c[0]; Value i_63450 = c[1]; 
Value k_63451 = ({ const Value t145802[] = {land2_63449, i_63450}; call(G.kindOf2_1303, undefined, t145802, uint32_t(2)); }); Value S44_63452 = element(G.SLABS_1268, k_63451);
return (truthy(S44_63452) ? Value(function(w9763, "", 0, {S44_63452}, 2)) : (equal(k_63451, TX(559)) ? Value(function(w9764, "", 1, {}, 2)) : (equal(k_63451, TX(558)) ? Value(function(w9765, "", 1, {}, 2)) : (equal(k_63451, TX(563)) ? Value(function(w9766, "", 0, {}, 2)) : (equal(k_63451, TX(554)) ? Value(function(w9767, "", 0, {}, 2)) : (equal(k_63451, TX(562)) ? Value(function(w9768, "", 0, {}, 2)) : null))))));
}
// shop 42523
Value w9822(const Call& c) { (void)c;     Value K2_63731 = c[0]; Value i_63732 = c[1]; Value B14_63733 = c[2]; Value T6_63734 = c[3]; 
Value P15_63735 = get(T6_63734, NM(876), SITE(88381)); const Value t146623 = K2_63731; needObject(t146623); Value L5_63736 = get(t146623, NM(207), SITE(88382));
(void)({ const Value t146624 = B14_63733; ({ const Value t146625[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t146626[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_63735, undefined, t146626, uint32_t(1)); })}; invoke(t146624, NM(120), SITE(88383), t146625, uint32_t(5)); }); });
(void)({ const Value t146627 = B14_63733; ({ const Value t146628[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t146629 = K2_63731; ({ const Value t146630[] = {({ const Value t146631 = K2_63731; ({ const Value t146632[] = {({ const Value t146633[] = {get(T6_63734, NM(1079), SITE(88384))}; call(P15_63735, undefined, t146633, uint32_t(1)); }), get(T6_63734, NM(1079), SITE(88385)), Value((0.6 * num(get(L5_63736, NM(65), SITE(88386)))))}; invoke(t146631, NM(556), SITE(88387), t146632, uint32_t(3)); }); })}; invoke(t146629, NM(555), SITE(88388), t146630, uint32_t(1)); }); })}; invoke(t146627, NM(120), SITE(88389), t146628, uint32_t(5)); }); });
(void)({ const Value t146634 = T6_63734; ({ const Value t146635[] = {B14_63733}; invoke(t146634, NM(673), SITE(88390), t146635, uint32_t(1)); }); });
(void)({ const Value t146636 = B14_63733; ({ const Value t146637[] = {TX(549), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t146638 = K2_63731; ({ const Value t146639[] = {(less(get(L5_63736, NM(65), SITE(88391)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t146640[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_63735, undefined, t146640, uint32_t(1)); }))}; invoke(t146638, NM(555), SITE(88392), t146639, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146636, NM(39), SITE(88393), t146637, uint32_t(7)); }); });
return undefined;
}
// soil 43235
double f9889(Value a2_64113, Value K2_64087, Value i_64088, double w_64098) { 
return ({ Value t147615 = ({ const Value t147610 = get(K2_64087, NM(104), SITE(89059)); ({ const Value t147611[] = {({ Value t147612 = get(i_64088, NM(103), SITE(89060)); add(t147612, Value((num(a2_64113) * w_64098))); }), get(i_64088, NM(493), SITE(89061))}; invoke(t147610, NM(81), SITE(89062), t147611, uint32_t(2)); }); }); (num(t147615) - num(({ const Value t147613 = get(K2_64087, NM(104), SITE(89063)); ({ const Value t147614[] = {get(i_64088, NM(103), SITE(89064)), get(i_64088, NM(493), SITE(89065))}; invoke(t147613, NM(81), SITE(89066), t147614, uint32_t(2)); }); }))); });
}
// river2 44632
Value w9953(const Call& c) { (void)c;     Value K2_64600 = c[0]; 
return ({ const Value t149260 = get(({ Value t149258 = get(K2_64600, NM(646), SITE(90327)); element(t149258, get(K2_64600, NM(647), SITE(90328))); }), NM(701), SITE(90329)); truthy(t149260) ? t149260 : get(({ Value t149259 = get(K2_64600, NM(646), SITE(90330)); element(t149259, get(K2_64600, NM(649), SITE(90331))); }), NM(701), SITE(90332)); });
}
// tallship 44982
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64831 = c[0]; Value i_64832 = c[1]; Value T6_64833 = c[2]; 
Value R6_64834 = ({ const Value t149856[] = {K2_64831}; call(G.river2_1370, undefined, t149856, uint32_t(1)); }); Value y_64835 = (truthy(R6_64834) ? ({ const Value t149857 = K2_64831; ({ const Value t149858[] = {get(R6_64834, NM(702), SITE(90676)), get(i_64832, NM(493), SITE(90677))}; invoke(t149857, NM(593), SITE(90678), t149858, uint32_t(2)); }); }) : get(T6_64833, NM(8), SITE(90679))); Value P15_64836 = ({ Value t149862 = ({ Obj* t149859 = object(2); copyInto(t149859, T6_64833); t149859->put(NM(8), y_64835); Value{t149859}; }); f477(K2_64831, t149862, made(SHAPE(272), {Value((less(({ const Value t149860 = T6_64833; ({ const Value t149861[] = {Value(1.0)}; invoke(t149860, NM(61), SITE(90680), t149861, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_64837 = (3.0 + (less(({ const Value t149863 = T6_64833; ({ const Value t149864[] = {Value(2.0)}; invoke(t149863, NM(61), SITE(90681), t149864, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__64838 = 46.0; Value q2_64839 = (less(({ const Value t149865 = T6_64833; ({ const Value t149866[] = {Value(3.0)}; invoke(t149865, NM(61), SITE(90682), t149866, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t149867 = P15_64836; ({ const Value t149868[] = {listed({listed({Value((-L__64838)), Value(5.6)}), listed({Value(((-L__64838) + 4.0)), Value(0.0)}), listed({Value((L__64838 - 7.0)), Value(0.0)}), listed({Value((L__64838 + 1.0)), Value(6.0)}), listed({Value((L__64838 + 1.0)), Value(7.0)}), listed({Value((-L__64838)), Value(6.6)})}), q2_64839}; invoke(t149867, NM(562), SITE(90683), t149868, uint32_t(2)); }); });
(void)({ const Value t149869 = P15_64836; ({ const Value t149870[] = {listed({listed({Value(((-L__64838) + 3.4)), Value(1.4)}), listed({Value(((-L__64838) + 4.0)), Value(0.0)}), listed({Value((L__64838 - 7.0)), Value(0.0)}), listed({Value((L__64838 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t149869, NM(562), SITE(90684), t149870, uint32_t(3)); }); });
(void)({ const Value t149871 = P15_64836; ({ const Value t149872[] = {listed({listed({listed({Value(L__64838), Value(6.6)}), listed({Value((L__64838 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T6_64833, NM(302), SITE(90685))))))}; invoke(t149871, NM(210), SITE(90686), t149872, uint32_t(3)); }); });
Value l_64840 = Value(array()); Value y__64841 = Value(array());
{ double e_64842 = 0.0;
for (; (e_64842 < n3_64837); (e_64842 = (e_64842 + 1.0))) {
{
double a2_64843 = ((L__64838 - 22.0) - ({ double t149875 = (e_64842 * ((L__64838 * 2.0) - 32.0)); (t149875 / ({ const double t149874 = (n3_64837 - 1.0); truthy(t149874) ? t149874 : 1.0; })); })); double h4_64844 = (44.0 - (5.0 * double((e_64842 == (n3_64837 - 1.0)))));
(void)({ const Value t149876 = l_64840; ({ const Value t149877[] = {listed({listed({Value(a2_64843), Value(6.0)}), listed({Value(a2_64843), Value(h4_64844)})})}; invoke(t149876, NM(2), SITE(90687), t149877, uint32_t(1)); }); });
if (((e_64842 < (n3_64837 - 1.0)) || (n3_64837 == 3.0))) {
for (Walk t149878(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t149878.next();) { Value b_64845 = t149878.now();
(void)({ const Value t149879 = y__64841; ({ const Value t149880[] = {listed({listed({Value(((a2_64843 - 10.0) + (num(b_64845) * 0.17))), b_64845}), listed({Value(((a2_64843 + 10.0) - (num(b_64845) * 0.17))), b_64845})})}; invoke(t149879, NM(2), SITE(90688), t149880, uint32_t(1)); }); });
}
}
(void)({ const Value t149881 = P15_64836; ({ const Value t149882[] = {listed({listed({listed({Value(a2_64843), Value(h4_64844)}), listed({Value((a2_64843 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_64843), Value(h4_64844)}), listed({Value((a2_64843 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_64843), Value((h4_64844 - 14.0))}), listed({Value((a2_64843 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_64843), Value((h4_64844 - 14.0))}), listed({Value((a2_64843 - 8.0)), Value(7.0)})})}), get(P15_64836, NM(190), SITE(90689)), Value(0.55)}; invoke(t149881, NM(210), SITE(90690), t149882, uint32_t(3)); }); });
}
} }
(void)({ const Value t149883 = P15_64836; ({ const Value t149884[] = {l_64840, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T6_64833, NM(302), SITE(90691))))))}; invoke(t149883, NM(210), SITE(90692), t149884, uint32_t(3)); }); });
(void)({ const Value t149885 = P15_64836; ({ const Value t149886[] = {y__64841, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T6_64833, NM(302), SITE(90693))))))}; invoke(t149885, NM(210), SITE(90694), t149886, uint32_t(3)); }); });
(void)({ const Value t149887 = P15_64836; ({ const Value t149888[] = {Value(((-L__64838) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149887, NM(476), SITE(90695), t149888, uint32_t(5)); }); });
(void)({ const Value t149889 = P15_64836; ({ const Value t149890[] = {Value(((-L__64838) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_64832, NM(492), SITE(90696)), made(SHAPE(513), {Value(1.0)})}; invoke(t149889, NM(569), SITE(90697), t149890, uint32_t(10)); }); });
{ double e_64846 = 0.0;
for (; (e_64846 <= 22.0); (e_64846 = (e_64846 + 1.0))) {
{
double u_64847 = (e_64846 / 22.0);
(void)({ const Value t149892 = P15_64836; ({ const Value t149893[] = {({ const Value t149894[] = {Value((-L__64838)), Value((L__64838 + 15.0)), Value(u_64847)}; call(G.mix3_265, undefined, t149894, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_64847 - 0.5)))) + (3.0 * std::sin((e_64846 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t149895 = T6_64833; ({ const Value t149896[] = {Value(4.0)}; invoke(t149895, NM(61), SITE(90698), t149896, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t149892, NM(133), SITE(90699), t149893, uint32_t(5)); }); });
}
} }
(void)({ const Value t149897[] = {K2_64831, P15_64836, Value((-L__64838)), Value(L__64838), Value(2.0)}; call(G.mirror3_1168, undefined, t149897, uint32_t(5)); });
return undefined;
}
// regionAt 45722
Value w10024(const Call& c) { (void)c;     Value K2_65245 = c[0]; Value i_65246 = c[1]; 
return get(({ const Value t151199 = get(K2_65245, NM(500), SITE(91492)); ({ const Value t151200[] = {get(i_65246, NM(103), SITE(91493)), Value(12.0)}; invoke(t151199, NM(81), SITE(91494), t151200, uint32_t(2)); }); }), NM(650), SITE(91495));
}
// function 45826
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65311 = c[0]; Value i_65312 = c[1]; Value T6_65313 = c[2]; 
Value P15_65314 = f477(K2_65311, T6_65313, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151442 = T6_65313; ({ const Value t151443[] = {Value(1.0)}; invoke(t151442, NM(61), SITE(91637), t151443, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65315 = (less(({ const Value t151444 = T6_65313; ({ const Value t151445[] = {Value(2.0)}; invoke(t151444, NM(61), SITE(91638), t151445, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_1159 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t151446(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t151448 = T6_65313; ({ const Value t151449[] = {Value(3.0)}; invoke(t151448, NM(61), SITE(91639), t151449, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t151450 = T6_65313; ({ const Value t151451[] = {Value(4.0)}; invoke(t151450, NM(61), SITE(91640), t151451, uint32_t(1)); }); }))))), Value(5.6)})})); t151446.next();) { const Value t151447 = listOf(t151446.now()); Value a2_65316 = element(t151447, 0.0); Value h4_65317 = element(t151447, 1.0); Value w_65318 = element(t151447, 2.0);
{
(void)({ const Value t151452 = P15_65314; ({ const Value t151453[] = {Value((num(a2_65316) - (num(w_65318) / 2.0))), Value(0.0), w_65318, h4_65317, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_65318) * 0.62))}; invoke(t151452, NM(570), SITE(91641), t151453, uint32_t(6)); }); });
(void)({ const Value t151454 = P15_65314; ({ const Value t151455[] = {Value((num(a2_65316) - (num(w_65318) * 0.33))), Value((num(h4_65317) - 3.0)), Value((num(w_65318) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t151454, NM(476), SITE(91642), t151455, uint32_t(6)); }); });
(void)({ const Value t151456 = P15_65314; ({ const Value t151457[] = {a2_65316, add(h4_65317, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t151456, NM(133), SITE(91643), t151457, uint32_t(6)); }); });
}
}
(void)({ const Value t151458 = P15_65314; ({ const Value t151459[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t151460 = T6_65313; ({ const Value t151461[] = {Value(4.0)}; invoke(t151460, NM(61), SITE(91644), t151461, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t151458, NM(573), SITE(91645), t151459, uint32_t(7)); }); });
for (Walk t151462(listed({Value(30.0), Value(38.0)})); t151462.next();) { Value a2_65319 = t151462.now();
{
(void)({ const Value t151463 = P15_65314; ({ const Value t151464[] = {a2_65319, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t151463, NM(570), SITE(91646), t151464, uint32_t(5)); }); });
(void)({ const Value t151465 = P15_65314; ({ const Value t151466[] = {add(a2_65319, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t151465, NM(564), SITE(91647), t151466, uint32_t(5)); }); });
}
}
{ double e_65320 = 0.0;
for (; (e_65320 < 6.0); (e_65320 = (e_65320 + 1.0))) {
{
double a2_65321 = ((-62.0) + (e_65320 * 11.4));
(void)({ const Value t151468 = P15_65314; ({ const Value t151469[] = {listed({listed({Value(a2_65321), Value(9.6)}), listed({Value(a2_65321), Value(15.0)}), listed({Value((a2_65321 + 11.4)), Value(9.6)})}), ({ const Value t151470 = P15_65314; ({ const Value t151471[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t151470, NM(565), SITE(91648), t151471, uint32_t(1)); }); })}; invoke(t151468, NM(562), SITE(91649), t151469, uint32_t(2)); }); });
(void)({ const Value t151472 = P15_65314; ({ const Value t151473[] = {Value((a2_65321 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t151472, NM(476), SITE(91650), t151473, uint32_t(6)); }); });
}
} }
(void)({ const Value t151474 = P15_65314; ({ const Value t151475[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall6_65315}; invoke(t151474, NM(476), SITE(91651), t151475, uint32_t(5)); }); });
(void)({ const Value t151476 = P15_65314; ({ const Value t151477[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_65312, NM(492), SITE(91652)), made(SHAPE(1526), {Value(0.95)})}; invoke(t151476, NM(569), SITE(91653), t151477, uint32_t(10)); }); });
(void)({ const Value t151478 = P15_65314; ({ const Value t151479[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t151478, NM(476), SITE(91654), t151479, uint32_t(5)); }); });
(void)({ const Value t151480 = P15_65314; ({ const Value t151481[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall6_65315}; invoke(t151480, NM(476), SITE(91655), t151481, uint32_t(5)); }); });
(void)({ const Value t151482 = P15_65314; ({ const Value t151483[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t151482, NM(476), SITE(91656), t151483, uint32_t(5)); }); });
(void)({ const Value t151484 = P15_65314; ({ const Value t151485[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_65312, NM(492), SITE(91657)), Value(2.0))}; invoke(t151484, NM(569), SITE(91658), t151485, uint32_t(9)); }); });
(void)({ const Value t151486 = P15_65314; ({ const Value t151487[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T6_65313, NM(302), SITE(91659))))))}; invoke(t151486, NM(210), SITE(91660), t151487, uint32_t(3)); }); });
(void)({ const Value t151488 = P15_65314; ({ const Value t151489[] = {({ const Value t151490 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t151491[] = {Value(function(w10035, "", 1, {}, 2))}; invoke(t151490, NM(16), SITE(91661), t151491, uint32_t(1)); }); }), get(P15_65314, NM(190), SITE(91662)), Value(0.6)}; invoke(t151488, NM(210), SITE(91663), t151489, uint32_t(3)); }); });
for (Walk t151492(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t151492.next();) { Value a2_65323 = t151492.now();
(void)({ const Value t151493 = P15_65314; ({ const Value t151494[] = {a2_65323, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t151493, NM(133), SITE(91664), t151494, uint32_t(5)); }); });
}
return undefined;
}
// snowless 46792
Value w10128(const Call& c) { (void)c;     Value e_65827 = c[0]; 
return Value(less(get(e_65827, NM(613), SITE(92305)), Value(0.3), 0));
}
// maytree 47487
Value w10176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66006 = c[0]; Value q2_66007 = c[1]; Value T6_66008 = c[2]; 
Value P15_66009 = f477(K2_66006, T6_66008, undefined); double h4_66010 = 17.0;
{ double e_66011 = 0.0;
for (; (e_66011 < 17.0); (e_66011 = (e_66011 + 1.0))) {
(void)({ const Value t152916 = P15_66009; ({ const Value t152917[] = {listed({listed({listed({Value(0.0), Value(((e_66011 * h4_66010) / 17.0))}), listed({Value(0.0), Value((((e_66011 + 1.0) * h4_66010) / 17.0))})})}), (truthy(double(i32(e_66011) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T6_66008, NM(302), SITE(92554))))))}; invoke(t152916, NM(210), SITE(92555), t152917, uint32_t(3)); }); });
} }
for (Walk t152918(listed({listed({Value((h4_66010 - 1.4)), Value(0.9)}), listed({Value((h4_66010 - 3.4)), Value(1.3)})})); t152918.next();) { const Value t152919 = listOf(t152918.now()); Value b_66012 = element(t152919, 0.0); Value r4_66013 = element(t152919, 1.0);
{
(void)({ const Value t152920 = get(P15_66009, NM(186), SITE(92556)); invoke(t152920, NM(119), SITE(92557), nullptr, uint32_t(0)); });
(void)({ const Value t152921 = get(P15_66009, NM(186), SITE(92558)); ({ const Value t152922[] = {({ const Value t152923 = P15_66009; ({ const Value t152924[] = {Value(0.0)}; invoke(t152923, NM(477), SITE(92559), t152924, uint32_t(1)); }); }), ({ const Value t152925 = P15_66009; ({ const Value t152926[] = {b_66012}; invoke(t152925, NM(560), SITE(92560), t152926, uint32_t(1)); }); }), Value((num(r4_66013) * num(get(T6_66008, NM(302), SITE(92561))))), Value((0.3 * num(get(T6_66008, NM(302), SITE(92562))))), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t152921, NM(324), SITE(92563), t152922, uint32_t(7)); }); });
(void)({ Value t152930 = get(P15_66009, NM(186), SITE(92565)); ({ const Value t152929 = ({ const Value t152927 = T6_66008; ({ const Value t152928[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t152927, NM(204), SITE(92564), t152928, uint32_t(1)); }); }); set(t152930, NM(289), t152929, SITE(92566)); t152929; }); });
(void)({ Value t152932 = get(P15_66009, NM(186), SITE(92568)); ({ const double t152931 = Jmax(1.4, (0.26 * num(get(T6_66008, NM(302), SITE(92567))))); set(t152932, NM(290), Value(t152931), SITE(92569)); t152931; }); });
(void)({ const Value t152933 = get(P15_66009, NM(186), SITE(92570)); invoke(t152933, NM(291), SITE(92571), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152934 = P15_66009; ({ const Value t152935[] = {Value(0.0), Value((h4_66010 - 0.4)), Value(2.4), TX(537), Value(1.0)}; invoke(t152934, NM(574), SITE(92572), t152935, uint32_t(5)); }); });
{ double e_66014 = 0.0;
for (; (e_66014 < 5.0); (e_66014 = (e_66014 + 1.0))) {
for (Walk t152937(listed({Value((-1.0)), Value(1.0)})); t152937.next();) { Value d_66015 = t152937.now();
{
(void)({ const Value t152938 = P15_66009; ({ const Value t152939[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_66014 * 1.7)))}), listed({Value((num(d_66015) * 1.5)), Value((4.6 + (e_66014 * 1.7)))})})}), get(P15_66009, NM(190), SITE(92573)), Value(0.8)}; invoke(t152938, NM(210), SITE(92574), t152939, uint32_t(3)); }); });
(void)({ const Value t152940 = P15_66009; ({ const Value t152941[] = {Value((less(d_66015, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_66014 * 1.7))), Value(0.85), Value(0.9), ({ Value t152943 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t152943, Jmod(({ double t152942 = (e_66014 * 2.0); (t152942 + (less(d_66015, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t152940, NM(476), SITE(92575), t152941, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// wolves 47987
Value w10217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66299 = c[0]; Value q2_66300 = c[1]; Value T6_66301 = c[2]; 
Value up6_66302 = ({ const Value t153802 = get(K2_66299, NM(207), SITE(93121)); ({ const Value t153803[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t153802, NM(220), SITE(93122), t153803, uint32_t(4)); }); });
if (less(up6_66302, Value(0.02), 0)) {
return undefined;
}
Value g_66303 = ({ const Value t153804[] = {K2_66299, Value(90.0), Value(1.7), Value((num(({ const Value t153805 = T6_66301; ({ const Value t153806[] = {Value(1.0)}; invoke(t153805, NM(61), SITE(93123), t153806, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153804, uint32_t(4)); });
(void)({ const Value t153807 = g_66303; const Value t153809 = get(t153807, NM(7), SITE(93124)); const Value t153810 = add(t153809, Value(((1.0 - num(up6_66302)) * 260.0))); set(t153807, NM(7), t153810, SITE(93125)); t153810; });
{ double e_66304 = 0.0;
for (; (e_66304 < 3.0); (e_66304 = (e_66304 + 1.0))) {
(void)({ const Value t153812 = K2_66299; ({ const Value t153813[] = {TX(966), Value(({ Value t153816 = ({ Value t153814 = get(q2_66300, NM(103), SITE(93126)); add(t153814, get(g_66303, NM(7), SITE(93127))); }); (num(t153816) - (({ Value t153815 = get(g_66303, NM(370), SITE(93128)); (num(t153815) * e_66304); }) * 3.4)); })), get(q2_66300, NM(493), SITE(93129)), made(SHAPE(1599), {get(g_66303, NM(370), SITE(93130)), Value(({ double t153817 = (num(get(g_66303, NM(474), SITE(93131))) * 3.0); (t153817 + e_66304); })), ({ Value t153818 = listed({TX(11790), TX(11791), TX(11792)}); element(t153818, e_66304); }), Value(1.35), Value(0.0)})}; invoke(t153812, NM(1152), SITE(93132), t153813, uint32_t(4)); }); });
} }
return undefined;
}
// row2 49819
Value w10305(const Call& c) { (void)c;     Value a2_66567 = c[0]; Value b_66568 = c[1]; Value n3_66569 = c[2]; Value y_66570 = c[3]; 
return ({ const Value t154186 = global(NM(122), SITE(93282)); ({ const Value t154187[] = {made(SHAPE(6), {n3_66569}), Value(function(w10306, "", 2, {a2_66567, b_66568, n3_66569, y_66570}, 2))}; invoke(t154186, NM(123), SITE(93283), t154187, uint32_t(2)); }); });
}
// function 49929
Value w10320(const Call& c) { (void)c;     Value i_66611 = c[0]; 
return glue({TX(89), Value(((-10.7) + (num(i_66611) * 1.36))), TX(11804)});
}
// bikes 50037
Value w10335(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66640 = c[0]; Value a2_66641 = c[1]; Value b_66642 = c[2]; Value y_66643 = c[3]; 
double m3_66644 = (num(add(a2_66641, b_66642)) / 2.0); double r4_66645 = 0.3;
for (Walk t154327(listed({Value((m3_66644 - 0.48)), Value((m3_66644 + 0.48))})); t154327.next();) { Value x_66646 = t154327.now();
{
(void)({ const Value t154328 = c2_66640; ({ const Value t154329[] = {add(x_66646, Value(r4_66645)), add(y_66643, Value(0.38))}; invoke(t154328, NM(326), SITE(93350), t154329, uint32_t(2)); }); });
(void)({ const Value t154330 = c2_66640; ({ const Value t154331[] = {x_66646, add(y_66643, Value(0.38)), Value(r4_66645), Value(0.0), Value(G.TAU14_1579)}; invoke(t154330, NM(275), SITE(93351), t154331, uint32_t(5)); }); });
}
}
(void)({ const Value t154332 = c2_66640; ({ const Value t154333[] = {Value((m3_66644 - 0.48)), add(y_66643, Value(0.38))}; invoke(t154332, NM(326), SITE(93352), t154333, uint32_t(2)); }); });
(void)({ const Value t154334 = c2_66640; ({ const Value t154335[] = {Value((m3_66644 - 0.15)), add(y_66643, Value(0.82))}; invoke(t154334, NM(276), SITE(93353), t154335, uint32_t(2)); }); });
(void)({ const Value t154336 = c2_66640; ({ const Value t154337[] = {Value((m3_66644 + 0.36)), add(y_66643, Value(0.86))}; invoke(t154336, NM(276), SITE(93354), t154337, uint32_t(2)); }); });
(void)({ const Value t154338 = c2_66640; ({ const Value t154339[] = {Value(m3_66644), add(y_66643, Value(0.36))}; invoke(t154338, NM(276), SITE(93355), t154339, uint32_t(2)); }); });
(void)({ const Value t154340 = c2_66640; invoke(t154340, NM(277), SITE(93356), nullptr, uint32_t(0)); });
(void)({ const Value t154341 = c2_66640; ({ const Value t154342[] = {Value((m3_66644 - 0.18)), add(y_66643, Value(0.92))}; invoke(t154341, NM(326), SITE(93357), t154342, uint32_t(2)); }); });
(void)({ const Value t154343 = c2_66640; ({ const Value t154344[] = {Value(m3_66644), add(y_66643, Value(0.36))}; invoke(t154343, NM(276), SITE(93358), t154344, uint32_t(2)); }); });
(void)({ const Value t154345 = c2_66640; ({ const Value t154346[] = {Value((m3_66644 + 0.3)), add(y_66643, Value(0.98))}; invoke(t154345, NM(326), SITE(93359), t154346, uint32_t(2)); }); });
(void)({ const Value t154347 = c2_66640; ({ const Value t154348[] = {Value((m3_66644 + 0.48)), add(y_66643, Value(0.38))}; invoke(t154347, NM(276), SITE(93360), t154348, uint32_t(2)); }); });
(void)({ const Value t154349 = c2_66640; ({ const Value t154350[] = {Value((m3_66644 - 0.28)), add(y_66643, Value(0.92))}; invoke(t154349, NM(326), SITE(93361), t154350, uint32_t(2)); }); });
(void)({ const Value t154351 = c2_66640; ({ const Value t154352[] = {Value((m3_66644 - 0.06)), add(y_66643, Value(0.92))}; invoke(t154351, NM(276), SITE(93362), t154352, uint32_t(2)); }); });
(void)({ const Value t154353 = c2_66640; ({ const Value t154354[] = {a2_66641, add(y_66643, Value(0.06))}; invoke(t154353, NM(326), SITE(93363), t154354, uint32_t(2)); }); });
(void)({ const Value t154355 = c2_66640; ({ const Value t154356[] = {add(b_66642, Value(0.1)), add(y_66643, Value(0.06))}; invoke(t154355, NM(276), SITE(93364), t154356, uint32_t(2)); }); });
return undefined;
}
// function 50616
Value w10348(const Call& c) { Globals& G = *now_; (void)c;     Value n3_66687 = c[0]; Value i_66688 = c[1]; 
(void)({ const Value t154425 = i_66688; put(G.number_1610, n3_66687, t154425); t154425; });
return undefined;
}
// between 53257
Value w10582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67891 = c[0]; Value rel_67892 = c[1]; Value g_67893 = c[2]; 
Value T6_67894 = get(self, NM(790), SITE(96544)); double at19_67895 = Jmax((-0.82), num(({ const Value t157493 = T6_67894; ({ const Value t157494[] = {o_67891}; invoke(t157493, NM(673), SITE(96545), t157494, uint32_t(1)); }); }))); Value E2_67896 = ({ const Value t157495 = get(self, NM(846), SITE(96546)); ({ const Value t157496[] = {o_67891, Value(1.0)}; invoke(t157495, NM(1420), SITE(96547), t157496, uint32_t(2)); }); }); double z_67897 = ({ double t157497 = G.OURS_289; (t157497 + (G.LANE_288 * at19_67895)); }); double far8_67898 = Jmin((num(add(get(E2_67896, NM(320), SITE(96548)), Value(0.2))) - 0.95), (z_67897 + 6.0)); Value gap3_67899 = made(SHAPE(1655), {o_67891, get(self, NM(776), SITE(96549)), ({ Value t157502 = get(self, NM(776), SITE(96550)); add(t157502, ({ const Value t157498[] = {Value(({ double t157501 = ({ double t157500 = ({ double t157499 = (less(get(get(T6_67894, NM(732), SITE(96551)), NM(126), SITE(96552)), Value(1.5), 0) ? ((z_67897 + far8_67898) / 2.0) : (z_67897 + 2.4)); (t157499 - G.OURS_289); }); (t157500 / G.LANE_288); }); (t157501 - num(get(self, NM(776), SITE(96553)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_264, undefined, t157498, uint32_t(3)); })); }), add(({ Value t157504 = get(T6_67894, NM(502), SITE(96554)); add(t157504, Value((num(add(({ Value t157503 = add(g_67893, get(o_67891, NM(85), SITE(96555))); add(t157503, get(T6_67894, NM(85), SITE(96556))); }), Value(4.0))) / Jmax(3.0, num(rel_67892))))); }), Value(0.3))});
(void)({ const Value t157505 = gap3_67899; set(self, NM(359), t157505, SITE(96557)); t157505; });
(void)({ const double t157506 = at19_67895; set(o_67891, NM(2987), Value(t157506), SITE(96558)); t157506; });
(void)({ const Value t157507 = get(T6_67894, NM(1049), SITE(96559)); ({ const Value t157508[] = {o_67891, Value(at19_67895), Value(({ Value t157509 = get(gap3_67899, NM(1081), SITE(96560)); (num(t157509) - num(get(T6_67894, NM(502), SITE(96561)))); })), Value(true)}; invoke(t157507, NM(2207), SITE(96562), t157508, uint32_t(4)); }); });
(void)({ const double t157510 = 0.0; set(o_67891, NM(2138), Value(t157510), SITE(96563)); t157510; });
({ const Value t157511 = get(self, NM(1972), SITE(96564)); const Value t157513 = get(t157511, NM(359), SITE(96565)); const double t157514 = (num(t157513) + 1.0); set(t157511, NM(359), Value(t157514), SITE(96566)); t157514; });
(void)({ const double t157515 = 1.0; set(self, NM(2437), Value(t157515), SITE(96567)); t157515; });
(void)({ const Value t157516 = TX(296); set(self, NM(1286), t157516, SITE(96568)); t157516; });
(void)({ const Value t157517 = self; ({ const Value t157518[] = {o_67891, Value(G.LONG2_1620), TX(11841), Value(0.05)}; invoke(t157517, NM(2343), SITE(96569), t157518, uint32_t(4)); }); });
if (less(get(get(T6_67894, NM(732), SITE(96570)), NM(126), SITE(96571)), Value(1.5), 0)) {
{
for (Walk t157519(get(T6_67894, NM(117), SITE(96572))); t157519.next();) { Value e_67900 = t157519.now();
if ((((less(get(e_67900, NM(370), SITE(96573)), Value(0.0), 0) && !truthy(get(e_67900, NM(780), SITE(96574)))) && ({ Value t157520 = get(e_67900, NM(103), SITE(96575)); less(t157520, Value((num(get(T6_67894, NM(103), SITE(96576))) - 10.0)), 1); })) && ({ double t157525 = ({ Value t157521 = get(e_67900, NM(103), SITE(96577)); (num(t157521) - num(get(T6_67894, NM(103), SITE(96578)))); }); (t157525 < ({ Value t157524 = ({ Value t157522 = get(T6_67894, NM(296), SITE(96579)); add(t157522, get(e_67900, NM(296), SITE(96580))); }); (num(t157524) * (({ Value t157523 = get(gap3_67899, NM(1081), SITE(96581)); (num(t157523) - num(get(T6_67894, NM(502), SITE(96582)))); }) + 0.5)); })); }))) {
(void)({ const Value t157526 = get(T6_67894, NM(1049), SITE(96583)); ({ const Value t157527[] = {e_67900, Value((-0.32)), Value((({ Value t157528 = get(gap3_67899, NM(1081), SITE(96584)); (num(t157528) - num(get(T6_67894, NM(502), SITE(96585)))); }) + 0.3)), Value(true)}; invoke(t157526, NM(2207), SITE(96586), t157527, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// slimmer 54184
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value o_68288 = c[0]; 
return Value(less(({ const Value t158794[] = {o_68288}; call(G.halfOf_1700, undefined, t158794, uint32_t(1)); }), Value(0.5), 0));
}
// place_ 54700
Value w10697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68530 = c[0]; 
return (equal(a2_68530, Value(99.0)) ? get(get(self, NM(1512), SITE(98867)), NM(776), SITE(98868)) : (less(a2_68530, Value(0.0), 0) ? Value(Jmin((-0.55), num(({ const Value t159613 = self; ({ const Value t159614[] = {get(self, NM(103), SITE(98869)), get(self, NM(296), SITE(98870))}; invoke(t159613, NM(640), SITE(98871), t159614, uint32_t(2)); }); })))) : a2_68530));
}
// stretch 56590
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value t_69490 = c[0]; 
double a2_69491 = ({ Value t162039 = ({ const Value t162037[] = {t_69490, Value(0.1), Value(0.9)}; call(G.ease3_1852, undefined, t162037, uint32_t(3)); }); (num(t162039) * (1.0 - num(({ const Value t162038[] = {t_69490, Value(2.6), Value(3.4)}; call(G.ease3_1852, undefined, t162038, uint32_t(3)); })))); });
return made(SHAPE(1699), {Value(((-0.12) * a2_69491)), ({ const Value t162040[] = {G.D4_1855, listed({Value(0.1), Value(0.54)}), Value(a2_69491)}; call(G.mid2_1854, undefined, t162040, uint32_t(3)); }), ({ const Value t162041[] = {G.E_1856, listed({Value((-0.08)), Value(0.54)}), Value(a2_69491)}; call(G.mid2_1854, undefined, t162041, uint32_t(3)); }), Value(((-0.25) * a2_69491)), Value((0.03 * a2_69491))});
}
// cry 56672
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value t_69543 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t162138[] = {Value((num(t_69543) * 8.0))}; call(G.sin3_1842, undefined, t162138, uint32_t(1)); }))))), Value(0.35)});
}
// cuffing 56681
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value t_69550 = c[0]; 
return made(SHAPE(714), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t162144[] = {Value((num(t_69550) * 6.0))}; call(G.sin3_1842, undefined, t162144, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// back 56771
Value w10988(const Call& c) { (void)c;     Value t_69614 = c[0]; 
return made(SHAPE(1737), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// furry 59594
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value l_69776 = c[0]; Value i_69777 = c[1]; Value j_69778 = c[2]; Value len3_69779 = c[3]; Value gap3_69780 = c[4]; 
Value s2_69781 = Value(array());
{ double n3_69782 = 0.0;
for (; ({ double t162495 = n3_69782; less(Value(t162495), lengthOf(l_69776, SITE(101139)), 0); }); (n3_69782 = (n3_69782 + 1.0))) {
{
Value a2_69783 = element(l_69776, n3_69782); Value b_69784 = element(l_69776, ({ double t162496 = (n3_69782 + 1.0); Jmod(t162496, num(lengthOf(l_69776, SITE(101140)))); }));
if ((less(Value(n3_69782), i_69777, 0) || less(Value(n3_69782), j_69778, 3))) {
{
(void)({ const Value t162497 = s2_69781; ({ const Value t162498[] = {glue({TX(473), element(a2_69783, 0.0), TX(67), element(a2_69783, 1.0)})}; invoke(t162497, NM(2), SITE(101141), t162498, uint32_t(1)); }); });
continue;
}
}
double d_69785 = ({ double t162501 = ({ Value t162499 = element(b_69784, 0.0); (num(t162499) - num(element(a2_69783, 0.0))); }); Jhypot(t162501, ({ Value t162500 = element(b_69784, 1.0); (num(t162500) - num(element(a2_69783, 1.0))); })); }); Value k_69786 = ({ const Value t162502[] = {Value(1.0), Value(Jround((d_69785 / num(gap3_69780))))}; call(G.max5_1918, undefined, t162502, uint32_t(2)); }); double u_69787 = (({ Value t162503 = element(b_69784, 0.0); (num(t162503) - num(element(a2_69783, 0.0))); }) / d_69785); double v_69788 = (({ Value t162504 = element(b_69784, 1.0); (num(t162504) - num(element(a2_69783, 1.0))); }) / d_69785);
{ double e_69789 = 0.0;
for (; less(Value(e_69789), k_69786, 0); (e_69789 = (e_69789 + 1.0))) {
{
Value x_69790 = ({ const Value t162506[] = {element(a2_69783, 0.0), element(b_69784, 0.0), Value((e_69789 / num(k_69786)))}; call(G.mix3_265, undefined, t162506, uint32_t(3)); }); Value y_69791 = ({ const Value t162507[] = {element(a2_69783, 1.0), element(b_69784, 1.0), Value((e_69789 / num(k_69786)))}; call(G.mix3_265, undefined, t162507, uint32_t(3)); }); double h4_69792 = (num(len3_69779) * (0.7 + (0.6 * num(({ const Value t162508[] = {Value(n3_69782), Value(e_69789), Value(5.0)}; call(G.hash_268, undefined, t162508, uint32_t(3)); }))))); double r4_69793 = (d_69785 / num(k_69786));
(void)({ const Value t162509 = s2_69781; ({ const Value t162510[] = {glue({TX(473), ({ const Value t162511 = x_69790; ({ const Value t162512[] = {Value(4.0)}; invoke(t162511, NM(437), SITE(101142), t162512, uint32_t(1)); }); }), TX(67), ({ const Value t162513 = y_69791; ({ const Value t162514[] = {Value(4.0)}; invoke(t162513, NM(437), SITE(101143), t162514, uint32_t(1)); }); }), TX(393), ({ const Value t162515 = Value((num(add(x_69790, Value(((u_69787 * r4_69793) * 0.5)))) - ((v_69788 * h4_69792) * 0.6))); ({ const Value t162516[] = {Value(4.0)}; invoke(t162515, NM(437), SITE(101144), t162516, uint32_t(1)); }); }), TX(67), ({ const Value t162517 = add(add(y_69791, Value(((v_69788 * r4_69793) * 0.5))), Value(((u_69787 * h4_69792) * 0.6))); ({ const Value t162518[] = {Value(4.0)}; invoke(t162517, NM(437), SITE(101145), t162518, uint32_t(1)); }); }), TX(67), ({ const Value t162519 = Value((num(add(x_69790, Value(((u_69787 * r4_69793) * 1.15)))) - (v_69788 * h4_69792))); ({ const Value t162520[] = {Value(4.0)}; invoke(t162519, NM(437), SITE(101146), t162520, uint32_t(1)); }); }), TX(67), ({ const Value t162521 = add(add(y_69791, Value(((v_69788 * r4_69793) * 1.15))), Value((u_69787 * h4_69792))); ({ const Value t162522[] = {Value(4.0)}; invoke(t162521, NM(437), SITE(101147), t162522, uint32_t(1)); }); })})}; invoke(t162509, NM(2), SITE(101148), t162510, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(89), ({ const Value t162525 = ({ const Value t162523 = s2_69781; ({ const Value t162524[] = {TX(2)}; invoke(t162523, NM(17), SITE(101149), t162524, uint32_t(1)); }); }); ({ const Value t162526[] = {Value(1.0)}; invoke(t162525, NM(74), SITE(101150), t162526, uint32_t(1)); }); })), TX(4007));
}
// monkeyWalk 60365
Value w11031(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69829 = c[0]; Value x_69830 = c[1]; Value y_69831 = c[2]; Value m3_69832 = c[3]; Value o_69833 = c[4]; 
return f1121(c2_69829, x_69830, y_69831, m3_69832, o_69833, get(G.KINDS4_1934, NM(3112), SITE(101189)), 1.0);
}
// rail 60908
Value w11077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69993 = c[0]; Value side8_69994 = c[1]; 
double i_69995 = std::floor((num(s2_69993) / G.STEP4_1972));
if (!truthy(({ const Value t162876 = self; ({ const Value t162877[] = {Value(i_69995), side8_69994}; invoke(t162876, NM(220), SITE(101385), t162877, uint32_t(2)); }); }))) {
return null;
}
double a2_69996 = i_69995; double b_69997 = (i_69995 + 1.0);
{ double e_70005 = 0.0;
for (; truthy(({ const bool t162881 = (e_70005 < 4.0); !t162881 ? Value(t162881) : ({ const Value t162879 = self; ({ const Value t162880[] = {Value((a2_69996 - 1.0)), side8_69994}; invoke(t162879, NM(220), SITE(101386), t162880, uint32_t(2)); }); }); })); (e_70005 = (e_70005 + 1.0))) {
(a2_69996 = (a2_69996 - 1.0));
} }
{ double e_70006 = 0.0;
for (; truthy(({ const bool t162885 = (e_70006 < 4.0); !t162885 ? Value(t162885) : ({ const Value t162883 = self; ({ const Value t162884[] = {Value(b_69997), side8_69994}; invoke(t162883, NM(220), SITE(101387), t162884, uint32_t(2)); }); }); })); (e_70006 = (e_70006 + 1.0))) {
(b_69997 = (b_69997 + 1.0));
} }
double A3_69998 = ({ double t162886 = a2_69996; (t162886 * G.STEP4_1972); }); double B14_69999 = ({ double t162887 = b_69997; (t162887 * G.STEP4_1972); }); Value w_70000 = get(self, NM(4), SITE(101388)); Value R6_70001 = ({ Value t162890 = get(get(w_70000, NM(104), SITE(101389)), NM(675), SITE(101390)); element(t162890, get(({ const Value t162888 = w_70000; ({ const Value t162889[] = {s2_69993}; invoke(t162888, NM(480), SITE(101391), t162889, uint32_t(1)); }); }), NM(199), SITE(101392))); }); Value k_70002 = (truthy(get(R6_70001, NM(706), SITE(101394))) ? ({ const Value t162891[] = {get(w_70000, NM(492), SITE(101393)), Value(646.0), Value(std::floor(((i_69995 * G.STEP4_1972) / 2600.0)))}; call(G.hash_268, undefined, t162891, uint32_t(3)); }) : Value(0.0));
double left_70003 = (truthy(({ const Value t162896 = ({ const Value t162892 = self; ({ const Value t162893[] = {Value((a2_69996 - 1.0)), side8_69994}; invoke(t162892, NM(220), SITE(101395), t162893, uint32_t(2)); }); }); truthy(t162896) ? t162896 : Value(equal(({ const Value t162894 = self; ({ const Value t162895[] = {Value((A3_69998 - 6.0)), side8_69994}; invoke(t162894, NM(656), SITE(101396), t162895, uint32_t(2)); }); }), TX(495))); })) ? 99.0 : (num(s2_69993) - A3_69998)); double right2_70004 = (truthy(({ const Value t162901 = ({ const Value t162897 = self; ({ const Value t162898[] = {Value(b_69997), side8_69994}; invoke(t162897, NM(220), SITE(101397), t162898, uint32_t(2)); }); }); truthy(t162901) ? t162901 : Value(equal(({ const Value t162899 = self; ({ const Value t162900[] = {Value((B14_69999 + 6.0)), side8_69994}; invoke(t162899, NM(656), SITE(101398), t162900, uint32_t(2)); }); }), TX(495))); })) ? 99.0 : (B14_69999 - num(s2_69993)));
return made(SHAPE(1740), {Value(A3_69998), Value(B14_69999), Value((less(k_70002, Value(0.4), 0) ? 0.0 : (less(k_70002, Value(0.7), 0) ? 1.0 : (truthy(get(w_70000, NM(680), SITE(101399))) ? 0.0 : 2.0)))), ({ const Value t162902[] = {({ const Value t162903[] = {Value((Jmin(left_70003, right2_70004) / 9.0))}; call(G.clamp4_264, undefined, t162903, uint32_t(1)); })}; call(G.S2_266, undefined, t162902, uint32_t(1)); })});
}
// up 60923
Value w11080(const Call& c) { Globals& G = *now_; (void)c;   const Value l_70023 = c.fn->held_()[0]; const Value A3_70021 = c.fn->held_()[1]; const Value r4_70024 = c.fn->held_()[2]; const Value B14_70022 = c.fn->held_()[3];  Value X_70025 = c[0]; 
return ({ const Value t162924[] = {({ const Value t162925[] = {Value((({ double t162926 = (truthy(l_70023) ? (num(X_70025) - num(A3_70021)) : 99.0); Jmin(t162926, (truthy(r4_70024) ? (num(B14_70022) - num(X_70025)) : 99.0)); }) / 9.0))}; call(G.clamp4_264, undefined, t162925, uint32_t(1)); })}; call(G.S2_266, undefined, t162924, uint32_t(1)); });
}
// fits 60947
Value w11083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70038 = c[0]; Value side8_70039 = c[1]; 
Value w_70040 = get(self, NM(4), SITE(101440)); Value R6_70041 = ({ Value t162956 = get(G.BAY_1969, NM(295), SITE(101441)); add(t162956, get(G.BAY_1969, NM(617), SITE(101442))); }); Value c2_70042 = ({ const Value t162957 = w_70040; ({ const Value t162958[] = {X_70038}; invoke(t162957, NM(480), SITE(101443), t162958, uint32_t(1)); }); });
if (truthy(({ const Value t162964 = ({ const Value t162961 = ({ const Value t162960 = ({ const Value t162959 = get(w_70040, NM(482), SITE(101444)); truthy(t162959) ? t162959 : get(self, NM(606), SITE(101445)); }); truthy(t162960) ? t162960 : Value(((num(X_70038) - num(get(c2_70042, NM(486), SITE(101446)))) < 400.0)); }); truthy(t162961) ? t162961 : Value(((num(get(c2_70042, NM(101), SITE(101447))) - num(X_70038)) < 400.0)); }); truthy(t162964) ? t162964 : ({ const Value t162962 = self; ({ const Value t162963[] = {X_70038, side8_70039, add(R6_70041, Value(25.0))}; invoke(t162962, NM(656), SITE(101448), t162963, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_70043 = ({ const Value t162965 = w_70040; ({ const Value t162966[] = {X_70038}; invoke(t162965, NM(497), SITE(101449), t162966, uint32_t(1)); }); });
if (truthy(({ const Value t162971 = ({ const Value t162968 = ({ const bool t162967 = (less(get(q2_70043, NM(763), SITE(101450)), Value(0.02), 1) || less(get(q2_70043, NM(126), SITE(101451)), Value(2.1), 1)); t162967 ? Value(t162967) : get(get(c2_70042, NM(329), SITE(101452)), NM(487), SITE(101453)); }); truthy(t162968) ? t162968 : get(get(c2_70042, NM(329), SITE(101454)), NM(64), SITE(101455)); }); truthy(t162971) ? t162971 : Value((std::fabs(num(element(({ const Value t162969 = c2_70042; ({ const Value t162970[] = {Value((num(X_70038) - num(get(c2_70042, NM(486), SITE(101456)))))}; invoke(t162969, NM(708), SITE(101457), t162970, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t162972(({ const Value t162973 = w_70040; ({ const Value t162974[] = {Value((num(X_70038) - 300.0)), add(X_70038, Value(300.0))}; invoke(t162973, NM(100), SITE(101458), t162974, uint32_t(2)); }); })); t162972.next();) { Value i_70044 = t162972.now();
if ((((((((equal(get(i_70044, NM(83), SITE(101459)), TX(616)) && less(get(i_70044, NM(493), SITE(101460)), Value(130.0), 0)) || equal(get(i_70044, NM(83), SITE(101461)), TX(623))) && less(side8_70039, Value(0.0), 0)) && ({ double t162975 = std::fabs((num(get(i_70044, NM(103), SITE(101462))) - num(X_70038))); less(Value(t162975), add(R6_70041, Value(30.0)), 0); })) || ((((equal(get(i_70044, NM(83), SITE(101463)), TX(642)) || equal(get(i_70044, NM(83), SITE(101464)), TX(623))) || equal(get(i_70044, NM(83), SITE(101465)), TX(369))) || equal(get(i_70044, NM(83), SITE(101466)), TX(622))) && ({ double t162976 = std::fabs((num(get(i_70044, NM(103), SITE(101467))) - num(X_70038))); less(Value(t162976), add(R6_70041, Value(8.0)), 0); }))) || (equal(get(i_70044, NM(83), SITE(101468)), TX(495)) && ({ double t162977 = std::fabs(((num(get(i_70044, NM(103), SITE(101469))) - 45.0) - num(X_70038))); less(Value(t162977), add(R6_70041, Value(8.0)), 0); }))) || (equal(get(i_70044, NM(83), SITE(101470)), TX(61)) && ({ double t162978 = std::fabs(((num(get(i_70044, NM(103), SITE(101471))) - 130.0) - num(X_70038))); less(Value(t162978), add(R6_70041, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t162979(({ const Value t162980 = w_70040; ({ const Value t162981[] = {X_70038, add(X_70038, Value(2300.0))}; invoke(t162980, NM(100), SITE(101472), t162981, uint32_t(2)); }); })); t162979.next();) { Value i_70045 = t162979.now();
if (truthy(({ const Value t162983 = (equal(get(i_70045, NM(83), SITE(101475)), TX(54)) ? ({ const Value t162982[] = {get(w_70040, NM(104), SITE(101473))}; call(G.boardsOf_1484, undefined, t162982, uint32_t(1)); }) : (equal(get(i_70045, NM(83), SITE(101474)), TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t162984[] = {Value(function(w11084, "", 1, {i_70045, X_70038, R6_70041}, 2))}; invoke(t162983, NM(73), SITE(101476), t162984, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t162985 = w_70040; ({ const Value t162986[] = {Value((num(X_70038) - 60.0)), add(X_70038, Value(460.0))}; invoke(t162985, NM(689), SITE(101477), t162986, uint32_t(2)); }); }), SITE(101478)))) {
return Value(false);
}
for (Walk t162987(listed({Value((-num(R6_70041))), Value(((-num(R6_70041)) / 2.0)), Value(0.0), Value((num(R6_70041) / 2.0)), R6_70041})); t162987.next();) { Value e_70047 = t162987.now();
{
Value s2_70048 = add(X_70038, e_70047); Value H7_70049 = ({ const Value t162988 = w_70040; ({ const Value t162989[] = {s2_70048}; invoke(t162988, NM(42), SITE(101479), t162989, uint32_t(1)); }); }); Value p_70050 = ({ const Value t162990 = w_70040; ({ const Value t162991[] = {s2_70048}; invoke(t162990, NM(497), SITE(101480), t162991, uint32_t(1)); }); });
if (truthy(({ const bool t163000 = (({ Value t162992 = get(p_70050, NM(80), SITE(101481)); !equal(t162992, get(q2_70043, NM(80), SITE(101482))); }) || (std::fabs(({ Value t162997 = ({ const Value t162993 = w_70040; ({ const Value t162994[] = {add(s2_70048, Value(5.0))}; invoke(t162993, NM(42), SITE(101483), t162994, uint32_t(1)); }); }); (num(t162997) - num(({ const Value t162995 = w_70040; ({ const Value t162996[] = {Value((num(s2_70048) - 5.0))}; invoke(t162995, NM(42), SITE(101484), t162996, uint32_t(1)); }); }))); })) > 0.7)); t163000 ? Value(t163000) : ({ const Value t162998 = self; ({ const Value t162999[] = {s2_70048, side8_70039}; invoke(t162998, NM(754), SITE(101485), t162999, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t163001(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t163001.next();) { const Value t163002 = listOf(t163001.now()); Value z_70051 = element(t163002, 0.0); Value up6_70052 = element(t163002, 1.0);
if (less(Value(std::fabs((num(H7_70049) - num(({ const Value t163003 = self; ({ const Value t163004[] = {s2_70048, z_70051, side8_70039}; invoke(t163003, NM(640), SITE(101486), t163004, uint32_t(3)); }); }))))), up6_70052, 1)) {
return Value(false);
}
}
for (Walk t163005(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t163005.next();) { Value d_70053 = t163005.now();
if (truthy(({ const Value t163006 = self; ({ const Value t163007[] = {Value(std::floor(({ Value t163008 = add(s2_70048, d_70053); (num(t163008) / G.STEP4_1972); }))), side8_70039}; invoke(t163006, NM(220), SITE(101487), t163007, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t163014 = less(side8_70039, Value(0.0), 0); !t163014 ? Value(t163014) : ({ Value t163010; t163010 = lengthOf(({ const Value t163011 = get(self, NM(104), SITE(101488)); const Value t163012 = get(t163011, NM(1472), SITE(101489)); if (t163012.none()) goto L163009; ({ const Value t163013[] = {Value(((num(X_70038) - num(R6_70041)) - 5.0)), add(add(X_70038, R6_70041), Value(5.0))}; call(t163012, t163011, t163013, uint32_t(2)); }); }), SITE(101490)); L163009: t163010; }); }))) {
return Value(false);
}
return Value(true);
}
// function 68220
Value w11402(const Call& c) { (void)c;   const Value S44_71242 = c.fn->held_()[0];  Value a2_71244 = c[0]; Value i_71245 = c[1]; 
return ({ const Value t167581 = a2_71244; ({ const Value t167582[] = {Value(({ double t167583 = (num(get(S44_71242, NM(7), SITE(104884))) - 0.8); (t167583 + (num(i_71245) * 1.6)); })), get(S44_71242, NM(493), SITE(104885))}; invoke(t167581, NM(1127), SITE(104886), t167582, uint32_t(2)); }); });
}
// function 68657
static Sleeper g11451(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71376 = c[0]; 
Value l_71377 = Value(array());
{ double i_71379 = 0.0;
for (; (i_71379 < 4.0); (i_71379 = (i_71379 + 1.0))) {
{
Value a2_71380 = ({ const Value t168479 = S44_71376; ({ const Value t168480[] = {({ const Value t168481 = S44_71376; ({ const Value t168482[] = {TX(1119), TX(1342), TX(1399), TX(1118), TX(53), TX(1165)}; invoke(t168481, NM(1128), SITE(105513), t168482, uint32_t(6)); }); }), TX(13)}; invoke(t168479, NM(1129), SITE(105514), t168480, uint32_t(2)); }); });
(void)({ const Value t168483 = a2_71380; const Value t168485 = get(t168483, NM(7), SITE(105515)); const double t168486 = (num(t168485) - (i_71379 * 0.8)); set(t168483, NM(7), Value(t168486), SITE(105516)); t168486; });
(void)({ const Value t168487 = l_71377; ({ const Value t168488[] = {a2_71380}; invoke(t168487, NM(2), SITE(105517), t168488, uint32_t(1)); }); });
}
} }
Value f3_71378 = ({ const Value t168489 = S44_71376; ({ const Value t168490[] = {({ const Value t168491 = S44_71376; ({ const Value t168492[] = {TX(1119), TX(1165)}; invoke(t168491, NM(1128), SITE(105518), t168492, uint32_t(2)); }); }), TX(13)}; invoke(t168489, NM(1129), SITE(105519), t168490, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168493 = S44_71376; ({ Arr* t168494 = array(2); t168494->push(({ const Value t168495 = f3_71378; ({ const Value t168496[] = {add(get(S44_71376, NM(7), SITE(105520)), Value(2.4)), get(S44_71376, NM(493), SITE(105521))}; invoke(t168495, NM(1127), SITE(105522), t168496, uint32_t(2)); }); })); spread(t168494, ({ const Value t168497 = l_71377; ({ const Value t168498[] = {Value(function(w11452, "", 2, {S44_71376}, 2))}; invoke(t168497, NM(16), SITE(105523), t168498, uint32_t(1)); }); })); const Value t168494r = invoke(t168493, NM(292), SITE(105524), t168494->a, uint32_t(t168494->n)); keep(t168494); t168494r; }); })});
(void)({ const double t168499 = (-1.0); set(f3_71378, NM(370), Value(t168499), SITE(105525)); t168499; });
(void)({ const Value t168500 = l_71377; ({ const Value t168501[] = {Value(function(w11453, "", 1, {}, 2))}; invoke(t168500, NM(21), SITE(105526), t168501, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168502 = S44_71376; ({ Arr* t168503 = array(2); t168503->push(({ const Value t168504 = f3_71378; ({ const Value t168505[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t168504, NM(1131), SITE(105527), t168505, uint32_t(3)); }); })); spread(t168503, ({ const Value t168506 = l_71377; ({ const Value t168507[] = {Value(function(w11454, "", 1, {S44_71376}, 2))}; invoke(t168506, NM(16), SITE(105528), t168507, uint32_t(1)); }); })); const Value t168503r = invoke(t168502, NM(292), SITE(105529), t168503->a, uint32_t(t168503->n)); keep(t168503); t168503r; }); })});
(void)({ const Value t168508 = S44_71376; ({ const Value t168509[] = {TX(1664), Value((-24.0)), f3_71378}; invoke(t168508, NM(1113), SITE(105530), t168509, uint32_t(3)); }); });
if (truthy(({ const Value t168510 = S44_71376; ({ const Value t168511[] = {Value(0.4)}; invoke(t168510, NM(124), SITE(105531), t168511, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168512 = element(l_71377, 0.0); ({ const Value t168513[] = {TX(1470), Value(2.0)}; invoke(t168512, NM(1131), SITE(105532), t168513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168514 = f3_71378; ({ const Value t168515[] = {TX(1237), Value(2.0)}; invoke(t168514, NM(1131), SITE(105533), t168515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168516 = f3_71378; ({ const Value t168517[] = {TX(1071), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t168516, NM(1131), SITE(105534), t168517, uint32_t(3)); }); })});
(void)({ const Value t168518 = S44_71376; ({ const Value t168519[] = {TX(1664), Value((-24.0)), f3_71378}; invoke(t168518, NM(1113), SITE(105535), t168519, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t168520 = f3_71378; ({ const Value t168521[] = {TX(1261), Value(1.6)}; invoke(t168520, NM(1131), SITE(105536), t168521, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168522 = S44_71376; ({ Arr* t168523 = array(2); t168523->push(({ const Value t168524 = f3_71378; ({ const Value t168525[] = {Value(1.0)}; invoke(t168524, NM(143), SITE(105537), t168525, uint32_t(1)); }); })); spread(t168523, ({ const Value t168526 = l_71377; ({ const Value t168527[] = {Value(function(w11455, "", 1, {}, 2))}; invoke(t168526, NM(16), SITE(105538), t168527, uint32_t(1)); }); })); const Value t168523r = invoke(t168522, NM(292), SITE(105539), t168523->a, uint32_t(t168523->n)); keep(t168523); t168523r; }); })});
co_return undefined;
}
Value w11451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69415
Value w11471(const Call& c) { (void)c;   const Value s2_71439 = c.fn->held_()[0];  Value i_71440 = c[0]; 
return ({ const Value t168707[] = {({ const Value t168708 = s2_71439; ({ const Value t168709[] = {i_71440, add(i_71440, Value(2.0))}; invoke(t168708, NM(74), SITE(105677), t168709, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(105676)), undefined, t168707, uint32_t(2)); });
}
// look 69583
Value w11483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_71495 = c[0]; 
Value X_71496 = (equal(Value(kindOf(at19_71495)), TX(1960)) ? at19_71495 : ({ Value t168905; t168905 = ({ const Value t168906 = at19_71495; if (t168906.none()) goto L168904; get(t168906, NM(7), SITE(105853)); }); L168904: t168905; }));
if ((!equal(X_71496, ({ 0.0; undefined; })) && less(({ const Value t168907[] = {Value((num(X_71496) - num(get(self, NM(7), SITE(105854)))))}; call(G.abs8_2190, undefined, t168907, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t168908 = (less(X_71496, get(self, NM(7), SITE(105855)), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t168908), SITE(105856)); t168908; });
}
return self;
}
// play 70122
Value w11548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71714 = c[0]; Value spot7_71715 = c[1]; 
Value S44_71716 = ({ const Value t169724[] = {self, p_71714, spot7_71715}; construct(G.Scene_2204, t169724, uint32_t(3)); });
(void)({ const Value t169725 = self; ({ const Value t169726[] = {S44_71716, ({ const Value t169727 = p_71714; ({ const Value t169728[] = {S44_71716}; invoke(t169727, NM(1103), SITE(106598), t169728, uint32_t(1)); }); })}; invoke(t169725, NM(617), SITE(106599), t169726, uint32_t(2)); }); });
return S44_71716;
}
// behind 70340
Value w11598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71849 = c[0]; Value z_71850 = c[1]; Value half6_71851 = c[2]; Value X_71852 = c[3]; Value Z03_71853 = c[4]; Value h4_71854 = c[5]; 
const Value t170110 = get(self, NM(287), SITE(107007)); needObject(t170110); Value s2_71855 = get(t170110, NM(103), SITE(107008)); Value dz_71856 = get(t170110, NM(587), SITE(107009)); double k_71857 = (1.0 / num(add(z_71850, dz_71856))); double K2_71858 = (1.0 / num(add(Z03_71853, dz_71856))); double a2_71859 = (((num(x_71849) - num(half6_71851)) - num(s2_71855)) * k_71857); double b_71860 = ((num(add(x_71849, half6_71851)) - num(s2_71855)) * k_71857); double A3_71861 = (((num(X_71852) - num(h4_71854)) - num(s2_71855)) * K2_71858); double B14_71862 = ((num(add(X_71852, h4_71854)) - num(s2_71855)) * K2_71858);
return ({ const Value t170111[] = {Value((({ Value t170114 = ({ const Value t170112[] = {Value(b_71860), Value(B14_71862)}; call(G.min9_2188, undefined, t170112, uint32_t(2)); }); (num(t170114) - num(({ const Value t170113[] = {Value(a2_71859), Value(A3_71861)}; call(G.max9_2189, undefined, t170113, uint32_t(2)); }))); }) / (b_71860 - a2_71859))), Value(0.0), Value(1.0)}; call(G.clamp7_2194, undefined, t170111, uint32_t(3)); });
}
// flash 70905
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72439 = c[0]; Value a2_72440 = c[1]; Value x_72441 = c[2]; Value y_72442 = c[3]; Value m3_72443 = c[4]; 
double u_72444 = ({ Value t171044 = get(a2_72440, NM(174), SITE(107557)); Jmod(num(t171044), num(({ const Value t171043 = get(a2_72440, NM(597), SITE(107558)); truthy(t171043) ? t171043 : Value(1.1); }))); });
if ((u_72444 < 0.09)) {
{
Value P15_72445 = ({ const Value t171045[] = {K2_72439, a2_72440, x_72441, y_72442, m3_72443}; call(G.pen2_2212, undefined, t171045, uint32_t(5)); });
(void)({ const Value t171046 = P15_72445; ({ const Value t171047[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t171048 = K2_72439; ({ const Value t171049[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t171048, NM(555), SITE(107559), t171049, uint32_t(2)); }); }), Value(false)}; invoke(t171046, NM(349), SITE(107560), t171047, uint32_t(5)); }); });
}
}
return undefined;
}
// frisbee 70967
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72511 = c[0]; Value a2_72512 = c[1]; Value x_72513 = c[2]; Value y_72514 = c[3]; Value m3_72515 = c[4]; Value t_72516 = c[5]; 
return ({ const Value t171148 = ({ const Value t171147[] = {K2_72511, a2_72512, x_72513, y_72514, m3_72515}; call(G.pen2_2212, undefined, t171147, uint32_t(5)); }); ({ const Value t171149[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t171150[] = {TX(1416)}; call(t_72516, undefined, t171150, uint32_t(1)); })}; invoke(t171148, NM(564), SITE(107615), t171149, uint32_t(5)); }); });
}
// mesh 72553
Value w11769(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_2490;
}
// calm 72995
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73055 = c[0]; Value y_73056 = c[1]; 
return ({ const Value t172500[] = {y_73056, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t172500, uint32_t(3)); });
}
// function 73185
Value w11882(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_73270 = c.fn->held_()[0]; const Value a2_73274 = c.fn->held_()[1]; const Value s2_73276 = c.fn->held_()[2]; const Value w_73275 = c.fn->held_()[3]; const Value ph_73272 = c.fn->held_()[4]; const Value old3_73277 = c.fn->held_()[5];  Value x_73278 = c[0]; Value y_73279 = c[1]; 
double u_73280 = (num(x_73278) / num(W9_73270)); double c2_73281 = ({ double t172791 = (0.5 + (((num(a2_73274) * (num(x_73278) - (num(W9_73270) / 2.0))) / num(W9_73270)) * 4.0)); (t172791 + (0.02 * num(({ const Value t172790[] = {add(Value((num(x_73278) * 0.1)), s2_73276), Value(0.3)}; call(G.fb_2264, undefined, t172790, uint32_t(2)); })))); }); double k_73282 = (num(w_73275) * num(({ const Value t172792[] = {Value(0.45), Value(1.2), Value(u_73280)}; call(G.mix3_265, undefined, t172792, uint32_t(3)); }))); double v_73283 = ((num(y_73279) - c2_73281) / k_73282); Value t_73284 = ({ const Value t172793[] = {add(Value((num(x_73278) * 0.9)), s2_73276), Value(({ double t172794 = (num(y_73279) * 1.2); (t172794 + (num(ph_73272) * 0.01)); }))}; call(G.fb_2264, undefined, t172793, uint32_t(2)); }); double b_73285 = std::exp((((-v_73283) * v_73283) * ((v_73283 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_2266 = ({ const Value t172795[] = {Value(({ double t172803 = ({ double t172799 = ({ double t172797 = (b_73285 * (1.0 + ((1.1 * num(old3_73277)) * num(t_73284)))); (t172797 * num(({ const Value t172796[] = {Value(u_73280), Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t172796, uint32_t(3)); }))); }); (t172799 * (1.0 - num(({ const Value t172798[] = {Value(u_73280), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t172798, uint32_t(3)); })))); }); (t172803 * (1.0 - ({ double t172802 = (0.7 * num(old3_73277)); (t172802 * num(({ const Value t172800[] = {({ const Value t172801[] = {add(Value((num(x_73278) * 0.16)), s2_73276), Value(0.7)}; call(G.fb_2264, undefined, t172801, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t172800, uint32_t(3)); }))); }))); }))}; call(G.clamp4_264, undefined, t172795, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.15 * (1.0 - b_73285))));
return undefined;
}
// when 75578
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74004 = c[0]; 
return Value(({ Value t174816 = ({ const Value t174815[] = {get(q2_74004, NM(268), SITE(110278)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t174815, uint32_t(3)); }); (num(t174816) * (1.0 - (0.7 * num(get(q2_74004, NM(489), SITE(110279)))))); }));
}
// trampoline 75838
Value w12037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74128 = c[0]; Value e_74129 = c[1]; Value c2_74130 = c[2]; Value P15_74131 = c[3]; Value t_74132 = c[4]; 
(void)({ const Value t175207 = c2_74130; ({ const Value t175208[] = {Value(0.0), Value(1.8)}; invoke(t175207, NM(187), SITE(110597), t175208, uint32_t(2)); }); });
double a2_74133 = ({ double t175209 = ((-num(t_74132)) * 1.9); (t175209 * Jsign(num(get(e_74129, NM(3210), SITE(110598))))); }); double sq_74134 = (0.42 + (0.2 * std::sin(num(({ double t175210 = (num(t_74132) * 0.8); add(Value(t175210), get(e_74129, NM(80), SITE(110599))); })))));
(void)({ const Value t175211 = c2_74130; ({ const Value t175212[] = {Value(1.0), Value(1.0)}; invoke(t175211, NM(188), SITE(110600), t175212, uint32_t(2)); }); });
(void)({ const Value t175213 = c2_74130; ({ const Value t175214[] = {Value((0.15 * std::sin(num(t_74132))))}; invoke(t175213, NM(279), SITE(110601), t175214, uint32_t(1)); }); });
(void)({ const Value t175215 = c2_74130; invoke(t175215, NM(35), SITE(110602), nullptr, uint32_t(0)); });
(void)({ const Value t175216 = c2_74130; ({ const Value t175217[] = {Value(sq_74134), Value(1.0)}; invoke(t175216, NM(188), SITE(110603), t175217, uint32_t(2)); }); });
(void)({ const Value t175218 = c2_74130; invoke(t175218, NM(119), SITE(110604), nullptr, uint32_t(0)); });
(void)({ const Value t175219 = c2_74130; ({ const Value t175220[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_2380)}; invoke(t175219, NM(275), SITE(110605), t175220, uint32_t(5)); }); });
(void)({ const Value t175222 = ({ const Value t175221[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_74131, undefined, t175221, uint32_t(1)); }); set(c2_74130, NM(27), t175222, SITE(110606)); t175222; });
(void)({ const Value t175223 = c2_74130; const Value t175225 = get(t175223, NM(30), SITE(110607)); const double t175226 = (num(t175225) * 0.75); set(t175223, NM(30), Value(t175226), SITE(110608)); t175226; });
(void)({ const Value t175227 = c2_74130; invoke(t175227, NM(204), SITE(110609), nullptr, uint32_t(0)); });
(void)({ const Value t175228 = c2_74130; const Value t175230 = get(t175228, NM(30), SITE(110610)); const double t175231 = (num(t175230) / 0.75); set(t175228, NM(30), Value(t175231), SITE(110611)); t175231; });
(void)({ const Value t175233 = ({ const Value t175232[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74131, undefined, t175232, uint32_t(1)); }); set(c2_74130, NM(289), t175233, SITE(110612)); t175233; });
(void)({ const double t175234 = 0.24; set(c2_74130, NM(290), Value(t175234), SITE(110613)); t175234; });
(void)({ const Value t175235 = c2_74130; invoke(t175235, NM(119), SITE(110614), nullptr, uint32_t(0)); });
(void)({ const Value t175236 = c2_74130; ({ const Value t175237[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_2380)}; invoke(t175236, NM(275), SITE(110615), t175237, uint32_t(5)); }); });
(void)({ const Value t175238 = c2_74130; invoke(t175238, NM(291), SITE(110616), nullptr, uint32_t(0)); });
(void)({ const Value t175239 = c2_74130; invoke(t175239, NM(40), SITE(110617), nullptr, uint32_t(0)); });
(void)({ const Value t175240 = get(K2_74128, NM(190), SITE(110618)); set(c2_74130, NM(289), t175240, SITE(110619)); t175240; });
(void)({ const double t175241 = 0.06; set(c2_74130, NM(290), Value(t175241), SITE(110620)); t175241; });
(void)({ const Value t175242 = c2_74130; invoke(t175242, NM(119), SITE(110621), nullptr, uint32_t(0)); });
{ double i_74135 = 0.0;
for (; (i_74135 < 4.0); (i_74135 = (i_74135 + 1.0))) {
{
double b_74136 = (a2_74133 + (({ double t175244 = i_74135; (t175244 * G.TAU27_2380); }) / 4.0)); double X_74137 = ((std::cos(b_74136) * 1.75) * sq_74134); double Y_74138 = (std::sin(b_74136) * 1.75);
(void)({ const Value t175245 = c2_74130; ({ const Value t175246[] = {Value(X_74137), Value(Y_74138)}; invoke(t175245, NM(326), SITE(110622), t175246, uint32_t(2)); }); });
(void)({ const Value t175247 = c2_74130; ({ const Value t175248[] = {Value((X_74137 + 0.75)), Value((Y_74138 * 0.96))}; invoke(t175247, NM(276), SITE(110623), t175248, uint32_t(2)); }); });
}
} }
(void)({ const Value t175249 = c2_74130; invoke(t175249, NM(291), SITE(110624), nullptr, uint32_t(0)); });
return undefined;
}
// wake 77138
Value w12141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74920 = c[0]; Value X_74921 = c[1]; Value Y_74922 = c[2]; Value m3_74923 = c[3]; Value len3_74924 = c[4]; 
const Value t177190 = K2_74920; needObject(t177190); Value c2_74925 = get(t177190, NM(186), SITE(112242)); Value css12_74926 = get(t177190, NM(555), SITE(112243)); Value mixc18_74927 = get(t177190, NM(556), SITE(112244)); Value L5_74928 = get(t177190, NM(207), SITE(112245)); Value here3_74929 = get(t177190, NM(501), SITE(112246)); Value v_74930 = get(t177190, NM(296), SITE(112247)); Value WHITE36_74931 = get(t177190, NM(1225), SITE(112248)); Value time_74932 = get(t177190, NM(502), SITE(112249)); Value LAMP11_74933 = get(t177190, NM(1443), SITE(112250)); Value W9_74934 = get(self, NM(997), SITE(112251)); Value mm_74935 = ({ const Value t177191 = get(W9_74934, NM(3202), SITE(112252)); truthy(t177191) ? t177191 : Value(0.0); }); Value cloud3_74936 = ({ const Value t177192[] = {get(L5_74928, NM(579), SITE(112253)), WHITE36_74931, Value((0.3 + (0.2 * num(get(L5_74928, NM(576), SITE(112254))))))}; call(mixc18_74927, undefined, t177192, uint32_t(3)); }); Value fast_74937 = ({ const Value t177193[] = {Value((num(v_74930) / 32.0))}; call(G.clamp4_264, undefined, t177193, uint32_t(1)); });
if (truthy(get(here3_74929, NM(720), SITE(112255)))) {
return undefined;
}
(void)({ LAMP11_74933; undefined; });
if (((less(get(here3_74929, NM(754), SITE(112256)), Value(0.25), 1) && less(get(L5_74928, NM(65), SITE(112257)), Value(0.02), 1)) && less(get(K2_74920, NM(1428), SITE(112258)), Value(0.02), 1))) {
(void)({ const Value t177194 = self; ({ const Value t177195[] = {K2_74920, add(X_74921, Value(((num(len3_74924) * 0.46) * num(m3_74923)))), Value((num(X_74921) - ((num(len3_74924) * 0.46) * num(m3_74923)))), Y_74922, m3_74923}; invoke(t177194, NM(397), SITE(112259), t177195, uint32_t(5)); }); });
}
if (less(v_74930, Value(3.0), 0)) {
return undefined;
}
Value deep4_74938 = ({ const Value t177196[] = {Value(((num(mm_74935) - 1.2) / 5.0))}; call(G.clamp4_264, undefined, t177196, uint32_t(1)); });
(void)({ const double t177199 = Jmax(({ Value t177198 = ({ const Value t177197 = get(self, NM(1070), SITE(112260)); truthy(t177197) ? t177197 : Value(0.0); }); (num(t177198) * std::exp(((-num(get(self, NM(2637), SITE(112261)))) * 5.0))); }), num(deep4_74938)); set(self, NM(1070), Value(t177199), SITE(112262)); t177199; });
if ((less(get(here3_74929, NM(754), SITE(112263)), Value(0.3), 1) && less(get(here3_74929, NM(1385), SITE(112264)), Value(0.5), 0))) {
{ double j_74939 = 0.0;
for (; (j_74939 < 5.0); (j_74939 = (j_74939 + 1.0))) {
{
Value go4_74940 = ({ double t177204 = ({ double t177202 = (num(time_74932) * 2.3); (t177202 * (0.8 + (0.4 * num(({ const Value t177201[] = {Value(j_74939), Value(94.0)}; call(G.hash_268, undefined, t177201, uint32_t(2)); }))))); }); add(Value(t177204), ({ const Value t177203[] = {Value(j_74939), Value(95.0)}; call(G.hash_268, undefined, t177203, uint32_t(2)); })); }); Value u_74941 = ({ const Value t177205[] = {go4_74940}; call(G.frac2_2387, undefined, t177205, uint32_t(1)); }); Value w_74942 = ({ const Value t177206[] = {Value(j_74939), Value(96.0), Value(std::floor(num(go4_74940)))}; call(G.hash_268, undefined, t177206, uint32_t(3)); });
(void)({ double t177214 = (num(X_74921) - (({ double t177207 = (num(len3_74924) * 0.4); (t177207 + ((num(u_74941) * num(v_74930)) * 0.17)); }) * num(m3_74923))); double t177215 = (num(Y_74922) - (({ double t177208 = (0.12 + (0.16 * num(w_74942))); (t177208 + ((0.3 + (0.5 * num(w_74942))) * num(u_74941))); }) * num(m3_74923))); double t177216 = (num(({ double t177210 = ({ double t177209 = (0.5 + (0.4 * num(w_74942))); (t177209 + (num(add(Value(1.1), w_74942)) * num(u_74941))); }); add(Value(t177210), get(self, NM(1070), SITE(112265))); })) * num(m3_74923)); double t177217 = (({ double t177211 = (0.35 + (0.75 * num(u_74941))); (t177211 + (0.5 * num(get(self, NM(1070), SITE(112266))))); }) * num(m3_74923)); f2028(c2_74925, Value(t177214), Value(t177215), Value(t177216), Value(t177217), cloud3_74936, Value(({ double t177213 = (({ double t177212 = (0.3 + (0.3 * num(get(self, NM(1070), SITE(112267))))); (t177212 * (1.0 - num(u_74941))); }) * num(fast_74937)); (t177213 * num(get(here3_74929, NM(754), SITE(112268)))); }))); });
}
} }
}
if ((less(get(here3_74929, NM(1385), SITE(112269)), Value(0.15), 1) || less(get(here3_74929, NM(899), SITE(112270)), Value(0.12), 1))) {
{
Value col_74943 = (less(get(here3_74929, NM(1385), SITE(112274)), Value(0.15), 1) ? ({ const Value t177218[] = {get(L5_74928, NM(104), SITE(112271)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L5_74928, NM(576), SITE(112272))))))}; call(mixc18_74927, undefined, t177218, uint32_t(3)); }) : ({ const Value t177219 = L5_74928; ({ const Value t177220[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t177219, NM(193), SITE(112273), t177220, uint32_t(1)); }); })); Value a2_74944 = (less(get(here3_74929, NM(1385), SITE(112277)), Value(0.15), 1) ? get(here3_74929, NM(1385), SITE(112275)) : get(here3_74929, NM(899), SITE(112276)));
{ double j_74945 = 0.0;
for (; (j_74945 < 6.0); (j_74945 = (j_74945 + 1.0))) {
{
Value go4_74946 = ({ double t177225 = ({ double t177223 = (num(time_74932) * 1.6); (t177223 * (0.8 + (0.4 * num(({ const Value t177222[] = {Value(j_74945), Value(97.0)}; call(G.hash_268, undefined, t177222, uint32_t(2)); }))))); }); add(Value(t177225), ({ const Value t177224[] = {Value(j_74945), Value(98.0)}; call(G.hash_268, undefined, t177224, uint32_t(2)); })); }); Value u_74947 = ({ const Value t177226[] = {go4_74946}; call(G.frac2_2387, undefined, t177226, uint32_t(1)); }); Value w_74948 = ({ const Value t177227[] = {Value(j_74945), Value(99.0), Value(std::floor(num(go4_74946)))}; call(G.hash_268, undefined, t177227, uint32_t(3)); });
(void)({ double t177232 = (num(X_74921) - (({ double t177228 = (num(len3_74924) * 0.42); (t177228 + ((num(u_74947) * num(v_74930)) * 0.24)); }) * num(m3_74923))); double t177233 = (num(Y_74922) - (({ double t177229 = (0.12 + (0.16 * num(w_74948))); (t177229 + ((0.4 + (0.8 * num(w_74948))) * num(u_74947))); }) * num(m3_74923))); double t177234 = (({ double t177230 = (0.4 + (0.4 * num(w_74948))); (t177230 + ((1.3 + (1.2 * num(w_74948))) * num(u_74947))); }) * num(m3_74923)); double t177235 = ((0.4 + (1.1 * num(u_74947))) * num(m3_74923)); f2028(c2_74925, Value(t177232), Value(t177233), Value(t177234), Value(t177235), col_74943, Value((({ double t177231 = (0.36 * num(a2_74944)); (t177231 * (1.0 - num(u_74947))); }) * num(fast_74937)))); });
}
} }
}
}
if (less(get(self, NM(1070), SITE(112278)), Value(0.06), 1)) {
{
(void)({ const Value t177238 = ({ const Value t177236[] = {({ const Value t177237[] = {cloud3_74936, WHITE36_74931, Value(0.3)}; call(mixc18_74927, undefined, t177237, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(1070), SITE(112279))) * 1.6))))}; call(css12_74926, undefined, t177236, uint32_t(2)); }); set(c2_74925, NM(289), t177238, SITE(112280)); t177238; });
(void)({ const double t177239 = 1.1; set(c2_74925, NM(290), Value(t177239), SITE(112281)); t177239; });
(void)({ const Value t177240 = c2_74925; invoke(t177240, NM(119), SITE(112282), nullptr, uint32_t(0)); });
for (Walk t177241(listed({listed({Value((num(len3_74924) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_74924)) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_74924)) * 0.3)), Value((-1.0))})})); t177241.next();) { const Value t177242 = listOf(t177241.now()); Value x02_74949 = element(t177242, 0.0); Value dir_74950 = element(t177242, 1.0);
{ double i_74951 = 0.0;
for (; (i_74951 < 9.0); (i_74951 = (i_74951 + 1.0))) {
{
Value go4_74952 = ({ double t177246 = (num(time_74932) * (2.5 + (1.3 * num(({ const Value t177244[] = {Value(i_74951), Value(4.0)}; call(G.hash_268, undefined, t177244, uint32_t(2)); }))))); add(Value(t177246), ({ const Value t177245[] = {Value(i_74951), Value(5.0)}; call(G.hash_268, undefined, t177245, uint32_t(2)); })); }); Value u_74953 = ({ const Value t177247[] = {go4_74952}; call(G.frac2_2387, undefined, t177247, uint32_t(1)); }); double a2_74954 = (0.25 + (1.05 * num(({ const Value t177248[] = {Value(i_74951), Value(3.0), Value((less(x02_74949, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_74952)))}; call(G.hash_268, undefined, t177248, uint32_t(4)); })))); double p_74955 = ({ double t177249 = ((0.5 + (1.5 * num(get(self, NM(1070), SITE(112283))))) * num(fast_74937)); (t177249 * num(add(Value(0.4), u_74953))); }); Value x_74956 = add(X_74921, Value(((num(x02_74949) - (less(dir_74950, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_74923)))); double dx_74957 = ({ double t177251 = ({ double t177250 = ((std::cos(a2_74954) * p_74955) * num(m3_74923)); (t177250 * (less(dir_74950, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t177251 - (((num(u_74953) * num(v_74930)) * 0.012) * num(m3_74923))); }); double dy_74958 = ({ double t177252 = ((std::sin(a2_74954) * p_74955) * num(m3_74923)); (t177252 * (1.1 - (0.8 * num(u_74953)))); });
(void)({ const Value t177253 = c2_74925; ({ const Value t177254[] = {add(x_74956, Value((dx_74957 * 0.5))), Value((num(Y_74922) - (dy_74958 * 0.55)))}; invoke(t177253, NM(326), SITE(112284), t177254, uint32_t(2)); }); });
(void)({ const Value t177255 = c2_74925; ({ const Value t177256[] = {add(x_74956, Value(dx_74957)), Value((num(Y_74922) - dy_74958))}; invoke(t177255, NM(276), SITE(112285), t177256, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t177257 = c2_74925; invoke(t177257, NM(291), SITE(112286), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dice4 79324
Value w12350(const Call& c) { (void)c;     Box* seed2_75986 = box(c[0]); 
return Value(function(w12351, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_75986), 0)}, 2));
}
// ease6 79331
Value w12353(const Call& c) { Globals& G = *now_; (void)c;     Value x_75990 = c[0]; Value a2_75991 = c[1]; Value b_75992 = c[2]; 
(void)(x_75990 = ({ const Value t179351[] = {Value(({ double t179352 = (num(x_75990) - num(a2_75991)); (t179352 / (num(b_75992) - num(a2_75991))); }))}; call(G.clamp10_2523, undefined, t179351, uint32_t(1)); }));
return Value(({ double t179354 = ({ Value t179353 = x_75990; (num(t179353) * num(x_75990)); }); (t179354 * (3.0 - (2.0 * num(x_75990)))); }));
}
// function 87186
Value w12559(const Call& c) { (void)c;     Value v2_77312 = c[0]; 
return Value((num(v2_77312) * 0.93));
}
// oldfort 87220
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77325 = c[0]; Value i_77326 = c[1]; Value T6_77327 = c[2]; 
Value P15_77328 = f477(K2_77325, T6_77327, made(SHAPE(1565), {({ const Value t182212 = K2_77325; ({ const Value t182213[] = {Value(0.7), get(T6_77327, NM(302), SITE(115383))}; invoke(t182212, NM(34), SITE(115384), t182213, uint32_t(2)); }); }), Value((less(({ const Value t182214 = T6_77327; ({ const Value t182215[] = {Value(1.0)}; invoke(t182214, NM(61), SITE(115385), t182215, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77329 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t182216 = P15_77328; ({ const Value t182217[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_77329}; invoke(t182216, NM(562), SITE(115386), t182217, uint32_t(2)); }); });
if (less(get(K2_77325, NM(613), SITE(115387)), Value(0.3), 1)) {
(void)({ const Value t182218[] = {K2_77325, P15_77328, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w12562, "", 1, {T6_77327}, 2))}; call(G.cap_1353, undefined, t182218, uint32_t(4)); });
}
(void)({ const Value t182219 = P15_77328; ({ const Value t182220[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_77326, NM(492), SITE(115388)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t182219, NM(569), SITE(115389), t182220, uint32_t(10)); }); });
for (Walk t182221(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t182221.next();) { Value a2_77331 = t182221.now();
(void)({ const Value t182222 = P15_77328; ({ const Value t182223[] = {listed({listed({Value((num(a2_77331) - 4.0)), Value(11.0)}), listed({Value((num(a2_77331) - 3.0)), Value(14.0)}), listed({a2_77331, Value(15.0)}), listed({add(a2_77331, Value(3.0)), Value(14.0)}), listed({add(a2_77331, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t182222, NM(562), SITE(115390), t182223, uint32_t(2)); }); });
}
(void)({ const Value t182224 = P15_77328; ({ const Value t182225[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_77328, NM(190), SITE(115391)), Value(0.8)}; invoke(t182224, NM(210), SITE(115392), t182225, uint32_t(3)); }); });
(void)({ const Value t182226 = P15_77328; ({ const Value t182227[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t182226, NM(210), SITE(115393), t182227, uint32_t(3)); }); });
return undefined;
}
// function 87246
Value w12565(const Call& c) { (void)c;     const Value t182373 = listOf(c[0]); Value x_77363 = element(t182373, 0.0); Value y_77364 = element(t182373, 1.0); 
return listed({x_77363, y_77364});
}
// day2 88412
Value w12699(const Call& c) { (void)c;     Value e_78071 = c[0]; 
return Value(less(get(e_78071, NM(65), SITE(116540)), Value(0.6), 0));
}
// regions4 88424
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value old3_78090 = c[0]; Value shape12_78091 = c[1]; 
const Value t184076 = old3_78090; needObject(t184076); Value valley4_78092 = get(t184076, NM(599), SITE(116552)); Value village_78093 = get(t184076, NM(2200), SITE(116553)); Value pass2_78094 = get(t184076, NM(699), SITE(116554)); Value high4_78095 = get(t184076, NM(227), SITE(116555)); Value water5_78096 = made(SHAPE(1899), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1900), {({ Obj* t184077 = object(32); copyInto(t184077, valley4_78092); copyInto(t184077, water5_78096); t184077->put(NM(91), TX(12359)); t184077->put(NM(702), add(get(G.LEVEL4_2746, NM(1630), SITE(116556)), Value(8.0))); t184077->put(NM(96), Value(2600.0)); t184077->put(NM(739), Value(4.0)); t184077->put(NM(681), listed({Value(320.0), Value(440.0)})); t184077->put(NM(740), Value(2.4)); t184077->put(NM(130), Value(7.0)); t184077->put(NM(61), listed({Value(240.0), Value(1500.0)})); t184077->put(NM(707), Value(0.2)); t184077->put(NM(710), Value(13.0)); t184077->put(NM(578), Value(2.2)); t184077->put(NM(175), add(get(G.LEVEL4_2746, NM(1630), SITE(116557)), Value(5.0))); t184077->put(NM(628), Value((-0.05))); t184077->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(1630), SITE(116558)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t184077->put(NM(620), get(G.BANK2_2747, NM(1630), SITE(116559))); t184077->put(NM(3273), Value(true)); t184077->put(NM(733), Value(80.0)); t184077->put(NM(1109), Value(0.8)); t184077->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(1630), SITE(116560)), Value(24.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t184077->put(NM(192), get(G.SHAPE2_2754, NM(1630), SITE(116561))); t184077->put(NM(1588), Value(0.1)); t184077->put(NM(87), Value(1.2)); t184077->put(NM(640), listed({Value(92.0), Value(114.0), Value(58.0)})); t184077->put(NM(1066), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t184077->put(NM(1531), Value(0.2)); t184077->put(NM(721), listed({listed({TX(12360), Value(500.0), Value(900.0)}), listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12362), Value(180.0), Value(252.0)}), listed({TX(12363), Value(250.0), Value(258.0)}), listed({TX(12358), Value(110.0), Value(170.0)}), listed({TX(12361), Value(500.0), Value(900.0)}), listed({TX(12364), Value(500.0), Value(900.0)}), listed({TX(12365), Value(160.0), Value(252.0)}), listed({TX(12360), Value(500.0), Value(900.0)}), listed({TX(12366), Value(270.0), Value(420.0)}), listed({TX(12362), Value(160.0), Value(252.0)})})); t184077->put(NM(1105), Value(function(w12711, "species", 3, {}, 2))); t184077->put(NM(756), listed({listed({TX(11640), Value(2.0)}), listed({TX(11642), Value(2.4)}), listed({TX(12367), Value(1.4)}), listed({TX(12368), Value(1.0)})})); t184077->put(NM(461), listed({listed({TX(12369), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12370), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12371), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12372), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12373), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12375), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12376), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2780}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2015), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(11650), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12377), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12378), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2779}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t184077->put(NM(1554), listed({listed({TX(12379), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1522), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(1530), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11651), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t184077}; }), ({ Obj* t184078 = object(9); copyInto(t184078, village_78093); t184078->put(NM(91), TX(12380)); t184078->put(NM(714), TX(12381)); t184078->put(NM(1105), Value(function(w12712, "species", 1, {}, 2))); t184078->put(NM(710), Value(6.0)); t184078->put(NM(721), listed({listed({TX(12358), Value(120.0), Value(200.0)}), listed({TX(12361), Value(200.0), Value(380.0)}), listed({TX(12364), Value(140.0), Value(260.0)})})); t184078->put(NM(756), listed({listed({TX(11642), Value(3.0)}), listed({TX(11641), Value(2.0)}), listed({TX(11640), Value(1.4)})})); t184078->put(NM(461), listed({listed({TX(12369), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11650), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12373), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12372), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12371), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(11654), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12374), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12378), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2779}), listed({TX(11651), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(3945), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2775}), listed({TX(2317), Value(1.0), Value(0.0), Value(0.0)})})); t184078->put(NM(1554), listed({listed({TX(1522), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12379), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1530), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t184078}; }), ({ Obj* t184079 = object(27); copyInto(t184079, valley4_78092); copyInto(t184079, water5_78096); t184079->put(NM(91), TX(12382)); t184079->put(NM(702), add(get(G.LEVEL4_2746, NM(3276), SITE(116562)), Value(8.0))); t184079->put(NM(96), Value(2800.0)); t184079->put(NM(739), Value(4.0)); t184079->put(NM(681), listed({Value(340.0), Value(460.0)})); t184079->put(NM(740), Value(2.4)); t184079->put(NM(130), Value(6.0)); t184079->put(NM(61), listed({Value(300.0), Value(1900.0)})); t184079->put(NM(707), Value(0.3)); t184079->put(NM(710), Value(12.0)); t184079->put(NM(578), Value(3.0)); t184079->put(NM(175), add(get(G.LEVEL4_2746, NM(3276), SITE(116563)), Value(5.0))); t184079->put(NM(628), Value((-0.03))); t184079->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(3276), SITE(116564)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t184079->put(NM(620), get(G.BANK2_2747, NM(3276), SITE(116565))); t184079->put(NM(1109), Value(0.5)); t184079->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(3276), SITE(116566)), Value(40.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t184079->put(NM(192), get(G.SHAPE2_2754, NM(3276), SITE(116567))); t184079->put(NM(479), Value(0.14)); t184079->put(NM(552), Value(0.36)); t184079->put(NM(1588), Value(0.4)); t184079->put(NM(721), listed({listed({TX(11648), Value(160.0), Value(252.0)}), listed({TX(12383), Value(250.0), Value(258.0)}), listed({TX(12384), Value(128.0), Value(129.0)}), listed({TX(12365), Value(160.0), Value(252.0)}), listed({TX(12366), Value(270.0), Value(420.0)}), listed({TX(12385), Value(500.0), Value(900.0)}), listed({TX(11648), Value(150.0), Value(240.0)}), listed({TX(12364), Value(500.0), Value(900.0)}), listed({TX(12357), Value(104.0), Value(128.0)}), listed({TX(12385), Value(500.0), Value(900.0)}), listed({TX(179), Value(104.0), Value(126.0)})})); t184079->put(NM(756), listed({listed({TX(11640), Value(2.0)}), listed({TX(12367), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(12368), Value(1.6)}), listed({TX(11643), Value(1.0)})})); t184079->put(NM(461), listed({listed({TX(11685), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12370), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12386), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12387), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12388), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(2018), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2015), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12376), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2780}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11650), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12349), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(11873), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2777})})); t184079->put(NM(1554), listed({listed({TX(1181), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12389), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); Value{t184079}; }), ({ Obj* t184080 = object(32); copyInto(t184080, valley4_78092); copyInto(t184080, water5_78096); t184080->put(NM(91), TX(12390)); t184080->put(NM(702), add(get(G.LEVEL4_2746, NM(3272), SITE(116568)), Value(11.0))); t184080->put(NM(96), Value(2800.0)); t184080->put(NM(739), Value(4.0)); t184080->put(NM(681), listed({Value(360.0), Value(500.0)})); t184080->put(NM(740), Value(2.2)); t184080->put(NM(130), Value(5.0)); t184080->put(NM(61), listed({Value(340.0), Value(2200.0)})); t184080->put(NM(707), Value(0.35)); t184080->put(NM(710), Value(12.0)); t184080->put(NM(578), Value(3.4)); t184080->put(NM(175), add(get(G.LEVEL4_2746, NM(3272), SITE(116569)), Value(7.0))); t184080->put(NM(628), Value(0.12)); t184080->put(NM(701), made(SHAPE(1901), {get(G.LEVEL4_2746, NM(3272), SITE(116570)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t184080->put(NM(620), get(G.BANK2_2747, NM(3272), SITE(116571))); t184080->put(NM(1786), Value(true)); t184080->put(NM(1985), Value(true)); t184080->put(NM(138), listed({add(get(G.LEVEL4_2746, NM(3272), SITE(116572)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t184080->put(NM(192), get(G.SHAPE2_2754, NM(3272), SITE(116573))); t184080->put(NM(1461), listed({Value(96.0), Value(122.0), Value(60.0)})); t184080->put(NM(640), listed({Value(94.0), Value(116.0), Value(58.0)})); t184080->put(NM(1066), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t184080->put(NM(1531), Value(0.1)); t184080->put(NM(552), Value(0.18)); t184080->put(NM(479), Value(0.12)); t184080->put(NM(721), listed({listed({TX(12391), Value(520.0), Value(860.0)}), listed({TX(12392), Value(260.0), Value(520.0)}), listed({TX(12357), Value(200.0), Value(340.0)}), listed({TX(12392), Value(320.0), Value(620.0)}), listed({TX(12393), Value(170.0), Value(240.0)}), listed({TX(631), Value(460.0), Value(800.0)}), listed({TX(12394), Value(700.0), Value(1100.0)}), listed({TX(12395), Value(700.0), Value(1100.0)}), listed({TX(12392), Value(240.0), Value(420.0)}), listed({TX(12366), Value(270.0), Value(420.0)})})); t184080->put(NM(1105), Value(function(w12713, "species", 1, {}, 2))); t184080->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(12396), Value(2.0)}), listed({TX(11643), Value(1.0)}), listed({TX(2380), Value(0.6)})})); t184080->put(NM(461), listed({listed({TX(12397), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2778}), listed({TX(12398), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12399), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2778}), listed({TX(12400), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12401), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(2015), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12377), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(180), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12402), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12403), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(12388), Value(0.8), Value(0.0), Value(0.0)})})); t184080->put(NM(1554), listed({listed({TX(12404), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2777}), listed({TX(2397), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12378), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2779})})); Value{t184080}; }), ({ Obj* t184081 = object(27); copyInto(t184081, high4_78095); t184081->put(NM(91), TX(12405)); t184081->put(NM(702), Value(1560.0)); t184081->put(NM(96), Value(3400.0)); t184081->put(NM(739), Value(26.0)); t184081->put(NM(681), listed({Value(340.0), Value(480.0)})); t184081->put(NM(740), Value(5.0)); t184081->put(NM(130), Value(5.6)); t184081->put(NM(697), Value(55.0)); t184081->put(NM(698), Value(26.0)); t184081->put(NM(61), listed({Value(220.0), Value(1500.0)})); t184081->put(NM(707), Value(0.28)); t184081->put(NM(578), Value(4.4)); t184081->put(NM(628), Value(0.02)); t184081->put(NM(1493), Value(true)); t184081->put(NM(192), get(G.SHAPE2_2754, NM(3277), SITE(116574))); t184081->put(NM(359), Value(1300.0)); t184081->put(NM(722), Value(2400.0)); t184081->put(NM(138), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t184081->put(NM(640), listed({Value(94.0), Value(118.0), Value(60.0)})); t184081->put(NM(1066), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t184081->put(NM(552), Value(0.3)); t184081->put(NM(1472), Value(0.2)); t184081->put(NM(721), listed({listed({TX(12406), Value(1810.0), Value(1900.0)}), listed({TX(12407), Value(140.0), Value(280.0)}), listed({TX(12408), Value(1810.0), Value(1900.0)}), listed({TX(12409), Value(920.0), Value(1000.0)}), listed({TX(12357), Value(150.0), Value(260.0)}), listed({TX(12410), Value(420.0), Value(760.0)}), listed({TX(12408), Value(1810.0), Value(1900.0)}), listed({TX(12407), Value(160.0), Value(320.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12409), Value(1810.0), Value(1900.0)}), listed({TX(12406), Value(1810.0), Value(1900.0)}), listed({TX(12412), Value(500.0), Value(900.0)}), listed({TX(12358), Value(180.0), Value(300.0)})})); t184081->put(NM(1105), Value(function(w12714, "species", 1, {}, 2))); t184081->put(NM(461), listed({listed({TX(11685), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2775}), listed({TX(1431), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2774}), listed({TX(12413), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(12352), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12414), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12415), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(12416), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12417), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2775}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1176), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12418), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12419), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(12420), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2776}), listed({TX(11649), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12377), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2026), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2774}), listed({TX(12421), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(1071), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12422), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t184081->put(NM(1554), listed({listed({TX(12423), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2774}), listed({TX(12424), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2778}), listed({TX(12379), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12425), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2775})})); Value{t184081}; }), ({ Obj* t184082 = object(34); copyInto(t184082, high4_78095); t184082->put(NM(91), TX(12426)); t184082->put(NM(761), Value(0.9)); t184082->put(NM(702), Value(1960.0)); t184082->put(NM(96), Value(3200.0)); t184082->put(NM(739), Value(22.0)); t184082->put(NM(681), listed({Value(320.0), Value(460.0)})); t184082->put(NM(740), Value(6.0)); t184082->put(NM(130), Value(5.8)); t184082->put(NM(697), Value(30.0)); t184082->put(NM(698), Value(20.0)); t184082->put(NM(61), listed({Value(160.0), Value(900.0)})); t184082->put(NM(707), Value(0.24)); t184082->put(NM(578), Value(6.0)); t184082->put(NM(628), Value(0.0)); t184082->put(NM(3172), Value(true)); t184082->put(NM(192), get(G.SHAPE2_2754, NM(858), SITE(116575))); t184082->put(NM(359), Value(1000.0)); t184082->put(NM(722), Value(1900.0)); t184082->put(NM(138), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t184082->put(NM(640), listed({Value(120.0), Value(121.0), Value(112.0)})); t184082->put(NM(1066), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t184082->put(NM(1531), Value(0.06)); t184082->put(NM(552), Value(0.1)); t184082->put(NM(479), Value(0.0)); t184082->put(NM(1472), Value(0.3)); t184082->put(NM(1529), listed({Value(138.0), Value(142.0), Value(104.0)})); t184082->put(NM(1461), listed({Value(120.0), Value(118.0), Value(112.0)})); t184082->put(NM(1546), Value(1500.0)); t184082->put(NM(706), Value(true)); t184082->put(NM(721), listed({listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12428), Value(320.0), Value(640.0)}), listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(12427), Value(1810.0), Value(1900.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12330), Value(1300.0), Value(1750.0)}), listed({TX(12429), Value(420.0), Value(760.0)}), listed({TX(12412), Value(500.0), Value(900.0)})})); t184082->put(NM(1105), Value(function(w12715, "species", 1, {}, 2))); t184082->put(NM(461), listed({listed({TX(12430), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12414), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2775}), listed({TX(12418), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(934), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2774}), listed({TX(2026), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2774}), listed({TX(12431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12422), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12415), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12432), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12433), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2776}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(2018), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t184082->put(NM(1554), listed({listed({TX(12425), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2775}), listed({TX(12434), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(1181), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2775})})); Value{t184082}; }), ({ Obj* t184083 = object(22); copyInto(t184083, high4_78095); t184083->put(NM(91), TX(12435)); t184083->put(NM(761), Value(0.85)); t184083->put(NM(702), Value(1770.0)); t184083->put(NM(739), Value(12.0)); t184083->put(NM(96), Value(4000.0)); t184083->put(NM(130), Value(5.0)); t184083->put(NM(61), listed({Value(300.0), Value(2000.0)})); t184083->put(NM(707), Value(0.42)); t184083->put(NM(628), Value((-0.04))); t184083->put(NM(359), Value(1300.0)); t184083->put(NM(722), Value(2400.0)); t184083->put(NM(552), Value(0.62)); t184083->put(NM(479), Value(0.05)); t184083->put(NM(1472), Value(0.06)); t184083->put(NM(138), listed({Value(1500.0), Value(2150.0), G.larchwood_2782})); t184083->put(NM(640), listed({Value(104.0), Value(116.0), Value(66.0)})); t184083->put(NM(1066), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t184083->put(NM(721), listed({listed({TX(12436), Value(300.0), Value(560.0)}), listed({TX(12437), Value(420.0), Value(760.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12393), Value(220.0), Value(400.0)}), listed({TX(12436), Value(340.0), Value(620.0)}), listed({TX(12357), Value(150.0), Value(260.0)}), listed({TX(12407), Value(150.0), Value(300.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12429), Value(520.0), Value(820.0)}), listed({TX(12411), Value(340.0), Value(700.0)})})); t184083->put(NM(1105), Value(function(w12716, "species", 1, {}, 2))); t184083->put(NM(461), listed({listed({TX(12348), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2776}), listed({TX(12419), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2776}), listed({TX(12438), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2776}), listed({TX(12439), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(11685), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2775}), listed({TX(2024), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(2025), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w12717, "", 1, {}, 2))}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12418), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2775}), listed({TX(12413), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(12440), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12441), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2774}), listed({TX(12388), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2018), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(1431), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2774})})); t184083->put(NM(1554), listed({listed({TX(1181), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2775}), listed({TX(12434), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2776}), listed({TX(12423), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2774}), listed({TX(12379), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775})})); Value{t184083}; }), ({ Obj* t184084 = object(16); copyInto(t184084, pass2_78094); t184084->put(NM(91), TX(12442)); t184084->put(NM(706), Value(false)); t184084->put(NM(640), listed({Value(104.0), Value(110.0), Value(82.0)})); t184084->put(NM(1066), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t184084->put(NM(1461), listed({Value(112.0), Value(114.0), Value(100.0)})); t184084->put(NM(552), Value(0.3)); t184084->put(NM(1472), Value(0.62)); t184084->put(NM(138), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t184084->put(NM(192), ({ const Value t184085[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape12_78091, undefined, t184085, uint32_t(4)); })); t184084->put(NM(699), ({ Obj* t184086 = object(3); copyInto(t184086, get(pass2_78094, NM(699), SITE(116576))); t184086->put(NM(298), listed({Value(1960.0), Value(2360.0)})); t184086->put(NM(705), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t184086}; })); t184084->put(NM(717), listed({listed({TX(495), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(61), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(62), Value(2.0), Value(80.0), Value(300.0)})})); t184084->put(NM(721), listed({listed({TX(12330), Value(1300.0), Value(1750.0)}), listed({TX(12410), Value(360.0), Value(700.0)}), listed({TX(627), Value(430.0), Value(470.0)}), listed({TX(12394), Value(640.0), Value(1100.0)}), listed({TX(12411), Value(320.0), Value(640.0)}), listed({TX(12329), Value(340.0), Value(700.0)}), listed({TX(12331), Value(190.0), Value(420.0)}), listed({TX(12428), Value(300.0), Value(600.0)}), listed({TX(12429), Value(420.0), Value(760.0)}), listed({TX(12395), Value(760.0), Value(1200.0)}), listed({TX(12393), Value(260.0), Value(460.0)})})); t184084->put(NM(1105), Value(function(w12718, "species", 3, {}, 2))); t184084->put(NM(461), listed({listed({TX(12443), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(12444), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11649), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(12418), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w12719, "", 1, {}, 2))}), listed({TX(934), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w12720, "", 1, {}, 2))}), listed({TX(12445), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2775}), listed({TX(11685), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w12721, "", 1, {}, 2))}), listed({TX(12421), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12422), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12415), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12433), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2776}), listed({TX(12446), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2776}), listed({TX(12432), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2024), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w12722, "", 1, {}, 2))})})); t184084->put(NM(1554), listed({listed({TX(12379), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2775}), listed({TX(12439), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2775}), listed({TX(12425), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2775}), listed({TX(3355), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2775})})); Value{t184084}; }), ({ Obj* t184087 = object(7); copyInto(t184087, village_78093); t184087->put(NM(91), TX(12447)); t184087->put(NM(714), TX(2075)); t184087->put(NM(710), Value(6.0)); t184087->put(NM(721), listed({listed({TX(12448), Value(420.0), Value(760.0)}), listed({TX(12449), Value(110.0), Value(180.0)}), listed({TX(12450), Value(380.0), Value(700.0)}), listed({TX(12451), Value(420.0), Value(760.0)}), listed({TX(12449), Value(120.0), Value(220.0)}), listed({TX(2073), Value(150.0), Value(260.0)})})); t184087->put(NM(461), listed({listed({TX(12345), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12347), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12346), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12351), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w12723, "", 1, {}, 2))}), listed({TX(12350), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12420), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(12348), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2776}), listed({TX(12452), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w12724, "", 1, {}, 2))}), listed({TX(12352), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11650), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2775}), listed({TX(11654), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(11660), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(2013), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12349), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2776}), listed({TX(2317), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12416), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2775})})); t184087->put(NM(1554), listed({listed({TX(2397), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2775}), listed({TX(12453), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2776}), listed({TX(1522), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2774}), listed({TX(12423), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2774})})); Value{t184087}; })});
}
// function 88627
Value w12717(const Call& c) { (void)c;     Value e_78105 = c[0]; 
return Value((less(get(e_78105, NM(614), SITE(116579)), Value(250.0), 1) && less(get(e_78105, NM(614), SITE(116580)), Value(300.0), 0)));
}
// shape7 89166
Value w12784(const Call& c) { (void)c;     Value up6_78416 = c[0]; Value down5_78417 = c[1]; Value flat12_78418 = c[2]; Value tall2_78419 = c[3]; 
return Value(function(w12785, "", 5, {up6_78416, down5_78417, flat12_78418, tall2_78419}, 2));
}
// function 91498
Value w13004(const Call& c) { (void)c;   const Value f3_79557 = c.fn->held_()[0];  Value __79558 = c[0]; Value i_79559 = c[1]; 
return ({ const Value t187798[] = {add(i_79559, Value(1.0))}; call(f3_79557, undefined, t187798, uint32_t(1)); });
}
// blob 91499
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79560 = c[0]; Value x_79561 = c[1]; Value y_79562 = c[2]; Value rx_79563 = c[3]; Value ry_79564 = c[4]; Value t187799 = c[5]; if (t187799.undef()) t187799 = Value(11.0); Value n3_79565 = t187799; Value t187800 = c[6]; if (t187800.undef()) t187800 = Value(0.84); Value k0_79566 = t187800; 
Value l_79567 = Value(array());
{ double e_79568 = 0.0;
for (; less(Value(e_79568), n3_79565, 0); (e_79568 = (e_79568 + 1.0))) {
{
double a2_79569 = ({ double t187802 = (e_79568 / num(n3_79565)); (t187802 * G.TAU8_1155); }); double r4_79570 = ({ Value t187804 = (truthy(double(i32(e_79568) & i32(1.0))) ? k0_79566 : Value(1.06)); (num(t187804) * (0.92 + (0.16 * num(({ const Value t187803[] = {s2_79560, Value(e_79568), n3_79565}; call(G.hash_268, undefined, t187803, uint32_t(3)); }))))); });
(void)({ const Value t187805 = l_79567; ({ const Value t187806[] = {listed({add(x_79561, Value(((std::cos(a2_79569) * num(rx_79563)) * r4_79570))), add(y_79562, Value(((std::sin(a2_79569) * num(ry_79564)) * r4_79570)))})}; invoke(t187805, NM(2), SITE(118842), t187806, uint32_t(1)); }); });
}
} }
return l_79567;
}
// palmtree 91548
Value w13018(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187854[] = {Value(6.0), Value(function(w13019, "", 1, {}, 2))}; call(G.set5_2894, undefined, t187854, uint32_t(2)); });
}
// duster 93356
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value t_79873 = c[0]; 
double V5_79874 = 46.0; double L5_79875 = 190.0; double R6_79876 = 85.0; const Value t188255 = listOf(({ const Value t188254[] = {t_79873, Value(V5_79874), Value(L5_79875), Value(R6_79876)}; call(G.lap_2972, undefined, t188254, uint32_t(4)); })); Value x_79877 = element(t188255, 0.0); Value off3_79878 = element(t188255, 1.0); Value h4_79879 = element(t188255, 2.0); double up6_79881 = f13107(x_79877, L5_79875, R6_79876); double dir_79882 = (less(h4_79879, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1946), {x_79877, off3_79878, h4_79879, Value(up6_79881), Value((std::atan((f13107(add(x_79877, Value(dir_79882)), L5_79875, R6_79876) - up6_79881)) * std::fabs(num(h4_79879)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_79877))) / 14.0))))});
}
// function 93684
Value w13150(const Call& c) { (void)c;   const Value c2_80139 = c.fn->held_()[0]; const Value P15_80138 = c.fn->held_()[1];  Value p_80145 = c[0]; 
return ({ const Value t188883 = c2_80139; ({ const Value t188884[] = {({ const Value t188885 = P15_80138; ({ const Value t188886[] = {element(p_80145, 0.0)}; invoke(t188885, NM(477), SITE(119447), t188886, uint32_t(1)); }); }), ({ const Value t188887 = P15_80138; ({ const Value t188888[] = {element(p_80145, 1.0)}; invoke(t188887, NM(560), SITE(119448), t188888, uint32_t(1)); }); })}; invoke(t188883, NM(276), SITE(119449), t188884, uint32_t(2)); }); });
}
// sternwheeler 94323
Value w13205(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80499 = c[0]; Value i_80500 = c[1]; Value T6_80501 = c[2]; 
Value o_80502 = ({ const Value t189963[] = {K2_80499, i_80500, T6_80501, Value(2.6), Value(900.0)}; call(G.afloat2_2700, undefined, t189963, uint32_t(5)); });
if (!truthy(o_80502)) {
return undefined;
}
Value P15_80503 = ({ const Value t189964[] = {K2_80499, get(o_80502, NM(790), SITE(120137)), made(SHAPE(1889), {get(o_80502, NM(370), SITE(120138)), Value(Jmax(1.0, (1.5 / num(get(o_80502, NM(302), SITE(120139))))))})}; call(G.kit3_2978, undefined, t189964, uint32_t(3)); }); Value W9_80504 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t189965 = P15_80503; ({ const Value t189966[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_80504}; invoke(t189965, NM(562), SITE(120140), t189966, uint32_t(2)); }); });
(void)({ const Value t189967 = P15_80503; ({ const Value t189968[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_80504}; invoke(t189967, NM(476), SITE(120141), t189968, uint32_t(5)); }); });
(void)({ const Value t189969 = P15_80503; ({ const Value t189970[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_80504}; invoke(t189969, NM(476), SITE(120142), t189970, uint32_t(5)); }); });
(void)({ const Value t189971 = P15_80503; ({ const Value t189972[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_80504}; invoke(t189971, NM(476), SITE(120143), t189972, uint32_t(5)); }); });
for (Walk t189973(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t189973.next();) { const Value t189974 = listOf(t189973.now()); Value a2_80506 = element(t189974, 0.0); Value b_80507 = element(t189974, 1.0); Value n3_80508 = element(t189974, 2.0);
(void)({ const Value t189975 = P15_80503; ({ const Value t189976[] = {a2_80506, b_80507, n3_80508, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_80500, NM(492), SITE(120144)), n3_80508), made(SHAPE(518), {Value(0.95)})}; invoke(t189975, NM(569), SITE(120145), t189976, uint32_t(10)); }); });
}
for (Walk t189977(listed({Value(4.1), Value(6.5)})); t189977.next();) { Value b_80509 = t189977.now();
(void)({ const Value t189978 = P15_80503; ({ const Value t189979[] = {({ Arr* t189980 = array(3); t189980->push(listed({listed({Value((-16.0)), b_80509}), listed({Value(14.0), b_80509})})); t189980->push(listed({listed({Value((-16.0)), add(b_80509, Value(0.9))}), listed({Value(14.0), add(b_80509, Value(0.9))})})); spread(t189980, ({ const Value t189981 = global(NM(122), SITE(120146)); ({ const Value t189982[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13206, "", 2, {b_80509}, 2))}; invoke(t189981, NM(123), SITE(120147), t189982, uint32_t(2)); }); })); Value{t189980}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t189978, NM(210), SITE(120148), t189979, uint32_t(3)); }); });
}
for (Walk t189983(listed({Value(1.0), Value(5.0)})); t189983.next();) { Value a2_80512 = t189983.now();
{
(void)({ const Value t189984 = P15_80503; ({ const Value t189985[] = {a2_80512, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t189984, NM(570), SITE(120149), t189985, uint32_t(5)); }); });
(void)({ const Value t189986 = P15_80503; ({ const Value t189987[] = {listed({listed({Value((num(a2_80512) - 0.4)), Value(14.1)}), listed({Value((num(a2_80512) - 0.1)), Value(14.8)}), listed({add(a2_80512, Value(1.2)), Value(14.8)}), listed({add(a2_80512, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t189986, NM(562), SITE(120150), t189987, uint32_t(2)); }); });
}
}
if (less(get(get(K2_80499, NM(501), SITE(120151)), NM(489), SITE(120152)), Value(0.5), 0)) {
(void)({ const Value t189988 = P15_80503; ({ const Value t189989[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t189988, NM(573), SITE(120153), t189989, uint32_t(7)); }); });
}
double w_80505 = (num(get(K2_80499, NM(502), SITE(120154))) * 1.3);
(void)({ const Value t189990 = P15_80503; ({ const Value t189991[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t189990, NM(349), SITE(120155), t189991, uint32_t(4)); }); });
(void)({ const Value t189992 = P15_80503; ({ const Value t189993[] = {({ const Value t189994 = global(NM(122), SITE(120156)); ({ const Value t189995[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13207, "", 2, {Value(w_80505)}, 2))}; invoke(t189994, NM(123), SITE(120157), t189995, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t189992, NM(210), SITE(120158), t189993, uint32_t(3)); }); });
{ double e_80515 = 0.0;
for (; (e_80515 < 9.0); (e_80515 = (e_80515 + 1.0))) {
(void)({ const Value t189997 = P15_80503; ({ const Value t189998[] = {Value(((-14.0) + (e_80515 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t189997, NM(133), SITE(120159), t189998, uint32_t(4)); }); });
} }
(void)({ const Value t189999[] = {K2_80499, P15_80503, Value((-22.0)), Value(26.0)}; call(G.wake3_2701, undefined, t189999, uint32_t(4)); });
(void)({ const Value t190000[] = {K2_80499, P15_80503, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror3_1168, undefined, t190000, uint32_t(5)); });
(void)({ const double t190001 = 1.0; set(get(K2_80499, NM(186), SITE(120160)), NM(30), Value(t190001), SITE(120161)); t190001; });
return undefined;
}
// function 94332
Value w13206(const Call& c) { (void)c;   const Value b_80509 = c.fn->held_()[0];  Value __80510 = c[0]; Value e_80511 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_80511) * 3.0))), Value((equal(b_80509, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_80511) * 3.0))), add(b_80509, Value(0.9))})});
}
// function 94737
Value w13246(const Call& c) { (void)c;   const Value K2_80760 = c.fn->held_()[0]; const Value i_80761 = c.fn->held_()[1];  Value X_80775 = c[0]; 
return ({ const Value t190709 = get(K2_80760, NM(104), SITE(120545)); ({ const Value t190710[] = {X_80775, Value((num(get(i_80761, NM(493), SITE(120546))) - 1.0))}; invoke(t190709, NM(81), SITE(120547), t190710, uint32_t(2)); }); });
}
// rockOf 94947
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80939 = c[0]; Value a2_80940 = c[1]; Value b_80941 = c[2]; Value w_80942 = c[3]; Value h4_80943 = c[4]; Value s2_80944 = c[5]; Value t191095 = c[6]; if (t191095.undef()) t191095 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_80945 = t191095; 
Value l_80946 = Value(array());
{ double e_80947 = 0.0;
for (; (e_80947 < 26.0); (e_80947 = (e_80947 + 1.0))) {
{
double t_80948 = ({ double t191097 = (e_80947 / 26.0); (t191097 * G.TAU8_1155); }); double u_80949 = std::cos(t_80948); double v_80950 = std::sin(t_80948); double k_80951 = (({ double t191099 = ({ double t191098 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_80948)), s2_80944))))); (t191098 + (0.04 * std::sin(((3.0 * t_80948) + (num(s2_80944) * 1.7))))); }); (t191099 + (0.02 * std::sin(((5.0 * t_80948) + (num(s2_80944) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_80949), 1.4) + Jpow(std::fabs(v_80950), 1.4)), 0.55));
(void)({ const Value t191100 = l_80946; ({ const Value t191101[] = {listed({add(a2_80940, Value((((u_80949 * num(w_80942)) / 2.0) * k_80951))), Value(({ Value t191103 = add(b_80941, Value((num(h4_80943) * 0.08))); Jmax(num(t191103), num(({ Value t191102 = add(b_80941, Value((num(h4_80943) / 2.0))); add(t191102, Value((((v_80950 * num(h4_80943)) / 2.0) * k_80951))); }))); }))})}; invoke(t191100, NM(2), SITE(120824), t191101, uint32_t(1)); }); });
}
} }
(void)({ const Value t191104 = P15_80939; ({ const Value t191105[] = {l_80946, q2_80945}; invoke(t191104, NM(562), SITE(120825), t191105, uint32_t(2)); }); });
(void)({ const Value t191106 = get(P15_80939, NM(186), SITE(120826)); invoke(t191106, NM(35), SITE(120827), nullptr, uint32_t(0)); });
(void)({ const Value t191107 = P15_80939; ({ const Value t191108[] = {l_80946}; invoke(t191107, NM(314), SITE(120828), t191108, uint32_t(1)); }); });
(void)({ const Value t191109 = get(P15_80939, NM(186), SITE(120829)); invoke(t191109, NM(121), SITE(120830), nullptr, uint32_t(0)); });
(void)({ const Value t191110 = P15_80939; ({ const Value t191111[] = {listed({listed({add(a2_80940, Value((num(w_80942) * 0.06))), add(b_80941, Value((num(h4_80943) * 1.02)))}), listed({add(a2_80940, Value((num(w_80942) * 0.6))), add(b_80941, Value((num(h4_80943) * 1.02)))}), listed({add(a2_80940, Value((num(w_80942) * 0.6))), b_80941}), listed({add(a2_80940, Value((num(w_80942) * 0.1))), b_80941}), listed({add(a2_80940, Value((num(w_80942) * 0.26))), add(b_80941, Value((num(h4_80943) * 0.45)))})}), Value(0.16)}; invoke(t191110, NM(215), SITE(120831), t191111, uint32_t(2)); }); });
(void)({ const Value t191112 = get(P15_80939, NM(186), SITE(120832)); invoke(t191112, NM(40), SITE(120833), nullptr, uint32_t(0)); });
return undefined;
}
// saltcamp 95013
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80988 = c[0]; Value q2_80989 = c[1]; Value T6_80990 = c[2]; 
Value P15_80991 = f477(K2_80988, T6_80990, undefined);
(void)({ const Value t191215[] = {P15_80991, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_3013, undefined, t191215, uint32_t(5)); });
(void)({ const Value t191216[] = {P15_80991, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_3013, undefined, t191216, uint32_t(5)); });
(void)({ const Value t191217[] = {K2_80988, q2_80989, Value(8.0), TX(757), Value(7.0), TX(12878), Value((-1.0))}; call(G.lying2_3009, undefined, t191217, uint32_t(7)); });
if (truthy(({ const Value t191218[] = {K2_80988}; call(G.out5_3001, undefined, t191218, uint32_t(1)); }))) {
{
(void)({ const Value t191219[] = {K2_80988, q2_80989, Value((-1.2)), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.one7_3004, undefined, t191219, uint32_t(4)); });
(void)({ const Value t191220[] = {K2_80988, q2_80989, Value(3.8), made(SHAPE(298), {TX(1074), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191220, uint32_t(5)); });
}
}
if (less(get(get(K2_80988, NM(207), SITE(120899)), NM(65), SITE(120900)), Value(0.3), 1)) {
(void)({ const Value t191221 = P15_80991; ({ const Value t191222[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_1157, Value(0.5)}; invoke(t191221, NM(572), SITE(120901), t191222, uint32_t(5)); }); });
}
return undefined;
}
// day8 96118
Value w13411(const Call& c) { (void)c;     Value K2_81659 = c[0]; 
return Value((less(get(get(K2_81659, NM(207), SITE(121952)), NM(630), SITE(121953)), Value((-3.0)), 1) && less(get(get(K2_81659, NM(501), SITE(121954)), NM(489), SITE(121955)), Value(0.3), 0)));
}
// wash3 96130
Value w13417(const Call& c) { (void)c;     Value K2_81680 = c[0]; Value P15_81681 = c[1]; Value l_81682 = c[2]; Value col_81683 = c[3]; Value t192928 = c[4]; if (t192928.undef()) t192928 = Value(0.5); Value al_81684 = t192928; 
double v_81685 = (num(get(get(K2_81680, NM(207), SITE(121986)), NM(65), SITE(121987))) * num(al_81684));
if ((v_81685 < 0.02)) {
return undefined;
}
Value c2_81686 = get(K2_81680, NM(186), SITE(121988));
double a0_81687 = 1000000000.0; double a1_81688 = (-1000000000.0);
for (Walk t192929(l_81682); t192929.next();) { const Value t192930 = listOf(t192929.now()); Value b_81690 = element(t192930, 1.0);
{
(void)(a0_81687 = Jmin(a0_81687, Jmax(0.0, num(b_81690))));
(void)(a1_81688 = Jmax(a1_81688, num(b_81690)));
}
}
Value g_81689 = ({ const Value t192931 = c2_81686; ({ const Value t192932[] = {Value(0.0), ({ const Value t192933 = P15_81681; ({ const Value t192934[] = {Value(a0_81687)}; invoke(t192933, NM(560), SITE(121989), t192934, uint32_t(1)); }); }), Value(0.0), ({ const Value t192935 = P15_81681; ({ const Value t192936[] = {Value(a1_81688)}; invoke(t192935, NM(560), SITE(121990), t192936, uint32_t(1)); }); })}; invoke(t192931, NM(301), SITE(121991), t192932, uint32_t(4)); }); });
(void)({ const Value t192937 = g_81689; ({ const Value t192938[] = {Value(0.0), ({ const Value t192939 = K2_81680; ({ const Value t192940[] = {col_81683, Value(v_81685)}; invoke(t192939, NM(555), SITE(121992), t192940, uint32_t(2)); }); })}; invoke(t192937, NM(45), SITE(121993), t192938, uint32_t(2)); }); });
(void)({ const Value t192941 = g_81689; ({ const Value t192942[] = {Value(0.5), ({ const Value t192943 = K2_81680; ({ const Value t192944[] = {col_81683, Value((v_81685 * 0.55))}; invoke(t192943, NM(555), SITE(121994), t192944, uint32_t(2)); }); })}; invoke(t192941, NM(45), SITE(121995), t192942, uint32_t(2)); }); });
(void)({ const Value t192945 = g_81689; ({ const Value t192946[] = {Value(1.0), ({ const Value t192947 = K2_81680; ({ const Value t192948[] = {col_81683, Value((v_81685 * 0.22))}; invoke(t192947, NM(555), SITE(121996), t192948, uint32_t(2)); }); })}; invoke(t192945, NM(45), SITE(121997), t192946, uint32_t(2)); }); });
(void)({ const Value t192949 = P15_81681; ({ const Value t192950[] = {l_81682}; invoke(t192949, NM(314), SITE(121998), t192950, uint32_t(1)); }); });
(void)({ const Value t192951 = g_81689; set(c2_81686, NM(27), t192951, SITE(121999)); t192951; });
(void)({ const Value t192952 = c2_81686; invoke(t192952, NM(204), SITE(122000), nullptr, uint32_t(0)); });
return undefined;
}
// species 97226
Value w13488(const Call& c) { (void)c;     Value r4_82139 = c[0]; 
return (less(r4_82139, Value(0.3), 0) ? listed({TX(11894), Value(4.0), Value(11.0)}) : (less(r4_82139, Value(0.46), 0) ? listed({TX(12993), Value(2.4), Value(4.6)}) : (less(r4_82139, Value(0.66), 0) ? listed({TX(12812), Value(3.0), Value(6.5)}) : (less(r4_82139, Value(0.82), 0) ? listed({TX(12634), Value(0.7), Value(1.6)}) : listed({TX(12632), Value(1.0), Value(2.2)})))));
}
// species 97311
Value w13490(const Call& c) { (void)c;     Value r4_82141 = c[0]; 
return (less(r4_82141, Value(0.4), 0) ? listed({TX(12810), Value(7.0), Value(12.0)}) : (less(r4_82141, Value(0.7), 0) ? listed({TX(12632), Value(1.0), Value(2.0)}) : listed({TX(12633), Value(1.0), Value(2.0)})));
}
// tuft2 97591
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82353 = c[0]; 
Value L5_82354 = Value(array()); double n3_82355 = 15.0;
{ double i_82356 = 0.0;
for (; (i_82356 < n3_82355); (i_82356 = (i_82356 + 1.0))) {
{
double u_82357 = (((({ double t194380 = i_82356; (t194380 + (0.7 * (num(({ const Value t194379[] = {s2_82353, Value(i_82356)}; call(G.hash_268, undefined, t194379, uint32_t(2)); })) - 0.5))); }) / (n3_82355 - 1.0)) * 2.0) - 1.0); double r4_82358 = (0.55 + ((0.45 * num(({ const Value t194381[] = {s2_82353, Value(i_82356), Value(2.0)}; call(G.hash_268, undefined, t194381, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_82357))))); double x_82359 = (u_82357 * (0.34 + (0.3 * num(({ const Value t194382[] = {s2_82353, Value(i_82356), Value(3.0)}; call(G.hash_268, undefined, t194382, uint32_t(3)); }))))); double y_82360 = (r4_82358 * (1.0 - ((0.28 * u_82357) * u_82357))); double b_82361 = (u_82357 * 0.2); double w_82362 = 0.026;
(void)({ const Value t194383 = L5_82354; ({ const Value t194384[] = {listed({listed({Value((b_82361 - w_82362)), Value(0.0)}), listed({Value(((b_82361 + ((x_82359 - b_82361) * 0.22)) - (w_82362 * 0.8))), Value((y_82360 * 0.6))}), listed({Value((x_82359 - (Jsign(u_82357) * 0.01))), Value(y_82360)}), listed({Value(((b_82361 + ((x_82359 - b_82361) * 0.22)) + (w_82362 * 0.8))), Value((y_82360 * 0.58))}), listed({Value((b_82361 + w_82362)), Value(0.0)})})}; invoke(t194383, NM(2), SITE(122770), t194384, uint32_t(1)); }); });
}
} }
return ({ const Value t194385[] = {({ const Value t194386[] = {L5_82354}; call(G.many2_3054, undefined, t194386, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far4_3058, undefined, t194385, uint32_t(2)); });
}
// function 98751
Value w13706(const Call& c) { (void)c;   const Value K2_83137 = c.fn->held_()[0]; const Value i_83138 = c.fn->held_()[1];   
{ double j_83148 = 0.0;
for (; (j_83148 < 7.0); (j_83148 = (j_83148 + 1.0))) {
{
double u_83149 = ({ double t196227 = (num(get(K2_83137, NM(502), SITE(123883))) * 0.22); (t196227 + (j_83148 * 1.9)); });
(void)({ const Value t196228 = K2_83137; ({ const Value t196229[] = {add(add(get(i_83138, NM(103), SITE(123884)), Value(6.0)), Value((13.0 * std::sin(u_83149)))), Value(({ double t196230 = (num(get(i_83138, NM(493), SITE(123885))) - 6.0); (t196230 + (j_83148 * 0.4)); })), ({ Obj* t196231 = object(6); copyInto(t196231, ({ const Value t196232 = K2_83137; ({ const Value t196233[] = {Value(Jmod(num(({ Value t196234 = get(i_83138, NM(492), SITE(123886)); add(t196234, Value(j_83148)); })), 89.0))}; invoke(t196232, NM(631), SITE(123887), t196233, uint32_t(1)); }); })); t196231->put(NM(152), Value(0.7)); t196231->put(NM(460), TX(13046)); t196231->put(NM(258), TX(13047)); t196231->put(NM(370), Value(((std::cos(u_83149) > 0.0) ? 1.0 : (-1.0)))); t196231->put(NM(496), Value(({ double t196235 = (num(get(K2_83137, NM(502), SITE(123888))) * 7.0); (t196235 + j_83148); }))); Value{t196231}; })}; invoke(t196228, NM(505), SITE(123889), t196229, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 98771
Value w13709(const Call& c) { (void)c;     Value a2_83159 = c[0]; 
return listed({listed({Value((num(a2_83159) * 0.6)), Value(8.0)}), listed({Value((num(a2_83159) * 1.15)), Value(3.2)})});
}
// r4 99691
Value f13768(double n3_83538, Value i_83528) { Globals& G = *now_; 
return ({ const Value t197661[] = {get(i_83528, NM(492), SITE(124867)), Value(n3_83538)}; call(G.hash_268, undefined, t197661, uint32_t(2)); });
}
// glow3 100593
Value w13891(const Call& c) { (void)c;     Value K2_83955 = c[0]; Value x_83956 = c[1]; Value y_83957 = c[2]; Value r4_83958 = c[3]; Value col_83959 = c[4]; Value a2_83960 = c[5]; 
if ((less(a2_83960, Value(0.02), 0) || less(r4_83958, Value(1.0), 0))) {
return undefined;
}
const Value t198772 = K2_83955; needObject(t198772); Value c2_83961 = get(t198772, NM(186), SITE(125546)); Value g_83962 = ({ const Value t198773 = c2_83961; ({ const Value t198774[] = {x_83956, y_83957, Value(0.0), x_83956, y_83957, r4_83958}; invoke(t198773, NM(44), SITE(125547), t198774, uint32_t(6)); }); });
(void)({ const Value t198775 = g_83962; ({ const Value t198776[] = {Value(0.0), ({ const Value t198777 = K2_83955; ({ const Value t198778[] = {col_83959, a2_83960}; invoke(t198777, NM(555), SITE(125548), t198778, uint32_t(2)); }); })}; invoke(t198775, NM(45), SITE(125549), t198776, uint32_t(2)); }); });
(void)({ const Value t198779 = g_83962; ({ const Value t198780[] = {Value(0.4), ({ const Value t198781 = K2_83955; ({ const Value t198782[] = {col_83959, Value((num(a2_83960) * 0.34))}; invoke(t198781, NM(555), SITE(125550), t198782, uint32_t(2)); }); })}; invoke(t198779, NM(45), SITE(125551), t198780, uint32_t(2)); }); });
(void)({ const Value t198783 = g_83962; ({ const Value t198784[] = {Value(1.0), ({ const Value t198785 = K2_83955; ({ const Value t198786[] = {col_83959, Value(0.0)}; invoke(t198785, NM(555), SITE(125552), t198786, uint32_t(2)); }); })}; invoke(t198783, NM(45), SITE(125553), t198784, uint32_t(2)); }); });
(void)({ const Value t198787 = g_83962; set(c2_83961, NM(27), t198787, SITE(125554)); t198787; });
(void)({ const Value t198788 = c2_83961; ({ const Value t198789[] = {Value((num(x_83956) - num(r4_83958))), Value((num(y_83957) - num(r4_83958))), Value((num(r4_83958) * 2.0)), Value((num(r4_83958) * 2.0))}; invoke(t198788, NM(46), SITE(125555), t198789, uint32_t(4)); }); });
return undefined;
}
// function 100861
Value w13928(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84210 = c.fn->held_()[0]; const double y02_84211 = num(c.fn->held_()[1]); const Value bark2_84213 = c.fn->held_()[2]; const Value m3_84214 = c.fn->held_()[3];  const Value t199171 = listOf(c[0]); Value a2_84216 = element(t199171, 0.0); Value b_84217 = element(t199171, 1.0); Value i_84218 = c[1]; 
Value x_84219 = add(a2_84216, Value((0.05 * (num(({ const Value t199172[] = {s2_84210, i_84218, Value(2.0)}; call(G.hash_268, undefined, t199172, uint32_t(3)); })) - 0.5)))); double y_84220 = Jmin(0.95, num(add(b_84217, Value((0.05 * (num(({ const Value t199173[] = {s2_84210, i_84218, Value(3.0)}; call(G.hash_268, undefined, t199173, uint32_t(3)); })) - 0.5)))))); double kx2_84221 = (num(x_84219) * 0.5); Value ky2_84222 = ({ const Value t199174[] = {Value(y02_84211), Value(y_84220), Value(0.55)}; call(G.mix3_265, undefined, t199174, uint32_t(3)); });
if ((!equal(i_84218, Value(4.0)) && !equal(i_84218, Value(5.0)))) {
(void)({ const Value t199175 = bark2_84213; ({ const Value t199176[] = {({ const Value t199177[] = {Value(0.0), Value(y02_84211), Value(kx2_84221), ky2_84222, Value(0.013), Value(0.009)}; call(G.stick3_3184, undefined, t199177, uint32_t(6)); }), ({ const Value t199178[] = {Value(kx2_84221), ky2_84222, x_84219, Value(y_84220), Value(0.009), Value(0.004)}; call(G.stick3_3184, undefined, t199178, uint32_t(6)); })}; invoke(t199175, NM(2), SITE(125679), t199176, uint32_t(2)); }); });
}
double r4_84223 = (0.085 + (0.035 * num(({ const Value t199179[] = {s2_84210, i_84218, Value(4.0)}; call(G.hash_268, undefined, t199179, uint32_t(3)); }))));
(void)({ const Value t199180 = m3_84214; ({ const Value t199181[] = {({ const Value t199182[] = {add(Value((num(s2_84210) * 9.0)), i_84218), x_84219, Value(y_84220), Value(r4_84223), Value((r4_84223 * 0.62)), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199182, uint32_t(7)); }), ({ const Value t199183[] = {add(Value((num(s2_84210) * 5.0)), i_84218), add(x_84219, Value((((less(({ const Value t199184[] = {s2_84210, i_84218, Value(5.0)}; call(G.hash_268, undefined, t199184, uint32_t(3)); }), Value(0.5), 0) ? (-1.0) : 1.0) * r4_84223) * 0.9))), Value((y_84220 - 0.035)), Value((r4_84223 * 0.62)), Value((r4_84223 * 0.42)), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t199183, uint32_t(7)); })}; invoke(t199180, NM(2), SITE(125680), t199181, uint32_t(2)); }); });
return undefined;
}
// step5 104420
Value f14144(double a2_85817, double w2_85818, double y2_85819, double h4_85820, Value P15_85803, Value roof6_85807, Value gold2_85808, Value T6_85802) { 
(void)({ const Value t203856 = P15_85803; ({ const Value t203857[] = {listed({listed({Value((a2_85817 - w2_85818)), Value(y2_85819)}), listed({Value((a2_85817 - (w2_85818 * 0.78))), Value((y2_85819 + h4_85820))}), listed({Value((a2_85817 + (w2_85818 * 0.78))), Value((y2_85819 + h4_85820))}), listed({Value((a2_85817 + w2_85818)), Value(y2_85819)})}), roof6_85807}; invoke(t203856, NM(562), SITE(128687), t203857, uint32_t(2)); }); });
for (Walk t203858(listed({Value((-1.0)), Value(1.0)})); t203858.next();) { Value d_85821 = t203858.now();
(void)({ const Value t203859 = P15_85803; ({ const Value t203860[] = {listed({listed({Value((a2_85817 + (num(d_85821) * w2_85818))), Value(y2_85819)}), listed({Value((a2_85817 + (num(d_85821) * (w2_85818 + 1.0)))), Value((y2_85819 + 0.2)), Value((a2_85817 + (num(d_85821) * (w2_85818 + 1.2)))), Value((y2_85819 + 1.3))})}), null, gold2_85808}; invoke(t203859, NM(747), SITE(128688), t203860, uint32_t(3)); }); });
}
if (less(get(T6_85802, NM(302), SITE(128689)), Value(2.4), 1)) {
(void)({ const Value t203861 = P15_85803; ({ const Value t203862[] = {listed({({ Arr* t203863 = array(1); spread(t203863, ({ const Value t203864 = global(NM(122), SITE(128690)); ({ const Value t203865[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w14145, "", 2, {Value(a2_85817), Value(w2_85818), Value(y2_85819)}, 2))}; invoke(t203864, NM(123), SITE(128691), t203865, uint32_t(2)); }); })); Value{t203863}; })}), gold2_85808, Value(1.0)}; invoke(t203861, NM(210), SITE(128692), t203862, uint32_t(3)); }); });
}
return undefined;
}
// green3 106497
Value w14317(const Call& c) { Globals& G = *now_; (void)c;     Value d_87072 = c[0]; 
return (less(d_87072, Value(105.0), 0) ? Value(1.0) : (less(d_87072, Value(170.0), 0) ? Value((1.0 - num(({ const Value t207416[] = {d_87072, Value(105.0), Value(170.0)}; call(G.ease_267, undefined, t207416, uint32_t(3)); })))) : ({ const Value t207417[] = {d_87072, Value(322.0), Value(362.0)}; call(G.ease_267, undefined, t207417, uint32_t(3)); })));
}
// function 107866
Value w14396(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87270 = c.fn->held_()[0]; const Value r4_87273 = c.fn->held_()[1];   
{ double e_87274 = 0.0;
for (; (e_87274 < 4.0); (e_87274 = (e_87274 + 1.0))) {
(void)({ double t207686 = ((-1.3) + (e_87274 * 0.86)); double t207687 = (0.36 + (0.14 * num(({ const Value t207683[] = {Value((20.0 + e_87274))}; call(r4_87273, undefined, t207683, uint32_t(1)); })))); Value t207688 = ({ Value t207685 = G.FRUITS_3355; element(t207685, Jmod(double(i32(num(({ double t207684 = (e_87274 * 3.0); add(Value(t207684), get(S44_87270, NM(495), SITE(130947))); }))) & i32(63.0)), 7.0)); }); f3045(S44_87270, t207686, 0.51, 0.8, t207687, t207688, 4.0, (e_87274 * 7.0)); });
} }
{ double e_87275 = 0.0;
for (; (e_87275 < 3.0); (e_87275 = (e_87275 + 1.0))) {
{
(void)f3047(S44_87270, ((-1.3) + (e_87275 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t207692 = ((-1.3) + (e_87275 * 0.86)); Value t207693 = ({ Value t207691 = G.FRUITS_3355; element(t207691, Jmod(double(i32(num(({ double t207690 = ((e_87275 * 2.0) + 1.0); add(Value(t207690), get(S44_87270, NM(495), SITE(130948))); }))) & i32(63.0)), 7.0)); }); f3045(S44_87270, t207692, 0.22, 0.58, 0.2, t207693, 4.0, ((e_87275 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// flowers 107988
Value w14413(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87321 = c[0]; 
const Value t207873 = S44_87321; needObject(t207873); Value P15_87322 = get(t207873, NM(876), SITE(131054)); Value mat5_87323 = get(t207873, NM(559), SITE(131055)); Value r4_87324 = get(t207873, NM(61), SITE(131056));
(void)({ const Value t207874 = S44_87321; ({ const Value t207875[] = {Value(function(w14414, "", 0, {S44_87321, P15_87322, mat5_87323, r4_87324}, 2))}; invoke(t207874, NM(233), SITE(131057), t207875, uint32_t(1)); }); });
(void)({ const Value t207876[] = {S44_87321, Value(0.4)}; call(G.seller2_3358, undefined, t207876, uint32_t(2)); });
(void)({ const Value t207877[] = {S44_87321, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_3359, undefined, t207877, uint32_t(2)); });
if (less(({ const Value t207878[] = {Value(2.0)}; call(r4_87324, undefined, t207878, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t207879[] = {S44_87321, Value((-0.6)), ({ const Value t207880 = S44_87321; ({ const Value t207881[] = {G.CLOTHS_3138, Value(3.0)}; invoke(t207880, NM(1128), SITE(131058), t207881, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7676, undefined, t207879, uint32_t(4)); });
}
return undefined;
}
// function 109138
Value w14505(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87606 = c[0]; Value n3_87607 = c[1]; Value z_87608 = c[2]; Value l_87609 = restArgs(c, 3); 
(void)({ const Value t208449 = G.more4_3280; ({ Arr* t208450 = array(4); t208450->push(K2_87606); t208450->push(n3_87607); t208450->push(z_87608); spread(t208450, l_87609); const Value t208450r = invoke(t208449, NM(159), SITE(131339), t208450->a, uint32_t(t208450->n)); keep(t208450); t208450r; }); });
if ((equal(get(({ Value t208451 = get(K2_87606, NM(646), SITE(131340)); element(t208451, get(K2_87606, NM(647), SITE(131341))); }), NM(256), SITE(131342)), TX(2178)) || equal(get(({ Value t208452 = get(K2_87606, NM(646), SITE(131343)); element(t208452, get(K2_87606, NM(649), SITE(131344))); }), NM(256), SITE(131345)), TX(2178)))) {
(void)({ const Value t208453[] = {K2_87606, z_87608}; call(G.back2_3370, undefined, t208453, uint32_t(2)); });
}
return undefined;
}
// parasail 109924
Value w14568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87944 = c[0]; Value i_87945 = c[1]; Value T6_87946 = c[2]; 
const Value t209220 = K2_87944; needObject(t209220); Value c2_87947 = get(t209220, NM(186), SITE(131809)); Value css12_87948 = get(t209220, NM(555), SITE(131810)); Value L5_87949 = get(t209220, NM(207), SITE(131811)); Value time_87950 = get(t209220, NM(502), SITE(131812)); double a2_87951 = (1.0 - num(({ const Value t209221[] = {get(L5_87949, NM(65), SITE(131813)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t209221, uint32_t(3)); })));
if (((a2_87951 < 0.02) || less(get(get(K2_87944, NM(501), SITE(131814)), NM(489), SITE(131815)), Value(0.3), 1))) {
return undefined;
}
double q__87952 = ({ double t209224 = (num(time_87950) * 0.045); (t209224 + (num(({ const Value t209222 = T6_87946; ({ const Value t209223[] = {Value(2.0)}; invoke(t209222, NM(61), SITE(131816), t209223, uint32_t(1)); }); })) * 6.0)); }); double u_87953 = (130.0 * std::sin(q__87952)); double lean6_87954 = std::cos(q__87952); double dir_87955 = ((lean6_87954 < 0.0) ? (-1.0) : 1.0); Value z_87956 = get(i_87945, NM(493), SITE(131817)); double m3_87957 = ({ Value t209225 = get(K2_87944, NM(116), SITE(131818)); (num(t209225) / num(add(z_87956, get(K2_87944, NM(587), SITE(131819))))); }); Value P15_87958 = ({ const Value t209226[] = {K2_87944, ({ const Value t209227 = K2_87944; ({ const Value t209228[] = {add(get(i_87945, NM(103), SITE(131820)), Value(u_87953)), z_87956}; invoke(t209227, NM(592), SITE(131821), t209228, uint32_t(2)); }); }), ({ const Value t209229 = K2_87944; ({ const Value t209230[] = {Value(0.0), z_87956}; invoke(t209229, NM(593), SITE(131822), t209230, uint32_t(2)); }); }), Value((m3_87957 * 1.4)), get(T6_87946, NM(49), SITE(131823)), Value(dir_87955)}; call(G.pen5_3174, undefined, t209226, uint32_t(6)); });
(void)({ const Value t209231 = c2_87947; invoke(t209231, NM(35), SITE(131824), nullptr, uint32_t(0)); });
(void)({ const double t209232 = a2_87951; set(c2_87947, NM(30), Value(t209232), SITE(131825)); t209232; });
(void)({ const double t209233 = 0.9; set(c2_87947, NM(290), Value(t209233), SITE(131826)); t209233; });
(void)({ const Value t209234[] = {K2_87944, P15_87958, Value(0.0), Value(9.0), ({ const Value t209235 = T6_87946; ({ const Value t209236[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t209235, NM(559), SITE(131827), t209236, uint32_t(1)); }); }), made(SHAPE(574), {Value(1.0)})}; call(G.boat2_3408, undefined, t209234, uint32_t(6)); });
(void)({ const Value t209237 = P15_87958; ({ const Value t209238[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t209239[] = {G.WHITE17_3410, Value((0.5 * std::fabs(lean6_87954)))}; call(css12_87948, undefined, t209239, uint32_t(2)); }), Value(false)}; invoke(t209237, NM(562), SITE(131828), t209238, uint32_t(3)); }); });
double x_87959 = ((-26.0) * std::fabs(lean6_87954)); double y_87960 = (22.0 + (1.5 * std::sin((num(time_87950) * 0.5))));
(void)({ const Value t209240 = P15_87958; ({ const Value t209241[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_87959), Value(y_87960)})}), listed({listed({Value(x_87959), Value(y_87960)}), listed({Value((x_87959 - 4.6)), Value((y_87960 + 7.0))})}), listed({listed({Value(x_87959), Value(y_87960)}), listed({Value((x_87959 + 4.6)), Value((y_87960 + 7.0))})}), listed({listed({Value(x_87959), Value(y_87960)}), listed({Value(x_87959), Value((y_87960 + 8.4))})})}), ({ const Value t209242[] = {get(K2_87944, NM(49), SITE(131829)), Value(0.5)}; call(css12_87948, undefined, t209242, uint32_t(2)); }), Value(0.7)}; invoke(t209240, NM(210), SITE(131830), t209241, uint32_t(3)); }); });
{ double e_87961 = 0.0;
for (; (e_87961 < 6.0); (e_87961 = (e_87961 + 1.0))) {
{

(void)({ const Value t209244 = P15_87958; ({ const Value t209245[] = {listed({f14569(e_87961, x_87959, y_87960), f14569((e_87961 + 0.5), x_87959, y_87960), f14569((e_87961 + 1.0), x_87959, y_87960), listed({Value((x_87959 + (((e_87961 + 1.0) - 3.0) * 1.5))), Value((y_87960 + 7.4))}), listed({Value((x_87959 + ((e_87961 - 3.0) * 1.5))), Value((y_87960 + 7.4))})}), ({ const Value t209246 = T6_87946; ({ const Value t209247[] = {({ Value t209250 = G.SHADE_3417; element(t209250, ((Jmod(num(({ double t209249 = e_87961; add(Value(t209249), get(i_87945, NM(492), SITE(131832))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t209248 = get(i_87945, NM(492), SITE(131831)); add(t209248, Value((double(i32(e_87961) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t209246, NM(559), SITE(131833), t209247, uint32_t(1)); }); }), Value(false)}; invoke(t209244, NM(562), SITE(131834), t209245, uint32_t(3)); }); });
}
} }
(void)({ const Value t209251 = P15_87958; ({ const Value t209252[] = {Value((x_87959 - 0.3)), Value((y_87960 - 1.4)), Value(0.6), Value(1.4), ({ const Value t209253 = T6_87946; ({ const Value t209254[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t209253, NM(559), SITE(131835), t209254, uint32_t(1)); }); }), Value(false)}; invoke(t209251, NM(476), SITE(131836), t209252, uint32_t(6)); }); });
(void)({ const Value t209255 = c2_87947; invoke(t209255, NM(40), SITE(131837), nullptr, uint32_t(0)); });
return undefined;
}
// function 110069
Value w14581(const Call& c) { (void)c;     Value __88072 = c[0]; Value e_88073 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_88073) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_88073) * 4.0))), Value(1.7)})});
}
// boatforsale 110920
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88662 = c[0]; Value q2_88663 = c[1]; Value T6_88664 = c[2]; 
Value P15_88665 = ({ const Value t211553[] = {K2_88662, T6_88664}; call(G.small6_3422, undefined, t211553, uint32_t(2)); }); Value f3_88666 = get(T6_88664, NM(204), SITE(133235));
Value steel_88667 = ({ const Value t211554[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_88666, undefined, t211554, uint32_t(1)); });
(void)({ const Value t211555 = P15_88665; ({ const Value t211556[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_88667}; invoke(t211555, NM(476), SITE(133236), t211556, uint32_t(5)); }); });
(void)({ const Value t211557 = P15_88665; ({ const Value t211558[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_88667, Value(Jmax(1.4, (0.07 * num(get(P15_88665, NM(302), SITE(133237))))))}; invoke(t211557, NM(210), SITE(133238), t211558, uint32_t(3)); }); });
(void)({ const Value t211559[] = {K2_88662, ({ const Value t211560[] = {K2_88662, ({ const Value t211561 = P15_88665; ({ const Value t211562[] = {Value(0.0)}; invoke(t211561, NM(477), SITE(133239), t211562, uint32_t(1)); }); }), ({ const Value t211563 = P15_88665; ({ const Value t211564[] = {Value(0.62)}; invoke(t211563, NM(560), SITE(133240), t211564, uint32_t(1)); }); }), get(P15_88665, NM(302), SITE(133241)), get(P15_88665, NM(190), SITE(133242))}; call(G.pen5_3174, undefined, t211560, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t211565[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_88666, undefined, t211565, uint32_t(1)); }), made(SHAPE(574), {Value(0.9)})}; call(G.boat2_3408, undefined, t211559, uint32_t(6)); });
(void)({ const Value t211566 = P15_88665; ({ const Value t211567[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t211568[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_88666, undefined, t211568, uint32_t(1)); })}; invoke(t211566, NM(349), SITE(133243), t211567, uint32_t(4)); }); });
(void)({ const Value t211569 = P15_88665; ({ const Value t211570[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t211571[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_88666, undefined, t211571, uint32_t(1)); })}; invoke(t211569, NM(349), SITE(133244), t211570, uint32_t(4)); }); });
(void)({ const Value t211572 = P15_88665; ({ const Value t211573[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_88667}; invoke(t211572, NM(562), SITE(133245), t211573, uint32_t(2)); }); });
(void)({ const Value t211574 = P15_88665; ({ const Value t211575[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t211576[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_88666, undefined, t211576, uint32_t(1)); })}; invoke(t211574, NM(562), SITE(133246), t211575, uint32_t(2)); }); });
(void)({ const Value t211577 = P15_88665; ({ const Value t211578[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t211579[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_88666, undefined, t211579, uint32_t(1)); })}; invoke(t211577, NM(476), SITE(133247), t211578, uint32_t(5)); }); });
(void)({ const Value t211580 = P15_88665; ({ const Value t211581[] = {TX(13421), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t211582 = K2_88662; ({ const Value t211583[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t211582, NM(555), SITE(133248), t211583, uint32_t(1)); }); })}; invoke(t211580, NM(39), SITE(133249), t211581, uint32_t(5)); }); });
return undefined;
}
// S15 111446
Value w14704(const Call& c) { (void)c;     Value w_88922 = c[0]; Value d_88923 = c[1]; Value h4_88924 = c[2]; Value at19_88925 = c[3]; Value m3_88926 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_88922, d_88923, h4_88924}), at19_88925, m3_88926});
}
// low5 111618
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value w_89004 = c[0]; Value X_89005 = c[1]; 
if (!truthy(({ Value t212510; t212510 = ({ const Value t212511 = w_89004; if (t212511.none()) goto L212509; get(t212511, NM(100), SITE(133887)); }); L212509: t212510; }))) {
return Value(0.0);
}
Value m3_89006 = ({ const Value t212512 = G.LOW6_3500; ({ const Value t212513[] = {w_89004}; invoke(t212512, NM(75), SITE(133888), t212513, uint32_t(1)); }); });
if (!truthy(m3_89006)) {
(void)({ const Value t212514 = G.LOW6_3500; ({ const Value t212515[] = {w_89004, (m3_89006 = construct(global(NM(679), SITE(133889)), nullptr, uint32_t(0)))}; invoke(t212514, NM(76), SITE(133890), t212515, uint32_t(2)); }); });
}
double k_89007 = std::floor((num(X_89005) / 2000.0));
Value l_89008 = ({ const Value t212516 = m3_89006; ({ const Value t212517[] = {Value(k_89007)}; invoke(t212516, NM(75), SITE(133891), t212517, uint32_t(1)); }); });
if (!truthy(l_89008)) {
{
if (less(get(m3_89006, NM(111), SITE(133892)), Value(60.0), 1)) {
(void)({ const Value t212518 = m3_89006; invoke(t212518, NM(530), SITE(133893), nullptr, uint32_t(0)); });
}
(void)({ const Value t212519 = m3_89006; ({ const Value t212520[] = {Value(k_89007), (l_89008 = ({ const Value t212525 = ({ const Value t212523 = ({ const Value t212521 = w_89004; ({ const Value t212522[] = {Value(((k_89007 * 2000.0) - 300.0)), Value(((k_89007 * 2000.0) + 2300.0)), TX(616)}; invoke(t212521, NM(100), SITE(133894), t212522, uint32_t(3)); }); }); ({ const Value t212524[] = {Value(function(w14721, "", 1, {}, 2))}; invoke(t212523, NM(70), SITE(133895), t212524, uint32_t(1)); }); }); ({ const Value t212526[] = {Value(function(w14722, "", 1, {}, 2))}; invoke(t212525, NM(16), SITE(133896), t212526, uint32_t(1)); }); }))}; invoke(t212519, NM(76), SITE(133897), t212520, uint32_t(2)); }); });
}
}
double o_89009 = 0.0;
for (Walk t212527(l_89008); t212527.next();) { const Value t212528 = listOf(t212527.now()); Value s2_89012 = element(t212528, 0.0); Value W9_89013 = element(t212528, 1.0);
(void)(o_89009 = ({ double t212530 = o_89009; Jmax(t212530, (1.0 - num(({ const Value t212529[] = {Value(std::fabs((num(X_89005) - num(s2_89012)))), W9_89013, add(W9_89013, Value(55.0))}; call(G.ease_267, undefined, t212529, uint32_t(3)); })))); }));
}
return Value(o_89009);
}
// morningriders 113600
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90085 = c[0]; Value q2_90086 = c[1]; Value T6_90087 = c[2]; 
double dir_90088 = (less(({ const Value t215901 = T6_90087; ({ const Value t215902[] = {Value(1.0)}; invoke(t215901, NM(61), SITE(135676), t215902, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_90089 = (2.0 + double(i32((num(({ const Value t215903 = T6_90087; ({ const Value t215904[] = {Value(2.0)}; invoke(t215903, NM(61), SITE(135677), t215904, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t215906 = listOf(({ const Value t215905[] = {K2_90085, T6_90087, Value(2.6), Value(36.0)}; call(G.pace3_3527, undefined, t215905, uint32_t(4)); })); Value u_90090 = element(t215906, 0.0); Value a2_90091 = element(t215906, 1.0);
(void)({ const Value t215907[] = {K2_90085, a2_90091, Value(function(w14876, "", 0, {Value(n3_90089), K2_90085, q2_90086, Value(dir_90088), u_90090, T6_90087}, 2))}; call(G.faded2_3528, undefined, t215907, uint32_t(3)); });
return undefined;
}
// reach5 115057
Value w15003(const Call& c) { (void)c;     Value v_90438 = c[0]; Value t216567 = c[1]; if (t216567.undef()) t216567 = Value(0.0); Value a2_90439 = t216567; 
Value u_90440 = add(v_90438, Value((Jmax(0.0, num(a2_90439)) * 0.8)));
return Value(({ double t216568 = ((num(u_90440) * 1.42) + 7.0); Jmax(t216568, Jmin(13.0, ((num(u_90440) * 3.0) + 6.0))); }));
}
// out10 115359
Value f15024(Value R6_90533, Value cool_90525, double day17_90524) { Globals& G = *now_; 
return (equal(R6_90533, TX(13566)) ? ({ const Value t216715[] = {Value(((-168.0) - (24.0 * num(cool_90525)))), Value((-42.0)), Value(day17_90524)}; call(G.mix3_265, undefined, t216715, uint32_t(3)); }) : ({ const Value t216716[] = {Value(((-96.0) - (60.0 * num(cool_90525)))), Value(118.0), Value(day17_90524)}; call(G.mix3_265, undefined, t216716, uint32_t(3)); }));
}
// door2 115902
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90890 = c[0]; Value x_90891 = c[1]; Value w_90892 = c[2]; Value h4_90893 = c[3]; Value q2_90894 = c[4]; 
(void)({ const Value t217357 = B14_90890; ({ const Value t217358[] = {Value((num(x_90891) - 0.1)), Value(0.0), add(w_90892, Value(0.2)), add(h4_90893, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217357, NM(476), SITE(136540), t217358, uint32_t(6)); }); });
(void)({ const Value t217359 = B14_90890; ({ const Value t217360[] = {x_90891, Value(0.0), w_90892, h4_90893, q2_90894, Value(0.5)}; invoke(t217359, NM(476), SITE(136541), t217360, uint32_t(6)); }); });
(void)({ const Value t217361 = B14_90890; ({ const Value t217362[] = {add(x_90891, Value((num(w_90892) * 0.2))), Value((num(h4_90893) * 0.55)), Value((num(w_90892) * 0.6)), Value((num(h4_90893) * 0.32)), ({ const Value t217363 = B14_90890; ({ const Value t217364[] = {G.WARM21_3624, Value(0.9), Value(0.4)}; invoke(t217363, NM(220), SITE(136542), t217364, uint32_t(3)); }); }), Value(0.4)}; invoke(t217361, NM(476), SITE(136543), t217362, uint32_t(6)); }); });
(void)({ const Value t217365 = B14_90890; ({ const Value t217366[] = {add(x_90891, Value((num(w_90892) * 0.85))), Value((num(h4_90893) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t217365, NM(349), SITE(136544), t217366, uint32_t(4)); }); });
return undefined;
}
// boatup 116527
Value w15162(const Call& c) { (void)c;     Value E2_91254 = c[0]; 
(void)({ const Value t218264 = E2_91254; ({ const Value t218265[] = {TX(13613), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_91254, NM(495), SITE(137023)))) & i32(3.0)))}; invoke(t218264, NM(716), SITE(137024), t218265, uint32_t(6)); }); });
if (less(get(E2_91254, NM(1132), SITE(137025)), Value(0.3), 1)) {
(void)({ const Value t218266 = E2_91254; ({ const Value t218267[] = {Value(1.0), Value((-1.6)), made(SHAPE(2146), {TX(117), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t218266, NM(425), SITE(137026), t218267, uint32_t(5)); }); });
}
return undefined;
}
// more 117433
Value w15217(const Call& c) { (void)c;     Value K2_91409 = c[0]; Value Q6_91410 = c[1]; Value U2_91411 = c[2]; 
return f3499(K2_91409, Q6_91410, 52.0, U2_91411);
}
// PX 117466
Value w15222(const Call& c) { (void)c;   const double S44_91425 = num(c.fn->held_()[0]);  Value x_91428 = c[0]; 
return Value((num(x_91428) * S44_91425));
}
// span 117466
Value w15224(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// function 119656
Value w15318(const Call& c) { (void)c;   const Value x_91761 = c.fn->held_()[0]; const double w_91762 = num(c.fn->held_()[1]);  Value __91764 = c[0]; Value e_91765 = c[1]; 
return listed({listed({Value((num(x_91761) - w_91762)), Value((0.6 + (num(e_91765) * 0.6)))}), listed({add(x_91761, Value(w_91762)), Value((0.6 + (num(e_91765) * 0.6)))})});
}
// beaconmast 119905
Value w15332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91893 = c[0]; Value q2_91894 = c[1]; Value T6_91895 = c[2]; 
Value P15_91896 = ({ const Value t219764[] = {K2_91893, T6_91895}; call(G.small8_3839, undefined, t219764, uint32_t(2)); }); Value f3_91897 = get(T6_91895, NM(204), SITE(137953)); double on14_91898 = ((Jmod(num(({ double t219767 = (num(get(K2_91893, NM(502), SITE(137954))) * 0.6); add(Value(t219767), ({ const Value t219765 = q2_91894; ({ const Value t219766[] = {Value(1.0)}; invoke(t219765, NM(61), SITE(137955), t219766, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t219768 = P15_91896; ({ const Value t219769[] = {f3724(P15_91896, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t219768, NM(210), SITE(137956), t219769, uint32_t(3)); }); });
(void)({ const Value t219770 = P15_91896; ({ const Value t219771[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t219772[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_91897, undefined, t219772, uint32_t(1)); })}; invoke(t219770, NM(476), SITE(137957), t219771, uint32_t(5)); }); });
(void)({ Value t219776 = get(K2_91893, NM(186), SITE(137959)); ({ const Value t219775 = ({ const Value t219773 = K2_91893; ({ const Value t219774[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on14_91898)))}; invoke(t219773, NM(555), SITE(137958), t219774, uint32_t(2)); }); }); set(t219776, NM(27), t219775, SITE(137960)); t219775; }); });
(void)({ const Value t219777 = get(K2_91893, NM(186), SITE(137961)); ({ const Value t219778[] = {({ const Value t219779 = P15_91896; ({ const Value t219780[] = {Value((-0.26))}; invoke(t219779, NM(477), SITE(137962), t219780, uint32_t(1)); }); }), ({ const Value t219781 = P15_91896; ({ const Value t219782[] = {Value(6.96)}; invoke(t219781, NM(560), SITE(137963), t219782, uint32_t(1)); }); }), Value((0.52 * num(get(T6_91895, NM(302), SITE(137964))))), Value((0.5 * num(get(T6_91895, NM(302), SITE(137965)))))}; invoke(t219777, NM(46), SITE(137966), t219778, uint32_t(4)); }); });
if ((on14_91898 > 0.5)) {
(void)({ const Value t219783[] = {K2_91893, ({ const Value t219784 = P15_91896; ({ const Value t219785[] = {Value(0.0)}; invoke(t219784, NM(477), SITE(137967), t219785, uint32_t(1)); }); }), ({ const Value t219786 = P15_91896; ({ const Value t219787[] = {Value(6.8)}; invoke(t219786, NM(560), SITE(137968), t219787, uint32_t(1)); }); }), Value((5.0 * num(get(T6_91895, NM(302), SITE(137969))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K2_91893, NM(207), SITE(137970)), NM(65), SITE(137971))))))}; call(G.glow3_3175, undefined, t219783, uint32_t(6)); });
}
(void)({ const Value t219788 = P15_91896; ({ const Value t219789[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t219790[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_91897, undefined, t219790, uint32_t(1)); })}; invoke(t219788, NM(476), SITE(137972), t219789, uint32_t(5)); }); });
return undefined;
}
// leap2 120530
Value w15384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92181 = c[0]; Value X_92182 = c[1]; Value seed2_92183 = c[2]; 
double g_92184 = 1.62; double T6_92185 = 1.5; double q2_92186 = ({ double t220596 = (num(get(K2_92181, NM(502), SITE(138427))) / T6_92185); (t220596 + (num(seed2_92183) * 7.1)); }); double u_92187 = Jmod(q2_92186, 1.0); Value air_92188 = ({ const Value t220597[] = {Value((u_92187 / 0.82))}; call(G.clamp4_264, undefined, t220597, uint32_t(1)); });
return made(SHAPE(2191), {Value(({ double t220598 = (((g_92184 / 2.0) * Jpow((T6_92185 * 0.82), 2.0)) * num(air_92188)); (t220598 * (1.0 - num(air_92188))); })), Value(((((truthy(double(i32(std::floor(q2_92186)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_92187 * M_PI))) + (truthy(double(i32(std::floor(q2_92186)) & i32(1.0))) ? M_PI : 0.0)))});
}
// bigdig 121009
Value w15407(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92311 = c[0]; Value i_92312 = c[1]; Value T6_92313 = c[2]; 
Value P15_92314 = ({ const Value t220990[] = {K2_92311, i_92312, T6_92313}; call(G.begin2_3838, undefined, t220990, uint32_t(3)); }); Value mat5_92315 = ({ const Value t220991[] = {K2_92311, T6_92313}; call(G.matOf_3855, undefined, t220991, uint32_t(2)); }); const Value t220992 = K2_92311; needObject(t220992); Value c2_92316 = get(t220992, NM(186), SITE(138656)); Value time_92317 = get(t220992, NM(502), SITE(138657)); Value body3_92318 = ({ const Value t220993[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_92315, undefined, t220993, uint32_t(1)); });
(void)({ const Value t220994 = P15_92314; ({ const Value t220995[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t220996[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_92315, undefined, t220996, uint32_t(1)); })}; invoke(t220994, NM(747), SITE(138658), t220995, uint32_t(2)); }); });
(void)({ const Value t220997 = P15_92314; ({ const Value t220998[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t220997, NM(210), SITE(138659), t220998, uint32_t(3)); }); });
(void)({ const Value t220999 = P15_92314; ({ const Value t221000[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t220999, NM(210), SITE(138660), t221000, uint32_t(3)); }); });
(void)({ const Value t221001 = P15_92314; ({ const Value t221002[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_92318}; invoke(t221001, NM(562), SITE(138661), t221002, uint32_t(2)); }); });
(void)({ const Value t221003 = P15_92314; ({ const Value t221004[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t221005[] = {K2_92311, Value(0.4)}; call(G.pane7_3173, undefined, t221005, uint32_t(2)); })}; invoke(t221003, NM(476), SITE(138662), t221004, uint32_t(5)); }); });
(void)({ const Value t221006 = P15_92314; ({ const Value t221007[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t221008[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_92315, undefined, t221008, uint32_t(1)); })}; invoke(t221006, NM(476), SITE(138663), t221007, uint32_t(5)); }); });
{ double e_92323 = 0.0;
for (; (e_92323 < 6.0); (e_92323 = (e_92323 + 1.0))) {
(void)({ const Value t221010 = P15_92314; ({ const Value t221011[] = {Value((1.0 + (e_92323 * 5.2))), Value(2.4), Value(1.8), ({ const Value t221012[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92315, undefined, t221012, uint32_t(1)); }), Value(true)}; invoke(t221010, NM(349), SITE(138664), t221011, uint32_t(5)); }); });
} }
(void)({ const Value t221013 = P15_92314; ({ const Value t221014[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_92318}; invoke(t221013, NM(562), SITE(138665), t221014, uint32_t(2)); }); });
double cx_92319 = 48.0; double cy_92320 = 14.0; double R6_92321 = 10.0;
(void)({ const Value t221015 = P15_92314; ({ const Value t221016[] = {Value(cx_92319), Value(cy_92320), Value(R6_92321), null, Value(true)}; invoke(t221015, NM(349), SITE(138666), t221016, uint32_t(5)); }); });
(void)({ const Value t221017 = P15_92314; ({ const Value t221018[] = {Value(cx_92319), Value(cy_92320), Value((R6_92321 * 0.72)), null, Value(true)}; invoke(t221017, NM(349), SITE(138667), t221018, uint32_t(5)); }); });
double a0_92322 = (num(time_92317) * 0.22);
(void)({ const Value t221019 = P15_92314; ({ const Value t221020[] = {({ const Value t221021 = global(NM(122), SITE(138668)); ({ const Value t221022[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15408, "", 2, {Value(a0_92322), Value(cx_92319), Value(cy_92320), Value(R6_92321)}, 2))}; invoke(t221021, NM(123), SITE(138669), t221022, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t221019, NM(210), SITE(138670), t221020, uint32_t(3)); }); });
(void)({ const Value t221023 = body3_92318; set(c2_92316, NM(27), t221023, SITE(138671)); t221023; });
{ double e_92327 = 0.0;
for (; (e_92327 < 12.0); (e_92327 = (e_92327 + 1.0))) {
{
double a2_92328 = (a0_92322 + (({ double t221025 = e_92327; (t221025 * G.TAU53_3826); }) / 12.0)); Value x_92329 = ({ const Value t221026 = P15_92314; ({ const Value t221027[] = {Value((cx_92319 + ((std::cos(a2_92328) * R6_92321) * 1.06)))}; invoke(t221026, NM(477), SITE(138672), t221027, uint32_t(1)); }); }); Value y_92330 = ({ const Value t221028 = P15_92314; ({ const Value t221029[] = {Value((cy_92320 + ((std::sin(a2_92328) * R6_92321) * 1.06)))}; invoke(t221028, NM(560), SITE(138673), t221029, uint32_t(1)); }); });
(void)({ const Value t221030 = c2_92316; ({ const Value t221031[] = {Value((num(x_92329) - (1.1 * num(get(P15_92314, NM(302), SITE(138674)))))), Value((num(y_92330) - (1.1 * num(get(P15_92314, NM(302), SITE(138675)))))), Value((2.2 * num(get(P15_92314, NM(302), SITE(138676))))), Value((2.2 * num(get(P15_92314, NM(302), SITE(138677)))))}; invoke(t221030, NM(46), SITE(138678), t221031, uint32_t(4)); }); });
}
} }
(void)({ const Value t221032[] = {K2_92311, P15_92314, Value(16.0), Value(35.0)}; call(G.blinker_3856, undefined, t221032, uint32_t(4)); });
(void)({ const Value t221033 = P15_92314; ({ const Value t221034[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t221035[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_92315, undefined, t221035, uint32_t(1)); })}; invoke(t221033, NM(747), SITE(138679), t221034, uint32_t(2)); }); });
return undefined;
}
// mare 121470
Value w15449(const Call& c) { Globals& G = *now_; (void)c;     Value X_92580 = c[0]; Value z_92581 = c[1]; Value base11_92582 = c[2]; Value k_92583 = c[3]; Value sd_92584 = c[4]; 
Value n3_92585 = ({ const Value t221640[] = {sd_92584, k_92583, X_92580, Value(((num(z_92581) * 0.42) + 230.0)), Value(((num(z_92581) * 0.15) + 70.0)), Value(((num(z_92581) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221640, uint32_t(6)); }); double low9_92586 = (9.5 * num(({ const Value t221641[] = {z_92581, Value(64.0), Value(190.0)}; call(G.ease_267, undefined, t221641, uint32_t(3)); })));
return Value(({ double t221649 = ({ double t221643 = ({ double t221642 = ((num(base11_92582) - 0.4) - low9_92586); (t221642 + (Jmin(3.5, (num(z_92581) * 0.012)) * num(n3_92585))); }); (t221643 + (less(z_92581, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_92585, Value(0.1)))) * num(z_92581)) * 0.012) : 0.0)); }); (t221649 + (less(z_92581, Value(5000.0), 1) ? ({ double t221648 = (620.0 * num(({ const Value t221644[] = {({ const Value t221645[] = {({ Value t221647 = ({ const Value t221646[] = {sd_92584, add(k_92583, Value(300.0)), Value((num(X_92580) / (num(z_92581) * 0.3)))}; call(G.noise_269, undefined, t221646, uint32_t(3)); }); add(t221647, Value((0.4 * num(n3_92585)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_267, undefined, t221645, uint32_t(3)); })}; call(G.S18_3868, undefined, t221644, uint32_t(1)); }))); (t221648 * (less(z_92581, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// ume 121754
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value d_92660 = c[0]; 
return ({ const Value t221747[] = {d_92660, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3896, undefined, t221747, uint32_t(5)); });
}
// function 121925
Value w15506(const Call& c) { (void)c;   const Value x_92819 = c.fn->held_()[0]; const Value R6_92820 = c.fn->held_()[1]; const Value k_92823 = c.fn->held_()[2]; const Value y_92821 = c.fn->held_()[3];  Value d_92825 = c[0]; 
return listed({listed({listed({Value(({ Value t222046 = add(x_92819, Value((num(d_92825) * num(R6_92820)))); (num(t222046) - (0.5 * num(k_92823))); })), Value((num(y_92821) - 0.1))}), listed({({ Value t222047 = add(x_92819, Value((num(d_92825) * num(R6_92820)))); add(t222047, Value((0.5 * num(k_92823)))); }), add(y_92821, Value((1.3 * num(k_92823))))})}), listed({listed({({ Value t222048 = add(x_92819, Value((num(d_92825) * num(R6_92820)))); add(t222048, Value((0.5 * num(k_92823)))); }), Value((num(y_92821) - 0.1))}), listed({Value(({ Value t222049 = add(x_92819, Value((num(d_92825) * num(R6_92820)))); (num(t222049) - (0.5 * num(k_92823))); })), add(y_92821, Value((1.3 * num(k_92823))))})})});
}
// sw 121973
double f15515(double i_92888, Value K2_92877, Value a2_92879) { 
return (0.05 * std::sin(num(add(Value(((num(get(K2_92877, NM(502), SITE(139317))) * 1.3) + (i_92888 * 0.8))), a2_92879))));
}
// suburb 123348
Value w15595(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93304 = c[0]; Value P15_93305 = c[1]; Value r4_93306 = c[2]; Value i_93307 = c[3]; Value G22_93308 = c[4]; Value X_93309 = c[5]; 
Value u_93310 = ({ const Value t222810[] = {Value(1.0)}; call(r4_93306, undefined, t222810, uint32_t(1)); }); double n3_93311 = ((std::fabs(num(i_93307)) * 4.0) + 7.0);
if (less(u_93310, Value(0.14), 0)) {
(void)({ const Value t222811[] = {K2_93304, P15_93305, Value(0.5), Value((num(G22_93308) - 2.0)), Value(n3_93311), X_93309, Value((3.0 + double(i32((num(({ const Value t222812[] = {Value(2.0)}; call(r4_93306, undefined, t222812, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222811, uint32_t(7)); });
} else {
if (less(u_93310, Value(0.24), 0)) {
{
(void)f3863(K2_93304, P15_93305, 0.4, (num(G22_93308) - 0.8), n3_93311, X_93309);
}
} else {
if (less(u_93310, Value(0.3), 0)) {
{
(void)({ const Value t222813[] = {K2_93304, P15_93305, Value(0.0), Value((num(G22_93308) * 0.6)), Value(n3_93311), X_93309}; call(G.oldshop_3985, undefined, t222813, uint32_t(6)); });
(void)f3825(K2_93304, P15_93305, Value((num(G22_93308) * 0.68)), Value(n3_93311), MISSING);
}
} else {
{
(void)({ const Value t222814[] = {K2_93304, P15_93305, Value(0.4), Value((num(G22_93308) - 0.8)), Value(n3_93311), X_93309}; call(G.villa_3990, undefined, t222814, uint32_t(6)); });
}
}
}
}
return undefined;
}
// nose2 124891
Value f15636(double x02_93562, double k_93563, Value P15_93537, double H7_93541, double N8_93557, Value w_93558) { 
return ({ const Value t223310 = P15_93537; ({ const Value t223311[] = {listed({listed({Value(x02_93562), Value((H7_93541 + 4.4))}), listed({Value((x02_93562 + ((k_93563 * N8_93557) * 0.5))), Value((H7_93541 + 4.3)), Value((x02_93562 + ((k_93563 * N8_93557) * 0.8))), Value((H7_93541 + 2.4))}), listed({Value((x02_93562 + (k_93563 * N8_93557))), Value((H7_93541 + 1.6)), Value((x02_93562 + ((k_93563 * N8_93557) * 0.97))), Value((H7_93541 + 0.9))}), listed({Value(x02_93562), Value((H7_93541 + 0.9))})}), w_93558}; invoke(t223310, NM(747), SITE(139828), t223311, uint32_t(2)); }); });
}
// veil3 125993
Value w15726(const Call& c) { (void)c;     Value K2_94261 = c[0]; 
(void)f4003(K2_94261);
(void)f4005(K2_94261);
return undefined;
}
// hex7 126032
Value w15734(const Call& c) { (void)c;     Value q2_94281 = c[0]; 
return add(TX(1788), ({ const Value t225379 = ({ const Value t225377 = q2_94281; ({ const Value t225378[] = {Value(function(w15735, "", 1, {}, 2))}; invoke(t225377, NM(16), SITE(140913), t225378, uint32_t(1)); }); }); ({ const Value t225380[] = {TX(2)}; invoke(t225379, NM(17), SITE(140914), t225380, uint32_t(1)); }); }));
}
// function 126229
Value w15760(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94411 = c.fn->held_()[0]; const Value q2_94412 = c.fn->held_()[1]; const Value C7_94415 = c.fn->held_()[2]; Box* e_94417 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_94419 = c[0]; Value d_94420 = c[1]; Value u_94421 = c[2]; 
return ({ const Value t225759 = K2_94411; ({ const Value t225760[] = {TX(1366), X_94419, get(q2_94412, NM(493), SITE(141098)), made(SHAPE(1914), {d_94420, Value((num(u_94421) * 9.0)), element(C7_94415, ({ const Value t225761[] = {({ Value t225762 = get(q2_94412, NM(495), SITE(141099)); add(t225762, e_94417->v); }), Value(5.0)}; call(G.mod2_3958, undefined, t225761, uint32_t(2)); }))})}; invoke(t225759, NM(1152), SITE(141100), t225760, uint32_t(4)); }); });
}
// schoolkids 126248
Value w15763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94431 = c[0]; Value q2_94432 = c[1]; Value T6_94433 = c[2]; 
bool small11_94434 = less(({ const Value t225793 = T6_94433; ({ const Value t225794[] = {Value(5.0)}; invoke(t225793, NM(61), SITE(141130), t225794, uint32_t(1)); }); }), Value(0.45), 0); double n3_94435 = (2.0 + double(i32((num(({ const Value t225795 = T6_94433; ({ const Value t225796[] = {Value(3.0)}; invoke(t225795, NM(61), SITE(141131), t225796, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t225797[] = {K2_94431, q2_94432, T6_94433, Value(n3_94435), Value(60.0), Value((small11_94434 ? 0.95 : 1.25)), Value(function(w15764, "", 4, {K2_94431, q2_94432, Value(small11_94434)}, 2))}; call(G.walkers3_4055, undefined, t225797, uint32_t(7)); });
return undefined;
}
// walkers 126476
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94606 = c[0]; Value q2_94607 = c[1]; Value T6_94608 = c[2]; 
double n3_94609 = (2.0 + double(i32((num(({ const Value t226320 = T6_94608; ({ const Value t226321[] = {Value(3.0)}; invoke(t226320, NM(61), SITE(141437), t226321, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94610 = 0.0;
for (; (j_94610 < n3_94609); (j_94610 = (j_94610 + 1.0))) {
{
double s2_94611 = ({ double t226323 = (num(get(q2_94607, NM(495), SITE(141438))) * 5.0); (t226323 + j_94610); }); double dir_94612 = (less(({ const Value t226324[] = {Value(s2_94611), Value(1.0)}; call(G.hash_268, undefined, t226324, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226328 = listOf(({ const Value t226325[] = {get(K2_94606, NM(502), SITE(141439)), Value((0.95 + (0.35 * num(({ const Value t226326[] = {Value(s2_94611), Value(2.0)}; call(G.hash_268, undefined, t226326, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t226327[] = {Value(s2_94611), Value(3.0)}; call(G.hash_268, undefined, t226327, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3955, undefined, t226325, uint32_t(5)); })); Value u_94613 = element(t226328, 0.0); Value a2_94614 = element(t226328, 1.0); Value g_94615 = get(get(K2_94606, NM(186), SITE(141440)), NM(30), SITE(141441));
if (less(a2_94614, Value(0.02), 0)) {
continue;
}
(void)({ Value t226330 = get(K2_94606, NM(186), SITE(141442)); ({ const double t226329 = (num(g_94615) * num(a2_94614)); set(t226330, NM(30), Value(t226329), SITE(141443)); t226329; }); });
(void)({ const Value t226331 = K2_94606; ({ const Value t226332[] = {({ Value t226333 = get(q2_94607, NM(103), SITE(141444)); add(t226333, Value((dir_94612 * num(u_94613)))); }), Value((num(({ Value t226335 = get(q2_94607, NM(493), SITE(141445)); add(t226335, Value((0.5 * num(({ const Value t226334[] = {Value(s2_94611), Value(4.0)}; call(G.hash_268, undefined, t226334, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t226336 = object(4); copyInto(t226336, ({ const Value t226337 = K2_94606; ({ const Value t226338[] = {Value(s2_94611)}; invoke(t226337, NM(631), SITE(141446), t226338, uint32_t(1)); }); })); t226336->put(NM(370), Value(dir_94612)); t226336->put(NM(496), ({ const Value t226339[] = {u_94613}; call(G.step3_4056, undefined, t226339, uint32_t(1)); })); t226336->put(NM(84), element(listed({({ 0.0; undefined; }), TX(511), ({ 0.0; undefined; }), TX(1074)}), double(i32(s2_94611) & i32(3.0)))); Value{t226336}; })}; invoke(t226331, NM(505), SITE(141447), t226332, uint32_t(3)); }); });
(void)({ const Value t226340 = g_94615; set(get(K2_94606, NM(186), SITE(141448)), NM(30), t226340, SITE(141449)); t226340; });
}
} }
return undefined;
}
// species 128123
Value w15927(const Call& c) { (void)c;     Value r4_95329 = c[0]; 
return (less(r4_95329, Value(0.56), 0) ? listed({TX(2387), Value(13.0), Value(26.0)}) : (less(r4_95329, Value(0.8), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95329, Value(0.9), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : listed({TX(2538), Value(3.0), Value(5.0)}))));
}
// steer2 128264
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value a0_95348 = c[0]; Value want_95349 = c[1]; Value was_95350 = c[2]; 
return ({ const Value t228108[] = {({ double t228111 = ({ double t228109 = (num(want_95349) - num(was_95350)); (t228109 / G.STEP9_4130); }); add(Value(t228111), ({ const Value t228110[] = {Value(((num(was_95350) - num(a0_95348)) * 0.004)), Value((-0.002)), Value(0.002)}; call(G.clamp4_264, undefined, t228110, uint32_t(3)); })); }), Value((-G.SHARP3_4137)), Value(G.SHARP3_4137)}; call(G.clamp4_264, undefined, t228108, uint32_t(3)); });
}
// sheetOf 128792
Value w16004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95682 = c[0]; Value h4_95683 = c[1]; 
Value m3_95684 = ({ const Value t228812 = self; Value t228811 = get(t228812, NM(2796), SITE(142914)); if (!truthy(t228811)) { t228811 = construct(global(NM(679), SITE(142916)), nullptr, uint32_t(0)); set(t228812, NM(2796), t228811, SITE(142915)); } t228811; }); Value k_95685 = add(Value((num(w_95682) * 10000.0)), h4_95683);
Value c2_95686 = ({ const Value t228813 = m3_95684; ({ const Value t228814[] = {k_95685}; invoke(t228813, NM(75), SITE(142917), t228814, uint32_t(1)); }); });
if (truthy(c2_95686)) {
{
(void)({ const Value t228815 = m3_95684; ({ const Value t228816[] = {k_95685}; invoke(t228815, NM(115), SITE(142918), t228816, uint32_t(1)); }); });
(void)({ const Value t228817 = m3_95684; ({ const Value t228818[] = {k_95685, c2_95686}; invoke(t228817, NM(76), SITE(142919), t228818, uint32_t(2)); }); });
return c2_95686;
}
}
double sum5_95687 = (num(w_95682) * num(h4_95683));
for (Walk t228819(({ const Value t228820 = m3_95684; invoke(t228820, NM(1411), SITE(142920), nullptr, uint32_t(0)); })); t228819.next();) { Value q2_95688 = t228819.now();
(void)(sum5_95687 = ({ double t228822 = sum5_95687; (t228822 + ({ Value t228821 = get(get(q2_95688, NM(1618), SITE(142921)), NM(29), SITE(142922)); (num(t228821) * num(get(get(q2_95688, NM(1618), SITE(142923)), NM(42), SITE(142924)))); })); }));
}
for (Walk t228823(m3_95684); t228823.next();) { const Value t228824 = listOf(t228823.now()); Value n3_95689 = element(t228824, 0.0); Value q2_95690 = element(t228824, 1.0);
{
if ((sum5_95687 < 8000000.0)) {
break;
}
(void)(sum5_95687 = ({ double t228826 = sum5_95687; (t228826 - ({ Value t228825 = get(get(q2_95690, NM(1618), SITE(142925)), NM(29), SITE(142926)); (num(t228825) * num(get(get(q2_95690, NM(1618), SITE(142927)), NM(42), SITE(142928)))); })); }));
(void)({ Value t228829 = get(q2_95690, NM(1618), SITE(142931)); ({ const double t228828 = ({ const double t228827 = 1.0; set(get(q2_95690, NM(1618), SITE(142929)), NM(42), Value(t228827), SITE(142930)); t228827; }); set(t228829, NM(29), Value(t228828), SITE(142932)); t228828; }); });
(void)({ const Value t228830 = m3_95684; ({ const Value t228831[] = {n3_95689}; invoke(t228830, NM(115), SITE(142933), t228831, uint32_t(1)); }); });
}
}
(void)({ const Value t228832 = m3_95684; ({ const Value t228833[] = {k_95685, (c2_95686 = ({ const Value t228834[] = {w_95682, h4_95683}; call(G.sheet_4156, undefined, t228834, uint32_t(2)); }))}; invoke(t228832, NM(76), SITE(142934), t228833, uint32_t(2)); }); });
return c2_95686;
}
// near8 129336
Value w16038(const Call& c) { Globals& G = *now_; (void)c;     Value w_95803 = c[0]; Value X_95804 = c[1]; 
if (truthy(get(w_95803, NM(482), SITE(143125)))) {
return G.NONE4_4178;
}
Value m3_95805 = ({ const Value t229018 = G.M3_4179; ({ const Value t229019[] = {w_95803}; invoke(t229018, NM(75), SITE(143126), t229019, uint32_t(1)); }); });
if (!truthy(m3_95805)) {
(void)({ const Value t229020 = G.M3_4179; ({ const Value t229021[] = {w_95803, (m3_95805 = construct(global(NM(679), SITE(143127)), nullptr, uint32_t(0)))}; invoke(t229020, NM(76), SITE(143128), t229021, uint32_t(2)); }); });
}
double k_95806 = std::floor((num(X_95804) / G.CELL11_4176));
Value l_95807 = ({ const Value t229022 = m3_95805; ({ const Value t229023[] = {Value(k_95806)}; invoke(t229022, NM(75), SITE(143129), t229023, uint32_t(1)); }); });
if (!truthy(l_95807)) {
{
if (less(get(m3_95805, NM(111), SITE(143130)), Value(400.0), 1)) {
(void)({ const Value t229024 = m3_95805; invoke(t229024, NM(530), SITE(143131), nullptr, uint32_t(0)); });
}
(void)({ const Value t229025 = m3_95805; ({ const Value t229026[] = {Value(k_95806), (l_95807 = ({ const Value t229027 = w_95803; ({ const Value t229028[] = {Value(({ double t229029 = (k_95806 * G.CELL11_4176); (t229029 - G.REACH3_4177); })), Value(({ double t229030 = ((k_95806 + 1.0) * G.CELL11_4176); (t229030 + G.REACH3_4177); })), TX(495)}; invoke(t229027, NM(100), SITE(143132), t229028, uint32_t(3)); }); }))}; invoke(t229025, NM(76), SITE(143133), t229026, uint32_t(2)); }); });
}
}
return l_95807;
}
// young 130098
Value w16069(const Call& c) { (void)c;     Value name_95904 = c[0]; Value at19_95905 = c[1]; Value low9_95906 = c[2]; Value D11_95907 = c[3]; Value drop4_95908 = c[4]; 
return ((equal(name_95904, TX(13317)) && (less(at19_95905, Value(42.0), 0) || (less(D11_95907, Value(48.0), 0) && less(drop4_95908, Value(30.0), 0)))) ? (less(at19_95905, Value(26.0), 0) ? low9_95906 : TX(13319)) : (((less(at19_95905, Value(26.0), 0) && !equal(name_95904, TX(2387))) && !equal(name_95904, TX(2564))) ? low9_95906 : name_95904));
}
// FAR7 131298
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value p_96419 = c[0]; 
return ({ const Value t229872[] = {Value((18.0 * ({ double t229876 = ({ Value t229873 = element(p_96419, 3.0); (num(t229873) - num(element(p_96419, 0.0))); }); double t229877 = ({ Value t229874 = element(p_96419, 4.0); (num(t229874) - num(element(p_96419, 1.0))); }); Jhypot({t229876, t229877, ({ Value t229875 = element(p_96419, 5.0); (num(t229875) - num(element(p_96419, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_264, undefined, t229872, uint32_t(3)); });
}
// box11 131665
Value f16200(double u0_96716, double u1_96717, double y02_96718, double y12_96719, double w2_96720, Value c3_96721, Value roof6_96722, double back6_96684, Value L5_96675, double near15_96683, Value m3_96680, Value U2_96678, Value V5_96679) { if (missing(roof6_96722)) roof6_96722 = f16197(c3_96721, 1.12); 
(void)f16199(Value(u0_96716), Value(u1_96717), y02_96718, y12_96719, w2_96720, c3_96721, MISSING, MISSING, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
double u_96723 = ((back6_96684 > 0.0) ? u1_96717 : u0_96716);
(void)({ const Value t230334 = L5_96675; ({ const Value t230335[] = {f16196(Value(u_96723), Value(y02_96718), Value((-w2_96720)), m3_96680, U2_96678, V5_96679), f16196(Value(u_96723), Value(y02_96718), Value(w2_96720), m3_96680, U2_96678, V5_96679), f16196(Value(u_96723), Value(y12_96719), Value(w2_96720), m3_96680, U2_96678, V5_96679), f16196(Value(u_96723), Value(y12_96719), Value((-w2_96720)), m3_96680, U2_96678, V5_96679), f16197(c3_96721, 0.8), Value(3.0)}; invoke(t230334, NM(1749), SITE(143890), t230335, uint32_t(6)); }); });
(void)({ const Value t230336 = L5_96675; ({ const Value t230337[] = {f16196(Value(u0_96716), Value(y12_96719), Value((-w2_96720)), m3_96680, U2_96678, V5_96679), f16196(Value(u1_96717), Value(y12_96719), Value((-w2_96720)), m3_96680, U2_96678, V5_96679), f16196(Value(u1_96717), Value(y12_96719), Value(w2_96720), m3_96680, U2_96678, V5_96679), f16196(Value(u0_96716), Value(y12_96719), Value(w2_96720), m3_96680, U2_96678, V5_96679), roof6_96722, Value(3.0)}; invoke(t230336, NM(1749), SITE(143891), t230337, uint32_t(6)); }); });
return undefined;
}
// van 132749
Value w16242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96941 = c[0]; Value d_96942 = c[1]; Value c2_96943 = c[2]; Value t230528 = c[3]; if (t230528.undef()) t230528 = Value(5.4); Value long4_96944 = t230528; Value t230529 = c[4]; if (t230529.undef()) t230529 = Value(2.45); Value high4_96945 = t230529; 
(void)({ const Value t230530 = self; ({ const Value t230531[] = {X_96941, d_96942}; invoke(t230530, NM(81), SITE(144013), t230531, uint32_t(2)); }); });
double h0_96946 = 0.42; double y_96947 = (num(high4_96945) * 0.5); Value D11_96948 = add(d_96942, Value(1.95));
(void)({ const Value t230532 = self; ({ const Value t230533[] = {X_96941, Value((num(add(X_96941, long4_96944)) - 1.0)), d_96942, D11_96948, Value(h0_96946), high4_96945, c2_96943}; invoke(t230532, NM(476), SITE(144014), t230533, uint32_t(7)); }); });
(void)({ const Value t230534 = self; ({ const Value t230535[] = {listed({listed({Value((num(add(X_96941, long4_96944)) - 1.0)), Value(h0_96946), d_96942}), listed({add(X_96941, long4_96944), Value(h0_96946), d_96942}), listed({add(X_96941, long4_96944), Value(y_96947), d_96942}), listed({Value((num(add(X_96941, long4_96944)) - 1.0)), high4_96945, d_96942})}), ({ const Value t230536[] = {c2_96943, Value(0.92)}; call(G.dim10_4378, undefined, t230536, uint32_t(2)); })}; invoke(t230534, NM(169), SITE(144015), t230535, uint32_t(2)); }); });
(void)({ const Value t230537 = self; ({ const Value t230538[] = {listed({listed({add(X_96941, long4_96944), Value(y_96947), d_96942}), listed({add(X_96941, long4_96944), Value(y_96947), D11_96948}), listed({Value((num(add(X_96941, long4_96944)) - 1.0)), high4_96945, D11_96948}), listed({Value((num(add(X_96941, long4_96944)) - 1.0)), high4_96945, d_96942})}), get(G.C2_4379, NM(228), SITE(144016))}; invoke(t230537, NM(169), SITE(144017), t230538, uint32_t(2)); }); });
(void)({ const Value t230539 = self; ({ const Value t230540[] = {add(X_96941, long4_96944), d_96942, D11_96948, Value(h0_96946), Value(y_96947), ({ const Value t230541[] = {c2_96943, Value(0.8)}; call(G.dim10_4378, undefined, t230541, uint32_t(2)); })}; invoke(t230539, NM(271), SITE(144018), t230540, uint32_t(6)); }); });
(void)({ const Value t230542 = self; ({ const Value t230543[] = {Value((num(add(X_96941, long4_96944)) - 1.9)), Value((num(add(X_96941, long4_96944)) - 0.85)), Value((y_96947 + 0.05)), Value((num(high4_96945) - 0.3)), Value((num(d_96942) - 0.02)), get(G.C2_4379, NM(228), SITE(144019))}; invoke(t230542, NM(621), SITE(144020), t230543, uint32_t(6)); }); });
(void)({ const Value t230544 = self; ({ const Value t230545[] = {listed({add(X_96941, Value(0.95)), Value((num(add(X_96941, long4_96944)) - 0.95))}), Value((num(d_96942) - 0.03)), Value(0.36)}; invoke(t230544, NM(1555), SITE(144021), t230545, uint32_t(3)); }); });
return undefined;
}
// function 133480
Value w16319(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97467 = c.fn->held_()[0]; const Value K2_97463 = c.fn->held_()[1]; const Value B14_97525 = c.fn->held_()[2]; const Value g_97466 = c.fn->held_()[3];  Value X_97526 = c[0]; Value i_97527 = c[1]; Value h4_97528 = c[2]; 
Value c2_97529 = ({ Value t231720 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_4379, NM(2478), SITE(144558)), lime_97467, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t231720, double(i32((num(call(h4_97528, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_97530 = less(({ const Value t231721[] = {Value(4.0)}; call(h4_97528, undefined, t231721, uint32_t(1)); }), Value(0.14), 0); double k_97531 = (0.2 * num(({ const Value t231722[] = {Value(5.0)}; call(h4_97528, undefined, t231722, uint32_t(1)); })));
if (lies3_97530) {
{
(void)({ const Value t231723 = K2_97463; ({ const Value t231724[] = {add(X_97526, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_97531)), c2_97529}; invoke(t231723, NM(349), SITE(144559), t231724, uint32_t(5)); }); });
(void)({ const Value t231725 = K2_97463; ({ const Value t231726[] = {X_97526, add(X_97526, Value(0.6)), Value((0.05 + k_97531)), Value((0.95 + k_97531)), Value(0.58), Value(0.58), ({ const Value t231727[] = {c2_97529, Value(0.9)}; call(G.dim10_4378, undefined, t231727, uint32_t(2)); })}; invoke(t231725, NM(700), SITE(144560), t231726, uint32_t(7)); }); });
(void)({ const Value t231728 = K2_97463; ({ const Value t231729[] = {X_97526, Value((0.05 + k_97531)), Value((0.95 + k_97531)), Value(0.0), Value(0.5), ({ const Value t231730[] = {c2_97529, Value(0.7)}; call(G.dim10_4378, undefined, t231730, uint32_t(2)); })}; invoke(t231728, NM(271), SITE(144561), t231729, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t231731(listed({listed({Value(0.0), Value(0.3), ({ const Value t231733[] = {c2_97529, Value(0.9)}; call(G.dim10_4378, undefined, t231733, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t231734[] = {Value(6.0)}; call(h4_97528, undefined, t231734, uint32_t(1)); }), Value(0.5), 0) ? lime_97467 : c2_97529)}), listed({Value(0.6), Value(0.88), ({ const Value t231735[] = {c2_97529, Value(0.96)}; call(G.dim10_4378, undefined, t231735, uint32_t(2)); })})})); t231731.next();) { const Value t231732 = listOf(t231731.now()); Value y02_97532 = element(t231732, 0.0); Value y12_97533 = element(t231732, 1.0); Value q2_97534 = element(t231732, 2.0);
(void)({ const Value t231736 = K2_97463; ({ const Value t231737[] = {add(X_97526, Value(0.29)), Value((0.34 + k_97531)), y02_97532, y12_97533, Value(0.29), q2_97534, Value(less(y12_97533, Value(0.8), 1))}; invoke(t231736, NM(973), SITE(144562), t231737, uint32_t(7)); }); });
}
if ((((Jmod(num(i_97527), 3.0) == 0.0) && less(add(X_97526, Value(4.0)), B14_97525, 0)) && !truthy(({ const Value t231740 = ({ const Value t231739 = g_97466; !truthy(t231739) ? t231739 : Value(({ Value t231738 = add(X_97526, Value(4.0)); less(t231738, element(g_97466, 0.0), 1); })); }); !truthy(t231740) ? t231740 : Value(less(X_97526, element(g_97466, 1.0), 0)); })))) {
(void)({ const Value t231741 = K2_97463; ({ const Value t231742[] = {add(X_97526, Value(0.2)), Value(0.89), Value(0.3), add(X_97526, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t231743[] = {get(G.C2_4379, NM(53), SITE(144563)), Value((0.9 + (0.3 * num(({ const Value t231744[] = {Value(7.0)}; call(h4_97528, undefined, t231744, uint32_t(1)); })))))}; call(G.dim10_4378, undefined, t231743, uint32_t(2)); })}; invoke(t231741, NM(146), SITE(144564), t231742, uint32_t(8)); }); });
}
return undefined;
}
// bricks 133524
Value w16326(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value a2_97464 = c.fn->held_()[1]; const Value b_97465 = c.fn->held_()[2]; const Value g_97466 = c.fn->held_()[3]; const Value S44_97469 = c.fn->held_()[4];  Value A3_97563 = c[0]; Value B14_97564 = c[1]; 
return f16309(A3_97563, B14_97564, 1.5, Value(function(w16327, "", 3, {K2_97463}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// zone 134256
Value f16377(Value q2_97853, Value ZONES_97849) { 
return element(ZONES_97849, std::floor(Jmod((Jmod((num(q2_97853) / 64.0), 4.0) + 4.0), 4.0)));
}
// ridge7 135041
Value w16400(const Call& c) { Globals& G = *now_; (void)c;     Value sd_97973 = c[0]; Value k_97974 = c[1]; Value x_97975 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t233259[] = {sd_97973, k_97974, x_97975}; call(G.noise_269, undefined, t233259, uint32_t(3)); })))));
}
// function 135911
Value w16476(const Call& c) { (void)c;   const Value s2_98289 = c.fn->held_()[0];  Value h4_98292 = c[0]; 
return Value((less(s2_98289, add(get(h4_98292, NM(60), SITE(145810)), Value(3.0)), 1) && less(s2_98289, Value((num(get(h4_98292, NM(129), SITE(145811))) - 1.0)), 0)));
}
// top3 136209
Value f16547(Value o_98654, Value P15_98645) { Globals& G = *now_; 
{ double i_98655 = 1.0;
for (; ({ double t234503 = (i_98655 + 2.0); less(Value(t234503), lengthOf(P15_98645, SITE(146156)), 0); }); (i_98655 = (i_98655 + 1.0))) {
if (((less(o_98654, Value((num(element(element(P15_98645, i_98655), 0.0)) - 0.000001)), 3) && less(o_98654, add(element(element(P15_98645, (i_98655 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t234504 = element(element(P15_98645, (i_98655 + 1.0)), 0.0); less(t234504, element(element(P15_98645, i_98655), 0.0), 1); }))) {
return ({ const Value t234505[] = {element(element(P15_98645, i_98655), 1.0), element(element(P15_98645, (i_98655 + 1.0)), 1.0), Value(({ double t234507 = (num(o_98654) - num(element(element(P15_98645, i_98655), 0.0))); (t234507 / ({ Value t234506 = element(element(P15_98645, (i_98655 + 1.0)), 0.0); (num(t234506) - num(element(element(P15_98645, i_98655), 0.0))); })); }))}; call(G.mix3_265, undefined, t234505, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 136246
Value w16552(const Call& c) { (void)c;   const Value pt_98579 = c.fn->held_()[0]; const Value q2_98707 = c.fn->held_()[1]; const Value o_98696 = c.fn->held_()[2]; const double R6_98697 = num(c.fn->held_()[3]);  Value e_98708 = c[0]; Value u_98709 = c[1]; 
return ({ const Value t234518[] = {q2_98707, add(({ const Value t234519[] = {q2_98707}; call(o_98696, undefined, t234519, uint32_t(1)); }), e_98708), add(Value(R6_98697), u_98709)}; call(pt_98579, undefined, t234518, uint32_t(3)); });
}
// flank3 137622
Value w16768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99777 = c[0]; Value col_99778 = c[1]; Value tone3_99779 = c[2]; 
if (truthy(({ const Value t236007 = ({ const Value t236006 = ({ const Value t236005 = ({ const bool t236004 = !truthy(get(s2_99777, NM(186), SITE(147334))); t236004 ? Value(t236004) : get(tone3_99779, NM(607), SITE(147335)); }); truthy(t236005) ? t236005 : Value(!truthy(get(tone3_99779, NM(1128), SITE(147336)))); }); truthy(t236006) ? t236006 : Value(less(get(s2_99777, NM(4), SITE(147337)), Value(2.5), 0)); }); truthy(t236007) ? t236007 : Value(!equal(get(s2_99777, NM(83), SITE(147338)), TX(2613))); }))) {
return col_99778;
}
Value l_99780 = Value(array());
for (Walk t236008(listed({Value(0.04), Value(0.96)})); t236008.next();) { Value u_99782 = t236008.now();
for (Walk t236009(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t236009.next();) { Value v_99783 = t236009.now();
{
Value x_99784 = ({ Value t236010 = get(s2_99777, NM(321), SITE(147339)); add(t236010, Value((num(u_99782) * num(get(s2_99777, NM(4), SITE(147340)))))); }); Value y_99785 = ({ Value t236011 = get(s2_99777, NM(368), SITE(147341)); add(t236011, Value((num(v_99783) * num(get(s2_99777, NM(140), SITE(147342)))))); });
if (truthy(({ const Value t236012[] = {get(s2_99777, NM(124), SITE(147343)), x_99784, y_99785}; call(G.inside10_4500, undefined, t236012, uint32_t(3)); }))) {
(void)({ const Value t236013 = l_99780; ({ const Value t236014[] = {({ const Value t236015 = tone3_99779; ({ const Value t236016[] = {x_99784, y_99785}; invoke(t236015, NM(1128), SITE(147344), t236016, uint32_t(2)); }); })}; invoke(t236013, NM(2), SITE(147345), t236014, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_99780, SITE(147346)), Value(5.0), 0)) {
return col_99778;
}
(void)({ const Value t236017 = l_99780; ({ const Value t236018[] = {Value(function(w16769, "", 2, {}, 2))}; invoke(t236017, NM(78), SITE(147347), t236018, uint32_t(1)); }); });
Value m3_99781 = element(l_99780, std::floor((num(lengthOf(l_99780, SITE(147348))) * 0.6)));
return (({ Value t236021 = ({ const Value t236019[] = {m3_99781}; call(G.lum_4501, undefined, t236019, uint32_t(1)); }); less(t236021, add(({ const Value t236020[] = {col_99778}; call(G.lum_4501, undefined, t236020, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_99781 : col_99778);
}
// function 140417
Value w16871(const Call& c) { (void)c;   const Value sc_100090 = c.fn->held_()[0]; const Value out10_100091 = c.fn->held_()[1];  Value X_100096 = c[0]; 
return ({ const Value t236769 = sc_100090; ({ const Value t236770[] = {X_100096, out10_100091}; invoke(t236769, NM(178), SITE(147848), t236770, uint32_t(2)); }); });
}
// peg 141075
Value w16934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100309 = c[0]; 
Value M7_100310 = ({ const Value t237292 = self; Value t237291 = get(t237292, NM(3472), SITE(148266)); if (t237291.none()) { t237291 = construct(global(NM(679), SITE(148268)), nullptr, uint32_t(0)); set(t237292, NM(3472), t237291, SITE(148267)); } t237291; });
Value p_100311 = ({ const Value t237293 = M7_100310; ({ const Value t237294[] = {i_100309}; invoke(t237293, NM(75), SITE(148269), t237294, uint32_t(1)); }); });
if (({ Value t237295 = p_100311; equal(t237295, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100310, NM(111), SITE(148270)), Value(600.0), 1)) {
(void)({ const Value t237296 = M7_100310; invoke(t237296, NM(530), SITE(148271), nullptr, uint32_t(0)); });
}
(void)({ const Value t237297 = M7_100310; ({ const Value t237298[] = {i_100309, (p_100311 = ({ const Value t237299 = self; ({ const Value t237300[] = {Value((num(i_100309) * 40.0)), G.EMPTY_4688}; invoke(t237299, NM(178), SITE(148272), t237300, uint32_t(2)); }); }))}; invoke(t237297, NM(76), SITE(148273), t237298, uint32_t(2)); }); });
}
}
return p_100311;
}
// function 141618
Value w17008(const Call& c) { Globals& G = *now_; (void)c;   const Value y_100843 = c.fn->held_()[0]; const double u_100839 = num(c.fn->held_()[1]);  Value v_100844 = c[0]; Value k2_100845 = c[1]; 
return ({ const Value t238631[] = {v_100844, element(get(y_100843, NM(124), SITE(149413)), k2_100845), Value(u_100839)}; call(G.mix3_265, undefined, t238631, uint32_t(3)); });
}
// function 141817
Value w17047(const Call& c) { (void)c;   const Value X2_100989 = c.fn->held_()[0]; const Value r4_100990 = c.fn->held_()[1];  Value q2_100991 = c[0]; 
return Value((less(X2_100989, Value(((num(get(q2_100991, NM(103), SITE(149488))) - num(r4_100990)) - 20.0)), 1) && less(X2_100989, add(add(get(q2_100991, NM(101), SITE(149489)), r4_100990), Value(20.0)), 0)));
}
// function 142579
Value w17184(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value K2_101756 = c[0]; 
return f4338(K2_101756, get(i_101712, NM(495), SITE(151248)));
}
// function 143155
Value w17250(const Call& c) { (void)c;   const Value g_102275 = c.fn->held_()[0];  Value K2_102278 = c[0]; 
return ({ const Value t241284 = K2_102278; ({ const Value t241285[] = {g_102275}; invoke(t241284, NM(1143), SITE(152092), t241285, uint32_t(1)); }); });
}
// line 143660
Value w17295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102483 = c[0]; Value w_102484 = c[1]; Value col_102485 = c[2]; Value a2_102486 = c[3]; 
Value c2_102487 = get(self, NM(186), SITE(152843));
(void)({ const Value t241981 = w_102484; set(c2_102487, NM(290), t241981, SITE(152844)); t241981; });
(void)({ const Value t241984 = ({ const Value t241982 = self; ({ const Value t241983[] = {col_102485, a2_102486}; invoke(t241982, NM(555), SITE(152845), t241983, uint32_t(2)); }); }); set(c2_102487, NM(289), t241984, SITE(152846)); t241984; });
(void)({ const Value t241985 = c2_102487; ({ const Value t241986[] = {p_102483}; invoke(t241985, NM(291), SITE(152847), t241986, uint32_t(1)); }); });
return undefined;
}
// function 143685
Value w17300(const Call& c) { (void)c;     Value q2_102507 = c[0]; 
return Value(equal(element(q2_102507, 1.0), TX(120)));
}
// box 143738
Value w17312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102556 = c[0]; 
Value q2_102557 = ({ const Value t242127 = G.boxes2_4736; ({ const Value t242128[] = {d_102556}; invoke(t242127, NM(75), SITE(152960), t242128, uint32_t(1)); }); });
if (({ Value t242129 = q2_102557; !equal(t242129, ({ 0.0; undefined; })); })) {
return q2_102557;
}
double W9_102558 = 170.0; double H7_102559 = 220.0; Value k_102560 = ({ const Value t242135 = ({ Value t242130 = G.probe2_4735; if (!truthy(t242130)) { t242130 = ({ const Value t242131 = Value(function(w17313, "", 1, {Value(W9_102558), Value(H7_102559)}, 2)); ({ const Value t242132[] = {({ const Value t242133 = global(NM(5), SITE(152961)); ({ const Value t242134[] = {TX(19)}; invoke(t242133, NM(41), SITE(152962), t242134, uint32_t(1)); }); })}; call(t242131, undefined, t242132, uint32_t(1)); }); }); G.probe2_4735 = t242130; } t242130; }); set(self, NM(968), t242135, SITE(152963)); t242135; });
(void)({ const Value t242136 = k_102560; ({ const Value t242137[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242136, NM(118), SITE(152964), t242137, uint32_t(6)); }); });
(void)({ const Value t242138 = k_102560; ({ const Value t242139[] = {Value(0.0), Value(0.0), Value(W9_102558), Value(H7_102559)}; invoke(t242138, NM(1927), SITE(152965), t242139, uint32_t(4)); }); });
(void)({ const Value t242140 = k_102560; ({ const Value t242141[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_102558 / 2.0)), Value(0.0)}; invoke(t242140, NM(118), SITE(152966), t242141, uint32_t(6)); }); });
(void)({ const Value t242142 = TX(200); set(k_102560, NM(27), t242142, SITE(152967)); t242142; });
(void)({ const Value t242143 = k_102560; ({ const Value t242144[] = {element(({ const Value t242145[] = {d_102556}; call(G.path3_4737, undefined, t242145, uint32_t(1)); }), 0.0)}; invoke(t242143, NM(204), SITE(152968), t242144, uint32_t(1)); }); });
Value e_102561 = get(({ const Value t242146 = k_102560; ({ const Value t242147[] = {Value(0.0), Value(0.0), Value(W9_102558), Value(H7_102559)}; invoke(t242146, NM(242), SITE(152969), t242147, uint32_t(4)); }); }), NM(235), SITE(152970));
double x02_102562 = W9_102558; double x12_102563 = (-1.0); double y02_102564 = H7_102559; double y12_102565 = (-1.0);
{ double y_102567 = 0.0;
for (; (y_102567 < H7_102559); (y_102567 = (y_102567 + 1.0))) {
{ double x_102568 = 0.0;
for (; (x_102568 < W9_102558); (x_102568 = (x_102568 + 1.0))) {
if (less(element(e_102561, ((({ double t242150 = (y_102567 * W9_102558); (t242150 + x_102568); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t242151 = x_102568; (t242151 < x02_102562); })) {
(void)(x02_102562 = x_102568);
}
if (({ double t242152 = x_102568; (t242152 > x12_102563); })) {
(void)(x12_102563 = x_102568);
}
if (({ double t242153 = y_102567; (t242153 < y02_102564); })) {
(void)(y02_102564 = y_102567);
}
if (({ double t242154 = y_102567; (t242154 > y12_102565); })) {
(void)(y12_102565 = y_102567);
}
}
}
} }
} }
(void)(q2_102557 = ((x12_102563 < 0.0) ? null : listed({Value(((x02_102562 - (W9_102558 / 2.0)) * 2.0)), Value((y02_102564 * 2.0)), Value((((x12_102563 + 1.0) - (W9_102558 / 2.0)) * 2.0)), Value(((y12_102565 + 1.0) * 2.0))})));
(void)({ const Value t242155 = G.boxes2_4736; ({ const Value t242156[] = {d_102556, q2_102557}; invoke(t242155, NM(76), SITE(152971), t242156, uint32_t(2)); }); });
return q2_102557;
}
// rounded 145165
Value w17371(const Call& c) { (void)c;     Value w_102768 = c[0]; Value y02_102769 = c[1]; Value y12_102770 = c[2]; Value z_102771 = c[3]; Value t242454 = c[4]; if (t242454.undef()) t242454 = Value(0.3); Value r4_102772 = t242454; 
return listed({listed({Value((-num(w_102768))), y02_102769, z_102771}), listed({w_102768, y02_102769, z_102771}), listed({w_102768, Value((num(y12_102770) - ((num(y12_102770) - num(y02_102769)) * num(r4_102772)))), z_102771}), listed({Value((num(w_102768) * (1.0 - (num(r4_102772) * 0.6)))), y12_102770, z_102771}), listed({Value(({ double t242455 = (-num(w_102768)); (t242455 * (1.0 - (num(r4_102772) * 0.6))); })), y12_102770, z_102771}), listed({Value((-num(w_102768))), Value((num(y12_102770) - ((num(y12_102770) - num(y02_102769)) * num(r4_102772)))), z_102771})});
}
// wears 145343
Value w17397(const Call& c) { Globals& G = *now_; (void)c;     Value o_102892 = c[0]; 
return ((equal(get(o_102892, NM(152), SITE(153202)), TX(1614)) && ({ Value t242609 = get(o_102892, NM(80), SITE(153203)); !equal(t242609, ({ 0.0; undefined; })); })) ? ({ const Value t242608[] = {o_102892}; call(G.clad2_1575, undefined, t242608, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// id 145514
Value f17419(Value m3_102960) { 
return ({ const Value t242868 = ({ Value t242866; t242866 = ({ const Value t242867 = m3_102960; if (t242867.none()) goto L242865; get(t242867, NM(80), SITE(153519)); }); L242865: t242866; }); truthy(t242868) ? t242868 : Value(0.0); });
}
// at 145658
Value w17437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102995 = c[0]; 
(void)({ const Value t242992 = q2_102995; set(self, NM(1286), t242992, SITE(153676)); t242992; });
if (truthy(get(q2_102995, NM(2649), SITE(153677)))) {
(void)({ const Value t242993 = get(q2_102995, NM(2649), SITE(153678)); set(self, NM(161), t242993, SITE(153679)); t242993; });
}
if (truthy(get(self, NM(152), SITE(153680)))) {
(void)({ const Value t242994 = get(self, NM(152), SITE(153681)); ({ const Value t242995[] = {made(SHAPE(335), {q2_102995})}; invoke(t242994, NM(2805), SITE(153682), t242995, uint32_t(1)); }); });
} else {
(void)({ const Value t242996 = get(self, NM(302), SITE(153683)); ({ const Value t242997[] = {q2_102995}; invoke(t242996, NM(81), SITE(153684), t242997, uint32_t(1)); }); });
}
return undefined;
}
// wagon 146176
Value w17498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_103258 = c[0]; Value f3_103259 = c[1]; Value r4_103260 = c[2]; Value e_103261 = c[3]; Value j_103262 = c[4]; Value m3_103263 = c[5]; 
Value L5_103264 = get(self, NM(207), SITE(154285)); Value d_103265 = listed({Value(({ Value t243667 = element(f3_103259, 0.0); (num(t243667) - num(element(r4_103260, 0.0))); })), Value(({ Value t243668 = element(f3_103259, 1.0); (num(t243668) - num(element(r4_103260, 1.0))); })), Value(({ Value t243669 = element(f3_103259, 2.0); (num(t243669) - num(element(r4_103260, 2.0))); }))}); double len3_103266 = ({ const double t243671 = ({ Value t243670 = element(d_103265, 0.0); Jhypot(num(t243670), num(element(d_103265, 2.0))); }); truthy(t243671) ? t243671 : 1.0; }); Value U2_103267 = ({ const Value t243672 = d_103265; ({ const Value t243673[] = {Value(function(w17499, "", 1, {Value(len3_103266)}, 2))}; invoke(t243672, NM(16), SITE(154286), t243673, uint32_t(1)); }); }); Value V5_103268 = listed({Value((-num(element(U2_103267, 2.0)))), Value(0.0), element(U2_103267, 0.0)}); Value C7_103269 = ({ const Value t243674 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t243675[] = {Value(function(w17500, "", 1, {f3_103259, r4_103260}, 2))}; invoke(t243674, NM(16), SITE(154287), t243675, uint32_t(1)); }); }); double h4_103270 = (len3_103266 / 2.0); double near15_103272 = ((({ double t243678 = ({ Value t243676 = element(C7_103269, 0.0); (num(t243676) * num(element(V5_103268, 0.0))); }); (t243678 + ({ Value t243677 = element(C7_103269, 2.0); (num(t243677) * num(element(V5_103268, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_103273 = get(self, NM(2939), SITE(154288)); double back6_103274 = ((({ double t243681 = ({ Value t243679 = element(C7_103269, 0.0); (num(t243679) * num(element(U2_103267, 0.0))); }); (t243681 + ({ Value t243680 = element(C7_103269, 2.0); (num(t243680) * num(element(U2_103267, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_103275 = get(S44_103258, NM(4), SITE(154289)); bool tram2_103276 = equal(S44_103258, G.TRAM_4814); Value body3_103277 = (tram2_103276 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_103278 = (tram2_103276 ? (truthy(j_103262) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_103279 = add(Value(3.0), m3_103263); bool far8_103280 = (({ Value t243682 = element(C7_103269, 0.0); Jhypot(num(t243682), num(element(C7_103269, 2.0))); }) > 420.0);
double end2_103282 = (equal(e_103261, Value(0.0)) ? 1.0 : (equal(e_103261, Value((num(get(S44_103258, NM(126), SITE(154290))) - 1.0))) ? (-1.0) : 0.0)); double y2_103283 = (num(get(S44_103258, NM(369), SITE(154291))) - 0.55);
(void)f17502((-h4_103270), h4_103270, get(S44_103258, NM(368), SITE(154292)), Value(y2_103283), body3_103277, undefined, MISSING, k_103279, L5_103264, near15_103272, W9_103275, C7_103269, U2_103267, V5_103268);
(void)({ const Value t243683 = L5_103264; ({ const Value t243684[] = {f17501((-h4_103270), Value(y2_103283), Value((near15_103272 * num(W9_103275))), C7_103269, U2_103267, V5_103268), f17501(h4_103270, Value(y2_103283), Value((near15_103272 * num(W9_103275))), C7_103269, U2_103267, V5_103268), ({ Value t243685 = get(S44_103258, NM(369), SITE(154293)); f17501(h4_103270, t243685, Value(((near15_103272 * num(W9_103275)) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ Value t243686 = get(S44_103258, NM(369), SITE(154294)); f17501((-h4_103270), t243686, Value(((near15_103272 * num(W9_103275)) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ const Value t243687[] = {body3_103277, Value(1.05)}; call(G.sh3_4812, undefined, t243687, uint32_t(2)); }), k_103279}; invoke(t243683, NM(1749), SITE(154295), t243684, uint32_t(6)); }); });
(void)({ const Value t243688 = L5_103264; ({ const Value t243689[] = {({ Value t243690 = get(S44_103258, NM(369), SITE(154296)); f17501((-h4_103270), t243690, Value(((-num(W9_103275)) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ Value t243691 = get(S44_103258, NM(369), SITE(154297)); f17501(h4_103270, t243691, Value(((-num(W9_103275)) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ Value t243692 = get(S44_103258, NM(369), SITE(154298)); f17501(h4_103270, t243692, Value((num(W9_103275) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ Value t243693 = get(S44_103258, NM(369), SITE(154299)); f17501((-h4_103270), t243693, Value((num(W9_103275) * 0.72)), C7_103269, U2_103267, V5_103268); }), ({ const Value t243694[] = {body3_103277, Value(0.92)}; call(G.sh3_4812, undefined, t243694, uint32_t(2)); }), k_103279}; invoke(t243688, NM(1749), SITE(154300), t243689, uint32_t(6)); }); });
(void)({ Value t243695 = add(get(S44_103258, NM(368), SITE(154301)), Value(0.1)); f17502((-h4_103270), h4_103270, t243695, add(get(S44_103258, NM(368), SITE(154302)), Value(0.62)), band7_103278, k_103279, 0.015, k_103279, L5_103264, near15_103272, W9_103275, C7_103269, U2_103267, V5_103268); });
Value y02_103284 = add(get(S44_103258, NM(368), SITE(154303)), Value(1.0)); double y12_103285 = (y2_103283 - 0.08);
if (far8_103280) {
(void)f17502(((-h4_103270) + 0.5), (h4_103270 - 0.5), y02_103284, Value(y12_103285), PANE4_103273, Value(2.0), 0.015, k_103279, L5_103264, near15_103272, W9_103275, C7_103269, U2_103267, V5_103268);
} else {
{ double u_103300 = ((-h4_103270) + 0.5);
for (; ((u_103300 + 1.5) < h4_103270); (void)(u_103300 = (u_103300 + 1.75))) {
(void)({ double t243697 = u_103300; f17502(t243697, Jmin((h4_103270 - 0.4), (u_103300 + 1.55)), y02_103284, Value(y12_103285), PANE4_103273, Value(2.0), 0.015, k_103279, L5_103264, near15_103272, W9_103275, C7_103269, U2_103267, V5_103268); });
} }
}
double g_103286 = (back6_103274 * h4_103270);
(void)({ Value t243699 = get(S44_103258, NM(368), SITE(154304)); f17503(t243699, Value(y2_103283), W9_103275, W9_103275, ({ const Value t243698[] = {body3_103277, Value(0.86)}; call(G.sh3_4812, undefined, t243698, uint32_t(2)); }), k_103279, MISSING, L5_103264, g_103286, back6_103274, C7_103269, U2_103267, V5_103268); });
(void)({ Value t243701 = get(S44_103258, NM(369), SITE(154305)); double t243702 = (num(W9_103275) * 0.72); f17503(Value(y2_103283), t243701, W9_103275, Value(t243702), ({ const Value t243700[] = {body3_103277, Value(0.86)}; call(G.sh3_4812, undefined, t243700, uint32_t(2)); }), k_103279, MISSING, L5_103264, g_103286, back6_103274, C7_103269, U2_103267, V5_103268); });
if ((end2_103282 == back6_103274)) {
{
(void)({ Value t243704 = add(get(S44_103258, NM(368), SITE(154306)), Value(0.1)); Value t243705 = add(get(S44_103258, NM(368), SITE(154307)), Value(0.62)); f17503(t243704, t243705, W9_103275, W9_103275, ({ const Value t243703[] = {band7_103278, Value(0.86)}; call(G.sh3_4812, undefined, t243703, uint32_t(2)); }), k_103279, 0.015, L5_103264, g_103286, back6_103274, C7_103269, U2_103267, V5_103268); });
(void)({ Value t243706 = add(y02_103284, Value(0.1)); double t243707 = (num(W9_103275) * 0.82); double t243708 = (num(W9_103275) * 0.82); f17503(t243706, Value(y12_103285), Value(t243707), Value(t243708), listed({Value(70.0), Value(82.0), Value(92.0)}), k_103279, 0.015, L5_103264, g_103286, back6_103274, C7_103269, U2_103267, V5_103268); });
Value lit8_103308 = ((back6_103274 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t243709(listed({Value((-1.0)), Value(1.0)})); t243709.next();) { Value v_103309 = t243709.now();
{
(void)({ const Value t243710 = L5_103264; ({ const Value t243711[] = {({ Value t243712 = add(get(S44_103258, NM(368), SITE(154308)), Value(0.68)); f17501((g_103286 + (back6_103274 * 0.03)), t243712, Value(((num(v_103309) * num(W9_103275)) * 0.5)), C7_103269, U2_103267, V5_103268); }), ({ Value t243713 = add(get(S44_103258, NM(368), SITE(154309)), Value(0.68)); f17501((g_103286 + (back6_103274 * 0.03)), t243713, Value(((num(v_103309) * num(W9_103275)) * 0.82)), C7_103269, U2_103267, V5_103268); }), ({ Value t243714 = add(get(S44_103258, NM(368), SITE(154310)), Value(0.9)); f17501((g_103286 + (back6_103274 * 0.03)), t243714, Value(((num(v_103309) * num(W9_103275)) * 0.82)), C7_103269, U2_103267, V5_103268); }), ({ Value t243715 = add(get(S44_103258, NM(368), SITE(154311)), Value(0.9)); f17501((g_103286 + (back6_103274 * 0.03)), t243715, Value(((num(v_103309) * num(W9_103275)) * 0.5)), C7_103269, U2_103267, V5_103268); }), lit8_103308, Value(2.0)}; invoke(t243710, NM(1749), SITE(154312), t243711, uint32_t(6)); }); });
(void)({ const Value t243716 = get(self, NM(197), SITE(154313)); ({ const Value t243717[] = {listed({({ Value t243718 = add(get(S44_103258, NM(368), SITE(154314)), Value(0.79)); f17501((g_103286 + (back6_103274 * 0.06)), t243718, Value(((num(v_103309) * num(W9_103275)) * 0.66)), C7_103269, U2_103267, V5_103268); }), ({ const Value t243719 = lit8_103308; ({ const Value t243720[] = {Value(function(w17504, "", 1, {}, 2))}; invoke(t243719, NM(16), SITE(154315), t243720, uint32_t(1)); }); }), Value(((back6_103274 > 0.0) ? 0.8 : 0.45))})}; invoke(t243716, NM(2), SITE(154316), t243717, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// beam 146757
Value w17551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103650 = c[0]; Value o_103651 = c[1]; 
if (equal(get(get(self, NM(81), SITE(154991)), NM(83), SITE(154992)), TX(55))) {
return ({ 0.0; undefined; });
}
Value R6_103652 = ({ Value t244600; t244600 = ({ const Value t244601 = get(self, NM(1044), SITE(154993)); if (t244601.none()) goto L244599; get(t244601, NM(673), SITE(154994)); }); L244599: t244600; }); Value d_103653 = ({ const Value t244602[] = {({ const Value t244603[] = {Value(0.0), Value((num(({ const Value t244604[] = {x_103650}; call(G.abs11_4826, undefined, t244604, uint32_t(1)); })) - 14.0))}; call(G.max11_4829, undefined, t244603, uint32_t(2)); }), ({ const Value t244605[] = {Value(0.0), Value((6.0 - num(o_103651))), Value((num(o_103651) - 18.0))}; call(G.max11_4829, undefined, t244605, uint32_t(3)); })}; call(G.hypot6_4827, undefined, t244602, uint32_t(2)); }); double shop2_103654 = ((less(x_103650, Value(((-num((truthy(R6_103652) ? get(R6_103652, NM(129), SITE(154995)) : Value(7.0)))) - 1.0)), 1) && less(x_103650, Value((1.0 - num((truthy(R6_103652) ? get(R6_103652, NM(60), SITE(154996)) : Value((-6.0)))))), 0)) ? (0.65 * num(({ const Value t244606[] = {Value(1.0), ({ const Value t244607[] = {Value(0.0), Value((1.0 - (((G.SHOP3_4448 - 0.3) - num(o_103651)) / 5.0)))}; call(G.max11_4829, undefined, t244607, uint32_t(2)); })}; call(G.min11_4828, undefined, t244606, uint32_t(2)); }))) : 0.0);
return ({ const Value t244608[] = {Value((0.85 * std::exp(((-num(d_103653)) / 6.0)))), Value(shop2_103654)}; call(G.max11_4829, undefined, t244608, uint32_t(2)); });
}
// constructor 147964
Value w17622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104103 = c[0]; 
(void)({ const Value t245883 = gl_104103; set(self, NM(522), t245883, SITE(156208)); t245883; });
Value f3_104104 = ({ const Value t245884[] = {Value(((G.MOST17_4910 * 6.0) * 5.0))}; construct(global(NM(205), SITE(156209)), t245884, uint32_t(1)); });
{ Box* i_104105 = box(Value(0.0));
for (bool t245885 = false;; t245885 = true) { if (t245885) { i_104105 = box(i_104105->v); (i_104105->v = Value((num(i_104105->v) + 1.0)));
 } if (!({ Value t245886 = i_104105->v; less(t245886, Value(G.MOST17_4910), 0); })) break;
{
Value p_104106 = listed({call(G.rnd3_4908, undefined, nullptr, uint32_t(0)), call(G.rnd3_4908, undefined, nullptr, uint32_t(0)), call(G.rnd3_4908, undefined, nullptr, uint32_t(0))});
(void)({ const Value t245887 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t245888[] = {Value(function(w17623, "", 2, {f3_104104, p_104106, Value(reinterpret_cast<uint64_t>(i_104105), 0)}, 2))}; invoke(t245887, NM(21), SITE(156210), t245888, uint32_t(1)); }); });
}
} }
(void)({ const Value t245891 = ({ const Value t245889 = gl_104103; ({ const Value t245890[] = {TX(13944), f3_104104}; invoke(t245889, NM(1889), SITE(156211), t245890, uint32_t(2)); }); }); set(self, NM(1889), t245891, SITE(156212)); t245891; });
(void)({ const Value t245892 = Value(object()); set(self, NM(474), t245892, SITE(156213)); t245892; });
(void)({ const double t245893 = 1.0; set(self, NM(802), Value(t245893), SITE(156214)); t245893; });
return self;
}
// far8 148679
Value f17671(Value c2_104358, double k_104359, Value K2_104347, Value L5_104348) { 
return ({ const Value t246462 = K2_104347; ({ const Value t246463[] = {c2_104358, get(L5_104348, NM(579), SITE(156653)), Value(k_104359)}; invoke(t246462, NM(556), SITE(156654), t246463, uint32_t(3)); }); });
}
// function 149365
Value w17747(const Call& c) { (void)c;   const Value l_104764 = c.fn->held_()[0]; const Value S44_104766 = c.fn->held_()[1]; const Value T6_104749 = c.fn->held_()[2]; const Value q2_104759 = c.fn->held_()[3];   
double d_104769 = Jmax(0.0, Jmin(100.0, ({ double t247954 = ({ Value t247952 = element(get(l_104764, NM(1817), SITE(158038)), 0.0); (num(t247952) * std::sin(num(get(S44_104766, NM(60), SITE(158039))))); }); (t247954 - ({ Value t247953 = element(get(l_104764, NM(1817), SITE(158040)), 2.0); (num(t247953) * std::cos(num(get(S44_104766, NM(60), SITE(158041))))); })); }))); Value e_104770 = ({ const Value t247955 = T6_104749; ({ const Value t247956[] = {add(get(q2_104759, NM(103), SITE(158042)), Value(d_104769)), Value(object())}; invoke(t247955, NM(81), SITE(158043), t247956, uint32_t(2)); }); }); double n3_104771 = (({ Value t247961 = get(({ const Value t247957 = T6_104749; ({ const Value t247958[] = {add(add(get(q2_104759, NM(103), SITE(158044)), Value(d_104769)), Value(6.0)), Value(object())}; invoke(t247957, NM(81), SITE(158045), t247958, uint32_t(2)); }); }), NM(8), SITE(158046)); (num(t247961) - num(get(({ const Value t247959 = T6_104749; ({ const Value t247960[] = {Value((num(add(get(q2_104759, NM(103), SITE(158047)), Value(d_104769))) - 6.0)), Value(object())}; invoke(t247959, NM(81), SITE(158048), t247960, uint32_t(2)); }); }), NM(8), SITE(158049)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_104770, NM(60), SITE(158050)))) * n3_104771)), Value(((-std::cos(num(get(e_104770, NM(60), SITE(158051))))) * n3_104771))});
}
// lamps_ 149552
Value w17760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104920 = c[0]; Value s2_104921 = c[1]; Value st6_104922 = c[2]; Value dt_104923 = c[3]; const Value t248238 = c[4]; needObject(t248238); Value me_104924 = get(t248238, NM(1062), SITE(158245)); Value side8_104925 = get(t248238, NM(271), SITE(158246)); Value gr_104926 = get(t248238, NM(1791), SITE(158247)); 
Value e_104927 = get(self, NM(287), SITE(158248)); Value own9_104928 = get(get(self, NM(1186), SITE(158249)), NM(1062), SITE(158250)); Value all6_104929 = get(get(self, NM(1186), SITE(158251)), NM(117), SITE(158252));
const Value t248246 = listOf((truthy(own9_104928) ? f17764(own9_104928, e_104927) : listed({listed({Value(({ Value t248241 = ({ Value t248240 = ({ Value t248239 = get(me_104924, NM(7), SITE(158253)); add(t248239, Value((std::sin(num(get(me_104924, NM(60), SITE(158254)))) * 2.1))); }); add(t248240, Value((std::cos(num(get(me_104924, NM(60), SITE(158255)))) * num(side8_104925)))); }); (num(t248241) - num(element(e_104927, 0.0))); })), Value(({ Value t248242 = add(get(me_104924, NM(8), SITE(158256)), Value(0.66)); (num(t248242) - num(element(e_104927, 1.0))); })), Value(({ double t248245 = ({ double t248244 = ({ Value t248243 = get(me_104924, NM(493), SITE(158257)); (num(t248243) - (std::cos(num(get(me_104924, NM(60), SITE(158258)))) * 2.1)); }); (t248244 + (std::sin(num(get(me_104924, NM(60), SITE(158259)))) * num(side8_104925))); }); (t248245 - num(element(e_104927, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_104924, NM(60), SITE(158260))))), gr_104926, Value((-std::cos(num(get(me_104924, NM(60), SITE(158261))))))})}))); Value at19_104932 = element(t248246, 0.0); Value to2_104933 = element(t248246, 1.0); Value out10_104934 = made(SHAPE(2434), {({ const Value t248247 = at19_104932; ({ const Value t248248[] = {Value(0.0), Value(3.0)}; invoke(t248247, NM(74), SITE(158262), t248248, uint32_t(2)); }); }), to2_104933, listed({get(K2_104920, NM(1428), SITE(158263)), Value(({ Value t248251 = get(K2_104920, NM(1488), SITE(158264)); Jmax(num(t248251), num(({ const Value t248249 = self; ({ const Value t248250[] = {K2_104920, st6_104922, dt_104923, all6_104929}; invoke(t248249, NM(1940), SITE(158265), t248250, uint32_t(4)); }); }))); })), Value(({ double t248258 = (0.9 * num(get(K2_104920, NM(1444), SITE(158266)))); (t248258 * ({ double t248257 = (truthy(({ Value t248253; t248253 = ({ const Value t248254 = get(get(self, NM(4), SITE(158267)), NM(1902), SITE(158268)); if (t248254.none()) goto L248252; get(t248254, NM(93), SITE(158269)); }); L248252: t248253; })) ? 0.5 : 1.0); Jmin(t248257, (1.0 - (0.5 * num(({ const Value t248255[] = {({ const Value t248256 = get(get(K2_104920, NM(501), SITE(158270)), NM(1063), SITE(158271)); truthy(t248256) ? t248256 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t248255, uint32_t(3)); }))))); })); })), element(at19_104932, 3.0)}), Value(0.0), ({ const Value t248260 = self; Value t248259 = get(t248260, NM(3686), SITE(158272)); if (!truthy(t248259)) { t248259 = ({ const Value t248261[] = {Value(16.0)}; construct(global(NM(205), SITE(158274)), t248261, uint32_t(1)); }); set(t248260, NM(3686), t248259, SITE(158273)); } t248259; }), ({ const Value t248263 = self; Value t248262 = get(t248263, NM(2583), SITE(158275)); if (!truthy(t248262)) { t248262 = ({ const Value t248264[] = {Value(16.0)}; construct(global(NM(205), SITE(158277)), t248264, uint32_t(1)); }); set(t248263, NM(2583), t248262, SITE(158276)); } t248262; })});
(void)({ const Value t248266 = listed({get(out10_104934, NM(3681), SITE(158278)), to2_104933, ({ const Value t248265[] = {get(K2_104920, NM(1428), SITE(158279))}; call(G.clamp4_264, undefined, t248265, uint32_t(1)); })}); set(self, NM(3687), t248266, SITE(158280)); t248266; });
Value near15_104935 = Value(array());
for (Walk t248267((truthy(({ Value t248270; t248270 = ({ const Value t248271 = get(get(self, NM(1186), SITE(158283)), NM(394), SITE(158284)); if (t248271.none()) goto L248269; lengthOf(t248271, SITE(158285)); }); L248269: t248270; })) ? ({ Arr* t248268 = array(2); spread(t248268, all6_104929); spread(t248268, get(get(self, NM(1186), SITE(158281)), NM(394), SITE(158282))); Value{t248268}; }) : all6_104929)); t248267.next();) { Value q2_104946 = t248267.now();
if (truthy(({ const Value t248274 = ({ const Value t248273 = ({ const bool t248272 = equal(get(q2_104946, NM(126), SITE(158286)), Value(0.0)); !t248272 ? Value(t248272) : get(q2_104946, NM(171), SITE(158287)); }); !truthy(t248273) ? t248273 : Value(less(get(q2_104946, NM(550), SITE(158288)), Value(260.0), 0)); }); !truthy(t248274) ? t248274 : get(get(self, NM(1186), SITE(158289)), NM(563), SITE(158290)); }))) {
{
Value lit8_104947 = ({ const Value t248275 = get(self, NM(1186), SITE(158291)); ({ const Value t248276[] = {get(q2_104946, NM(171), SITE(158292)), self, K2_104920, get(K2_104920, NM(207), SITE(158293))}; invoke(t248275, NM(563), SITE(158294), t248276, uint32_t(4)); }); });
if ((less(lit8_104947, Value(0.05), 1) || less(get(get(q2_104946, NM(171), SITE(158295)), NM(3611), SITE(158296)), Value(0.02), 1))) {
(void)({ const Value t248277 = near15_104935; ({ const Value t248278[] = {listed({Value(({ double t248279 = std::fabs((num(get(q2_104946, NM(550), SITE(158297))) - 12.0)); (t248279 + (less(get(get(q2_104946, NM(171), SITE(158298)), NM(370), SITE(158299)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_104946, lit8_104947})}; invoke(t248277, NM(2), SITE(158300), t248278, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t248280 = near15_104935; ({ const Value t248281[] = {Value(function(w17765, "", 2, {}, 2))}; invoke(t248280, NM(78), SITE(158301), t248281, uint32_t(1)); }); });
double n3_104936 = 0.0;
double go4_104937 = Jmin(1.0, (num(dt_104923) * 4.0));
(void)({ const Value t248282 = near15_104935; ({ const Value t248283[] = {Value(function(w17766, "", 2, {st6_104922, Value(go4_104937)}, 2))}; invoke(t248282, NM(21), SITE(158302), t248283, uint32_t(1)); }); });
(void)({ const Value t248284 = near15_104935; ({ const Value t248285[] = {Value(function(w17767, "", 2, {}, 2))}; invoke(t248284, NM(78), SITE(158303), t248285, uint32_t(1)); }); });
for (Walk t248286(({ const Value t248288 = near15_104935; ({ const Value t248289[] = {Value(0.0), Value(4.0)}; invoke(t248288, NM(74), SITE(158304), t248289, uint32_t(2)); }); })); t248286.next();) { const Value t248287 = listOf(t248286.now()); Value q2_104955 = element(t248287, 1.0);
{
if (less(get(get(q2_104955, NM(171), SITE(158305)), NM(3611), SITE(158306)), Value(0.02), 0)) {
continue;
}
const Value t248290 = listOf(f17764(q2_104955, e_104927)); Value a2_104956 = element(t248290, 0.0); Value t_104957 = element(t248290, 1.0);
(void)({ const Value t248291 = element(out10_104934, TX(14016)); ({ const Value t248292[] = {a2_104956, Value((n3_104936 * 4.0))}; invoke(t248291, NM(76), SITE(158307), t248292, uint32_t(2)); }); });
(void)({ const Value t248293 = element(out10_104934, TX(14017)); ({ const Value t248294[] = {({ Arr* t248295 = array(2); spread(t248295, t_104957); t248295->push(get(get(q2_104955, NM(171), SITE(158308)), NM(3611), SITE(158309))); Value{t248295}; }), Value((n3_104936 * 4.0))}; invoke(t248293, NM(76), SITE(158310), t248294, uint32_t(2)); }); });
(n3_104936 = (n3_104936 + 1.0));
}
}
(void)({ const double t248296 = n3_104936; set(out10_104934, NM(3683), Value(t248296), SITE(158311)); t248296; });
return out10_104934;
}
// function 150123
Value w17824(const Call& c) { (void)c;   const Value cx_105288 = c.fn->held_()[0]; Box* q2_105252 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_105289 = num(c.fn->held_()[2]);  Value X_105306 = c[0]; 
return listed({add(cx_105288, Value((num(X_105306) * num(get(q2_105252->v, NM(152), SITE(159199)))))), Value(cy_105289), Value((10.0 * num(get(q2_105252->v, NM(152), SITE(159200)))))});
}
// function 150159
Value w17828(const Call& c) { (void)c;     Value g_105330 = c[0]; 
return get(g_105330, NM(150), SITE(159218));
}
// Wreck 150935
Value w17874(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_5098;
}
// next 151511
Value w17936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250514 = get(self, NM(171), SITE(160042)); ({ const Value t250515[] = {get(self, NM(103), SITE(160043))}; invoke(t250514, NM(76), SITE(160044), t250515, uint32_t(1)); }); });
(void)({ const Value t250516 = get(self, NM(7), SITE(160045)); set(self, NM(321), t250516, SITE(160046)); t250516; });
(void)({ const Value t250517 = get(self, NM(169), SITE(160047)); set(self, NM(3734), t250517, SITE(160048)); t250517; });
({ const Value t250518 = self; const Value t250520 = get(t250518, NM(152), SITE(160049)); const double t250521 = (num(t250520) + 1.0); set(t250518, NM(152), Value(t250521), SITE(160050)); t250521; });
(void)({ const double t250522 = 0.0; set(self, NM(174), Value(t250522), SITE(160051)); t250522; });
Value p_105968 = ({ const Value t250524 = ({ Value t250523 = get(self, NM(806), SITE(160052)); element(t250523, get(self, NM(152), SITE(160053))); }); set(self, NM(124), t250524, SITE(160054)); t250524; });
if (truthy(({ const Value t250525 = p_105968; !truthy(t250525) ? t250525 : Value(equal(get(p_105968, NM(1127), SITE(160055)), TX(501))); }))) {
(void)({ const Value t250526 = self; ({ const Value t250527[] = {p_105968}; invoke(t250526, NM(142), SITE(160056), t250527, uint32_t(1)); }); });
}
return undefined;
}
// function 152355
Value w17985(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106227 = c[0]; 
(void)({ const double t251350 = (270.0 * G.D6_5011); set(s2_106227, NM(169), Value(t251350), SITE(160792)); t251350; });
return undefined;
}
// again 156096
Value w18297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257140 = self; invoke(t257140, NM(271), SITE(166221), nullptr, uint32_t(0)); });
}
// along2 156262
Value w18315(const Call& c) { (void)c;     Value a2_108123 = c[0]; Value k_108124 = c[1]; 
double n3_108125 = (num(lengthOf(a2_108123, SITE(166343))) - 1.0);
if (less(k_108124, Value(0.0), 2)) {
return element(a2_108123, 0.0);
}
if (less(k_108124, Value(n3_108125), 3)) {
return element(a2_108123, n3_108125);
}
double i_108126 = double(i32(num(k_108124)) | i32(0.0)); double f3_108127 = (num(k_108124) - i_108126); double d_108128 = ({ Value t257254 = element(a2_108123, (i_108126 + 1.0)); (num(t257254) - num(element(a2_108123, i_108126))); });
if ((d_108128 <= 0.0)) {
return add(element(a2_108123, i_108126), Value((d_108128 * f3_108127)));
}
double u_108130 = f18316(((i_108126 > 0.0) ? ({ Value t257255 = element(a2_108123, i_108126); (num(t257255) - num(element(a2_108123, (i_108126 - 1.0)))); }) : 0.0), d_108128); double v_108131 = f18316(d_108128, (((i_108126 + 2.0) <= n3_108125) ? ({ Value t257256 = element(a2_108123, (i_108126 + 2.0)); (num(t257256) - num(element(a2_108123, (i_108126 + 1.0)))); }) : d_108128));
return add(element(a2_108123, i_108126), Value((f3_108127 * (u_108130 + (f3_108127 * ((((3.0 * d_108128) - (2.0 * u_108130)) - v_108131) + (f3_108127 * ((u_108130 + v_108131) - (2.0 * d_108128)))))))));
}
// highY 157511
Value w18411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108484 = c[0]; 
return Value((({ Value t258335 = element(get(get(self, NM(1556), SITE(167313)), NM(12), SITE(167314)), k_108484); (num(t258335) - (num(get(self, NM(4), SITE(167315))) / 2.0)); }) - 0.1));
}
// btn 158324
Value f18487(Value v_108876, Value t_108877, Value main_108878) { 
return glue({TX(14331), (truthy(main_108878) ? TX(14332) : TX(2)), TX(14333), v_108876, TX(5097), t_108877, TX(5149)});
}
// function 159229
Value w18571(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_109146 = c.fn->held_()[0];  Value o_109150 = c[0]; 
return Value((!equal(o_109150, v_109146) && ({ Value t260652 = get(o_109150, NM(428), SITE(169748)); less(t260652, get(self, NM(174), SITE(169749)), 1); })));
}
// function 159265
Value w18577(const Call& c) { (void)c;     const Value t260699 = listOf(c[0]); Value id_109163 = element(t260699, 0.0); Value group8_109164 = element(t260699, 1.0); Value size2_109165 = element(t260699, 2.0); Value wild3_109166 = element(t260699, 3.0); Value len3_109167 = element(t260699, 4.0); Value kB_109168 = element(t260699, 5.0); Value loop2_109169 = element(t260699, 6.0); Value who3_109170 = element(t260699, 7.0); Value say6_109171 = element(t260699, 8.0); 
return made(SHAPE(2579), {id_109163, group8_109164, size2_109165, wild3_109166, len3_109167, kB_109168, loop2_109169, who3_109170, say6_109171});
}
// function 159679
Value w18730(const Call& c) { (void)c;     Value e_109398 = c[0]; 
return Value((({ double t261960 = ({ Value t261957 = ({ const Value t261953 = e_109398; ({ const Value t261954[] = {TX(3653)}; invoke(t261953, NM(81), SITE(170623), t261954, uint32_t(1)); }); }); (num(t261957) * num(({ const Value t261955 = e_109398; ({ const Value t261956[] = {Value((-3.0)), Value(2.0)}; invoke(t261955, NM(651), SITE(170624), t261956, uint32_t(2)); }); }))); }); (t261960 * num(({ const Value t261958 = e_109398; ({ const Value t261959[] = {Value(52.0), Value(196.0)}; invoke(t261958, NM(678), SITE(170625), t261959, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159684
Value w18735(const Call& c) { Globals& G = *now_; (void)c;     Value e_109403 = c[0]; 
return Value((({ double t262001 = ({ Value t261998 = ({ const Value t261995[] = {e_109403, TX(14464), TX(622), TX(14462), TX(2213), TX(14463)}; call(G.at16_5326, undefined, t261995, uint32_t(6)); }); (num(t261998) * num(({ const Value t261996 = e_109403; ({ const Value t261997[] = {Value((-2.0)), Value(3.0)}; invoke(t261996, NM(651), SITE(170640), t261997, uint32_t(2)); }); }))); }); (t262001 * num(({ const Value t261999 = e_109403; ({ const Value t262000[] = {Value(112.0), Value(206.0)}; invoke(t261999, NM(678), SITE(170641), t262000, uint32_t(2)); }); }))); }) * 1.1));
}
// wet4 159742
Value w18788(const Call& c) { (void)c;     Value e_109456 = c[0]; 
return Value((truthy(get(e_109456, NM(1441), SITE(170826))) ? 1.0 : 0.0));
}
// function 159895
Value w18883(const Call& c) { (void)c;     Value e_109559 = c[0]; 
return Value((({ Value t262942 = ({ Value t262939 = get(e_109559, NM(607), SITE(171085)); add(t262939, Value((0.4 * num(get(e_109559, NM(426), SITE(171086)))))); }); (num(t262942) * num(add(Value(0.5), ({ const Value t262940 = e_109559; ({ const Value t262941[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t262940, NM(678), SITE(171087), t262941, uint32_t(3)); }); })))); }) * 0.9));
}
// function 159917
Value w18903(const Call& c) { (void)c;     Value e_109579 = c[0]; 
return Value(({ Value t263063 = ({ const Value t263059 = e_109579; ({ const Value t263060[] = {TX(2100)}; invoke(t263059, NM(81), SITE(171152), t263060, uint32_t(1)); }); }); (num(t263063) * num(({ Value t263062 = ({ Value t263061 = get(e_109579, NM(426), SITE(171153)); add(t263061, get(e_109579, NM(607), SITE(171154))); }); add(t263062, Value((0.5 * num(get(e_109579, NM(576), SITE(171155)))))); }))); }));
}
// function 159973
Value w18953(const Call& c) { (void)c;     Value e_109629 = c[0]; 
return Value(({ double t263399 = ({ double t263398 = ({ Value t263395 = ({ const Value t263391 = e_109629; ({ const Value t263392[] = {Value(75.0), Value(195.0)}; invoke(t263391, NM(678), SITE(171345), t263392, uint32_t(2)); }); }); (num(t263395) * num(({ const Value t263393 = e_109629; ({ const Value t263394[] = {Value((-3.0)), Value(3.0)}; invoke(t263393, NM(651), SITE(171346), t263394, uint32_t(2)); }); }))); }); (t263398 * num(({ const Value t263396 = e_109629; ({ const Value t263397[] = {TX(2054), TX(179), TX(14434), TX(265)}; invoke(t263396, NM(81), SITE(171347), t263397, uint32_t(4)); }); }))); }); (t263399 * (truthy(get(e_109629, NM(1885), SITE(171348))) ? 0.5 : 1.0)); }));
}
// i_ 159986
Value w18980(const Call& c) { (void)c;     Value z_109657 = c[0]; 
return (truthy(({ const Value t263589 = global(NM(305), SITE(171455)); ({ const Value t263590[] = {z_109657}; invoke(t263589, NM(1335), SITE(171456), t263590, uint32_t(1)); }); })) ? z_109657 : Value(600.0));
}
// function 160073
Value w18987(const Call& c) { (void)c;   const Value tags_109671 = c.fn->held_()[0];  Value q2_109683 = c[0]; 
return ({ const Value t263760 = tags_109671; ({ const Value t263761[] = {q2_109683}; invoke(t263760, NM(84), SITE(171588), t263761, uint32_t(1)); }); });
}
// function 160230
Value w19009(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109756 = c.fn->held_()[0];  Value i_109769 = c[0]; 
return Value(({ double t264088 = ({ double t264087 = ({ Value t264086 = get(i_109769, NM(103), SITE(171894)); (num(t264086) - num(get(self, NM(1911), SITE(171895)))); }); Jhypot(t264087, num(get(i_109769, NM(493), SITE(171896)))); }); (t264088 < (num(b_109756) * 1.6)); }));
}
// function 160250
Value w19013(const Call& c) { (void)c;   const Value r4_109767 = c.fn->held_()[0];  Value k_109773 = c[0]; 
return Value(({ Value t264095 = ({ const Value t264093 = k_109773; ({ const Value t264094[] = {regex(TX(14487), ""), TX(2)}; invoke(t264093, NM(1654), SITE(171901), t264094, uint32_t(2)); }); }); equal(t264095, get(r4_109767, NM(425), SITE(171902))); }));
}
// names 162039
Value w19208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(76), SITE(174569)), NM(425), SITE(174570)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1186), SITE(174571)), SITE(174572))))) {
return listed({TX(1971)});
}
if (!truthy(get(self, NM(4154), SITE(174573)))) {
{
double n3_110568 = ({ Value t266856 = ({ const Value t266853 = self; invoke(t266853, NM(1383), SITE(174574), nullptr, uint32_t(0)); }); (num(t266856) * num(({ const Value t266854 = get(self, NM(1186), SITE(174575)); ({ const Value t266855[] = {Value(function(w19209, "", 2, {}, 2)), Value(0.0)}; invoke(t266854, NM(132), SITE(174576), t266855, uint32_t(2)); }); }))); }); double k_110569 = 0.0;
while ((({ double t266857 = k_110569; (t266857 < (num(lengthOf(get(self, NM(1186), SITE(174577)), SITE(174578))) - 1.0)); }) && ((n3_110568 = ({ double t266859 = n3_110568; (t266859 - num(element(({ Value t266858 = get(self, NM(1186), SITE(174579)); element(t266858, k_110569); }), 1.0))); })) > 0.0))) {
(k_110569 = (k_110569 + 1.0));
}
(void)({ const Value t266861 = element(({ Value t266860 = get(self, NM(1186), SITE(174580)); element(t266860, k_110569); }), 0.0); set(self, NM(4154), t266861, SITE(174581)); t266861; });
}
}
return listed({TX(1971), get(self, NM(4154), SITE(174582))});
}
// function 162192
Value w19246(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t267179 = listOf(c[0]); Value q2_110677 = element(t267179, 0.0); Value n3_110678 = element(t267179, 1.0); 
return listed({q2_110677, (truthy(element(q2_110677, 4.0)) ? ({ const Value t267180 = self; invoke(t267180, NM(1383), SITE(174807), nullptr, uint32_t(0)); }) : add(n3_110678, Value((num(({ const Value t267181 = self; invoke(t267181, NM(1383), SITE(174808), nullptr, uint32_t(0)); })) * 0.15))))});
}
// any 162404
Value w19313(const Call& c) { (void)c;     Value l_110846 = c[0]; 
return element(l_110846, double(i32(({ double t267628 = chance(); (t267628 * num(lengthOf(l_110846, SITE(175131)))); })) | i32(0.0)));
}
// X 162475
Value w19315(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_110848 = c[0]; 
return ({ Value t267651 = get(self, NM(331), SITE(175153)); add(t267651, Value((num(m3_110848) * num(get(get(self, NM(296), SITE(175154)), NM(152), SITE(175155)))))); });
}
// helps 162562
Value w19323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110876 = c[0]; Value dt_110877 = c[1]; 
Value m3_110878 = get(self, NM(1778), SITE(175309)); Value sc_110879 = get(self, NM(2202), SITE(175310)); Value A3_110880 = ({ Value t267787 = G.ART2_708; element(t267787, get(self, NM(495), SITE(175311))); }); Value home2_110881 = add(({ Value t267788 = get(A3_110880, NM(166), SITE(175312)); add(t267788, Value((equal(get(sc_110879, NM(83), SITE(175313)), TX(558)) ? 0.7 : 1.62))); }), Value(1.02)); Value near15_110882 = add(get(A3_110880, NM(166), SITE(175314)), Value(0.47)); Value bad_110883 = (less(get(t_110876, NM(1318), SITE(175319)), Value(0.02), 1) ? TX(2935) : (less(get(t_110876, NM(2000), SITE(175318)), Value(0.0), 2) ? TX(1563) : (less(get(t_110876, NM(2007), SITE(175317)), Value(0.0), 2) ? TX(178) : (less(get(t_110876, NM(2245), SITE(175316)), Value(0.0), 1) ? TX(11934) : (less(get(t_110876, NM(2585), SITE(175315)), Value(0.0), 2) ? TX(14045) : TX(2))))));
if ((equal(get(m3_110878, NM(7), SITE(175320)), null) || ({ Value t267789 = get(m3_110878, NM(495), SITE(175321)); !equal(t267789, get(self, NM(495), SITE(175322))); }))) {
{
(void)({ const Value t267790 = home2_110881; set(m3_110878, NM(7), t267790, SITE(175323)); t267790; });
(void)({ const Value t267791 = get(self, NM(495), SITE(175324)); set(m3_110878, NM(495), t267791, SITE(175325)); t267791; });
(void)({ const Value t267792 = Value(array()); set(m3_110878, NM(806), t267792, SITE(175326)); t267792; });
(void)({ const Value t267793 = TX(2); set(m3_110878, NM(84), t267793, SITE(175327)); t267793; });
(void)({ const double t267794 = 0.0; set(m3_110878, NM(1963), Value(t267794), SITE(175328)); t267794; });
}
}
if (truthy(({ const Value t267799 = get(self, NM(2503), SITE(175329)); !truthy(t267799) ? t267799 : Value((({ const Value t267795 = get(self, NM(2503), SITE(175330)); const Value t267797 = get(t267795, NM(174), SITE(175331)); const double t267798 = (num(t267797) - num(dt_110877)); set(t267795, NM(174), Value(t267798), SITE(175332)); t267798; }) <= 0.0)); }))) {
(void)({ const Value t267800 = null; set(self, NM(2503), t267800, SITE(175333)); t267800; });
}
if ((!equal(bad_110883, get(m3_110878, NM(1683), SITE(175334))) && !truthy(({ const Value t267802 = ({ const bool t267801 = equal(get(m3_110878, NM(1683), SITE(175335)), TX(2935)); !t267801 ? Value(t267801) : bad_110883; }); !truthy(t267802) ? t267802 : Value(less(get(sc_110879, NM(2628), SITE(175336)), Value(0.95), 0)); })))) {
{
Value was_110886 = get(m3_110878, NM(1683), SITE(175337));
(void)({ const Value t267803 = bad_110883; set(m3_110878, NM(1683), t267803, SITE(175338)); t267803; });
(void)({ const Value t267804 = Value(array()); set(m3_110878, NM(806), t267804, SITE(175339)); t267804; });
(void)({ const Value t267805 = TX(2); set(m3_110878, NM(84), t267805, SITE(175340)); t267805; });
if (!truthy(bad_110883)) {
{
if ((std::fabs((num(get(m3_110878, NM(7), SITE(175341))) - num(home2_110881))) > 0.05)) {
(void)({ const Value t267806 = listed({made(SHAPE(2657), {home2_110881, Value(2.2)})}); set(m3_110878, NM(806), t267806, SITE(175342)); t267806; });
}
(void)({ const double t267807 = 0.0; set(m3_110878, NM(174), Value(t267807), SITE(175343)); t267807; });
}
} else {
if (!equal(was_110886, TX(2935))) {
{
Value back6_110890 = listed({made(SHAPE(2658), {Value(0.0)}), f19325(home2_110881, MISSING), made(SHAPE(2659), {Value(0.0)})}); Value still13_110891 = made(SHAPE(2660), {Value(1.0), TX(1382)}); Value w_110892 = (equal(get(sc_110879, NM(2008), SITE(175347)), Value(1.0)) ? get(({ const Value t267808 = get(A3_110880, NM(236), SITE(175344)); ({ const Value t267809[] = {Value((-1.0))}; invoke(t267808, NM(81), SITE(175345), t267809, uint32_t(1)); }); }), NM(7), SITE(175346)) : Value(0.0));
(void)({ const Value t267822 = element(made(SHAPE(2661), {({ Arr* t267810 = array(9); t267810->push(f19324(({ const Value t267811[] = {get(G.SAY5_5411, NM(1318), SITE(175348))}; call(G.any_5410, undefined, t267811, uint32_t(1)); }))); t267810->push(f19326(TX(1382), 0.5, undefined)); t267810->push(made(SHAPE(2659), {Value(1.0)})); t267810->push(f19325(near15_110882, 3.0)); t267810->push(made(SHAPE(2662), {Value(6.6), TX(1213), TX(2785)})); t267810->push(f19326(TX(500), 1.2, TX(2785))); t267810->push(f19324(({ const Value t267812[] = {get(G.SAY5_5411, NM(143), SITE(175349))}; call(G.any_5410, undefined, t267812, uint32_t(1)); }))); t267810->push(f19326(TX(500), 2.4, TX(2785))); spread(t267810, back6_110890); Value{t267810}; }), ({ Arr* t267813 = array(8); t267813->push(still13_110891); t267813->push(f19326(TX(1382), 1.0, undefined)); t267813->push(f19325(near15_110882, MISSING)); t267813->push(f19326(TX(1209), 1.6, undefined)); t267813->push(f19324(({ const Value t267814[] = {get(G.SAY5_5411, NM(2000), SITE(175350))}; call(G.any_5410, undefined, t267814, uint32_t(1)); }))); t267813->push(f19326(TX(1442), 2.6, undefined)); t267813->push(f19326(TX(1376), 3.4, TX(4620))); spread(t267813, back6_110890); Value{t267813}; }), ({ Arr* t267815 = array(8); t267815->push(still13_110891); t267815->push(f19326(TX(1382), 0.8, undefined)); t267815->push(f19325(near15_110882, MISSING)); t267815->push(f19326(TX(1568), 2.6, undefined)); t267815->push(f19324(({ const Value t267816[] = {get(G.SAY5_5411, NM(476), SITE(175351))}; call(G.any_5410, undefined, t267816, uint32_t(1)); }))); t267815->push(f19326(TX(1209), 2.6, undefined)); t267815->push(f19326(TX(1376), 3.2, TX(4620))); spread(t267815, back6_110890); Value{t267815}; }), ({ Arr* t267817 = array(12); t267817->push(still13_110891); t267817->push(f19326(TX(1209), 1.4, undefined)); t267817->push(f19324(({ const Value t267818[] = {get(G.SAY5_5411, NM(979), SITE(175352))}; call(G.any_5410, undefined, t267818, uint32_t(1)); }))); t267817->push(f19326(TX(1237), 2.6, undefined)); t267817->push(f19325(near15_110882, MISSING)); t267817->push(made(SHAPE(2658), {Value(1.0)})); t267817->push(made(SHAPE(2663), {add(w_110892, Value(0.5)), Value(1.1), Value(1.0)})); t267817->push(made(SHAPE(2664), {TX(617), Value(5.0), TX(1077), Value(1.0)})); t267817->push(made(SHAPE(2665), {Value(({ double t267820 = (num(get(A3_110880, NM(394), SITE(175353))) - 0.1); Jmin(t267820, num(add(({ const Value t267819 = get(sc_110879, NM(3448), SITE(175354)); !t267819.none() ? t267819 : Value((num(get(A3_110880, NM(394), SITE(175355))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(617)})); t267817->push(f19326(TX(1209), 1.4, undefined)); t267817->push(f19325(near15_110882, 1.5)); spread(t267817, back6_110890); Value{t267817}; }), listed({f19326(TX(1209), 1.5, undefined), f19324(({ const Value t267821[] = {get(G.SAY5_5411, NM(628), SITE(175356))}; call(G.any_5410, undefined, t267821, uint32_t(1)); })), f19326(TX(1179), 2.6, undefined)})}), bad_110883); set(m3_110878, NM(806), t267822, SITE(175357)); t267822; });
}
}
}
}
}
Value s2_110884 = element(get(m3_110878, NM(806), SITE(175358)), 0.0);
(void)({ const double t267823 = 0.0; set(m3_110878, NM(474), Value(t267823), SITE(175359)); t267823; });
if (!truthy(s2_110884)) {
{
if (truthy(({ const Value t267824 = get(m3_110878, NM(1683), SITE(175360)); !truthy(t267824) ? t267824 : Value(less(get(m3_110878, NM(174), SITE(175361)), Value(0.0), 2)); }))) {
{
(void)({ const Value t267826 = ({ const Value t267825[] = {listed({TX(1396), TX(31), TX(1209), TX(1072), TX(31)})}; call(G.any_5410, undefined, t267825, uint32_t(1)); }); set(m3_110878, NM(361), t267826, SITE(175362)); t267826; });
(void)({ const double t267827 = (5.0 + (chance() * 6.0)); set(m3_110878, NM(174), Value(t267827), SITE(175363)); t267827; });
}
}
return undefined;
}
}
if (({ Value t267828 = get(s2_110884, NM(174), SITE(175364)); equal(t267828, ({ 0.0; undefined; })); })) {
(void)({ const double t267829 = 0.0; set(s2_110884, NM(174), Value(t267829), SITE(175365)); t267829; });
}
(void)({ const Value t267830 = s2_110884; const Value t267832 = get(t267830, NM(174), SITE(175366)); const Value t267833 = add(t267832, dt_110877); set(t267830, NM(174), t267833, SITE(175367)); t267833; });
bool done2_110885 = true;
if (({ Value t267834 = get(s2_110884, NM(84), SITE(175368)); !equal(t267834, ({ 0.0; undefined; })); })) {
(void)({ const Value t267835 = get(s2_110884, NM(84), SITE(175369)); set(m3_110878, NM(84), t267835, SITE(175370)); t267835; });
}
if (truthy(get(s2_110884, NM(780), SITE(175371)))) {
{
(void)({ const Value t267836 = get(s2_110884, NM(361), SITE(175372)); set(m3_110878, NM(361), t267836, SITE(175373)); t267836; });
(void)(done2_110885 = less(get(self, NM(1110), SITE(175374)), Value(0.4), 0));
}
} else {
if (({ Value t267837 = get(s2_110884, NM(1963), SITE(175375)); !equal(t267837, ({ 0.0; undefined; })); })) {
(void)({ const Value t267838 = get(s2_110884, NM(1963), SITE(175376)); set(m3_110878, NM(1963), t267838, SITE(175377)); t267838; });
} else {
if (truthy(get(s2_110884, NM(1173), SITE(175378)))) {
(void)({ const Value t267839 = made(SHAPE(2666), {get(s2_110884, NM(1173), SITE(175379)), Value(3.4)}); set(self, NM(2503), t267839, SITE(175380)); t267839; });
} else {
if (({ Value t267840 = get(s2_110884, NM(2432), SITE(175381)); !equal(t267840, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t267841 = (truthy(get(s2_110884, NM(2432), SITE(175382))) ? TX(2785) : TX(2)); set(m3_110878, NM(84), t267841, SITE(175383)); t267841; });
if (({ Value t267842 = get(self, NM(2037), SITE(175384)); !equal(t267842, Value(!!truthy(get(s2_110884, NM(2432), SITE(175385))))); })) {
{
(void)({ const bool t267843 = !!truthy(get(s2_110884, NM(2432), SITE(175386))); set(self, NM(2037), Value(t267843), SITE(175387)); t267843; });
(void)({ const bool t267844 = true; set(get(self, NM(103), SITE(175388)), NM(2569), Value(t267844), SITE(175389)); t267844; });
}
}
}
} else {
if (({ Value t267845 = get(s2_110884, NM(428), SITE(175390)); !equal(t267845, ({ 0.0; undefined; })); })) {
{
double d_110899 = ({ Value t267846 = get(s2_110884, NM(428), SITE(175391)); (num(t267846) - num(get(m3_110878, NM(7), SITE(175392)))); }); double e_110900 = (num(get(s2_110884, NM(296), SITE(175393))) * num(dt_110877));
(void)(done2_110885 = (std::fabs(d_110899) <= e_110900));
(void)({ const Value t267847 = (done2_110885 ? get(s2_110884, NM(428), SITE(175394)) : add(get(m3_110878, NM(7), SITE(175395)), Value((Jsign(d_110899) * e_110900)))); set(m3_110878, NM(7), t267847, SITE(175396)); t267847; });
(void)({ const Value t267849 = ({ const double t267848 = Jsign(d_110899); truthy(t267848) ? Value(t267848) : get(m3_110878, NM(370), SITE(175397)); }); set(m3_110878, NM(370), t267849, SITE(175398)); t267849; });
(void)({ const double t267850 = (truthy(get(s2_110884, NM(361), SITE(175399))) ? 0.0 : 1.0); set(m3_110878, NM(474), Value(t267850), SITE(175400)); t267850; });
(void)({ const Value t267852 = add(({ const Value t267851 = get(m3_110878, NM(681), SITE(175401)); truthy(t267851) ? t267851 : Value(0.0); }), Value((e_110900 / 0.42))); set(m3_110878, NM(681), t267852, SITE(175402)); t267852; });
if (truthy(get(s2_110884, NM(361), SITE(175403)))) {
(void)({ const Value t267853 = get(s2_110884, NM(361), SITE(175404)); set(m3_110878, NM(361), t267853, SITE(175405)); t267853; });
}
if (truthy(get(s2_110884, NM(924), SITE(175406)))) {
{
(void)({ const Value t267854 = TX(1077); set(m3_110878, NM(84), t267854, SITE(175407)); t267854; });
(void)({ const Value t267855 = self; ({ const Value t267856[] = {m3_110878}; invoke(t267855, NM(4161), SITE(175408), t267856, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t267857 = get(s2_110884, NM(361), SITE(175409)); set(m3_110878, NM(361), t267857, SITE(175410)); t267857; });
(void)(done2_110885 = ({ Value t267859 = get(s2_110884, NM(174), SITE(175411)); less(t267859, ({ const Value t267858 = get(s2_110884, NM(103), SITE(175412)); !t267858.none() ? t267858 : get(s2_110884, NM(1800), SITE(175413)); }), 3); }));
if (truthy(get(s2_110884, NM(924), SITE(175414)))) {
(void)({ const Value t267860 = self; ({ const Value t267861[] = {m3_110878}; invoke(t267860, NM(4161), SITE(175415), t267861, uint32_t(1)); }); });
}
if (truthy(get(s2_110884, NM(1800), SITE(175416)))) {
{
(void)({ const Value t267863 = ({ const Value t267862 = get(sc_110879, NM(929), SITE(175417)); truthy(t267862) ? t267862 : Value(object()); }); set(sc_110879, NM(929), t267863, SITE(175418)); t267863; });
(void)({ const Value t267864 = sc_110879; ({ const Value t267865[] = {made(SHAPE(2667), {add(get(m3_110878, NM(7), SITE(175419)), Value(0.1)), Value(M_PI), get(s2_110884, NM(174), SITE(175420))}), dt_110877}; invoke(t267864, NM(3793), SITE(175421), t267865, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_110884, NM(428), SITE(175422))) && !equal(get(s2_110884, NM(428), SITE(175423)), Value(0.0)))) {
(void)({ const double t267869 = (truthy(({ const Value t267868 = get(m3_110878, NM(1963), SITE(175427)); !truthy(t267868) ? t267868 : get(s2_110884, NM(924), SITE(175428)); })) ? (-1.0) : (truthy(({ const bool t267867 = ({ Value t267866 = get(m3_110878, NM(7), SITE(175424)); less(t267866, get(A3_110880, NM(166), SITE(175425)), 1); }); t267867 ? Value(t267867) : get(m3_110878, NM(1963), SITE(175426)); })) ? (-1.0) : 1.0)); set(m3_110878, NM(370), Value(t267869), SITE(175429)); t267869; });
}
if (done2_110885) {
{
(void)({ const Value t267870 = get(m3_110878, NM(806), SITE(175430)); invoke(t267870, NM(224), SITE(175431), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_110878, NM(806), SITE(175432)), SITE(175433)))) {
{
(void)({ const double t267871 = 0.0; set(m3_110878, NM(174), Value(t267871), SITE(175434)); t267871; });
(void)({ const Value t267872 = TX(2); set(m3_110878, NM(84), t267872, SITE(175435)); t267872; });
}
}
}
}
return undefined;
}
// cup4 162827
Value f19345(double a2_111014, Value c2_111015, Value box11_110980, Box* q2_110984, Value k_110972, double y_111009, Value x_110969) { Globals& G = *now_; 
return ({ Value t268344 = ({ Value t268343 = q2_110984->v; add(t268343, Value((a2_111014 * num(k_110972)))); }); double t268345 = (y_111009 - (0.095 * num(k_110972))); double t268346 = (0.08 * num(k_110972)); double t268347 = (0.095 * num(k_110972)); f19343(t268344, Value(t268345), Value(t268346), Value(t268347), c2_111015, G.INK8_5404, Value(0.6), Value(0.6), x_110969); });
}
// screen 163026
Value w19350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111070 = c[0]; Value t_111071 = c[1]; Value X0_111072 = c[2]; Value Y0_111073 = c[3]; Value w_111074 = c[4]; Value h4_111075 = c[5]; 
(void)({ const Value t268385 = TX(14578); set(x_111070, NM(27), t268385, SITE(175806)); t268385; });
(void)({ const Value t268386 = G.INK8_5404; set(x_111070, NM(289), t268386, SITE(175807)); t268386; });
(void)({ const double t268387 = 2.0; set(x_111070, NM(290), Value(t268387), SITE(175808)); t268387; });
(void)({ const Value t268388 = x_111070; invoke(t268388, NM(119), SITE(175809), nullptr, uint32_t(0)); });
(void)({ const Value t268389 = x_111070; ({ const Value t268390[] = {X0_111072, Y0_111073, w_111074, h4_111075}; invoke(t268389, NM(120), SITE(175810), t268390, uint32_t(4)); }); });
(void)({ const Value t268391 = x_111070; invoke(t268391, NM(204), SITE(175811), nullptr, uint32_t(0)); });
(void)({ const Value t268392 = x_111070; invoke(t268392, NM(291), SITE(175812), nullptr, uint32_t(0)); });
(void)({ const Value t268393 = TX(14583); set(x_111070, NM(289), t268393, SITE(175813)); t268393; });
(void)({ const double t268394 = 0.8; set(x_111070, NM(290), Value(t268394), SITE(175814)); t268394; });
(void)({ const Value t268395 = x_111070; ({ const Value t268396[] = {add(X0_111072, Value(1.5)), add(Y0_111073, Value(1.5)), Value((num(w_111074) - 3.0)), Value((num(h4_111075) - 3.0))}; invoke(t268395, NM(637), SITE(175815), t268396, uint32_t(4)); }); });
if (!truthy(get(self, NM(2237), SITE(175816)))) {
return undefined;
}
Value a2_111076 = ({ const Value t268397 = G.U_21; ({ const Value t268398[] = {TX(2823), element(get(self, NM(13), SITE(175817)), 0.0)}; invoke(t268397, NM(267), SITE(175818), t268398, uint32_t(2)); }); }); Value b_111077 = ({ const Value t268399 = G.U_21; ({ const Value t268400[] = {TX(2826), element(get(self, NM(13), SITE(175819)), 1.0)}; invoke(t268399, NM(267), SITE(175820), t268400, uint32_t(2)); }); }); double one11_111078 = Jmax(num(a2_111076), num(b_111077)); Value tops2_111079 = (((one11_111078 / Jmin(num(a2_111076), num(b_111077))) < 2.2) ? listed({Value(one11_111078), Value(one11_111078)}) : listed({a2_111076, b_111077})); double max13_111080 = ({ Value t268404 = ({ const Value t268401 = get(get(self, NM(2237), SITE(175821)), NM(0), SITE(175822)); ({ const Value t268402[] = {Value((-1.0))}; invoke(t268401, NM(81), SITE(175823), t268402, uint32_t(1)); }); }); Jmax(num(t268404), num(({ const Value t268403 = get(get(self, NM(1137), SITE(175824)), NM(2005), SITE(175825)); truthy(t268403) ? t268403 : Value(0.0); }))); }); double axis_111081 = (less(h4_111075, Value(56.0), 1) ? 13.0 : 3.0); Value x02_111082 = add(X0_111072, Value(6.0)); double y12_111083 = (num(add(Y0_111073, h4_111075)) - axis_111081); double H7_111084 = ((num(h4_111075) - (less(h4_111075, Value(56.0), 1) ? 29.0 : 23.0)) - axis_111081); Value P15_111085 = Value(function(w19351, "P15", 3, {x02_111082, w_111074, Value(max13_111080), Value(y12_111083), Value(H7_111084), tops2_111079}, 2));
double step5_111087 = ((max13_111080 > 9000.0) ? 3000.0 : ((max13_111080 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t268405 = TX(11); set(x_111070, NM(31), t268405, SITE(175826)); t268405; });
(void)({ const Value t268407 = ({ const Value t268406[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t268406, uint32_t(2)); }); set(x_111070, NM(26), t268407, SITE(175827)); t268407; });
{ double r4_111100 = step5_111087;
for (; (r4_111100 < (max13_111080 * 0.97)); (void)(r4_111100 = (r4_111100 + step5_111087))) {
{
Value q2_111101 = element(({ const Value t268409[] = {Value(r4_111100), Value(0.0), Value(0.0)}; call(P15_111085, undefined, t268409, uint32_t(3)); }), 0.0);
(void)({ const Value t268410 = TX(14584); set(x_111070, NM(27), t268410, SITE(175828)); t268410; });
(void)({ const Value t268411 = x_111070; ({ const Value t268412[] = {q2_111101, Value((y12_111083 - H7_111084)), Value(1.0), Value(H7_111084)}; invoke(t268411, NM(46), SITE(175829), t268412, uint32_t(4)); }); });
if ((axis_111081 > 5.0)) {
{
(void)({ const Value t268413 = get(G.C_30, NM(215), SITE(175830)); set(x_111070, NM(27), t268413, SITE(175831)); t268413; });
(void)({ const Value t268414 = x_111070; ({ const Value t268415[] = {add(Value((r4_111100 / 1000.0)), TX(2580)), q2_111101, Value((y12_111083 + 9.0))}; invoke(t268414, NM(33), SITE(175832), t268415, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t268416 = TX(14585); set(x_111070, NM(27), t268416, SITE(175833)); t268416; });
(void)({ const Value t268417 = x_111070; ({ const Value t268418[] = {x02_111082, Value(y12_111083), Value((num(w_111074) - 12.0)), Value(1.0)}; invoke(t268417, NM(46), SITE(175834), t268418, uint32_t(4)); }); });
Value now4_111090 = f19354(get(self, NM(2057), SITE(175835))); Value was_111091 = (truthy(lengthOf(get(self, NM(1286), SITE(175837)), SITE(175838))) ? f19354(get(self, NM(1286), SITE(175836))) : Value(array()));
for (Walk t268419(listed({Value(1.0), Value(0.0)})); t268419.next();) { Value n3_111114 = t268419.now();
{
(void)f19353(({ const Value t268422 = ({ const Value t268420 = get(get(self, NM(2237), SITE(175839)), NM(0), SITE(175840)); ({ const Value t268421[] = {Value(function(w19357, "", 2, {self}, 2))}; invoke(t268420, NM(16), SITE(175841), t268421, uint32_t(1)); }); }); ({ const Value t268423[] = {Value(function(w19358, "", 1, {}, 2))}; invoke(t268422, NM(70), SITE(175842), t268423, uint32_t(1)); }); }), n3_111114, TX(14586), 1.0, x_111070, P15_111085);
if (truthy(lengthOf(was_111091, SITE(175843)))) {
(void)f19353(was_111091, n3_111114, (truthy(n3_111114) ? TX(14587) : TX(14588)), 1.0, x_111070, P15_111085);
}
(void)f19353(now4_111090, n3_111114, (truthy(n3_111114) ? get(G.C_30, NM(1110), SITE(175844)) : get(G.C_30, NM(1627), SITE(175845))), 1.8, x_111070, P15_111085);
}
}
Value live3_111092 = ({ const Value t268424 = get(self, NM(280), SITE(175846)); truthy(t268424) ? t268424 : Value(less(lengthOf(now4_111090, SITE(175847)), Value(4.0), 0)); }); Value best2_111093 = ({ const Value t268428 = ({ const bool t268425 = !truthy(live3_111092); !t268425 ? Value(t268425) : get(self, NM(2071), SITE(175848)); }); truthy(t268428) ? t268428 : ({ const Value t268426 = listed({Value(0.0), Value(1.0)}); ({ const Value t268427[] = {Value(function(w19359, "", 1, {now4_111090}, 2))}; invoke(t268426, NM(16), SITE(175849), t268427, uint32_t(1)); }); }); }); Value say6_111094 = Value(function(w19361, "say6", 2, {live3_111092, t_111071, tops2_111079, best2_111093, x_111070, Y0_111073, self}, 2));
(void)({ const Value t268429[] = {Value(1.0), add(({ const Value t268430[] = {Value(0.0), add(X0_111072, Value(7.0))}; call(say6_111094, undefined, t268430, uint32_t(2)); }), Value(7.0))}; call(say6_111094, undefined, t268429, uint32_t(2)); });
(void)({ const Value t268431 = TX(9); set(x_111070, NM(31), t268431, SITE(175850)); t268431; });
(void)({ const Value t268432 = get(G.C_30, NM(215), SITE(175851)); set(x_111070, NM(27), t268432, SITE(175852)); t268432; });
(void)({ const Value t268434 = ({ const Value t268433[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t268433, uint32_t(2)); }); set(x_111070, NM(26), t268434, SITE(175853)); t268434; });
(void)({ const Value t268435 = x_111070; ({ const Value t268436[] = {(!truthy(live3_111092) ? TX(8171) : (equal(get(get(self, NM(2202), SITE(175856)), NM(83), SITE(175857)), TX(558)) ? TX(2) : (less(get(t_111071, NM(38), SITE(175855)), Value(0.0), 1) ? glue({TX(14589), get(t_111071, NM(38), SITE(175854))}) : TX(14424)))), Value((num(add(X0_111072, w_111074)) - 7.0)), add(Y0_111073, Value(15.0))}; invoke(t268435, NM(33), SITE(175858), t268436, uint32_t(3)); }); });
if (!truthy(live3_111092)) {
for (Walk t268437(listed({Value(1.0), Value(0.0)})); t268437.next();) { Value n3_111128 = t268437.now();
{
Value p_111129 = ({ Arr* t268438 = array(2); spread(t268438, element(best2_111093, n3_111128)); t268438->push(n3_111128); const Value t268438r = call(P15_111085, undefined, t268438->a, uint32_t(t268438->n)); keep(t268438); t268438r; });
(void)({ const Value t268439 = get(G.C_30, NM(39), SITE(175859)); set(x_111070, NM(27), t268439, SITE(175860)); t268439; });
(void)({ const Value t268440 = x_111070; invoke(t268440, NM(119), SITE(175861), nullptr, uint32_t(0)); });
(void)({ const Value t268441 = x_111070; ({ Arr* t268442 = array(4); spread(t268442, p_111129); t268442->push(Value(2.1)); t268442->push(Value(0.0)); t268442->push(Value(G.TAU66_5402)); const Value t268442r = invoke(t268441, NM(275), SITE(175862), t268442->a, uint32_t(t268442->n)); keep(t268442); t268442r; }); });
(void)({ const Value t268443 = x_111070; invoke(t268443, NM(204), SITE(175863), nullptr, uint32_t(0)); });
if ((H7_111084 > 26.0)) {
{
(void)({ const Value t268445 = ({ const Value t268444[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t268444, uint32_t(2)); }); set(x_111070, NM(26), t268445, SITE(175864)); t268445; });
(void)({ const Value t268446 = TX(11); set(x_111070, NM(31), t268446, SITE(175865)); t268446; });
(void)({ const Value t268447 = x_111070; ({ const Value t268448[] = {Value(toStr(element(element(best2_111093, n3_111128), 0.0))), Value(({ Value t268449 = element(p_111129, 0.0); Jmin(num(t268449), (num(add(X0_111072, w_111074)) - 16.0)); })), ({ Value t268454 = element(p_111129, 1.0); add(t268454, Value(((({ Value t268451 = element(p_111129, 1.0); less(t268451, element(({ Arr* t268450 = array(2); spread(t268450, element(best2_111093, (1.0 - num(n3_111128)))); t268450->push(Value((1.0 - num(n3_111128)))); const Value t268450r = call(P15_111085, undefined, t268450->a, uint32_t(t268450->n)); keep(t268450); t268450r; }), 1.0), 1); }) || (!truthy(n3_111128) && ({ Value t268453 = element(p_111129, 1.0); equal(t268453, element(({ Arr* t268452 = array(2); spread(t268452, element(best2_111093, 1.0)); t268452->push(Value(1.0)); const Value t268452r = call(P15_111085, undefined, t268452->a, uint32_t(t268452->n)); keep(t268452); t268452r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t268447, NM(33), SITE(175866), t268448, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_111071, NM(0), SITE(175867)), Value(200.0), 1) && less(get(t_111071, NM(2002), SITE(175868)), Value(0.0), 1))) {
{
(void)({ const Value t268455 = get(G.C_30, NM(39), SITE(175869)); set(x_111070, NM(27), t268455, SITE(175870)); t268455; });
for (Walk t268456(listed({Value(1.0), Value(0.0)})); t268456.next();) { Value n3_111130 = t268456.now();
{
(void)({ const Value t268457 = x_111070; invoke(t268457, NM(119), SITE(175871), nullptr, uint32_t(0)); });
(void)({ const Value t268458 = x_111070; ({ Arr* t268459 = array(4); spread(t268459, ({ const Value t268460[] = {get(t_111071, NM(0), SITE(175872)), (truthy(n3_111130) ? get(t_111071, NM(1), SITE(175873)) : get(t_111071, NM(2002), SITE(175874))), n3_111130}; call(P15_111085, undefined, t268460, uint32_t(3)); })); t268459->push(Value(2.0)); t268459->push(Value(0.0)); t268459->push(Value(G.TAU66_5402)); const Value t268459r = invoke(t268458, NM(275), SITE(175875), t268459->a, uint32_t(t268459->n)); keep(t268459); t268459r; }); });
(void)({ const Value t268461 = x_111070; invoke(t268461, NM(204), SITE(175876), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t268462 = TX(13); set(x_111070, NM(31), t268462, SITE(175877)); t268462; });
return undefined;
}
// function 163065
Value w19355(const Call& c) { (void)c;     Value q2_111111 = c[0]; Value n3_111112 = c[1]; 
return listed({Value((num(n3_111112) * 100.0)), q2_111111});
}
// function 163071
Value w19359(const Call& c) { (void)c;   const Value now4_111090 = c.fn->held_()[0];  Value n3_111118 = c[0]; 
return ({ const Value t268487 = now4_111090; ({ const Value t268488[] = {Value(function(w19360, "", 2, {n3_111118}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t268487, NM(132), SITE(175889), t268488, uint32_t(2)); }); });
}
// list 163771
Value w19412(const Call& c) { (void)c;   const Value w_111376 = c.fn->held_()[0];  Value p_111383 = c[0]; Value q2_111384 = c[1]; Value kind3_111385 = c[2]; 
return (truthy(({ const Value t269439 = kind3_111385; !truthy(t269439) ? t269439 : Value(!equal(kind3_111385, TX(616))); })) ? Value(array()) : ({ const Value t269437 = w_111376; ({ const Value t269438[] = {p_111383, q2_111384, TX(616)}; invoke(t269437, NM(100), SITE(176677), t269438, uint32_t(3)); }); }));
}
// tar 163894
Value w19429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111481 = c[0]; Value as_111482 = c[1]; Value need3_111483 = c[2]; Value snow2_111484 = c[3]; Value soil_111485 = c[4]; 
Value h4_111486 = get(self, NM(501), SITE(176923)); Value own9_111487 = ({ Value t269686; t269686 = ({ const Value t269687 = get(K2_111481, NM(1902), SITE(176924)); if (t269687.none()) goto L269685; get(t269687, NM(1556), SITE(176925)); }); L269685: t269686; }); double gy_111488 = ({ double t269689 = ({ double t269688 = (num(element(as_111482, 0.0)) * 0.3); (t269688 + (num(element(as_111482, 1.0)) * 0.59)); }); (t269689 + (num(element(as_111482, 2.0)) * 0.11)); }); bool race2_111489 = !equal(get(self, NM(1266), SITE(176926)), Value(false));
if (race2_111489) {
{
(void)(as_111482 = ({ const Value t269690 = self; ({ const Value t269691[] = {({ const Value t269692 = own9_111487; truthy(t269692) ? t269692 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t269690, NM(3170), SITE(176927), t269691, uint32_t(1)); }); }));
(void)({ const Value t269697 = ({ const Value t269693[] = {get(K2_111481, NM(36), SITE(176928)), ({ const Value t269694 = self; ({ const Value t269695[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t269694, NM(3170), SITE(176929), t269695, uint32_t(1)); }); }), ({ const Value t269696[] = {get(get(K2_111481, NM(207), SITE(176930)), NM(65), SITE(176931)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t269696, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t269693, uint32_t(3)); }); set(K2_111481, NM(36), t269697, SITE(176932)); t269697; });
}
}
if (((race2_111489 && less(get(h4_111486, NM(1385), SITE(176933)), Value(0.0), 1)) && less(get(get(K2_111481, NM(207), SITE(176934)), NM(65), SITE(176935)), Value(0.15), 1))) {
{
Value w_111490 = ({ const Value t269698 = self; ({ const Value t269699[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t269698, NM(3170), SITE(176936), t269699, uint32_t(1)); }); });
(void)(snow2_111484 = ({ const Value t269700 = snow2_111484; ({ const Value t269701[] = {Value(function(w19430, "", 2, {w_111490}, 2))}; invoke(t269700, NM(16), SITE(176937), t269701, uint32_t(1)); }); }));
}
}
(void)({ const Value t269706 = ({ const Value t269702[] = {(race2_111489 ? as_111482 : ({ const Value t269703[] = {({ const Value t269704[] = {as_111482, listed({Value(gy_111488), Value(gy_111488), Value((gy_111488 * 1.03))}), Value(0.6)}; call(G.mixc3_2555, undefined, t269704, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_111483)))}; call(G.mixc3_2555, undefined, t269703, uint32_t(3)); })), snow2_111484, Value((0.8 * num(({ const Value t269705[] = {get(h4_111486, NM(1385), SITE(176938)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t269705, uint32_t(3)); }))))}; call(G.mixc3_2555, undefined, t269702, uint32_t(3)); }); set(self, NM(1420), t269706, SITE(176939)); t269706; });
(void)({ const Value t269709 = ({ const Value t269707[] = {({ const Value t269708[] = {get(self, NM(1420), SITE(176940)), G.WHITE34_5416, Value((0.1 + (0.06 * num(get(get(K2_111481, NM(207), SITE(176941)), NM(576), SITE(176942))))))}; call(G.mixc3_2555, undefined, t269708, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t269707, uint32_t(2)); }); set(self, NM(1161), t269709, SITE(176943)); t269709; });
(void)({ const Value t269712 = ({ const Value t269710[] = {({ const Value t269711[] = {soil_111485, G.WHITE34_5416, Value(0.08)}; call(G.mixc3_2555, undefined, t269711, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t269710, uint32_t(2)); }); set(self, NM(4170), t269712, SITE(176944)); t269712; });
return undefined;
}
// first2 164510
Value w19515(const Call& c) { (void)c;     Value s2_112009 = c[0]; 
return (truthy(s2_112009) ? element(({ const Value t270709 = ({ const Value t270707 = s2_112009; ({ const Value t270708[] = {regex(TX(14636), ""), TX(2)}; invoke(t270707, NM(1654), SITE(177743), t270708, uint32_t(2)); }); }); ({ const Value t270710[] = {TX(67)}; invoke(t270709, NM(20), SITE(177744), t270710, uint32_t(1)); }); }), 0.0) : TX(2));
}
// ask 166046
Value w19627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_112540 = get(self, NM(2526), SITE(179316));
Value a2_112541 = Value(0.0);
for (Keys t272265(W9_112540); t272265.next();) { Value k_112542 = t272265.now();
(void)(a2_112541 = ({ Value t272266 = a2_112541; add(t272266, element(W9_112540, k_112542)); }));
}
(void)(a2_112541 = ({ const Value t272267[] = {a2_112541, Value((-1.0)), Value(1.0)}; call(G.clamp31_5507, undefined, t272267, uint32_t(3)); }));
return ({ const Value t272268 = (truthy(get(get(self, NM(3845), SITE(179317)), NM(2629), SITE(179318))) ? a2_112541 : Value((-num(a2_112541)))); truthy(t272268) ? t272268 : Value(0.0); });
}
// way 167336
Value w19738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112974 = c[0]; Value v_112975 = c[1]; Value was_112976 = c[2]; 
Value D11_112977 = get(self, NM(1098), SITE(181394)); Value f3_112978 = get(self, NM(710), SITE(181395)); Value note2_112979 = Value(function(w19739, "note2", 2, {self}, 2));
if (truthy(({ const Value t274196 = get(was_112976, NM(433), SITE(181396)); !truthy(t274196) ? t274196 : get(D11_112977, NM(639), SITE(181397)); }))) {
(void)({ const Value t274197[] = {TX(117), Value(5.0)}; call(note2_112979, undefined, t274197, uint32_t(2)); });
} else {
if (truthy(({ const Value t274198 = get(D11_112977, NM(3159), SITE(181398)); !truthy(t274198) ? t274198 : Value(!truthy(get(was_112976, NM(3918), SITE(181399)))); }))) {
{
(void)({ const Value t274199[] = {TX(14686), Value(4.5)}; call(note2_112979, undefined, t274199, uint32_t(2)); });
(void)({ Value t274205 = get(self, NM(473), SITE(181402)); ({ const Value t274204 = ({ const Value t274203 = ({ Value t274201; t274201 = ({ const Value t274202 = get(f3_112978, NM(779), SITE(181400)); if (t274202.none()) goto L274200; get(t274202, NM(83), SITE(181401)); }); L274200: t274201; }); truthy(t274203) ? t274203 : TX(54); }); set(t274205, NM(83), t274204, SITE(181403)); t274204; }); });
(void)({ Value t274211 = get(self, NM(473), SITE(181407)); ({ const Value t274210 = ({ const Value t274209 = ({ Value t274207; t274207 = ({ const Value t274208 = get(f3_112978, NM(779), SITE(181404)); if (t274208.none()) goto L274206; get(t274208, NM(103), SITE(181405)); }); L274206: t274207; }); !t274209.none() ? t274209 : get(self, NM(1911), SITE(181406)); }); set(t274211, NM(123), t274210, SITE(181408)); t274210; }); });
}
} else {
if (truthy(({ const Value t274213 = ({ const Value t274212 = get(was_112976, NM(3025), SITE(181409)); !truthy(t274212) ? t274212 : Value(!truthy(get(was_112976, NM(1188), SITE(181410)))); }); !truthy(t274213) ? t274213 : Value(!truthy(get(self, NM(143), SITE(181411)))); }))) {
{
if (!truthy(get(f3_112978, NM(779), SITE(181412)))) {
(void)({ const Value t274214[] = {TX(305), Value(3.5)}; call(note2_112979, undefined, t274214, uint32_t(2)); });
} else {
if (({ Value t274215 = get(D11_112977, NM(639), SITE(181413)); !equal(t274215, get(was_112976, NM(4221), SITE(181414))); })) {
(void)({ const Value t274216[] = {(truthy(get(D11_112977, NM(639), SITE(181415))) ? TX(2612) : TX(3560)), Value((truthy(get(D11_112977, NM(639), SITE(181416))) ? 2.3 : 2.0))}; call(note2_112979, undefined, t274216, uint32_t(2)); });
}
}
}
}
}
}
if (truthy(({ const Value t274218 = ({ const Value t274217 = get(D11_112977, NM(664), SITE(181417)); !truthy(t274217) ? t274217 : Value(!truthy(get(was_112976, NM(1188), SITE(181418)))); }); !truthy(t274218) ? t274218 : Value(less(v_112975, Value(0.0), 1)); }))) {
(void)({ const Value t274219[] = {TX(1293), Value(3.0)}; call(note2_112979, undefined, t274219, uint32_t(2)); });
}
return undefined;
}
// mix15 168423
Value w19848(const Call& c) { (void)c;     Value a2_113570 = c[0]; Value b_113571 = c[1]; Value u_113572 = c[2]; 
return add(a2_113570, Value(((num(b_113571) - num(a2_113570)) * num(u_113572))));
}
// step 169675
Value w19977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114043 = c[0]; Value H7_114044 = c[1]; Value front7_114045 = c[2]; Value back6_114046 = c[3]; 
(void)({ const Value t277388 = self; ({ const Value t277389[] = {front7_114045}; invoke(t277388, NM(204), SITE(184631), t277389, uint32_t(1)); }); });
Value X_114047 = get(self, NM(1556), SITE(184632)); Value l_114048 = get(self, NM(117), SITE(184633)); Value T6_114049 = get(self, NM(790), SITE(184634));
{ double i_114050 = (num(lengthOf(l_114048, SITE(184635))) - 1.0);
for (; (i_114050 >= 0.0); (i_114050 = (i_114050 - 1.0))) {
if ((({ Value t277391 = get(element(l_114048, i_114050), NM(103), SITE(184636)); less(t277391, Value((num(back6_114046) - G.BEHIND2_5613)), 0); }) || ({ double t277393 = ({ Value t277392 = get(element(l_114048, i_114050), NM(103), SITE(184637)); (num(t277392) - num(get(X_114047, NM(486), SITE(184638)))); }); less(Value(t277393), add(get(X_114047, NM(85), SITE(184639)), Value(2200.0)), 1); }))) {
(void)({ const Value t277394 = l_114048; ({ const Value t277395[] = {Value(i_114050), Value(1.0)}; invoke(t277394, NM(526), SITE(184640), t277395, uint32_t(2)); }); });
}
} }
{ double i_114051 = 0.0;
for (; ({ double t277397 = i_114051; less(Value(t277397), lengthOf(l_114048, SITE(184641)), 0); }); (i_114051 = (i_114051 + 1.0))) {
{
Value o_114052 = element(l_114048, i_114051); double x_114053 = ({ Value t277398 = get(o_114052, NM(103), SITE(184642)); (num(t277398) - num(get(X_114047, NM(486), SITE(184643)))); }); Value k_114054 = ({ const Value t277399 = X_114047; ({ const Value t277400[] = {Value(x_114053)}; invoke(t277399, NM(152), SITE(184644), t277400, uint32_t(1)); }); });
if ((({ const Value t277401 = o_114052; const Value t277403 = get(t277401, NM(256), SITE(184645)); const double t277404 = (num(t277403) - num(dt_114043)); set(t277401, NM(256), Value(t277404), SITE(184646)); t277404; }) <= 0.0)) {
{
(void)({ const double t277405 = 0.5; set(o_114052, NM(256), Value(t277405), SITE(184647)); t277405; });
(void)({ const double t277422 = ({ Value t277420 = ({ const Value t277406 = T6_114049; ({ const Value t277407[] = {o_114052, ({ const Value t277408 = get(T6_114049, NM(474), SITE(184648)); ({ const Value t277409[] = {get(o_114052, NM(103), SITE(184649))}; invoke(t277408, NM(81), SITE(184650), t277409, uint32_t(1)); }); })}; invoke(t277406, NM(1513), SITE(184651), t277407, uint32_t(2)); }); }); Value t277421 = ({ const Value t277410 = T6_114049; ({ const Value t277411[] = {o_114052, ({ const Value t277412 = get(T6_114049, NM(474), SITE(184652)); ({ const Value t277413[] = {add(({ Value t277414 = get(o_114052, NM(103), SITE(184653)); add(t277414, Value((num(get(o_114052, NM(296), SITE(184654))) * 2.0))); }), Value(20.0))}; invoke(t277412, NM(81), SITE(184655), t277413, uint32_t(1)); }); })}; invoke(t277410, NM(1513), SITE(184656), t277411, uint32_t(2)); }); }); Jmin(Jmin(num(t277420), num(t277421)), num(({ const Value t277415 = T6_114049; ({ const Value t277416[] = {o_114052, ({ const Value t277417 = get(T6_114049, NM(474), SITE(184657)); ({ const Value t277418[] = {add(({ Value t277419 = get(o_114052, NM(103), SITE(184658)); add(t277419, Value((num(get(o_114052, NM(296), SITE(184659))) * 4.0))); }), Value(40.0))}; invoke(t277417, NM(81), SITE(184660), t277418, uint32_t(1)); }); })}; invoke(t277415, NM(1513), SITE(184661), t277416, uint32_t(2)); }); }))); }); set(o_114052, NM(2610), Value(t277422), SITE(184662)); t277422; });
double N8_114064 = ({ Value t277426 = element(get(X_114047, NM(685), SITE(184663)), k_114054); Jmin(num(t277426), num(({ Value t277425 = get(X_114047, NM(685), SITE(184664)); element(t277425, ({ const Value t277423 = X_114047; ({ const Value t277424[] = {Value((x_114053 + 260.0))}; invoke(t277423, NM(152), SITE(184665), t277424, uint32_t(1)); }); })); }))); });
if (less(Value(N8_114064), get(o_114052, NM(776), SITE(184666)), 2)) {
{
(void)({ const double t277427 = Jmax(0.0, (N8_114064 - 1.0)); set(o_114052, NM(776), Value(t277427), SITE(184667)); t277427; });
(void)({ const double t277428 = 1.0; set(o_114052, NM(653), Value(t277428), SITE(184668)); t277428; });
(void)({ const double t277429 = 99.0; set(o_114052, NM(4215), Value(t277429), SITE(184669)); t277429; });
(void)({ const double t277430 = 30.0; set(o_114052, NM(528), Value(t277430), SITE(184670)); t277430; });
}
}
(void)({ const Value t277431 = get(o_114052, NM(2610), SITE(184671)); set(o_114052, NM(1513), t277431, SITE(184672)); t277431; });
(void)({ const Value t277432 = self; ({ const Value t277433[] = {o_114052, H7_114044, Value(x_114053), k_114054}; invoke(t277432, NM(15), SITE(184673), t277433, uint32_t(4)); }); });
if (!truthy(get(o_114052, NM(1290), SITE(184674)))) {
(void)({ const Value t277434 = self; ({ const Value t277435[] = {o_114052, H7_114044, Value(x_114053), k_114054}; invoke(t277434, NM(2953), SITE(184675), t277435, uint32_t(4)); }); });
}
}
}
Value yl_114055 = (less(get(o_114052, NM(3789), SITE(184679)), Value(40.0), 1) ? get(o_114052, NM(8), SITE(184676)) : ({ const Value t277436 = X_114047; ({ const Value t277437[] = {get(o_114052, NM(776), SITE(184677)), Value(x_114053)}; invoke(t277436, NM(8), SITE(184678), t277437, uint32_t(2)); }); }));
Value want_114056 = get(o_114052, NM(2610), SITE(184680)); double gap3_114057 = 1000000000.0; double hard_114058 = 2.6;
{ double j_114065 = 0.0;
for (; ({ double t277439 = j_114065; less(Value(t277439), get(H7_114044, NM(126), SITE(184681)), 0); }); (j_114065 = (j_114065 + 1.0))) {
{
Value b_114066 = ({ Value t277440 = get(H7_114044, NM(292), SITE(184682)); element(t277440, j_114065); });
if (equal(b_114066, o_114052)) {
continue;
}
double ds_114067 = ({ Value t277441 = get(b_114066, NM(103), SITE(184683)); (num(t277441) - num(get(o_114052, NM(103), SITE(184684)))); });
if ((((ds_114067 <= 0.0) || (ds_114067 > 110.0)) || ({ double t277445 = ({ double t277443 = std::fabs(({ Value t277442 = get(b_114066, NM(8), SITE(184685)); (num(t277442) - num(get(o_114052, NM(8), SITE(184686)))); })); Jmin(t277443, std::fabs((num(get(b_114066, NM(8), SITE(184687))) - num(yl_114055)))); }); (t277445 > ((num(({ Value t277444 = get(b_114066, NM(4), SITE(184688)); add(t277444, get(o_114052, NM(4), SITE(184689))); })) / 2.0) + 0.1)); }))) {
continue;
}
double g_114068 = (ds_114067 - (num(({ Value t277446 = get(b_114066, NM(85), SITE(184690)); add(t277446, get(o_114052, NM(85), SITE(184691))); })) / 2.0));
if (equal(b_114066, get(o_114052, NM(1290), SITE(184692)))) {
{
double n3_114070 = ({ Value t277451 = add(({ Value t277449 = ({ const Value t277447[] = {o_114052}; call(G.halfWide_5194, undefined, t277447, uint32_t(1)); }); add(t277449, ({ const Value t277448[] = {b_114066}; call(G.halfWide_5194, undefined, t277448, uint32_t(1)); })); }), Value(0.15)); (num(t277451) - std::fabs(({ Value t277450 = get(b_114066, NM(8), SITE(184693)); (num(t277450) - num(get(o_114052, NM(8), SITE(184694)))); }))); });
if ((!equal(get(o_114052, NM(474), SITE(184695)), null) && (n3_114070 <= 0.0))) {
{
(void)(want_114056 = Value(({ Value t277452 = want_114056; Jmin(num(t277452), num(add(get(b_114066, NM(296), SITE(184696)), Value(9.0)))); })));
continue;
}
}
if ((!equal(get(o_114052, NM(474), SITE(184697)), null) && ((g_114068 - 0.8) > (n3_114070 / 0.5)))) {
{
(void)(want_114056 = Value(({ Value t277453 = want_114056; Jmin(num(t277453), num(add(get(b_114066, NM(296), SITE(184698)), Value(Jmax(1.5, ((g_114068 - 0.8) / ((n3_114070 / 1.1) + 0.4))))))); })));
continue;
}
}
double c3_114071 = ({ Value t277454 = get(o_114052, NM(296), SITE(184699)); (num(t277454) - num(get(b_114066, NM(296), SITE(184700)))); });
if ((c3_114071 > 0.0)) {
(void)(hard_114058 = Jmax(hard_114058, Jmin(7.5, ((((1.3 * c3_114071) * c3_114071) / 2.0) / Jmax(0.5, (g_114068 - 6.0))))));
}
(void)(want_114056 = Value(({ Value t277455 = want_114056; Jmin(num(t277455), num(add(get(b_114066, NM(296), SITE(184701)), Value(std::sqrt((3.0 * Jmax(0.0, (g_114068 - 9.0)))))))); })));
(void)(gap3_114057 = Jmin(gap3_114057, g_114068));
if (truthy(({ const bool t277458 = ((less(get(b_114066, NM(296), SITE(184702)), Value((-0.3)), 0) && (g_114068 < 5.0)) && less(get(o_114052, NM(296), SITE(184703)), Value(0.5), 0)); !t277458 ? Value(t277458) : ({ const Value t277456 = self; ({ const Value t277457[] = {o_114052, H7_114044}; invoke(t277456, NM(1499), SITE(184704), t277457, uint32_t(2)); }); }); }))) {
{
(void)(want_114056 = Value(0.0));
(void)({ const Value t277459 = o_114052; const Value t277461 = get(t277459, NM(103), SITE(184705)); const Value t277462 = add(t277461, Value(((num(get(b_114066, NM(296), SITE(184706))) - 0.6) * num(dt_114043)))); set(t277459, NM(103), t277462, SITE(184707)); t277462; });
}
}
continue;
}
}
double c2_114069 = ({ Value t277463 = get(o_114052, NM(296), SITE(184708)); (num(t277463) - num(get(b_114066, NM(296), SITE(184709)))); });
if ((c2_114069 > 0.0)) {
(void)(hard_114058 = Jmax(hard_114058, Jmin(7.5, ((((1.3 * c2_114069) * c2_114069) / 2.0) / Jmax(0.5, (g_114068 - 2.0))))));
}
if ((g_114068 < gap3_114057)) {
{
(void)(gap3_114057 = g_114068);
double r4_114072 = ((g_114068 - 3.0) - ({ double t277464 = (truthy(get(b_114066, NM(3911), SITE(184710))) ? 0.9 : 1.5); (t277464 * num(get(o_114052, NM(296), SITE(184711)))); }));
(void)(want_114056 = Value(({ Value t277465 = want_114056; Jmin(num(t277465), num(((r4_114072 > 0.0) ? add(get(b_114066, NM(296), SITE(184712)), Value(std::sqrt((3.0 * r4_114072)))) : Value(Jmax(0.0, num(add(get(b_114066, NM(296), SITE(184713)), Value((0.35 * r4_114072))))))))); })));
}
}
}
} }
if (truthy(({ const bool t277466 = less(get(o_114052, NM(4215), SITE(184714)), Value(9.0), 1); !t277466 ? Value(t277466) : get(o_114052, NM(653), SITE(184715)); }))) {
{
bool free4_114073 = true;
{ double j_114074 = 0.0;
for (; (({ double t277468 = j_114074; less(Value(t277468), get(H7_114044, NM(126), SITE(184716)), 0); }) && free4_114073); (j_114074 = (j_114074 + 1.0))) {
{
Value b_114075 = ({ Value t277469 = get(H7_114044, NM(292), SITE(184717)); element(t277469, j_114074); });
if (((!equal(b_114075, o_114052) && ({ double t277472 = std::fabs(({ Value t277470 = get(b_114075, NM(103), SITE(184718)); (num(t277470) - num(get(o_114052, NM(103), SITE(184719)))); })); (t277472 < ((num(({ Value t277471 = get(b_114075, NM(85), SITE(184720)); add(t277471, get(o_114052, NM(85), SITE(184721))); })) / 2.0) + 3.0)); })) && ({ double t277474 = std::fabs((num(get(b_114075, NM(8), SITE(184722))) - num(yl_114055))); (t277474 < ((num(({ Value t277473 = get(b_114075, NM(4), SITE(184723)); add(t277473, get(o_114052, NM(4), SITE(184724))); })) / 2.0) + 0.2)); }))) {
{
(void)(free4_114073 = false);
if (({ Value t277475 = get(b_114075, NM(103), SITE(184725)); less(t277475, get(o_114052, NM(103), SITE(184726)), 2); })) {
(void)(want_114056 = Value(({ Value t277476 = want_114056; Jmin(num(t277476), Jmax(4.0, num(add(get(b_114075, NM(296), SITE(184727)), Value(3.0))))); })));
}
}
}
}
} }
if (free4_114073) {
(void)({ const double t277477 = 0.0; set(o_114052, NM(4215), Value(t277477), SITE(184728)); t277477; });
}
}
}
if (less(get(o_114052, NM(3789), SITE(184729)), Value(40.0), 1)) {
{
(void)(want_114056 = Value(0.0));
if (({ Value t277479 = get(o_114052, NM(8), SITE(184730)); less(t277479, ({ Value t277478 = element(get(X_114047, NM(595), SITE(184731)), k_114054); add(t277478, Value((num(get(o_114052, NM(4), SITE(184732))) * 0.3))); }), 1); })) {
(void)(hard_114058 = Jmin(hard_114058, 0.9));
}
}
}
Value a2_114059 = ({ const Value t277480[] = {Value((({ Value t277481 = want_114056; (num(t277481) - num(get(o_114052, NM(296), SITE(184733)))); }) * 1.1)), Value((-hard_114058)), ({ const Value t277482 = get(o_114052, NM(838), SITE(184734)); truthy(t277482) ? t277482 : Value(1.2); })}; call(G.clamp4_264, undefined, t277480, uint32_t(3)); });
(void)({ const double t277484 = Jmax(0.0, num(({ Value t277483 = get(o_114052, NM(296), SITE(184735)); add(t277483, Value((num(a2_114059) * num(dt_114043)))); }))); set(o_114052, NM(296), Value(t277484), SITE(184736)); t277484; });
(void)({ const Value t277486 = (less(a2_114059, Value((-0.6)), 0) ? ({ const Value t277485[] = {Value(((-num(a2_114059)) / 5.0))}; call(G.clamp4_264, undefined, t277485, uint32_t(1)); }) : Value(0.0)); set(o_114052, NM(392), t277486, SITE(184737)); t277486; });
Value y_114060 = (less(get(o_114052, NM(3789), SITE(184743)), Value(40.0), 1) ? Value(({ Value t277487 = element(get(X_114047, NM(595), SITE(184738)), k_114054); (num(t277487) - (num(get(o_114052, NM(4), SITE(184739))) * 0.3)); })) : ({ const Value t277490 = get(o_114052, NM(474), SITE(184740)); !t277490.none() ? t277490 : ({ const Value t277488 = X_114047; ({ const Value t277489[] = {get(o_114052, NM(776), SITE(184741)), Value(x_114053)}; invoke(t277488, NM(8), SITE(184742), t277489, uint32_t(2)); }); }); })); double d_114061 = ({ Value t277492 = (truthy(({ const Value t277491 = get(o_114052, NM(653), SITE(184745)); !truthy(t277491) ? t277491 : Value(less(get(o_114052, NM(4215), SITE(184746)), Value(0.0), 1)); })) ? get(o_114052, NM(8), SITE(184744)) : y_114060); (num(t277492) - num(get(o_114052, NM(8), SITE(184747)))); });
if (less(get(o_114052, NM(4215), SITE(184748)), Value(0.0), 1)) {
(void)({ const Value t277493 = o_114052; const Value t277495 = get(t277493, NM(4215), SITE(184749)); const double t277496 = (num(t277495) - num(dt_114043)); set(t277493, NM(4215), Value(t277496), SITE(184750)); t277496; });
}
double top3_114062 = (!equal(get(o_114052, NM(474), SITE(184753)), null) ? Jmin((0.5 * num(get(o_114052, NM(296), SITE(184751)))), 1.6) : Jmin((0.12 * num(get(o_114052, NM(296), SITE(184752)))), 1.3)); Value u_114063 = ({ const Value t277497[] = {Value((d_114061 * 0.9)), Value((-top3_114062)), Value(top3_114062)}; call(G.clamp4_264, undefined, t277497, uint32_t(3)); });
(void)({ const Value t277498 = o_114052; const Value t277500 = get(t277498, NM(850), SITE(184754)); const Value t277501 = add(t277500, ({ const Value t277502[] = {Value((num(u_114063) - num(get(o_114052, NM(850), SITE(184755))))), Value(((-2.2) * num(dt_114043))), Value((2.2 * num(dt_114043)))}; call(G.clamp4_264, undefined, t277502, uint32_t(3)); })); set(t277498, NM(850), t277501, SITE(184756)); t277501; });
(void)({ const Value t277503 = y_114060; set(o_114052, NM(428), t277503, SITE(184757)); t277503; });
(void)({ const Value t277504 = o_114052; const Value t277506 = get(t277504, NM(8), SITE(184758)); const Value t277507 = add(t277506, Value((num(get(o_114052, NM(850), SITE(184759))) * num(dt_114043)))); set(t277504, NM(8), t277507, SITE(184760)); t277507; });
(void)({ const Value t277508 = o_114052; const Value t277510 = get(t277508, NM(103), SITE(184761)); const Value t277511 = add(t277510, Value((num(get(o_114052, NM(296), SITE(184762))) * num(dt_114043)))); set(t277508, NM(103), t277511, SITE(184763)); t277511; });
if (truthy(({ const Value t277513 = ({ const Value t277512 = get(o_114052, NM(653), SITE(184764)); !truthy(t277512) ? t277512 : Value((std::fabs((num(get(o_114052, NM(8), SITE(184765))) - num(y_114060))) < 0.2)); }); !truthy(t277513) ? t277513 : Value(less(get(o_114052, NM(4215), SITE(184766)), Value(0.0), 2)); }))) {
(void)({ const double t277514 = 0.0; set(o_114052, NM(653), Value(t277514), SITE(184767)); t277514; });
}
(void)({ const double t277516 = ({ Value t277515 = get(o_114052, NM(8), SITE(184768)); (num(t277515) / G.LANE_288); }); set(o_114052, NM(81), Value(t277516), SITE(184769)); t277516; });
(void)({ const double t277518 = ({ Value t277517 = get(o_114052, NM(850), SITE(184770)); std::atan2(num(t277517), Jmax(5.0, num(get(o_114052, NM(296), SITE(184771))))); }); set(o_114052, NM(847), Value(t277518), SITE(184772)); t277518; });
}
} }
return undefined;
}
// unlike2 170081
Value w19996(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114181 = c[0]; Value b_114182 = c[1]; 
Value p_114183 = ({ const Value t277839[] = {a2_114181}; call(G.rgb10_5648, undefined, t277839, uint32_t(1)); }); Value q2_114184 = ({ const Value t277840[] = {b_114182}; call(G.rgb10_5648, undefined, t277840, uint32_t(1)); }); double m3_114185 = (num(({ Value t277841 = element(p_114183, 0.0); add(t277841, element(q2_114184, 0.0)); })) / 512.0); Value d_114186 = listed({Value(({ Value t277842 = element(p_114183, 0.0); (num(t277842) - num(element(q2_114184, 0.0))); })), Value(({ Value t277843 = element(p_114183, 1.0); (num(t277843) - num(element(q2_114184, 1.0))); })), Value(({ Value t277844 = element(p_114183, 2.0); (num(t277844) - num(element(q2_114184, 2.0))); }))});
return Value(std::sqrt(({ double t277849 = ({ double t277847 = ({ double t277845 = ((2.0 + m3_114185) * num(element(d_114186, 0.0))); (t277845 * num(element(d_114186, 0.0))); }); (t277847 + ({ double t277846 = (4.0 * num(element(d_114186, 1.0))); (t277846 * num(element(d_114186, 1.0))); })); }); (t277849 + ({ double t277848 = ((3.0 - m3_114185) * num(element(d_114186, 2.0))); (t277848 * num(element(d_114186, 2.0))); })); })));
}
// then 171550
Value w20180(const Call& c) { (void)c;     Value x_114492 = c[0]; Value k_114493 = c[1]; 
return (equal(k_114493, TX(3231)) ? listed({listed({TX(248), TX(15374)}), listed({TX(2), TX(15363)}), listed({TX(2651), TX(15286), TX(15104)}), listed({TX(2651), TX(15364), TX(15104)})}) : listed({listed({TX(2651), TX(15425), TX(6779)}), listed({TX(2), TX(15426)})}));
}
// with 171576
Value w20192(const Call& c) { (void)c;      
return made(SHAPE(2798), {TX(15451)});
}
// log 171597
Value w20198(const Call& c) { Globals& G = *now_; (void)c;     Value x_114510 = c[0]; Value k_114511 = c[1]; 
return glue({TX(15487), (equal(k_114511, TX(3991)) ? TX(15488) : (equal(k_114511, TX(15469)) ? glue({TX(15489), G.FOOT4_5663, TX(15490)}) : TX(15491)))});
}
// none 171832
Value w20255(const Call& c) { Globals& G = *now_; (void)c;     Value x_114576 = c[0]; Value D11_114577 = c[1]; 
Value was_114578 = ({ const Value t278648[] = {x_114576}; call(G.moved_5668, undefined, t278648, uint32_t(1)); });
if (!truthy(get(get(get(x_114576, NM(103), SITE(186239)), NM(2197), SITE(186240)), NM(101), SITE(186241)))) {
(void)({ const Value t278649 = TX(3239); set(get(get(x_114576, NM(103), SITE(186242)), NM(2197), SITE(186243)), NM(101), t278649, SITE(186244)); t278649; });
}
if (!truthy(was_114578)) {
(void)({ const Value t278650 = D11_114577; ({ const Value t278651[] = {get(x_114576, NM(103), SITE(186245))}; invoke(t278650, NM(2729), SITE(186246), t278651, uint32_t(1)); }); });
}
return (truthy(was_114578) ? TX(15738) : glue({TX(15739), G.FOOT4_5663, TX(15740)}));
}
// act 171898
Value w20274(const Call& c) { (void)c;     Value x_114599 = c[0]; Value k_114600 = c[1]; Value D11_114601 = c[2]; 
(void)({ Value t278663 = get(x_114599, NM(116), SITE(186309)); ({ const double t278662 = (truthy(({ const Value t278661 = get(get(x_114599, NM(116), SITE(186307)), NM(2215), SITE(186308)); truthy(t278661) ? t278661 : Value(!equal(k_114600, TX(2680))); })) ? 1.0 : 0.0); set(t278663, NM(2215), Value(t278662), SITE(186310)); t278662; }); });
if (!equal(k_114600, TX(2680))) {
(void)({ const Value t278664 = D11_114601; ({ const Value t278665[] = {get(x_114599, NM(103), SITE(186311))}; invoke(t278664, NM(2322), SITE(186312), t278665, uint32_t(1)); }); });
}
return undefined;
}
// feelAt 173007
Value w20459(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114894 = c[0]; 
return ({ const Value t279097 = G.FEEL3_5840; ({ const Value t279098[] = {Value(function(w20460, "", 1, {car3_114894}, 2))}; invoke(t279097, NM(4316), SITE(186640), t279098, uint32_t(1)); }); });
}
// text 173450
Value w20550(const Call& c) { (void)c;      
return TX(15977);
}
// title 173452
Value w20556(const Call& c) { (void)c;      
return TX(15980);
}
// function 174026
Value w20667(const Call& c) { (void)c;   const Value k_115240 = c.fn->held_()[0];  Value c3_115243 = c[0]; 
return Value(equal(get(c3_115243, NM(152), SITE(187395)), k_115240));
}
// line 175620
Value w20816(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115580 = c[0]; 
Value r4_115581 = f5909(s2_115580);
return made(SHAPE(2865), {TX(965), (truthy(get(r4_115581, NM(2196), SITE(188627))) ? glue({get(get(r4_115581, NM(2196), SITE(188625)), NM(91), SITE(188626))}) : TX(16445)), (truthy(get(r4_115581, NM(2291), SITE(188641))) ? glue({TX(16446), ({ const Value t281390[] = {get(r4_115581, NM(2291), SITE(188628))}; call(G.sec5_5711, undefined, t281390, uint32_t(1)); }), TX(16447), ({ const Value t281391[] = {get(get(r4_115581, NM(2196), SITE(188629)), NM(2291), SITE(188630))}; call(G.sec5_5711, undefined, t281391, uint32_t(1)); }), TX(3038), (({ Value t281394 = get(get(r4_115581, NM(1069), SITE(188637)), NM(2296), SITE(188638)); less(t281394, get(get(r4_115581, NM(1069), SITE(188639)), NM(2196), SITE(188640)), 1); }) ? glue({TX(16448), ({ const Value t281392[] = {get(get(r4_115581, NM(1069), SITE(188631)), NM(2296), SITE(188632))}; call(G.sec5_5711, undefined, t281392, uint32_t(1)); }), TX(16449)}) : (truthy(get(get(r4_115581, NM(1069), SITE(188635)), NM(2196), SITE(188636))) ? glue({TX(16450), ({ const Value t281393[] = {get(get(r4_115581, NM(1069), SITE(188633)), NM(2196), SITE(188634))}; call(G.sec5_5711, undefined, t281393, uint32_t(1)); }), TX(16417)}) : TX(16451)))}) : TX(2)), Value(array()), Value(array()), r4_115581});
}
// function 175626
Value w20818(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115592 = c[0]; 
return ({ const Value t281482[] = {get(c3_115592, NM(495), SITE(188699))}; call(G.roadable_5796, undefined, t281482, uint32_t(1)); });
}
// function 175646
Value w20843(const Call& c) { (void)c;     Value x_115630 = c[0]; 
return element(x_115630, 1.0);
}
// function 175677
Value w20874(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115640 = c.fn->held_()[0];  Value p_115683 = c[0]; 
return ({ const bool t281942 = !truthy(element(get(c2_115640, NM(798), SITE(189138)), p_115683)); !t281942 ? Value(t281942) : ({ const Value t281940 = element(G.PARTS2_5901, p_115683); ({ const Value t281941[] = {get(c2_115640, NM(495), SITE(189139))}; invoke(t281940, NM(3006), SITE(189140), t281941, uint32_t(1)); }); }); });
}
// function 175684
Value w20880(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115640 = c.fn->held_()[0];  Value x_115690 = c[0]; 
return ({ const Value t281961[] = {get(element(G.GEAR_5825, x_115690), NM(91), SITE(189162)), listed({TX(2784), x_115690, get(c2_115640, NM(80), SITE(189163))}), made(SHAPE(2883), {get(element(G.GEAR_5825, x_115690), NM(743), SITE(189164)), glue({TX(16352), get(element(G.GEAR_5825, x_115690), NM(2292), SITE(189165)), TX(2883)})})}; call(G.ch_5966, undefined, t281961, uint32_t(3)); });
}
// count 176065
Value w20988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115921 = c[0]; Value t_115922 = c[1]; 
if (truthy(({ const bool t282732 = (({ Value t282725 = ({ const Value t282724 = global(NM(218), SITE(190055)); invoke(t282724, NM(219), SITE(190056), nullptr, uint32_t(0)); }); (num(t282725) - num(get(get(get(self, NM(3851), SITE(190057)), NM(846), SITE(190058)), NM(2535), SITE(190059)))); }) < 1200.0); t282732 ? Value(t282732) : ({ const Value t282731 = ({ const Value t282727 = get(r4_115921, NM(695), SITE(190060)); !truthy(t282727) ? t282727 : Value(({ Value t282726 = get(r4_115921, NM(4343), SITE(190061)); equal(t282726, ({ 0.0; undefined; })); })); }); !truthy(t282731) ? t282731 : Value((std::fabs(({ Value t282730 = get(t_115922, NM(2585), SITE(190062)); (num(t282730) - num(({ const Value t282728 = self; ({ const Value t282729[] = {r4_115921}; invoke(t282728, NM(710), SITE(190063), t282729, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_115923 = (({ Value t282734 = get(r4_115921, NM(4343), SITE(190066)); equal(t282734, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t282733 = get(t_115922, NM(2585), SITE(190064)); (num(t282733) - num(get(r4_115921, NM(4343), SITE(190065)))); }));
if ((d_115923 < 0.0)) {
(void)({ const Value t282735 = r4_115921; const Value t282737 = get(t282735, NM(2248), SITE(190067)); const double t282738 = (num(t282737) - d_115923); set(t282735, NM(2248), Value(t282738), SITE(190068)); t282738; });
} else {
(void)({ const Value t282739 = r4_115921; const Value t282741 = get(t282739, NM(2306), SITE(190069)); const Value t282742 = add(t282741, Value(d_115923)); set(t282739, NM(2306), t282742, SITE(190070)); t282742; });
}
(void)({ const Value t282743 = get(t_115922, NM(2585), SITE(190071)); set(r4_115921, NM(4343), t282743, SITE(190072)); t282743; });
return undefined;
}
// function 176813
Value w21062(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116075 = c[0]; 
double a2_116076 = ({ double t283097 = (std::sin((num(get(c2_116075, NM(174), SITE(190553))) * 1.1)) * 0.05); (t283097 + (({ Value t283096 = ({ const Value t283095 = get(get(c2_116075, NM(103), SITE(190554)), NM(1851), SITE(190555)); truthy(t283095) ? t283095 : Value(0.0); }); (num(t283096) * std::sin((num(get(c2_116075, NM(174), SITE(190556))) * 5.0))); }) * 0.4)); }); double L5_116077 = 1.05; double top3_116078 = Jmax(0.0, ({ Value t283099 = get(get(c2_116075, NM(789), SITE(190557)), NM(481), SITE(190558)); (num(t283099) - ({ double t283098 = G.HIGH7_6002; (t283098 * num(get(get(c2_116075, NM(789), SITE(190559)), NM(152), SITE(190560)))); })); })); Value X0_116079 = ({ const Value t283100 = c2_116075; ({ const Value t283101[] = {get(get(c2_116075, NM(876), SITE(190561)), NM(1664), SITE(190562))}; invoke(t283100, NM(477), SITE(190563), t283101, uint32_t(1)); }); });
(void)({ const Value t283102 = get(c2_116075, NM(124), SITE(190564)); ({ const Value t283103[] = {X0_116079, Value(top3_116078), Value(function(w21063, "", 1, {Value(L5_116077), c2_116075, Value(a2_116076)}, 2))}; invoke(t283102, NM(81), SITE(190565), t283103, uint32_t(3)); }); });
(void)({ Value t283106 = get(c2_116075, NM(103), SITE(190572)); ({ const Value t283105 = listed({add(get(get(c2_116075, NM(876), SITE(190566)), NM(1664), SITE(190567)), Value((std::sin(a2_116076) * 1.2))), Value(((({ double t283104 = (num(get(get(c2_116075, NM(789), SITE(190568)), NM(481), SITE(190569))) - top3_116078); (t283104 / num(get(get(c2_116075, NM(789), SITE(190570)), NM(152), SITE(190571)))); }) - L5_116077) - 0.2))}); set(t283106, NM(4356), t283105, SITE(190573)); t283105; }); });
return undefined;
}
// function 177259
Value w21110(const Call& c) { (void)c;   const Value c2_116246 = c.fn->held_()[0];  Value p_116247 = c[0]; 
(void)({ const Value t283563 = p_116247; ({ const Value t283564[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2783), Value(1.0), Value(0.01)}; invoke(t283563, NM(61), SITE(191000), t283564, uint32_t(7)); }); });
(void)({ const Value t283565 = p_116247; ({ const Value t283566[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_116246, NM(174), SITE(191001))), 1.6) < 0.8) ? TX(4220) : TX(16804)), Value(0.0)}; invoke(t283565, NM(171), SITE(191002), t283566, uint32_t(5)); }); });
(void)({ const Value t283567 = p_116247; ({ const Value t283568[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(376), Value(0.012)}; invoke(t283567, NM(117), SITE(191003), t283568, uint32_t(3)); }); });
(void)({ const Value t283569 = p_116247; ({ const Value t283570[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14582), Value(1.0), Value(0.01)}; invoke(t283569, NM(61), SITE(191004), t283570, uint32_t(7)); }); });
return undefined;
}
// S24 177461
Value w21180(const Call& c) { Globals& G = *now_; (void)c;     Value t_116326 = c[0]; Value a2_116327 = c[1]; Value b_116328 = c[2]; 
return ({ const Value t283724[] = {Value(({ double t283725 = (num(t_116326) - num(a2_116327)); (t283725 / (num(b_116328) - num(a2_116327))); }))}; call(G.ease18_6041, undefined, t283724, uint32_t(1)); });
}
// on5 177594
Value w21194(const Call& c) { (void)c;     Value t_116365 = c[0]; Value a2_116366 = c[1]; Value b_116367 = c[2]; 
return Value((less(t_116365, a2_116366, 3) && less(t_116365, b_116367, 0)));
}
// burrow 178039
Value w21219(const Call& c) { (void)c;     Value p_116449 = c[0]; Value V5_116450 = c[1]; Value P15_116451 = c[2]; Value s2_116452 = c[3]; 
return ({ const Value t284043 = p_116449; ({ const Value t284044[] = {({ const Value t284045 = V5_116450; ({ const Value t284046[] = {get(P15_116451, NM(2423), SITE(191336))}; invoke(t284045, NM(477), SITE(191337), t284046, uint32_t(1)); }); }), ({ Value t284047 = get(V5_116450, NM(8), SITE(191338)); add(t284047, Value((0.47 * num(get(V5_116450, NM(152), SITE(191339)))))); }), Value(function(w21220, "", 1, {}, 2))}; invoke(t284043, NM(81), SITE(191340), t284044, uint32_t(3)); }); });
}
// function 178433
Value w21286(const Call& c) { Globals& G = *now_; (void)c;   const Value y_116649 = c.fn->held_()[0]; const Value H7_116651 = c.fn->held_()[1]; const Value i_116648 = c.fn->held_()[2]; const Value G22_116647 = c.fn->held_()[3]; const Value x_116650 = c.fn->held_()[4]; const Value t_116652 = c.fn->held_()[5]; const Value pull2_116653 = c.fn->held_()[6]; const Value d_116655 = c.fn->held_()[7]; const Value s2_116654 = c.fn->held_()[8];  Value p_116656 = c[0]; 
Value h4_116657 = add(add(y_116649, H7_116651), Value(0.3)); const Value t284519 = listOf(({ const Value t284517[] = {({ const Value t284518 = i_116648; !t284518.none() ? t284518 : get(G22_116647, NM(495), SITE(191722)); })}; call(G.engineSize_2425, undefined, t284517, uint32_t(1)); })); Value W9_116658 = element(t284519, 0.0);
(void)({ const Value t284520 = p_116656; ({ const Value t284521[] = {x_116650, Value(G.BEAM2_6066), Value(function(w21287, "", 1, {i_116648, h4_116657, t_116652, pull2_116653, d_116655}, 2))}; invoke(t284520, NM(664), SITE(191723), t284521, uint32_t(3)); }); });
if (equal(i_116648, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t284522(listed({Value((-1.0)), Value(1.0)})); t284522.next();) { Value q2_116660 = t284522.now();
(void)({ const Value t284523[] = {p_116656, listed({x_116650, Value((num(h4_116657) - 0.02))}), listed({add(x_116650, Value(((num(q2_116660) * num(W9_116658)) * 0.28))), Value((num(add(y_116649, H7_116651)) - 0.02))})}; call(G.chain2_2432, undefined, t284523, uint32_t(3)); });
}
(void)({ const Value t284524 = p_116656; ({ const Value t284525[] = {x_116650, y_116649, Value(function(w21288, "", 1, {i_116648, s2_116654}, 2)), ({ const Value t284526 = get(s2_116654, NM(2436), SITE(191724)); truthy(t284526) ? t284526 : Value(0.0); })}; invoke(t284524, NM(664), SITE(191725), t284525, uint32_t(4)); }); });
return undefined;
}
// at 178618
Value w21335(const Call& c) { (void)c;   const Value w_116763 = c.fn->held_()[0];  Value t_116764 = c[0]; 
return made(SHAPE(2937), {({ const Value t284859 = w_116763; ({ const Value t284860[] = {t_116764}; invoke(t284859, NM(81), SITE(191945), t284860, uint32_t(1)); }); })});
}
// things18 179206
Value w21426(const Call& c) { (void)c;      
return Value(array());
}
// rest4 180013
Value w21510(const Call& c) { (void)c;      
return Value(0.0);
}
// function 180170
Value w21564(const Call& c) { (void)c;      
return Value(1.0);
}
// baked 181015
Value w21690(const Call& c) { (void)c;     Value p_117564 = c[0]; Value x_117565 = c[1]; Value y_117566 = c[2]; Value t_117567 = c[3]; 
return ({ const Value t287078 = p_117564; ({ const Value t287079[] = {x_117565, y_117566, Value(function(w21691, "", 1, {t_117567}, 2))}; invoke(t287078, NM(664), SITE(193443), t287079, uint32_t(3)); }); });
}
// side7 181584
Value w21709(const Call& c) { (void)c;     Value G22_117630 = c[0]; 
return Value((truthy(get(G22_117630, NM(148), SITE(193503))) ? (-1.0) : 1.0));
}
// function 181878
Value w21718(const Call& c) { Globals& G = *now_; (void)c;     Value t_117662 = c[0]; 
return Value(less(t_117662, Value(G.HALF9_6268), 1));
}
// function 182363
Value w21787(const Call& c) { (void)c;   const Value t0_117823 = c.fn->held_()[0];  Value q2_117824 = c[0]; 
return listed({add(t0_117823, q2_117824), TX(4246), Value((-9.0)), Value(0.3)});
}
// things 183559
Value w21978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_118323 = get(self, NM(789), SITE(195345));
if (!truthy(V5_118323)) {
return Value(array());
}
Value l_118324 = ({ const Value t289220 = ({ const Value t289218 = get(get(self, NM(142), SITE(195346)), NM(663), SITE(195347)); ({ const Value t289219[] = {Value(function(w21979, "", 1, {}, 2))}; invoke(t289218, NM(70), SITE(195348), t289219, uint32_t(1)); }); }); ({ const Value t289221[] = {Value(function(w21980, "", 1, {V5_118323}, 2))}; invoke(t289220, NM(16), SITE(195349), t289221, uint32_t(1)); }); });
if (truthy(({ Value t289223; t289223 = ({ const Value t289225 = ({ Value t289224 = G.PLACE5_6236; element(t289224, get(self, NM(673), SITE(195350))); }); if (t289225.none()) goto L289222; get(t289225, NM(1477), SITE(195351)); }); L289222: t289223; }))) {
(void)({ const Value t289226 = l_118324; ({ Arr* t289227 = array(1); spread(t289227, ({ const Value t289229 = ({ Value t289228 = G.PLACE5_6236; element(t289228, get(self, NM(673), SITE(195352))); }); ({ const Value t289230[] = {self}; invoke(t289229, NM(1477), SITE(195353), t289230, uint32_t(1)); }); })); const Value t289227r = invoke(t289226, NM(2), SITE(195354), t289227->a, uint32_t(t289227->n)); keep(t289227); t289227r; }); });
}
if (equal(get(self, NM(673), SITE(195355)), TX(3158))) {
{
const Value t289235 = listOf(({ const Value t289234 = ({ Value t289232; t289232 = ({ const Value t289233 = get(self, NM(76), SITE(195356)); if (t289233.none()) goto L289231; get(t289233, NM(4356), SITE(195357)); }); L289231: t289232; }); truthy(t289234) ? t289234 : listed({get(get(self, NM(142), SITE(195358)), NM(1664), SITE(195359)), Value(2.0)}); })); Value a2_118327 = element(t289235, 0.0); Value b_118328 = element(t289235, 1.0);
(void)({ const Value t289236 = l_118324; ({ const Value t289237[] = {made(SHAPE(2931), {TX(17288), Value(({ Value t289240 = ({ const Value t289238 = V5_118323; ({ const Value t289239[] = {a2_118327}; invoke(t289238, NM(477), SITE(195360), t289239, uint32_t(1)); }); }); (num(t289240) - (0.12 * num(get(V5_118323, NM(152), SITE(195361))))); })), Value(({ Value t289242 = get(V5_118323, NM(481), SITE(195362)); (num(t289242) - ({ Value t289241 = add(b_118328, Value(0.12)); (num(t289241) * num(get(V5_118323, NM(152), SITE(195363)))); })); })), Value((0.24 * num(get(V5_118323, NM(152), SITE(195364))))), Value((0.3 * num(get(V5_118323, NM(152), SITE(195365)))))}), made(SHAPE(2931), {TX(1079), ({ const Value t289243 = V5_118323; ({ const Value t289244[] = {add(element(get(get(self, NM(142), SITE(195366)), NM(648), SITE(195367)), 1.0), Value(0.2))}; invoke(t289243, NM(477), SITE(195368), t289244, uint32_t(1)); }); }), ({ Value t289245 = get(V5_118323, NM(8), SITE(195369)); add(t289245, Value((0.3 * num(get(V5_118323, NM(152), SITE(195370)))))); }), Value((1.3 * num(get(V5_118323, NM(152), SITE(195371))))), Value((1.1 * num(get(V5_118323, NM(152), SITE(195372)))))}), made(SHAPE(2931), {TX(2764), ({ const Value t289246 = V5_118323; ({ const Value t289247[] = {element(get(get(self, NM(142), SITE(195373)), NM(648), SITE(195374)), 0.0)}; invoke(t289246, NM(477), SITE(195375), t289247, uint32_t(1)); }); }), ({ Value t289248 = get(V5_118323, NM(8), SITE(195376)); add(t289248, Value((0.1 * num(get(V5_118323, NM(152), SITE(195377)))))); }), Value((3.3 * num(get(V5_118323, NM(152), SITE(195378))))), Value((1.4 * num(get(V5_118323, NM(152), SITE(195379)))))})}; invoke(t289236, NM(2), SITE(195380), t289237, uint32_t(3)); }); });
(void)({ const Value t289249 = get(get(self, NM(142), SITE(195381)), NM(197), SITE(195382)); ({ const Value t289250[] = {Value(function(w21981, "", 2, {l_118324, V5_118323}, 2))}; invoke(t289249, NM(21), SITE(195383), t289250, uint32_t(1)); }); });
}
}
return ({ const Value t289251 = l_118324; ({ const Value t289252[] = {Value(function(w21982, "", 1, {V5_118323}, 2))}; invoke(t289251, NM(70), SITE(195384), t289252, uint32_t(1)); }); });
}
// hold 183970
Value w22055(const Call& c) { (void)c;   const Value snd_118578 = c.fn->held_()[0];  Value q2_118582 = restArgs(c, 0); 
return ({ const Value t290062 = snd_118578; ({ Arr* t290063 = array(1); spread(t290063, q2_118582); const Value t290063r = invoke(t290062, NM(761), SITE(196187), t290063->a, uint32_t(t290063->n)); keep(t290063); t290063r; }); });
}
// function 184029
Value w22074(const Call& c) { (void)c;   const Value c3_118619 = c.fn->held_()[0];  Value q2_118620 = c[0]; 
return Value(({ Value t290215 = get(q2_118620, NM(80), SITE(196345)); equal(t290215, get(c3_118619, NM(80), SITE(196346))); }));
}
// function 184545
Value w22158(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118831 = c.fn->held_()[0]; const Value u_118832 = c.fn->held_()[1];  Value p2_118833 = c[0]; 
(void)({ const Value t290615 = p2_118833; ({ const Value t290616[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17378), G.INK16_6364, Value(0.01)}; invoke(t290615, NM(61), SITE(196693), t290616, uint32_t(7)); }); });
(void)({ const Value t290617 = p2_118833; ({ const Value t290618[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17379), Value(0.012)}; invoke(t290617, NM(117), SITE(196694), t290618, uint32_t(3)); }); });
{ double n4_118836 = 0.0;
for (; (n4_118836 < 10.0); (n4_118836 = (n4_118836 + 1.0))) {
(void)({ const Value t290620 = p2_118833; ({ const Value t290621[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_118836 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_118836 * 0.068)))})}), TX(17380), Value(0.003)}; invoke(t290620, NM(117), SITE(196695), t290621, uint32_t(3)); }); });
} }
(void)({ const Value t290622 = p2_118833; ({ const Value t290623[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17381), Value(0.014)}; invoke(t290622, NM(171), SITE(196696), t290623, uint32_t(6)); }); });
(void)({ const Value t290624 = p2_118833; ({ const Value t290625[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17382), Value(0.006)}; invoke(t290624, NM(171), SITE(196697), t290625, uint32_t(6)); }); });
(void)({ const Value t290626 = p2_118833; ({ const Value t290627[] = {(truthy(get(d_118831, NM(2497), SITE(196698))) ? TX(17383) : TX(17384)), Value(0.28), Value(0.31), Value(0.05), TX(4132), TX(11), Value(600.0)}; invoke(t290626, NM(174), SITE(196699), t290627, uint32_t(7)); }); });
(void)({ const Value t290628 = p2_118833; ({ const Value t290629[] = {TX(17385), Value((-0.28)), Value(0.31), Value(0.04), TX(4144)}; invoke(t290628, NM(174), SITE(196700), t290629, uint32_t(5)); }); });
(void)({ const Value t290630 = p2_118833; ({ const Value t290631[] = {TX(17386), Value((-0.28)), Value(0.26), Value(0.04), TX(4144)}; invoke(t290630, NM(174), SITE(196701), t290631, uint32_t(5)); }); });
(void)({ const Value t290632 = p2_118833; ({ const Value t290633[] = {({ const Value t290634[] = {get(d_118831, NM(1305), SITE(196702))}; call(G.sec6_6373, undefined, t290634, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17387)}; invoke(t290632, NM(174), SITE(196703), t290633, uint32_t(5)); }); });
if (less(u_118832, Value(0.12), 1)) {
(void)({ const Value t290635 = p2_118833; ({ const Value t290636[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t290637[] = {Value(0.14), Value(0.42), ({ const Value t290638[] = {Value(((num(u_118832) - 0.12) / 0.2))}; call(G.clamp55_6361, undefined, t290638, uint32_t(1)); })}; call(G.mix30_6362, undefined, t290637, uint32_t(3)); }), Value(0.2)})}), TX(17348), Value(0.009)}; invoke(t290635, NM(117), SITE(196704), t290636, uint32_t(3)); }); });
}
Value s2_118834 = ({ const Value t290639[] = {get(d_118831, NM(2090), SITE(196705))}; call(G.sec6_6373, undefined, t290639, uint32_t(1)); }); double n3_118835 = std::floor((({ Value t290641 = ({ const Value t290640[] = {Value(((num(u_118832) - 0.36) / 0.5))}; call(G.clamp55_6361, undefined, t290640, uint32_t(1)); }); (num(t290641) * num(lengthOf(s2_118834, SITE(196706)))); }) + 0.001));
(void)({ const Value t290642 = p2_118833; ({ const Value t290643[] = {({ const Value t290644 = s2_118834; ({ const Value t290645[] = {Value(0.0), Value(n3_118835)}; invoke(t290644, NM(74), SITE(196707), t290645, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_118835))), Value(0.03), Value(0.085), TX(17388), TX(11), Value(600.0)}; invoke(t290642, NM(174), SITE(196708), t290643, uint32_t(7)); }); });
if (less(u_118832, Value(0.9), 1)) {
(void)({ const Value t290646 = p2_118833; ({ const Value t290647[] = {add(TX(17389), get(d_118831, NM(678), SITE(196709))), Value(0.28), Value((-0.05)), Value(0.045), TX(17388)}; invoke(t290646, NM(174), SITE(196710), t290647, uint32_t(5)); }); });
}
if ((less(u_118832, Value(0.3), 1) && less(u_118832, Value(0.98), 0))) {
(void)({ const Value t290648 = p2_118833; ({ const Value t290649[] = {Value((0.16 + (0.24 * num(({ const Value t290650[] = {Value(((num(u_118832) - 0.36) / 0.5))}; call(G.clamp55_6361, undefined, t290650, uint32_t(1)); }))))), Value(0.05), Value(function(w22159, "", 1, {}, 2))}; invoke(t290648, NM(664), SITE(196711), t290649, uint32_t(3)); }); });
}
return undefined;
}
// wet6 184904
Value w22221(const Call& c) { Globals& G = *now_; (void)c;     Value p_118984 = c[0]; Value b_118985 = c[1]; Value top3_118986 = c[2]; Value c0_118987 = c[3]; Value c1_118988 = c[4]; Value R6_118989 = c[5]; Value t291057 = c[6]; if (t291057.undef()) t291057 = Value(9.0); Value n3_118990 = t291057; 
(void)({ const Value t291058 = p_118984; ({ const Value t291059[] = {element(b_118985, 0.0), Value(G.DEEP6_6399), Value(({ Value t291060 = element(b_118985, 1.0); (num(t291060) - num(element(b_118985, 0.0))); })), Value((num(top3_118986) - G.DEEP6_6399)), ({ const Value t291061 = p_118984; ({ const Value t291062[] = {Value(0.0), top3_118986, Value(0.0), Value(G.DEEP6_6399), listed({Value(0.0), c0_118987}), listed({Value(1.0), c1_118988})}; invoke(t291061, NM(127), SITE(197041), t291062, uint32_t(6)); }); }), Value(0.0)}; invoke(t291058, NM(61), SITE(197042), t291059, uint32_t(6)); }); });
{ double i_118991 = 0.0;
for (; ({ double t291065 = i_118991; (t291065 < (({ Value t291064 = element(b_118985, 1.0); (num(t291064) - num(element(b_118985, 0.0))); }) * num(n3_118990))); }); (i_118991 = (i_118991 + 1.0))) {
{
double y_118992 = (num(top3_118986) - ({ Value t291066 = call(R6_118989, undefined, nullptr, uint32_t(0)); (num(t291066) * (num(top3_118986) - G.DEEP6_6399)); })); double s2_118993 = (0.5 + ((num(top3_118986) - y_118992) * 0.5));
(void)({ const Value t291067 = p_118984; ({ const Value t291068[] = {({ const Value t291069[] = {element(b_118985, 0.0), element(b_118985, 1.0), call(R6_118989, undefined, nullptr, uint32_t(0))}; call(G.mix31_6393, undefined, t291069, uint32_t(3)); }), Value(y_118992), Value(((0.03 + (0.05 * num(call(R6_118989, undefined, nullptr, uint32_t(0))))) * s2_118993)), Value((0.012 * s2_118993)), (less(call(R6_118989, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17411) : TX(17412)), Value(0.0)}; invoke(t291067, NM(549), SITE(197043), t291068, uint32_t(6)); }); });
}
} }
return undefined;
}
// end 185278
Value w22264(const Call& c) { (void)c;     Value l_119230 = c[0]; 
return ({ Value t291567 = get(({ const Value t291563 = l_119230; ({ const Value t291564[] = {Value((-1.0))}; invoke(t291563, NM(81), SITE(197265), t291564, uint32_t(1)); }); }), NM(302), SITE(197266)); add(t291567, Value((num(lengthOf(get(({ const Value t291565 = l_119230; ({ const Value t291566[] = {Value((-1.0))}; invoke(t291565, NM(81), SITE(197267), t291566, uint32_t(1)); }); }), NM(1502), SITE(197268)), SITE(197269))) / 2.0))); });
}
// cam 185455
Value w22291(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119331 = c[0]; 
return made(SHAPE(287), {Value((truthy(get(c2_119331, NM(433), SITE(197471))) ? 0.0 : ({ double t291881 = (1.1 * num(({ const Value t291879[] = {get(c2_119331, NM(174), SITE(197469)), Value(3.4), Value(G.STOP2_6435)}; call(G.st3_6395, undefined, t291879, uint32_t(3)); }))); (t291881 * (1.0 - num(({ const Value t291880[] = {get(c2_119331, NM(174), SITE(197470)), Value((G.GO4_6437 + 0.4)), Value((G.OFF4_6438 - 0.4))}; call(G.st3_6395, undefined, t291880, uint32_t(3)); })))); }))), Value(1.0)});
}
// heap 186409
Value w22393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119824 = c[0]; 
const Value t293325 = self; needObject(t293325); Value L5_119825 = get(t293325, NM(207), SITE(198752)); Value w_119826 = get(t293325, NM(4), SITE(198753)); Value low9_119827 = get(t293325, NM(433), SITE(198754)); Value k_119828 = get(L5_119825, NM(152), SITE(198755));
if (truthy(low9_119827)) {
return listed({({ Value t293326 = element(get(L5_119825, NM(331), SITE(198756)), 1.0); add(t293326, Value((((num(s2_119824) - 2.0) * 0.168) * num(k_119828)))); }), add(({ Value t293332 = ({ Value t293328 = get(L5_119825, NM(790), SITE(198757)); add(t293328, Value(({ double t293327 = (0.036 * num(k_119828)); (t293327 * G.F5_6452); }))); }); add(t293332, Value((0.5 * ({ double t293331 = ({ Value t293329 = get(L5_119825, NM(13), SITE(198758)); (num(t293329) - num(get(L5_119825, NM(790), SITE(198759)))); }); (t293331 - ({ double t293330 = (0.066 * num(k_119828)); (t293330 * G.F5_6452); })); })))); }), Value(4.0))});
}
bool back6_119829 = less(s2_119824, Value(3.0), 0);
return (back6_119829 ? listed({Value(({ double t293333 = (num(w_119826) * 0.585); (t293333 + (((num(s2_119824) - 1.0) * 0.16) * num(k_119828))); })), add(({ Value t293335 = get(L5_119825, NM(790), SITE(198760)); add(t293335, Value(({ double t293334 = (0.045 * num(k_119828)); (t293334 * G.F5_6452); }))); }), Value(6.0))}) : listed({Value(({ double t293336 = (num(w_119826) * 0.585); (t293336 + (((num(s2_119824) - 3.5) * 0.16) * num(k_119828))); })), ({ Value t293340 = add(({ Value t293338 = get(L5_119825, NM(790), SITE(198761)); add(t293338, Value(({ double t293337 = (0.045 * num(k_119828)); (t293337 * G.F5_6452); }))); }), Value(8.0)); add(t293340, Value(({ double t293339 = (0.078 * num(k_119828)); (t293339 * G.F5_6452); }))); })}));
}
// at19 186513
Value f22424(double v_119945, Value x02_119921, Value x12_119923, Value y02_119922, Value y12_119924) { Globals& G = *now_; 
return listed({({ const Value t293522[] = {x02_119921, x12_119923, Value(v_119945)}; call(G.mix34_6449, undefined, t293522, uint32_t(3)); }), ({ const Value t293523[] = {y02_119922, y12_119924, Value(v_119945)}; call(G.mix34_6449, undefined, t293523, uint32_t(3)); })});
}
// function 187341
Value w22530(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120356 = c[0]; 
(void)({ const Value t294608 = p3_120356; ({ const Value t294609[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17811), G.INK20_6498, Value(0.001), Value(0.0014)}; invoke(t294608, NM(61), SITE(199628), t294609, uint32_t(8)); }); });
(void)({ const Value t294610 = p3_120356; ({ const Value t294611[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17660), G.INK20_6498, Value(0.0012)}; invoke(t294610, NM(124), SITE(199629), t294611, uint32_t(4)); }); });
(void)({ const Value t294612 = p3_120356; ({ const Value t294613[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17812), Value(0.0)}; invoke(t294612, NM(124), SITE(199630), t294613, uint32_t(3)); }); });
return undefined;
}
// night10 187440
Value w22546(const Call& c) { (void)c;     Value p_120434 = c[0]; Value w_120435 = c[1]; Value h4_120436 = c[2]; Value a2_120437 = c[3]; Value b_120438 = c[4]; 
(void)({ const Value t294709 = p_120434; ({ const Value t294710[] = {Value((-0.1)), Value((-0.1)), add(w_120435, Value(0.2)), add(h4_120436, Value(0.2)), ({ const Value t294711 = p_120434; ({ const Value t294712[] = {Value(0.0), Value(0.0), Value(0.0), h4_120436, listed({Value(0.0), b_120438}), listed({Value(1.0), a2_120437})}; invoke(t294711, NM(127), SITE(199670), t294712, uint32_t(6)); }); }), Value(0.0)}; invoke(t294709, NM(61), SITE(199671), t294710, uint32_t(6)); }); });
return undefined;
}
// back 187842
Value w22601(const Call& c) { Globals& G = *now_; (void)c;     Value p_120634 = c[0]; Value w_120635 = c[1]; Value h4_120636 = c[2]; 
(void)({ const Value t295262 = p_120634; ({ const Value t295263[] = {Value((-0.1)), Value(0.0), add(w_120635, Value(0.2)), add(h4_120636, Value(0.1)), TX(17919), Value(0.0)}; invoke(t295262, NM(61), SITE(199888), t295263, uint32_t(6)); }); });
(void)({ const Value t295264 = p_120634; ({ const Value t295265[] = {Value((-0.1)), Value(0.0), add(w_120635, Value(0.2)), Value(0.8), TX(17920), Value(0.0)}; invoke(t295264, NM(61), SITE(199889), t295265, uint32_t(6)); }); });
(void)({ const Value t295266 = p_120634; ({ const Value t295267[] = {Value((-0.1)), Value(0.8), add(w_120635, Value(0.2)), Value(0.03), TX(17921), Value(0.0)}; invoke(t295266, NM(61), SITE(199890), t295267, uint32_t(6)); }); });
{ double a2_120637 = 0.4;
for (; less(Value(a2_120637), w_120635, 0); (void)(a2_120637 = (a2_120637 + 1.2))) {
(void)({ const Value t295269 = p_120634; ({ const Value t295270[] = {listed({listed({Value(a2_120637), Value(0.83)}), listed({Value(a2_120637), h4_120636})}), TX(17922), Value(0.01)}; invoke(t295269, NM(117), SITE(199891), t295270, uint32_t(3)); }); });
} }
(void)({ const Value t295271 = p_120634; ({ const Value t295272[] = {Value(0.5), Value(1.05), Value(function(w22602, "", 1, {}, 2))}; invoke(t295271, NM(664), SITE(199892), t295272, uint32_t(3)); }); });
(void)({ const Value t295273 = p_120634; ({ const Value t295274[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17923), G.INK21_6520, Value(0.01)}; invoke(t295273, NM(61), SITE(199893), t295274, uint32_t(7)); }); });
(void)({ const Value t295275 = p_120634; ({ const Value t295276[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17830), Value(0.014)}; invoke(t295275, NM(117), SITE(199894), t295276, uint32_t(3)); }); });
(void)({ const Value t295277 = p_120634; ({ const Value t295278[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(12075), Value(0.008)}; invoke(t295277, NM(117), SITE(199895), t295278, uint32_t(3)); }); });
(void)({ const Value t295279 = p_120634; ({ const Value t295280[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(12075), Value(0.008)}; invoke(t295279, NM(117), SITE(199896), t295280, uint32_t(3)); }); });
(void)({ const Value t295281[] = {p_120634, w_120635, TX(17924), Value(0.06)}; call(G.tarmac2_6541, undefined, t295281, uint32_t(4)); });
return undefined;
}
// pjob 187970
Value w22627(const Call& c) { (void)c;     Value q2_120705 = c[0]; 
return made(SHAPE(3100), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17928), listed({listed({Value(1.2), TX(1139), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4713), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4713), Value((-5.0)), Value(0.6)})}), Value(function(w22628, "back", 1, {}, 2)), Value(function(w22631, "live", 2, {q2_120705}, 2))});
}
// function 188495
Value w22714(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120918 = c.fn->held_()[0];  Value p2_120927 = c[0]; 
(void)({ const Value t296106 = p2_120927; ({ const Value t296107[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1941), G.INK21_6520, Value(0.012)}; invoke(t296106, NM(61), SITE(200206), t296107, uint32_t(7)); }); });
(void)({ const Value t296108 = p2_120927; ({ const Value t296109[] = {Value((less(t_120918, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16955), Value(0.0)}; invoke(t296108, NM(61), SITE(200207), t296109, uint32_t(6)); }); });
for (Walk t296110(listed({Value((-0.055)), Value(0.055)})); t296110.next();) { Value a2_120928 = t296110.now();
(void)({ const Value t296111 = p2_120927; ({ const Value t296112[] = {a2_120928, Value(0.018), Value(0.018), TX(1913)}; invoke(t296111, NM(171), SITE(200208), t296112, uint32_t(4)); }); });
}
return undefined;
}
// function 188692
Value w22747(const Call& c) { (void)c;   const double W9_120985 = num(c.fn->held_()[0]); const double H7_120986 = num(c.fn->held_()[1]); const double Y_120984 = num(c.fn->held_()[2]);  Value p2_121006 = c[0]; 
(void)({ const Value t296365 = p2_121006; ({ const Value t296366[] = {Value(0.0), Value(0.0), Value(W9_120985), Value(H7_120986), TX(17859), Value(0.0)}; invoke(t296365, NM(61), SITE(200307), t296366, uint32_t(6)); }); });
{ double i_121007 = 0.0;
for (; ((i_121007 * 0.19) < H7_120986); (i_121007 = (i_121007 + 1.0))) {
(void)({ const Value t296368 = p2_121006; ({ const Value t296369[] = {listed({listed({Value(0.0), Value(((i_121007 * 0.19) - Y_120984))}), listed({Value(W9_120985), Value(((i_121007 * 0.19) - Y_120984))})}), TX(17860), Value(0.004)}; invoke(t296368, NM(117), SITE(200308), t296369, uint32_t(3)); }); });
} }
return undefined;
}
// stars 189115
Value w22780(const Call& c) { Globals& G = *now_; (void)c;     Value p_121145 = c[0]; Value w_121146 = c[1]; Value h4_121147 = c[2]; Value y_121148 = c[3]; Value t296587 = c[4]; if (t296587.undef()) t296587 = Value(40.0); Value n3_121149 = t296587; 
{ double i_121150 = 0.0;
for (; less(Value(i_121150), n3_121149, 0); (i_121150 = (i_121150 + 1.0))) {
(void)({ const Value t296589 = p_121145; ({ const Value t296590[] = {Value((num(({ const Value t296591[] = {Value(7.0), Value(i_121150)}; call(G.hash_268, undefined, t296591, uint32_t(2)); })) * num(w_121146))), ({ const Value t296592[] = {y_121148, h4_121147, ({ const Value t296593[] = {Value(8.0), Value(i_121150)}; call(G.hash_268, undefined, t296593, uint32_t(2)); })}; call(G.mix38_6577, undefined, t296592, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(18108), Value((0.3 + (0.5 * num(({ const Value t296594[] = {Value(9.0), Value(i_121150)}; call(G.hash_268, undefined, t296594, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t296589, NM(61), SITE(200497), t296590, uint32_t(6)); }); });
} }
return undefined;
}
// function 189561
Value w22862(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121415 = c[0]; 
(void)({ const Value t297284 = p2_121415; ({ const Value t297285[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4382), G.INK22_6575, Value(0.004), Value(0.001)}; invoke(t297284, NM(61), SITE(200840), t297285, uint32_t(8)); }); });
(void)({ const Value t297286 = p2_121415; ({ const Value t297287[] = {TX(18219), Value(0.1), Value(0.025), Value(0.03), TX(18146)}; invoke(t297286, NM(174), SITE(200841), t297287, uint32_t(5)); }); });
return undefined;
}
// matchbox 191068
Value w23144(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122219 = c[0]; 
return ({ const Value t299465[] = {Value(0.52), Value(0.0), Value(function(w23145, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(1139), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(5031), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23146, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299465, uint32_t(4)); });
}
// live 191071
Value w23146(const Call& c) { Globals& G = *now_; (void)c;     Value p_122223 = c[0]; Value t_122224 = c[1]; Value q3_122225 = c[2]; 
double y_122226 = ((num(get(q3_122225, NM(542), SITE(201806))) / 2.0) - 0.03); Value u_122227 = ({ const Value t299469[] = {q3_122225, t_122224, Value(0.5), Value(1.1)}; call(G.since_6624, undefined, t299469, uint32_t(4)); });
(void)f6779(p_122223, TX(265), Value(0.1), Value((y_122226 - 0.04)), Value(0.1), 1.0, get(G.CUFF_6628, NM(2218), SITE(201807)));
(void)({ const Value t299470 = p_122223; ({ const Value t299471[] = {Value(0.26), Value(y_122226), Value(function(w23147, "", 1, {u_122227}, 2)), Value(0.1), Value(1.35)}; invoke(t299470, NM(664), SITE(201808), t299471, uint32_t(5)); }); });
return undefined;
}
// function 192102
Value w23336(const Call& c) { Globals& G = *now_; (void)c;   const Value p_122839 = c.fn->held_()[0]; const double X_122837 = num(c.fn->held_()[1]); const double gap3_122835 = num(c.fn->held_()[2]); const Value t_122840 = c.fn->held_()[3];  Value c2_122849 = c[0]; Value k_122850 = c[1]; 
if (truthy(c2_122849)) {
{
(void)({ const Value t301112[] = {p_122839, c2_122849, Value(({ double t301114 = ((X_122837 - 0.1) - (num(k_122850) * gap3_122835)); (t301114 - (num(({ const Value t301113[] = {c2_122849}; call(G.long3_6532, undefined, t301113, uint32_t(1)); })) / 2.0)); })), Value(1.0), made(SHAPE(3149), {Value(true)}), Value((f23333(add(k_122850, Value(3.0)), t_122840) - 0.06))}; call(G.auto_6534, undefined, t301112, uint32_t(6)); });
(void)({ const Value t301115[] = {p_122839, add(t_122840, Value((num(k_122850) * 0.7))), Value(({ double t301117 = ((X_122837 - 0.15) - (num(k_122850) * gap3_122835)); (t301117 - num(({ const Value t301116[] = {c2_122849}; call(G.long3_6532, undefined, t301116, uint32_t(1)); }))); })), Value(0.24), Value(2.0)}; call(G.steam3_6538, undefined, t301115, uint32_t(5)); });
}
}
return undefined;
}
// function 192182
Value w23352(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122893 = c[0]; 
return ({ const Value t301196[] = {p3_122893, made(SHAPE(1033), {TX(18816)})}; call(G.mug_2441, undefined, t301196, uint32_t(2)); });
}
// live 192347
Value w23376(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122956 = c.fn->held_()[0]; const Value q2_122955 = c.fn->held_()[1]; const double c2_122957 = num(c.fn->held_()[2]); const Value e_122958 = c.fn->held_()[3];  Value p_122960 = c[0]; Value t_122961 = c[1]; 
double g_122962 = (num(t_122961) - 1.2);
if ((g_122962 > 0.0)) {
(void)({ const Value t301369 = listed({listed({Value(9.0), Value(0.0), Value(1.0)}), listed({Value(11.0), Value(0.35), Value(2.0)})}); ({ const Value t301370[] = {Value(function(w23377, "", 1, {Value(g_122962), W9_122956, p_122960}, 2))}; invoke(t301369, NM(21), SITE(203194), t301370, uint32_t(1)); }); });
}
(void)({ const Value t301371[] = {p_122960, Value((-0.1)), W9_122956, Value(0.36), Value(object())}; call(G.rail3_6670, undefined, t301371, uint32_t(5)); });
(void)({ const Value t301372[] = {p_122960, q2_122955, Value(c2_122957), t_122961}; call(G.mine5_6708, undefined, t301372, uint32_t(4)); });
if (truthy(get(q2_122955, NM(2146), SITE(203195)))) {
(void)({ const Value t301373[] = {p_122960, t_122961, Value((num(e_122958) - 0.7)), Value(1.0), Value(6.0), Value(0.4), Value(0.2), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.32), Value(0.3), Value(0.8)}; call(G.smoke5_6537, undefined, t301373, uint32_t(11)); });
}
(void)({ const Value t301374 = p_122960; ({ const Value t301375[] = {add(e_122958, Value(0.75)), Value(0.0), Value(function(w23380, "", 1, {}, 2))}; invoke(t301374, NM(664), SITE(203196), t301375, uint32_t(3)); }); });
(void)({ const Value t301376[] = {p_122960, add(e_122958, Value(0.7)), TX(3154), made(SHAPE(3241), {t_122961, TX(1463), Value(1.0), TX(1074), Value(1.0)}), Value(0.001)}; call(G.man2_6530, undefined, t301376, uint32_t(5)); });
(void)({ const Value t301377[] = {p_122960, add(e_122958, Value(2.0)), TX(3495), made(SHAPE(3091), {t_122961, Value((-1.0)), (less(t_122961, Value(3.5), 0) ? TX(4997) : TX(1237))})}; call(G.man2_6530, undefined, t301377, uint32_t(4)); });
return undefined;
}
// function 192454
Value w23404(const Call& c) { Globals& G = *now_; (void)c;     Value __123023 = c[0]; Value n3_123024 = c[1]; 
return glue({({ const Value t301535[] = {Value(({ Value t301537 = ({ const Value t301536[] = {n3_123024}; call(G.num6_6719, undefined, t301536, uint32_t(1)); }); (num(t301537) * num(element(get(get(G.U_21, NM(806), SITE(203311)), NM(695), SITE(203312)), 0.0))); }))}; call(G.near14_6718, undefined, t301535, uint32_t(1)); }), TX(18870)});
}
// function 192454
Value w23405(const Call& c) { (void)c;     Value __123025 = c[0]; Value n3_123026 = c[1]; 
return glue({Value(Jround((num(n3_123026) / 2.54))), TX(18871)});
}
// event_ 192957
Value w23473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123135 = c[0]; 
Value s2_123136 = get(self, NM(103), SITE(204070)); Value e_123137 = get(s2_123136, NM(244), SITE(204071));
if ((!truthy(e_123137) || !truthy(({ const Value t302192[] = {get(e_123137, NM(152), SITE(204072))}; call(G.shows3_6558, undefined, t302192, uint32_t(1)); })))) {
return TX(2);
}
Value mine7_123138 = ({ const Value t302193 = get(s2_123136, NM(1508), SITE(204073)); ({ const Value t302194[] = {Value(function(w23474, "", 1, {}, 2))}; invoke(t302193, NM(70), SITE(204074), t302194, uint32_t(1)); }); }); Value named_123139 = ({ const Value t302195 = mine7_123138; ({ const Value t302196[] = {Value(function(w23475, "", 1, {e_123137}, 2))}; invoke(t302195, NM(70), SITE(204075), t302196, uint32_t(1)); }); }); Value own9_123140 = ({ const Value t302209 = ({ const Value t302208 = ({ const Value t302207 = ({ const Value t302203 = ({ const Value t302199 = get(e_123137, NM(127), SITE(204076)); !truthy(t302199) ? t302199 : ({ const Value t302197 = mine7_123138; ({ const Value t302198[] = {Value(function(w23476, "", 1, {e_123137}, 2))}; invoke(t302197, NM(208), SITE(204077), t302198, uint32_t(1)); }); }); }); truthy(t302203) ? t302203 : ({ const Value t302202 = ({ const Value t302200 = listed({TX(3343), TX(5076)}); ({ const Value t302201[] = {get(e_123137, NM(152), SITE(204078))}; invoke(t302200, NM(443), SITE(204079), t302201, uint32_t(1)); }); }); !truthy(t302202) ? t302202 : element(named_123139, 0.0); }); }); truthy(t302207) ? t302207 : ({ const bool t302206 = equal(get(e_123137, NM(152), SITE(204080)), TX(16122)); !t302206 ? Value(t302206) : ({ const Value t302204 = mine7_123138; ({ const Value t302205[] = {Value(function(w23477, "", 1, {}, 2))}; invoke(t302204, NM(208), SITE(204081), t302205, uint32_t(1)); }); }); }); }); truthy(t302208) ? t302208 : get(f5963(s2_123136), NM(1137), SITE(204082)); }); truthy(t302209) ? t302209 : element(mine7_123138, 0.0); });
Value way4_123142 = ({ const Value t302219 = get(e_123137, NM(391), SITE(204083)); !truthy(t302219) ? t302219 : ({ const Value t302217 = ({ const Value t302210 = global(NM(50), SITE(204084)); ({ const Value t302211[] = {({ const Value t302216 = ({ Value t302213; t302213 = ({ const Value t302215 = ({ Value t302214 = G.KITS_130; element(t302214, get(e_123137, NM(391), SITE(204085))); }); if (t302215.none()) goto L302212; get(t302215, NM(2116), SITE(204086)); }); L302212: t302213; }); truthy(t302216) ? t302216 : Value(object()); })}; invoke(t302210, NM(112), SITE(204087), t302211, uint32_t(1)); }); }); ({ const Value t302218[] = {Value(function(w23479, "", 1, {e_123137}, 2))}; invoke(t302217, NM(208), SITE(204088), t302218, uint32_t(1)); }); }); }); Value id_123143 = ({ const Value t302226 = ({ const Value t302225 = get(e_123137, NM(80), SITE(204089)); truthy(t302225) ? t302225 : ({ const bool t302224 = equal(way4_123142, TX(3076)); !t302224 ? Value(t302224) : ({ const Value t302222 = ({ const Value t302220 = global(NM(50), SITE(204090)); ({ const Value t302221[] = {G.RIVALS_5773}; invoke(t302220, NM(112), SITE(204091), t302221, uint32_t(1)); }); }); ({ const Value t302223[] = {Value(function(w23481, "", 1, {e_123137}, 2))}; invoke(t302222, NM(208), SITE(204092), t302223, uint32_t(1)); }); }); }); }); truthy(t302226) ? t302226 : null; }); Value r4_123144 = element(G.RIVALS_5773, id_123143); Value job3_123145 = get(e_123137, NM(632), SITE(204093)); bool joke_123146 = (equal(get(e_123137, NM(152), SITE(204094)), TX(3376)) && !truthy(({ const Value t302227 = regex(TX(18921), ""); ({ const Value t302228[] = {get(e_123137, NM(39), SITE(204095))}; invoke(t302227, NM(72), SITE(204096), t302228, uint32_t(1)); }); })));
(void)({ const Value t302229 = get(self, NM(219), SITE(204097)); ({ const Value t302230[] = {made(SHAPE(3253), {({ const Value t302231 = listed({get(s2_123136, NM(492), SITE(204098)), get(s2_123136, NM(678), SITE(204099)), get(s2_123136, NM(2121), SITE(204100)), get(e_123137, NM(152), SITE(204101)), get(e_123137, NM(391), SITE(204102)), get(e_123137, NM(2146), SITE(204103)), id_123143}); invoke(t302231, NM(17), SITE(204104), nullptr, uint32_t(0)); }), get(e_123137, NM(152), SITE(204105)), way4_123142, id_123143, get(e_123137, NM(391), SITE(204106)), ({ Value t302233; t302233 = ({ const Value t302235 = ({ Value t302234 = G.KITS_130; element(t302234, get(e_123137, NM(391), SITE(204107))); }); if (t302235.none()) goto L302232; get(t302235, NM(6), SITE(204108)); }); L302232: t302233; }), ({ const Value t302236 = regex(TX(18922), ""); ({ const Value t302237[] = {get(e_123137, NM(39), SITE(204109))}; invoke(t302236, NM(72), SITE(204110), t302237, uint32_t(1)); }); }), Value(Jmod(num(get(s2_123136, NM(492), SITE(204111))), 997.0)), get(s2_123136, NM(2121), SITE(204112)), Value(joke_123146), Value(!truthy(own9_123140)), (truthy(own9_123140) ? f23478(own9_123140) : made(SHAPE(1199), {Value(9.0), Value(0.0)})), (truthy(get(e_123137, NM(117), SITE(204118))) ? f23478(get(get(e_123137, NM(117), SITE(204113)), NM(1137), SITE(204114))) : (truthy(r4_123144) ? made(SHAPE(3254), {get(r4_123144, NM(495), SITE(204115)), ({ const Value t302238[] = {get(r4_123144, NM(495), SITE(204116)), ({ const Value t302239[] = {get(r4_123144, NM(126), SITE(204117))}; call(G.idOf_384, undefined, t302239, uint32_t(1)); }), null}; call(G.other_387, undefined, t302238, uint32_t(3)); })}) : made(SHAPE(1199), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t302240 = regex(TX(3070), "i"); ({ const Value t302241[] = {get(e_123137, NM(107), SITE(204119))}; invoke(t302240, NM(72), SITE(204120), t302241, uint32_t(1)); }); })) ? TX(3070) : TX(3051)), get(e_123137, NM(2146), SITE(204121)), ({ const Value t302243 = job3_123145; !truthy(t302243) ? t302243 : made(SHAPE(3255), {(equal(get(job3_123145, NM(152), SITE(204123)), TX(2743)) ? get(job3_123145, NM(495), SITE(204122)) : null), ({ const Value t302242[] = {get(job3_123145, NM(1075), SITE(204124))}; call(G.__2_6723, undefined, t302242, uint32_t(1)); }), (equal(get(job3_123145, NM(152), SITE(204125)), TX(2743)) ? TX(18923) : TX(18924))}); }), ({ const Value t302244[] = {s2_123136}; call(G.homeOf_6156, undefined, t302244, uint32_t(1)); }), ({ const Value t302245[] = {get(s2_123136, NM(2121), SITE(204126))}; call(G.seasonOf_5652, undefined, t302245, uint32_t(1)); }), get(g_123135, NM(107), SITE(204127))})}; invoke(t302229, NM(716), SITE(204128), t302230, uint32_t(1)); }); });
return TX(18925);
}
// function 193089
Value w23550(const Call& c) { (void)c;     Value c2_123306 = c[0]; 
return get(c2_123306, NM(2176), SITE(204659));
}
// slip 193159
Value w23578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123381 = c[0]; 
if (truthy(get(get(get(self, NM(103), SITE(204827)), NM(2207), SITE(204828)), NM(695), SITE(204829)))) {
return ({ const Value t302962 = self; ({ const Value t302963[] = {v_123381}; invoke(t302962, NM(3066), SITE(204830), t302963, uint32_t(1)); }); });
}
Value p_123382 = get(get(self, NM(103), SITE(204831)), NM(2207), SITE(204832)); Value sum5_123383 = element(get(v_123381, NM(2171), SITE(204833)), 0.0); const Value t302966 = listOf(({ const Value t302964 = self; ({ const Value t302965[] = {v_123381}; invoke(t302964, NM(4479), SITE(204834), t302965, uint32_t(1)); }); })); Value tin_123384 = element(t302966, 0.0); Value facts_123385 = element(t302966, 1.0);
return made(SHAPE(3223), {get(p_123382, NM(91), SITE(204835)), (truthy(get(p_123382, NM(2251), SITE(204836))) ? TX(16485) : TX(2)), glue({(truthy(({ const Value t302971 = get(p_123382, NM(2251), SITE(204840)); truthy(t302971) ? t302971 : ({ const Value t302969 = get(p_123382, NM(2089), SITE(204841)); ({ const Value t302970[] = {Value(function(w23579, "", 1, {}, 2))}; invoke(t302969, NM(73), SITE(204842), t302970, uint32_t(1)); }); }); })) ? ({ const Value t302967 = self; ({ const Value t302968[] = {(truthy(get(p_123382, NM(2251), SITE(204837))) ? TX(18998) : TX(3020)), Value(object()), made(SHAPE(3265), {get(p_123382, NM(2195), SITE(204838))})}; invoke(t302967, NM(4455), SITE(204839), t302968, uint32_t(3)); }); }) : TX(2)), TX(19090), (truthy(get(p_123382, NM(2251), SITE(204843))) ? TX(3061) : TX(2)), TX(5097), (truthy(get(p_123382, NM(255), SITE(204851))) ? get(p_123382, NM(255), SITE(204844)) : (truthy(get(p_123382, NM(2251), SITE(204850))) ? TX(19091) : (truthy(get(p_123382, NM(2220), SITE(204849))) ? glue({get(p_123382, NM(2220), SITE(204845)), TX(19092), (less(get(p_123382, NM(2220), SITE(204846)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2886)}) : (truthy(({ const Value t302972 = get(p_123382, NM(2089), SITE(204847)); ({ const Value t302973[] = {Value(function(w23580, "", 1, {}, 2))}; invoke(t302972, NM(73), SITE(204848), t302973, uint32_t(1)); }); })) ? TX(19093) : TX(3148))))), TX(2848), tin_123384, (truthy(lengthOf(facts_123385, SITE(204853))) ? ({ const Value t302974 = self; ({ const Value t302975[] = {facts_123385}; invoke(t302974, NM(1997), SITE(204852), t302975, uint32_t(1)); }); }) : TX(2)), TX(18673), ({ const Value t302976[] = {get(v_123381, NM(39), SITE(204854))}; call(G.h3_6722, undefined, t302976, uint32_t(1)); }), TX(2803), (truthy(lengthOf(get(p_123382, NM(2089), SITE(204858)), SITE(204859))) ? glue({TX(19094), ({ const Value t302979 = ({ const Value t302977 = get(p_123382, NM(2089), SITE(204855)); ({ const Value t302978[] = {Value(function(w23581, "", 2, {}, 2))}; invoke(t302977, NM(16), SITE(204856), t302978, uint32_t(1)); }); }); ({ const Value t302980[] = {TX(2)}; invoke(t302979, NM(17), SITE(204857), t302980, uint32_t(1)); }); }), TX(2859)}) : TX(2)), TX(19095), ({ const Value t302981[] = {get(sum5_123383, NM(39), SITE(204860))}; call(G.h3_6722, undefined, t302981, uint32_t(1)); }), TX(2803)}), ({ const Value t302982 = self; ({ const Value t302983[] = {element(get(sum5_123383, NM(2168), SITE(204861)), 0.0)}; invoke(t302982, NM(2176), SITE(204862), t302983, uint32_t(1)); }); })});
}
// ask 195290
Value w23870(const Call& c) { Globals& G = *now_; (void)c;     Value k_123768 = c[0]; Value name_123769 = c[1]; Value o_123770 = c[2]; Value on14_123771 = c[3]; Value t304792 = c[4]; if (t304792.undef()) t304792 = TX(2); Value note2_123772 = t304792; Value t304793 = c[5]; if (t304793.undef()) t304793 = TX(2); Value mark3_123773 = t304793; 
if (truthy(({ const Value t304794[] = {k_123768}; call(G.fixed2_7000, undefined, t304794, uint32_t(1)); }))) {
return TX(2);
}
Value l_123774 = ({ const Value t304795 = o_123770; ({ const Value t304796[] = {Value(function(w23871, "", 2, {}, 2))}; invoke(t304795, NM(16), SITE(206601), t304796, uint32_t(1)); }); }); Value now4_123775 = ({ const Value t304797 = l_123774; ({ const Value t304798[] = {Value(function(w23872, "", 1, {on14_123771}, 2))}; invoke(t304797, NM(208), SITE(206602), t304798, uint32_t(1)); }); });
(void)({ Value t304800 = G.OPT_6995; ({ const Value t304799 = made(SHAPE(3280), {name_123769, l_123774, on14_123771}); put(t304800, k_123768, t304799); t304799; }); });
if (((equal(lengthOf(l_123774, SITE(206603)), Value(2.0)) && equal(element(element(l_123774, 0.0), 1.0), TX(19303))) && equal(element(element(l_123774, 1.0), 1.0), TX(19304)))) {
{
Value y_123779 = ({ const Value t304801[] = {element(element(l_123774, 1.0), 0.0), on14_123771}; call(G.isOn_7004, undefined, t304801, uint32_t(2)); });
return ({ const Value t304802[] = {k_123768, name_123769, glue({TX(19305), y_123779, TX(2981), name_123769, TX(19306), k_123768, TX(19302), element(element(l_123774, (truthy(y_123779) ? 0.0 : 1.0)), 0.0), TX(19307)}), note2_123772, mark3_123773}; call(G.line9_7008, undefined, t304802, uint32_t(5)); });
}
}
if (truthy(({ const Value t304811 = ({ const bool t304803 = less(lengthOf(l_123774, SITE(206604)), Value(4.0), 0); !t304803 ? Value(t304803) : now4_123775; }); !truthy(t304811) ? t304811 : Value(({ Value t304810 = ({ double t304809 = ({ double t304806 = ({ double t304805 = (num(({ const Value t304804[] = {name_123769}; call(G.widthOf_4790, undefined, t304804, uint32_t(1)); })) * 1.04); (t304805 + (truthy(note2_123772) ? 50.0 : 14.0)); }); (t304806 + (truthy(mark3_123773) ? 56.0 : 0.0)); }); add(Value(t304809), ({ const Value t304807 = l_123774; ({ const Value t304808[] = {Value(function(w23873, "", 2, {}, 2)), Value(0.0)}; invoke(t304807, NM(132), SITE(206605), t304808, uint32_t(2)); }); })); }); less(t304810, call(G.half5_7005, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t304812[] = {k_123768, name_123769, glue({TX(19308), ({ const Value t304815 = ({ const Value t304813 = l_123774; ({ const Value t304814[] = {Value(function(w23874, "", 1, {k_123768, on14_123771}, 2))}; invoke(t304813, NM(16), SITE(206606), t304814, uint32_t(1)); }); }); ({ const Value t304816[] = {TX(2)}; invoke(t304815, NM(17), SITE(206607), t304816, uint32_t(1)); }); }), TX(2848)}), note2_123772, mark3_123773}; call(G.line9_7008, undefined, t304812, uint32_t(5)); });
}
return ({ const Value t304817[] = {k_123768, name_123769, ({ const Value t304818[] = {TX(265), k_123768, (truthy(now4_123775) ? element(now4_123775, 1.0) : TX(19309)), name_123769}; call(G.hit2_7009, undefined, t304818, uint32_t(4)); }), note2_123772, mark3_123773}; call(G.line9_7008, undefined, t304817, uint32_t(5)); });
}
// function 195464
Value w23961(const Call& c) { Globals& G = *now_; (void)c;     Value e_123928 = c[0]; 
(void)(G.tagged_7046 = null);
Value b_123929 = ({ Value t305383; t305383 = ({ const Value t305384 = get(e_123928, NM(3870), SITE(207096)); const Value t305385 = get(t305384, NM(2603), SITE(207097)); if (t305385.none()) goto L305382; ({ const Value t305386[] = {TX(19233)}; call(t305385, t305384, t305386, uint32_t(1)); }); }); L305382: t305383; });
(void)call(G.untag_7048, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t305387 = b_123929; !truthy(t305387) ? t305387 : Value(!G.passing_6834); }))) {
(void)(G.tagT_7045 = ({ const Value t305388[] = {Value(function(w23962, "", 0, {b_123929, e_123928}, 2)), Value(380.0)}; call(global(NM(223), SITE(207098)), undefined, t305388, uint32_t(2)); }));
}
return undefined;
}
// road 195541
Value w23978(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t305461(G.TOUR_5544); t305461.next();) { Value k_123948 = t305461.now();
if (!truthy(({ const Value t305462 = G.SKYSET_7056; ({ const Value t305463[] = {k_123948}; invoke(t305462, NM(443), SITE(207146), t305463, uint32_t(1)); }); }))) {
(void)({ const Value t305464 = G.tour_7080; ({ const Value t305465[] = {k_123948, element(G.TOUR_5544, k_123948)}; invoke(t305464, NM(716), SITE(207147), t305465, uint32_t(2)); }); });
}
}
(void)({ const Value t305466 = G.tour_7080; invoke(t305466, NM(137), SITE(207148), nullptr, uint32_t(0)); });
return undefined;
}
// function 195963
Value w24037(const Call& c) { Globals& G = *now_; (void)c;     Value e_124009 = c[0]; 
if (truthy(get(get(get(e_124009, NM(3870), SITE(207562)), NM(105), SITE(207563)), NM(1127), SITE(207564)))) {
(void)({ const Value t305958[] = {get(get(get(e_124009, NM(3870), SITE(207565)), NM(105), SITE(207566)), NM(1127), SITE(207567))}; call(G.toward2_7114, undefined, t305958, uint32_t(1)); });
}
return undefined;
}
// car 196081
Value w24040(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6763, NM(495), SITE(207572));
}
// function 196695
Value w24189(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
(void)f6851(Value(false));
return undefined;
}
// function 197481
Value w24234(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124226 = c.fn->held_()[0];   
(void)({ const Value t306854 = k_124226; set(G.WARM_37, NM(152), t306854, SITE(208307)); t306854; });
return undefined;
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f203, "bones.js:73 skin4"},
{(const void*)f347, "carart.js:1605 disc2"},
{(const void*)f434, "shadows.js:24 lie"},
{(const void*)w543, "germanyview.js:107 function"},
{(const void*)w617, "window.js:20 function"},
{(const void*)f644, "germanyland.js:141 heartIn"},
{(const void*)f660, "bends.js:18 straight4"},
{(const void*)f672, "road.js:63 down5"},
{(const void*)f855, "roadcars.js:75 at19"},
{(const void*)w859, "roadcars.js:75 function"},
{(const void*)f902, "roadlife.js:24 sketch"}, {(const void*)w902, "roadlife.js:24 sketch"},
{(const void*)w1006, "figure.js:211 sticks"},
{(const void*)w1152, "nature.js:18 function"},
{(const void*)w1227, "roadstop.js:20 function"},
{(const void*)w1255, "roadstop.js:55 function"},
{(const void*)w1286, "restplace.js:43 function"},
{(const void*)w1291, "restplace.js:44 function"},
{(const void*)w1646, "stationwild.js:61 function"},
{(const void*)w1662, "stationwild.js:64 function"},
{(const void*)w1747, "stationrest.js:74 function"},
{(const void*)w1766, "stationmoonrest.js:30 function"},
{(const void*)g1813, "stationplays.js:45 oil"}, {(const void*)w1813, "stationplays.js:45 oil"},
{(const void*)f1908, "stationway.js:56 clear2"},
{(const void*)f1975, "skylight.js:26 mean"},
{(const void*)f2074, "roadcut.js:21 pt"},
{(const void*)f2078, "roadcut.js:26 thick"},
{(const void*)f2112, "roadpaint.js:15 surface"},
{(const void*)f2156, "roadpaint.js:65 dashes"},
{(const void*)f2264, "roadview.js:249 tan"}, {(const void*)w2264, "roadview.js:249 tan"},
{(const void*)f2467, "roadview.js:725 top3"},
{(const void*)f2763, "nevadaview.js:81 haze2"},
{(const void*)f2789, "nevadaview.js:129 ledges"},
{(const void*)w2825, "nevadaland.js:40 function"},
{(const void*)w2836, "nevadaland.js:54 function"},
{(const void*)f2945, "nevadacity.js:152 skyrow"},
{(const void*)f3023, "africaview.js:126 part3"},
{(const void*)f3197, "asiaplaces.js:126 railway"},
{(const void*)w3235, "africaplaces.js:90 function"},
{(const void*)w3237, "africaplaces.js:97 function"},
{(const void*)f3370, "moonlock.js:15 locksFor"},
{(const void*)f3383, "moonlock.js:54 since2"},
{(const void*)w3482, "mooncity.js:110 function"},
{(const void*)f3522, "mooncity.js:143 t"},
{(const void*)f3550, "mooncity.js:185 y"},
{(const void*)f3578, "mooncity.js:214 want"},
{(const void*)f3760, "japankit.js:144 path4"},
{(const void*)w3829, "japantokyo.js:124 function"},
{(const void*)w3948, "japansights.js:39 function"},
{(const void*)f3962, "japansights.js:60 shrines"}, {(const void*)w3962, "japansights.js:60 shrines"},
{(const void*)f3966, "japansights.js:68 flag2"},
{(const void*)f3969, "japansights.js:75 commuter"},
{(const void*)f3988, "japanplaces.js:11 koinobori"},
{(const void*)f3991, "japanplaces.js:11 W9"},
{(const void*)w4182, "earth.js:101 function"},
{(const void*)f4204, "gorge.js:14 tone3"},
{(const void*)w4289, "sown.js:49 function"},
{(const void*)f4392, "borewall.js:8 age2"},
{(const void*)f4491, "mend.js:11 mend"},
{(const void*)f4519, "canyon.js:12 nose"},
{(const void*)w4597, "form3.js:82 function"},
{(const void*)w4666, "form3.js:133 function"},
{(const void*)f4696, "form3.js:176 drawn2"},
{(const void*)f4731, "houses.js:19 land2"},
{(const void*)w4768, "houses.js:56 function"},
{(const void*)f4850, "meet.js:17 own9"},
{(const void*)f4863, "meet.js:82 quad2"},
{(const void*)f4929, "lines.js:20 lines3"},
{(const void*)w4963, "cliffs.js:9 function"},
{(const void*)f4966, "cliffs.js:15 X"},
{(const void*)w4999, "scene.js:31 function"},
{(const void*)w5086, "solid.js:39 function"},
{(const void*)w5209, "solid.js:123 function"},
{(const void*)f5293, "moonview.js:32 put7"},
{(const void*)f5387, "carbook.js:17 sheet8"},
{(const void*)f5454, "radio.js:21 programme"},
{(const void*)w5506, "board.js:122 function"},
{(const void*)w5562, "builder.js:76 function"},
{(const void*)w5784, "career.js:290 function"},
{(const void*)w5824, "career.js:415 function"},
{(const void*)w5867, "career.js:694 function"},
{(const void*)w5939, "career.js:872 function"},
{(const void*)w5947, "career.js:892 work"},
{(const void*)w5965, "career.js:928 function"},
{(const void*)w6048, "shoprudy.js:34 function"},
{(const void*)w6187, "shopollie.js:89 function"},
{(const void*)w6188, "shopollie.js:91 function"},
{(const void*)w6237, "shopdrive.js:36 function"},
{(const void*)f6270, "shophome.js:41 still11"}, {(const void*)w6270, "shophome.js:41 still11"},
{(const void*)f6447, "shopshed.js:237 x"},
{(const void*)f6583, "shopacts.js:61 hoisting"},
{(const void*)w6627, "shopacts.js:139 at"},
{(const void*)w6637, "shopacts.js:162 function"},
{(const void*)w6726, "shopbig.js:31 view"},
{(const void*)w6739, "shopbig.js:43 function"},
{(const void*)f6818, "main.js:71 loadCar"},
{(const void*)f6828, "main.js:101 endTrial"},
{(const void*)f6829, "main.js:102 tryOut"},
{(const void*)w6928, "shim.js:2 getContext"},
{(const void*)w6970, "draw.js:43 passOn"},
{(const void*)f6996, "draw.js:118 c2"},
{(const void*)w7079, "draw.js:257 seen"},
{(const void*)w7092, "draw.js:277 function"},
{(const void*)w7267, "dials2.js:294 back"},
{(const void*)w7398, "dials.js:98 hand"},
{(const void*)w7471, "dials.js:229 live"},
{(const void*)w7497, "dials.js:305 live"},
{(const void*)w7588, "dials.js:434 live"},
{(const void*)w7789, "clocks.js:327 live"},
{(const void*)w7798, "report.js:7 mid"},
{(const void*)w7852, "ready.js:16 off"},
{(const void*)w7919, "motion.js:86 road"},
{(const void*)w8243, "traffic.js:351 deck"},
{(const void*)w8258, "traffic.js:371 back"},
{(const void*)w8320, "traffic.js:484 function"},
{(const void*)w8401, "traffic.js:629 regolith"},
{(const void*)w8503, "eight.js:495 dash"},
{(const void*)f8511, "eight.js:578 knob2"},
{(const void*)w8528, "carlines.js:66 function"},
{(const void*)w8552, "bones.js:5 unit2"},
{(const void*)w8561, "bones.js:21 LEG"},
{(const void*)w8575, "bones.js:40 function"},
{(const void*)w8579, "bones.js:47 function"},
{(const void*)w8587, "dusk.js:19 st2"},
{(const void*)w8674, "carart.js:1497 lowOf"},
{(const void*)w8773, "young.js:549 rear"},
{(const void*)w8809, "bikes.js:32 disc"},
{(const void*)w8891, "street.js:367 draw"},
{(const void*)w8910, "street.js:542 draw"},
{(const void*)w8957, "icons.js:337 front"},
{(const void*)w8983, "icons.js:637 bonnet"},
{(const void*)w9058, "cars2.js:59 bonnet"},
{(const void*)w9098, "groupc.js:3 top"},
{(const void*)w9151, "hoods.js:43 draw"},
{(const void*)w9203, "hoods.js:109 draw"},
{(const void*)w9210, "room.js:9 mix5"},
{(const void*)w9501, "townside.js:87 function"},
{(const void*)w9513, "trains.js:7 n"},
{(const void*)w9540, "mould.js:11 hush"},
{(const void*)f9627, "germanyview.js:93 at19"},
{(const void*)w9636, "germanyview.js:130 dykewalk"},
{(const void*)w9672, "germanydom.js:10 arches"},
{(const void*)w9741, "pumproofs.js:25 japan"},
{(const void*)w9749, "pumproofs.js:35 accentOf"},
{(const void*)w9762, "pumproofs.js:40 topSide"},
{(const void*)w9822, "germanystation.js:86 shop"},
{(const void*)f9889, "alpsview.js:85 soil"},
{(const void*)w9953, "germanysights.js:4 river2"},
{(const void*)w9978, "germanysights.js:66 tallship"},
{(const void*)w10024, "germanysights.js:141 regionAt"},
{(const void*)w10034, "germanysights.js:169 function"},
{(const void*)w10128, "germanyregions.js:7 snowless"},
{(const void*)w10176, "germanylittles.js:48 maytree"},
{(const void*)w10217, "germanylittles.js:113 wolves"},
{(const void*)w10305, "roadfine.js:56 row2"},
{(const void*)w10320, "roadcars.js:15 function"},
{(const void*)w10335, "roadcars.js:82 bikes"},
{(const void*)w10348, "roadhorn.js:7 function"},
{(const void*)w10582, "roadhand.js:117 between"},
{(const void*)w10645, "traffic.js:14 slimmer"},
{(const void*)w10697, "traffic.js:129 place_"},
{(const void*)w10884, "figure.js:31 stretch"},
{(const void*)w10923, "figure.js:71 cry"},
{(const void*)w10929, "figure.js:77 cuffing"},
{(const void*)w10988, "figure.js:137 back"},
{(const void*)w11021, "wildkin.js:11 furry"},
{(const void*)w11031, "wildkin.js:137 monkeyWalk"},
{(const void*)w11077, "roadside.js:56 rail"},
{(const void*)w11080, "roadside.js:62 up"},
{(const void*)w11083, "roadside.js:70 fits"},
{(const void*)w11402, "stationplays.js:98 function"},
{(const void*)g11451, "stationplays.js:127 function"}, {(const void*)w11451, "stationplays.js:127 function"},
{(const void*)w11471, "stationlife.js:17 function"},
{(const void*)w11483, "stationlife.js:50 look"},
{(const void*)w11548, "stationlife.js:139 play"},
{(const void*)w11598, "stationlife.js:195 behind"},
{(const void*)w11696, "stationlife.js:267 flash"},
{(const void*)w11705, "stationlife.js:267 frisbee"},
{(const void*)w11769, "shopwrecks.js:1 mesh"},
{(const void*)w11865, "cloudpaint.js:113 calm"},
{(const void*)w11882, "cloudpaint.js:172 function"},
{(const void*)w12009, "wild.js:13 when"},
{(const void*)w12037, "wild.js:68 trampoline"},
{(const void*)w12141, "weatherview.js:126 wake"},
{(const void*)w12350, "roaddust.js:6 dice4"},
{(const void*)w12353, "roaddust.js:6 ease6"},
{(const void*)w12559, "alpssights.js:55 function"},
{(const void*)w12561, "alpssights.js:59 oldfort"},
{(const void*)w12565, "alpssights.js:65 function"},
{(const void*)w12699, "alpsregions.js:5 day2"},
{(const void*)w12710, "alpsregions.js:8 regions4"},
{(const void*)w12717, "alpsregions.js:37 function"},
{(const void*)w12784, "alps.js:9 shape7"},
{(const void*)w13004, "nevadaland.js:26 function"},
{(const void*)w13005, "nevadaland.js:26 blob"},
{(const void*)w13018, "nevadaland.js:30 palmtree"},
{(const void*)w13106, "lap.js:13 duster"},
{(const void*)w13150, "nevadasights.js:47 function"},
{(const void*)w13205, "nevadasights.js:112 sternwheeler"},
{(const void*)w13206, "nevadasights.js:112 function"},
{(const void*)w13246, "nevadasights.js:155 function"},
{(const void*)w13280, "nevadalittles.js:24 rockOf"},
{(const void*)w13288, "nevadalittles.js:36 saltcamp"},
{(const void*)w13411, "nevadacity.js:5 day8"},
{(const void*)w13417, "nevadacity.js:10 wash3"},
{(const void*)w13488, "nevada.js:42 species"},
{(const void*)w13490, "nevada.js:52 species"},
{(const void*)w13523, "africaplants.js:27 tuft2"},
{(const void*)w13706, "africaview.js:31 function"},
{(const void*)w13709, "africaview.js:33 function"},
{(const void*)f13768, "africaview.js:152 r4"},
{(const void*)w13891, "asiaview.js:18 glow3"},
{(const void*)w13928, "asiaview.js:61 function"},
{(const void*)f14144, "asiaplaces.js:197 step5"},
{(const void*)w14317, "africa.js:7 green3"},
{(const void*)w14396, "asiabazaar.js:15 function"},
{(const void*)w14413, "asiabazaar.js:30 flowers"},
{(const void*)w14505, "asia.js:150 function"},
{(const void*)w14568, "floridaview.js:154 parasail"},
{(const void*)w14581, "floridaview.js:171 function"},
{(const void*)w14658, "floridaview.js:259 boatforsale"},
{(const void*)w14704, "floridaview.js:358 S15"},
{(const void*)w14720, "floridaplaces.js:29 low5"},
{(const void*)w14875, "floridaplaces.js:284 morningriders"},
{(const void*)w15003, "moonlock.js:37 reach5"},
{(const void*)f15024, "moonplace.js:42 out10"},
{(const void*)w15088, "moontown.js:15 door2"},
{(const void*)w15162, "moontown.js:110 boatup"},
{(const void*)w15217, "mooncity.js:123 more"},
{(const void*)w15222, "mooncity.js:127 PX"},
{(const void*)w15224, "mooncity.js:127 span"},
{(const void*)w15318, "moonsights.js:15 function"},
{(const void*)w15332, "moonsights.js:54 beaconmast"},
{(const void*)w15384, "dreamview.js:25 leap2"},
{(const void*)w15407, "dreamview.js:118 bigdig"},
{(const void*)w15449, "dream.js:8 mare"},
{(const void*)w15468, "japankit.js:15 ume"},
{(const void*)w15506, "japankit.js:71 function"},
{(const void*)f15515, "japankit.js:85 sw"},
{(const void*)w15595, "japantokyo.js:157 suburb"},
{(const void*)f15636, "japanplaces.js:14 nose2"},
{(const void*)w15726, "japanroad.js:37 veil3"},
{(const void*)w15734, "japanlittles.js:19 hex7"},
{(const void*)w15760, "japanlittles.js:59 function"},
{(const void*)w15763, "japanlittles.js:61 schoolkids"},
{(const void*)w15786, "japanlittles.js:83 walkers"},
{(const void*)w15927, "japan.js:90 species"},
{(const void*)w15937, "track.js:10 steer2"},
{(const void*)w16004, "stamps.js:41 sheetOf"},
{(const void*)w16038, "bridges.js:7 near8"},
{(const void*)w16069, "gorge.js:34 young"},
{(const void*)w16149, "steam.js:2 FAR7"},
{(const void*)f16200, "rails.js:76 box11"},
{(const void*)w16242, "sites.js:41 van"},
{(const void*)w16319, "sites.js:142 function"},
{(const void*)w16326, "sites.js:146 bricks"},
{(const void*)f16377, "sites.js:252 zone"},
{(const void*)w16400, "canyon.js:10 ridge7"},
{(const void*)w16476, "moon.js:26 function"},
{(const void*)f16547, "moon.js:96 top3"},
{(const void*)w16552, "moon.js:101 function"},
{(const void*)w16768, "form3.js:105 flank3"},
{(const void*)w16871, "tokyo.js:12 function"},
{(const void*)w16934, "scene.js:87 peg"},
{(const void*)w17008, "scene.js:203 function"},
{(const void*)w17047, "scene.js:231 function"},
{(const void*)w17184, "scene.js:375 function"},
{(const void*)w17250, "scene.js:477 function"},
{(const void*)w17295, "pen.js:26 line"},
{(const void*)w17300, "pen.js:30 function"},
{(const void*)w17312, "pen.js:45 box"},
{(const void*)w17371, "out.js:37 rounded"},
{(const void*)w17397, "fleet.js:15 wears"},
{(const void*)f17419, "maker.js:31 id"},
{(const void*)w17437, "mirror.js:17 at"},
{(const void*)w17498, "moonview.js:17 wagon"},
{(const void*)w17551, "yard.js:18 beam"},
{(const void*)w17622, "fall.js:8 constructor"},
{(const void*)f17671, "view.js:14 far8"},
{(const void*)w17747, "view.js:120 function"},
{(const void*)w17760, "view.js:166 lamps_"},
{(const void*)w17824, "cab.js:77 function"},
{(const void*)w17828, "cab.js:79 function"},
{(const void*)w17874, "crash.js:1 Wreck"},
{(const void*)w17936, "scene.js:160 next"},
{(const void*)w17985, "scene.js:377 function"},
{(const void*)w18297, "garage.js:75 again"},
{(const void*)w18315, "rival.js:5 along2"},
{(const void*)w18411, "rivals.js:76 highY"},
{(const void*)f18487, "evening.js:74 btn"},
{(const void*)w18571, "crowd.js:249 function"},
{(const void*)w18577, "crowd.js:256 function"},
{(const void*)w18730, "surroundlife.js:133 function"},
{(const void*)w18735, "surroundlife.js:138 function"},
{(const void*)w18788, "surroundlife.js:197 wet4"},
{(const void*)w18883, "surround.js:83 function"},
{(const void*)w18903, "surround.js:104 function"},
{(const void*)w18953, "surround.js:160 function"},
{(const void*)w18980, "surround.js:173 i_"},
{(const void*)w18987, "surround.js:186 function"},
{(const void*)w19009, "surround.js:222 function"},
{(const void*)w19013, "surround.js:224 function"},
{(const void*)w19208, "announcer.js:29 names"},
{(const void*)w19246, "announcer.js:70 function"},
{(const void*)w19313, "stage.js:5 any"},
{(const void*)w19315, "stage.js:22 X"},
{(const void*)w19323, "stage.js:41 helps"},
{(const void*)f19345, "stage.js:92 cup4"},
{(const void*)w19350, "stage.js:114 screen"},
{(const void*)w19355, "stage.js:119 function"},
{(const void*)w19359, "stage.js:122 function"},
{(const void*)w19412, "venue.js:54 list"},
{(const void*)w19429, "venue.js:92 tar"},
{(const void*)w19515, "board.js:12 first2"},
{(const void*)w19627, "reins.js:12 ask"},
{(const void*)w19738, "tour.js:141 way"},
{(const void*)w19848, "hello.js:6 mix15"},
{(const void*)w19977, "others.js:25 step"},
{(const void*)w19996, "heat.js:26 unlike2"},
{(const void*)w20180, "story.js:269 then"},
{(const void*)w20192, "story.js:285 with"},
{(const void*)w20198, "story.js:295 log"},
{(const void*)w20255, "story.js:387 none"},
{(const void*)w20274, "story.js:425 act"},
{(const void*)w20459, "career.js:314 feelAt"},
{(const void*)w20550, "career.js:494 text"},
{(const void*)w20556, "career.js:496 title"},
{(const void*)w20667, "career.js:597 function"},
{(const void*)w20816, "career.js:1004 line"},
{(const void*)w20818, "career.js:1007 function"},
{(const void*)w20843, "career.js:1015 function"},
{(const void*)w20874, "career.js:1028 function"},
{(const void*)w20880, "career.js:1031 function"},
{(const void*)w20988, "careerrun.js:90 count"},
{(const void*)w21062, "shoprudy.js:72 function"},
{(const void*)w21110, "shopmarta.js:37 function"},
{(const void*)w21180, "shopunder.js:4 S24"},
{(const void*)w21194, "shopollie.js:5 on5"},
{(const void*)w21219, "shopollie.js:79 burrow"},
{(const void*)w21286, "shopollie.js:148 function"},
{(const void*)w21335, "shopollie.js:187 at"},
{(const void*)w21426, "shopdrive.js:70 things18"},
{(const void*)w21510, "shophome.js:119 rest4"},
{(const void*)w21564, "shophome.js:146 function"},
{(const void*)w21690, "shopshed.js:213 baked"},
{(const void*)w21709, "shopacts.js:43 side7"},
{(const void*)w21718, "shopacts.js:169 function"},
{(const void*)w21787, "shoplife.js:32 function"},
{(const void*)w21978, "shop.js:57 things"},
{(const void*)w22055, "shopview.js:18 hold"},
{(const void*)w22074, "shopview.js:34 function"},
{(const void*)w22158, "shopbig.js:47 function"},
{(const void*)w22221, "firstplaces.js:16 wet6"},
{(const void*)w22264, "firstplaces.js:103 end"},
{(const void*)w22291, "firstplaces.js:142 cam"},
{(const void*)w22393, "firstevening.js:172 heap"},
{(const void*)f22424, "firstevening.js:190 at19"},
{(const void*)w22530, "lastweek.js:87 function"},
{(const void*)w22546, "weekcard.js:32 night10"},
{(const void*)w22601, "weekcard.js:101 back"},
{(const void*)w22627, "weekcard.js:118 pjob"},
{(const void*)w22714, "weekcard.js:175 function"},
{(const void*)w22747, "weekcard.js:193 function"},
{(const void*)w22780, "storyart.js:24 stars"},
{(const void*)w22862, "storyart.js:94 function"},
{(const void*)w23144, "storyart.js:222 matchbox"},
{(const void*)w23146, "storyart.js:222 live"},
{(const void*)w23336, "roadcards.js:72 function"},
{(const void*)w23352, "roadcards.js:81 function"},
{(const void*)w23376, "roadcards.js:103 live"},
{(const void*)w23404, "careerview.js:12 function"},
{(const void*)w23405, "careerview.js:12 function"},
{(const void*)w23473, "careerview.js:145 event_"},
{(const void*)w23550, "careerview.js:214 function"},
{(const void*)w23578, "careerview.js:255 slip"},
{(const void*)w23870, "main.js:388 ask"},
{(const void*)w23961, "main.js:456 function"},
{(const void*)w23978, "main.js:470 road"},
{(const void*)w24037, "main.js:522 function"},
{(const void*)w24040, "main.js:538 car"},
{(const void*)w24189, "main.js:633 function"},
{(const void*)w24234, "main.js:780 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
