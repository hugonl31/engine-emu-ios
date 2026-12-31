#include "game.hpp"
// cover 11455
bool f172(Value K_8836, Value z_8837, Value i0_8838, Value N8_8839, Value x02_8840, Value dx_8841, Value SP_8842, Value Y_8843, Value col_8844, Value share9_8845, double al_8846) { Globals& G = *now_; if (missing(al_8846)) al_8846 = 1.0; 
const Value t1821 = K_8836; needObject(t1821); Value c2_8847 = get(t1821, NM(160), SITE(1165)); Value css12_8848 = get(t1821, NM(263), SITE(1166)); Value q2_8849 = ({ const Value t1822 = K_8836; ({ const Value t1823[] = {z_8837, ({ const Value t1824 = K_8836; ({ const Value t1825[] = {({ const Value t1826 = get(K_8836, NM(192), SITE(1167)); ({ const Value t1827[] = {col_8844}; invoke(t1826, NM(297), SITE(1168), t1827, uint32_t(1)); }); }), Value(0.8)}; invoke(t1824, NM(310), SITE(1169), t1825, uint32_t(2)); }); })}; invoke(t1822, NM(313), SITE(1170), t1823, uint32_t(2)); }); }); Value g_8850 = ({ const Value t1828 = c2_8847; ({ const Value t1829[] = {x02_8840, Value(0.0), add(x02_8840, Value(((num(N8_8839) - 1.0) * num(SP_8842)))), Value(0.0)}; invoke(t1828, NM(295), SITE(1171), t1829, uint32_t(4)); }); });
double any2_8851 = 0.0;
{ double e_8852 = 0.0;
for (; (e_8852 <= 12.0); (e_8852 = (e_8852 + 1.0))) {
{
Value v_8853 = ({ const Value t1831[] = {({ const Value t1832[] = {Value((num(add(i0_8838, Value(({ double t1833 = (e_8852 / 12.0); (t1833 * (num(N8_8839) - 1.0)); })))) * num(dx_8841)))}; call(share9_8845, undefined, t1832, uint32_t(1)); })}; call(G.clamp4_256, undefined, t1831, uint32_t(1)); });
(void)(any2_8851 = Jmax(any2_8851, num(v_8853)));
(void)({ const Value t1834 = g_8850; ({ const Value t1835[] = {Value((e_8852 / 12.0)), ({ const Value t1836[] = {q2_8849, Value((num(v_8853) * al_8846))}; call(css12_8848, undefined, t1836, uint32_t(2)); })}; invoke(t1834, NM(45), SITE(1172), t1835, uint32_t(2)); }); });
}
} }
if ((any2_8851 < 0.01)) {
return false;
}
(void)({ const Value t1837 = c2_8847; invoke(t1837, NM(180), SITE(1173), nullptr, uint32_t(0)); });
{ double i_8854 = 0.0;
for (; less(Value(i_8854), N8_8839, 0); (i_8854 = (i_8854 + 1.0))) {
(void)({ const Value t1839 = c2_8847; ({ const Value t1840[] = {add(x02_8840, Value((i_8854 * num(SP_8842)))), element(Y_8843, i_8854)}; invoke(t1839, NM(186), SITE(1174), t1840, uint32_t(2)); }); });
} }
(void)({ const Value t1841 = c2_8847; ({ const Value t1842[] = {add(x02_8840, Value(((num(N8_8839) - 1.0) * num(SP_8842)))), add(get(K_8836, NM(321), SITE(1175)), Value(2.0))}; invoke(t1841, NM(186), SITE(1176), t1842, uint32_t(2)); }); });
(void)({ const Value t1843 = c2_8847; ({ const Value t1844[] = {x02_8840, add(get(K_8836, NM(321), SITE(1177)), Value(2.0))}; invoke(t1843, NM(186), SITE(1178), t1844, uint32_t(2)); }); });
(void)({ const Value t1845 = c2_8847; invoke(t1845, NM(185), SITE(1179), nullptr, uint32_t(0)); });
(void)({ const Value t1846 = g_8850; set(c2_8847, NM(27), t1846, SITE(1180)); t1846; });
(void)({ const Value t1847 = c2_8847; invoke(t1847, NM(182), SITE(1181), nullptr, uint32_t(0)); });
return true;
}
// bend3 20561
Value f339(Value q2_10336, Value arcs_10206, Value want_10207) { Globals& G = *now_; 
double a2_10337 = (-1.0); Value b_10338 = lengthOf(arcs_10206, SITE(3210));
while ((({ Value t5103 = b_10338; (num(t5103) - a2_10337); }) > 1.0)) {
{
double h4_10345 = double(i32(num(({ double t5104 = a2_10337; add(Value(t5104), b_10338); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_10206, h4_10345), NM(7), SITE(3211)), q2_10336, 2)) {
(void)(a2_10337 = h4_10345);
} else {
(void)(b_10338 = Value(h4_10345));
}
}
}
if ((a2_10337 < 0.0)) {
return listed({Value(0.0), element(want_10207, 0.0)});
}
Value o_10339 = element(arcs_10206, a2_10337); double u_10340 = (num(q2_10336) - num(get(o_10339, NM(7), SITE(3212))));
if (less(Value(u_10340), get(o_10339, NM(59), SITE(3213)), 3)) {
return listed({Value(0.0), ({ Value t5108 = ({ Value t5105 = element(want_10207, 0.0); add(t5105, get(o_10339, NM(461), SITE(3214))); }); add(t5108, Value(({ Value t5107 = get(o_10339, NM(164), SITE(3215)); (num(t5107) * ({ Value t5106 = get(o_10339, NM(59), SITE(3216)); (num(t5106) - num(get(o_10339, NM(460), SITE(3217)))); })); }))); })});
}
double end_10341 = (u_10340 - ({ Value t5109 = get(o_10339, NM(59), SITE(3218)); (num(t5109) - num(get(o_10339, NM(460), SITE(3219)))); })); double v_10342 = Jmin(u_10340, ({ Value t5110 = get(o_10339, NM(59), SITE(3220)); (num(t5110) - num(get(o_10339, NM(460), SITE(3221)))); })); double into2_10343 = (less(Value(v_10342), get(o_10339, NM(460), SITE(3225)), 0) ? ({ Value t5112 = get(o_10339, NM(460), SITE(3222)); (num(t5112) * num(({ const Value t5111[] = {Value((v_10342 / num(get(o_10339, NM(460), SITE(3223)))))}; call(G.area2_797, undefined, t5111, uint32_t(1)); }))); }) : (v_10342 - (num(get(o_10339, NM(460), SITE(3224))) / 2.0))); double away3_10344 = ((end_10341 > 0.0) ? (end_10341 - ({ Value t5114 = get(o_10339, NM(460), SITE(3226)); (num(t5114) * num(({ const Value t5113[] = {Value((end_10341 / num(get(o_10339, NM(460), SITE(3227)))))}; call(G.area2_797, undefined, t5113, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t5117 = get(o_10339, NM(164), SITE(3228)); (num(t5117) * num((less(Value(u_10340), get(o_10339, NM(460), SITE(3231)), 0) ? ({ const Value t5115[] = {Value((u_10340 / num(get(o_10339, NM(460), SITE(3229)))))}; call(G.S2_258, undefined, t5115, uint32_t(1)); }) : Value(((end_10341 > 0.0) ? (1.0 - num(({ const Value t5116[] = {Value((end_10341 / num(get(o_10339, NM(460), SITE(3230)))))}; call(G.S2_258, undefined, t5116, uint32_t(1)); }))) : 1.0))))); })), ({ Value t5119 = ({ Value t5118 = element(want_10207, 0.0); add(t5118, get(o_10339, NM(461), SITE(3232))); }); add(t5119, Value((num(get(o_10339, NM(164), SITE(3233))) * (into2_10343 + away3_10344)))); })});
}
Value w339(const Call& c) { (void)c; const Value arcs_10206 = c.fn->held_()[0]; const Value want_10207 = c.fn->held_()[1]; return Value(f339(c[0], arcs_10206, want_10207)); }
// blind 20883
Value f450(Value s2_10687, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
Value c2_10688 = f436(s2_10687, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double k_10689 = std::floor(((num(s2_10687) - num(get(c2_10688, NM(129), SITE(3614)))) / 20.0)); Value m3_10690 = ({ const Value t5549 = c2_10688; Value t5548 = get(t5549, NM(430), SITE(3615)); if (!truthy(t5548)) { t5548 = construct(global(NM(423), SITE(3617)), nullptr, uint32_t(0)); set(t5549, NM(430), t5548, SITE(3616)); } t5548; });
Value v_10691 = ({ const Value t5550 = m3_10690; ({ const Value t5551[] = {Value(k_10689)}; invoke(t5550, NM(197), SITE(3618), t5551, uint32_t(1)); }); });
if (({ Value t5552 = v_10691; equal(t5552, ({ 0.0; undefined; })); })) {
{
Value x_10692 = ({ const Value t5553[] = {Value(((k_10689 * 20.0) + 10.0)), Value(0.0), get(c2_10688, NM(192), SITE(3619))}; call(G.clamp4_256, undefined, t5553, uint32_t(3)); });
(void)({ const Value t5554 = m3_10690; ({ const Value t5555[] = {Value(k_10689), (v_10691 = Value(((std::fabs(num(element(({ const Value t5556 = c2_10688; ({ const Value t5557[] = {x_10692}; invoke(t5556, NM(465), SITE(3620), t5557, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5558 = c2_10688; ({ const Value t5559[] = {x_10692}; invoke(t5558, NM(455), SITE(3621), t5559, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5554, NM(200), SITE(3622), t5555, uint32_t(2)); }); });
}
}
return v_10691;
}
Value w450(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f450(c[0], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// function 20992
Value w476(const Call& c) { (void)c;   const double x_10768 = num(c.fn->held_()[0]);  Value w_10769 = c[0]; 
return Value((less(Value(x_10768), get(w_10769, NM(7), SITE(3667)), 3) && less(Value(x_10768), get(w_10769, NM(76), SITE(3668)), 0)));
}
// function 23308
Value w553(const Call& c) { (void)c;     Value a2_11540 = c[0]; Value b_11541 = c[1]; 
return add(a2_11540, b_11541);
}
// at15 25808
Value f569(double i2_11676, Value loop2_11669, Value pts3_11668, Value n3_11670) { 
return (truthy(loop2_11669) ? element(pts3_11668, Jmod(num(add(Value(i2_11676), n3_11670)), num(n3_11670))) : element(pts3_11668, i2_11676));
}
// pen7 26396
Value f628(Value w_12079, Value al_12080, double u_12035, Value ctx_12009, Value base10_12037) { if (missing(al_12080)) al_12080 = Value(1.0); 
(void)({ const double t8000 = (num(w_12079) / u_12035); set(ctx_12009, NM(183), Value(t8000), SITE(5161)); t8000; });
(void)({ const double t8001 = (num(base10_12037) * num(al_12080)); set(ctx_12009, NM(30), Value(t8001), SITE(5162)); t8001; });
return undefined;
}
// all6 32786
Value f755(Value c2_12969, Value Y_12967, double N8_12964, Value bot_12968, Value x02_12965, double SP_12966) { 
(void)({ const Value t10906 = c2_12969; invoke(t10906, NM(180), SITE(7460), nullptr, uint32_t(0)); });
(void)({ const Value t10907 = c2_12969; ({ const Value t10908[] = {f753(0.0, x02_12965, SP_12966), element(Y_12967, 0.0)}; invoke(t10907, NM(187), SITE(7461), t10908, uint32_t(2)); }); });
{ double i_13007 = 1.0;
for (; (i_13007 < N8_12964); (i_13007 = (i_13007 + 1.0))) {
(void)({ const Value t10910 = c2_12969; ({ const Value t10911[] = {f753(i_13007, x02_12965, SP_12966), element(Y_12967, i_13007)}; invoke(t10910, NM(186), SITE(7462), t10911, uint32_t(2)); }); });
} }
(void)({ const Value t10912 = c2_12969; ({ const Value t10913[] = {f753(N8_12964, x02_12965, SP_12966), bot_12968}; invoke(t10912, NM(186), SITE(7463), t10913, uint32_t(2)); }); });
(void)({ const Value t10914 = c2_12969; ({ const Value t10915[] = {f753(0.0, x02_12965, SP_12966), bot_12968}; invoke(t10914, NM(186), SITE(7464), t10915, uint32_t(2)); }); });
(void)({ const Value t10916 = c2_12969; invoke(t10916, NM(185), SITE(7465), nullptr, uint32_t(0)); });
return undefined;
}
// slabPosts 38835
Value f1050(Value B13_14763, Value T5_14764, Value S37_14765) { 
Value y_14766 = ({ const Value t16816 = S37_14765; ({ const Value t16817[] = {Value(11.8)}; invoke(t16816, NM(203), SITE(10960), t16817, uint32_t(1)); }); });
for (Walk t16818(get(S37_14765, NM(1021), SITE(10961))); t16818.next();) { const Value t16819 = listOf(t16818.now()); Value x_14767 = element(t16819, 0.0); Value u_14768 = element(t16819, 1.0); Value q2_14769 = element(t16819, 2.0); Value w_14770 = element(t16819, 3.0);
{
if ((std::fabs((num(u_14768) - num(x_14767))) > 0.4)) {
{
(void)({ const Value t16820 = B13_14763; ({ const Value t16821[] = {listed({listed({Value((num(x_14767) - (num(w_14770) / 2.0))), Value(0.14)}), listed({Value((num(u_14768) - (num(w_14770) / 2.0))), y_14766}), listed({add(u_14768, Value((num(w_14770) / 2.0))), y_14766}), listed({add(x_14767, Value((num(w_14770) / 2.0))), Value(0.14)})}), ({ const Value t16822 = T5_14764; ({ const Value t16823[] = {q2_14769}; invoke(t16822, NM(794), SITE(10962), t16823, uint32_t(1)); }); })}; invoke(t16820, NM(307), SITE(10963), t16821, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t16824 = B13_14763; ({ const Value t16825[] = {listed({listed({Value((num(x_14767) - (num(w_14770) / 2.0))), Value(0.14)}), listed({Value((num(u_14768) - (num(w_14770) / 2.0))), y_14766}), listed({add(u_14768, Value((num(w_14770) / 2.0))), y_14766}), listed({add(x_14767, Value((num(w_14770) / 2.0))), Value(0.14)})}), ({ const Value t16826 = T5_14764; ({ const Value t16827[] = {q2_14769}; invoke(t16826, NM(794), SITE(10964), t16827, uint32_t(1)); }); })}; invoke(t16824, NM(307), SITE(10965), t16825, uint32_t(2)); }); });
if (truthy(get(S37_14765, NM(209), SITE(10966)))) {
(void)({ const Value t16828 = B13_14763; ({ const Value t16829[] = {Value((num(x_14767) - (num(w_14770) / 2.0))), Value(0.14), w_14770, element(get(S37_14765, NM(209), SITE(10967)), 1.0), ({ const Value t16830 = T5_14764; ({ const Value t16831[] = {element(get(S37_14765, NM(209), SITE(10968)), 0.0)}; invoke(t16830, NM(794), SITE(10969), t16831, uint32_t(1)); }); })}; invoke(t16828, NM(245), SITE(10970), t16829, uint32_t(5)); }); });
}
}
}
return undefined;
}
// poly 38966
Value w1072(const Call& c) { (void)c; Value self = c.self;  const Value c2_14870 = c.fn->held_()[0]; const Value css12_14872 = c.fn->held_()[1]; const Value ink2_14868 = c.fn->held_()[2];  Value p_14895 = c[0]; Value fill_14896 = c[1]; Value t17026 = c[2]; if (t17026.undef()) t17026 = Value(true); Value stroke_14897 = t17026; Value t17027 = c[3]; if (t17027.undef()) t17027 = Value(1.0); Value al_14898 = t17027; 
(void)({ const Value t17028 = c2_14870; invoke(t17028, NM(180), SITE(11107), nullptr, uint32_t(0)); });
(void)({ const Value t17029 = p_14895; ({ const Value t17030[] = {Value(function(w1073, "", 2, {c2_14870, self}, 2))}; invoke(t17029, NM(21), SITE(11108), t17030, uint32_t(1)); }); });
(void)({ const Value t17031 = c2_14870; invoke(t17031, NM(185), SITE(11109), nullptr, uint32_t(0)); });
if (truthy(fill_14896)) {
{
(void)({ const Value t17033 = ({ const Value t17032[] = {fill_14896, al_14898}; call(css12_14872, undefined, t17032, uint32_t(2)); }); set(c2_14870, NM(27), t17033, SITE(11110)); t17033; });
(void)({ const Value t17034 = c2_14870; invoke(t17034, NM(182), SITE(11111), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_14897)) {
{
(void)({ const Value t17035 = ink2_14868; set(c2_14870, NM(179), t17035, SITE(11112)); t17035; });
(void)({ const double t17036 = 1.0; set(c2_14870, NM(183), Value(t17036), SITE(11113)); t17036; });
(void)({ const Value t17037 = c2_14870; invoke(t17037, NM(184), SITE(11114), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 39754
Value w1119(const Call& c) { (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value x_15135 = c.fn->held_()[2];  Value K2_15137 = c[0]; Value B13_15138 = c[1]; 
return (truthy(get(look7_15105, NM(1040), SITE(11498))) ? ({ const Value t17583 = look7_15105; ({ const Value t17584[] = {K2_15137, B13_15138, look7_15105, P15_15106, x_15135, Value(0.0)}; invoke(t17583, NM(1040), SITE(11497), t17584, uint32_t(6)); }); }) : f1147(B13_15138, look7_15105, P15_15106, x_15135, 0.0));
}
// function 39955
Value w1148(const Call& c) { (void)c;     Value v_15279 = c[0]; 
return Value((num(v_15279) * 0.8));
}
// function 40397
static Sleeper g1179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15383 = c[0]; 
Value l_15384 = ({ const Value t18562[] = {S37_15383, listed({TX(1276), TX(1042), TX(996), TX(1045)}), Value(3.0)}; call(G.group2_1475, undefined, t18562, uint32_t(3)); }); Value b_15385 = ({ const Value t18563 = S37_15383; ({ const Value t18564[] = {TX(1277), get(S37_15383, NM(7), SITE(12009)), Value((num(get(S37_15383, NM(139), SITE(12010))) - 0.1))}; invoke(t18563, NM(684), SITE(12011), t18564, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18565 = S37_15383; ({ Arr* t18566 = array(1); spread(t18566, ({ const Value t18567 = l_15384; ({ const Value t18568[] = {Value(function(w1180, "", 2, {S37_15383}, 2))}; invoke(t18567, NM(16), SITE(12012), t18568, uint32_t(1)); }); })); const Value t18566r = invoke(t18565, NM(300), SITE(12013), t18566->a, uint32_t(t18566->n)); keep(t18566); t18566r; }); })});
double at15_15386 = 0.0;
{ double i_15389 = 0.0;
for (; (i_15389 < 9.0); (i_15389 = (i_15389 + 1.0))) {
{
double to2_15390 = Jmod(({ double t18572 = (at15_15386 + 1.0); (t18572 + (truthy(({ const Value t18570 = S37_15383; ({ const Value t18571[] = {Value(0.5)}; invoke(t18570, NM(254), SITE(12014), t18571, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_15391 = element(l_15384, at15_15386); Value q2_15392 = element(l_15384, to2_15390);
(void)(co_await Each{({ const Value t18573 = p_15391; ({ const Value t18574[] = {({ Value t18576 = get(b_15385, NM(7), SITE(12015)); add(t18576, Value((({ Value t18575 = get(q2_15392, NM(7), SITE(12016)); less(t18575, get(p_15391, NM(7), SITE(12017)), 1); }) ? (-0.4) : 0.4))); }), get(S37_15383, NM(139), SITE(12018)), made(SHAPE(240), {Value(true)})}; invoke(t18573, NM(1062), SITE(12019), t18574, uint32_t(3)); }); })});
(void)({ const double t18578 = (({ Value t18577 = get(q2_15392, NM(7), SITE(12020)); less(t18577, get(p_15391, NM(7), SITE(12021)), 1); }) ? 1.0 : (-1.0)); set(p_15391, NM(145), Value(t18578), SITE(12022)); t18578; });
(void)({ const Value t18579 = S37_15383; ({ const Value t18580[] = {TX(1277), Value((-20.0)), p_15391}; invoke(t18579, NM(1048), SITE(12023), t18580, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18581 = p_15391; ({ const Value t18582[] = {TX(1089), Value(0.5)}; invoke(t18581, NM(1066), SITE(12024), t18582, uint32_t(2)); }); })});
Value x02_15393 = get(b_15385, NM(7), SITE(12025));
double t_15394 = 0.0;
while ((t_15394 < 1.0)) {
{
(void)(t_15394 = ({ double t18583 = t_15394; (t18583 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t18586 = add(x02_15393, Value(({ double t18585 = (({ Value t18584 = get(q2_15392, NM(7), SITE(12026)); (num(t18584) - (less(get(q2_15392, NM(7), SITE(12027)), x02_15393, 1) ? 0.4 : (-0.4))); }) - num(x02_15393)); (t18585 * Jmin(1.0, t_15394)); }))); set(b_15385, NM(7), t18586, SITE(12028)); t18586; });
(void)({ const double t18591 = Jmax(0.0, ({ double t18590 = ({ double t18589 = (num(({ const Value t18587 = S37_15383; ({ const Value t18588[] = {Value(0.9), Value(1.0)}; invoke(t18587, NM(146), SITE(12029), t18588, uint32_t(2)); }); })) * 2.2); (t18589 * t_15394); }); (t18590 * (1.0 - t_15394)); })); set(b_15385, NM(664), Value(t18591), SITE(12030)); t18591; });
}
}
(void)({ const double t18592 = 0.0; set(b_15385, NM(664), Value(t18592), SITE(12031)); t18592; });
(void)(at15_15386 = to2_15390);
if (truthy(({ const Value t18593 = S37_15383; ({ const Value t18594[] = {Value(0.12)}; invoke(t18593, NM(254), SITE(12032), t18594, uint32_t(1)); }); }))) {
{
(void)({ const Value t18595 = S37_15383; ({ const Value t18596[] = {TX(1113), Value((-18.0)), q2_15392}; invoke(t18595, NM(1048), SITE(12033), t18596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18597 = q2_15392; ({ const Value t18598[] = {TX(1113), Value(2.0)}; invoke(t18597, NM(1066), SITE(12034), t18598, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t18599 = true; set(b_15385, NM(1070), Value(t18599), SITE(12035)); t18599; });
(void)(co_await Each{({ const Value t18600 = S37_15383; ({ Arr* t18601 = array(1); spread(t18601, ({ const Value t18602 = l_15384; ({ const Value t18603[] = {Value(function(w1181, "", 1, {}, 2))}; invoke(t18602, NM(16), SITE(12036), t18603, uint32_t(1)); }); })); const Value t18601r = invoke(t18600, NM(300), SITE(12037), t18601->a, uint32_t(t18601->n)); keep(t18601); t18601r; }); })});
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42602
Value w1496(const Call& c) { (void)c;   const Value S37_16056 = c.fn->held_()[0];  Value a2_16060 = c[0]; Value i_16061 = c[1]; 
return ({ const Value t23347 = a2_16060; ({ const Value t23348[] = {Value(({ double t23349 = (num(get(S37_16056, NM(7), SITE(15289))) - 1.2); (t23349 + (num(i_16061) * 1.2)); })), get(S37_16056, NM(139), SITE(15290)), made(SHAPE(229), {Value(0.8)})}; invoke(t23347, NM(1062), SITE(15291), t23348, uint32_t(3)); }); });
}
// function 43681
Value w1619(const Call& c) { (void)c;   const Value S37_16420 = c.fn->held_()[0];  Value q2_16427 = c[0]; 
(void)({ const bool t25618 = true; set(q2_16427, NM(1070), Value(t25618), SITE(16710)); t25618; });
(void)({ const Value t25619 = S37_16420; ({ const Value t25620[] = {TX(98), get(q2_16427, NM(7), SITE(16711)), get(q2_16427, NM(139), SITE(16712)), Value(90.0), made(SHAPE(316), {get(q2_16427, NM(198), SITE(16713)), get(q2_16427, NM(171), SITE(16714))})}; invoke(t25619, NM(1075), SITE(16715), t25620, uint32_t(5)); }); });
return undefined;
}
// function 43714
static Sleeper g1628(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16443 = c[0]; 
Value a2_16444 = ({ const Value t25697 = S37_16443; ({ const Value t25698[] = {({ const Value t25699 = S37_16443; ({ const Value t25700[] = {TX(996), TX(1245)}; invoke(t25699, NM(1063), SITE(16762), t25700, uint32_t(2)); }); }), TX(13)}; invoke(t25697, NM(1064), SITE(16763), t25698, uint32_t(2)); }); });
(void)({ const Value t25701 = ({ 0.0; undefined; }); set(a2_16444, NM(58), t25701, SITE(16764)); t25701; });
(void)(co_await Each{({ const Value t25702 = a2_16444; ({ const Value t25703[] = {get(G.WC_1448, NM(1005), SITE(16765)), Value(24.2), G.slow2_1487}; invoke(t25702, NM(1062), SITE(16766), t25703, uint32_t(3)); }); })});
(void)({ const bool t25704 = true; set(a2_16444, NM(1093), Value(t25704), SITE(16767)); t25704; });
(void)(co_await Each{({ const Value t25705 = S37_16443; ({ const Value t25706[] = {Value(8.0)}; invoke(t25705, NM(1001), SITE(16768), t25706, uint32_t(1)); }); })});
(void)({ const Value t25707 = S37_16443; ({ const Value t25708[] = {TX(1384), Value((-20.0)), f1586(S37_16443)}; invoke(t25707, NM(1048), SITE(16769), t25708, uint32_t(3)); }); });
Value b_16445 = ({ const Value t25709 = S37_16443; ({ const Value t25710[] = {TX(1219), TX(13)}; invoke(t25709, NM(1064), SITE(16770), t25710, uint32_t(2)); }); }); Value c2_16446 = ({ const Value t25711 = S37_16443; ({ const Value t25712[] = {TX(1003), TX(9)}; invoke(t25711, NM(1064), SITE(16771), t25712, uint32_t(2)); }); });
(void)({ const Value t25713 = ({ 0.0; undefined; }); set(b_16445, NM(58), t25713, SITE(16772)); t25713; });
(void)({ const Value t25714 = TX(183); set(c2_16446, NM(58), t25714, SITE(16773)); t25714; });
(void)(co_await Each{({ const Value t25715 = b_16445; ({ const Value t25716[] = {Value((num(get(G.WC_1448, NM(1005), SITE(16774))) - 1.0)), Value(24.2), G.slow2_1487}; invoke(t25715, NM(1062), SITE(16775), t25716, uint32_t(3)); }); })});
(void)({ const double t25717 = 1.0; set(b_16445, NM(145), Value(t25717), SITE(16776)); t25717; });
(void)(co_await Each{({ const Value t25718 = b_16445; ({ const Value t25719[] = {TX(1086), Value(2.0)}; invoke(t25718, NM(1066), SITE(16777), t25719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25720 = b_16445; ({ const Value t25721[] = {TX(1114), Value(2.0)}; invoke(t25720, NM(1066), SITE(16778), t25721, uint32_t(2)); }); })});
(void)({ const Value t25722 = S37_16443; ({ const Value t25723[] = {TX(1398), Value((-24.0)), b_16445}; invoke(t25722, NM(1048), SITE(16779), t25723, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25724 = c2_16446; ({ const Value t25725[] = {add(get(G.WC_1448, NM(1005), SITE(16780)), Value(1.1)), Value(24.2), G.slow2_1487}; invoke(t25724, NM(1062), SITE(16781), t25725, uint32_t(3)); }); })});
(void)({ const double t25726 = (-1.0); set(c2_16446, NM(145), Value(t25726), SITE(16782)); t25726; });
(void)(co_await Each{({ const Value t25727 = c2_16446; ({ const Value t25728[] = {TX(212), Value(5.0)}; invoke(t25727, NM(1066), SITE(16783), t25728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25729 = c2_16446; ({ const Value t25730[] = {TX(1086), Value(1.6)}; invoke(t25729, NM(1066), SITE(16784), t25730, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25731 = c2_16446; ({ const Value t25732[] = {TX(1089), Value(1.4)}; invoke(t25731, NM(1066), SITE(16785), t25732, uint32_t(2)); }); })});
(void)({ const Value t25733 = S37_16443; ({ const Value t25734[] = {TX(1461), Value((-20.0)), c2_16446}; invoke(t25733, NM(1048), SITE(16786), t25734, uint32_t(3)); }); });
(void)({ const bool t25735 = false; set(a2_16444, NM(1093), Value(t25735), SITE(16787)); t25735; });
(void)({ const double t25736 = 24.2; set(a2_16444, NM(139), Value(t25736), SITE(16788)); t25736; });
(void)({ const Value t25737 = get(G.WC_1448, NM(1005), SITE(16789)); set(a2_16444, NM(7), t25737, SITE(16790)); t25737; });
(void)(co_await Each{({ const Value t25738 = S37_16443; ({ const Value t25739[] = {({ const Value t25740 = a2_16444; ({ const Value t25741[] = {TX(361), Value(2.0)}; invoke(t25740, NM(1066), SITE(16791), t25741, uint32_t(2)); }); }), ({ const Value t25742 = b_16445; ({ const Value t25743[] = {TX(1306), Value(2.0)}; invoke(t25742, NM(1066), SITE(16792), t25743, uint32_t(2)); }); }), ({ const Value t25744 = c2_16446; ({ const Value t25745[] = {TX(1241), Value(2.0)}; invoke(t25744, NM(1066), SITE(16793), t25745, uint32_t(2)); }); })}; invoke(t25738, NM(300), SITE(16794), t25739, uint32_t(3)); }); })});
(void)({ const Value t25746 = S37_16443; ({ const Value t25747[] = {TX(1366), Value((-20.0)), b_16445}; invoke(t25746, NM(1048), SITE(16795), t25747, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25748 = S37_16443; ({ const Value t25749[] = {({ const Value t25750 = a2_16444; ({ const Value t25751[] = {Value((-1.0)), G.slow2_1487}; invoke(t25750, NM(581), SITE(16796), t25751, uint32_t(2)); }); }), ({ const Value t25752 = b_16445; ({ const Value t25753[] = {Value((-1.0)), G.slow2_1487}; invoke(t25752, NM(581), SITE(16797), t25753, uint32_t(2)); }); }), ({ const Value t25754 = c2_16446; ({ const Value t25755[] = {Value(1.0), G.slow2_1487}; invoke(t25754, NM(581), SITE(16798), t25755, uint32_t(2)); }); })}; invoke(t25748, NM(300), SITE(16799), t25749, uint32_t(3)); }); })});
co_return undefined;
}
Value w1628(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1628(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45483
Value w1702(const Call& c) { (void)c;     Value a2_16694 = c[0]; Value i_16695 = c[1]; 
return ({ const Value t27222 = a2_16694; ({ const Value t27223[] = {(truthy(double(i32(num(i_16695)) & i32(1.0))) ? TX(946) : TX(69)), Value(7.0), made(SHAPE(140), {(truthy(double(i32(num(i_16695)) & i32(1.0))) ? TX(950) : ({ 0.0; undefined; }))})}; invoke(t27222, NM(1066), SITE(17782), t27223, uint32_t(3)); }); });
}
// function 45555
Value w1718(const Call& c) { (void)c;     Value a2_16730 = c[0]; 
return ({ const Value t27406 = a2_16730; ({ const Value t27407[] = {TX(1006), Value(4.0)}; invoke(t27406, NM(1066), SITE(17900), t27407, uint32_t(2)); }); });
}
// function 46892
Value w1746(const Call& c) { (void)c;   const Value K_16897 = c.fn->held_()[0];  Value a2_16901 = c[0]; 
return ({ const Value t27699 = K_16897; ({ const Value t27700[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_16901}; invoke(t27699, NM(263), SITE(18116), t27700, uint32_t(2)); }); });
}
// col 47495
Value f1754(Value o_16951, Value css12_16939, Value mixc17_16940, Value L3_16941, double air_16947) { 
return ({ const Value t27955[] = {({ const Value t27956[] = {({ const Value t27957[] = {({ const Value t27958 = L3_16941; ({ const Value t27959[] = {o_16951}; invoke(t27958, NM(297), SITE(18392), t27959, uint32_t(1)); }); }), get(L3_16941, NM(303), SITE(18393)), Value((air_16947 * 0.8))}; call(mixc17_16940, undefined, t27957, uint32_t(3)); }), get(L3_16941, NM(79), SITE(18394)), Value((0.35 * num(get(L3_16941, NM(224), SITE(18395)))))}; call(mixc17_16940, undefined, t27956, uint32_t(3)); })}; call(css12_16939, undefined, t27955, uint32_t(1)); });
}
Value w1754(const Call& c) { (void)c; const Value css12_16939 = c.fn->held_()[0]; const Value mixc17_16940 = c.fn->held_()[1]; const Value L3_16941 = c.fn->held_()[2]; const double air_16947 = num(c.fn->held_()[3]); return Value(f1754(c[0], css12_16939, mixc17_16940, L3_16941, air_16947)); }
// function 48291
Value w1767(const Call& c) { (void)c;   const Value q2_16980 = c.fn->held_()[0]; const double W9_17060 = num(c.fn->held_()[1]); const Value o_16979 = c.fn->held_()[2]; const Value c2_16974 = c.fn->held_()[3];   
return f1762(((truthy(get(q2_16980, NM(370), SITE(18561))) ? 0.05 : 0.12) + W9_17060), q2_16980, o_16979, c2_16974);
}
// tiles 49629
static Sleeper g1789(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G7_1625)) {
co_return undefined;
}
Value f3_17239 = ({ const Value t28637 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t28638[] = {Value(function(w1790, "", 1, {}, 2))}; invoke(t28637, NM(16), SITE(19042), t28638, uint32_t(1)); }); }); Value g_17240 = ({ const Value t28639 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t28640[] = {Value(function(w1791, "", 1, {}, 2))}; invoke(t28639, NM(16), SITE(19043), t28640, uint32_t(1)); }); }); Value a2_17241 = ({ const Value t28641[] = {Value(({ double t28642 = G.N2_1620; (t28642 * G.N2_1620); }))}; construct(global(NM(540), SITE(19044)), t28641, uint32_t(1)); }); Value b_17242 = ({ const Value t28643[] = {Value(({ double t28644 = G.N2_1620; (t28644 * G.N2_1620); }))}; construct(global(NM(540), SITE(19045)), t28643, uint32_t(1)); });
{ double y_17245 = 0.0;
for (; ({ double t28646 = y_17245; (t28646 < G.N2_1620); }); (y_17245 = (y_17245 + 1.0))) {
{
{ double x_17246 = 0.0;
for (; ({ double t28648 = x_17246; (t28648 < G.N2_1620); }); (x_17246 = (x_17246 + 1.0))) {
{
double u_17247 = ({ double t28649 = x_17246; (t28649 / G.N2_1620); }); double v_17248 = ({ double t28650 = y_17245; (t28650 / G.N2_1620); }); double i_17249 = ({ double t28652 = ({ double t28651 = y_17245; (t28651 * G.N2_1620); }); (t28652 + x_17246); });
double s2_17250 = 0.0; double k_17251 = 1.0;
for (Walk t28653(f3_17239); t28653.next();) { Value q2_17252 = t28653.now();
{
(void)(s2_17250 = ({ double t28656 = s2_17250; (t28656 + ({ double t28655 = k_17251; (t28655 * num(({ const Value t28654[] = {Value(u_17247), Value(v_17248)}; call(q2_17252, undefined, t28654, uint32_t(2)); }))); })); }));
(void)(k_17251 = (k_17251 * 0.54));
}
}
(void)({ const double t28657 = (s2_17250 * 1.25); put(a2_17241, Value(i_17249), Value(t28657)); t28657; });
(void)({ const Value t28670 = ({ const Value t28658[] = {Value((1.0 - (({ double t28669 = ({ double t28665 = (0.56 * num(({ const Value t28659 = g_17240; const Value t28660 = element(t28659, Value(0.0)); ({ const Value t28661[] = {Value(u_17247), Value(v_17248)}; call(t28660, t28659, t28661, uint32_t(2)); }); }))); (t28665 + (0.29 * num(({ const Value t28662 = g_17240; const Value t28663 = element(t28662, Value(1.0)); ({ const Value t28664[] = {Value(u_17247), Value(v_17248)}; call(t28663, t28662, t28664, uint32_t(2)); }); })))); }); (t28669 + (0.15 * num(({ const Value t28666 = g_17240; const Value t28667 = element(t28666, Value(2.0)); ({ const Value t28668[] = {Value(u_17247), Value(v_17248)}; call(t28667, t28666, t28668, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_256, undefined, t28658, uint32_t(1)); }); put(b_17242, Value(i_17249), t28670); t28670; });
}
} }
if (({ double t28671 = y_17245; (t28671 == (G.N2_1620 - 1.0)); })) {
{
(void)(G.F3_1624 = a2_17241);
(void)(G.G7_1625 = b_17242);
}
}
(void)(co_await Rest{Value(G.N2_1620)});
}
} }
co_return undefined;
}
Value w1789(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1789(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 55806
Value w1929(const Call& c) { (void)c;   const Value o_18650 = c.fn->held_()[0]; const Value c2_18651 = c.fn->held_()[1];  Value p_18784 = c[0]; Value x_18785 = c[1]; Value y_18786 = c[2]; Value k_18787 = c[3]; 
if ((equal(get(p_18784, NM(164), SITE(20427)), TX(257)) || equal(get(p_18784, NM(164), SITE(20428)), TX(185)))) {
(void)f1928(p_18784, x_18785, y_18786, k_18787, false, o_18650, c2_18651);
}
return undefined;
}
// to2 56333
Value f1976(Value X_19096, Value i_19097, Value M7_19040, Value bare6_19053, Value on13_19084, Value Q6_19039, Box* pen7_19092, Value z_19080, Value PX_19028, Value PY_19029, Value H6_19045, Value c2_19027, Box* any2_19089) { 
if (truthy(({ const Value t32006 = ({ const bool t32003 = (less(i_19097, Value(0.0), 0) || less(i_19097, M7_19040, 1)); t32003 ? Value(t32003) : element(bare6_19053, i_19097); }); truthy(t32006) ? t32006 : ({ const Value t32005 = on13_19084; !truthy(t32005) ? t32005 : Value(!truthy(({ const Value t32004[] = {element(Q6_19039, i_19097), i_19097}; call(on13_19084, undefined, t32004, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_19092->v = Value(false));
return undefined;
}
}
Value Z6_19098 = (equal(Value(kindOf(z_19080)), TX(1839)) ? z_19080 : ({ const Value t32007[] = {i_19097}; call(z_19080, undefined, t32007, uint32_t(1)); })); Value x_19099 = ({ const Value t32008[] = {X_19096, Z6_19098}; call(PX_19028, undefined, t32008, uint32_t(2)); }); Value y_19100 = ({ const Value t32009[] = {({ const Value t32010[] = {X_19096}; call(H6_19045, undefined, t32010, uint32_t(1)); }), Z6_19098}; call(PY_19029, undefined, t32009, uint32_t(2)); });
if (truthy(pen7_19092->v)) { (void)({ const Value t32011 = c2_19027; ({ const Value t32012[] = {x_19099, y_19100}; invoke(t32011, NM(186), SITE(20871), t32012, uint32_t(2)); }); });
 } else { (void)({ const Value t32013 = c2_19027; ({ const Value t32014[] = {x_19099, y_19100}; invoke(t32013, NM(187), SITE(20872), t32014, uint32_t(2)); }); });
 }
(void)(pen7_19092->v = (any2_19089->v = Value(true)));
return undefined;
}
// function 56395
Value w1986(const Call& c) { (void)c;   const Value rim1_19065 = c.fn->held_()[0]; const Value Q6_19039 = c.fn->held_()[1];  Value i_19139 = c[0]; 
return Value(f1983(element(Q6_19039, i_19139)));
}
// share9 57064
double f2053(double s2_19602, double k_19603) { 
return (s2_19602 / (s2_19602 + k_19603));
}
// show4 59169
Value f2099(Value q2_20345, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Value world_19902, Box* airy2_19998, Box* tone3_20000, Box* L3_19957, Value MATS_19987, Value line__19997, Box* win3_19979, Box* c2_19900, Box* time_19915, Box* bot_19934, Box* big3_20004, Box* here3_19928, Box* land2_19918, Box* turn6_19917, Value box10_19901, Box* right_19935, Box* hour_19975, Box* k_19920, Box* rests_19904, Box* carX_19931, Box* s2_19923, Value st4_19903, Box* yh_19933, Box* H0_19930, Box* ground5_19993, Box* gone__19916, Box* keep4_20011, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* v_19910, Box* vel_19909, Box* X02_20035, Box* X12_20036, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* frost_19990, Box* dry6_19991, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007, Box* SOFT9_19960, Box* LEAFS2_19985, Box* WX_19958, Box* note2_20005, Box* snowy7_19989, Box* mo_19907, Box* need3_19965, Box* facing_19944, Box* w_19905) { 
if (truthy(get(q2_20345, NM(334), SITE(22774)))) { (void)({ const Value t35174 = q2_20345; invoke(t35174, NM(334), SITE(22775), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_20345, NM(116), SITE(22776)))) { (void)f2213(q2_20345, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, airy2_19998, tone3_20000, L3_19957, MATS_19987, line__19997, win3_19979, c2_19900, time_19915, bot_19934, big3_20004, here3_19928, land2_19918, turn6_19917, box10_19901, right_19935, hour_19975, k_19920, carX_19931, s2_19923, st4_19903, yh_19933, H0_19930, ground5_19993, gone__19916, keep4_20011, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
 } else { (void)f2235(q2_20345, rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
 }
 }
return undefined;
}
// within5 59243
bool f2111(Value P16_20418, Value x_20419, Value y_20420) { 
bool on13_20421 = false;
{ double i_20422 = 0.0; double j_20423 = (num(lengthOf(P16_20418, SITE(22813))) - 1.0);
for (; ({ double t35282 = i_20422; less(Value(t35282), lengthOf(P16_20418, SITE(22814)), 0); }); (void)(j_20423 = ({ const double t35280 = i_20422; i_20422 = (t35280 + 1.0); t35280; }))) {
if ((({ bool t35283 = less(element(element(P16_20418, i_20422), 1.0), y_20420, 1); !(t35283 == less(element(element(P16_20418, j_20423), 1.0), y_20420, 1)); }) && less(x_20419, ({ double t35288 = ({ double t35287 = ({ double t35285 = ({ Value t35284 = element(element(P16_20418, j_20423), 0.0); (num(t35284) - num(element(element(P16_20418, i_20422), 0.0))); }); (t35285 * (num(y_20420) - num(element(element(P16_20418, i_20422), 1.0)))); }); (t35287 / ({ Value t35286 = element(element(P16_20418, j_20423), 1.0); (num(t35286) - num(element(element(P16_20418, i_20422), 1.0))); })); }); add(Value(t35288), element(element(P16_20418, i_20422), 0.0)); }), 0))) {
(void)(on13_20421 = !on13_20421);
}
} }
return on13_20421;
}
// function 59532
Value w2141(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35777 = c2_19900->v; invoke(t35777, NM(182), SITE(23068), nullptr, uint32_t(0)); });
}
// dim15 59803
Value f2171(Value o_20873, Box* tone3_20000, Value z_20841, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
return ({ const Value t36250[] = {({ const Value t36251[] = {f2385(z_20841, ({ const Value t36252 = L3_19957->v; ({ const Value t36253[] = {o_20873}; invoke(t36252, NM(297), SITE(23281), t36253, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23282)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23283)))))))}; call(G.mixc2_1897, undefined, t36251, uint32_t(3)); })}; call(G.css2_1896, undefined, t36250, uint32_t(1)); });
}
// h5 60693
double f2225(double k2_21327, double gy_21309, Value M1_21310) { 
return (gy_21309 + ((num(element(M1_21310, 1.0)) - gy_21309) * k2_21327));
}
// on13 61848
bool f2312(Value X_21905, double pad3_21906, Box* PX_19936, Value z_21899, Value box10_19901, Box* right_19935, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913) { if (missing(pad3_21906)) pad3_21906 = 60.0; 
Value x_21907 = f2364(X_21905, z_21899, carX_19931, s2_19923, f3_19921, dz_19913);
return (less(x_21907, Value((num(get(box10_19901, NM(7), SITE(25093))) - pad3_21906)), 1) && less(x_21907, add(right_19935->v, Value(pad3_21906)), 0));
}
// function 62130
Value w2335(const Call& c) { (void)c;     Value v2_22061 = c[0]; 
return Value(double(i32(num(v2_22061)) | i32(0.0)));
}
// function 58356
Value w2395(const Call& c) { (void)c;   const Value q2_22384 = c.fn->held_()[0]; const Value a2_22385 = c.fn->held_()[1];  Value K2_22386 = c[0]; 
return ({ const Value t40352 = K2_22386; const Value t40353 = element(t40352, q2_22384); ({ Arr* t40354 = array(1); spread(t40354, a2_22385); const Value t40354r = call(t40353, t40352, t40354->a, uint32_t(t40354->n)); keep(t40354); t40354r; }); });
}
// function 62680
Value w2483(const Call& c) { (void)c;   Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_20163 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_20162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_20151 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_20150 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_20152 = c.fn->held_()[6]; Box* T5_20148 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_19968 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19903 = c.fn->held_()[10]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_19901 = c.fn->held_()[19]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_19902 = c.fn->held_()[21]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t40858 = WX_19958->v; ({ const Value t40859[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), made(SHAPE(440), {myX_20163->v, carY_20162->v, me_20151->v, zMe_20150->v, len2_19919->v, laneZ3_20152, get(T5_20148->v, NM(204), SITE(26055)), Value(Jmax(num(lampK_19967->v), num(highK_19968->v)))})}; invoke(t40858, NM(387), SITE(26056), t40859, uint32_t(2)); }); });
}
// X 64340
Value f2523(Value a2_23071, Value x_23046, Value m3_23048) { 
return add(x_23046, Value((num(a2_23071) * num(m3_23048))));
}
Value w2523(const Call& c) { (void)c; const Value x_23046 = c.fn->held_()[0]; const Value m3_23048 = c.fn->held_()[1]; return Value(f2523(c[0], x_23046, m3_23048)); }
// over7 66161
Value f2562(Value K_23328, Value n3_23329, Value z_23330, Value i0_23331, Value N8_23332, Value x02_23333, Value dx_23334, Value SP_23335, Value Y_23336) { Globals& G = *now_; 
Value A3_23337 = ({ Value t41947 = get(K_23328, NM(400), SITE(26829)); element(t41947, get(K_23328, NM(401), SITE(26830))); }); Value B13_23338 = ({ Value t41948 = get(K_23328, NM(400), SITE(26831)); element(t41948, get(K_23328, NM(403), SITE(26832))); }); const Value t41949 = K_23328; needObject(t41949); Value c2_23339 = get(t41949, NM(160), SITE(26833)); Value css12_23340 = get(t41949, NM(263), SITE(26834)); Value mixc17_23341 = get(t41949, NM(264), SITE(26835)); Value L3_23342 = get(t41949, NM(192), SITE(26836));
Value steep3_23343 = (less(z_23330, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t41953 = less(z_23330, Value(90.0), 1); !t41953 ? Value(t41953) : ({ const Value t41952 = get(A3_23337, NM(1415), SITE(26840)); truthy(t41952) ? t41952 : get(B13_23338, NM(1415), SITE(26841)); }); })) ? ({ const Value t41950 = get(K_23328, NM(150), SITE(26837)); ({ const Value t41951[] = {get(K_23328, NM(78), SITE(26838)), Value(function(w2563, "", 1, {}, 2))}; invoke(t41950, NM(329), SITE(26839), t41951, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_23330, Value(800.0), 1)) {
(void)f2564(Value(function(w2565, "", 0, {K_23328, n3_23329, z_23330, i0_23331, N8_23332, x02_23333, SP_23335, Y_23336}, 2)), steep3_23343, c2_23339);
}
if (truthy(({ const Value t41955 = element(G.ROW3_2193, z_23330); !truthy(t41955) ? t41955 : ({ const Value t41954 = get(A3_23337, NM(1551), SITE(26842)); truthy(t41954) ? t41954 : get(B13_23338, NM(1551), SITE(26843)); }); }))) {
(void)f2556(K_23328, n3_23329, z_23330, i0_23331, N8_23332, x02_23333, dx_23334, SP_23335, Y_23336);
}
if (truthy(({ const bool t41957 = equal(z_23330, Value(1800.0)); !t41957 ? Value(t41957) : ({ const Value t41956 = get(A3_23337, NM(364), SITE(26844)); truthy(t41956) ? t41956 : get(B13_23338, NM(364), SITE(26845)); }); }))) {
{
(void)({ const Value t41958 = c2_23339; invoke(t41958, NM(180), SITE(26846), nullptr, uint32_t(0)); });
bool any2_23348 = false;
double G17_23349 = 9000.0; Value sd_23350 = get(get(K_23328, NM(150), SITE(26847)), NM(137), SITE(26848));
{ double i_23351 = (std::floor(((num(i0_23331) * num(dx_23334)) / G17_23349)) - 1.0);
for (; ({ double t41960 = i_23351; (t41960 <= std::ceil(((num(add(i0_23331, N8_23332)) * num(dx_23334)) / G17_23349))); }); (i_23351 = (i_23351 + 1.0))) {
{
double X_23352 = ((i_23351 + 0.5) * G17_23349);
if ((less(({ const Value t41961[] = {sd_23350, Value(1801.0), Value(i_23351)}; call(G.hash_260, undefined, t41961, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t41962 = get(K_23328, NM(150), SITE(26849)); ({ const Value t41963[] = {Value(X_23352), Value(function(w2566, "", 1, {}, 2))}; invoke(t41962, NM(329), SITE(26850), t41963, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_23353 = (2600.0 + (1800.0 * num(({ const Value t41964[] = {sd_23350, Value(1802.0), Value(i_23351)}; call(G.hash_260, undefined, t41964, uint32_t(3)); })))); Value xa_23354 = ({ const Value t41965 = K_23328; ({ const Value t41966[] = {Value((X_23352 - (w_23353 / 2.0))), z_23330}; invoke(t41965, NM(323), SITE(26851), t41966, uint32_t(2)); }); }); Value xb_23355 = ({ const Value t41967 = K_23328; ({ const Value t41968[] = {Value((X_23352 + (w_23353 / 2.0))), z_23330}; invoke(t41967, NM(323), SITE(26852), t41968, uint32_t(2)); }); });
if ((less(xb_23355, get(get(K_23328, NM(113), SITE(26853)), NM(7), SITE(26854)), 0) || less(xa_23354, get(K_23328, NM(327), SITE(26855)), 1))) {
continue;
}

{ double e_23359 = 0.0;
for (; (e_23359 <= 16.0); (e_23359 = (e_23359 + 1.0))) {
{
Value x_23360 = ({ const Value t41970[] = {xa_23354, xb_23355, Value((e_23359 / 16.0))}; call(G.mix3_257, undefined, t41970, uint32_t(3)); });
(void)({ const Value t41971 = c2_23339; const Value t41972 = element(t41971, (truthy(e_23359) ? TX(116) : TX(117))); ({ const Value t41973[] = {x_23360, Value((({ Value t41974 = f2567(x_23360, Y_23336, x02_23333, SP_23335, N8_23332); Jmax(num(t41974), num(add(get(K_23328, NM(776), SITE(26856)), Value(1.0)))); }) + 1.2))}; call(t41972, t41971, t41973, uint32_t(2)); }); });
}
} }
(void)({ const Value t41975 = c2_23339; ({ const Value t41976[] = {Value((num(xb_23355) - 14.0)), add(get(K_23328, NM(776), SITE(26857)), Value(9.0))}; invoke(t41975, NM(186), SITE(26858), t41976, uint32_t(2)); }); });
(void)({ const Value t41977 = c2_23339; ({ const Value t41978[] = {add(xa_23354, Value(22.0)), add(get(K_23328, NM(776), SITE(26859)), Value(9.0))}; invoke(t41977, NM(186), SITE(26860), t41978, uint32_t(2)); }); });
(void)({ const Value t41979 = c2_23339; invoke(t41979, NM(185), SITE(26861), nullptr, uint32_t(0)); });
(void)(any2_23348 = true);
}
} }
if (any2_23348) {
{
(void)({ const Value t41985 = ({ const Value t41980[] = {({ const Value t41981[] = {get(L3_23342, NM(79), SITE(26862)), ({ const Value t41982 = L3_23342; ({ const Value t41983[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t41982, NM(297), SITE(26863), t41983, uint32_t(1)); }); }), Value(({ double t41984 = (0.3 + (0.12 * num(get(L3_23342, NM(351), SITE(26864))))); (t41984 + (0.62 * num(get(L3_23342, NM(293), SITE(26865))))); }))}; call(mixc17_23341, undefined, t41981, uint32_t(3)); }), Value(0.82)}; call(css12_23340, undefined, t41980, uint32_t(2)); }); set(c2_23339, NM(27), t41985, SITE(26866)); t41985; });
(void)({ const Value t41986 = c2_23339; invoke(t41986, NM(182), SITE(26867), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t41988 = equal(z_23330, Value(260.0)); !t41988 ? Value(t41988) : ({ const Value t41987 = get(A3_23337, NM(625), SITE(26868)); truthy(t41987) ? t41987 : get(B13_23338, NM(625), SITE(26869)); }); }))) {
{
double m3_23361 = ({ Value t41989 = get(K_23328, NM(202), SITE(26870)); (num(t41989) / num(add(z_23330, get(K_23328, NM(314), SITE(26871))))); });
(void)({ const Value t41990 = c2_23339; invoke(t41990, NM(180), SITE(26872), nullptr, uint32_t(0)); });
Box* pen__23363 = box(Value(false));

(void)f2570((-0.6), pen__23363, N8_23332, i0_23331, dx_23334, c2_23339, x02_23333, SP_23335, Y_23336, m3_23361, K_23328);
(void)({ const Value t41996 = ({ const Value t41991[] = {({ const Value t41992 = K_23328; ({ const Value t41993[] = {z_23330, ({ const Value t41994 = L3_23342; ({ const Value t41995[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t41994, NM(297), SITE(26873), t41995, uint32_t(1)); }); })}; invoke(t41992, NM(313), SITE(26874), t41993, uint32_t(2)); }); }), Value(0.9)}; call(css12_23340, undefined, t41991, uint32_t(2)); }); set(c2_23339, NM(179), t41996, SITE(26875)); t41996; });
(void)({ const double t41997 = Jmax(1.6, (1.7 * m3_23361)); set(c2_23339, NM(183), Value(t41997), SITE(26876)); t41997; });
(void)({ const Value t41998 = c2_23339; invoke(t41998, NM(184), SITE(26877), nullptr, uint32_t(0)); });
(void)({ const Value t41999 = c2_23339; invoke(t41999, NM(180), SITE(26878), nullptr, uint32_t(0)); });
(void)f2570(0.45, pen__23363, N8_23332, i0_23331, dx_23334, c2_23339, x02_23333, SP_23335, Y_23336, m3_23361, K_23328);
(void)({ const Value t42002 = ({ const Value t42000[] = {({ const Value t42001[] = {get(K_23328, NM(49), SITE(26879)), get(L3_23342, NM(303), SITE(26880)), Value(0.3)}; call(mixc17_23341, undefined, t42001, uint32_t(3)); }), Value(0.7)}; call(css12_23340, undefined, t42000, uint32_t(2)); }); set(c2_23339, NM(179), t42002, SITE(26881)); t42002; });
(void)({ const double t42003 = 0.8; set(c2_23339, NM(183), Value(t42003), SITE(26882)); t42003; });
(void)({ const Value t42004 = c2_23339; invoke(t42004, NM(184), SITE(26883), nullptr, uint32_t(0)); });
(void)({ const Value t42005 = c2_23339; invoke(t42005, NM(180), SITE(26884), nullptr, uint32_t(0)); });
{ double i_23369 = std::floor(((num(i0_23331) * num(dx_23334)) / 48.0));
for (; ({ double t42007 = i_23369; (t42007 < ((num(add(i0_23331, N8_23332)) * num(dx_23334)) / 48.0)); }); (i_23369 = (i_23369 + 1.0))) {
{
double X_23370 = (i_23369 * 48.0);
if (!f2568(X_23370, K_23328)) {
continue;
}
Value x_23371 = ({ const Value t42008 = K_23328; ({ const Value t42009[] = {Value(X_23370), z_23330}; invoke(t42008, NM(323), SITE(26885), t42009, uint32_t(2)); }); }); Value y_23372 = element(Y_23336, ({ const Value t42010[] = {Value(Jround(((num(x_23371) - num(x02_23333)) / num(SP_23335)))), Value(0.0), Value((num(N8_23332) - 1.0))}; call(G.clamp4_256, undefined, t42010, uint32_t(3)); }));
(void)({ const Value t42011 = c2_23339; ({ const Value t42012[] = {x_23371, y_23372}; invoke(t42011, NM(187), SITE(26886), t42012, uint32_t(2)); }); });
(void)({ const Value t42013 = c2_23339; ({ const Value t42014[] = {x_23371, Value((num(y_23372) - (6.4 * m3_23361)))}; invoke(t42013, NM(186), SITE(26887), t42014, uint32_t(2)); }); });
(void)({ const Value t42015 = c2_23339; ({ const Value t42016[] = {Value((num(x_23371) - (1.2 * m3_23361))), Value((num(y_23372) - (5.9 * m3_23361)))}; invoke(t42015, NM(187), SITE(26888), t42016, uint32_t(2)); }); });
(void)({ const Value t42017 = c2_23339; ({ const Value t42018[] = {add(x_23371, Value((1.2 * m3_23361))), Value((num(y_23372) - (5.9 * m3_23361)))}; invoke(t42017, NM(186), SITE(26889), t42018, uint32_t(2)); }); });
}
} }
(void)({ const Value t42021 = ({ const Value t42019[] = {({ const Value t42020[] = {get(K_23328, NM(49), SITE(26890)), get(L3_23342, NM(303), SITE(26891)), Value(0.35)}; call(mixc17_23341, undefined, t42020, uint32_t(3)); }), Value(0.55)}; call(css12_23340, undefined, t42019, uint32_t(2)); }); set(c2_23339, NM(179), t42021, SITE(26892)); t42021; });
(void)({ const double t42022 = 0.8; set(c2_23339, NM(183), Value(t42022), SITE(26893)); t42022; });
(void)({ const Value t42023 = c2_23339; invoke(t42023, NM(184), SITE(26894), nullptr, uint32_t(0)); });
}
}
if (((less(z_23330, Value(900.0), 0) && less(z_23330, Value(90.0), 1)) && less(get(L3_23342, NM(293), SITE(26895)), Value(0.05), 1))) {
(void)f2564(Value(function(w2571, "", 0, {K_23328, n3_23329, z_23330, i0_23331, N8_23332, x02_23333, dx_23334, SP_23335, Y_23336}, 2)), steep3_23343, c2_23339);
}
if (truthy(({ const Value t42030 = ({ const Value t42029 = ({ const Value t42027 = ({ const Value t42026 = ({ const Value t42025 = ({ const bool t42024 = equal(z_23330, Value(68.0)); !t42024 ? Value(t42024) : get(A3_23337, NM(509), SITE(26896)); }); !truthy(t42025) ? t42025 : Value(!truthy(get(A3_23337, NM(130), SITE(26897)))); }); !truthy(t42026) ? t42026 : Value(!truthy(get(A3_23337, NM(444), SITE(26898)))); }); !truthy(t42027) ? t42027 : Value(!truthy(get(A3_23337, NM(448), SITE(26899)))); }); !truthy(t42029) ? t42029 : Value(!truthy(get(({ Value t42028 = get(K_23328, NM(400), SITE(26900)); element(t42028, get(K_23328, NM(403), SITE(26901))); }), NM(448), SITE(26902)))); }); !truthy(t42030) ? t42030 : Value(!truthy(get(K_23328, NM(441), SITE(26903)))); }))) {
(void)f2577(K_23328, Y_23336, i0_23331, N8_23332, x02_23333, dx_23334, SP_23335);
}
return undefined;
}
Value w2562(const Call& c) { (void)c;  return Value(f2562(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 67822
Value w2625(const Call& c) { (void)c;     Value p_23783 = c[0]; Value q2_23784 = c[1]; 
return Value(({ Value t42876 = element(p_23783, 1.0); (num(t42876) - num(element(q2_23784, 1.0))); }));
}
// suburbFronts 68361
Value f2683(Value K_24119) { Globals& G = *now_; 
Value L3_24120 = get(K_24119, NM(192), SITE(27804));
(void)({ const Value t43597[] = {K_24119, TX(1985), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2684, "", 7, {L3_24120}, 2))}; call(G.cells2_2263, undefined, t43597, uint32_t(6)); });
return undefined;
}
// function 72812
Value w2710(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24326 = num(c.fn->held_()[0]); const double h4_24328 = num(c.fn->held_()[1]); const double w_24327 = num(c.fn->held_()[2]); const Value C6_24329 = c.fn->held_()[3];  Value K2_24348 = c[0]; Value P16_24349 = c[1]; 
(void)({ const Value t44068[] = {K2_24348, P16_24349, listed({listed({Value(a2_24326), Value(0.0)}), listed({Value(a2_24326), Value(h4_24328)}), listed({Value((a2_24326 + w_24327)), Value(h4_24328)}), listed({Value((a2_24326 + w_24327)), Value(0.0)})}), C6_24329, Value(0.34)}; call(G.wash3_2364, undefined, t44068, uint32_t(5)); });
(void)({ const Value t44069 = P16_24349; ({ const Value t44070[] = {Value((a2_24326 + (w_24327 / 2.0))), Value(2.0), Value((w_24327 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t44069, NM(289), SITE(28097), t44070, uint32_t(5)); }); });
return undefined;
}
// function 73975
Value w2765(const Call& c) { (void)c;   const Value K_24702 = c.fn->held_()[0]; const Value load_24707 = c.fn->held_()[1];  Value P16_24713 = c[0]; 
(void)({ const Value t44916 = P16_24713; ({ const Value t44917[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_24702, NM(269), SITE(28624)), Value(1.4)}; invoke(t44916, NM(276), SITE(28625), t44917, uint32_t(3)); }); });
(void)({ const Value t44918[] = {P16_24713}; call(load_24707, undefined, t44918, uint32_t(1)); });
return undefined;
}
// function 75384
Value w2786(const Call& c) { Globals& G = *now_; (void)c;   const double X_24810 = num(c.fn->held_()[0]);  Value q2_24815 = c[0]; 
return Value(((equal(get(q2_24815, NM(57), SITE(28764)), TX(204)) && less(get(q2_24815, NM(139), SITE(28765)), Value(90.0), 0)) && ({ double t45182 = std::fabs(((X_24810 + 5.0) - num(get(q2_24815, NM(78), SITE(28766))))); less(Value(t45182), add(({ const Value t45181 = ({ Value t45180 = G.ROOM5_2467; element(t45180, get(q2_24815, NM(116), SITE(28767))); }); !t45181.none() ? t45181 : Value(16.0); }), Value(5.0)), 0); })));
}
// stilt 77492
Value f2914(Value K_25798, Value P15_25799, double a2_25800, double w_25801, double up6_25802, Value r_25803, double u_25804, Value mat5_25805, Value o_25806) { Globals& G = *now_; if (missing(o_25806)) o_25806 = Value(object()); 
Value wood4_25807 = ({ const Value t47131[] = {({ Value t47133 = G.TEAK_2556; element(t47133, double(i32((num(({ const Value t47132[] = {Value(u_25804)}; call(r_25803, undefined, t47132, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25805, undefined, t47131, uint32_t(1)); }); Value old3_25808 = ({ const Value t47134[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_25805, undefined, t47134, uint32_t(1)); }); Value roof5_25809 = ({ const Value t47135[] = {(less(({ const Value t47139[] = {Value((u_25804 + 1.0))}; call(r_25803, undefined, t47139, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t47137 = G.TIN3_2555; element(t47137, double(i32((num(({ const Value t47136[] = {Value((u_25804 + 2.0))}; call(r_25803, undefined, t47136, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t47138[] = {Value((u_25804 + 1.0))}; call(r_25803, undefined, t47138, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_25805, undefined, t47135, uint32_t(1)); }); double h4_25810 = (2.3 + (0.4 * num(({ const Value t47140[] = {Value((u_25804 + 3.0))}; call(r_25803, undefined, t47140, uint32_t(1)); })))); Value paint4_25811 = (less(({ const Value t47144[] = {Value((u_25804 + 4.0))}; call(r_25803, undefined, t47144, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t47141[] = {({ Value t47143 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t47143, double(i32((num(({ const Value t47142[] = {Value((u_25804 + 5.0))}; call(r_25803, undefined, t47142, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25805, undefined, t47141, uint32_t(1)); }) : wood4_25807); Value down5_25812 = ({ const Value t47145 = get(o_25806, NM(919), SITE(29991)); truthy(t47145) ? t47145 : Value(0.0); }); Value l_25813 = Value(array()); double n3_25814 = Jmax(2.0, Jround((w_25801 / 2.2)));
{ double e_25815 = 0.0;
for (; (e_25815 <= n3_25814); (e_25815 = (e_25815 + 1.0))) {
(void)({ const Value t47147 = l_25813; ({ const Value t47148[] = {listed({listed({Value((a2_25800 + ((w_25801 * e_25815) / n3_25814))), Value((-num(down5_25812)))}), listed({Value(({ double t47150 = (a2_25800 + ((w_25801 * e_25815) / n3_25814)); (t47150 + (0.05 * (num(({ const Value t47149[] = {Value(((u_25804 + 6.0) + e_25815))}; call(r_25803, undefined, t47149, uint32_t(1)); })) - 0.5))); })), Value(up6_25802)})})}; invoke(t47147, NM(2), SITE(29992), t47148, uint32_t(1)); }); });
} }
(void)({ const Value t47151 = P15_25799; ({ const Value t47152[] = {l_25813, old3_25808, Value(Jmax(1.0, (0.16 * num(get(P15_25799, NM(265), SITE(29993))))))}; invoke(t47151, NM(276), SITE(29994), t47152, uint32_t(3)); }); });
if (((up6_25802 > 1.6) && less(get(P15_25799, NM(265), SITE(29995)), Value(2.0), 1))) {
(void)({ const Value t47153 = P15_25799; ({ const Value t47154[] = {listed({listed({listed({Value(a2_25800), Value((up6_25802 * 0.3))}), listed({Value((a2_25800 + (w_25801 / n3_25814))), Value((up6_25802 * 0.95))})}), listed({listed({Value((a2_25800 + w_25801)), Value((up6_25802 * 0.3))}), listed({Value(((a2_25800 + w_25801) - (w_25801 / n3_25814))), Value((up6_25802 * 0.95))})})}), old3_25808, Value(0.8)}; invoke(t47153, NM(276), SITE(29996), t47154, uint32_t(3)); }); });
}
(void)({ const Value t47155 = P15_25799; ({ const Value t47156[] = {Value((a2_25800 - 0.5)), Value((up6_25802 - 0.16)), Value((w_25801 + 1.0)), Value(0.26), old3_25808}; invoke(t47155, NM(113), SITE(29997), t47156, uint32_t(5)); }); });
(void)({ const Value t47157 = P15_25799; ({ const Value t47158[] = {add(Value(a2_25800), ({ const Value t47159 = get(o_25806, NM(1596), SITE(29998)); !t47159.none() ? t47159 : Value(1.6); })), Value((up6_25802 + 0.1)), Value((w_25801 - num(({ const Value t47160 = get(o_25806, NM(1596), SITE(29999)); !t47160.none() ? t47160 : Value(1.6); })))), Value(h4_25810), paint4_25811}; invoke(t47157, NM(113), SITE(30000), t47158, uint32_t(5)); }); });
if (less(get(P15_25799, NM(265), SITE(30001)), Value(3.0), 1)) {
{
Value b_25816 = Value(array());
{ double y_25817 = (up6_25802 + 0.5);
for (; (y_25817 < (up6_25802 + h4_25810)); (void)(y_25817 = (y_25817 + 0.42))) {
(void)({ const Value t47162 = b_25816; ({ const Value t47163[] = {listed({listed({Value((a2_25800 + 1.6)), Value(y_25817)}), listed({Value((a2_25800 + w_25801)), Value(y_25817)})})}; invoke(t47162, NM(2), SITE(30002), t47163, uint32_t(1)); }); });
} }
(void)({ const Value t47164 = P15_25799; ({ const Value t47165[] = {b_25816, ({ const Value t47166 = K_25798; ({ const Value t47167[] = {G.BLACK11_2505, Value(0.15)}; invoke(t47166, NM(263), SITE(30003), t47167, uint32_t(2)); }); }), Value(0.6)}; invoke(t47164, NM(276), SITE(30004), t47165, uint32_t(3)); }); });
}
}
(void)({ const Value t47168 = P15_25799; ({ const Value t47169[] = {Value((a2_25800 + (w_25801 * 0.44))), Value((up6_25802 + 0.1)), Value(0.8), Value(1.8), ({ const Value t47170[] = {K_25798, ({ const Value t47171[] = {Value((u_25804 + 12.0))}; call(r_25803, undefined, t47171, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t47170, uint32_t(3)); })}; invoke(t47168, NM(113), SITE(30005), t47169, uint32_t(5)); }); });
(void)({ const Value t47172 = P15_25799; ({ const Value t47173[] = {Value((a2_25800 + (w_25801 * 0.7))), Value((up6_25802 + 0.9)), Value(0.9), Value(0.9), ({ const Value t47174[] = {K_25798, ({ const Value t47175[] = {Value((u_25804 + 13.0))}; call(r_25803, undefined, t47175, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t47174, uint32_t(3)); })}; invoke(t47172, NM(113), SITE(30006), t47173, uint32_t(5)); }); });
(void)({ const Value t47176 = P15_25799; ({ const Value t47177[] = {listed({listed({listed({Value((a2_25800 - 0.4)), Value((up6_25802 + 0.95))}), listed({Value((a2_25800 + 1.6)), Value((up6_25802 + 0.95))})}), listed({listed({Value((a2_25800 - 0.3)), Value(up6_25802)}), listed({Value((a2_25800 - 0.3)), Value((up6_25802 + h4_25810))})}), listed({listed({Value((a2_25800 + 0.6)), Value(up6_25802)}), listed({Value((a2_25800 + 0.6)), Value((up6_25802 + 0.95))})})}), old3_25808, Value(Jmax(0.8, (0.09 * num(get(P15_25799, NM(265), SITE(30007))))))}; invoke(t47176, NM(276), SITE(30008), t47177, uint32_t(3)); }); });
if (less(({ const Value t47178[] = {Value((u_25804 + 7.0))}; call(r_25803, undefined, t47178, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47179 = P15_25799; ({ const Value t47180[] = {listed({listed({Value((a2_25800 - 0.9)), Value(((up6_25802 + h4_25810) - 0.1))}), listed({Value((a2_25800 - 0.1)), Value(((up6_25802 + h4_25810) + 1.5))}), listed({Value(((a2_25800 + w_25801) + 0.1)), Value(((up6_25802 + h4_25810) + 1.5))}), listed({Value(((a2_25800 + w_25801) + 0.9)), Value(((up6_25802 + h4_25810) - 0.1))})}), roof5_25809}; invoke(t47179, NM(275), SITE(30009), t47180, uint32_t(2)); }); });
} else {
(void)({ const Value t47181 = P15_25799; ({ const Value t47182[] = {listed({listed({Value((a2_25800 - 0.8)), Value(((up6_25802 + h4_25810) - 0.2))}), listed({Value((a2_25800 + (w_25801 / 2.0))), Value(((up6_25802 + h4_25810) + 1.9))}), listed({Value(((a2_25800 + w_25801) + 0.8)), Value(((up6_25802 + h4_25810) - 0.2))})}), roof5_25809}; invoke(t47181, NM(275), SITE(30010), t47182, uint32_t(2)); }); });
}
if (less(get(P15_25799, NM(265), SITE(30011)), Value(3.0), 1)) {
{
Value b_25818 = Value(array());
{ double e_25819 = 1.0;
for (; (e_25819 < 8.0); (e_25819 = (e_25819 + 1.0))) {
(void)({ const Value t47184 = b_25818; ({ const Value t47185[] = {listed({listed({({ const Value t47186[] = {Value((a2_25800 - 0.8)), Value(((a2_25800 + w_25801) + 0.8)), Value((e_25819 / 8.0))}; call(G.mix3_257, undefined, t47186, uint32_t(3)); }), Value((up6_25802 + h4_25810))}), listed({({ const Value t47187[] = {Value((a2_25800 - 0.1)), Value(((a2_25800 + w_25801) + 0.1)), Value((e_25819 / 8.0))}; call(G.mix3_257, undefined, t47187, uint32_t(3)); }), Value(((up6_25802 + h4_25810) + 1.3))})})}; invoke(t47184, NM(2), SITE(30012), t47185, uint32_t(1)); }); });
} }
if (less(({ const Value t47188[] = {Value((u_25804 + 7.0))}; call(r_25803, undefined, t47188, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47189 = P15_25799; ({ const Value t47190[] = {b_25818, ({ const Value t47191 = K_25798; ({ const Value t47192[] = {G.BLACK11_2505, Value(0.14)}; invoke(t47191, NM(263), SITE(30013), t47192, uint32_t(2)); }); }), Value(0.6)}; invoke(t47189, NM(276), SITE(30014), t47190, uint32_t(3)); }); });
}
}
}
if (((up6_25802 > 1.0) && !truthy(down5_25812))) {
{
(void)({ const Value t47193 = P15_25799; ({ const Value t47194[] = {listed({listed({listed({Value((a2_25800 - 0.4)), Value(0.0)}), listed({Value((a2_25800 + 0.5)), Value(up6_25802)})}), listed({listed({Value((a2_25800 + 0.1)), Value(0.0)}), listed({Value((a2_25800 + 1.0)), Value(up6_25802)})}), listed({listed({Value((a2_25800 - 0.15)), Value((up6_25802 * 0.3))}), listed({Value((a2_25800 + 0.35)), Value((up6_25802 * 0.3))})}), listed({listed({Value((a2_25800 + 0.15)), Value((up6_25802 * 0.62))}), listed({Value((a2_25800 + 0.68)), Value((up6_25802 * 0.62))})})}), old3_25808, Value(1.0)}; invoke(t47193, NM(276), SITE(30015), t47194, uint32_t(3)); }); });
}
}
return undefined;
}
// conch 87262
Value f3087(Value K_27450, Value P15_27451, Value r_27452, Value mat5_27453, Value i_27454, Value G17_27455, Value X_27456) { Globals& G = *now_; 
const Value t50644 = K_27450; needObject(t50644); Value L3_27457 = get(t50644, NM(192), SITE(31952)); double a2_27458 = 1.0; double w_27459 = (7.0 + (2.6 * num(({ const Value t50645[] = {Value(1.0)}; call(r_27452, undefined, t50645, uint32_t(1)); })))); bool two8_27460 = less(({ const Value t50646[] = {Value(2.0)}; call(r_27452, undefined, t50646, uint32_t(1)); }), Value(0.6), 0); Value wall5_27461 = ({ const Value t50647[] = {({ Value t50649 = G.CONCH_2757; element(t50649, double(i32((num(({ const Value t50648[] = {Value(3.0)}; call(r_27452, undefined, t50648, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27453, undefined, t50647, uint32_t(1)); }); Value white2_27462 = ({ const Value t50650[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_27453, undefined, t50650, uint32_t(1)); }); Value sh3_27463 = ({ const Value t50651[] = {({ Value t50653 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t50653, double(i32((num(({ const Value t50652[] = {Value(4.0)}; call(r_27452, undefined, t50652, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_27453, undefined, t50651, uint32_t(1)); }); Value tin_27464 = ({ const Value t50654[] = {({ Value t50656 = G.TIN4_2756; element(t50656, double(i32((num(({ const Value t50655[] = {Value(5.0)}; call(r_27452, undefined, t50655, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_27453, undefined, t50654, uint32_t(1)); }); double top3_27465 = (two8_27460 ? 7.0 : 4.0); bool big3_27466 = less(get(P15_27451, NM(265), SITE(31953)), Value(4.0), 1);
(void)({ const Value t50657 = P15_27451; ({ const Value t50658[] = {({ const Value t50659 = listed({Value((a2_27458 + 0.4)), Value((a2_27458 + (w_27459 / 2.0))), Value(((a2_27458 + w_27459) - 0.4))}); ({ const Value t50660[] = {Value(function(w3088, "", 1, {}, 2))}; invoke(t50659, NM(16), SITE(31954), t50660, uint32_t(1)); }); }), ({ const Value t50661[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_27453, undefined, t50661, uint32_t(1)); }), Value(2.4)}; invoke(t50657, NM(276), SITE(31955), t50658, uint32_t(3)); }); });
(void)({ const Value t50662 = P15_27451; ({ const Value t50663[] = {Value(a2_27458), Value(0.8), Value(w_27459), Value((top3_27465 - 0.8)), wall5_27461}; invoke(t50662, NM(113), SITE(31956), t50663, uint32_t(5)); }); });
if (big3_27466) {
(void)({ const Value t50664 = P15_27451; ({ const Value t50665[] = {({ const Value t50666 = global(NM(175), SITE(31957)); ({ const Value t50667[] = {made(SHAPE(12), {Value(double(i32(((top3_27465 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3089, "", 2, {Value(a2_27458), Value(w_27459)}, 2))}; invoke(t50666, NM(131), SITE(31958), t50667, uint32_t(2)); }); }), ({ const Value t50668 = K_27450; ({ const Value t50669[] = {G.BLACK14_2749, Value(0.1)}; invoke(t50668, NM(263), SITE(31959), t50669, uint32_t(2)); }); }), Value(0.7)}; invoke(t50664, NM(276), SITE(31960), t50665, uint32_t(3)); }); });
}
if (less(({ const Value t50670[] = {Value(6.0)}; call(r_27452, undefined, t50670, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t50671 = P15_27451; ({ const Value t50672[] = {listed({listed({Value((a2_27458 - 0.6)), Value((top3_27465 - 0.1))}), listed({Value((a2_27458 + (w_27459 / 2.0))), Value((top3_27465 + 3.1))}), listed({Value(((a2_27458 + w_27459) + 0.6)), Value((top3_27465 - 0.1))})}), tin_27464}; invoke(t50671, NM(275), SITE(31961), t50672, uint32_t(2)); }); });
 } else { (void)({ const Value t50673 = P15_27451; ({ const Value t50674[] = {listed({listed({Value((a2_27458 - 0.6)), Value((top3_27465 - 0.1))}), listed({Value((a2_27458 + (w_27459 * 0.24))), Value((top3_27465 + 2.3))}), listed({Value((a2_27458 + (w_27459 * 0.76))), Value((top3_27465 + 2.3))}), listed({Value(((a2_27458 + w_27459) + 0.6)), Value((top3_27465 - 0.1))})}), tin_27464}; invoke(t50673, NM(275), SITE(31962), t50674, uint32_t(2)); }); });
 }
if (less(({ const Value t50675[] = {Value(6.0)}; call(r_27452, undefined, t50675, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t50676 = P15_27451; ({ const Value t50677[] = {listed({listed({Value((a2_27458 + 0.5)), Value(top3_27465)}), listed({Value((a2_27458 + (w_27459 / 2.0))), Value((top3_27465 + 2.5))}), listed({Value(((a2_27458 + w_27459) - 0.5)), Value(top3_27465)})}), wall5_27461}; invoke(t50676, NM(275), SITE(31963), t50677, uint32_t(2)); }); });
(void)({ const Value t50678 = P15_27451; ({ const Value t50679[] = {Value((a2_27458 + (w_27459 / 2.0))), Value((top3_27465 + 1.0)), Value(0.4), ({ const Value t50680[] = {K_27450, ({ const Value t50681[] = {Value(7.0)}; call(r_27452, undefined, t50681, uint32_t(1)); })}; call(G.pane3_2512, undefined, t50680, uint32_t(2)); })}; invoke(t50678, NM(262), SITE(31964), t50679, uint32_t(4)); }); });
}
} else {
(void)({ const Value t50682 = P15_27451; ({ const Value t50683[] = {Value((a2_27458 + (w_27459 * 0.4))), Value((top3_27465 + 2.2)), Value((w_27459 * 0.2)), Value(0.8), white2_27462}; invoke(t50682, NM(113), SITE(31965), t50683, uint32_t(5)); }); });
}
{ double e_27471 = 0.0;
for (; (e_27471 < (two8_27460 ? 2.0 : 1.0)); (e_27471 = (e_27471 + 1.0))) {
{
double y_27472 = (0.8 + (e_27471 * 3.1));
for (Walk t50685(listed({Value(0.14), Value(0.66)})); t50685.next();) { Value u_27473 = t50685.now();
{
double x_27474 = (a2_27458 + (w_27459 * num(u_27473)));
(void)({ const Value t50686 = P15_27451; ({ const Value t50687[] = {Value(x_27474), Value((y_27472 + 0.7)), Value(1.2), Value(1.7), ({ const Value t50688[] = {K_27450, ({ const Value t50689[] = {i_27454, Value(e_27471), Value(double(i32((num(u_27473) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t50689, uint32_t(3)); })}; call(G.pane3_2512, undefined, t50688, uint32_t(2)); }), Value(big3_27466)}; invoke(t50686, NM(113), SITE(31966), t50687, uint32_t(6)); }); });
(void)({ const Value t50690 = P15_27451; ({ const Value t50691[] = {Value((x_27474 - 0.55)), Value((y_27472 + 0.7)), Value(0.45), Value(1.7), sh3_27463, Value(big3_27466)}; invoke(t50690, NM(113), SITE(31967), t50691, uint32_t(6)); }); });
(void)({ const Value t50692 = P15_27451; ({ const Value t50693[] = {Value((x_27474 + 1.3)), Value((y_27472 + 0.7)), Value(0.45), Value(1.7), sh3_27463, Value(big3_27466)}; invoke(t50692, NM(113), SITE(31968), t50693, uint32_t(6)); }); });
}
}
(void)({ const Value t50694 = P15_27451; ({ const Value t50695[] = {Value(((a2_27458 + (w_27459 / 2.0)) - 0.5)), Value((y_27472 + 0.1)), Value(1.0), Value(2.3), (truthy(e_27471) ? ({ const Value t50696[] = {K_27450, ({ const Value t50697[] = {Value(8.0)}; call(r_27452, undefined, t50697, uint32_t(1)); })}; call(G.pane3_2512, undefined, t50696, uint32_t(2)); }) : sh3_27463)}; invoke(t50694, NM(113), SITE(31969), t50695, uint32_t(5)); }); });
}
} }
Value posts3_27467 = ({ const Value t50698 = global(NM(175), SITE(31970)); ({ const Value t50699[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3090, "", 2, {Value(a2_27458), Value(w_27459)}, 2))}; invoke(t50698, NM(131), SITE(31971), t50699, uint32_t(2)); }); });
(void)({ const Value t50700 = P15_27451; ({ const Value t50701[] = {Value((a2_27458 - 0.8)), Value(0.6), Value((w_27459 + 1.6)), Value(0.26), white2_27462}; invoke(t50700, NM(113), SITE(31972), t50701, uint32_t(5)); }); });
{ double e_27477 = 0.0;
for (; (e_27477 < (two8_27460 ? 2.0 : 1.0)); (e_27477 = (e_27477 + 1.0))) {
{
double y_27478 = (0.8 + (e_27477 * 3.1));
(void)({ const Value t50703 = P15_27451; ({ const Value t50704[] = {({ const Value t50705 = posts3_27467; ({ const Value t50706[] = {Value(function(w3091, "", 1, {Value(y_27478)}, 2))}; invoke(t50705, NM(16), SITE(31973), t50706, uint32_t(1)); }); }), white2_27462, Value(Jmax(1.3, (0.16 * num(get(P15_27451, NM(265), SITE(31974))))))}; invoke(t50703, NM(276), SITE(31975), t50704, uint32_t(3)); }); });
(void)({ const Value t50707 = P15_27451; ({ const Value t50708[] = {({ Arr* t50709 = array(2); t50709->push(listed({listed({Value((a2_27458 - 0.5)), Value((y_27478 + 0.95))}), listed({Value(((a2_27458 + w_27459) + 0.5)), Value((y_27478 + 0.95))})})); spread(t50709, (big3_27466 ? ({ const Value t50710 = global(NM(175), SITE(31976)); ({ const Value t50711[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3092, "", 2, {Value(a2_27458), Value(w_27459), Value(y_27478)}, 2))}; invoke(t50710, NM(131), SITE(31977), t50711, uint32_t(2)); }); }) : Value(array()))); Value{t50709}; }), white2_27462, Value(0.9)}; invoke(t50707, NM(276), SITE(31978), t50708, uint32_t(3)); }); });
(void)({ const Value t50712 = P15_27451; ({ const Value t50713[] = {Value((a2_27458 - 0.8)), Value((y_27478 + 2.85)), Value((w_27459 + 1.6)), Value(0.26), white2_27462}; invoke(t50712, NM(113), SITE(31979), t50713, uint32_t(5)); }); });
if (big3_27466) {
(void)({ const Value t50714 = P15_27451; ({ const Value t50715[] = {({ const Value t50718 = ({ const Value t50716 = posts3_27467; ({ const Value t50717[] = {Value(0.0), Value(4.0)}; invoke(t50716, NM(232), SITE(31980), t50717, uint32_t(2)); }); }); ({ const Value t50719[] = {Value(function(w3093, "", 1, {Value(y_27478), Value(w_27459)}, 2))}; invoke(t50718, NM(501), SITE(31981), t50719, uint32_t(1)); }); }), white2_27462, Value(1.0)}; invoke(t50714, NM(276), SITE(31982), t50715, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t50720 = P15_27451; ({ const Value t50721[] = {listed({listed({Value(((a2_27458 + (w_27459 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_27458 + (w_27459 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_27458 + (w_27459 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_27458 + (w_27459 / 2.0)) + 1.0)), Value(0.0)})}), white2_27462}; invoke(t50720, NM(275), SITE(31983), t50721, uint32_t(2)); }); });
(void)({ const Value t50722[] = {K_27450, P15_27451, listed({listed({Value((a2_27458 + (w_27459 / 2.0))), Value(3.3)})}), G.WARM17_2748, ({ const Value t50723 = L3_27457; ({ const Value t50724[] = {({ const Value t50725[] = {Value(9.0)}; call(r_27452, undefined, t50725, uint32_t(1)); }), Value(0.4)}; invoke(t50723, NM(299), SITE(31984), t50724, uint32_t(2)); }); })}; call(G.lampRow_2569, undefined, t50722, uint32_t(5)); });
(void)({ const Value t50726 = P15_27451; ({ const Value t50727[] = {({ Arr* t50728 = array(3); t50728->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G17_27455) - 0.6)), Value(0.75)})})); t50728->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G17_27455) - 0.6)), Value(0.3)})})); spread(t50728, ({ const Value t50729 = global(NM(175), SITE(31985)); ({ const Value t50730[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w3094, "", 2, {G17_27455}, 2))}; invoke(t50729, NM(131), SITE(31986), t50730, uint32_t(2)); }); })); Value{t50728}; }), white2_27462, Value(1.1)}; invoke(t50726, NM(276), SITE(31987), t50727, uint32_t(3)); }); });
if (less(({ const Value t50731[] = {Value(10.0)}; call(r_27452, undefined, t50731, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_27485 = ((a2_27458 + w_27459) + 1.35); double h4_27486 = (0.85 + (0.35 * num(({ const Value t50732[] = {Value(30.0)}; call(r_27452, undefined, t50732, uint32_t(1)); }))));
(void)({ const Value t50733 = P15_27451; ({ const Value t50734[] = {({ const Value t50735[] = {Value(double(i32(num(i_27454)) & i32(255.0))), Value(x_27485), Value(h4_27486), Value(1.25), Value(h4_27486), Value(23.0), Value(0.2)}; call(G.blob2_2527, undefined, t50735, uint32_t(7)); }), ({ const Value t50736[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_27453, undefined, t50736, uint32_t(1)); }), Value(false)}; invoke(t50733, NM(275), SITE(31988), t50734, uint32_t(3)); }); });
(void)({ const Value t50737[] = {P15_27451, Value(double(i32((num(i_27454) * 5.0)) & i32(1023.0))), Value(x_27485), Value((h4_27486 + 0.1)), Value(0.95), Value((h4_27486 * 0.75)), ({ const Value t50738[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_27453, undefined, t50738, uint32_t(1)); }), ({ const Value t50739[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_27453, undefined, t50739, uint32_t(1)); })}; call(G.bloom_2526, undefined, t50737, uint32_t(8)); });
}
}
if (less(({ const Value t50740[] = {Value(11.0)}; call(r_27452, undefined, t50740, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t50744 = (7.0 + (4.0 * num(({ const Value t50741[] = {Value(12.0)}; call(r_27452, undefined, t50741, uint32_t(1)); })))); double t50745 = (num(i_27454) * 3.0); Value t50746 = ({ const Value t50742[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_27453, undefined, t50742, uint32_t(1)); }); f3061(K_27450, P15_27451, Value(((a2_27458 + w_27459) + 2.0)), Value(t50744), Value(t50745), t50746, (less(({ const Value t50743[] = {Value(13.0)}; call(r_27452, undefined, t50743, uint32_t(1)); }), Value(0.6), 0) ? TX(2123) : TX(2134))); });
}
if ((less(({ const Value t50747[] = {Value(14.0)}; call(r_27452, undefined, t50747, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_27457, NM(224), SITE(31989)), Value(0.8), 0))) {
(void)({ const Value t50748 = K_27450; ({ const Value t50749[] = {add(add(X_27456, Value(a2_27458)), Value(2.0)), Value(58.6), ({ Obj* t50750 = object(2); copyInto(t50750, ({ const Value t50751 = K_27450; ({ const Value t50752[] = {i_27454}; invoke(t50751, NM(379), SITE(31990), t50752, uint32_t(1)); }); })); t50750->put(NM(144), TX(1197)); Value{t50750}; })}; invoke(t50748, NM(157), SITE(31991), t50749, uint32_t(3)); }); });
}
return undefined;
}
Value w3087(const Call& c) { (void)c;  return Value(f3087(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 87264
Value w3088(const Call& c) { (void)c;     Value x_27468 = c[0]; 
return listed({listed({x_27468, Value(0.0)}), listed({x_27468, Value(0.8)})});
}
// bayblock 87833
Value f3114(Value K_27713, Value P15_27714, Value r_27715, Value mat5_27716, Value i_27717, Value W9_27718, Value X_27719) { Globals& G = *now_; 
const Value t51132 = K_27713; needObject(t51132); Value L3_27720 = get(t51132, NM(192), SITE(32219)); Value walls2_27721 = ({ const Value t51136 = ({ const Value t51133[] = {get(K_27713, NM(150), SITE(32220)), ({ const Value t51135 = ({ const Value t51134[] = {K_27713, X_27719}; call(G.townAt_433, undefined, t51134, uint32_t(2)); }); truthy(t51135) ? t51135 : made(SHAPE(480), {Value(0.0), Value(100000.0)}); }), W9_27718, Value(2.0), Value(5.0)}; call(G.once_432, undefined, t51133, uint32_t(5)); }); ({ const Value t51137[] = {i_27717}; invoke(t51136, NM(383), SITE(32221), t51137, uint32_t(1)); }); }); Value u_27722 = (less(walls2_27721, Value(0.0), 3) ? Value(0.8) : ({ const Value t51138[] = {Value(1.0)}; call(r_27715, undefined, t51138, uint32_t(1)); })); double w_27723 = (num(W9_27718) - 2.6); bool big3_27724 = less(get(P15_27714, NM(265), SITE(32222)), Value(3.0), 1);
if (less(u_27722, Value(0.34), 0)) {
{
double fl_27729 = (15.0 + double(i32((num(({ const Value t51139[] = {Value(2.0)}; call(r_27715, undefined, t51139, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_27730 = 10.0; double h4_27731 = (fl_27729 * 3.2); Value wall5_27732 = ({ const Value t51140[] = {({ Value t51143 = G.PASTEL_2751; element(t51143, ({ Value t51142 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t51142, double(i32((num(({ const Value t51141[] = {Value(3.0)}; call(r_27715, undefined, t51141, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_27716, undefined, t51140, uint32_t(1)); }); Value pale2_27733 = ({ const Value t51144[] = {G.CREAM5_2821}; call(mat5_27716, undefined, t51144, uint32_t(1)); }); double a2_27734 = 1.6; double ww_27735 = (w_27723 - 3.2); double n3_27736 = (3.0 + double(i32((num(({ const Value t51145[] = {Value(4.0)}; call(r_27715, undefined, t51145, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3115(y02_27730, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_27714, w_27723, mat5_27716, K_27713, L3_27720, i_27717);
(void)({ const Value t51146 = P15_27714; ({ const Value t51147[] = {Value(a2_27734), Value(y02_27730), Value(ww_27735), Value(h4_27731), wall5_27732}; invoke(t51146, NM(113), SITE(32223), t51147, uint32_t(5)); }); });
(void)({ const Value t51148 = P15_27714; ({ const Value t51149[] = {listed({listed({Value((a2_27734 + (ww_27735 * 0.86))), Value(y02_27730)}), listed({Value((a2_27734 + (ww_27735 * 0.86))), Value((y02_27730 + h4_27731))}), listed({Value((a2_27734 + ww_27735)), Value((y02_27730 + h4_27731))}), listed({Value((a2_27734 + ww_27735)), Value(y02_27730)})}), ({ const Value t51150[] = {K_27713, Value(0.1)}; call(G.dark2_2824, undefined, t51150, uint32_t(2)); }), Value(false)}; invoke(t51148, NM(275), SITE(32224), t51149, uint32_t(3)); }); });
(void)({ const Value t51151[] = {K_27713, P15_27714, Value((a2_27734 + 0.5)), Value(y02_27730), Value((ww_27735 - 1.0)), Value(h4_27731), Value((n3_27736 * 2.0)), Value(fl_27729), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_27717)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2831, undefined, t51151, uint32_t(12)); });
if ((big3_27724 || (h4_27731 > 0.0))) {
{
Value l_27737 = Value(array());
{ double e_27738 = 1.0;
for (; (e_27738 <= fl_27729); (e_27738 = (e_27738 + 1.0))) {
for (Walk t51153((less(({ const Value t51154[] = {Value(5.0)}; call(r_27715, undefined, t51154, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t51153.next();) { Value k_27739 = t51153.now();
{
double len2_27740 = (less(({ const Value t51155[] = {Value(5.0)}; call(r_27715, undefined, t51155, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t51156 = l_27737; ({ const Value t51157[] = {listed({listed({Value((a2_27734 + (ww_27735 * num(k_27739)))), Value(((y02_27730 + (e_27738 * 3.2)) - 2.9))}), listed({Value((a2_27734 + (ww_27735 * num(add(k_27739, Value(len2_27740)))))), Value(((y02_27730 + (e_27738 * 3.2)) - 2.9))})})}; invoke(t51156, NM(2), SITE(32225), t51157, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t51158 = P15_27714; ({ const Value t51159[] = {l_27737, pale2_27733, Value(Jmax(1.1, (0.55 * num(get(P15_27714, NM(265), SITE(32226))))))}; invoke(t51158, NM(276), SITE(32227), t51159, uint32_t(3)); }); });
}
}
(void)({ const Value t51160 = P15_27714; ({ const Value t51161[] = {Value((a2_27734 - 0.4)), Value((y02_27730 + h4_27731)), Value((ww_27735 + 0.8)), Value(0.9), pale2_27733}; invoke(t51160, NM(113), SITE(32228), t51161, uint32_t(5)); }); });
if (less(({ const Value t51162[] = {Value(6.0)}; call(r_27715, undefined, t51162, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51163 = P15_27714; ({ const Value t51164[] = {listed({listed({Value((a2_27734 + (ww_27735 * 0.3))), Value(((y02_27730 + h4_27731) + 0.9))}), listed({Value((a2_27734 + (ww_27735 * 0.3))), Value(((y02_27730 + h4_27731) + 6.0))}), listed({Value((a2_27734 + (ww_27735 * 0.62))), Value(((y02_27730 + h4_27731) + 8.0))}), listed({Value((a2_27734 + (ww_27735 * 0.7))), Value(((y02_27730 + h4_27731) + 0.9))})}), wall5_27732}; invoke(t51163, NM(275), SITE(32229), t51164, uint32_t(2)); }); });
} else {
(void)({ const Value t51165 = P15_27714; ({ const Value t51166[] = {listed({listed({Value(a2_27734), Value(((y02_27730 + h4_27731) + 0.9))}), listed({Value((a2_27734 + (ww_27735 * 0.5))), Value(((y02_27730 + h4_27731) + 8.0)), Value((a2_27734 + ww_27735)), Value(((y02_27730 + h4_27731) + 0.9))})}), pale2_27733}; invoke(t51165, NM(513), SITE(32230), t51166, uint32_t(2)); }); });
}
for (Walk t51167(listed({Value(0.12), Value(0.5), Value(0.88)})); t51167.next();) { Value e_27741 = t51167.now();
(void)({ Value t51174 = ({ const Value t51168[] = {K_27713, ({ const Value t51169 = P15_27714; ({ const Value t51170[] = {Value(0.0)}; invoke(t51169, NM(114), SITE(32231), t51170, uint32_t(1)); }); }), ({ const Value t51171 = P15_27714; ({ const Value t51172[] = {Value(y02_27730)}; invoke(t51171, NM(271), SITE(32232), t51172, uint32_t(1)); }); }), get(P15_27714, NM(265), SITE(32233)), get(P15_27714, NM(269), SITE(32234))}; call(G.pen5_2513, undefined, t51168, uint32_t(5)); }); double t51175 = (w_27723 * num(e_27741)); double t51176 = double(i32(num(add(i_27717, Value((num(e_27741) * 9.0))))) | i32(0.0)); f3061(K_27713, t51174, Value(t51175), Value(5.0), Value(t51176), ({ const Value t51173[] = {G.LEAF2_2818}; call(mat5_27716, undefined, t51173, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_27722, Value(0.56), 0)) {
{
double h4_27742 = (62.0 + (34.0 * num(({ const Value t51177[] = {Value(2.0)}; call(r_27715, undefined, t51177, uint32_t(1)); })))); Value col_27743 = ({ Value t51179 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t51179, double(i32((num(({ const Value t51178[] = {Value(3.0)}; call(r_27715, undefined, t51178, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_27744 = ({ Value t51182 = G.NEON3_2508; element(t51182, ({ Value t51181 = listed({TX(2140), TX(2141), TX(2142), TX(2143)}); element(t51181, double(i32((num(({ const Value t51180[] = {Value(4.0)}; call(r_27715, undefined, t51180, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_27745 = less(({ const Value t51183[] = {Value(5.0)}; call(r_27715, undefined, t51183, uint32_t(1)); }), Value(0.5), 0); double a2_27746 = 1.4; double b_27747 = (w_27723 - 1.4);
(void)({ const Value t51184 = P15_27714; ({ const Value t51185[] = {Value(0.0), Value(0.0), Value(w_27723), Value(6.0), ({ const Value t51186[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_27716, undefined, t51186, uint32_t(1)); })}; invoke(t51184, NM(113), SITE(32235), t51185, uint32_t(5)); }); });
(void)({ const Value t51187 = P15_27714; ({ const Value t51188[] = {Value(1.0), Value(0.1), Value((w_27723 - 2.0)), Value(4.6), ({ const Value t51189[] = {K_27713, Value(0.2)}; call(G.glass_2830, undefined, t51189, uint32_t(2)); })}; invoke(t51187, NM(113), SITE(32236), t51188, uint32_t(5)); }); });
(void)({ double t51192 = ((num(i_27717) * 3.0) + 1.0); f282(K_27713, P15_27714, Value(1.0), 0.1, (w_27723 - 2.0), 4.6, Value(t51192), ({ const Value t51190 = L3_27720; ({ const Value t51191[] = {Value(0.2), Value(0.7)}; invoke(t51190, NM(299), SITE(32237), t51191, uint32_t(2)); }); })); });
Value l_27748 = (form2_27745 ? listed({listed({Value(a2_27746), Value(6.0)}), listed({Value(a2_27746), Value(h4_27742)}), listed({Value(b_27747), Value((h4_27742 + 9.0))}), listed({Value(b_27747), Value(6.0)})}) : listed({listed({Value(a2_27746), Value(6.0)}), listed({Value((a2_27746 + 1.0)), Value((h4_27742 * 0.6))}), listed({Value((a2_27746 + 2.6)), Value(h4_27742)}), listed({Value((b_27747 - 2.6)), Value(h4_27742)}), listed({Value((b_27747 - 1.0)), Value((h4_27742 * 0.6))}), listed({Value(b_27747), Value(6.0)})}));
(void)({ const Value t51193 = P15_27714; ({ const Value t51194[] = {l_27748, ({ const Value t51195[] = {col_27743}; call(mat5_27716, undefined, t51195, uint32_t(1)); })}; invoke(t51193, NM(275), SITE(32238), t51194, uint32_t(2)); }); });
(void)({ const Value t51196[] = {K_27713, P15_27714, Value((a2_27746 + 2.8)), Value(7.0), Value(((b_27747 - a2_27746) - 5.6)), Value((h4_27742 - 9.0)), Value(7.0), Value(double(i32((h4_27742 / 3.8)) | i32(0.0))), ({ const Value t51197 = K_27713; ({ const Value t51198[] = {col_27743, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t51197, NM(264), SITE(32239), t51198, uint32_t(3)); }); }), Value(double(i32(num(i_27717)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2831, undefined, t51196, uint32_t(12)); });
(void)({ const Value t51199 = P15_27714; ({ const Value t51200[] = {listed({listed({Value((b_27747 - (form2_27745 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_27747 - (form2_27745 ? 3.0 : 4.4))), Value((h4_27742 * 0.6))}), listed({Value((b_27747 - (form2_27745 ? 3.0 : 5.6))), Value((h4_27742 + (form2_27745 ? 7.4 : 0.0)))}), (form2_27745 ? listed({Value(b_27747), Value((h4_27742 + 9.0))}) : listed({Value((b_27747 - 2.6)), Value(h4_27742)})), (form2_27745 ? listed({Value(b_27747), Value((h4_27742 * 0.5))}) : listed({Value((b_27747 - 1.0)), Value((h4_27742 * 0.6))})), listed({Value(b_27747), Value(6.0)})}), ({ const Value t51201[] = {K_27713, Value(0.14)}; call(G.dark2_2824, undefined, t51201, uint32_t(2)); }), Value(false)}; invoke(t51199, NM(275), SITE(32240), t51200, uint32_t(3)); }); });
(void)({ const Value t51202[] = {K_27713, P15_27714, listed({(form2_27745 ? listed({listed({Value(a2_27746), Value((h4_27742 + 0.4))}), listed({Value(b_27747), Value((h4_27742 + 9.4))})}) : listed({listed({Value((a2_27746 + 2.6)), Value((h4_27742 + 0.4))}), listed({Value((b_27747 - 2.6)), Value((h4_27742 + 0.4))})})), listed({listed({Value(a2_27746), Value(6.2)}), (form2_27745 ? listed({Value(a2_27746), Value(h4_27742)}) : listed({Value((a2_27746 + 1.0)), Value((h4_27742 * 0.6))}))})}), q2_27744, Value(1.4), ({ const Value t51203 = L3_27720; ({ const Value t51204[] = {({ const Value t51205[] = {Value(6.0)}; call(r_27715, undefined, t51205, uint32_t(1)); }), Value(0.7)}; invoke(t51203, NM(299), SITE(32241), t51204, uint32_t(2)); }); })}; call(G.tube4_2515, undefined, t51202, uint32_t(6)); });
}
} else {
if (less(u_27722, Value(0.72), 0)) {
{
double fl_27749 = (5.0 + double(i32((num(({ const Value t51206[] = {Value(2.0)}; call(r_27715, undefined, t51206, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall5_27750 = ({ const Value t51207[] = {({ Value t51209 = G.PASTEL_2751; element(t51209, double(i32((num(({ const Value t51208[] = {Value(3.0)}; call(r_27715, undefined, t51208, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27716, undefined, t51207, uint32_t(1)); }); Value t2_27751 = ({ const Value t51210[] = {({ Value t51212 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t51212, double(i32((num(({ const Value t51211[] = {Value(4.0)}; call(r_27715, undefined, t51211, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27716, undefined, t51210, uint32_t(1)); }); double h4_27752 = (4.0 + (fl_27749 * 3.1));
(void)({ const Value t51213 = P15_27714; ({ const Value t51214[] = {Value(0.0), Value(0.0), Value(w_27723), Value(h4_27752), wall5_27750}; invoke(t51213, NM(113), SITE(32242), t51214, uint32_t(5)); }); });
(void)({ const Value t51215 = P15_27714; ({ const Value t51216[] = {Value((w_27723 * 0.08)), Value(0.0), Value((w_27723 * 0.84)), Value(3.3), ({ const Value t51217[] = {K_27713, Value(0.25)}; call(G.glass_2830, undefined, t51217, uint32_t(2)); })}; invoke(t51215, NM(113), SITE(32243), t51216, uint32_t(5)); }); });
(void)({ double t51220 = ((num(i_27717) * 3.0) + 2.0); f282(K_27713, P15_27714, Value((w_27723 * 0.08)), 0.0, (w_27723 * 0.84), 3.3, Value(t51220), ({ const Value t51218 = L3_27720; ({ const Value t51219[] = {Value(0.25), Value(0.7)}; invoke(t51218, NM(299), SITE(32244), t51219, uint32_t(2)); }); })); });
{ double e_27753 = 0.0;
for (; (e_27753 < fl_27749); (e_27753 = (e_27753 + 1.0))) {
{
(void)({ const Value t51222 = P15_27714; ({ const Value t51223[] = {Value((w_27723 * 0.3)), Value((4.6 + (e_27753 * 3.1))), Value((w_27723 * 0.66)), Value(1.5), ({ const Value t51224[] = {K_27713, ({ const Value t51225[] = {i_27717, Value(e_27753), Value(1.0)}; call(G.hash_260, undefined, t51225, uint32_t(3)); })}; call(G.pane3_2512, undefined, t51224, uint32_t(2)); })}; invoke(t51222, NM(113), SITE(32245), t51223, uint32_t(5)); }); });
(void)({ const Value t51226 = P15_27714; ({ const Value t51227[] = {Value((w_27723 * 0.3)), Value((6.2 + (e_27753 * 3.1))), Value((w_27723 * 0.68)), Value(0.3), ({ const Value t51228[] = {G.CREAM5_2821}; call(mat5_27716, undefined, t51228, uint32_t(1)); }), Value(false)}; invoke(t51226, NM(113), SITE(32246), t51227, uint32_t(6)); }); });
}
} }
(void)({ const Value t51229 = P15_27714; ({ const Value t51230[] = {Value((w_27723 * 0.08)), Value(3.6), Value((w_27723 * 0.16)), Value((h4_27752 - 0.8)), t2_27751}; invoke(t51229, NM(113), SITE(32247), t51230, uint32_t(5)); }); });
if (big3_27724) {
{ double e_27754 = 0.0;
for (; (e_27754 < (fl_27749 * 3.0)); (e_27754 = (e_27754 + 1.0))) {
(void)({ const Value t51232 = P15_27714; ({ const Value t51233[] = {Value(((w_27723 * 0.12) + (Jmod(e_27754, 3.0) * 0.9))), Value((4.6 + (double(i32((e_27754 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t51234[] = {G.CREAM5_2821}; call(mat5_27716, undefined, t51234, uint32_t(1)); }), Value(false)}; invoke(t51232, NM(113), SITE(32248), t51233, uint32_t(6)); }); });
} }
}
(void)({ const Value t51235 = P15_27714; ({ const Value t51236[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_27723 * 0.2)), Value(4.5)}), listed({Value((w_27723 * 0.4)), Value(3.6)}), listed({Value((w_27723 * 0.6)), Value(4.5)}), listed({Value((w_27723 * 0.8)), Value(3.6)}), listed({Value((w_27723 + 0.4)), Value(4.3)})})}), ({ const Value t51237[] = {G.CREAM5_2821}; call(mat5_27716, undefined, t51237, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_27714, NM(265), SITE(32249))))))}; invoke(t51235, NM(276), SITE(32250), t51236, uint32_t(3)); }); });
(void)({ const Value t51238[] = {K_27713, P15_27714, ({ Value t51240 = listed({TX(2144), TX(2145), TX(2146), TX(2147)}); element(t51240, double(i32((num(({ const Value t51239[] = {Value(5.0)}; call(r_27715, undefined, t51239, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_27723 * 0.6)), Value((h4_27752 + 0.5)), Value(1.8), get(G.NEON3_2508, NM(1574), SITE(32251)), Value(1.0)}; call(G.neonText2_2516, undefined, t51238, uint32_t(8)); });
}
} else {
if (less(u_27722, Value(0.86), 0)) {
{
double h4_27755 = 17.0;
(void)f3115(h4_27755, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_27714, w_27723, mat5_27716, K_27713, L3_27720, i_27717);
double a2_27756 = 1.2; double b_27757 = (w_27723 - 2.4);
(void)({ const Value t51241 = P15_27714; ({ const Value t51242[] = {Value(a2_27756), Value(4.0), Value(b_27757), Value(12.0), ({ const Value t51243[] = {({ Value t51245 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t51245, double(i32((num(({ const Value t51244[] = {Value(2.0)}; call(r_27715, undefined, t51244, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27716, undefined, t51243, uint32_t(1)); })}; invoke(t51241, NM(113), SITE(32252), t51242, uint32_t(5)); }); });
if (less(walls2_27721, Value(0.0), 0)) {
{
Value q1_27758 = ({ const Value t51246[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_27716, undefined, t51246, uint32_t(1)); }); Value q2_27759 = ({ const Value t51247[] = {({ Value t51249 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t51249, double(i32((num(({ const Value t51248[] = {Value(4.0)}; call(r_27715, undefined, t51248, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27716, undefined, t51247, uint32_t(1)); }); double o_27760 = Jmod((Jmod(num(i_27717), 4.0) + 4.0), 4.0);
if ((o_27760 == 0.0)) {
{ double e_27761 = 0.0;
for (; (e_27761 < 5.0); (e_27761 = (e_27761 + 1.0))) {
(void)({ const Value t51251 = P15_27714; ({ const Value t51252[] = {({ const Value t51253 = listed({listed({Value((a2_27756 + (b_27757 * (0.02 + (e_27761 * 0.19))))), Value(4.0)}), listed({Value((a2_27756 + (b_27757 * (0.1 + (e_27761 * 0.19))))), Value(4.0)}), listed({Value((a2_27756 + (b_27757 * (0.24 + (e_27761 * 0.19))))), Value(16.0)}), listed({Value((a2_27756 + (b_27757 * (0.16 + (e_27761 * 0.19))))), Value(16.0)})}); ({ const Value t51254[] = {Value(function(w3116, "", 1, {Value(a2_27756), Value(b_27757)}, 2))}; invoke(t51253, NM(16), SITE(32253), t51254, uint32_t(1)); }); }), (truthy(double(i32(e_27761) & i32(1.0))) ? q1_27758 : q2_27759), Value(false)}; invoke(t51251, NM(275), SITE(32254), t51252, uint32_t(3)); }); });
} }
} else {
if ((o_27760 == 1.0)) {
{ double e_27764 = 0.0;
for (; (e_27764 < 12.0); (e_27764 = (e_27764 + 1.0))) {
(void)({ const Value t51256 = P15_27714; ({ const Value t51257[] = {Value((a2_27756 + (b_27757 * (0.1 + (0.16 * Jmod(e_27764, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_27764 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t51258 = e_27764; (t51258 + double(i32((e_27764 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_27758 : q2_27759), Value(false)}; invoke(t51256, NM(262), SITE(32255), t51257, uint32_t(5)); }); });
} }
} else {
if ((o_27760 == 2.0)) {
{ Box* v_27765 = box(Value(0.0));
for (bool t51259 = false;; t51259 = true) { if (t51259) { v_27765 = box(v_27765->v); (v_27765->v = Value((num(v_27765->v) + 1.0)));
 } if (!less(v_27765->v, Value(3.0), 0)) break;
(void)({ const Value t51260 = P15_27714; ({ const Value t51261[] = {listed({({ const Value t51262 = global(NM(175), SITE(32256)); ({ const Value t51263[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3117, "", 2, {Value(a2_27756), Value(b_27757), Value(reinterpret_cast<uint64_t>(v_27765), 0)}, 2))}; invoke(t51262, NM(131), SITE(32257), t51263, uint32_t(2)); }); })}), (truthy(double(i32(num(v_27765->v)) & i32(1.0))) ? q1_27758 : q2_27759), Value(Jmax(1.6, (0.9 * num(get(P15_27714, NM(265), SITE(32258))))))}; invoke(t51260, NM(276), SITE(32259), t51261, uint32_t(3)); }); });
} }
} else {
{ double e_27768 = 0.0;
for (; (e_27768 < 7.0); (e_27768 = (e_27768 + 1.0))) {
(void)({ const Value t51265 = P15_27714; ({ const Value t51266[] = {listed({listed({Value((a2_27756 + ((b_27757 * e_27768) / 7.0))), Value(4.0)}), listed({Value((a2_27756 + ((b_27757 * (e_27768 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t51267[] = {Value((30.0 + e_27768))}; call(r_27715, undefined, t51267, uint32_t(1)); })))))}), listed({Value((a2_27756 + ((b_27757 * (e_27768 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_27768) & i32(1.0))) ? q1_27758 : q2_27759), Value(false)}; invoke(t51265, NM(275), SITE(32260), t51266, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_27721)) {
{
(void)({ const Value t51268 = P15_27714; ({ const Value t51269[] = {Value((a2_27756 + (b_27757 * 0.7))), Value(11.8), Value(2.6), ({ const Value t51270[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_27716, undefined, t51270, uint32_t(1)); }), Value(false)}; invoke(t51268, NM(262), SITE(32261), t51269, uint32_t(5)); }); });
{ double e_27769 = 0.0;
for (; (e_27769 < 5.0); (e_27769 = (e_27769 + 1.0))) {
(void)({ const Value t51272 = P15_27714; ({ const Value t51273[] = {listed({listed({Value((a2_27756 + (b_27757 * (0.06 + (0.17 * e_27769))))), Value(4.2)}), listed({Value((a2_27756 + (b_27757 * (0.1 + (0.17 * e_27769))))), Value((7.0 + (Jmod(e_27769, 2.0) * 2.0))), Value((a2_27756 + (b_27757 * (0.2 + (0.17 * e_27769))))), Value(4.2)})}), ({ const Value t51274[] = {({ Value t51275 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t51275, double(i32(e_27769) & i32(1.0))); })}; call(mat5_27716, undefined, t51274, uint32_t(1)); }), Value(false)}; invoke(t51272, NM(513), SITE(32262), t51273, uint32_t(3)); }); });
} }
(void)f3061(K_27713, P15_27714, Value((a2_27756 + 3.6)), Value(9.4), i_27717, ({ const Value t51276[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_27716, undefined, t51276, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t51277 = P15_27714; ({ const Value t51278[] = {listed({listed({Value((a2_27756 + 2.0)), Value(6.0)}), listed({Value((a2_27756 + 5.0)), Value(14.0), Value((a2_27756 + 9.0)), Value(10.0)}), listed({Value((a2_27756 + 13.0)), Value(6.0), Value((a2_27756 + 16.0)), Value(13.0)}), listed({Value((a2_27756 + 12.0)), Value(8.0), Value((a2_27756 + 9.0)), Value(8.0)}), listed({Value((a2_27756 + 5.0)), Value(9.0), Value((a2_27756 + 2.0)), Value(6.0)})}), ({ const Value t51279[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27716, undefined, t51279, uint32_t(1)); }), Value(false)}; invoke(t51277, NM(513), SITE(32263), t51278, uint32_t(3)); }); });
(void)({ const Value t51280 = P15_27714; ({ const Value t51281[] = {Value((a2_27756 + 16.0)), Value(13.0), Value(1.2), ({ const Value t51282[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27716, undefined, t51282, uint32_t(1)); }), Value(false)}; invoke(t51280, NM(262), SITE(32264), t51281, uint32_t(5)); }); });
(void)({ const Value t51283 = P15_27714; ({ const Value t51284[] = {listed({listed({Value((a2_27756 + 16.8)), Value(13.4)}), listed({Value((a2_27756 + 18.6)), Value(12.6)}), listed({Value((a2_27756 + 16.9)), Value(12.2)})}), ({ const Value t51285[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_27716, undefined, t51285, uint32_t(1)); }), Value(false)}; invoke(t51283, NM(275), SITE(32265), t51284, uint32_t(3)); }); });
(void)({ const Value t51286 = P15_27714; ({ const Value t51287[] = {listed({listed({listed({Value((a2_27756 + 8.0)), Value(7.8)}), listed({Value((a2_27756 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_27756 + 9.6)), Value(7.8)}), listed({Value((a2_27756 + 9.6)), Value(4.2)})})}), ({ const Value t51288[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_27716, undefined, t51288, uint32_t(1)); }), Value(2.0)}; invoke(t51286, NM(276), SITE(32266), t51287, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t51289(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t51289.next();) { const Value t51290 = listOf(t51289.now()); Value e_27770 = element(t51290, 0.0); Value k_27771 = element(t51290, 1.0);
(void)({ double t51293 = (9.0 + (3.0 * num(({ const Value t51291[] = {add(Value(20.0), k_27771)}; call(r_27715, undefined, t51291, uint32_t(1)); })))); Value t51294 = add(Value((num(i_27717) * 3.0)), k_27771); Value t51295 = ({ const Value t51292[] = {G.LEAF2_2818}; call(mat5_27716, undefined, t51292, uint32_t(1)); }); f3061(K_27713, P15_27714, e_27770, Value(t51293), t51294, t51295, (equal(k_27771, Value(1.0)) ? TX(2124) : TX(2123))); });
}
for (Walk t51296(listed({Value(4.0), Value(12.6)})); t51296.next();) { Value a2_27772 = t51296.now();
{
Value q2_27773 = ({ const Value t51298 = ({ Value t51297 = G.SHADE_2754; element(t51297, double(i32(Jmod(double(i32(num(add(Value((num(i_27717) * 5.0)), a2_27772))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t51298) ? t51298 : element(G.SHADE_2754, 0.0); });
(void)({ const Value t51299 = P15_27714; ({ const Value t51300[] = {a2_27772, Value(0.5), Value(6.0), Value(2.5), ({ const Value t51301[] = {q2_27773}; call(mat5_27716, undefined, t51301, uint32_t(1)); })}; invoke(t51299, NM(113), SITE(32267), t51300, uint32_t(5)); }); });
(void)({ const Value t51302 = P15_27714; ({ const Value t51303[] = {add(a2_27772, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t51304 = K_27713; ({ const Value t51305[] = {({ const Value t51306 = K_27713; ({ const Value t51307[] = {({ const Value t51308 = L3_27720; ({ const Value t51309[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t51308, NM(297), SITE(32268), t51309, uint32_t(1)); }); }), G.WARM18_2815, Value((0.8 * num(get(L3_27720, NM(224), SITE(32269)))))}; invoke(t51306, NM(264), SITE(32270), t51307, uint32_t(3)); }); })}; invoke(t51304, NM(263), SITE(32271), t51305, uint32_t(1)); }); })}; invoke(t51302, NM(113), SITE(32272), t51303, uint32_t(5)); }); });
(void)({ const Value t51310 = P15_27714; ({ const Value t51311[] = {listed({listed({add(a2_27772, Value(0.8)), Value(2.4)}), listed({add(a2_27772, Value(0.5)), Value(3.0)}), listed({add(a2_27772, Value(4.6)), Value(3.0)}), listed({add(a2_27772, Value(4.4)), Value(2.4)})}), ({ const Value t51312[] = {G.CREAM5_2821}; call(mat5_27716, undefined, t51312, uint32_t(1)); })}; invoke(t51310, NM(275), SITE(32273), t51311, uint32_t(2)); }); });
for (Walk t51313(listed({Value(1.2), Value(4.8)})); t51313.next();) { Value x_27774 = t51313.now();
(void)({ const Value t51314 = P15_27714; ({ const Value t51315[] = {add(a2_27772, x_27774), Value(0.45), Value(0.45), ({ const Value t51316[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_27716, undefined, t51316, uint32_t(1)); })}; invoke(t51314, NM(262), SITE(32274), t51315, uint32_t(4)); }); });
}
(void)({ const Value t51317 = P15_27714; ({ const Value t51318[] = {({ Value t51319 = listed({TX(2148), TX(2149), TX(2150), TX(2151)}); element(t51319, double(i32(double(i32(num(add(i_27717, a2_27772))) | i32(0.0))) & i32(3.0))); }), add(a2_27772, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t51320[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_27716, undefined, t51320, uint32_t(1)); })}; invoke(t51317, NM(39), SITE(32275), t51318, uint32_t(5)); }); });
if (less(get(get(K_27713, NM(152), SITE(32276)), NM(153), SITE(32277)), Value(9.0), 1)) {
(void)({ const Value t51321[] = {K_27713, add(add(X_27719, a2_27772), Value(2.6)), Value(double(i32(num(add(i_27717, a2_27772))) | i32(0.0))), made(SHAPE(231), {Value(1.0)})}; call(G.person2_2855, undefined, t51321, uint32_t(4)); });
}
}
}
(void)({ const Value t51322[] = {K_27713, P15_27714, ({ const Value t51323 = global(NM(175), SITE(32278)); ({ const Value t51324[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3118, "", 2, {}, 2))}; invoke(t51323, NM(131), SITE(32279), t51324, uint32_t(2)); }); }), G.WARM18_2815, Value(1.0), Value(1.0)}; call(G.lampRow_2569, undefined, t51322, uint32_t(6)); });
}
}
}
}
}
if ((less(u_27722, Value(0.86), 0) && less(({ const Value t51325[] = {Value(9.0)}; call(r_27715, undefined, t51325, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t51328 = (8.0 + (3.0 * num(({ const Value t51326[] = {Value(10.0)}; call(r_27715, undefined, t51326, uint32_t(1)); })))); double t51329 = ((num(i_27717) * 5.0) + 1.0); f3061(K_27713, P15_27714, Value((w_27723 + 1.2)), Value(t51328), Value(t51329), ({ const Value t51327[] = {G.LEAF2_2818}; call(mat5_27716, undefined, t51327, uint32_t(1)); }), TX(2124)); });
}
return undefined;
}
Value w3114(const Call& c) { (void)c;  return Value(f3114(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 87891
Value w3117(const Call& c) { (void)c;   const double a2_27756 = num(c.fn->held_()[0]); const double b_27757 = num(c.fn->held_()[1]); Box* v_27765 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __27766 = c[0]; Value e_27767 = c[1]; 
return listed({Value(((a2_27756 + 0.5) + ((num(e_27767) * (b_27757 - 1.0)) / 24.0))), Value(({ double t51353 = (7.0 + (num(v_27765->v) * 3.0)); (t51353 + (1.1 * std::sin(num(({ double t51352 = (num(e_27767) * 0.8); add(Value(t51352), v_27765->v); }))))); }))});
}
// id 92536
double f3177(Value k_28269, Value Q6_28256, Value i_28262) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t52659[] = {get(Q6_28256, NM(137), SITE(33083)), add(Value(7950.0), k_28269), i_28262}; call(G.hash_260, undefined, t52659, uint32_t(3)); }))));
}
// function 93289
Value w3262(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; Box* e_28789 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_28685 = c.fn->held_()[3];   
return ({ double t53837 = (40.0 + (num(e_28789->v) * 0.7)); double t53838 = (3.0 + (num(e_28789->v) * 0.35)); double t53839 = (0.7 * num(busy3_28685)); Value t53840 = add(Value(10.0), e_28789->v); f3225(K_28678, Q6_28679, t53837, t53838, 34.0, t53839, num(t53840), made(SHAPE(503), {Value(true), Value(0.4), Value(0.0), Value(function(w3263, "look", 1, {}, 2))})); });
}
// P15 94021
Value f3344(Value q2_29313, Value K_29293) { 
return ({ const Value t55244 = K_29293; ({ const Value t55245[] = {({ const Value t55246 = K_29293; ({ const Value t55247[] = {q2_29313, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t55246, NM(264), SITE(34647), t55247, uint32_t(3)); }); })}; invoke(t55244, NM(263), SITE(34648), t55245, uint32_t(1)); }); });
}
// function 94180
Value w3356(const Call& c) { (void)c;   const Value q2_29417 = c.fn->held_()[0];  Value v_29428 = c[0]; Value i2_29429 = c[1]; 
return Value((num(add(v_29428, element(q2_29417, i2_29429))) / 2.0));
}
// function 94700
Value w3410(const Call& c) { Globals& G = *now_; (void)c;   const double q2_29787 = num(c.fn->held_()[0]); const double d_29774 = num(c.fn->held_()[1]); const Value m3_29785 = c.fn->held_()[2]; const double R5_29786 = num(c.fn->held_()[3]);  Value i_29789 = c[0]; 
double a2_29790 = ((q2_29787 + ((d_29774 > 0.0) ? 0.0 : M_PI)) + ((num(i_29789) * G.TAU49_3064) / 3.0));
return listed({add(element(m3_29785, 0.0), Value(((std::cos(a2_29790) * R5_29786) * 1.25))), add(element(m3_29785, 1.0), Value(((std::sin(a2_29790) * R5_29786) * 0.52)))});
}
// function 95268
Value w3428(const Call& c) { (void)c;   const Value K_29997 = c.fn->held_()[0]; const Value q2_30001 = c.fn->held_()[1]; const Value X_30004 = c.fn->held_()[2];   
return f3433(K_29997, q2_30001, X_30004);
}
// r 96472
Value f3476(double q2_30350, Value sd_30319, Value n3_30292, Box* i_30341) { Globals& G = *now_; 
return ({ const Value t57501[] = {sd_30319, add(add(Value(3060.0), n3_30292), Value((q2_30350 * 50.0))), i_30341->v}; call(G.hash_260, undefined, t57501, uint32_t(3)); });
}
// function 98299
Value w3538(const Call& c) { (void)c;     Value q2_30822 = c[0]; 
return ({ const Value t58390 = get(q2_30822, NM(1591), SITE(36628)); truthy(t58390) ? t58390 : Value(0.0); });
}
// function 98559
Value w3567(const Call& c) { Globals& G = *now_; (void)c;   const Value world_31013 = c.fn->held_()[0]; const double Z6_31008 = num(c.fn->held_()[1]); const Value i_31035 = c.fn->held_()[2];  Value n3_31041 = c[0]; 
return ({ const Value t58773[] = {get(world_31013, NM(137), SITE(36852)), add(add(Value(4000.0), n3_31041), Value(Z6_31008)), i_31035}; call(G.hash_260, undefined, t58773, uint32_t(3)); });
}
// slimtower 98852
Value f3587(Value K_31208, double X_31209, double D10_31210) { Globals& G = *now_; if (missing(D10_31210)) D10_31210 = 2500.0; 
const Value t59117 = K_31208; needObject(t59117); Value L3_31211 = get(t59117, NM(192), SITE(37093)); Value mixc17_31212 = get(t59117, NM(264), SITE(37094)); Value css12_31213 = get(t59117, NM(263), SITE(37095)); Value tone3_31214 = get(t59117, NM(313), SITE(37096)); Value c2_31215 = get(t59117, NM(160), SITE(37097)); double m3_31216 = ({ Value t59118 = get(K_31208, NM(202), SITE(37098)); (num(t59118) / num(add(Value(D10_31210), get(K_31208, NM(314), SITE(37099))))); }); Value x_31217 = ({ const Value t59119 = K_31208; ({ const Value t59120[] = {Value(X_31209), Value(D10_31210)}; invoke(t59119, NM(323), SITE(37100), t59120, uint32_t(2)); }); });
if ((less(x_31217, Value((num(get(get(K_31208, NM(113), SITE(37101)), NM(7), SITE(37102))) - (60.0 * m3_31216))), 0) || less(x_31217, add(get(K_31208, NM(327), SITE(37103)), Value((60.0 * m3_31216))), 1))) {
return undefined;
}
Value n3_31218 = ({ const Value t59121[] = {K_31208}; call(G.eve3_3242, undefined, t59121, uint32_t(1)); }); Value P15_31219 = ({ const Value t59122[] = {K_31208, x_31217, ({ const Value t59123 = K_31208; ({ const Value t59124[] = {Value((num(({ const Value t59125 = get(K_31208, NM(150), SITE(37104)); ({ const Value t59126[] = {Value(X_31209)}; invoke(t59125, NM(42), SITE(37105), t59126, uint32_t(1)); }); })) - 4.0)), Value(D10_31210)}; invoke(t59123, NM(324), SITE(37106), t59124, uint32_t(2)); }); }), Value(m3_31216), TX(382)}; call(G.pen6_3233, undefined, t59122, uint32_t(5)); }); double day17_31220 = double(i32(std::floor(num(({ Value t59127 = get(get(K_31208, NM(150), SITE(37107)), NM(377), SITE(37108)); add(t59127, Value((num(get(get(K_31208, NM(152), SITE(37109)), NM(153), SITE(37110))) / 24.0))); })))) & i32(1.0)); Value col_31221 = (truthy(day17_31220) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_31222 = ({ const Value t59128[] = {({ const Value t59129[] = {({ const Value t59130[] = {Value(D10_31210), ({ const Value t59131 = L3_31211; ({ const Value t59132[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t59131, NM(297), SITE(37111), t59132, uint32_t(1)); }); })}; call(tone3_31214, undefined, t59130, uint32_t(2)); }), get(L3_31211, NM(79), SITE(37112)), Value((0.34 * (1.0 - num(get(L3_31211, NM(293), SITE(37113))))))}; call(mixc17_31212, undefined, t59129, uint32_t(3)); }), col_31221, Value((0.62 * num(n3_31218)))}; call(mixc17_31212, undefined, t59128, uint32_t(3)); }); Value sx_31224 = get(get(get(K_31208, NM(347), SITE(37114)), NM(292), SITE(37115)), NM(353), SITE(37116)); Value l_31225 = Value(array());
if (less(n3_31218, Value(0.05), 1)) {
(void)({ const Value t59133[] = {K_31208, x_31217, ({ const Value t59134 = P15_31219; ({ const Value t59135[] = {Value(330.0)}; invoke(t59134, NM(271), SITE(37117), t59135, uint32_t(1)); }); }), Value((230.0 * m3_31216)), col_31221, Value((0.26 * num(n3_31218)))}; call(G.glow3_2514, undefined, t59133, uint32_t(6)); });
}
{ double h4_31230 = 0.0;
for (; (h4_31230 <= 497.0); (void)(h4_31230 = (h4_31230 + 41.4))) {
(void)({ const Value t59137 = l_31225; ({ const Value t59138[] = {listed({Value((-num(f3588(h4_31230)))), Value(h4_31230)})}; invoke(t59137, NM(2), SITE(37118), t59138, uint32_t(1)); }); });
} }
{ double h4_31231 = 497.0;
for (; (h4_31231 >= (-1.0)); (void)(h4_31231 = (h4_31231 - 41.4))) {
(void)({ const Value t59140 = l_31225; ({ const Value t59141[] = {listed({f3588(Jmax(0.0, h4_31231)), Value(h4_31231)})}; invoke(t59140, NM(2), SITE(37119), t59141, uint32_t(1)); }); });
} }
Value g_31226 = ({ const Value t59142 = c2_31215; ({ const Value t59143[] = {Value((num(x_31217) - (26.0 * m3_31216))), Value(0.0), add(x_31217, Value((26.0 * m3_31216))), Value(0.0)}; invoke(t59142, NM(295), SITE(37120), t59143, uint32_t(4)); }); }); double s2_31227 = std::sin((num(sx_31224) - (num(({ const Value t59144 = get(K_31208, NM(150), SITE(37121)); ({ const Value t59145[] = {get(K_31208, NM(78), SITE(37122))}; invoke(t59144, NM(438), SITE(37123), t59145, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t59146 = g_31226; ({ const Value t59147[] = {Value(((s2_31227 > 0.0) ? 1.0 : 0.0)), ({ const Value t59148[] = {({ const Value t59149[] = {body3_31222, G.WHITE24_3222, Value((0.24 * num(get(L3_31211, NM(293), SITE(37124)))))}; call(mixc17_31212, undefined, t59149, uint32_t(3)); })}; call(css12_31213, undefined, t59148, uint32_t(1)); })}; invoke(t59146, NM(45), SITE(37125), t59147, uint32_t(2)); }); });
(void)({ const Value t59150 = g_31226; ({ const Value t59151[] = {Value(((s2_31227 > 0.0) ? 0.0 : 1.0)), ({ const Value t59152[] = {({ const Value t59153[] = {body3_31222, get(L3_31211, NM(79), SITE(37126)), Value(0.34)}; call(mixc17_31212, undefined, t59153, uint32_t(3)); })}; call(css12_31213, undefined, t59152, uint32_t(1)); })}; invoke(t59150, NM(45), SITE(37127), t59151, uint32_t(2)); }); });
(void)({ const Value t59154 = P15_31219; ({ const Value t59155[] = {l_31225, g_31226, Value(false)}; invoke(t59154, NM(275), SITE(37128), t59155, uint32_t(3)); }); });
Value net4_31228 = Value(array());
{ double h4_31232 = 6.0;
for (; (h4_31232 < 490.0); (void)(h4_31232 = (h4_31232 + 24.0))) {
{
Value a2_31233 = f3588(h4_31232); Value b_31234 = f3588((h4_31232 + 24.0));
(void)({ const Value t59157 = net4_31228; ({ const Value t59158[] = {listed({listed({Value((-num(a2_31233))), Value(h4_31232)}), listed({Value((num(a2_31233) * 0.1)), Value((h4_31232 + 24.0))})}), listed({listed({Value(((-num(a2_31233)) * 0.1)), Value(h4_31232)}), listed({b_31234, Value((h4_31232 + 24.0))})}), listed({listed({a2_31233, Value(h4_31232)}), listed({Value(((-num(a2_31233)) * 0.1)), Value((h4_31232 + 24.0))})}), listed({listed({Value((num(a2_31233) * 0.1)), Value(h4_31232)}), listed({Value((-num(b_31234))), Value((h4_31232 + 24.0))})})}; invoke(t59157, NM(2), SITE(37129), t59158, uint32_t(4)); }); });
}
} }
(void)({ const Value t59159 = P15_31219; ({ const Value t59160[] = {net4_31228, ({ const Value t59161[] = {({ const Value t59162[] = {body3_31222, get(L3_31211, NM(79), SITE(37130)), Value(0.4)}; call(mixc17_31212, undefined, t59162, uint32_t(3)); }), Value(0.5)}; call(css12_31213, undefined, t59161, uint32_t(2)); }), Value(0.55)}; invoke(t59159, NM(276), SITE(37131), t59160, uint32_t(3)); }); });
(void)({ const Value t59163 = P15_31219; ({ const Value t59164[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t59165[] = {({ const Value t59166[] = {body3_31222, G.WHITE24_3222, Value((0.3 * num(get(L3_31211, NM(293), SITE(37132)))))}; call(mixc17_31212, undefined, t59166, uint32_t(3)); })}; call(css12_31213, undefined, t59165, uint32_t(1)); }), Value(false)}; invoke(t59163, NM(275), SITE(37133), t59164, uint32_t(3)); }); });
(void)({ const Value t59167 = P15_31219; ({ const Value t59168[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t59169[] = {({ const Value t59170[] = {body3_31222, G.WHITE24_3222, Value((0.3 * num(get(L3_31211, NM(293), SITE(37134)))))}; call(mixc17_31212, undefined, t59170, uint32_t(3)); })}; call(css12_31213, undefined, t59169, uint32_t(1)); }), Value(false)}; invoke(t59167, NM(275), SITE(37135), t59168, uint32_t(3)); }); });
(void)({ const Value t59171 = P15_31219; ({ const Value t59172[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t59173[] = {({ const Value t59174[] = {({ const Value t59175[] = {({ const Value t59176 = L3_31211; ({ const Value t59177[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t59176, NM(297), SITE(37136), t59177, uint32_t(1)); }); }), get(L3_31211, NM(303), SITE(37137)), Value(0.4)}; call(mixc17_31212, undefined, t59175, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_31218}; call(mixc17_31212, undefined, t59174, uint32_t(3)); })}; call(css12_31213, undefined, t59173, uint32_t(1)); }), Value(false)}; invoke(t59171, NM(113), SITE(37138), t59172, uint32_t(6)); }); });
(void)({ const Value t59178 = P15_31219; ({ const Value t59179[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t59180[] = {({ const Value t59181[] = {body3_31222, get(L3_31211, NM(79), SITE(37139)), Value(0.1)}; call(mixc17_31212, undefined, t59181, uint32_t(3)); })}; call(css12_31213, undefined, t59180, uint32_t(1)); }), Value(false)}; invoke(t59178, NM(275), SITE(37140), t59179, uint32_t(3)); }); });
if (less(n3_31218, Value(0.05), 1)) {
for (Walk t59182(listed({Value(634.0), Value(497.0)})); t59182.next();) { Value h4_31235 = t59182.now();
{
(void)({ const Value t59184 = ({ const Value t59183[] = {G.WHITE24_3222, Value((num(n3_31218) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_31208, NM(154), SITE(37141))) * 2.0)), 2.0)))))}; call(css12_31213, undefined, t59183, uint32_t(2)); }); set(c2_31215, NM(27), t59184, SITE(37142)); t59184; });
(void)({ const Value t59185 = c2_31215; ({ const Value t59186[] = {Value((num(x_31217) - 0.9)), Value((num(({ const Value t59187 = P15_31219; ({ const Value t59188[] = {h4_31235}; invoke(t59187, NM(271), SITE(37143), t59188, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t59185, NM(46), SITE(37144), t59186, uint32_t(4)); }); });
}
}
}
return undefined;
}
// back5 99351
double f3648(double Zf_31547) { 
return Zf_31547;
}
Value w3648(const Call& c) { (void)c; const double Zf_31547 = num(c.fn->held_()[0]); return Value(f3648(Zf_31547)); }
// templehall 100345
Value f3731(Value K_32203, Value i_32204, Value T5_32205) { Globals& G = *now_; 
Value P15_32206 = ({ const Value t61871[] = {K_32203, T5_32205}; call(G.at7_3349, undefined, t61871, uint32_t(2)); }); Value s2_32207 = get(i_32204, NM(137), SITE(38333)); double w_32208 = (20.0 + (8.0 * num(({ const Value t61872 = T5_32205; ({ const Value t61873[] = {Value(1.0)}; invoke(t61872, NM(158), SITE(38334), t61873, uint32_t(1)); }); }))));
(void)({ const Value t61874[] = {K_32203, P15_32206, listed({listed({Value(((-w_32208) * 0.82)), Value(11.0), TX(2318)}), listed({Value((w_32208 * 0.8)), Value(10.0), TX(2365)}), listed({Value((w_32208 * 1.02)), Value(8.0), TX(2326)})}), s2_32207}; call(G.trees_3354, undefined, t61874, uint32_t(4)); });
(void)f3691(K_32203, P15_32206, 0.0, w_32208, made(SHAPE(583), {s2_32207, Value(less(({ const Value t61875 = T5_32205; ({ const Value t61876[] = {Value(2.0)}; invoke(t61875, NM(158), SITE(38335), t61876, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t61878 = listed({TX(2385), TX(2386), TX(2387), TX(2388)}); element(t61878, ({ const Value t61877[] = {s2_32207, Value(4.0)}; call(G.mod2_3296, undefined, t61877, uint32_t(2)); })); })}));
for (Walk t61879(listed({Value(((-w_32208) * 0.56)), Value((w_32208 * 0.56))})); t61879.next();) { Value a2_32210 = t61879.now();
(void)({ const Value t61880[] = {K_32203, P15_32206, a2_32210, Value(2.4)}; call(G.lantern_3343, undefined, t61880, uint32_t(4)); });
}
(void)f3732(K_32203, P15_32206, ((-w_32208) * 0.98), s2_32207);
Value t_32209 = ({ const Value t61881[] = {K_32203}; call(G.hourOf_3231, undefined, t61881, uint32_t(1)); });
if ((less(t_32209, Value(6.0), 1) && less(t_32209, Value(18.0), 0))) {
(void)({ const Value t61882[] = {K_32203, add(get(i_32204, NM(78), SITE(38336)), Value(3.0)), Value((num(get(i_32204, NM(139), SITE(38337))) - 0.4)), Value(3.0), s2_32207, Value((w_32208 * 0.6))}; call(G.crowd_3351, undefined, t61882, uint32_t(6)); });
}
return undefined;
}
Value w3731(const Call& c) { (void)c;  return Value(f3731(c[0], c[1], c[2])); }
// function 105193
Value w3861(const Call& c) { (void)c;   const double X_33380 = num(c.fn->held_()[0]);  Value b_33400 = c[0]; 
return Value((((!truthy(get(b_33400, NM(399), SITE(39637))) && less(get(b_33400, NM(480), SITE(39638)), Value(7.0), 3)) && (X_33380 > (num(get(b_33400, NM(78), SITE(39639))) - 150.0))) && less(Value(X_33380), add(get(b_33400, NM(76), SITE(39640)), Value(150.0)), 0)));
}
// ground5 105409
Value f3905(Value t_33737, Value sc_33689, Value X_33719, Value z_33718, Value side7_33715) { 
Value c2_33738 = get(({ const Value t64846 = sc_33689; ({ const Value t64847[] = {X_33719, z_33718, get(t_33737, NM(203), SITE(39927)), side7_33715}; invoke(t64846, NM(1703), SITE(39928), t64847, uint32_t(4)); }); }), NM(160), SITE(39929));
return ({ const Value t64848 = sc_33689; ({ const Value t64849[] = {listed({Value((num(element(c2_33738, 0.0)) * 0.96)), Value((num(element(c2_33738, 1.0)) * 0.96)), Value((num(element(c2_33738, 2.0)) * 0.96))})}; invoke(t64848, NM(310), SITE(39930), t64849, uint32_t(1)); }); });
}
// V5 105540
Value f3922(Value x_33890, Value y_33891, Value sc_33815, Value side7_33818) { 
return ({ const Value t65271 = get(sc_33815, NM(79), SITE(40242)); ({ const Value t65272[] = {x_33890, y_33891, side7_33818}; invoke(t65271, NM(333), SITE(40243), t65272, uint32_t(3)); }); });
}
// W9 105755
Value f3984(Value e_34067, Value o_34065) { 
return listed({({ Value t65537 = ({ const Value t65535 = o_34065; ({ const Value t65536[] = {e_34067}; invoke(t65535, NM(7), SITE(40560), t65536, uint32_t(1)); }); }); add(t65537, Value((0.6 * num(get(e_34067, NM(203), SITE(40561)))))); }), ({ Value t65538 = get(get(e_34067, NM(1130), SITE(40562)), NM(421), SITE(40563)); add(t65538, Value((0.8 * num(get(e_34067, NM(203), SITE(40564)))))); })});
}
Value w3984(const Call& c) { (void)c; const Value o_34065 = c.fn->held_()[0]; return Value(f3984(c[0], o_34065)); }
// function 105757
Value w3987(const Call& c) { (void)c;     Value e_34070 = c[0]; 
return get(get(e_34070, NM(1130), SITE(40567)), NM(158), SITE(40568));
}
// y 107664
double f4124(double t_35232, Value a2_35224, Value b_35225) { 
return (num(({ Value t67314 = element(a2_35224, 1.0); add(t67314, Value((({ Value t67313 = element(b_35225, 1.0); (num(t67313) - num(element(a2_35224, 1.0))); }) * t_35232))); })) - (0.08 * std::sin((t_35232 * M_PI))));
}
// shape8 112256
Value f4255(Value notes_36299, Value H6_36300) { Globals& G = *now_; if (missing(H6_36300)) H6_36300 = Value(object()); 
Value G17_36301 = get(H6_36300, NM(392), SITE(42239));
Value l_36302 = Value(array()); Value L3_36303 = ({ const Value t68920 = notes_36299; ({ const Value t68921[] = {Value(function(w4256, "", 1, {H6_36300}, 2))}; invoke(t68920, NM(53), SITE(42240), t68921, uint32_t(1)); }); });
for (Walk t68922(L3_36303); t68922.next();) { Value q2_36309 = t68922.now();
{
(void)({ const double t68929 = (truthy(G17_36301) ? ({ Value t68927 = ({ const Value t68923[] = {get(q2_36309, NM(255), SITE(42241))}; call(G17_36301, undefined, t68923, uint32_t(1)); }); Value t68928 = ({ const Value t68924[] = {Value((num(({ Value t68925 = get(q2_36309, NM(255), SITE(42242)); add(t68925, get(q2_36309, NM(256), SITE(42243))); })) / 2.0))}; call(G17_36301, undefined, t68924, uint32_t(1)); }); Jmax(Jmax(num(t68927), num(t68928)), num(({ const Value t68926[] = {get(q2_36309, NM(256), SITE(42244))}; call(G17_36301, undefined, t68926, uint32_t(1)); }))); }) : 0.0); set(q2_36309, NM(266), Value(t68929), SITE(42245)); t68929; });
(void)({ const Value t68940 = ({ const bool t68939 = !truthy(get(H6_36300, NM(72), SITE(42246))); !t68939 ? Value(t68939) : ({ const Value t68938 = ({ const Value t68932 = ({ const Value t68930[] = {get(q2_36309, NM(160), SITE(42247))}; call(G.green3_3794, undefined, t68930, uint32_t(1)); }); !truthy(t68932) ? t68932 : ({ const Value t68931 = get(q2_36309, NM(15), SITE(42248)); truthy(t68931) ? t68931 : Value(less(lengthOf(get(q2_36309, NM(254), SITE(42249)), SITE(42250)), Value(14.0), 1)); }); }); truthy(t68938) ? t68938 : ({ const Value t68937 = ({ const Value t68934 = ({ const Value t68933[] = {get(q2_36309, NM(160), SITE(42251))}; call(G.leafy__3795, undefined, t68933, uint32_t(1)); }); !truthy(t68934) ? t68934 : Value(less(get(q2_36309, NM(4), SITE(42252)), Value(14.0), 0)); }); !truthy(t68937) ? t68937 : ({ const bool t68936 = less(lengthOf(get(q2_36309, NM(254), SITE(42253)), SITE(42254)), Value(5.0), 1); t68936 ? Value(t68936) : ({ const Value t68935 = get(q2_36309, NM(15), SITE(42255)); !truthy(t68935) ? t68935 : Value(less(get(q2_36309, NM(257), SITE(42256)), Value(1.0), 1)); }); }); }); }); }); set(q2_36309, NM(999), t68940, SITE(42257)); t68940; });
(void)({ const Value t68949 = ({ const Value t68948 = ({ const Value t68944 = ({ const Value t68942 = ({ const Value t68941[] = {get(q2_36309, NM(160), SITE(42258))}; call(G.green3_3794, undefined, t68941, uint32_t(1)); }); !truthy(t68942) ? t68942 : Value(less(get(q2_36309, NM(203), SITE(42259)), Value(1.2), 0)); }); !truthy(t68944) ? t68944 : Value(({ Value t68943 = get(q2_36309, NM(257), SITE(42260)); less(t68943, add(get(q2_36309, NM(266), SITE(42261)), Value(0.6)), 0); })); }); truthy(t68948) ? t68948 : Value(((((((({ Value t68945 = get(q2_36309, NM(4), SITE(42262)); less(t68945, Value((5.0 * num(get(q2_36309, NM(203), SITE(42263))))), 1); }) && ({ Value t68946 = get(q2_36309, NM(257), SITE(42264)); less(t68946, add(get(q2_36309, NM(266), SITE(42265)), Value(0.8)), 0); })) && less(get(q2_36309, NM(203), SITE(42266)), Value(5.0), 0)) && less(lengthOf(get(q2_36309, NM(254), SITE(42267)), SITE(42268)), Value(9.0), 0)) && less(get(q2_36309, NM(182), SITE(42269)), Value(0.97), 0)) && ({ Value t68947 = get(q2_36309, NM(258), SITE(42270)); less(t68947, add(get(q2_36309, NM(266), SITE(42271)), Value(5.0)), 0); })) && !truthy(get(H6_36300, NM(479), SITE(42272))))); }); set(q2_36309, NM(1314), t68949, SITE(42273)); t68949; });
Value t_36310 = ({ const Value t68950[] = {get(q2_36309, NM(254), SITE(42274)), ({ Value t68951 = get(q2_36309, NM(257), SITE(42275)); add(t68951, Value((num(get(q2_36309, NM(203), SITE(42276))) * 0.93))); })}; call(G.span5_3789, undefined, t68950, uint32_t(2)); }); Value b_36311 = ({ const Value t68952[] = {get(q2_36309, NM(254), SITE(42277)), ({ Value t68953 = get(q2_36309, NM(257), SITE(42278)); add(t68953, Value((num(get(q2_36309, NM(203), SITE(42279))) * 0.07))); })}; call(G.span5_3789, undefined, t68952, uint32_t(2)); });
(void)({ const double t68955 = (truthy(t_36310) ? ({ Value t68954 = element(t_36310, 1.0); (num(t68954) - num(element(t_36310, 0.0))); }) : 0.0); set(q2_36309, NM(13), Value(t68955), SITE(42280)); t68955; });
(void)({ const Value t68957 = (truthy(b_36311) ? Value(({ Value t68956 = element(b_36311, 1.0); (num(t68956) - num(element(b_36311, 0.0))); })) : get(q2_36309, NM(4), SITE(42281))); set(q2_36309, NM(479), t68957, SITE(42282)); t68957; });
(void)({ const double t68959 = (truthy(t_36310) ? ({ Value t68958 = element(t_36310, 0.0); (num(t68958) - num(get(q2_36309, NM(255), SITE(42283)))); }) : (num(get(q2_36309, NM(4), SITE(42284))) / 2.0)); set(q2_36309, NM(215), Value(t68959), SITE(42285)); t68959; });
(void)({ const double t68961 = (truthy(t_36310) ? ({ Value t68960 = get(q2_36309, NM(256), SITE(42286)); (num(t68960) - num(element(t_36310, 1.0))); }) : (num(get(q2_36309, NM(4), SITE(42287))) / 2.0)); set(q2_36309, NM(1772), Value(t68961), SITE(42288)); t68961; });
}
}

Value roofs_36305 = construct(global(NM(423), SITE(42289)), nullptr, uint32_t(0));
if (!truthy(get(H6_36300, NM(1773), SITE(42290)))) {
(void)({ const Value t68962 = L3_36303; ({ const Value t68963[] = {Value(function(w4258, "", 2, {notes_36299, L3_36303, roofs_36305}, 2))}; invoke(t68962, NM(21), SITE(42291), t68963, uint32_t(1)); }); });
}

for (Walk t68964(L3_36303); t68964.next();) { Value q2_36334 = t68964.now();
{
if (truthy(({ const Value t68966 = ({ const Value t68965 = get(q2_36334, NM(1774), SITE(42292)); truthy(t68965) ? t68965 : get(q2_36334, NM(999), SITE(42293)); }); truthy(t68966) ? t68966 : get(q2_36334, NM(1314), SITE(42294)); }))) {
continue;
}
Value roof5_36335 = ({ const Value t68967 = roofs_36305; ({ const Value t68968[] = {q2_36334}; invoke(t68967, NM(197), SITE(42295), t68968, uint32_t(1)); }); }); double mid5_36336 = (num(({ Value t68969 = get(q2_36334, NM(255), SITE(42296)); add(t68969, get(q2_36334, NM(256), SITE(42297))); })) / 2.0); bool foot8_36337 = (({ Value t68972 = get(q2_36334, NM(257), SITE(42298)); less(t68972, ({ Value t68971 = get(q2_36334, NM(266), SITE(42299)); add(t68971, ({ const Value t68970 = get(H6_36300, NM(209), SITE(42300)); !t68970.none() ? t68970 : Value(1.35); })); }), 0); }) || ((((((({ Value t68973 = get(H6_36300, NM(209), SITE(42301)); equal(t68973, ({ 0.0; undefined; })); }) && ({ Value t68974 = get(q2_36334, NM(257), SITE(42302)); less(t68974, add(get(q2_36334, NM(266), SITE(42303)), Value(3.4)), 0); })) && less(get(q2_36334, NM(203), SITE(42304)), Value(4.0), 1)) && less(get(q2_36334, NM(4), SITE(42305)), Value(4.0), 1)) && !truthy(get(q2_36334, NM(1775), SITE(42306)))) && f4257(q2_36334)) && !truthy(({ const Value t68975 = l_36302; ({ const Value t68976[] = {Value(function(w4262, "", 1, {q2_36334}, 2))}; invoke(t68975, NM(56), SITE(42307), t68976, uint32_t(1)); }); }))));
if (truthy(get(q2_36334, NM(1775), SITE(42308)))) {
{
Value s2_36342 = ({ const Value t68977[] = {q2_36334, null, TX(2489)}; call(G.make4_3799, undefined, t68977, uint32_t(3)); });
(void)({ const bool t68978 = true; set(s2_36342, NM(631), Value(t68978), SITE(42309)); t68978; });
(void)({ const Value t68979 = l_36302; ({ const Value t68980[] = {s2_36342}; invoke(t68979, NM(2), SITE(42310), t68980, uint32_t(1)); }); });
continue;
}
}
Value on13_36338 = ({ const Value t68981 = l_36302; ({ const Value t68982[] = {Value(function(w4263, "", 1, {q2_36334, Value(mid5_36336)}, 2))}; invoke(t68981, NM(1776), SITE(42311), t68982, uint32_t(1)); }); });
if (truthy(({ const Value t68985 = on13_36338; !truthy(t68985) ? t68985 : Value(!truthy(({ const Value t68984 = ({ const Value t68983 = roof5_36335; !truthy(t68983) ? t68983 : Value(foot8_36337); }); !truthy(t68984) ? t68984 : Value(less(get(q2_36334, NM(4), SITE(42312)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_36334, NM(4), SITE(42313)), Value(0.25), 1) && less(get(q2_36334, NM(4), SITE(42314)), Value(4.0), 0)) && less(get(q2_36334, NM(203), SITE(42315)), Value(0.4), 1)) && less(get(q2_36334, NM(203), SITE(42316)), Value(3.4), 0)) && less(lengthOf(get(q2_36334, NM(254), SITE(42317)), SITE(42318)), Value(7.0), 0)) && ({ Value t68986 = get(q2_36334, NM(4), SITE(42319)); less(t68986, Value((num(get(on13_36338, NM(4), SITE(42320))) * 0.6)), 0); })) && less(({ const Value t68987[] = {get(q2_36334, NM(160), SITE(42321)), get(on13_36338, NM(160), SITE(42322))}; call(G.far4_3793, undefined, t68987, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_36334, NM(182), SITE(42323)), Value(0.8), 1)) && !({ Value t68988 = get(q2_36334, NM(257), SITE(42324)); less(t68988, add(get(on13_36338, NM(257), SITE(42325)), Value(0.35)), 0); }))) {
(void)({ const Value t68989 = get(on13_36338, NM(284), SITE(42326)); ({ const Value t68990[] = {q2_36334}; invoke(t68989, NM(2), SITE(42327), t68990, uint32_t(1)); }); });
}
if (((({ Value t68991 = get(q2_36334, NM(4), SITE(42328)); less(t68991, Value((0.8 * num(get(on13_36338, NM(4), SITE(42329))))), 1); }) && ({ Value t68992 = get(q2_36334, NM(203), SITE(42330)); less(t68992, Value((0.4 * num(get(on13_36338, NM(203), SITE(42331))))), 0); })) && less(get(q2_36334, NM(182), SITE(42332)), Value(0.9), 1))) {
(void)({ const Value t68994 = add(({ const Value t68993 = get(on13_36338, NM(986), SITE(42333)); truthy(t68993) ? t68993 : Value(0.0); }), Value(1.0)); set(on13_36338, NM(986), t68994, SITE(42334)); t68994; });
}
({ const Value t68995 = on13_36338; const Value t68997 = get(t68995, NM(1620), SITE(42335)); const double t68998 = (num(t68997) + 1.0); set(t68995, NM(1620), Value(t68998), SITE(42336)); t68998; });
continue;
}
}
if (((less(get(q2_36334, NM(182), SITE(42337)), Value(0.5), 0) && less(lengthOf(get(q2_36334, NM(254), SITE(42338)), SITE(42339)), Value(4.0), 1)) && less(get(q2_36334, NM(4), SITE(42340)), Value(2.0), 1))) {
{
Value s2_36344 = ({ const Value t68999 = l_36302; ({ const Value t69000[] = {Value(function(w4264, "", 1, {q2_36334}, 2))}; invoke(t68999, NM(1776), SITE(42341), t69000, uint32_t(1)); }); });
if (truthy(({ const Value t69001 = s2_36344; !truthy(t69001) ? t69001 : Value(!truthy(get(s2_36344, NM(1205), SITE(42342)))); }))) {
{
(void)({ const Value t69002 = q2_36334; set(s2_36344, NM(1205), t69002, SITE(42343)); t69002; });
continue;
}
}
}
}
if (foot8_36337) {
{
if (!f4257(q2_36334)) {
{
if ((((less(get(q2_36334, NM(4), SITE(42344)), Value(0.9), 1) && less(get(q2_36334, NM(4), SITE(42345)), Value(2.2), 0)) && less(get(q2_36334, NM(203), SITE(42346)), Value(5.0), 1)) && less(get(q2_36334, NM(182), SITE(42347)), Value(0.5), 1))) {
(void)({ const Value t69003 = l_36302; ({ const Value t69004[] = {({ const Value t69005[] = {q2_36334, null, TX(1863)}; call(G.make4_3799, undefined, t69005, uint32_t(3)); })}; invoke(t69003, NM(2), SITE(42348), t69004, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t69006 = l_36302; ({ const Value t69007[] = {({ const Value t69008[] = {q2_36334, roof5_36335, TX(70)}; call(G.make4_3799, undefined, t69008, uint32_t(3)); })}; invoke(t69006, NM(2), SITE(42349), t69007, uint32_t(1)); }); });
continue;
}
}
Value under14_36339 = ({ const Value t69009 = l_36302; ({ const Value t69010[] = {Value(function(w4265, "", 1, {q2_36334}, 2))}; invoke(t69009, NM(1776), SITE(42350), t69010, uint32_t(1)); }); });
const Value t69011 = listOf(f4261(mid5_36336, l_36302)); Value t_36340 = element(t69011, 0.0);
if (truthy(({ const Value t69016 = ({ const Value t69015 = ({ const Value t69012 = under14_36339; !truthy(t69012) ? t69012 : Value(less(get(q2_36334, NM(4), SITE(42351)), Value(0.35), 1)); }); !truthy(t69015) ? t69015 : Value((less(get(q2_36334, NM(203), SITE(42352)), Value(0.5), 1) || ((less(get(q2_36334, NM(203), SITE(42353)), Value(0.4999), 1) && ({ Value t69013 = get(H6_36300, NM(15), SITE(42354)); !equal(t69013, ({ 0.0; undefined; })); })) && ({ Value t69014 = get(under14_36339, NM(203), SITE(42355)); less(t69014, get(H6_36300, NM(15), SITE(42356)), 3); })))); }); !truthy(t69016) ? t69016 : Value(less(get(q2_36334, NM(182), SITE(42357)), Value(0.4), 1)); }))) {
{
if ((({ Value t69017 = get(q2_36334, NM(258), SITE(42358)); less(t69017, Value((num(t_36340) - 0.15)), 0); }) && !truthy(({ const Value t69022 = ({ const Value t69020 = ({ const Value t69019 = ({ const Value t69018 = get(under14_36339, NM(279), SITE(42359)); !truthy(t69018) ? t69018 : Value(less(get(q2_36334, NM(4), SITE(42360)), Value(0.8), 1)); }); !truthy(t69019) ? t69019 : Value(less(get(q2_36334, NM(4), SITE(42361)), Value(7.0), 0)); }); !truthy(t69020) ? t69020 : Value(less(get(q2_36334, NM(203), SITE(42362)), Value(0.7), 1)); }); !truthy(t69022) ? t69022 : Value(({ Value t69021 = get(q2_36334, NM(258), SITE(42363)); less(t69021, add(get(under14_36339, NM(258), SITE(42364)), Value(0.3)), 1); })); })))) {
{
({ const Value t69023 = under14_36339; const Value t69025 = get(t69023, NM(1620), SITE(42365)); const double t69026 = (num(t69025) + 1.0); set(t69023, NM(1620), Value(t69026), SITE(42366)); t69026; });
continue;
}
}
if (((((((((!truthy(get(under14_36339, NM(279), SITE(42367))) && equal(lengthOf(get(q2_36334, NM(254), SITE(42368)), SITE(42369)), Value(4.0))) && equal(lengthOf(get(under14_36339, NM(254), SITE(42370)), SITE(42371)), Value(4.0))) && less(get(q2_36334, NM(182), SITE(42372)), Value(0.97), 1)) && less(get(under14_36339, NM(182), SITE(42373)), Value(0.97), 1)) && less(({ const Value t69027[] = {Value(({ Value t69028 = get(q2_36334, NM(255), SITE(42374)); (num(t69028) - num(get(under14_36339, NM(255), SITE(42375)))); }))}; call(G.abs10_3787, undefined, t69027, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t69029[] = {Value(({ Value t69030 = get(q2_36334, NM(256), SITE(42376)); (num(t69030) - num(get(under14_36339, NM(256), SITE(42377)))); }))}; call(G.abs10_3787, undefined, t69029, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t69031[] = {Value(({ Value t69032 = get(q2_36334, NM(257), SITE(42378)); (num(t69032) - num(get(under14_36339, NM(258), SITE(42379)))); }))}; call(G.abs10_3787, undefined, t69031, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t69033[] = {get(q2_36334, NM(160), SITE(42380)), get(under14_36339, NM(160), SITE(42381))}; call(G.far4_3793, undefined, t69033, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t69034 = under14_36339; needObject(t69034); Value x02_36348 = get(t69034, NM(255), SITE(42382)); Value x12_36349 = get(t69034, NM(256), SITE(42383)); Value y02_36350 = get(t69034, NM(257), SITE(42384));
(void)({ const Value t69035 = listed({listed({x02_36348, y02_36350}), listed({x12_36349, y02_36350}), listed({x12_36349, get(q2_36334, NM(258), SITE(42385))}), listed({x02_36348, get(q2_36334, NM(258), SITE(42386))})}); set(under14_36339, NM(254), t69035, SITE(42387)); t69035; });
(void)({ const Value t69036 = get(q2_36334, NM(258), SITE(42388)); set(under14_36339, NM(258), t69036, SITE(42389)); t69036; });
(void)({ const double t69037 = (num(get(q2_36334, NM(258), SITE(42390))) - num(y02_36350)); set(under14_36339, NM(203), Value(t69037), SITE(42391)); t69037; });
(void)({ const double t69039 = ({ Value t69038 = get(under14_36339, NM(4), SITE(42392)); (num(t69038) * num(get(under14_36339, NM(203), SITE(42393)))); }); set(under14_36339, NM(766), Value(t69039), SITE(42394)); t69039; });
(void)({ const Value t69041 = add(({ const Value t69040 = get(under14_36339, NM(986), SITE(42395)); truthy(t69040) ? t69040 : Value(0.0); }), Value(1.0)); set(under14_36339, NM(986), t69041, SITE(42396)); t69041; });
if (truthy(roof5_36335)) {
(void)({ const Value t69042 = roof5_36335; set(under14_36339, NM(279), t69042, SITE(42397)); t69042; });
}
continue;
}
}
Value s2_36347 = ({ const Value t69043[] = {q2_36334, roof5_36335, TX(2490)}; call(G.make4_3799, undefined, t69043, uint32_t(3)); });
(void)({ const Value t69044 = under14_36339; set(s2_36347, NM(1019), t69044, SITE(42398)); t69044; });
(void)({ const Value t69045 = l_36302; ({ const Value t69046[] = {s2_36347}; invoke(t69045, NM(2), SITE(42399), t69046, uint32_t(1)); }); });
continue;
}
}
{
Value s2_36351 = ({ const bool t69049 = (((!truthy(under14_36339) && equal(lengthOf(get(q2_36334, NM(254), SITE(42400)), SITE(42401)), Value(4.0))) && less(get(q2_36334, NM(203), SITE(42402)), Value(2.0), 1)) && less(get(q2_36334, NM(4), SITE(42403)), Value(4.0), 1)); !t69049 ? Value(t69049) : ({ const Value t69047 = l_36302; ({ const Value t69048[] = {Value(function(w4266, "", 1, {q2_36334}, 2))}; invoke(t69047, NM(1776), SITE(42404), t69048, uint32_t(1)); }); }); });
if (truthy(s2_36351)) {
{
(void)({ const Value t69050 = listed({listed({get(q2_36334, NM(255), SITE(42405)), get(s2_36351, NM(258), SITE(42406))}), listed({get(q2_36334, NM(256), SITE(42407)), get(s2_36351, NM(258), SITE(42408))}), listed({get(q2_36334, NM(256), SITE(42409)), get(q2_36334, NM(258), SITE(42410))}), listed({get(q2_36334, NM(255), SITE(42411)), get(q2_36334, NM(258), SITE(42412))})}); set(q2_36334, NM(254), t69050, SITE(42413)); t69050; });
(void)({ const Value t69051 = get(s2_36351, NM(258), SITE(42414)); set(q2_36334, NM(257), t69051, SITE(42415)); t69051; });
(void)({ const double t69053 = ({ Value t69052 = get(q2_36334, NM(258), SITE(42416)); (num(t69052) - num(get(q2_36334, NM(257), SITE(42417)))); }); set(q2_36334, NM(203), Value(t69053), SITE(42418)); t69053; });
Value e_36353 = ({ const Value t69054[] = {q2_36334, null, TX(2490)}; call(G.make4_3799, undefined, t69054, uint32_t(3)); });
(void)({ const Value t69055 = s2_36351; set(e_36353, NM(1019), t69055, SITE(42419)); t69055; });
(void)({ const Value t69056 = l_36302; ({ const Value t69057[] = {e_36353}; invoke(t69056, NM(2), SITE(42420), t69057, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_36334, NM(203), SITE(42421)), Value(2.6), 1) && less(get(q2_36334, NM(4), SITE(42422)), Value(2.4), 1)) && ({ Value t69058 = get(q2_36334, NM(4), SITE(42423)); less(t69058, Value((1.45 * num(get(q2_36334, NM(203), SITE(42424))))), 0); })) && less(get(q2_36334, NM(182), SITE(42425)), Value(0.55), 1)) && !truthy(get(H6_36300, NM(631), SITE(42426))))) {
{
(void)({ const Value t69059 = l_36302; ({ const Value t69060[] = {({ const Value t69061[] = {q2_36334, roof5_36335, TX(2186)}; call(G.make4_3799, undefined, t69061, uint32_t(3)); })}; invoke(t69059, NM(2), SITE(42427), t69060, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t69065 = ((less(get(q2_36334, NM(4), SITE(42428)), Value(1.4), 1) && ({ Value t69062 = get(q2_36334, NM(203), SITE(42429)); less(t69062, Value((truthy(get(H6_36300, NM(631), SITE(42430))) ? 0.3 : 0.8)), 1); })) && ({ Value t69063 = get(q2_36334, NM(182), SITE(42431)); less(t69063, Value((truthy(get(H6_36300, NM(631), SITE(42432))) ? 0.3 : 0.6)), 1); })); !t69065 ? Value(t69065) : ({ const Value t69064 = get(H6_36300, NM(631), SITE(42433)); truthy(t69064) ? t69064 : Value(!truthy(get(q2_36334, NM(15), SITE(42434)))); }); }))) {
{
Value s2_36354 = ({ const Value t69066[] = {q2_36334, null, TX(2489)}; call(G.make4_3799, undefined, t69066, uint32_t(3)); });
(void)({ const bool t69067 = true; set(s2_36354, NM(631), Value(t69067), SITE(42435)); t69067; });
(void)({ const Value t69068 = l_36302; ({ const Value t69069[] = {s2_36354}; invoke(t69068, NM(2), SITE(42436), t69069, uint32_t(1)); }); });
}
}
}
}
if (({ Value t69071 = lengthOf(l_36302, SITE(42437)); less(t69071, ({ const Value t69070 = get(H6_36300, NM(3), SITE(42438)); truthy(t69070) ? t69070 : Value(64.0); }), 1); })) {
{
Value base10_36355 = ({ const Value t69072[] = {({ const Value t69073 = l_36302; ({ const Value t69074[] = {Value(function(w4267, "", 1, {}, 2))}; invoke(t69073, NM(16), SITE(42439), t69074, uint32_t(1)); }); })}; construct(global(NM(483), SITE(42440)), t69072, uint32_t(1)); }); Value k_36356 = ({ const Value t69079 = ({ const Value t69077 = ({ const Value t69075 = l_36302; ({ const Value t69076[] = {Value(function(w4268, "", 1, {base10_36355}, 2))}; invoke(t69075, NM(53), SITE(42441), t69076, uint32_t(1)); }); }); ({ const Value t69078[] = {Value(function(w4269, "", 2, {}, 2))}; invoke(t69077, NM(68), SITE(42442), t69078, uint32_t(1)); }); }); ({ const Value t69080[] = {Value(0.0), Value(({ Value t69082 = lengthOf(l_36302, SITE(42443)); (num(t69082) - num(({ const Value t69081 = get(H6_36300, NM(3), SITE(42444)); truthy(t69081) ? t69081 : Value(64.0); }))); }))}; invoke(t69079, NM(232), SITE(42445), t69080, uint32_t(2)); }); });
Value out10_36357 = ({ const Value t69083[] = {k_36356}; construct(global(NM(483), SITE(42446)), t69083, uint32_t(1)); });
{ Value i_36362 = lengthOf(l_36302, SITE(42447));
for (; truthy(({ const double t69085 = num(i_36362); i_36362 = Value((t69085 - 1.0)); t69085; })); ) {
if (truthy(({ const Value t69086 = out10_36357; ({ const Value t69087[] = {element(l_36302, i_36362)}; invoke(t69086, NM(58), SITE(42448), t69087, uint32_t(1)); }); }))) {
(void)({ const Value t69088 = l_36302; ({ const Value t69089[] = {i_36362, Value(1.0)}; invoke(t69088, NM(344), SITE(42449), t69089, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H6_36300, NM(138), SITE(42450)))) {
{
for (Walk t69090(l_36302); t69090.next();) { Value s2_36363 = t69090.now();
if ((equal(get(s2_36363, NM(1777), SITE(42451)), TX(70)) && less(get(s2_36363, NM(257), SITE(42452)), Value(0.5), 1))) {
{
Value q2_36364 = ({ const Value t69091 = l_36302; ({ const Value t69092[] = {Value(function(w4270, "", 1, {s2_36363}, 2))}; invoke(t69091, NM(381), SITE(42453), t69092, uint32_t(1)); }); });
if (truthy(q2_36364)) {
{
(void)({ const Value t69093 = TX(2490); set(s2_36363, NM(1777), t69093, SITE(42454)); t69093; });
(void)({ const Value t69094 = q2_36364; set(s2_36363, NM(1019), t69094, SITE(42455)); t69094; });
}
}
}
}
}
}
}
for (Walk t69095(l_36302); t69095.next();) { Value s2_36366 = t69095.now();
{
(void)f4271(s2_36366, H6_36300);
(void)({ const Value t69096 = get(H6_36300, NM(138), SITE(42456)); set(s2_36366, NM(138), t69096, SITE(42457)); t69096; });
}
}
if (!truthy(get(H6_36300, NM(1006), SITE(42458)))) {
{ Value i_36367 = lengthOf(l_36302, SITE(42459));
for (; truthy(({ const double t69098 = num(i_36367); i_36367 = Value((t69098 - 1.0)); t69098; })); ) {
{
Value s2_36368 = element(l_36302, i_36367); Value u_36369 = get(s2_36368, NM(1019), SITE(42460));
if (truthy(({ const Value t69104 = ({ const Value t69103 = ({ const Value t69101 = ({ const Value t69099 = u_36369; !truthy(t69099) ? t69099 : Value(!truthy(get(u_36369, NM(279), SITE(42461)))); }); !truthy(t69101) ? t69101 : Value(({ Value t69100 = get(s2_36368, NM(1006), SITE(42462)); less(t69100, get(u_36369, NM(1006), SITE(42463)), 1); })); }); !truthy(t69103) ? t69103 : Value(({ Value t69102 = get(s2_36368, NM(4), SITE(42464)); less(t69102, Value((0.82 * num(get(u_36369, NM(4), SITE(42465))))), 1); })); }); !truthy(t69104) ? t69104 : Value(equal(get(u_36369, NM(57), SITE(42466)), TX(2491))); }))) {
(void)({ const Value t69105 = get(s2_36368, NM(1006), SITE(42467)); set(u_36369, NM(1006), t69105, SITE(42468)); t69105; });
}
}
} }
}
for (Walk t69106(l_36302); t69106.next();) { Value s2_36370 = t69106.now();
if (equal(get(s2_36370, NM(1777), SITE(42469)), TX(2490))) {
(void)f4283(s2_36370);
}
}
(void)f4284(l_36302);
if (truthy(get(H6_36300, NM(1778), SITE(42470)))) {
{
for (Walk t69107(l_36302); t69107.next();) { Value s2_36371 = t69107.now();
if (equal(get(s2_36371, NM(1777), SITE(42471)), TX(1863))) {
{
(void)({ const Value t69109 = ({ const Value t69108[] = {get(s2_36371, NM(127), SITE(42472)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t69108, uint32_t(3)); }); set(s2_36371, NM(127), t69109, SITE(42473)); t69109; });
(void)({ const double t69111 = ({ Value t69110 = get(H6_36300, NM(1778), SITE(42474)); (num(t69110) - num(get(s2_36371, NM(127), SITE(42475)))); }); set(s2_36371, NM(1006), Value(t69111), SITE(42476)); t69111; });
}
}
}
}
}
for (Walk t69112(({ const Value t69113 = l_36302; invoke(t69113, NM(232), SITE(42477), nullptr, uint32_t(0)); })); t69112.next();) { Value s2_36372 = t69112.now();
{
Value a2_36373 = f4272(s2_36372);
if (truthy(a2_36373)) {
(void)({ const Value t69114 = l_36302; ({ const Value t69115[] = {a2_36373}; invoke(t69114, NM(2), SITE(42478), t69115, uint32_t(1)); }); });
}
}
}
(void)f4273(l_36302);
Value f3_36307 = made(SHAPE(634), {l_36302, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t69116(l_36302); t69116.next();) { Value s2_36374 = t69116.now();
{
(void)({ const double t69118 = ({ Value t69117 = get(f3_36307, NM(255), SITE(42479)); Jmin(num(t69117), num(get(s2_36374, NM(255), SITE(42480)))); }); set(f3_36307, NM(255), Value(t69118), SITE(42481)); t69118; });
(void)({ const double t69120 = ({ Value t69119 = get(f3_36307, NM(256), SITE(42482)); Jmax(num(t69119), num(get(s2_36374, NM(256), SITE(42483)))); }); set(f3_36307, NM(256), Value(t69120), SITE(42484)); t69120; });
(void)({ const double t69122 = ({ Value t69121 = get(f3_36307, NM(1779), SITE(42485)); Jmin(num(t69121), num(get(s2_36374, NM(127), SITE(42486)))); }); set(f3_36307, NM(1779), Value(t69122), SITE(42487)); t69122; });
(void)({ const double t69125 = ({ Value t69124 = get(f3_36307, NM(1780), SITE(42488)); Jmax(num(t69124), num(({ Value t69123 = get(s2_36374, NM(127), SITE(42489)); add(t69123, get(s2_36374, NM(1006), SITE(42490))); }))); }); set(f3_36307, NM(1780), Value(t69125), SITE(42491)); t69125; });
}
}
return f3_36307;
}
// function 112752
Value w4301(const Call& c) { (void)c;   const Value xs_36479 = c.fn->held_()[0];  Value x_36497 = c[0]; Value i_36498 = c[1]; 
return Value((truthy(i_36498) ? (num(x_36497) - num(element(xs_36479, (num(i_36498) - 1.0)))) : 0.0));
}
// at_ 112859
double f4334(Value y2_36666, Value p_36642, Value q2_36643) { Globals& G = *now_; 
Value g_36667 = ({ const Value t69948[] = {p_36642, ({ const Value t69949[] = {y2_36666, add(get(q2_36643, NM(257), SITE(43367)), Value(0.02)), Value((num(get(q2_36643, NM(258), SITE(43368))) - 0.02))}; call(G.clamp4_256, undefined, t69949, uint32_t(3)); })}; call(G.span5_3789, undefined, t69948, uint32_t(2)); });
return (truthy(g_36667) ? (({ Value t69950 = element(g_36667, 1.0); (num(t69950) - num(element(g_36667, 0.0))); }) / 2.0) : 0.0);
}
// function 112941
Value w4348(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36760 = c[0]; 
return listed({element(q2_36760, 0.0), element(q2_36760, 1.0), add(B13_36536->v, D10_36537->v)});
}
// drawn2 113084
double f4384(Value p_36918, Value q2_36919, double near24_36893, double near13_36892) { Globals& G = *now_; 
double n3_36920 = (truthy(({ const Value t70242 = get(p_36918, NM(265), SITE(43600)); !truthy(t70242) ? t70242 : get(q2_36919, NM(265), SITE(43601)); })) ? near24_36893 : near13_36892);
if (less(({ const Value t70243[] = {get(p_36918, NM(7), SITE(43602)), get(q2_36919, NM(7), SITE(43603))}; call(G.apartX_3823, undefined, t70243, uint32_t(2)); }), Value(n3_36920), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t70244 = get(p_36918, NM(78), SITE(43604)); !truthy(t70244) ? t70244 : Value(!truthy(get(q2_36919, NM(78), SITE(43605)))); }))) {
(void)({ const Value t70245 = listed({q2_36919, p_36918}); const Value t70246 = listOf(t70245); p_36918 = element(t70246, 0.0); q2_36919 = element(t70246, 1.0); t70245; });
}
double g_36921 = 1000000000.0;
for (Walk t70247(f4381(p_36918)); t70247.next();) { Value l_36922 = t70247.now();
if (truthy(get(q2_36919, NM(265), SITE(43606)))) {
{
for (Walk t70248(get(get(q2_36919, NM(265), SITE(43607)), NM(204), SITE(43608))); t70248.next();) { Value e_36923 = t70248.now();
(void)(g_36921 = ({ double t70250 = g_36921; Jmin(t70250, num(({ const Value t70249[] = {l_36922, e_36923}; call(G.apartX_3823, undefined, t70249, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t70251(listed({get(get(q2_36919, NM(78), SITE(43609)), NM(254), SITE(43610)), ({ Value t70253; t70253 = ({ const Value t70254 = get(get(q2_36919, NM(78), SITE(43611)), NM(279), SITE(43612)); if (t70254.none()) goto L70252; get(t70254, NM(254), SITE(43613)); }); L70252: t70253; }), ({ Value t70256; t70256 = ({ const Value t70257 = get(get(q2_36919, NM(78), SITE(43614)), NM(1205), SITE(43615)); if (t70257.none()) goto L70255; get(t70257, NM(254), SITE(43616)); }); L70255: t70256; })})); t70251.next();) { Value e_36924 = t70251.now();
if (truthy(e_36924)) {
(void)(g_36921 = ({ double t70259 = g_36921; Jmin(t70259, num(({ const Value t70258[] = {e_36924, l_36922}; call(G.beside3_3822, undefined, t70258, uint32_t(2)); }))); }));
}
}
}
}
return ((g_36921 > n3_36920) ? 9000000000.0 : g_36921);
}
// function 113359
Value w4412(const Call& c) { (void)c;     Value s2_37101 = c[0]; Value i_37102 = c[1]; 
(void)({ const Value t70510 = i_37102; set(s2_37101, NM(1793), t70510, SITE(43821)); t70510; });
return undefined;
}
// function 114350
Value w4489(const Call& c) { (void)c;     Value f3_37626 = c[0]; Value i_37627 = c[1]; 
return ({ const Value t71419 = i_37627; set(f3_37626, NM(141), t71419, SITE(44560)); t71419; });
}
// sky 114652
Value w4506(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37699 = c.fn->held_()[0]; const Value a0_37704 = c.fn->held_()[1];  Value t_37710 = c[0]; 
return ({ const Value t71600[] = {({ const Value t71601 = w_37699; ({ const Value t71602[] = {t_37710}; invoke(t71601, NM(347), SITE(44700), t71602, uint32_t(1)); }); }), Value((num(a0_37704) - (M_PI / 2.0)))}; call(G.swing_1947, undefined, t71600, uint32_t(2)); });
}
// blind 114657
Value w4511(const Call& c) { (void)c;      
return Value(false);
}
// paint4 115049
Value f4561(Value c2_38073, Value L3_38066) { 
return ({ const Value t72321 = (truthy(L3_38066) ? ({ const Value t72319 = L3_38066; ({ const Value t72320[] = {c2_38073}; invoke(t72319, NM(297), SITE(45048), t72320, uint32_t(1)); }); }) : c2_38073); ({ const Value t72322[] = {Value(function(w4562, "", 1, {}, 2))}; invoke(t72321, NM(16), SITE(45049), t72322, uint32_t(1)); }); });
}
// function 115221
Value w4583(const Call& c) { (void)c;   Box* wood4_38197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_38198 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_38202 = c[0]; 
const Value t72566 = K_38202; needObject(t72566); Value L3_38203 = get(t72566, NM(192), SITE(45242));
(void)(wood4_38197->v = f4584(listed({Value(72.0), Value(70.0), Value(68.0)}), K_38202, L3_38203));
(void)(steel_38198->v = f4584(listed({Value(112.0), Value(120.0), Value(126.0)}), K_38202, L3_38203));
return Value(1.0);
}
// function 115232
Value w4586(const Call& c) { (void)c;   const Value g_38196 = c.fn->held_()[0]; const double x02_38192 = num(c.fn->held_()[1]); const double u_38193 = num(c.fn->held_()[2]);  const Value t72575 = listOf(c[0]); Value a2_38207 = element(t72575, 0.0); Value b_38208 = element(t72575, 1.0); Value i_38209 = c[1]; 
return ({ const Value t72576 = g_38196; const Value t72577 = element(t72576, (truthy(i_38209) ? TX(116) : TX(117))); ({ const Value t72578[] = {Value(f4582(a2_38207, x02_38192, u_38193)), Value(f4581(b_38208, u_38193))}; call(t72577, t72576, t72578, uint32_t(2)); }); });
}
// dice6 115626
double f4658(double X_38674, Value side7_38669, Value sd_38545, Value n3_38671, Value free4_38543, Value sc_38537, Value z_38670, Value w_38544) { Globals& G = *now_; 
double j_38675 = (std::floor((X_38674 / 260.0)) + (less(side7_38669, Value(0.0), 1) ? G.OTHER3_3947 : 0.0));
return ((((less(({ const Value t73138[] = {sd_38545, add(Value(1773.0), n3_38671), Value(j_38675)}; call(G.hash_260, undefined, t73138, uint32_t(3)); }), Value(0.9), 1) || less(f4643(Value(X_38674), TX(2138), w_38544), Value(0.6), 0)) || !truthy(({ const Value t73139[] = {Value(X_38674), Value(24.0)}; call(free4_38543, undefined, t73139, uint32_t(2)); }))) || less(({ const Value t73140 = get(sc_38537, NM(79), SITE(45590)); ({ const Value t73141[] = {Value(X_38674), z_38670}; invoke(t73140, NM(333), SITE(45591), t73141, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t73137[] = {sd_38545, add(Value(1770.0), n3_38671), Value(j_38675)}; call(G.hash_260, undefined, t73137, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// of3 119360
Value f4821(Value l_39526, Value base10_39317) { 
return Value(function(w4822, "", 1, {base10_39317, l_39526}, 2));
}
// on13 119378
Value f4827(Value z_39549, double x_39550, Value n3_39328, Value m3_39329, double M7_39323, Value ring7_39327) { Globals& G = *now_; 
double i_39551 = 0.0;
while ((({ double t74944 = i_39551; (t74944 < (num(n3_39328) - 2.0)); }) && less(f4799(Value((i_39551 + 1.0)), ring7_39327), z_39549, 0))) {
(i_39551 = (i_39551 + 1.0));
}
Value u_39552 = ({ const Value t74945[] = {Value(({ double t74947 = (num(z_39549) - num(f4799(Value(i_39551), ring7_39327))); (t74947 / ({ Value t74946 = f4799(Value((i_39551 + 1.0)), ring7_39327); (num(t74946) - num(f4799(Value(i_39551), ring7_39327))); })); }))}; call(G.clamp4_256, undefined, t74945, uint32_t(1)); });
return add(({ const Value t74948[] = {f4828(element(ring7_39327, i_39551), m3_39329, M7_39323, x_39550), f4828(element(ring7_39327, (i_39551 + 1.0)), m3_39329, M7_39323, x_39550), u_39552}; call(G.mix3_257, undefined, t74948, uint32_t(3)); }), Value(0.5));
}
// function 119473
Value w4848(const Call& c) { (void)c;   const Value p_39648 = c.fn->held_()[0]; const double X_39650 = num(c.fn->held_()[1]); const Value w1_39652 = c.fn->held_()[2]; const double kS_39083 = num(c.fn->held_()[3]); const double S37_39075 = num(c.fn->held_()[4]); const double sideY_39084 = num(c.fn->held_()[5]); const double TT_39077 = num(c.fn->held_()[6]);  Value v_39697 = c[0]; 
return (truthy(get(p_39648, NM(664), SITE(46626))) ? ({ Value t75034 = element(v_39697, 2.0); f4768(t75034, ({ Value t75033 = get(p_39648, NM(664), SITE(46624)); add(t75033, Value(({ double t75032 = ((num(element(v_39697, 0.0)) - X_39650) / num(w1_39652)); (t75032 * num(({ const Value t75031 = get(p_39648, NM(248), SITE(46625)); truthy(t75031) ? t75031 : Value(0.0); }))); }))); }), kS_39083, S37_39075, sideY_39084, TT_39077); }) : listed({Value(0.0), Value(0.0)}));
}
// Q6 119480
Value f4852(Value q2_39709, double k_39710, Value n4_39711, Value put7_39121, Value V5_39120, Value len2_39081) { 
for (Walk t75038(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75038.next();) { Value i_39712 = t75038.now();
(void)({ Value t75039 = element(q2_39709, i_39712); f4770(t75039, listed({Value(0.0), Value(0.0)}), Value(k_39710), Value(0.0), n4_39711, V5_39120, len2_39081); });
}
return undefined;
}
// four3 119599
Value f4866(Value q2_39863, Value k_39864, Value n4_39865, Value uv_39866, double m4_39867, Value out__39347, Value put7_39121, Value shine5_39345, Value V5_39120, Value len2_39081) { if (missing(m4_39867)) m4_39867 = 0.0; 
for (Walk t75083((truthy(({ const Value t75084[] = {element(q2_39863, 0.0), element(q2_39863, 1.0), element(q2_39863, 2.0), n4_39865}; call(out__39347, undefined, t75084, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t75083.next();) { Value i_39868 = t75083.now();
(void)({ Value t75086 = element(q2_39863, i_39868); Value t75087 = (truthy(uv_39866) ? ({ const Value t75085[] = {element(q2_39863, i_39868)}; call(uv_39866, undefined, t75085, uint32_t(1)); }) : (equal(k_39864, Value(5.0)) ? shine5_39345 : listed({Value(0.0), Value(0.0)}))); f4770(t75086, t75087, (equal(k_39864, Value(5.0)) ? Value(0.0) : k_39864), Value(m4_39867), n4_39865, V5_39120, len2_39081); });
}
return undefined;
}
// function 119832
Value w4910(const Call& c) { (void)c;     Value p_40082 = c[0]; 
return element(p_40082, 1.0);
}
// longnose 122755
Value f4950(Value P15_40283, Value col_40284, Value o_40285) { Globals& G = *now_; if (missing(o_40285)) o_40285 = Value(object()); 
Value top3_40286 = ({ const Value t75923 = get(o_40285, NM(13), SITE(47025)); !t75923.none() ? t75923 : Value(300.0); });
(void)({ const Value t75924 = P15_40283; ({ const Value t75925[] = {({ const Value t75926[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4025, undefined, t75926, uint32_t(5)); }), TX(363)}; invoke(t75924, NM(127), SITE(47026), t75925, uint32_t(2)); }); });
(void)({ const Value t75927 = P15_40283; ({ const Value t75928[] = {({ const Value t75929[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4025, undefined, t75929, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.25)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t75927, NM(1869), SITE(47027), t75928, uint32_t(4)); }); });
(void)({ const Value t75930 = P15_40283; ({ const Value t75931[] = {({ const Value t75932[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx2_4025, undefined, t75932, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t75930, NM(570), SITE(47028), t75931, uint32_t(4)); }); });
for (Walk t75933(listed({Value(168.0), Value(208.0)})); t75933.next();) { Value y_40294 = t75933.now();
(void)({ const Value t75934 = P15_40283; ({ const Value t75935[] = {glue({TX(2613), y_40294, TX(2614), y_40294}), Value(1.6), TX(242), Value(0.5)}; invoke(t75934, NM(570), SITE(47029), t75935, uint32_t(4)); }); });
}
Value c2_40287 = ({ const Value t75936[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_40286) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_40286, Value(8.0)}), listed({Value((-70.0)), top3_40286, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_40286) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_4024, undefined, t75936, uint32_t(8)); });
(void)({ const Value t75937 = P15_40283; ({ const Value t75938[] = {c2_40287, col_40284}; invoke(t75937, NM(202), SITE(47030), t75938, uint32_t(2)); }); });
(void)({ const Value t75939 = P15_40283; ({ const Value t75940[] = {c2_40287, Value(120.0), top3_40286, listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.4), G.SH_4033, Value(0.0)}), listed({Value(0.85), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75939, NM(266), SITE(47031), t75940, uint32_t(4)); }); });
(void)({ const Value t75941 = P15_40283; ({ const Value t75942[] = {c2_40287, Value(0.6), TX(2576), Value(0.6)}; invoke(t75941, NM(204), SITE(47032), t75942, uint32_t(4)); }); });
(void)({ Value t75943 = listed({Value(236.0), Value(82.0), Value((num(top3_40286) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4930(P15_40283, t75943, made(SHAPE(702), {Value(0.0), Value(2.4)})); });
(void)({ const Value t75944 = P15_40283; ({ const Value t75945[] = {glue({TX(2615), Value((num(top3_40286) - 21.0))}), Value(4.0), col_40284, Value(1.0)}; invoke(t75944, NM(204), SITE(47033), t75945, uint32_t(4)); }); });
(void)({ const Value t75946 = P15_40283; ({ const Value t75947[] = {TX(2616), Value(1.1), TX(242), Value(0.9)}; invoke(t75946, NM(570), SITE(47034), t75947, uint32_t(4)); }); });
Value v_40288 = ({ const Value t75948[] = {Value((num(top3_40286) - 30.0)), Value(84.0), Value((num(top3_40286) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_4027, undefined, t75948, uint32_t(7)); });
(void)({ const Value t75949 = P15_40283; ({ const Value t75950[] = {v_40288, TX(363)}; invoke(t75949, NM(202), SITE(47035), t75950, uint32_t(2)); }); });
(void)({ const Value t75951 = P15_40283; ({ const Value t75952[] = {v_40288, Value((num(top3_40286) - 30.0)), Value((num(top3_40286) - 13.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(263), Value(0.3)}), listed({Value(0.7), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t75951, NM(266), SITE(47036), t75952, uint32_t(4)); }); });
for (Walk t75953(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t75953.next();) { Value x_40295 = t75953.now();
(void)({ const Value t75954 = P15_40283; ({ const Value t75955[] = {({ const Value t75956[] = {Value((num(x_40295) - 4.0)), Value((num(top3_40286) - 1.0)), add(x_40295, Value(4.0)), add(top3_40286, Value(5.0)), Value(2.0)}; call(G.bx2_4025, undefined, t75956, uint32_t(5)); }), TX(365)}; invoke(t75954, NM(202), SITE(47037), t75955, uint32_t(2)); }); });
}
Value f3_40289 = ({ const Value t75957[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_4024, undefined, t75957, uint32_t(6)); });
(void)({ const Value t75958 = P15_40283; ({ const Value t75959[] = {f3_40289, col_40284}; invoke(t75958, NM(127), SITE(47038), t75959, uint32_t(2)); }); });
(void)({ const Value t75960 = P15_40283; ({ const Value t75961[] = {f3_40289, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_4033, Value(0.6)}), listed({Value(0.4), G.SH_4033, Value(0.1)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t75960, NM(1869), SITE(47039), t75961, uint32_t(4)); }); });
(void)({ const Value t75962 = P15_40283; ({ const Value t75963[] = {f3_40289, Value(0.6), TX(2576), Value(0.7)}; invoke(t75962, NM(570), SITE(47040), t75963, uint32_t(4)); }); });
Value h4_40290 = ({ const Value t75964[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t75964, uint32_t(7)); });
(void)({ const Value t75965 = P15_40283; ({ const Value t75966[] = {h4_40290, col_40284}; invoke(t75965, NM(202), SITE(47041), t75966, uint32_t(2)); }); });
(void)({ const Value t75967 = P15_40283; ({ const Value t75968[] = {h4_40290, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_4033, Value(0.45)}), listed({Value(0.2), G.SH_4033, Value(0.0)}), listed({Value(0.8), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.45)})})}; invoke(t75967, NM(1868), SITE(47042), t75968, uint32_t(4)); }); });
(void)({ const Value t75969 = P15_40283; ({ const Value t75970[] = {h4_40290, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t75969, NM(266), SITE(47043), t75970, uint32_t(4)); }); });
(void)({ const Value t75971 = P15_40283; ({ const Value t75972[] = {h4_40290, Value(0.6), TX(2576), Value(0.7)}; invoke(t75971, NM(204), SITE(47044), t75972, uint32_t(4)); }); });
Value g_40291 = ({ const Value t75973[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_4027, undefined, t75973, uint32_t(7)); });
(void)({ const Value t75974 = P15_40283; ({ const Value t75975[] = {g_40291, TX(363)}; invoke(t75974, NM(202), SITE(47045), t75975, uint32_t(2)); }); });
(void)({ const Value t75976[] = {P15_40283, ({ const Value t75977[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_4027, undefined, t75977, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_4050, undefined, t75976, uint32_t(4)); });
{ double x_40296 = 4.0;
for (; (x_40296 < 42.0); (void)(x_40296 = (x_40296 + 5.0))) {
(void)({ const Value t75979 = P15_40283; ({ const Value t75980[] = {glue({TX(260), Value(x_40296), TX(2617), ({ const Value t75981[] = {Value((x_40296 * 0.84))}; call(G.N4_4022, undefined, t75981, uint32_t(1)); }), TX(2618)}), Value(1.5), TX(2619), Value(0.8)}; invoke(t75979, NM(570), SITE(47046), t75980, uint32_t(4)); }); });
} }
(void)({ const Value t75982 = P15_40283; ({ const Value t75983[] = {g_40291, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t75982, NM(266), SITE(47047), t75983, uint32_t(4)); }); });
(void)({ const Value t75984 = P15_40283; ({ const Value t75985[] = {g_40291, Value(0.8), TX(242), Value(0.6)}; invoke(t75984, NM(204), SITE(47048), t75985, uint32_t(4)); }); });
(void)({ const Value t75986 = P15_40283; ({ const Value t75987[] = {({ const Value t75988[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx2_4025, undefined, t75988, uint32_t(5)); }), TX(363)}; invoke(t75986, NM(127), SITE(47049), t75987, uint32_t(2)); }); });
(void)({ const Value t75989 = P15_40283; ({ const Value t75990[] = {({ const Value t75991[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx2_4025, undefined, t75991, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t75989, NM(570), SITE(47050), t75990, uint32_t(4)); }); });
(void)({ const Value t75992 = P15_40283; ({ const Value t75993[] = {TX(212), ({ const Value t75994[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx2_4025, undefined, t75994, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t75992, NM(287), SITE(47051), t75993, uint32_t(3)); }); });
(void)({ const Value t75995 = P15_40283; ({ const Value t75996[] = {TX(1937), ({ const Value t75997[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx2_4025, undefined, t75997, uint32_t(5)); })}; invoke(t75995, NM(287), SITE(47052), t75996, uint32_t(2)); }); });
Value b_40292 = ({ const Value t75998[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_4024, undefined, t75998, uint32_t(4)); });
(void)({ const Value t75999 = P15_40283; ({ const Value t76000[] = {b_40292, TX(363)}; invoke(t75999, NM(202), SITE(47053), t76000, uint32_t(2)); }); });
(void)({ const Value t76001 = P15_40283; ({ const Value t76002[] = {b_40292, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.35), TX(242), Value(0.15)}), listed({Value(0.55), TX(263), Value(0.5)}), listed({Value(0.72), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.55)})})}; invoke(t76001, NM(266), SITE(47054), t76002, uint32_t(4)); }); });
(void)({ const Value t76003 = P15_40283; ({ const Value t76004[] = {b_40292, Value(0.8), TX(242), Value(0.6)}; invoke(t76003, NM(204), SITE(47055), t76004, uint32_t(4)); }); });
(void)({ const Value t76005 = P15_40283; ({ const Value t76006[] = {({ const Value t76007[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov2_4026, undefined, t76007, uint32_t(3)); }), TX(242)}; invoke(t76005, NM(127), SITE(47056), t76006, uint32_t(2)); }); });
(void)f4922(P15_40283, 74.0, 62.0, 4.6);
(void)({ const Value t76008 = P15_40283; ({ const Value t76009[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t76008, NM(631), SITE(47057), t76009, uint32_t(4)); }); });
for (Walk t76010(listed({Value(28.0)})); t76010.next();) { Value x_40297 = t76010.now();
(void)({ const Value t76011 = P15_40283; ({ const Value t76012[] = {({ const Value t76013[] = {Value((num(x_40297) - 5.0)), Value(46.0), add(x_40297, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx2_4025, undefined, t76013, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t76011, NM(127), SITE(47058), t76012, uint32_t(3)); }); });
}
(void)({ const Value t76014 = P15_40283; ({ const Value t76015[] = {TX(2620), Value(1.8), TX(363), Value(1.0)}; invoke(t76014, NM(570), SITE(47059), t76015, uint32_t(4)); }); });
Value m3_40293 = ({ const Value t76016[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx2_4025, undefined, t76016, uint32_t(5)); });
(void)({ const Value t76017 = P15_40283; ({ const Value t76018[] = {m3_40293, TX(363)}; invoke(t76017, NM(127), SITE(47060), t76018, uint32_t(2)); }); });
(void)({ const Value t76019 = P15_40283; ({ const Value t76020[] = {m3_40293, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t76019, NM(1869), SITE(47061), t76020, uint32_t(4)); }); });
(void)({ const Value t76021 = P15_40283; ({ const Value t76022[] = {m3_40293, Value(0.5), TX(242), Value(0.6)}; invoke(t76021, NM(570), SITE(47062), t76022, uint32_t(4)); }); });
return undefined;
}
// put7 137883
Value f4996(double X2_40545, double z2_40546, Value o_40547, Value side7_40525, Value w_40508, Value out10_40513, double id_40541, double dir_40537) { Globals& G = *now_; 
double near13_40548 = (less(side7_40525, Value(0.0), 0) ? (z2_40546 - 30.0) : (((30.0 - num(({ const Value t76511[] = {({ const Value t76512 = w_40508; ({ const Value t76513[] = {Value(X2_40545)}; invoke(t76512, NM(147), SITE(47328), t76513, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t76511, uint32_t(1)); }))) + z2_40546) - 35.6));
(void)({ const Value t76514 = out10_40513; ({ const Value t76515[] = {({ Obj* t76516 = object(7); t76516->put(NM(114), Value(X2_40545)); t76516->put(NM(115), side7_40525); t76516->put(NM(139), Value(z2_40546)); t76516->put(NM(143), Value((num(side7_40525) * near13_40548))); t76516->put(NM(141), Value(id_40541)); t76516->put(NM(145), Value(dir_40537)); copyInto(t76516, o_40547); Value{t76516}; })}; invoke(t76514, NM(2), SITE(47329), t76515, uint32_t(1)); }); });
return undefined;
}
// clip 142926
Value w5045(const Call& c) { (void)c;   const Value q2_40986 = c.fn->held_()[0]; const Value near13_40988 = c.fn->held_()[1]; const double s2_40987 = num(c.fn->held_()[2]); const Value far7_40989 = c.fn->held_()[3];  Value c2_41001 = c[0]; Value kind3_41002 = c[1]; 
if (!truthy(get(q2_40986, NM(399), SITE(48001)))) {
(void)({ const Value t77434 = c2_41001; ({ const Value t77435[] = {f5041(kind3_41002, near13_40988, s2_40987, far7_40989)}; invoke(t77434, NM(317), SITE(48002), t77435, uint32_t(1)); }); });
}
return undefined;
}
// P15 147165
Value w5074(const Call& c) { (void)c;   const Value cx_41307 = c.fn->held_()[0]; const Value k_41306 = c.fn->held_()[1]; const Value cy_41308 = c.fn->held_()[2];  Value X_41322 = c[0]; Value Y_41323 = c[1]; 
return listed({add(cx_41307, Value((num(X_41322) * num(k_41306)))), Value((num(cy_41308) - (num(Y_41323) * num(k_41306))))});
}
// target 158366
Value f5220(Value k_42036, Value keep4_42037) { Globals& G = *now_; 
return (truthy(keep4_42037) ? get(element(G.KITS_122, k_42036), NM(1416), SITE(49606)) : get(element(G.KITS_122, k_42036), NM(1071), SITE(49607)));
}
// function 158807
Value w5280(const Call& c) { (void)c;     Value t2_42180 = c[0]; 
return get(t2_42180, NM(65), SITE(49973));
}
// function 160072
Value w5333(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42358 = c[0]; 
return ({ const Value t80321[] = {get(c2_42358, NM(141), SITE(50358))}; call(G.kitOf_124, undefined, t80321, uint32_t(1)); });
}
// worth 160299
double f5342(Value car3_42395) { Globals& G = *now_; 
Value c2_42396 = ({ Value t80452 = G.CARS4_5070; element(t80452, get(car3_42395, NM(141), SITE(50447))); }); Value b_42397 = ({ const Value t80453[] = {get(car3_42395, NM(141), SITE(50448))}; call(G.baseOf2_5143, undefined, t80453, uint32_t(1)); });
Value v_42398 = ({ Value t80457 = get(c2_42396, NM(2090), SITE(50449)); add(t80457, Value(({ double t80456 = ({ Value t80454 = get(c2_42396, NM(2094), SITE(50450)); (num(t80454) - num(get(c2_42396, NM(2090), SITE(50451)))); }); (t80456 * num(({ const Value t80455[] = {Value(((num(get(car3_42395, NM(6), SITE(50452))) - 40.0) / 55.0))}; call(G.clamp31_5055, undefined, t80455, uint32_t(1)); }))); }))); });
if (truthy(get(car3_42395, NM(2012), SITE(50453)))) {
(void)(v_42398 = Value(({ Value t80461 = v_42398; (num(t80461) * ({ Value t80460 = ({ const Value t80458[] = {get(car3_42395, NM(141), SITE(50454)), get(car3_42395, NM(2012), SITE(50455))}; call(G.odoCurve_5145, undefined, t80458, uint32_t(2)); }); (num(t80460) / num(({ const Value t80459[] = {get(car3_42395, NM(141), SITE(50456)), get(car3_42395, NM(1235), SITE(50457))}; call(G.odoCurve_5145, undefined, t80459, uint32_t(2)); }))); })); })));
}
(void)(v_42398 = ({ Value t80469 = v_42398; add(t80469, Value(({ double t80468 = ({ double t80466 = ({ double t80464 = (({ double t80462 = ((num(get(car3_42395, NM(1917), SITE(50458))) - 72.0) / 100.0); (t80462 * num(get(c2_42396, NM(1996), SITE(50459)))); }) * 0.5); (t80464 + (({ double t80463 = ((num(get(car3_42395, NM(1924), SITE(50460))) - 72.0) / 100.0); (t80463 * num(get(c2_42396, NM(113), SITE(50461)))); }) * 0.5)); }); (t80466 + (({ double t80465 = ((num(get(car3_42395, NM(1999), SITE(50462))) - 60.0) / 100.0); (t80465 * num(get(c2_42396, NM(2095), SITE(50463)))); }) * 0.5)); }); (t80468 + (truthy(get(c2_42396, NM(1998), SITE(50466))) ? (({ double t80467 = ((num(get(car3_42395, NM(2001), SITE(50464))) - 60.0) / 100.0); (t80467 * num(get(c2_42396, NM(1998), SITE(50465)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_42395, NM(939), SITE(50467)))) {
(void)(v_42398 = ({ Value t80475 = v_42398; add(t80475, Value((num(({ const Value t80474 = ({ Value t80471; t80471 = ({ const Value t80473 = ({ const Value t80472[] = {get(car3_42395, NM(939), SITE(50468))}; call(G.hornAt_5186, undefined, t80472, uint32_t(1)); }); if (t80473.none()) goto L80470; get(t80473, NM(508), SITE(50469)); }); L80470: t80471; }); truthy(t80474) ? t80474 : Value(0.0); })) * 0.3))); }));
}
for (Walk t80476(get(car3_42395, NM(1992), SITE(50470))); t80476.next();) { Value x_42399 = t80476.now();
(void)(v_42398 = Value(({ Value t80478 = v_42398; (num(t80478) - (num(({ const Value t80477[] = {x_42399, b_42397}; call(G.faultCost_5096, undefined, t80477, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_42395, NM(6), SITE(50471)), Value(40.0), 0)) {
(void)(v_42398 = Value(({ Value t80480 = v_42398; (num(t80480) - (({ double t80479 = ((40.0 - num(get(car3_42395, NM(6), SITE(50472)))) / 40.0); (t80479 * num(get(c2_42396, NM(2090), SITE(50473)))); }) * 0.7)); })));
}
(void)(v_42398 = Value(({ double t80481 = (num(get(c2_42396, NM(2090), SITE(50474))) * 0.15); Jmax(t80481, num(v_42398)); })));
return ({ Value t80485 = ({ Value t80484 = ({ Value t80482 = v_42398; add(t80482, Value((truthy(get(get(car3_42395, NM(715), SITE(50475)), NM(2129), SITE(50476))) ? 200.0 : 0.0))); }); add(t80484, Value((truthy(({ const Value t80483 = get(get(car3_42395, NM(2126), SITE(50477)), NM(2128), SITE(50478)); !truthy(t80483) ? t80483 : Value(!equal(get(c2_42396, NM(57), SITE(50479)), TX(3097))); })) ? 800.0 : 0.0))); }); (num(t80485) - (truthy(get(car3_42395, NM(2039), SITE(50480))) ? (0.55 * num(v_42398)) : 0.0)); });
}
Value w5342(const Call& c) { (void)c;  return Value(f5342(c[0])); }
// you 160373
Value f5345(Value k_42424, Value s2_42412, Value out10_42420) { 
if (!truthy(element(get(s2_42412, NM(38), SITE(50523)), k_42424))) {
(void)({ const Value t80543 = out10_42420; ({ const Value t80544[] = {k_42424}; invoke(t80543, NM(2), SITE(50524), t80544, uint32_t(1)); }); });
}
return undefined;
}
// age 160492
Value f5359(Value s2_42479, Value car3_42480, double k_42481) { Globals& G = *now_; 
if (truthy(({ const Value t80666 = get(car3_42480, NM(2030), SITE(50602)); truthy(t80666) ? t80666 : Value(!truthy(({ Value t80665 = G.CARS4_5070; element(t80665, get(car3_42480, NM(141), SITE(50603))); }))); }))) {
return undefined;
}
for (Walk t80667(get(car3_42480, NM(1992), SITE(50604))); t80667.next();) { Value x_42482 = t80667.now();
if (!looseEqual(get(x_42482, NM(266), SITE(50605)), null)) {
(void)({ const double t80669 = Jmin(1.0, num(({ const Value t80668[] = {add(get(x_42482, NM(266), SITE(50606)), Value((0.035 * k_42481)))}; call(G.r3_5057, undefined, t80668, uint32_t(1)); }))); set(x_42482, NM(266), Value(t80669), SITE(50607)); t80669; });
}
}
if (truthy(({ const bool t80671 = less(lengthOf(get(car3_42480, NM(1992), SITE(50608)), SITE(50609)), Value(3.0), 0); !t80671 ? Value(t80671) : ({ const Value t80670[] = {s2_42479, Value((0.035 * k_42481))}; call(G.hit_5066, undefined, t80670, uint32_t(2)); }); }))) {
{
Value f3_42483 = ({ const Value t80672[] = {s2_42479, ({ const Value t80674 = ({ const Value t80673[] = {get(car3_42480, NM(141), SITE(50610))}; call(G.canHave_5097, undefined, t80673, uint32_t(1)); }); ({ const Value t80675[] = {Value(function(w5360, "", 1, {car3_42480}, 2))}; invoke(t80674, NM(53), SITE(50611), t80675, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80672, uint32_t(2)); });
if (truthy(f3_42483)) {
(void)({ const Value t80676 = get(car3_42480, NM(1992), SITE(50612)); ({ const Value t80677[] = {made(SHAPE(804), {f3_42483, Value(false), Value(0.1)})}; invoke(t80676, NM(2), SITE(50613), t80677, uint32_t(1)); }); });
}
}
}
return undefined;
}
// u 161875
Value f5434(double n3_42737, Value s2_42726, Value q2_42727) { Globals& G = *now_; 
return ({ const Value t81522[] = {({ const Value t81523 = get(s2_42726, NM(137), SITE(51355)); truthy(t81523) ? t81523 : Value(1.0); }), ({ const Value t81524[] = {s2_42726}; call(G.stamp2_5173, undefined, t81524, uint32_t(1)); }), lengthOf(get(q2_42727, NM(214), SITE(51356)), SITE(51357)), Value(n3_42737)}; call(G.hash_260, undefined, t81522, uint32_t(4)); });
}
// n3 162188
Value f5477(Value l_42873) { 
return ({ const Value t82101 = ({ Value t82099; t82099 = lengthOf(({ const Value t82100 = l_42873; if (t82100.none()) goto L82098; get(t82100, NM(2115), SITE(51960)); }), SITE(51961)); L82098: t82099; }); truthy(t82101) ? t82101 : Value(0.0); });
}
// story 162668
Value f5505(Value s2_43010, Value e_43011, Value car3_43012, Value got_43013) { Globals& G = *now_; 
Value beat3_43014 = ({ const Value t82842 = ({ const Value t82840 = get(e_43011, NM(969), SITE(52777)); ({ const Value t82841[] = {Value(function(w5506, "", 1, {}, 2))}; invoke(t82840, NM(53), SITE(52778), t82841, uint32_t(1)); }); }); ({ const Value t82843[] = {Value(function(w5507, "", 1, {s2_43010}, 2))}; invoke(t82842, NM(16), SITE(52779), t82843, uint32_t(1)); }); }); Value who3_43015 = (truthy(lengthOf(beat3_43014, SITE(52785))) ? glue({TX(3574), (less(lengthOf(beat3_43014, SITE(52784)), Value(2.0), 1) ? ({ Value t82850 = add(({ const Value t82846 = ({ const Value t82844 = beat3_43014; ({ const Value t82845[] = {Value(0.0), Value((-1.0))}; invoke(t82844, NM(232), SITE(52780), t82845, uint32_t(2)); }); }); ({ const Value t82847[] = {TX(2753)}; invoke(t82846, NM(17), SITE(52781), t82847, uint32_t(1)); }); }), TX(3575)); add(t82850, ({ const Value t82848 = beat3_43014; ({ const Value t82849[] = {Value((-1.0))}; invoke(t82848, NM(54), SITE(52782), t82849, uint32_t(1)); }); })); }) : ({ const Value t82851 = beat3_43014; ({ const Value t82852[] = {TX(3575)}; invoke(t82851, NM(17), SITE(52783), t82852, uint32_t(1)); }); }))}) : TX(2)); Value o_43016 = get(e_43011, NM(1236), SITE(52786)); Value opp_43017 = ({ const Value t82854 = get(e_43011, NM(2178), SITE(52787)); !truthy(t82854) ? t82854 : ({ const Value t82853[] = {s2_43010, get(e_43011, NM(2178), SITE(52788))}; call(G.nameOf_5179, undefined, t82853, uint32_t(2)); }); }); Value t_43018 = ({ const Value t82857 = ({ const Value t82855 = get(e_43011, NM(1993), SITE(52789)); ({ const Value t82856[] = {Value((-1.0))}; invoke(t82855, NM(54), SITE(52790), t82856, uint32_t(1)); }); }); truthy(t82857) ? t82857 : Value(object()); }); Value whose2_43019 = (truthy(get(e_43011, NM(61), SITE(52800))) ? glue({TX(3544), get(({ Value t82858 = G.RIVALS_5123; element(t82858, get(e_43011, NM(1098), SITE(52791))); }), NM(146), SITE(52792)), TX(3152), ({ const Value t82859[] = {get(car3_43012, NM(141), SITE(52793))}; call(G.carName_5076, undefined, t82859, uint32_t(1)); })}) : (truthy(get(car3_43012, NM(2030), SITE(52799))) ? glue({TX(3576), ({ const Value t82860[] = {get(car3_43012, NM(141), SITE(52794))}; call(G.carName_5076, undefined, t82860, uint32_t(1)); })}) : (({ Value t82863 = get(get(s2_43010, NM(2006), SITE(52796)), NM(2229), SITE(52797)); !equal(t82863, get(car3_43012, NM(50), SITE(52798))); }) ? glue({TX(3544), ({ const Value t82861[] = {get(car3_43012, NM(141), SITE(52795)), ({ const Value t82862[] = {e_43011, car3_43012}; call(G.foreign_5082, undefined, t82862, uint32_t(2)); })}; call(G.the_5080, undefined, t82861, uint32_t(2)); })}) : TX(2)))); Value title_43020 = add((equal(get(e_43011, NM(57), SITE(52811)), TX(856)) ? glue({get(({ Value t82864 = G.CLASSES_5106; element(t82864, get(e_43011, NM(2136), SITE(52801))); }), NM(65), SITE(52802)), TX(3577), Value((num(get(s2_43010, NM(1981), SITE(52803))) / 2.0))}) : (equal(get(e_43011, NM(57), SITE(52810)), TX(3327)) ? get(e_43011, NM(65), SITE(52804)) : (equal(get(e_43011, NM(57), SITE(52809)), TX(3098)) ? get(e_43011, NM(65), SITE(52805)) : glue({TX(3314), ({ const Value t82866 = get(({ Value t82865 = G.GROUPS2_5108; element(t82865, get(e_43011, NM(2171), SITE(52806))); }), NM(65), SITE(52807)); invoke(t82866, NM(2058), SITE(52808), nullptr, uint32_t(0)); })})))), whose2_43019);
if (!truthy(get(car3_43012, NM(2030), SITE(52812)))) {
(void)({ Value t82868 = get(s2_43010, NM(2006), SITE(52814)); ({ const Value t82867 = get(car3_43012, NM(50), SITE(52813)); set(t82868, NM(2229), t82867, SITE(52815)); t82867; }); });
}
Value first3_43021 = (truthy(get(e_43011, NM(2198), SITE(52817))) ? glue({TX(3578), get(e_43011, NM(2198), SITE(52816)), TX(3579), ({ const Value t82869[] = {who3_43015}; call(G.low6_5134, undefined, t82869, uint32_t(1)); })}) : who3_43015);
Value m3_43022 = (truthy(({ const Value t82871[] = {get(e_43011, NM(2178), SITE(52820))}; call(G.isRival_5177, undefined, t82871, uint32_t(1)); })) ? ({ Value t82870 = get(s2_43010, NM(2029), SITE(52818)); element(t82870, get(e_43011, NM(2178), SITE(52819))); }) : null); Value bent2_43023 = (truthy(({ Value t82877; t82877 = ({ const Value t82878 = get(e_43011, NM(2060), SITE(52824)); if (t82878.none()) goto L82876; get(t82878, NM(1344), SITE(52825)); }); L82876: t82877; })) ? (truthy(get(e_43011, NM(1070), SITE(52823))) ? glue({TX(3580), ({ const Value t82872[] = {get(car3_43012, NM(141), SITE(52821)), ({ const Value t82873[] = {e_43011, car3_43012}; call(G.foreign_5082, undefined, t82873, uint32_t(2)); })}; call(G.The_5081, undefined, t82872, uint32_t(2)); }), TX(3581)}) : glue({TX(3582), ({ const Value t82874[] = {get(car3_43012, NM(141), SITE(52822)), ({ const Value t82875[] = {e_43011, car3_43012}; call(G.foreign_5082, undefined, t82875, uint32_t(2)); })}; call(G.The_5081, undefined, t82874, uint32_t(2)); }), TX(3583)})) : TX(2)); Value again4_43024 = (truthy(({ const Value t82884 = ({ const Value t82883 = m3_43022; !truthy(t82883) ? t82883 : Value(!truthy(get(e_43011, NM(2201), SITE(52828)))); }); !truthy(t82884) ? t82884 : Value(less(get(m3_43022, NM(362), SITE(52829)), Value((-3.0)), 2)); })) ? glue({TX(3584), ({ const Value t82880 = ({ Value t82879 = G.WORD2_5288; element(t82879, (-num(get(m3_43022, NM(362), SITE(52826))))); }); truthy(t82880) ? t82880 : TX(3585); }), TX(3586), ({ const Value t82881[] = {({ Value t82882 = G.RIVALS_5123; element(t82882, get(e_43011, NM(2178), SITE(52827))); })}; call(G.him_5130, undefined, t82881, uint32_t(1)); }), TX(2873)}) : TX(2));
if (truthy(get(e_43011, NM(2201), SITE(52830)))) {
{
Value end2_43031 = ({ const Value t82885[] = {s2_43010, TX(341), listed({TX(3587), TX(3588), TX(3589), TX(3590)})}; call(G.say3_5068, undefined, t82885, uint32_t(3)); }); Value last4_43032 = ({ const Value t82886[] = {s2_43010, TX(3591), listed({({ const Value t82887[] = {get(car3_43012, NM(141), SITE(52831)), TX(3592), TX(3593)}; call(G.by2_5087, undefined, t82887, uint32_t(3)); }), TX(3594), TX(3595), TX(3596), TX(3597)})}; call(G.say3_5068, undefined, t82886, uint32_t(3)); });
return glue({title_43020, TX(2834), first3_43021, TX(2834), (truthy(bent2_43023) ? TX(3587) : end2_43031), TX(231), ({ const Value t82888[] = {got_43013}; call(G.money_5059, undefined, t82888, uint32_t(1)); }), (truthy(get(e_43011, NM(61), SITE(52832))) ? TX(3598) : TX(2)), TX(2834), ({ const Value t82889 = bent2_43023; truthy(t82889) ? t82889 : last4_43032; })});
}
}
Value end_43025 = (!truthy(o_43016) ? (truthy(get(e_43011, NM(2225), SITE(52839))) ? TX(3599) : (truthy(get(e_43011, NM(2010), SITE(52838))) ? (truthy(get(e_43011, NM(1478), SITE(52837))) ? glue({TX(3600), ({ const Value t82890[] = {get(car3_43012, NM(141), SITE(52833))}; call(G.ride5_5085, undefined, t82890, uint32_t(1)); }), TX(3601)}) : (truthy(({ const Value t82893 = get(e_43011, NM(2117), SITE(52835)); ({ const Value t82894[] = {Value(function(w5508, "", 1, {}, 2))}; invoke(t82893, NM(56), SITE(52836), t82894, uint32_t(1)); }); })) ? TX(3602) : glue({({ const Value t82891[] = {get(car3_43012, NM(141), SITE(52834)), ({ const Value t82892[] = {e_43011, car3_43012}; call(G.foreign_5082, undefined, t82892, uint32_t(2)); })}; call(G.The_5081, undefined, t82891, uint32_t(2)); }), TX(3603)}))) : TX(2))) : (truthy(get(o_43016, NM(299), SITE(52855))) ? (truthy(get(e_43011, NM(2060), SITE(52842))) ? TX(3604) : (truthy(({ const Value t82895 = get(e_43011, NM(2010), SITE(52840)); truthy(t82895) ? t82895 : Value(equal(get(e_43011, NM(1820), SITE(52841)), TX(3414))); })) ? TX(3605) : TX(3606))) : ({ Value t82907 = made(SHAPE(857), {glue({TX(3607), opp_43017, TX(3608), ({ const Value t82896[] = {get(o_43016, NM(2134), SITE(52843)), Value(3.0)}; call(G.sec5_5061, undefined, t82896, uint32_t(2)); })}), glue({opp_43017, TX(3609)}), glue({({ const Value t82897[] = {get(car3_43012, NM(141), SITE(52844)), ({ const Value t82898[] = {e_43011, car3_43012}; call(G.foreign_5082, undefined, t82898, uint32_t(2)); })}; call(G.the_5080, undefined, t82897, uint32_t(2)); }), TX(3610), opp_43017}), glue({TX(3611), ({ const Value t82899[] = {({ const Value t82900 = get(t_43018, NM(2130), SITE(52845)); !t82900.none() ? t82900 : Value(0.0); })}; call(G.sec5_5061, undefined, t82899, uint32_t(1)); }), TX(3482), ({ const Value t82901[] = {get(t_43018, NM(2132), SITE(52846))}; call(G.an_5062, undefined, t82901, uint32_t(1)); }), TX(3612), opp_43017, TX(3613), ({ const Value t82902[] = {get(o_43016, NM(2134), SITE(52847)), Value(3.0)}; call(G.sec5_5061, undefined, t82902, uint32_t(2)); })}), glue({TX(3614), opp_43017}), (less(get(o_43016, NM(2134), SITE(52853)), Value(0.02), 0) ? glue({TX(3615), opp_43017, TX(3616), ({ const Value t82903[] = {get(o_43016, NM(2134), SITE(52848)), Value(3.0)}; call(G.sec5_5061, undefined, t82903, uint32_t(2)); }), TX(2753), ({ const Value t82904[] = {get(o_43016, NM(2134), SITE(52849)), t_43018, e_43011}; call(G.gapText_5289, undefined, t82904, uint32_t(3)); })}) : (less(get(o_43016, NM(2134), SITE(52852)), Value(0.1), 0) ? glue({TX(3615), opp_43017, TX(3616), ({ const Value t82905[] = {get(o_43016, NM(2134), SITE(52850))}; call(G.sec5_5061, undefined, t82905, uint32_t(1)); })}) : glue({opp_43017, TX(3617), ({ const Value t82906[] = {get(o_43016, NM(2134), SITE(52851))}; call(G.sec5_5061, undefined, t82906, uint32_t(1)); }), TX(3618)})))}); element(t82907, get(o_43016, NM(2133), SITE(52854))); })));
Value wall5_43026 = (truthy(({ const Value t82909 = ({ const Value t82908 = get(e_43011, NM(2060), SITE(52857)); !truthy(t82908) ? t82908 : o_43016; }); !truthy(t82909) ? t82909 : Value(!truthy(get(o_43016, NM(299), SITE(52858)))); })) ? glue({TX(3619), (truthy(get(e_43011, NM(1070), SITE(52856))) ? TX(3620) : TX(2))}) : TX(2)); Value tail3_43027 = (truthy(got_43013) ? glue({TX(231), ({ const Value t82910[] = {got_43013}; call(G.money_5059, undefined, t82910, uint32_t(1)); }), (truthy(get(e_43011, NM(61), SITE(52859))) ? TX(3598) : TX(2)), TX(2873)}) : TX(2));
if (truthy(({ const bool t82911 = !truthy(o_43016); t82911 ? Value(t82911) : get(o_43016, NM(299), SITE(52860)); }))) {
return glue({title_43020, TX(2834), (truthy(first3_43021) ? add(first3_43021, TX(2834)) : TX(2)), end_43025, tail3_43027});
}
Value after_43028 = ((!truthy(who3_43015) && !truthy(get(e_43011, NM(2198), SITE(52867)))) ? ({ const Value t82912[] = {s2_43010, TX(2815), (equal(get(e_43011, NM(1810), SITE(52866)), TX(223)) ? listed({TX(2), TX(3621), TX(3622)}) : listed({TX(2), (truthy(({ Value t82914; t82914 = ({ const Value t82915 = get(e_43011, NM(347), SITE(52861)); if (t82915.none()) goto L82913; get(t82915, NM(134), SITE(52862)); }); L82913: t82914; })) ? TX(2) : TX(3623)), TX(3624), (equal(get(e_43011, NM(1103), SITE(52865)), Value(4.0)) ? (less(({ const Value t82919 = ({ Value t82917; t82917 = ({ const Value t82918 = get(e_43011, NM(347), SITE(52863)); if (t82918.none()) goto L82916; get(t82918, NM(203), SITE(52864)); }); L82916: t82917; }); !t82919.none() ? t82919 : Value(9.0); }), Value(13.0), 0) ? TX(3625) : TX(3626)) : TX(3627)), TX(2)}))}; call(G.say3_5068, undefined, t82912, uint32_t(3)); }) : TX(2));
return glue({title_43020, TX(2834), (truthy(get(e_43011, NM(2198), SITE(52871))) ? ({ Value t82922 = ({ const Value t82920[] = {s2_43010, TX(3628), listed({glue({TX(3629), get(e_43011, NM(2198), SITE(52868)), TX(3630)}), glue({get(e_43011, NM(2198), SITE(52869)), TX(3631)}), glue({TX(3578), get(e_43011, NM(2198), SITE(52870)), TX(3632)})})}; call(G.say3_5068, undefined, t82920, uint32_t(3)); }); add(t82922, (truthy(who3_43015) ? glue({TX(2753), ({ const Value t82921[] = {who3_43015}; call(G.low6_5134, undefined, t82921, uint32_t(1)); }), TX(3633), end_43025}) : glue({TX(3634), end_43025}))); }) : (truthy(who3_43015) ? glue({who3_43015, TX(3633), end_43025}) : ({ const Value t82923[] = {end_43025}; call(G.cap3_5133, undefined, t82923, uint32_t(1)); }))), TX(2873), tail3_43027, again4_43024, ({ const Value t82924 = wall5_43026; truthy(t82924) ? t82924 : after_43028; })});
}
// function 162927
Value w5558(const Call& c) { (void)c;     Value c2_43146 = c[0]; 
return Value(!truthy(({ const Value t83438 = get(c2_43146, NM(706), SITE(53339)); !truthy(t83438) ? t83438 : ({ const Value t83436 = regex(TX(3731), ""); ({ const Value t83437[] = {get(c2_43146, NM(706), SITE(53340))}; invoke(t83436, NM(231), SITE(53341), t83437, uint32_t(1)); }); }); })));
}
// page 163601
Value f5577(Value p_43185, Value m3_43186, Value o_43187) { Globals& G = *now_; if (missing(o_43187)) o_43187 = Value(object()); 
const Value t83555 = listOf(element(G.PAGES2_5339, m3_43186)); Value i_43188 = element(t83555, 0.0); Value coat3_43189 = element(t83555, 1.0); Value words2_43190 = element(t83555, 2.0); Value A3_43191 = element(G.ART_971, i_43188); double S37_43192 = ({ double t83556 = (0.33 / num(lengthOf(A3_43191, SITE(53464)))); Jmin(t83556, (0.17 / num(get(A3_43191, NM(42), SITE(53465))))); }); double W9_43193 = 0.374; double H6_43194 = 0.285; double x02_43195 = 0.023; double y02_43196 = 0.3;
(void)({ const Value t83557 = p_43185; ({ const Value t83558[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3751)}; invoke(t83557, NM(158), SITE(53466), t83558, uint32_t(5)); }); });
{ double n4_43200 = 0.0;
for (; (n4_43200 < 9.0); (n4_43200 = (n4_43200 + 1.0))) {
(void)({ const Value t83560 = p_43185; ({ const Value t83561[] = {Value((0.05 + (n4_43200 * 0.04))), Value(0.607), Value(0.006), TX(1723), Value(0.0)}; invoke(t83560, NM(143), SITE(53467), t83561, uint32_t(5)); }); });
} }
(void)({ const Value t83562 = p_43185; ({ const Value t83563[] = {Value(0.21), Value(0.632), Value(0.009), TX(1783)}; invoke(t83562, NM(143), SITE(53468), t83563, uint32_t(4)); }); });
(void)({ const Value t83564 = p_43185; ({ const Value t83565[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), Value(function(w5578, "", 1, {A3_43191, Value(x02_43195), Value(W9_43193), Value(S37_43192), Value(y02_43196), Value(H6_43194), i_43188, coat3_43189, m3_43186}, 2))}; invoke(t83564, NM(317), SITE(53469), t83565, uint32_t(5)); }); });
(void)({ const Value t83566 = p_43185; ({ const Value t83567[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), Value(0.0), TX(3752), Value(0.0), Value(0.003)}; invoke(t83566, NM(158), SITE(53470), t83567, uint32_t(8)); }); });
(void)({ const Value t83568 = p_43185; ({ const Value t83569[] = {add(TX(3753), ({ const Value t83570 = element(G.MONTHS_5338, m3_43186); invoke(t83570, NM(1601), SITE(53471), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3754)}; invoke(t83568, NM(153), SITE(53472), t83569, uint32_t(5)); }); });
(void)({ const Value t83571 = p_43185; ({ const Value t83572[] = {words2_43190, Value(0.21), Value(0.222), Value(0.0235), TX(3755), TX(11), Value(500.0)}; invoke(t83571, NM(153), SITE(53473), t83572, uint32_t(7)); }); });
Value n3_43197 = element(G.DAYS_5340, m3_43186); double first3_43198 = Jmod(num(add(({ const Value t83575 = ({ const Value t83573[] = {({ const Value t83574 = get(o_43187, NM(422), SITE(53474)); truthy(t83574) ? t83574 : Value(2026.0); }), m3_43186, Value(1.0)}; construct(global(NM(541), SITE(53475)), t83573, uint32_t(3)); }); invoke(t83575, NM(2243), SITE(53476), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_43199 = ({ const Value t83576 = get(o_43187, NM(293), SITE(53477)); truthy(t83576) ? t83576 : Value(12.0); });
{ double d_43254 = 1.0;
for (; less(Value(d_43254), n3_43197, 2); (d_43254 = (d_43254 + 1.0))) {
{
double q2_43255 = ((d_43254 + first3_43198) - 1.0); double a2_43256 = (0.057 + (Jmod(q2_43255, 7.0) * 0.051)); double b_43257 = (0.178 - (double(i32((q2_43255 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t83578 = p_43185; ({ const Value t83579[] = {Value(toStr(Value(d_43254))), Value(a2_43256), Value(b_43257), Value(0.022), ((Jmod(q2_43255, 7.0) == 6.0) ? TX(3756) : TX(3757)), TX(11), Value(600.0)}; invoke(t83578, NM(153), SITE(53478), t83579, uint32_t(7)); }); });
if (less(Value(d_43254), t_43199, 0)) {
(void)({ const Value t83580 = p_43185; ({ const Value t83581[] = {listed({listed({Value((a2_43256 - 0.012)), Value((b_43257 - 0.001))}), listed({Value((a2_43256 + 0.012)), Value((b_43257 + 0.016))})}), TX(3758), Value(0.0025)}; invoke(t83580, NM(204), SITE(53479), t83581, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// at 164890
Value w5689(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43638 = c.fn->held_()[0]; const Value c2_43635 = c.fn->held_()[1]; const Value mx_43640 = c.fn->held_()[2]; const Value G17_43637 = c.fn->held_()[3]; const bool clu_43639 = truthy(c.fn->held_()[4]);  Value t_43641 = c[0]; 
if ((less(t_43641, Value(1.15), 0) || less(t_43641, Value(3.75), 1))) {
{
Value pull2_43643 = ({ const Value t84549[] = {t_43641, Value((less(t_43641, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_5378, undefined, t84549, uint32_t(2)); });
return made(SHAPE(896), {Value(array()), null, made(SHAPE(897), {pull2_43643}), listed({({ const Value t84550[] = {add(X_43638, Value(0.3)), t_43641, pull2_43643}; call(G.soles_5398, undefined, t84550, uint32_t(3)); })})});
}
}
Value m3_43642 = made(SHAPE(898), {get(c2_43635, NM(696), SITE(54093)), mx_43640, Value((-1.0)), t_43641, TX(4004)});
(void)({ double t84551 = (num(mx_43640) - 0.42); double t84552 = (0.72 + (0.02 * std::sin((num(t_43641) * 3.0)))); f5680(m3_43642, Value(t84551), Value(t84552), made(SHAPE(899), {Value(1.0)})); });
return made(SHAPE(900), {listed({m3_43642}), listed({Value(function(w5690, "", 1, {X_43638, G17_43637, mx_43640, Value(clu_43639), t_43641}, 2))})});
}
// garden2 165505
Value f5753(Value p_43852, double w_43853, double h4_43854, Value s2_43855, Value t_43856) { Globals& G = *now_; 
Value d_43857 = ({ const Value t85063[] = {({ const Value t85064 = get(s2_43855, NM(133), SITE(54350)); !t85064.none() ? t85064 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t85063, uint32_t(1)); }); Value wet7_43858 = ({ const Value t85065 = get(s2_43855, NM(520), SITE(54351)); truthy(t85065) ? t85065 : Value(0.0); }); Value up6_43860 = ({ const Value t85066[] = {({ const Value t85067[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_43857}; call(G.mixc15_5444, undefined, t85067, uint32_t(3)); }), ({ const Value t85068 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t85069[] = {Value(function(w5756, "", 1, {d_43857}, 2))}; invoke(t85068, NM(16), SITE(54352), t85069, uint32_t(1)); }); }), Value((truthy(wet7_43858) ? 0.7 : 0.0))}; call(G.mixc15_5444, undefined, t85066, uint32_t(3)); }); Value lo_43861 = ({ const Value t85070[] = {({ const Value t85071[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_43857}; call(G.mixc15_5444, undefined, t85071, uint32_t(3)); }), ({ const Value t85072 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t85073[] = {Value(function(w5757, "", 1, {d_43857}, 2))}; invoke(t85072, NM(16), SITE(54353), t85073, uint32_t(1)); }); }), Value((truthy(wet7_43858) ? 0.7 : 0.0))}; call(G.mixc15_5444, undefined, t85070, uint32_t(3)); }); Value z_43862 = get(s2_43855, NM(1384), SITE(54354));
(void)({ const Value t85074 = p_43852; ({ const Value t85075[] = {Value(0.0), Value(0.0), Value(w_43853), Value(h4_43854), Value(function(w5758, "", 1, {Value(w_43853), Value(h4_43854), lo_43861, up6_43860, wet7_43858, z_43862, t_43856, s2_43855, d_43857}, 2))}; invoke(t85074, NM(317), SITE(54355), t85075, uint32_t(5)); }); });
for (Walk t85076(listed({Value(1.0), Value(2.0)})); t85076.next();) { Value a2_43890 = t85076.now();
(void)({ const Value t85077 = p_43852; ({ const Value t85078[] = {Value((((w_43853 * num(a2_43890)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_43854), TX(4100), Value(0.0)}; invoke(t85077, NM(158), SITE(54356), t85078, uint32_t(6)); }); });
}
for (Walk t85079(listed({Value(1.0), Value(2.0), Value(3.0)})); t85079.next();) { Value b_43891 = t85079.now();
(void)({ const Value t85080 = p_43852; ({ const Value t85081[] = {Value(0.0), Value(({ double t85082 = ((h4_43854 * num(b_43891)) / 4.0); (t85082 - (equal(b_43891, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_43853), Value((equal(b_43891, Value(2.0)) ? 0.04 : 0.022)), TX(4100), Value(0.0)}; invoke(t85080, NM(158), SITE(54357), t85081, uint32_t(6)); }); });
}
(void)({ const Value t85083 = p_43852; ({ const Value t85084[] = {listed({listed({Value(0.05), Value((h4_43854 * 0.95))}), listed({Value(0.16), Value((h4_43854 * 0.6))})}), TX(4127), Value(0.04)}; invoke(t85083, NM(204), SITE(54358), t85084, uint32_t(3)); }); });
return undefined;
}
// function 168233
Value w5963(const Call& c) { (void)c;     Value p2_44492 = c[0]; 
(void)({ const Value t87069 = p2_44492; ({ const Value t87070[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4238)}; invoke(t87069, NM(254), SITE(55396), t87070, uint32_t(2)); }); });
return undefined;
}
// function 168513
Value w6044(const Call& c) { (void)c;   const bool second4_44751 = truthy(c.fn->held_()[0]); const Value lx2_44755 = c.fn->held_()[1]; const Value t_44749 = c.fn->held_()[2]; const Value up6_44753 = c.fn->held_()[3]; const bool off3_44754 = truthy(c.fn->held_()[4]); const Value P15_44740 = c.fn->held_()[5];  Value p_44760 = c[0]; 
if (second4_44751) {
{
(void)({ const Value t87456 = p_44760; ({ const Value t87457[] = {lx2_44755, Value(0.0), Value(function(w6045, "", 1, {t_44749, up6_44753, Value(off3_44754)}, 2))}; invoke(t87456, NM(458), SITE(55696), t87457, uint32_t(3)); }); });
(void)({ const Value t87458 = p_44760; ({ const Value t87459[] = {Value((num(get(P15_44740, NM(160), SITE(55697))) - 1.55)), Value(0.0), Value(function(w6048, "", 1, {}, 2))}; invoke(t87458, NM(458), SITE(55698), t87459, uint32_t(3)); }); });
(void)({ const Value t87460 = p_44760; ({ const Value t87461[] = {Value((num(get(P15_44740, NM(160), SITE(55699))) - 2.35)), Value(0.0), Value(function(w6049, "", 1, {}, 2))}; invoke(t87460, NM(458), SITE(55700), t87461, uint32_t(3)); }); });
}
}
return undefined;
}
// lamp7 168794
Value f6111(Value p_45002, Value X_45003, double y_45004, Value hot3_45005, Value G17_45006) { 
(void)({ const Value t87881 = p_45002; ({ const Value t87882[] = {X_45003, Value(0.0), Value(function(w6112, "", 1, {}, 2))}; invoke(t87881, NM(458), SITE(56002), t87882, uint32_t(3)); }); });
(void)({ const Value t87883 = p_45002; ({ const Value t87884[] = {listed({listed({Value((num(X_45003) - 0.42)), Value(0.075)}), listed({add(X_45003, Value(0.34)), Value(0.075)})}), TX(3966), Value(0.05)}; invoke(t87883, NM(285), SITE(56003), t87884, uint32_t(3)); }); });
for (Walk t87885(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t87885.next();) { Value q2_45008 = t87885.now();
(void)({ const Value t87886 = p_45002; ({ const Value t87887[] = {add(X_45003, q2_45008), Value(0.035), Value(0.035), TX(699)}; invoke(t87886, NM(143), SITE(56004), t87887, uint32_t(4)); }); });
}
(void)({ const Value t87888 = p_45002; ({ const Value t87889[] = {listed({listed({X_45003, Value(0.08)}), listed({X_45003, Value((y_45004 + 0.34))})}), TX(4485), Value(0.055)}; invoke(t87888, NM(285), SITE(56005), t87889, uint32_t(3)); }); });
(void)({ const Value t87890 = p_45002; ({ const Value t87891[] = {Value((num(X_45003) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1716), Value(1.0), Value(0.015)}; invoke(t87890, NM(158), SITE(56006), t87891, uint32_t(7)); }); });
(void)({ const Value t87892 = p_45002; ({ const Value t87893[] = {add(X_45003, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_45005, Value(0.5), 1) ? TX(4543) : TX(502)), Value(0.5)}; invoke(t87892, NM(143), SITE(56007), t87893, uint32_t(5)); }); });
(void)({ const Value t87894 = p_45002; ({ const Value t87895[] = {listed({listed({add(X_45003, Value(0.16)), Value((y_45004 + 0.26))}), listed({X_45003, Value((y_45004 + 0.3))}), listed({Value((num(X_45003) - 0.95)), Value((y_45004 + 0.18))})}), TX(3966), Value(0.04)}; invoke(t87894, NM(285), SITE(56008), t87895, uint32_t(3)); }); });
(void)({ const Value t87896 = p_45002; ({ const Value t87897[] = {listed({listed({X_45003, Value((y_45004 - 0.12))}), listed({Value((num(X_45003) - 0.42)), Value((y_45004 + 0.2))})}), TX(501), Value(0.022)}; invoke(t87896, NM(285), SITE(56009), t87897, uint32_t(3)); }); });
(void)({ const Value t87898 = p_45002; ({ const Value t87899[] = {listed({listed({Value((num(X_45003) - 1.05)), Value((y_45004 + 0.19))}), listed({Value((num(X_45003) - 1.05)), Value((y_45004 + 0.06))})}), TX(1723), Value(0.035)}; invoke(t87898, NM(285), SITE(56010), t87899, uint32_t(3)); }); });
(void)({ const Value t87900 = p_45002; ({ const Value t87901[] = {listed({listed({Value((num(X_45003) - 1.6)), Value((y_45004 + 0.09))}), listed({Value((num(X_45003) - 0.5)), Value((y_45004 + 0.09))}), listed({Value((num(X_45003) - 0.44)), Value((y_45004 - 0.03))}), listed({Value((num(X_45003) - 1.66)), Value((y_45004 - 0.03))})}), TX(4544)}; invoke(t87900, NM(254), SITE(56011), t87901, uint32_t(2)); }); });
(void)({ const Value t87902 = p_45002; ({ const Value t87903[] = {Value((num(X_45003) - 1.62)), Value((y_45004 - 0.055)), Value(1.14), Value(0.035), (less(hot3_45005, Value(0.05), 1) ? glue({TX(4545), Value(double(i32((120.0 + (90.0 * num(hot3_45005)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_45005)))) | i32(0.0))), TX(22)}) : TX(4546)), Value(0.6)}; invoke(t87902, NM(158), SITE(56012), t87903, uint32_t(6)); }); });
{ double n3_45009 = 0.0;
for (; (n3_45009 < 6.0); (n3_45009 = (n3_45009 + 1.0))) {
(void)({ const Value t87905 = p_45002; ({ const Value t87906[] = {listed({listed({Value(({ double t87907 = (num(X_45003) - 1.52); (t87907 + (n3_45009 * 0.19)); })), Value((y_45004 - 0.06))}), listed({Value(({ double t87908 = (num(X_45003) - 1.52); (t87908 + (n3_45009 * 0.19)); })), Value((y_45004 - 0.02))})}), TX(4547), Value(0.01)}; invoke(t87905, NM(204), SITE(56013), t87906, uint32_t(3)); }); });
} }
return undefined;
}
// function 169066
Value w6167(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_45221 = truthy(c.fn->held_()[0]);  Value p2_45228 = c[0]; 
return ({ const Value t88324[] = {p2_45228, made(SHAPE(894), {Value(fresh4_45221)})}; call(G.clutch_1786, undefined, t88324, uint32_t(2)); });
}
// party 171941
Value f6312(Value c2_45832, Value d_45833) { Globals& G = *now_; 
const Value t89355 = c2_45832; needObject(t89355); Value P15_45834 = get(t89355, NM(794), SITE(56954)); Value G17_45835 = get(t89355, NM(452), SITE(56955)); Value a2_45836 = ({ const Value t89356[] = {P15_45834, Value(2.2)}; call(G.spot5_5719, undefined, t89356, uint32_t(2)); }); double tall2_45837 = (((less(get(G17_45835, NM(2257), SITE(56956)), Value(1.3), 1) || less(get(G17_45835, NM(455), SITE(56957)), Value(1.6), 1)) || equal(get(G17_45835, NM(455), SITE(56958)), Value(true))) ? 0.0 : 1.0); double len2_45838 = 13.8; double A3_45839 = 5.3; double B13_45840 = 8.3; Value table10_45841 = add(a2_45836, Value(0.98)); Value view10_45842 = listed({Value((num(add(add(get(G17_45835, NM(665), SITE(56959)), a2_45836), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(929), {Value(len2_45838), listed({Value(A3_45839), Value(B13_45840)}), Value(function(w6313, "view", 1, {Value(A3_45839), Value(B13_45840), P15_45834, view10_45842}, 2)), listed({listed({Value(0.6), TX(2956), TX(4665)}), listed({Value(2.2), TX(2958), TX(4672)}), listed({Value((B13_45840 + 0.8)), TX(2957), TX(4673)})}), listed({listed({Value(0.2), TX(4660), Value((-2.0))}), listed({Value((B13_45840 + 0.9)), TX(1535), Value(3.0), Value(0.7), Value((B13_45840 + 3.0))}), listed({Value(11.8), TX(1057), Value(0.0), Value(0.6)})}), Value(function(w6314, "at", 1, {Value(B13_45840), G17_45835, Value(tall2_45837), a2_45836, Value(A3_45839), table10_45841, P15_45834, d_45833}, 0))});
}
// keep2 172239
Value f6334(Value store5_45905, Value s2_45906, Value f3_45907) { Globals& G = *now_; 
Value m3_45908 = ({ const Value t89508 = store5_45905; ({ const Value t89509[] = {TX(4688), Value(object())}; invoke(t89508, NM(197), SITE(57102), t89509, uint32_t(2)); }); }); Value l_45909 = ({ const Value t89510 = get(s2_45906, NM(2114), SITE(57103)); ({ const Value t89511[] = {Value((-1.0))}; invoke(t89510, NM(54), SITE(57104), t89511, uint32_t(1)); }); });
if (!truthy(l_45909)) {
return undefined;
}
Value k_45910 = ({ const Value t89512[] = {s2_45906, l_45909}; call(G.line7_5736, undefined, t89512, uint32_t(2)); }); Value q2_45911 = ({ const Value t89514 = m3_45908; const Value t89515 = k_45910; Value t89513 = element(t89514, t89515); if (!truthy(t89513)) { t89513 = Value(array()); put(t89514, t89515, t89513); } t89513; });
if (!truthy(({ const Value t89516 = q2_45911; ({ const Value t89517[] = {Value(function(w6335, "", 1, {f3_45907}, 2))}; invoke(t89516, NM(56), SITE(57105), t89517, uint32_t(1)); }); }))) {
(void)({ const Value t89518 = q2_45911; ({ const Value t89519[] = {f3_45907}; invoke(t89518, NM(2), SITE(57106), t89519, uint32_t(1)); }); });
}
Value all6_45912 = ({ const Value t89520 = global(NM(51), SITE(57107)); ({ const Value t89521[] = {m3_45908}; invoke(t89520, NM(469), SITE(57108), t89521, uint32_t(1)); }); });
while (less(lengthOf(all6_45912, SITE(57109)), Value(60.0), 1)) {
(void)eraseAt(m3_45908, ({ const Value t89522 = all6_45912; invoke(t89522, NM(272), SITE(57110), nullptr, uint32_t(0)); }));
}
(void)({ const Value t89523 = store5_45905; ({ const Value t89524[] = {TX(4688), m3_45908}; invoke(t89523, NM(200), SITE(57111), t89524, uint32_t(2)); }); });
return undefined;
}
// describe 179927
Value f6371(Value i_46088, Value mode_46089) { Globals& G = *now_; 
Value c2_46090 = element(G.cars5_6017, i_46088); Value v_46091 = element(c2_46090, (equal(mode_46089, TX(39)) ? TX(39) : TX(4807))); Value t_46092 = ({ const Value t89987[] = {i_46088}; call(G.tuneOf_6047, undefined, t89987, uint32_t(1)); }); Value tuned_46093 = ({ const Value t89988[] = {i_46088}; call(G.curveOf_6048, undefined, t89988, uint32_t(1)); }); Value d_46094 = ({ const Value t89989 = tuned_46093; truthy(t89989) ? t89989 : get(c2_46090, NM(2003), SITE(57438)); }); double grow3_46095 = ({ Value t89990 = (equal(get(v_46091, NM(2099), SITE(57440)), TX(1203)) ? Value(1.0) : get(t_46092, NM(1994), SITE(57439))); (num(t89990) * num(add(Value(1.0), get(t_46092, NM(2129), SITE(57441))))); });
Value ratio_46096 = ({ const Value t89991 = get(v_46091, NM(1942), SITE(57442)); ({ const Value t89992[] = {Value(function(w6372, "", 2, {t_46092}, 2))}; invoke(t89991, NM(16), SITE(57443), t89992, uint32_t(1)); }); }); double kw_46097 = num(({ const Value t89993 = global(NM(14), SITE(57444)); ({ Arr* t89994 = array(1); spread(t89994, ({ const Value t89995 = get(d_46094, NM(0), SITE(57445)); ({ const Value t89996[] = {Value(function(w6373, "", 2, {d_46094}, 2))}; invoke(t89995, NM(16), SITE(57446), t89996, uint32_t(1)); }); })); const Value t89994r = invoke(t89993, NM(251), SITE(57447), t89994->a, uint32_t(t89994->n)); keep(t89994); t89994r; }); })); double nm_46098 = num(({ const Value t89997 = global(NM(14), SITE(57448)); ({ Arr* t89998 = array(1); spread(t89998, get(d_46094, NM(1), SITE(57449))); const Value t89998r = invoke(t89997, NM(251), SITE(57450), t89998->a, uint32_t(t89998->n)); keep(t89998); t89998r; }); }));
return ({ Obj* t89999 = object(15); t89999->put(NM(141), i_46088); copyInto(t89999, v_46091); t89999->put(NM(65), (truthy(get(G.S36_6039, NM(1847), SITE(57455))) ? ({ const Value t90000 = get(get(get(G.S36_6039, NM(1847), SITE(57451)), NM(1072), SITE(57452)), NM(65), SITE(57453)); truthy(t90000) ? t90000 : get(v_46091, NM(65), SITE(57454)); }) : ({ const Value t90001[] = {c2_46090}; call(G.called_4785, undefined, t90001, uint32_t(1)); }))); t89999->put(NM(1480), Value(equal(mode_46089, TX(2273)))); t89999->put(NM(2195), t_46092); t89999->put(NM(1942), ratio_46096); t89999->put(NM(2376), ({ Value t90002 = get(v_46091, NM(1922), SITE(57456)); f1(d_46094, ratio_46096, t90002, get(t_46092, NM(1923), SITE(57457))); })); t89999->put(NM(2377), Value((({ double t90003 = (kw_46097 * num(add(Value(1.0), get(t_46092, NM(2129), SITE(57458))))); Jmax(t90003, num(get(c2_46090, NM(1919), SITE(57459)))); }) * 1.2))); t89999->put(NM(2378), Value((({ double t90004 = (nm_46098 * num(add(Value(1.0), get(t_46092, NM(2129), SITE(57460))))); Jmax(t90004, num(get(c2_46090, NM(1), SITE(57461)))); }) * 1.2))); t89999->put(NM(2379), Value(((num(({ const Value t90005 = global(NM(14), SITE(57462)); ({ Arr* t90006 = array(1); spread(t90006, get(get(c2_46090, NM(2003), SITE(57463)), NM(2380), SITE(57464))); const Value t90006r = invoke(t90005, NM(251), SITE(57465), t90006->a, uint32_t(t90006->n)); keep(t90006); t90006r; }); })) * 1.5) * grow3_46095))); t89999->put(NM(2381), Value((equal(mode_46089, TX(39)) ? (num(get(({ Value t90007 = get(c2_46090, NM(1374), SITE(57466)); element(t90007, get(G.S36_6039, NM(1374), SITE(57467))); }), NM(1939), SITE(57468))) * 1.25) : ({ double t90010 = (num(get(v_46091, NM(1928), SITE(57469))) * 1.05); Jmax(Jmax(60.0, t90010), num((less(i_46088, Value((-10.0)), 0) ? get(({ const Value t90008 = get(c2_46090, NM(1374), SITE(57470)); ({ const Value t90009[] = {Value((-1.0))}; invoke(t90008, NM(54), SITE(57471), t90009, uint32_t(1)); }); }), NM(1939), SITE(57472)) : Value(0.0)))); })))); t89999->put(NM(2003), get(c2_46090, NM(2003), SITE(57473))); t89999->put(NM(2382), tuned_46093); t89999->put(NM(548), ({ const Value t90011[] = {v_46091}; call(G.tankOf_27, undefined, t90011, uint32_t(1)); })); t89999->put(NM(1471), ({ const Value t90012[] = {i_46088}; call(G.track2_6044, undefined, t90012, uint32_t(1)); })); Value{t89999}; });
}
Value w6371(const Call& c) { (void)c;  return Value(f6371(c[0], c[1])); }
// function 180129
Value w6388(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_46127 = c.fn->held_()[0]; Box* ran3_46128 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_46129 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at15_46130 = (num(({ const Value t90194 = global(NM(576), SITE(57729)); invoke(t90194, NM(577), SITE(57730), nullptr, uint32_t(0)); })) - num(t0_46127)); Value t_46131 = get(G.host3_6020, NM(577), SITE(57731));
if (!equal(get(G.S36_6039, NM(348), SITE(57732)), TX(223))) {
return f6386(undefined);
}
if (truthy(ran3_46128->v)) {
{
double q2_46132 = ({ Value t90196 = ({ const Value t90195 = global(NM(576), SITE(57733)); invoke(t90195, NM(577), SITE(57734), nullptr, uint32_t(0)); }); (num(t90196) - num(ran3_46128->v)); });
(void)({ const Value t90197 = G.host3_6020; ({ const Value t90198[] = {TX(4815), made(SHAPE(1102), {Value((((q2_46132 > 1100.0) && (q2_46132 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t90197, NM(2387), SITE(57735), t90198, uint32_t(2)); }); });
if ((q2_46132 > 4200.0)) {
(void)f6386(Value(true));
}
return undefined;
}
}
if (((at15_46130 > 400.0) && !truthy(key7_46129->v))) {
{
(void)(key7_46129->v = Value(true));
(void)({ const Value t90199 = G.host3_6020; ({ const Value t90200[] = {TX(1475), made(SHAPE(67), {Value(true)})}; invoke(t90199, NM(2387), SITE(57736), t90200, uint32_t(2)); }); });
}
}
if (((at15_46130 > 700.0) && less(get(t_46131, NM(2391), SITE(57737)), Value(0.0), 1))) {
{
(void)(ran3_46128->v = ({ const Value t90201 = global(NM(576), SITE(57738)); invoke(t90201, NM(577), SITE(57739), nullptr, uint32_t(0)); }));
(void)({ const Value t90202 = G.host3_6020; ({ const Value t90203[] = {TX(1475), made(SHAPE(67), {Value(false)})}; invoke(t90202, NM(2387), SITE(57740), t90203, uint32_t(2)); }); });
}
} else {
if (((at15_46130 > 9000.0) || ((at15_46130 > 700.0) && less(get(t_46131, NM(1917), SITE(57741)), Value(0.0), 2)))) {
(void)f6386(Value(true));
}
}
return undefined;
}
// setRival 180175
Value f6391() { Globals& G = *now_; 
Value b_46137 = ({ const Value t90234[] = {get(G.S36_6039, NM(141), SITE(57776))}; call(G.best_6069, undefined, t90234, uint32_t(1)); }); Value c2_46138 = ({ Value t90235 = G.cars5_6017; element(t90235, get(G.S36_6039, NM(141), SITE(57777))); }); Value tr_46139 = ({ const Value t90236[] = {get(G.S36_6039, NM(141), SITE(57778))}; call(G.track2_6044, undefined, t90236, uint32_t(1)); }); Value mine5_46140 = ({ const Value t90238 = ({ const bool t90237 = equal(get(G.S36_6039, NM(1821), SITE(57779)), TX(4817)); !t90237 ? Value(t90237) : b_46137; }); !truthy(t90238) ? t90238 : get(G.venue_6331, NM(376), SITE(57780)); });
(void)({ const Value t90239 = null; set(G.S36_6039, NM(2411), t90239, SITE(57781)); t90239; });
if ((!equal(get(G.S36_6039, NM(1158), SITE(57782)), TX(39)) || equal(get(G.S36_6039, NM(1821), SITE(57783)), TX(3306)))) {
{
(void)({ const Value t90240 = G.host3_6020; ({ const Value t90241[] = {TX(2874), made(SHAPE(1106), {Value((-1.0))})}; invoke(t90240, NM(2387), SITE(57784), t90241, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_6039, NM(1847), SITE(57785)))) {
{
Value r_46146 = ({ Value t90244 = G.S36_6039; ({ const Value t90243 = ({ const Value t90242 = G.runs4_6338; invoke(t90242, NM(1821), SITE(57786), nullptr, uint32_t(0)); }); set(t90244, NM(2411), t90243, SITE(57787)); t90243; }); });
if (truthy(r_46146)) {
{
(void)({ const Value t90246 = ({ const Value t90245[] = {get(r_46146, NM(141), SITE(57788))}; call(G.shape10_4746, undefined, t90245, uint32_t(1)); }); set(r_46146, NM(57), t90246, SITE(57789)); t90246; });
(void)({ const Value t90249 = ({ const Value t90247[] = {get(r_46146, NM(57), SITE(57790)), ({ const Value t90248[] = {get(r_46146, NM(65), SITE(57791))}; call(G.idOf_925, undefined, t90248, uint32_t(1)); }), null}; call(G.other_928, undefined, t90247, uint32_t(3)); }); set(r_46146, NM(1160), t90249, SITE(57792)); t90249; });
}
}
(void)({ const Value t90250 = G.host3_6020; ({ const Value t90251[] = {TX(2874), (truthy(r_46146) ? get(r_46146, NM(2387), SITE(57793)) : made(SHAPE(1106), {Value((-1.0))}))}; invoke(t90250, NM(2387), SITE(57794), t90251, uint32_t(2)); }); });
return undefined;
}
}
Value g_46141 = (truthy(mine5_46140) ? f5128(get(b_46137, NM(1124), SITE(57795)), MISSING) : ({ const Value t90252 = G.venue_6331; ({ const Value t90253[] = {({ const Value t90254[] = {f5128(get(c2_46138, NM(1124), SITE(57796)), MISSING), ({ Value t90255 = G.SKILL_6072; element(t90255, get(G.S36_6039, NM(2412), SITE(57797))); })}; call(G.paced_6073, undefined, t90254, uint32_t(2)); }), get(G.S36_6039, NM(141), SITE(57798))}; invoke(t90252, NM(1089), SITE(57799), t90253, uint32_t(2)); }); })); Value car3_46142 = f6371(get(G.S36_6039, NM(141), SITE(57800)), TX(39)); Value own9_46143 = (truthy(mine5_46140) ? car3_46142 : ({ Obj* t90256 = object(3); copyInto(t90256, car3_46142); t90256->put(NM(1942), get(get(c2_46138, NM(1205), SITE(57801)), NM(1942), SITE(57802))); t90256->put(NM(2376), get(c2_46138, NM(2376), SITE(57803))); Value{t90256}; })); Value pos_46144 = ({ Value t90258 = get(tr_46139, NM(1763), SITE(57804)); f5133(g_46141, t90258, ({ Value t90257 = get(tr_46139, NM(1763), SITE(57805)); add(t90257, get(tr_46139, NM(1940), SITE(57806))); })); }); Value v_46145 = (truthy(({ const Value t90261 = mine5_46140; !truthy(t90261) ? t90261 : get(b_46137, NM(0), SITE(57812)); })) ? made(SHAPE(726), {get(b_46137, NM(0), SITE(57807)), get(b_46137, NM(1943), SITE(57808))}) : ({ Value t90259 = get(own9_46143, NM(2376), SITE(57809)); Value t90260 = get(c2_46138, NM(2413), SITE(57810)); f5135(own9_46143, t90259, t90260, pos_46144, get(tr_46139, NM(1763), SITE(57811))); }));
(void)({ Value t90265 = G.S36_6039; ({ const Value t90264 = made(SHAPE(1107), {(truthy(mine5_46140) ? TX(4818) : TX(4819)), pos_46144, ({ const Value t90262[] = {get(G.S36_6039, NM(141), SITE(57813))}; call(G.shape10_4746, undefined, t90262, uint32_t(1)); }), ({ const Value t90263[] = {pos_46144, get(tr_46139, NM(1763), SITE(57814))}; call(G.crossing_4805, undefined, t90263, uint32_t(2)); })}); set(t90265, NM(2411), t90264, SITE(57815)); t90264; }); });
(void)({ const Value t90266 = G.host3_6020; ({ const Value t90267[] = {TX(2874), made(SHAPE(1108), {get(G.S36_6039, NM(141), SITE(57816)), ({ Value t90270 = get(own9_46143, NM(1941), SITE(57817)); add(t90270, Value(({ Value t90269 = get(c2_46138, NM(2413), SITE(57818)); (num(t90269) * ({ Value t90268 = get(own9_46143, NM(1922), SITE(57819)); (num(t90268) - num(get(own9_46143, NM(1941), SITE(57820)))); })); }))); }), pos_46144, get(v_46145, NM(0), SITE(57821)), get(v_46145, NM(1943), SITE(57822))})}; invoke(t90266, NM(2387), SITE(57823), t90267, uint32_t(2)); }); });
return undefined;
}
// restage 180534
Value f6401() { Globals& G = *now_; 
if (truthy(get(G.S36_6039, NM(1847), SITE(57961)))) {
{
if (truthy(({ Value t90420; t90420 = ({ const Value t90421 = get(G.S36_6039, NM(362), SITE(57962)); if (t90421.none()) goto L90419; get(t90421, NM(355), SITE(57963)); }); L90419: t90420; }))) {
(void)f6426(TX(4868), undefined);
}
return undefined;
}
}
(void)({ Value t90424 = G.S36_6039; ({ const double t90423 = ({ const double t90422 = 0.0; set(G.S36_6039, NM(1943), Value(t90422), SITE(57964)); t90422; }); set(t90424, NM(666), Value(t90423), SITE(57965)); t90423; }); });
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
Value t_46199 = get(G.host3_6020, NM(577), SITE(57966)); bool dead2_46200 = less(get(t_46199, NM(1917), SITE(57967)), Value(0.0), 2);
(void)({ const Value t90425 = G.host3_6020; ({ const Value t90426[] = {TX(4869)}; invoke(t90425, NM(2387), SITE(57968), t90426, uint32_t(1)); }); });
if ((less(get(get(G.S36_6039, NM(2396), SITE(57969)), NM(2397), SITE(57970)), Value(2.0), 0) && (((less(get(t_46199, NM(1917), SITE(57971)), Value(100.0), 0) || less(get(t_46199, NM(1924), SITE(57972)), Value(100.0), 0)) || less(get(t_46199, NM(1755), SITE(57973)), Value(100.0), 0)) || less(get(t_46199, NM(2001), SITE(57974)), Value(0.0), 1)))) {
{
(void)f6381();
if ((equal(get(get(G.S36_6039, NM(2396), SITE(57975)), NM(2397), SITE(57976)), Value(0.0)) && dead2_46200)) {
(void)({ const Value t90427 = G.host3_6020; ({ const Value t90428[] = {TX(3248), made(SHAPE(1097), {Value(false)})}; invoke(t90427, NM(2387), SITE(57977), t90428, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_6039, NM(2396), SITE(57978)), NM(2397), SITE(57979)), Value(0.0)) && !dead2_46200) && equal(get(t_46199, NM(1820), SITE(57980)), Value(5.0))) && !less(get(t_46199, NM(1434), SITE(57981)), Value(0.0), 1))) {
(void)({ const Value t90429 = G.host3_6020; ({ const Value t90430[] = {TX(3248), made(SHAPE(1097), {Value(false)})}; invoke(t90429, NM(2387), SITE(57982), t90430, uint32_t(2)); }); });
}
(void)f6390();
if (({ ({ Value t90433 = G.S36_6039; ({ const Value t90432 = add(({ const Value t90431 = get(G.S36_6039, NM(1488), SITE(57983)); truthy(t90431) ? t90431 : Value(0.0); }), Value(1.0)); set(t90433, NM(1488), t90432, SITE(57984)); t90432; }); }); ((Jmod(num(get(G.S36_6039, NM(1488), SITE(57985))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t90435; t90435 = ({ const Value t90436 = get(G.S36_6039, NM(2411), SITE(57986)); if (t90436.none()) goto L90434; get(t90436, NM(141), SITE(57987)); }); L90434: t90435; }), null) && ({ Value t90437 = get(get(G.S36_6039, NM(2411), SITE(57988)), NM(141), SITE(57989)); !equal(t90437, get(G.S36_6039, NM(141), SITE(57990))); }))) {
{
(void)({ const Value t90438 = G.pa_6021; ({ const Value t90439[] = {Value(1.0), Value(0.4), TX(27), add(TX(2596), ({ const Value t90440[] = {get(G.S36_6039, NM(141), SITE(57991))}; call(G.engineOf_120, undefined, t90440, uint32_t(1)); }))}; invoke(t90438, NM(1108), SITE(57992), t90439, uint32_t(4)); }); });
(void)({ const Value t90441 = G.pa_6021; ({ const Value t90442[] = {Value(1.0), Value(0.3), TX(4870), add(TX(2596), ({ const Value t90443[] = {get(get(G.S36_6039, NM(2411), SITE(57993)), NM(141), SITE(57994))}; call(G.engineOf_120, undefined, t90443, uint32_t(1)); }))}; invoke(t90441, NM(1108), SITE(57995), t90442, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t90446 = Jmod(num(get(G.S36_6039, NM(1488), SITE(57996))), 2.0); !truthy(t90446) ? Value(t90446) : ({ const Value t90444 = G.pa_6021; ({ const Value t90445[] = {add(TX(4871), get(G.S36_6039, NM(141), SITE(57997)))}; invoke(t90444, NM(58), SITE(57998), t90445, uint32_t(1)); }); }); }))) {
(void)({ const Value t90447 = G.pa_6021; ({ const Value t90448[] = {Value(1.0), Value(0.4), add(TX(4871), get(G.S36_6039, NM(141), SITE(57999)))}; invoke(t90447, NM(1108), SITE(58000), t90448, uint32_t(3)); }); });
} else {
(void)({ const Value t90449 = G.pa_6021; ({ const Value t90450[] = {Value(1.0), Value(0.4), TX(27), add(TX(2596), ({ const Value t90451[] = {get(G.S36_6039, NM(141), SITE(58001))}; call(G.engineOf_120, undefined, t90451, uint32_t(1)); }))}; invoke(t90449, NM(1108), SITE(58002), t90450, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6401(const Call& c) { (void)c;  return Value(f6401()); }
// still 183416
Value w6457(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_6039, NM(585), SITE(59613)), NM(2435), SITE(59614))));
}
// function 301
Value w6509(const Call& c) { (void)c;   const Value F7_46478 = c.fn->held_()[0]; const Value k_46479 = c.fn->held_()[1];  Value e_46480 = c[0]; 
Value o_46481 = ({ Value t92182; t92182 = ({ const Value t92183 = get(F7_46478, NM(2267), SITE(59892)); if (t92183.none()) goto L92181; get(t92183, NM(125), SITE(59893)); }); L92181: t92182; });
if (!truthy(o_46481)) {
return undefined;
}
(void)({ const Value t92184 = Value(function(w6510, "", 1, {F7_46478}, 2)); set(o_46481, NM(2426), t92184, SITE(59894)); t92184; });
(void)({ const Value t92185 = get(e_46480, NM(2517), SITE(59895)); set(o_46481, NM(2518), t92185, SITE(59896)); t92185; });
(void)({ const Value t92186 = o_46481; ({ const Value t92187[] = {({ const Value t92188[] = {k_46479, made(SHAPE(1127), {Value(false), Value(true), get(e_46480, NM(2425), SITE(59897)), get(e_46480, NM(2520), SITE(59898)), get(e_46480, NM(2521), SITE(59899)), get(e_46480, NM(2420), SITE(59900)), get(e_46480, NM(2421), SITE(59901)), get(e_46480, NM(2522), SITE(59902)), get(e_46480, NM(2523), SITE(59903))})}; construct((truthy(({ const Value t92189 = k_46479; ({ const Value t92190[] = {TX(5115)}; invoke(t92189, NM(380), SITE(59906), t92190, uint32_t(1)); }); })) ? global(NM(2524), SITE(59904)) : global(NM(2525), SITE(59905))), t92188, uint32_t(2)); })}; invoke(t92186, NM(2526), SITE(59907), t92187, uint32_t(1)); }); });
(void)({ const double t92191 = 0.0; set(o_46481, NM(2518), Value(t92191), SITE(59908)); t92191; });
return undefined;
}
// function 516
Value w6532(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46554 = c.fn->held_()[0];  Value c2_46555 = c[0]; 
return Value(!truthy(({ const Value t92411 = ({ const bool t92407 = equal(element(c2_46555, 0.0), TX(5148)); !t92407 ? Value(t92407) : ({ const Value t92405 = G.DRY_5; ({ const Value t92406[] = {get(car3_46554, NM(141), SITE(60154))}; invoke(t92405, NM(58), SITE(60155), t92406, uint32_t(1)); }); }); }); truthy(t92411) ? t92411 : ({ const bool t92410 = equal(element(c2_46555, 0.0), TX(5150)); !t92410 ? Value(t92410) : ({ const Value t92408 = G.AIR_4; ({ const Value t92409[] = {get(car3_46554, NM(141), SITE(60156))}; invoke(t92408, NM(58), SITE(60157), t92409, uint32_t(1)); }); }); }); })));
}
// function 761
Value w6575(const Call& c) { (void)c;   const Value but_46696 = c.fn->held_()[0];  Value c2_46698 = c[0]; 
return Value(!truthy(({ Value t92710; t92710 = ({ const Value t92711 = but_46696; if (t92711.none()) goto L92709; ({ const Value t92712[] = {element(c2_46698, 0.0)}; invoke(t92711, NM(306), SITE(60423), t92712, uint32_t(1)); }); }); L92709: t92710; })));
}
// at15 1055
Value f6626(Value i_46924, Value row7_46915, Value cw_46916, Value h4_46913, double ch2_46917, double L3_46914, Value w_46912, double y02_46918) { 
return (truthy(row7_46915) ? listed({Value((num(i_46924) * num(add(cw_46916, Value(14.0))))), Value((num(h4_46913) - ch2_46917))}) : listed({Value((less(i_46924, Value(L3_46914), 0) ? 0.0 : (num(w_46912) - num(cw_46916)))), Value((y02_46918 + (num((less(i_46924, Value(L3_46914), 0) ? i_46924 : Value((num(i_46924) - L3_46914)))) * ch2_46917)))}));
}
// live 1584
Value w6700(const Call& c) { (void)c;   const Value clamp54_47194 = c.fn->held_()[0]; const Value press3_47199 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2]; const Value oilT2_47196 = c.fn->held_()[3]; const Value oilP2_47195 = c.fn->held_()[4]; const Value water5_47197 = c.fn->held_()[5];  Value p_47334 = c[0]; Value S37_47335 = c[1]; Value D10_47336 = c[2]; Value v_47337 = c[3]; 
Value t_47338 = get(v_47337, NM(153), SITE(61455)); Value B13_47339 = ({ const Value t93917[] = {({ const Value t93918[] = {t_47338, D10_47336}; call(press3_47199, undefined, t93918, uint32_t(2)); })}; call(clamp54_47194, undefined, t93917, uint32_t(1)); }); Value rows4_47340 = listed({listed({TX(5240), ({ const Value t93922 = ({ const Value t93919 = U2_47203; ({ const Value t93920[] = {TX(5121), Value(Jmax(0.0, num(({ const Value t93921 = get(t_47338, NM(1994), SITE(61456)); truthy(t93921) ? t93921 : Value(0.0); }))))}; invoke(t93919, NM(329), SITE(61457), t93920, uint32_t(2)); }); }); ({ const Value t93923[] = {({ const Value t93924 = U2_47203; ({ const Value t93925[] = {TX(5121), Value(2.0)}; invoke(t93924, NM(2507), SITE(61458), t93925, uint32_t(2)); }); })}; invoke(t93922, NM(195), SITE(61459), t93923, uint32_t(1)); }); }), B13_47339, TX(5293)}), listed({TX(3907), Value(toStr(Value(Jround(num(({ const Value t93926 = U2_47203; ({ const Value t93927[] = {TX(5037), get(t_47338, NM(2392), SITE(61460))}; invoke(t93926, NM(329), SITE(61461), t93927, uint32_t(2)); }); })))))), ({ const Value t93928[] = {t_47338}; call(oilT2_47196, undefined, t93928, uint32_t(1)); }), (less(({ const Value t93929 = get(t_47338, NM(2392), SITE(61462)); truthy(t93929) ? t93929 : Value(0.0); }), Value(135.0), 1) ? TX(5294) : TX(5295))}), listed({TX(5296), ({ const Value t93933 = ({ const Value t93930 = U2_47203; ({ const Value t93931[] = {TX(5121), ({ const Value t93932 = get(t_47338, NM(2541), SITE(61463)); truthy(t93932) ? t93932 : Value(0.0); })}; invoke(t93930, NM(329), SITE(61464), t93931, uint32_t(2)); }); }); ({ const Value t93934[] = {({ const Value t93935 = U2_47203; ({ const Value t93936[] = {TX(5121), Value(1.0)}; invoke(t93935, NM(2507), SITE(61465), t93936, uint32_t(2)); }); })}; invoke(t93933, NM(195), SITE(61466), t93934, uint32_t(1)); }); }), ({ const Value t93937[] = {t_47338}; call(oilP2_47195, undefined, t93937, uint32_t(1)); }), (truthy(({ const Value t93939 = get(t_47338, NM(2391), SITE(61467)); !truthy(t93939) ? t93939 : Value(less(({ const Value t93938 = get(t_47338, NM(2541), SITE(61468)); truthy(t93938) ? t93938 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5294) : TX(5295))}), listed({TX(5230), Value(toStr(Value(Jround(num(({ const Value t93940 = U2_47203; ({ const Value t93941[] = {TX(5037), get(t_47338, NM(2540), SITE(61469))}; invoke(t93940, NM(329), SITE(61470), t93941, uint32_t(2)); }); })))))), ({ const Value t93942[] = {t_47338}; call(water5_47197, undefined, t93942, uint32_t(1)); }), (less(({ const Value t93943 = get(t_47338, NM(2540), SITE(61471)); truthy(t93943) ? t93943 : Value(0.0); }), Value(112.0), 1) ? TX(5294) : TX(5295))}), listed({TX(133), Value(toStr(Value(Jround((100.0 * num(({ const Value t93944 = get(t_47338, NM(722), SITE(61472)); truthy(t93944) ? t93944 : Value(0.0); }))))))), ({ const Value t93945 = get(t_47338, NM(722), SITE(61473)); truthy(t93945) ? t93945 : Value(0.0); }), TX(5297)})});
if (truthy(({ const Value t93946 = get(v_47337, NM(132), SITE(61474)); !truthy(t93946) ? t93946 : Value(less(get(p_47334, NM(164), SITE(61475)), Value(0.68), 0)); }))) {
(void)({ const Value t93949 = ({ const Value t93947 = rows4_47340; ({ const Value t93948[] = {Value(0.0), Value(4.0)}; invoke(t93947, NM(232), SITE(61476), t93948, uint32_t(2)); }); }); ({ const Value t93950[] = {Value(function(w6701, "", 2, {p_47334, clamp54_47194}, 2))}; invoke(t93949, NM(21), SITE(61477), t93950, uint32_t(1)); }); });
} else {
if (truthy(get(v_47337, NM(132), SITE(61478)))) {
(void)({ const Value t93951 = rows4_47340; ({ const Value t93952[] = {Value(function(w6702, "", 2, {p_47334, clamp54_47194}, 2))}; invoke(t93951, NM(21), SITE(61479), t93952, uint32_t(1)); }); });
}
}
(void)({ const Value t93953 = p_47334; ({ const Value t93954[] = {get(v_47337, NM(38), SITE(61480)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t93955 = v_47337; ({ const Value t93956[] = {TX(5298), TX(5299)}; invoke(t93955, NM(269), SITE(61481), t93956, uint32_t(2)); }); }), TX(5300), made(SHAPE(1166), {Value(18.0)})}; invoke(t93953, NM(2589), SITE(61482), t93954, uint32_t(7)); }); });
(void)({ const Value t93957 = p_47334; ({ const Value t93958[] = {get(v_47337, NM(1045), SITE(61483)), Value((-43.0)), Value(58.0), Value(15.0), TX(5298), TX(5300), made(SHAPE(1167), {Value(3.0), Value(34.0)})}; invoke(t93957, NM(2589), SITE(61484), t93958, uint32_t(7)); }); });
(void)({ const Value t93959 = p_47334; ({ const Value t93960[] = {get(v_47337, NM(2590), SITE(61485)), Value((-43.0)), Value(71.4), Value(6.6), TX(5301), made(SHAPE(1168), {Value(1.0), Value(34.0)})}; invoke(t93959, NM(39), SITE(61486), t93960, uint32_t(6)); }); });
(void)({ const Value t93961 = p_47334; ({ const Value t93962[] = {Value((-56.0)), Value(0.0), ({ const Value t93963 = p_47334; ({ const Value t93964[] = {S37_47335, get(v_47337, NM(0), SITE(61487))}; invoke(t93963, NM(1425), SITE(61488), t93964, uint32_t(2)); }); }), TX(5302), Value(84.0), Value(4.6), TX(5303), Value(0.0)}; invoke(t93961, NM(681), SITE(61489), t93962, uint32_t(8)); }); });
(void)({ const Value t93965 = p_47334; ({ const Value t93966[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5304)}; invoke(t93965, NM(262), SITE(61490), t93966, uint32_t(4)); }); });
(void)({ const Value t93967 = p_47334; ({ const Value t93968[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5305)}; invoke(t93967, NM(48), SITE(61491), t93968, uint32_t(5)); }); });
return undefined;
}
// function 3030
Value w6812(const Call& c) { (void)c;     Value q2_48134 = c[0]; 
return listed({element(q2_48134, 0.0), element(q2_48134, 1.0), add(element(q2_48134, 5.0), Value(2.0))});
}
// function 3239
Value w6831(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48272 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48277 = c.fn->held_()[3]; const Value hub2_48278 = c.fn->held_()[4];  Value f3_48279 = c[0]; Value i_48280 = c[1]; 
const Value t96447 = listOf(element(get(self, NM(1191), SITE(62920)), i_48280)); Value X_48281 = element(t96447, 0.0); Value y_48282 = element(t96447, 1.0); Value d_48283 = element(t96447, 2.0);
(void)({ const Value t96448 = p_48272; ({ const Value t96449[] = {X_48281, y_48282, ({ const Value t96450[] = {Value((num(d_48283) * ((-52.0) + (80.0 * num(({ const Value t96451[] = {f3_48279, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96451, uint32_t(3)); }))))))}; call(clk2_47192, undefined, t96450, uint32_t(1)); }), TX(5302), Value(17.0), Value(2.0), N8_48277, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96448, NM(681), SITE(62921), t96449, uint32_t(9)); }); });
(void)({ const Value t96452 = p_48272; ({ const Value t96453[] = {X_48281, y_48282, Value(4.4), hub2_48278}; invoke(t96452, NM(262), SITE(62922), t96453, uint32_t(4)); }); });
(void)({ const Value t96454 = p_48272; ({ const Value t96455[] = {X_48281, y_48282, Value(4.4), Value(0.7), TX(5800)}; invoke(t96454, NM(48), SITE(62923), t96455, uint32_t(5)); }); });
return undefined;
}
// function 3279
Value w6835(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_48290 = c.fn->held_()[1]; const Value W9_48293 = c.fn->held_()[2]; const Value st4_48294 = c.fn->held_()[3];  const Value t96492 = listOf(c[0]); Value X_48297 = element(t96492, 0.0); Value y_48298 = element(t96492, 1.0); Value a2_48299 = element(t96492, 2.0); Value b_48300 = element(t96492, 3.0); Value i_48301 = c[1]; 
{ double k_48302 = 0.0;
for (; (k_48302 <= 4.0); (k_48302 = (k_48302 + 1.0))) {
{
Value w_48303 = ({ const Value t96494[] = {Value(((-56.0) + (k_48302 * 28.0)))}; call(clk2_47192, undefined, t96494, uint32_t(1)); }); double c2_48304 = std::cos(num(w_48303)); double s2_48305 = std::sin(num(w_48303));
(void)({ const Value t96495 = p_48290; ({ const Value t96496[] = {W9_48293, Value((truthy(Jmod(k_48302, 2.0)) ? 1.0 : 2.2)), add(X_48297, Value((c2_48304 * 22.0))), add(y_48298, Value((s2_48305 * 22.0))), add(X_48297, Value((c2_48304 * 17.0))), add(y_48298, Value((s2_48305 * 17.0)))}; invoke(t96495, NM(49), SITE(62946), t96496, uint32_t(6)); }); });
}
} }
(void)({ const Value t96497 = p_48290; ({ const Value t96498[] = {a2_48299, Value((num(X_48297) - 15.0)), Value((num(y_48298) - 3.0)), Value(6.4), W9_48293, st4_48294}; invoke(t96497, NM(2582), SITE(62947), t96498, uint32_t(6)); }); });
(void)({ const Value t96499 = p_48290; ({ const Value t96500[] = {b_48300, add(X_48297, Value(15.0)), Value((num(y_48298) - 3.0)), Value(6.4), W9_48293, st4_48294}; invoke(t96499, NM(2582), SITE(62948), t96500, uint32_t(6)); }); });
(void)({ const Value t96501 = p_48290; ({ const Value t96502[] = {element(listed({TX(5226), TX(5227), TX(3907)}), i_48301), X_48297, add(y_48298, Value(13.0)), Value(5.8), TX(5804), made(SHAPE(1166), {Value(26.0)})}; invoke(t96501, NM(109), SITE(62949), t96502, uint32_t(6)); }); });
return undefined;
}
// function 3513
Value w6861(const Call& c) { (void)c;   const Value p_48469 = c.fn->held_()[0];  const Value t96860 = listOf(c[0]); Value c2_48481 = element(t96860, 0.0); Value on13_48482 = element(t96860, 1.0); Value i_48483 = c[1]; 
return ({ const Value t96861 = p_48469; ({ const Value t96862[] = {Value(((-29.0) + (num(i_48483) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_48482) ? c2_48481 : TX(5571))}; invoke(t96861, NM(113), SITE(63162), t96862, uint32_t(6)); }); });
}
// crystal 4785
Value w6939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48971 = c[0]; 
Value h4_48972 = ({ const Value t97738[] = {q2_48971}; call(G.hue_141, undefined, t97738, uint32_t(1)); });
return Value((((({ Value t97739 = get(h4_48972, NM(266), SITE(63750)); (num(t97739) - num(get(h4_48972, NM(158), SITE(63751)))); }) >= 6.0) && (({ Value t97740 = get(h4_48972, NM(266), SITE(63752)); (num(t97740) - num(get(h4_48972, NM(127), SITE(63753)))); }) >= 7.0)) && less(get(h4_48972, NM(204), SITE(63754)), Value(0.4), 1)));
}
// fuel 4863
Value w6961(const Call& c) { Globals& G = *now_; (void)c;     Value t_49048 = c[0]; Value D10_49049 = c[1]; 
return ({ const Value t97852[] = {Value(({ Value t97858 = ({ const Value t97853 = get(t_49048, NM(2447), SITE(63822)); truthy(t97853) ? t97853 : Value(0.0); }); (num(t97858) / num(({ const Value t97857 = ({ Value t97855; t97855 = ({ const Value t97856 = get(get(D10_49049, NM(1072), SITE(63823)), NM(548), SITE(63824)); if (t97856.none()) goto L97854; get(t97856, NM(251), SITE(63825)); }); L97854: t97855; }); truthy(t97857) ? t97857 : Value(60.0); }))); }))}; call(G.clamp2_128, undefined, t97852, uint32_t(1)); });
}
// cell 6277
Value w7077(const Call& c) { (void)c; Value self = c.self;    Value p_49645 = c[0]; Value f3_49646 = c[1]; Value c2_49647 = c[2]; 
(void)({ const Value t99975 = p_49645; ({ const Value t99976[] = {Value((num(({ const Value t99977 = self; ({ const Value t99978[] = {f3_49646}; invoke(t99977, NM(114), SITE(65166), t99978, uint32_t(1)); }); })) - 2.3)), ({ const Value t99979 = self; ({ const Value t99980[] = {f3_49646}; invoke(t99979, NM(562), SITE(65167), t99980, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t99981 = self; ({ const Value t99982[] = {f3_49646}; invoke(t99981, NM(562), SITE(65168), t99982, uint32_t(1)); }); })))), c2_49647}; invoke(t99975, NM(245), SITE(65169), t99976, uint32_t(5)); }); });
return undefined;
}
// function 7086
Value w7163(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_50058 = c.fn->held_()[0]; const Value c2_50063 = c.fn->held_()[1]; const Value s2_50061 = c.fn->held_()[2]; const Value face5_50060 = c.fn->held_()[3]; const Value D10_50055 = c.fn->held_()[4]; const Value S37_50056 = c.fn->held_()[5];  Value k_50064 = c[0]; 
(void)({ const Value t101139 = add(({ const Value t101138 = n3_50058; truthy(t101138) ? t101138 : TX(6411); }), TX(6412)); set(c2_50063, NM(37), t101139, SITE(66187)); t101139; });
(void)({ const double t101141 = ({ double t101140 = Jmax(2.0, (5.0 * num(k_50064))); (t101140 * num(get(s2_50061, NM(248), SITE(66188)))); }); set(c2_50063, NM(25), Value(t101141), SITE(66189)); t101141; });
Value p_50065 = ({ const Value t101142[] = {c2_50063, k_50064, n3_50058, face5_50060}; construct(G.Glow_145, t101142, uint32_t(4)); });
(void)({ const Value t101143 = get(self, NM(577), SITE(66190)); set(p_50065, NM(322), t101143, SITE(66191)); t101143; });
(void)({ const Value t101144 = get(self, NM(2446), SITE(66192)); set(p_50065, NM(2181), t101144, SITE(66193)); t101144; });
(void)({ const Value t101145 = get(D10_50055, NM(653), SITE(66194)); ({ const Value t101146[] = {D10_50055, p_50065, S37_50056, self}; invoke(t101145, NM(237), SITE(66195), t101146, uint32_t(4)); }); });
return undefined;
}
// function 7864
Value w7257(const Call& c) { (void)c;     Value c2_50453 = c[0]; 
Value a2_50454 = (truthy(get(c2_50453, NM(113), SITE(66855))) ? Value((num(element(get(c2_50453, NM(113), SITE(66851)), 0.0)) / 2.0)) : (truthy(get(c2_50453, NM(4), SITE(66854))) ? Value((num(get(c2_50453, NM(4), SITE(66852))) / 2.0)) : ({ const Value t101855 = get(c2_50453, NM(158), SITE(66853)); truthy(t101855) ? t101855 : Value(0.0); }))); Value b_50455 = (truthy(get(c2_50453, NM(113), SITE(66868))) ? Value((num(element(get(c2_50453, NM(113), SITE(66856)), 1.0)) / 2.0)) : (truthy(get(c2_50453, NM(4), SITE(66867))) ? Value((num(get(c2_50453, NM(203), SITE(66857))) / 2.0)) : (truthy(({ const Value t101862 = ({ const Value t101857 = get(c2_50453, NM(305), SITE(66859)); !truthy(t101857) ? t101857 : get(c2_50453, NM(126), SITE(66860)); }); !truthy(t101862) ? t101862 : Value(less(({ const Value t101858 = global(NM(14), SITE(66861)); ({ Arr* t101859 = array(1); spread(t101859, ({ const Value t101860 = get(c2_50453, NM(126), SITE(66862)); ({ const Value t101861[] = {get(global(NM(14), SITE(66863)), NM(1724), SITE(66864))}; invoke(t101860, NM(16), SITE(66865), t101861, uint32_t(1)); }); })); const Value t101859r = invoke(t101858, NM(251), SITE(66866), t101859->a, uint32_t(t101859->n)); keep(t101859); t101859r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t101856 = get(c2_50453, NM(158), SITE(66858)); truthy(t101856) ? t101856 : Value(0.0); }))));
return listed({Value((num(get(c2_50453, NM(7), SITE(66869))) - num(a2_50454))), add(get(c2_50453, NM(7), SITE(66870)), a2_50454), Value((num(get(c2_50453, NM(8), SITE(66871))) - num(b_50455))), ({ Value t101864 = get(c2_50453, NM(8), SITE(66872)); add(t101864, (truthy(get(c2_50453, NM(4), SITE(66876))) ? Value((num(get(c2_50453, NM(203), SITE(66873))) / 2.0)) : (truthy(get(c2_50453, NM(113), SITE(66875))) ? b_50455 : ({ const Value t101863 = get(c2_50453, NM(158), SITE(66874)); truthy(t101863) ? t101863 : Value(0.0); })))); })});
}
// fault 8525
Value w7341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50853 = c[0]; Value t_50854 = c[1]; 
(void)(t_50854 = ({ const Value t102899 = Value(toStr(t_50854)); ({ const Value t102900[] = {Value(0.0), Value(900.0)}; invoke(t102899, NM(232), SITE(67883), t102900, uint32_t(2)); }); }));
Value id_50855 = ({ const Value t102901 = t_50854; ({ const Value t102902[] = {Value(0.0), Value(120.0)}; invoke(t102901, NM(232), SITE(67884), t102902, uint32_t(2)); }); }); Value n3_50856 = add(({ const Value t102905 = ({ const Value t102903 = get(self, NM(2409), SITE(67885)); ({ const Value t102904[] = {id_50855}; invoke(t102903, NM(197), SITE(67886), t102904, uint32_t(1)); }); }); truthy(t102905) ? t102905 : Value(0.0); }), Value(1.0));
(void)({ const Value t102906 = get(self, NM(2409), SITE(67887)); ({ const Value t102907[] = {id_50855, n3_50856}; invoke(t102906, NM(200), SITE(67888), t102907, uint32_t(2)); }); });
if ((((equal(n3_50856, Value(1.0)) || equal(n3_50856, Value(10.0))) || equal(n3_50856, Value(100.0))) || equal(n3_50856, Value(1000.0)))) {
(void)({ const Value t102908 = self; ({ const Value t102909[] = {k_50853, made(SHAPE(1261), {n3_50856, t_50854})}; invoke(t102908, NM(2113), SITE(67889), t102909, uint32_t(2)); }); });
}
return undefined;
}
// oursAt 8935
Value w7400(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51059 = c[0]; Value out10_51060 = c[1]; 
return Value((less(out10_51060, Value(0.0), 0) ? (2.4 * num(out10_51060)) : ({ double t103447 = (G.LANE_264 * num(out10_51060)); (t103447 + ({ Value t103446 = get(q2_51059, NM(1345), SITE(68338)); (num(t103446) * Jmax(0.0, Jmin(1.0, ((num(out10_51060) - num(get(q2_51059, NM(146), SITE(68339)))) + 1.0)))); })); })));
}
// pools 9325
Value w7431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51226 = c[0]; Value q2_51227 = c[1]; 
for (Walk t103846(get(K_51226, NM(218), SITE(68645))); t103846.next();) { Value u_51228 = t103846.now();
{
if (((!equal(get(u_51228, NM(57), SITE(68646)), TX(48)) || ({ Value t103847 = get(u_51228, NM(76), SITE(68647)); less(t103847, get(K_51226, NM(148), SITE(68648)), 0); })) || ({ Value t103848 = get(u_51228, NM(78), SITE(68649)); less(t103848, get(K_51226, NM(149), SITE(68650)), 1); }))) {
continue;
}
const Value t103849 = K_51226; needObject(t103849); Value c2_51229 = get(t103849, NM(160), SITE(68651)); Value f3_51230 = get(t103849, NM(202), SITE(68652)); Value dz_51231 = get(t103849, NM(314), SITE(68653)); Value PX_51232 = get(t103849, NM(323), SITE(68654)); Value PY_51233 = get(t103849, NM(324), SITE(68655)); Value world_51234 = get(t103849, NM(150), SITE(68656)); double m3_51235 = (num(f3_51230) / num(add(Value(31.0), dz_51231))); double v_51236 = std::fabs(num(get(K_51226, NM(188), SITE(68657)))); double W9_51237 = ((3.0 + (v_51236 * 0.034)) * m3_51235); double H6_51238 = (({ double t103850 = ((1.5 * num(f3_51230)) * 3.4); (t103850 / Jpow(num(add(Value(31.0), dz_51231)), 2.0)); }) * 1.6); double a2_51239 = ({ double t103852 = (0.15 * num(q2_51227)); (t103852 * (1.0 - (0.5 * num(({ const Value t103851[] = {Value(v_51236), Value(20.0), Value(75.0)}; call(G.ease_259, undefined, t103851, uint32_t(3)); }))))); });
{ double X_51240 = ({ double t103854 = (std::ceil((num(get(u_51228, NM(78), SITE(68658))) / 12.0)) * 12.0); Jmax(t103854, (std::floor((num(get(K_51226, NM(148), SITE(68659))) / 12.0)) * 12.0)); });
for (; ({ double t103856 = X_51240; (t103856 < ({ Value t103855 = get(u_51228, NM(76), SITE(68660)); Jmin(num(t103855), num(get(K_51226, NM(149), SITE(68661)))); })); }); (void)(X_51240 = (X_51240 + 12.0))) {
{
Value x_51241 = ({ const Value t103857[] = {Value(X_51240), Value(31.0)}; call(PX_51232, undefined, t103857, uint32_t(2)); }); Value y_51242 = ({ const Value t103858[] = {({ const Value t103859 = world_51234; ({ const Value t103860[] = {Value(X_51240)}; invoke(t103859, NM(42), SITE(68662), t103860, uint32_t(1)); }); }), Value(31.0)}; call(PY_51233, undefined, t103858, uint32_t(2)); });
if ((({ Value t103861 = add(x_51241, Value(W9_51237)); less(t103861, get(get(K_51226, NM(113), SITE(68663)), NM(7), SITE(68664)), 0); }) || ({ double t103862 = (num(x_51241) - W9_51237); less(Value(t103862), get(K_51226, NM(327), SITE(68665)), 1); }))) {
continue;
}
(void)({ const Value t103863 = c2_51229; invoke(t103863, NM(35), SITE(68666), nullptr, uint32_t(0)); });
(void)({ const Value t103864 = c2_51229; ({ const Value t103865[] = {x_51241, y_51242}; invoke(t103864, NM(201), SITE(68667), t103865, uint32_t(2)); }); });
(void)({ const Value t103866 = c2_51229; ({ const Value t103867[] = {Value(W9_51237), Value(H6_51238)}; invoke(t103866, NM(176), SITE(68668), t103867, uint32_t(2)); }); });
Value g_51243 = ({ const Value t103868 = c2_51229; ({ const Value t103869[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t103868, NM(44), SITE(68669), t103869, uint32_t(6)); }); });
(void)({ const Value t103870 = g_51243; ({ const Value t103871[] = {Value(0.0), ({ const Value t103872 = K_51226; ({ const Value t103873[] = {get(K_51226, NM(786), SITE(68670)), Value(a2_51239)}; invoke(t103872, NM(263), SITE(68671), t103873, uint32_t(2)); }); })}; invoke(t103870, NM(45), SITE(68672), t103871, uint32_t(2)); }); });
(void)({ const Value t103874 = g_51243; ({ const Value t103875[] = {Value(1.0), ({ const Value t103876 = K_51226; ({ const Value t103877[] = {get(K_51226, NM(786), SITE(68673)), Value(0.0)}; invoke(t103876, NM(263), SITE(68674), t103877, uint32_t(2)); }); })}; invoke(t103874, NM(45), SITE(68675), t103875, uint32_t(2)); }); });
(void)({ const Value t103878 = g_51243; set(c2_51229, NM(27), t103878, SITE(68676)); t103878; });
(void)({ const Value t103879 = c2_51229; ({ const Value t103880[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t103879, NM(46), SITE(68677), t103880, uint32_t(4)); }); });
(void)({ const Value t103881 = c2_51229; invoke(t103881, NM(40), SITE(68678), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// fill 11703
Value w7563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_51855 = c[0]; Value r_51856 = c[1]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_51855, ({ 0.0; undefined; }))) {
return (equal(r_51856, ({ 0.0; undefined; })) ? ({ const Value t104746 = get(G.P2_472, NM(182), SITE(69314)); ({ const Value t104747[] = {self, q2_51855}; invoke(t104746, NM(237), SITE(69315), t104747, uint32_t(2)); }); }) : ({ const Value t104748 = get(G.P2_472, NM(182), SITE(69316)); ({ const Value t104749[] = {self, q2_51855, r_51856}; invoke(t104748, NM(237), SITE(69317), t104749, uint32_t(3)); }); }));
}
(void)({ const Value t104750 = get(G.P2_472, NM(182), SITE(69318)); ({ const Value t104751[] = {self}; invoke(t104750, NM(237), SITE(69319), t104751, uint32_t(1)); }); });
if ((!truthy(G.off_480) && ({ Value t104752 = G.x1_477; less(t104752, G.x0_475, 1); }))) {
(void)f179(false);
}
return undefined;
}
// strandkorb 12936
Value w7661(const Call& c) { Globals& G = *now_; (void)c;     Value K_52398 = c[0]; Value q2_52399 = c[1]; Value T5_52400 = c[2]; 
if (less(get(get(K_52398, NM(151), SITE(70255)), NM(135), SITE(70256)), Value(9.0), 0)) {
return undefined;
}
double n3_52401 = (5.0 + double(i32((num(({ const Value t105997 = T5_52400; ({ const Value t105998[] = {Value(1.0)}; invoke(t105997, NM(158), SITE(70257), t105998, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_52402 = 0.0;
for (; (e_52402 < n3_52401); (e_52402 = (e_52402 + 1.0))) {
{
Value X_52403 = ({ Value t106002 = ({ Value t106000 = get(T5_52400, NM(114), SITE(70258)); add(t106000, Value(((e_52402 - (n3_52401 / 2.0)) * 4.4))); }); add(t106002, Value((2.0 * num(({ const Value t106001[] = {get(q2_52399, NM(141), SITE(70259)), Value(e_52402)}; call(G.hash_260, undefined, t106001, uint32_t(2)); }))))); }); const Value t106005 = listOf(({ const Value t106003 = T5_52400; ({ const Value t106004[] = {X_52403}; invoke(t106003, NM(54), SITE(70260), t106004, uint32_t(1)); }); })); Value x_52404 = element(t106005, 0.0); Value y_52405 = element(t106005, 1.0); double m3_52406 = (num(get(T5_52400, NM(265), SITE(70261))) * 1.1); Value P15_52407 = ({ const Value t106006[] = {K_52398, x_52404, y_52405, Value(m3_52406), get(T5_52400, NM(269), SITE(70262)), Value((less(({ const Value t106007[] = {get(q2_52399, NM(141), SITE(70263)), Value(e_52402), Value(1.0)}; call(G.hash_260, undefined, t106007, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_531, undefined, t106006, uint32_t(6)); }); Value stripe_52408 = ({ Value t106009 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t106009, double(i32((num(({ const Value t106008[] = {get(q2_52399, NM(141), SITE(70264)), Value(e_52402), Value(2.0)}; call(G.hash_260, undefined, t106008, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t106010 = 0.8; set(get(K_52398, NM(160), SITE(70265)), NM(183), Value(t106010), SITE(70266)); t106010; });
(void)({ const Value t106011 = P15_52407; ({ const Value t106012[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t106013 = T5_52400; ({ const Value t106014[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t106013, NM(182), SITE(70267), t106014, uint32_t(1)); }); })}; invoke(t106011, NM(275), SITE(70268), t106012, uint32_t(2)); }); });
(void)({ const Value t106015 = P15_52407; ({ const Value t106016[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t106017 = T5_52400; ({ const Value t106018[] = {stripe_52408}; invoke(t106017, NM(182), SITE(70269), t106018, uint32_t(1)); }); })}; invoke(t106015, NM(275), SITE(70270), t106016, uint32_t(2)); }); });
}
} }
return undefined;
}
// before 13525
Value w7722(const Call& c) { Globals& G = *now_; (void)c;     Value K_52684 = c[0]; Value i_52685 = c[1]; Value z_52686 = c[2]; Value wide4_52687 = c[3]; Value more8_52688 = c[4]; 
double m3_52689 = ({ Value t106714 = get(K_52684, NM(202), SITE(70663)); (num(t106714) / num(add(z_52686, get(K_52684, NM(314), SITE(70664))))); }); Value mat5_52690 = ({ const Value t106715[] = {K_52684, z_52686}; call(G.matAt_579, undefined, t106715, uint32_t(2)); }); Value sd_52691 = get(i_52685, NM(137), SITE(70665));
{ Box* e_52692 = box(Value(0.0));
for (bool t106716 = false;; t106716 = true) { if (t106716) { e_52692 = box(e_52692->v); (e_52692->v = Value((num(e_52692->v) + 1.0)));
 } if (!({ Value t106717 = e_52692->v; less(t106717, Value((num(wide4_52687) / 13.0)), 0); })) break;
{
double X_52693 = ({ double t106721 = ({ double t106719 = ({ Value t106718 = get(i_52685, NM(78), SITE(70666)); (num(t106718) - (num(wide4_52687) / 2.0)); }); (t106719 + (num(add(e_52692->v, Value(0.5))) * 13.0)); }); (t106721 + (3.0 * num(({ const Value t106720[] = {sd_52691, e_52692->v, Value(41.0)}; call(G.hash_260, undefined, t106720, uint32_t(3)); })))); });
if (less(({ const Value t106722[] = {sd_52691, e_52692->v, Value(42.0)}; call(G.hash_260, undefined, t106722, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P15_52694 = f139(K_52684, made(SHAPE(38), {({ const Value t106723 = K_52684; ({ const Value t106724[] = {Value(X_52693), z_52686}; invoke(t106723, NM(323), SITE(70667), t106724, uint32_t(2)); }); }), add(({ const Value t106725 = K_52684; ({ const Value t106726[] = {({ const Value t106727 = get(K_52684, NM(79), SITE(70668)); ({ const Value t106728[] = {Value(X_52693), z_52686}; invoke(t106727, NM(54), SITE(70669), t106728, uint32_t(2)); }); }), z_52686}; invoke(t106725, NM(324), SITE(70670), t106726, uint32_t(2)); }); }), Value(1.0)), Value(m3_52689), mat5_52690, ({ const Value t106729 = K_52684; ({ const Value t106730[] = {get(K_52684, NM(49), SITE(70671)), Value(0.5)}; invoke(t106729, NM(263), SITE(70672), t106730, uint32_t(2)); }); }), Value(function(w7723, "r", 1, {sd_52691, Value(reinterpret_cast<uint64_t>(e_52692), 0)}, 2))}), undefined);
if ((({ Value t106733 = ({ const Value t106731 = P15_52694; ({ const Value t106732[] = {Value(0.0)}; invoke(t106731, NM(114), SITE(70673), t106732, uint32_t(1)); }); }); less(t106733, Value((num(get(get(K_52684, NM(113), SITE(70674)), NM(7), SITE(70675))) - 50.0)), 0); }) || ({ Value t106736 = ({ const Value t106734 = P15_52694; ({ const Value t106735[] = {Value(0.0)}; invoke(t106734, NM(114), SITE(70676), t106735, uint32_t(1)); }); }); less(t106736, add(get(K_52684, NM(327), SITE(70677)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t106737[] = {sd_52691, e_52692->v, Value(43.0)}; call(G.hash_260, undefined, t106737, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t106738 = P15_52694; ({ const Value t106739[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t106740[] = {sd_52691, e_52692->v, Value(44.0)}; call(G.hash_260, undefined, t106740, uint32_t(3)); }))))), TX(91), Value(double(i32(num(e_52692->v)) & i32(7.0)))}; invoke(t106738, NM(291), SITE(70678), t106739, uint32_t(5)); }); });
} else {
{
(void)({ const Value t106741 = P15_52694; ({ const Value t106742[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t106741, NM(276), SITE(70679), t106742, uint32_t(3)); }); });
(void)({ const Value t106743 = P15_52694; ({ const Value t106744[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t106743, NM(113), SITE(70680), t106744, uint32_t(5)); }); });
(void)({ const Value t106745 = P15_52694; ({ const Value t106746[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_460, Value(1.0), Value(0.4)}; invoke(t106745, NM(287), SITE(70681), t106746, uint32_t(6)); }); });
(void)({ const Value t106747 = P15_52694; ({ const Value t106748[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_460, Value(0.3), Value(0.4)}; invoke(t106747, NM(289), SITE(70682), t106748, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_52684, NM(192), SITE(70683)), NM(378), SITE(70684)), Value((-16.0)), 1) || less(get(K_52684, NM(133), SITE(70685)), Value(17.0), 1))) {
{ double e_52696 = 0.0;
for (; ({ double t106750 = e_52696; (t106750 < (num(wide4_52687) / 9.0)); }); (e_52696 = (e_52696 + 1.0))) {
{
Value v_52697 = ({ const Value t106751[] = {K_52684, Value((14.0 + (8.0 * num(({ const Value t106752[] = {sd_52691, Value(e_52696), Value(45.0)}; call(G.hash_260, undefined, t106752, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t106753[] = {sd_52691, Value(e_52696), Value(46.0)}; call(G.hash_260, undefined, t106753, uint32_t(3)); })) * 2.0))}; call(G.toFro_467, undefined, t106751, uint32_t(4)); }); double go4_52698 = Jmod(e_52696, 3.0); Value X_52699 = ({ double t106756 = ({ double t106755 = ({ Value t106754 = get(i_52685, NM(78), SITE(70686)); (num(t106754) - (num(wide4_52687) / 2.0)); }); (t106755 + ((e_52696 + 0.5) * 9.0)); }); add(Value(t106756), (truthy(go4_52698) ? get(v_52697, NM(7), SITE(70687)) : Value(0.0))); });
(void)({ const Value t106757 = K_52684; ({ const Value t106758[] = {X_52699, Value(({ double t106760 = (num(z_52686) - 2.0); (t106760 - (2.0 * num(({ const Value t106759[] = {sd_52691, Value(e_52696), Value(47.0)}; call(G.hash_260, undefined, t106759, uint32_t(3)); })))); })), ({ Obj* t106761 = object(4); copyInto(t106761, ({ const Value t106762 = K_52684; ({ const Value t106763[] = {Value(double(i32(num(add(sd_52691, Value((e_52696 * 7.0))))) & i32(4095.0)))}; invoke(t106762, NM(379), SITE(70688), t106763, uint32_t(1)); }); })); t106761->put(NM(145), get(v_52697, NM(145), SITE(70689))); t106761->put(NM(142), (truthy(go4_52698) ? get(v_52697, NM(111), SITE(70690)) : ({ 0.0; undefined; }))); t106761->put(NM(58), ({ const Value t106765 = ({ Value t106764 = listed({Value(0.0), TX(654), TX(2173), Value(0.0), TX(949)}); element(t106764, Jmod(e_52696, 5.0)); }); truthy(t106765) ? t106765 : ({ 0.0; undefined; }); })); Value{t106761}; })}; invoke(t106757, NM(157), SITE(70691), t106758, uint32_t(3)); }); });
}
} }
}
(void)({ Value t106767; t106767 = ({ const Value t106768 = more8_52688; if (t106768.none()) goto L106766; ({ const Value t106769[] = {Value((num(z_52686) - 5.0))}; call(t106768, undefined, t106769, uint32_t(1)); }); }); L106766: t106767; });
return undefined;
}
// function 14795
Value w7872(const Call& c) { (void)c;     Value p_53371 = c[0]; Value q2_53372 = c[1]; 
return Value(({ Value t108550 = element(q2_53372, 1.0); (num(t108550) - num(element(p_53371, 1.0))); }));
}
// soil 14978
double f7888(Value a3_53508, Value K_53484, Value i_53485, Value P15_53487) { 
return ({ Value t108981 = ({ const Value t108976 = get(K_53484, NM(79), SITE(72123)); ({ const Value t108977[] = {({ Value t108978 = get(i_53485, NM(78), SITE(72124)); add(t108978, Value((num(a3_53508) * num(get(P15_53487, NM(145), SITE(72125)))))); }), get(i_53485, NM(139), SITE(72126))}; invoke(t108976, NM(54), SITE(72127), t108977, uint32_t(2)); }); }); (num(t108981) - num(({ const Value t108979 = get(K_53484, NM(79), SITE(72128)); ({ const Value t108980[] = {get(i_53485, NM(78), SITE(72129)), get(i_53485, NM(139), SITE(72130))}; invoke(t108979, NM(54), SITE(72131), t108980, uint32_t(2)); }); }))); });
}
// function 15054
Value w7908(const Call& c) { (void)c;     Value p_53579 = c[0]; 
return element(p_53579, 0.0);
}
// waterfall 15105
Value w7913(const Call& c) { Globals& G = *now_; (void)c;     Value K_53607 = c[0]; Value i_53608 = c[1]; Value T5_53609 = c[2]; 
const Value t109166 = K_53607; needObject(t109166); Value c2_53610 = get(t109166, NM(160), SITE(72246)); Value css12_53611 = get(t109166, NM(263), SITE(72247)); Value L3_53612 = get(t109166, NM(192), SITE(72248)); const Value t109167 = T5_53609; needObject(t109167); Value m3_53613 = get(t109167, NM(265), SITE(72249)); Value X_53614 = get(t109167, NM(114), SITE(72250)); Value y_53615 = get(t109167, NM(8), SITE(72251)); Value r_53616 = get(t109167, NM(158), SITE(72252)); double h4_53617 = (44.0 + (40.0 * num(({ const Value t109168[] = {Value(1.0)}; call(r_53616, undefined, t109168, uint32_t(1)); })))); double w_53618 = (85.0 + (55.0 * num(({ const Value t109169[] = {Value(2.0)}; call(r_53616, undefined, t109169, uint32_t(1)); })))); Value foot8_53621 = Value(function(w7916, "foot8", 1, {i_53608, K_53607, Value(w_53618)}, 2)); double n3_53622 = 16.0;
Value wood4_53624 = ({ const Value t109170 = T5_53609; ({ const Value t109171[] = {(less(get(K_53607, NM(358), SITE(72253)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t109170, NM(270), SITE(72254), t109171, uint32_t(1)); }); });
(void)({ const Value t109172 = c2_53610; invoke(t109172, NM(180), SITE(72255), nullptr, uint32_t(0)); });
(void)f7917(Value(function(w7918, "", 1, {i_53608, K_53607, Value(w_53618), Value(h4_53617)}, 2)), 1.0, n3_53622, c2_53610, X_53614, w_53618, m3_53613, y_53615);
(void)f7917(Value(function(w7919, "", 1, {K_53607, i_53608, Value(w_53618)}, 2)), (-1.0), n3_53622, c2_53610, X_53614, w_53618, m3_53613, y_53615);
(void)({ const Value t109173 = c2_53610; invoke(t109173, NM(185), SITE(72256), nullptr, uint32_t(0)); });
(void)({ const Value t109174 = wood4_53624; set(c2_53610, NM(27), t109174, SITE(72257)); t109174; });
(void)({ const Value t109175 = c2_53610; invoke(t109175, NM(182), SITE(72258), nullptr, uint32_t(0)); });
(void)({ const Value t109176 = get(T5_53609, NM(49), SITE(72259)); set(c2_53610, NM(179), t109176, SITE(72260)); t109176; });
(void)({ const double t109177 = 0.7; set(c2_53610, NM(183), Value(t109177), SITE(72261)); t109177; });
(void)({ const Value t109178 = c2_53610; invoke(t109178, NM(35), SITE(72262), nullptr, uint32_t(0)); });
(void)({ const Value t109179 = c2_53610; const Value t109181 = get(t109179, NM(30), SITE(72263)); const double t109182 = (num(t109181) * 0.5); set(t109179, NM(30), Value(t109182), SITE(72264)); t109182; });
(void)({ const Value t109183 = c2_53610; invoke(t109183, NM(184), SITE(72265), nullptr, uint32_t(0)); });
(void)({ const Value t109184 = c2_53610; invoke(t109184, NM(40), SITE(72266), nullptr, uint32_t(0)); });
(void)({ const Value t109185 = c2_53610; invoke(t109185, NM(180), SITE(72267), nullptr, uint32_t(0)); });
(void)f7917(Value(function(w7920, "", 1, {foot8_53621, Value(h4_53617), i_53608, K_53607, Value(w_53618)}, 2)), 1.0, n3_53622, c2_53610, X_53614, w_53618, m3_53613, y_53615);
(void)f7917(foot8_53621, (-1.0), n3_53622, c2_53610, X_53614, w_53618, m3_53613, y_53615);
(void)({ const Value t109186 = c2_53610; invoke(t109186, NM(185), SITE(72268), nullptr, uint32_t(0)); });
(void)({ const Value t109189 = ({ const Value t109187 = T5_53609; ({ const Value t109188[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t109187, NM(270), SITE(72269), t109188, uint32_t(1)); }); }); set(c2_53610, NM(27), t109189, SITE(72270)); t109189; });
(void)({ const Value t109190 = c2_53610; invoke(t109190, NM(182), SITE(72271), nullptr, uint32_t(0)); });
(void)({ const Value t109191 = c2_53610; invoke(t109191, NM(35), SITE(72272), nullptr, uint32_t(0)); });
(void)({ const Value t109192 = c2_53610; invoke(t109192, NM(317), SITE(72273), nullptr, uint32_t(0)); });
(void)({ const Value t109198 = ({ const Value t109193[] = {({ const Value t109194 = K_53607; ({ const Value t109195[] = {({ const Value t109196 = L3_53612; ({ const Value t109197[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t109196, NM(297), SITE(72274), t109197, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t109194, NM(264), SITE(72275), t109195, uint32_t(3)); }); }), Value(0.55)}; call(css12_53611, undefined, t109193, uint32_t(2)); }); set(c2_53610, NM(179), t109198, SITE(72276)); t109198; });
(void)({ const double t109199 = Jmax(0.6, (0.5 * num(m3_53613))); set(c2_53610, NM(183), Value(t109199), SITE(72277)); t109199; });
(void)({ const Value t109200 = TX(91); set(c2_53610, NM(177), t109200, SITE(72278)); t109200; });
(void)({ const Value t109201 = c2_53610; invoke(t109201, NM(180), SITE(72279), nullptr, uint32_t(0)); });
{ double e_53642 = 0.0;
for (; (e_53642 < 26.0); (e_53642 = (e_53642 + 1.0))) {
{
double a2_53643 = ((num(({ const Value t109203[] = {Value(3.0), Value(e_53642)}; call(r_53616, undefined, t109203, uint32_t(2)); })) - 0.5) * 2.0); double b_53644 = ({ double t109205 = f7914(Value(a2_53643), h4_53617, i_53608); (t109205 * (0.3 + (0.7 * num(({ const Value t109204[] = {Value(4.0), Value(e_53642)}; call(r_53616, undefined, t109204, uint32_t(2)); }))))); }); double d_53645 = (6.0 + (12.0 * num(({ const Value t109206[] = {Value(5.0), Value(e_53642)}; call(r_53616, undefined, t109206, uint32_t(2)); }))));
double x_53646 = (a2_53643 * w_53618);
(void)({ const Value t109207 = c2_53610; ({ const Value t109208[] = {add(X_53614, Value((x_53646 * num(m3_53613)))), Value((num(y_53615) - (b_53644 * num(m3_53613))))}; invoke(t109207, NM(187), SITE(72280), t109208, uint32_t(2)); }); });
{ double k_53647 = 1.0;
for (; (k_53647 < 4.0); (k_53647 = (k_53647 + 1.0))) {
{
(void)(x_53646 = ({ double t109211 = x_53646; (t109211 + (2.2 * (num(({ const Value t109210[] = {Value((20.0 + k_53647)), Value(e_53642)}; call(r_53616, undefined, t109210, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t109212 = c2_53610; ({ const Value t109213[] = {add(X_53614, Value((x_53646 * num(m3_53613)))), Value((num(y_53615) - ((b_53644 - ((d_53645 * k_53647) / 3.0)) * num(m3_53613))))}; invoke(t109212, NM(186), SITE(72281), t109213, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109214 = c2_53610; invoke(t109214, NM(184), SITE(72282), nullptr, uint32_t(0)); });
(void)({ const Value t109216 = ({ const Value t109215[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_53611, undefined, t109215, uint32_t(2)); }); set(c2_53610, NM(27), t109216, SITE(72283)); t109216; });
{ double e_53648 = 0.0;
for (; (e_53648 < 6.0); (e_53648 = (e_53648 + 1.0))) {
{
double a2_53649 = ({ double t109219 = ((-1.0) + (e_53648 / 3.0)); (t109219 + (0.1 * num(({ const Value t109218[] = {Value(30.0), Value(e_53648)}; call(r_53616, undefined, t109218, uint32_t(2)); })))); }); double b_53650 = f7914(Value(a2_53649), h4_53617, i_53608);
(void)({ const Value t109220 = c2_53610; invoke(t109220, NM(180), SITE(72284), nullptr, uint32_t(0)); });
(void)({ const Value t109221 = c2_53610; ({ const Value t109222[] = {add(X_53614, Value(((a2_53649 * w_53618) * num(m3_53613)))), Value((num(y_53615) - (b_53650 * num(m3_53613))))}; invoke(t109221, NM(187), SITE(72285), t109222, uint32_t(2)); }); });
(void)({ const Value t109223 = c2_53610; ({ const Value t109224[] = {add(X_53614, Value((((a2_53649 * w_53618) + 9.0) * num(m3_53613)))), Value((num(y_53615) - ((b_53650 - 7.0) * num(m3_53613))))}; invoke(t109223, NM(186), SITE(72286), t109224, uint32_t(2)); }); });
(void)({ const Value t109225 = c2_53610; ({ const Value t109226[] = {add(X_53614, Value(((((a2_53649 * w_53618) + 6.0) + (8.0 * num(({ const Value t109227[] = {Value(31.0), Value(e_53648)}; call(r_53616, undefined, t109227, uint32_t(2)); })))) * num(m3_53613)))), add(y_53615, Value((2.0 * num(m3_53613))))}; invoke(t109225, NM(186), SITE(72287), t109226, uint32_t(2)); }); });
(void)({ const Value t109228 = c2_53610; ({ const Value t109229[] = {add(X_53614, Value((((a2_53649 * w_53618) - 4.0) * num(m3_53613)))), add(y_53615, Value((2.0 * num(m3_53613))))}; invoke(t109228, NM(186), SITE(72288), t109229, uint32_t(2)); }); });
(void)({ const Value t109230 = c2_53610; invoke(t109230, NM(185), SITE(72289), nullptr, uint32_t(0)); });
(void)({ const Value t109231 = c2_53610; invoke(t109231, NM(182), SITE(72290), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109232 = c2_53610; invoke(t109232, NM(40), SITE(72291), nullptr, uint32_t(0)); });
if (less(get(K_53607, NM(358), SITE(72292)), Value(0.4), 1)) {
{
Value Q6_53651 = f139(K_53607, T5_53609, undefined); Value l_53652 = Value(array());
{ double e_53653 = 1.0;
for (; (e_53653 < 20.0); (e_53653 = (e_53653 + 1.0))) {
{
double a2_53654 = ((e_53653 / 10.0) - 1.0);
if (({ double t109234 = f7914(Value(a2_53654), h4_53617, i_53608); (t109234 > (f7915(Value(a2_53654), K_53607, i_53608, w_53618) + 9.0)); })) {
(void)({ const Value t109235 = l_53652; ({ const Value t109236[] = {listed({Value((a2_53654 * w_53618)), Value(({ double t109238 = f7914(Value(a2_53654), h4_53617, i_53608); (t109238 + ((11.0 + (7.0 * std::fabs(num(({ const Value t109237[] = {get(i_53608, NM(137), SITE(72293)), Value(9.0), Value((a2_53654 * 9.0))}; call(G.noise_261, undefined, t109237, uint32_t(3)); }))))) * (1.0 - (a2_53654 * a2_53654)))); }))})}; invoke(t109235, NM(2), SITE(72294), t109236, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t109239[] = {K_53607, Q6_53651, l_53652, Value(function(w7921, "", 1, {r_53616}, 2))}; call(G.cap_691, undefined, t109239, uint32_t(4)); });
}
}
Value fir2_53625 = get(get(K_53607, NM(304), SITE(72295)), NM(395), SITE(72296));
(void)({ const Value t109240 = c2_53610; invoke(t109240, NM(180), SITE(72297), nullptr, uint32_t(0)); });
{ double e_53656 = 0.0;
for (; (e_53656 < 15.0); (e_53656 = (e_53656 + 1.0))) {
{
double a2_53657 = ({ double t109243 = ((-1.02) + (e_53656 / 7.0)); (t109243 + (0.08 * num(({ const Value t109242[] = {Value(40.0), Value(e_53656)}; call(r_53616, undefined, t109242, uint32_t(2)); })))); });
if ((std::fabs(((a2_53657 * w_53618) - 3.0)) > 11.0)) {
(void)({ const Value t109244 = K_53607; ({ const Value t109245[] = {c2_53610, element(fir2_53625, Jmod(e_53656, 5.0)), add(X_53614, Value(((a2_53657 * w_53618) * num(m3_53613)))), Value((num(y_53615) - ((f7915(Value(a2_53657), K_53607, i_53608, w_53618) - 0.5) * num(m3_53613)))), Value(((9.0 + (9.0 * num(({ const Value t109246[] = {Value(41.0), Value(e_53656)}; call(r_53616, undefined, t109246, uint32_t(2)); })))) * num(m3_53613)))}; invoke(t109244, NM(307), SITE(72298), t109245, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t109247 = wood4_53624; set(c2_53610, NM(27), t109247, SITE(72299)); t109247; });
(void)({ const Value t109248 = c2_53610; invoke(t109248, NM(182), SITE(72300), nullptr, uint32_t(0)); });
(void)({ const Value t109249 = get(T5_53609, NM(49), SITE(72301)); set(c2_53610, NM(179), t109249, SITE(72302)); t109249; });
(void)({ const double t109250 = 0.6; set(c2_53610, NM(183), Value(t109250), SITE(72303)); t109250; });
(void)({ const Value t109251 = c2_53610; invoke(t109251, NM(35), SITE(72304), nullptr, uint32_t(0)); });
(void)({ const Value t109252 = c2_53610; const Value t109254 = get(t109252, NM(30), SITE(72305)); const double t109255 = (num(t109254) * 0.5); set(t109252, NM(30), Value(t109255), SITE(72306)); t109255; });
(void)({ const Value t109256 = c2_53610; invoke(t109256, NM(184), SITE(72307), nullptr, uint32_t(0)); });
(void)({ const Value t109257 = c2_53610; invoke(t109257, NM(40), SITE(72308), nullptr, uint32_t(0)); });
bool ice_53626 = less(get(K_53607, NM(358), SITE(72309)), Value(0.6), 1); double W9_53627 = Jmax(1.6, (3.4 * num(m3_53613))); Value white2_53628 = ({ const Value t109258[] = {({ const Value t109259 = K_53607; ({ const Value t109260[] = {get(L3_53612, NM(303), SITE(72310)), G.WHITE5_677, Value((0.25 + (0.62 * num(get(L3_53612, NM(293), SITE(72311))))))}; invoke(t109259, NM(264), SITE(72312), t109260, uint32_t(3)); }); }), Value((ice_53626 ? 0.95 : 0.85))}; call(css12_53611, undefined, t109258, uint32_t(2)); }); double H6_53629 = f7914(Value(0.0), h4_53617, i_53608); double k__53630 = (W9_53627 / num(m3_53613));
(void)({ const Value t109261 = white2_53628; set(c2_53610, NM(27), t109261, SITE(72313)); t109261; });
(void)f7922((-1.0), (H6_53629 + 0.5), (H6_53629 * 0.5), (k__53630 * 0.4), (k__53630 * 0.9), c2_53610, X_53614, r_53616, m3_53613, y_53615);
(void)({ const Value t109262 = c2_53610; invoke(t109262, NM(180), SITE(72314), nullptr, uint32_t(0)); });
(void)({ const Value t109263 = c2_53610; ({ const Value t109264[] = {add(X_53614, Value((((-1.0) - (k__53630 * 0.5)) * num(m3_53613)))), Value((num(y_53615) - ((H6_53629 * 0.51) * num(m3_53613))))}; invoke(t109263, NM(187), SITE(72315), t109264, uint32_t(2)); }); });
(void)({ const Value t109265 = c2_53610; ({ const Value t109266[] = {add(X_53614, Value((((-1.0) + (k__53630 * 0.5)) * num(m3_53613)))), Value((num(y_53615) - ((H6_53629 * 0.52) * num(m3_53613))))}; invoke(t109265, NM(186), SITE(72316), t109266, uint32_t(2)); }); });
(void)({ const Value t109267 = c2_53610; ({ const Value t109268[] = {add(X_53614, Value(((3.0 + (k__53630 * 0.4)) * num(m3_53613)))), Value((num(y_53615) - ((H6_53629 * 0.485) * num(m3_53613))))}; invoke(t109267, NM(186), SITE(72317), t109268, uint32_t(2)); }); });
(void)({ const Value t109269 = c2_53610; ({ const Value t109270[] = {add(X_53614, Value(((3.0 + (k__53630 * 0.4)) * num(m3_53613)))), Value((num(y_53615) - ((H6_53629 * 0.44) * num(m3_53613))))}; invoke(t109269, NM(186), SITE(72318), t109270, uint32_t(2)); }); });
(void)({ const Value t109271 = c2_53610; ({ const Value t109272[] = {add(X_53614, Value(((3.0 - (k__53630 * 0.4)) * num(m3_53613)))), Value((num(y_53615) - ((H6_53629 * 0.45) * num(m3_53613))))}; invoke(t109271, NM(186), SITE(72319), t109272, uint32_t(2)); }); });
(void)({ const Value t109273 = c2_53610; invoke(t109273, NM(185), SITE(72320), nullptr, uint32_t(0)); });
(void)({ const Value t109274 = c2_53610; invoke(t109274, NM(182), SITE(72321), nullptr, uint32_t(0)); });
(void)f7922(3.0, (H6_53629 * 0.49), 0.0, (k__53630 * 0.7), (k__53630 * 1.7), c2_53610, X_53614, r_53616, m3_53613, y_53615);
if (!ice_53626) {
{
(void)({ const double t109275 = Jmax(0.6, (0.35 * num(m3_53613))); set(c2_53610, NM(183), Value(t109275), SITE(72322)); t109275; });
(void)({ const Value t109279 = ({ const Value t109276[] = {({ const Value t109277 = K_53607; ({ const Value t109278[] = {get(L3_53612, NM(303), SITE(72323)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t109277, NM(264), SITE(72324), t109278, uint32_t(3)); }); }), Value(0.5)}; call(css12_53611, undefined, t109276, uint32_t(2)); }); set(c2_53610, NM(179), t109279, SITE(72325)); t109279; });
(void)({ const Value t109280 = c2_53610; invoke(t109280, NM(180), SITE(72326), nullptr, uint32_t(0)); });
{ double e_53668 = 0.0;
for (; (e_53668 < 9.0); (e_53668 = (e_53668 + 1.0))) {
{
Value q2_53669 = ({ Value t109282 = get(K_53607, NM(154), SITE(72327)); f61(t109282, 0.5, e_53668, Value(9.0), undefined); }); bool lo_53670 = (Jmod(e_53668, 3.0) == 0.0); double b_53671 = (lo_53670 ? (H6_53629 * (1.0 - (0.46 * num(q2_53669)))) : ((H6_53629 * 0.47) * (1.0 - num(q2_53669)))); double a2_53672 = (lo_53670 ? (-1.0) : (3.0 + ({ double t109284 = ((num(({ const Value t109283[] = {Value(52.0), Value(e_53668)}; call(r_53616, undefined, t109283, uint32_t(2)); })) - 0.5) * k__53630); (t109284 * num(add(Value(0.6), q2_53669))); })));
(void)({ const Value t109285 = c2_53610; ({ const Value t109286[] = {add(X_53614, Value((a2_53672 * num(m3_53613)))), Value((num(y_53615) - (b_53671 * num(m3_53613))))}; invoke(t109285, NM(187), SITE(72328), t109286, uint32_t(2)); }); });
(void)({ const Value t109287 = c2_53610; ({ const Value t109288[] = {add(X_53614, Value((a2_53672 * num(m3_53613)))), Value((num(y_53615) - (Jmax(0.0, (b_53671 - (H6_53629 * 0.06))) * num(m3_53613))))}; invoke(t109287, NM(186), SITE(72329), t109288, uint32_t(2)); }); });
}
} }
(void)({ const Value t109289 = c2_53610; invoke(t109289, NM(184), SITE(72330), nullptr, uint32_t(0)); });
Value mist5_53667 = ({ const Value t109290 = K_53607; ({ const Value t109291[] = {get(L3_53612, NM(303), SITE(72331)), G.WHITE5_677, Value(0.6)}; invoke(t109290, NM(264), SITE(72332), t109291, uint32_t(3)); }); });
{ double e_53673 = 0.0;
for (; (e_53673 < 7.0); (e_53673 = (e_53673 + 1.0))) {
{
Value q2_53674 = ({ Value t109293 = get(K_53607, NM(154), SITE(72333)); f61(t109293, 0.16, e_53673, Value(7.0), undefined); }); Value x_53675 = add(X_53614, Value(((3.0 + ((e_53673 - 3.0) * 2.4)) * num(m3_53613)))); double yy_53676 = (num(y_53615) - ((1.0 + (num(q2_53674) * 11.0)) * num(m3_53613))); double R5_53677 = ((3.0 + (num(q2_53674) * 7.0)) * num(m3_53613));
(void)({ double t109294 = (0.3 * std::sin((M_PI * num(q2_53674)))); f69(c2_53610, x_53675, Value(yy_53676), (R5_53677 * 1.4), mist5_53667, Value(t109294), Value(e_53673)); });
}
} }
}
}
return undefined;
}
// marterl 15468
Value w7937(const Call& c) { Globals& G = *now_; (void)c;     Value K_53754 = c[0]; Value q2_53755 = c[1]; Value T5_53756 = c[2]; 
const Value t109523 = K_53754; needObject(t109523); Value c2_53757 = get(t109523, NM(160), SITE(72504)); Value L3_53758 = get(t109523, NM(192), SITE(72505)); Value css12_53759 = get(t109523, NM(263), SITE(72506)); const Value t109524 = T5_53756; needObject(t109524); Value x_53760 = get(t109524, NM(7), SITE(72507)); Value y_53761 = get(t109524, NM(8), SITE(72508)); Value m3_53762 = get(t109524, NM(265), SITE(72509)); Value fill_53763 = get(t109524, NM(182), SITE(72510)); Value ink2_53764 = get(t109524, NM(269), SITE(72511));
(void)({ const Value t109525 = ink2_53764; set(c2_53757, NM(179), t109525, SITE(72512)); t109525; });
(void)({ const double t109526 = 1.0; set(c2_53757, NM(183), Value(t109526), SITE(72513)); t109526; });
(void)({ const Value t109527 = T5_53756; ({ const Value t109528[] = {x_53760, y_53761, Value(0.5)}; invoke(t109527, NM(341), SITE(72514), t109528, uint32_t(3)); }); });
(void)({ const Value t109530 = ({ const Value t109529[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_53763, undefined, t109529, uint32_t(1)); }); set(c2_53757, NM(27), t109530, SITE(72515)); t109530; });
(void)({ const Value t109531 = c2_53757; invoke(t109531, NM(180), SITE(72516), nullptr, uint32_t(0)); });
(void)({ const Value t109532 = c2_53757; ({ const Value t109533[] = {Value((num(x_53760) - (0.1 * num(m3_53762)))), Value((num(y_53761) - (2.95 * num(m3_53762)))), Value((0.2 * num(m3_53762))), Value((2.95 * num(m3_53762)))}; invoke(t109532, NM(245), SITE(72517), t109533, uint32_t(4)); }); });
(void)({ const Value t109534 = c2_53757; invoke(t109534, NM(182), SITE(72518), nullptr, uint32_t(0)); });
(void)({ const Value t109535 = c2_53757; invoke(t109535, NM(180), SITE(72519), nullptr, uint32_t(0)); });
(void)({ const Value t109536 = c2_53757; ({ const Value t109537[] = {Value((num(x_53760) - (0.62 * num(m3_53762)))), Value((num(y_53761) - (2.35 * num(m3_53762))))}; invoke(t109536, NM(187), SITE(72520), t109537, uint32_t(2)); }); });
(void)({ const Value t109538 = c2_53757; ({ const Value t109539[] = {x_53760, Value((num(y_53761) - (2.9 * num(m3_53762))))}; invoke(t109538, NM(186), SITE(72521), t109539, uint32_t(2)); }); });
(void)({ const Value t109540 = c2_53757; ({ const Value t109541[] = {add(x_53760, Value((0.62 * num(m3_53762)))), Value((num(y_53761) - (2.35 * num(m3_53762))))}; invoke(t109540, NM(186), SITE(72522), t109541, uint32_t(2)); }); });
(void)({ const Value t109542 = c2_53757; ({ const Value t109543[] = {add(x_53760, Value((0.5 * num(m3_53762)))), Value((num(y_53761) - (1.3 * num(m3_53762))))}; invoke(t109542, NM(186), SITE(72523), t109543, uint32_t(2)); }); });
(void)({ const Value t109544 = c2_53757; ({ const Value t109545[] = {Value((num(x_53760) - (0.5 * num(m3_53762)))), Value((num(y_53761) - (1.3 * num(m3_53762))))}; invoke(t109544, NM(186), SITE(72524), t109545, uint32_t(2)); }); });
(void)({ const Value t109546 = c2_53757; invoke(t109546, NM(185), SITE(72525), nullptr, uint32_t(0)); });
(void)({ const Value t109547 = c2_53757; invoke(t109547, NM(182), SITE(72526), nullptr, uint32_t(0)); });
(void)({ const Value t109548 = c2_53757; invoke(t109548, NM(184), SITE(72527), nullptr, uint32_t(0)); });
(void)({ const Value t109549 = c2_53757; invoke(t109549, NM(180), SITE(72528), nullptr, uint32_t(0)); });
(void)({ const Value t109550 = c2_53757; ({ const Value t109551[] = {Value((num(x_53760) - (0.85 * num(m3_53762)))), Value((num(y_53761) - (2.3 * num(m3_53762))))}; invoke(t109550, NM(187), SITE(72529), t109551, uint32_t(2)); }); });
(void)({ const Value t109552 = c2_53757; ({ const Value t109553[] = {x_53760, Value((num(y_53761) - (3.1 * num(m3_53762))))}; invoke(t109552, NM(186), SITE(72530), t109553, uint32_t(2)); }); });
(void)({ const Value t109554 = c2_53757; ({ const Value t109555[] = {add(x_53760, Value((0.85 * num(m3_53762)))), Value((num(y_53761) - (2.3 * num(m3_53762))))}; invoke(t109554, NM(186), SITE(72531), t109555, uint32_t(2)); }); });
(void)({ const Value t109556 = c2_53757; ({ const Value t109557[] = {add(x_53760, Value((0.74 * num(m3_53762)))), Value((num(y_53761) - (2.16 * num(m3_53762))))}; invoke(t109556, NM(186), SITE(72532), t109557, uint32_t(2)); }); });
(void)({ const Value t109558 = c2_53757; ({ const Value t109559[] = {x_53760, Value((num(y_53761) - (2.86 * num(m3_53762))))}; invoke(t109558, NM(186), SITE(72533), t109559, uint32_t(2)); }); });
(void)({ const Value t109560 = c2_53757; ({ const Value t109561[] = {Value((num(x_53760) - (0.74 * num(m3_53762)))), Value((num(y_53761) - (2.16 * num(m3_53762))))}; invoke(t109560, NM(186), SITE(72534), t109561, uint32_t(2)); }); });
(void)({ const Value t109562 = c2_53757; invoke(t109562, NM(185), SITE(72535), nullptr, uint32_t(0)); });
(void)({ const Value t109565 = (less(get(K_53754, NM(358), SITE(72536)), Value(0.4), 1) ? ({ const Value t109563[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_53763, undefined, t109563, uint32_t(1)); }) : ({ const Value t109564[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_53763, undefined, t109564, uint32_t(1)); })); set(c2_53757, NM(27), t109565, SITE(72537)); t109565; });
(void)({ const Value t109566 = c2_53757; invoke(t109566, NM(182), SITE(72538), nullptr, uint32_t(0)); });
(void)({ const Value t109567 = c2_53757; invoke(t109567, NM(184), SITE(72539), nullptr, uint32_t(0)); });
(void)({ const Value t109569 = ({ const Value t109568[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_53763, undefined, t109568, uint32_t(1)); }); set(c2_53757, NM(179), t109569, SITE(72540)); t109569; });
(void)({ const double t109570 = Jmax(1.0, (0.1 * num(m3_53762))); set(c2_53757, NM(183), Value(t109570), SITE(72541)); t109570; });
(void)({ const Value t109571 = c2_53757; invoke(t109571, NM(180), SITE(72542), nullptr, uint32_t(0)); });
(void)({ const Value t109572 = c2_53757; ({ const Value t109573[] = {x_53760, Value((num(y_53761) - (1.35 * num(m3_53762))))}; invoke(t109572, NM(187), SITE(72543), t109573, uint32_t(2)); }); });
(void)({ const Value t109574 = c2_53757; ({ const Value t109575[] = {x_53760, Value((num(y_53761) - (2.3 * num(m3_53762))))}; invoke(t109574, NM(186), SITE(72544), t109575, uint32_t(2)); }); });
(void)({ const Value t109576 = c2_53757; ({ const Value t109577[] = {Value((num(x_53760) - (0.36 * num(m3_53762)))), Value((num(y_53761) - (2.1 * num(m3_53762))))}; invoke(t109576, NM(187), SITE(72545), t109577, uint32_t(2)); }); });
(void)({ const Value t109578 = c2_53757; ({ const Value t109579[] = {add(x_53760, Value((0.36 * num(m3_53762)))), Value((num(y_53761) - (2.1 * num(m3_53762))))}; invoke(t109578, NM(186), SITE(72546), t109579, uint32_t(2)); }); });
(void)({ const Value t109580 = c2_53757; invoke(t109580, NM(184), SITE(72547), nullptr, uint32_t(0)); });
if (less(get(K_53754, NM(358), SITE(72548)), Value(0.4), 0)) {
{
(void)({ const Value t109582 = ({ const Value t109581[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_53763, undefined, t109581, uint32_t(1)); }); set(c2_53757, NM(27), t109582, SITE(72549)); t109582; });
{ double e_53765 = (-2.0);
for (; (e_53765 < 3.0); (e_53765 = (e_53765 + 1.0))) {
{
(void)({ const Value t109584 = c2_53757; invoke(t109584, NM(180), SITE(72550), nullptr, uint32_t(0)); });
(void)({ const Value t109585 = c2_53757; ({ const Value t109586[] = {add(x_53760, Value(((e_53765 * 0.13) * num(m3_53762)))), Value((num(y_53761) - ((1.2 + (double(i32(e_53765) & i32(1.0)) * 0.1)) * num(m3_53762)))), Value((0.09 * num(m3_53762))), Value(0.0), Value(G.TAU11_676)}; invoke(t109585, NM(196), SITE(72551), t109586, uint32_t(5)); }); });
(void)({ const Value t109587 = c2_53757; invoke(t109587, NM(182), SITE(72552), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_53758, NM(224), SITE(72553)), Value(0.01), 1)) {
{
(void)({ const Value t109591 = ({ const Value t109588[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t109589 = L3_53758; ({ const Value t109590[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t109589, NM(132), SITE(72554), t109590, uint32_t(4)); }); }))))}; call(css12_53759, undefined, t109588, uint32_t(2)); }); set(c2_53757, NM(27), t109591, SITE(72555)); t109591; });
(void)({ const Value t109592 = c2_53757; ({ const Value t109593[] = {Value((num(x_53760) - 1.0)), Value((num(y_53761) - (1.5 * num(m3_53762)))), Value(2.0), Value(2.0)}; invoke(t109592, NM(46), SITE(72556), t109593, uint32_t(4)); }); });
}
}
return undefined;
}
// cattledrive 15814
Value w7951(const Call& c) { Globals& G = *now_; (void)c;     Value K_53898 = c[0]; Value q2_53899 = c[1]; Value T5_53900 = c[2]; 
double a2_53901 = (Jmod(({ double t110106 = (num(get(K_53898, NM(154), SITE(72951))) * 1.05); (t110106 + (num(({ const Value t110104 = T5_53900; ({ const Value t110105[] = {Value(1.0)}; invoke(t110104, NM(158), SITE(72952), t110105, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t110107 = K_53898; needObject(t110107); Value c2_53902 = get(t110107, NM(160), SITE(72953)); const Value t110108 = T5_53900; needObject(t110108); Value m3_53903 = get(t110108, NM(265), SITE(72954));
(void)({ const Value t110109 = c2_53902; const Value t110111 = get(t110109, NM(30), SITE(72955)); const double t110112 = (num(t110111) * num(({ const Value t110113[] = {Value(((119.0 - std::fabs(a2_53901)) / 9.0))}; call(G.clamp4_256, undefined, t110113, uint32_t(1)); }))); set(t110109, NM(30), Value(t110112), SITE(72956)); t110112; });
{ double j_53904 = 0.0;
for (; (j_53904 < 8.0); (j_53904 = (j_53904 + 1.0))) {
{
double X_53905 = ({ double t110116 = ({ Value t110115 = add(get(q2_53899, NM(78), SITE(72957)), Value(a2_53901)); (num(t110115) - (j_53904 * 3.1)); }); (t110116 - (truthy(j_53904) ? 2.0 : 0.0)); }); const Value t110119 = listOf(({ const Value t110117 = T5_53900; ({ const Value t110118[] = {Value(X_53905)}; invoke(t110117, NM(54), SITE(72958), t110118, uint32_t(1)); }); })); Value x_53906 = element(t110119, 0.0); Value y_53907 = element(t110119, 1.0);
if (!truthy(j_53904)) {
{
(void)({ const Value t110120 = K_53898; ({ const Value t110121[] = {Value((X_53905 + 1.8)), get(q2_53899, NM(139), SITE(72959)), made(SHAPE(1317), {TX(694), TX(6664), Value(2.0), TX(6665), Value((num(get(K_53898, NM(154), SITE(72960))) * 4.6)), TX(1266), Value(1.0)})}; invoke(t110120, NM(157), SITE(72961), t110121, uint32_t(3)); }); });
}
}
(void)({ const Value t110122 = K_53898; ({ const Value t110123[] = {TX(781), Value(X_53905), get(q2_53899, NM(139), SITE(72962)), made(SHAPE(1318), {Value(1.0), Value(({ double t110124 = (num(get(K_53898, NM(154), SITE(72963))) * 3.4); (t110124 + (j_53904 * 1.3)); })), ({ Value t110125 = listed({TX(6647), TX(6648), TX(6650)}); element(t110125, Jmod(j_53904, 3.0)); }), ((Jmod(j_53904, 3.0) == 2.0) ? TX(6651) : null), Value(true), ({ Value t110126 = get(K_53898, NM(154), SITE(72964)); add(t110126, Value(j_53904)); })})}; invoke(t110122, NM(1087), SITE(72965), t110123, uint32_t(4)); }); });
{ double e_53908 = 0.0;
for (; (e_53908 < 7.0); (e_53908 = (e_53908 + 1.0))) {
{
(void)({ const Value t110132 = ({ const Value t110128 = T5_53900; ({ const Value t110129[] = {({ Value t110131 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t110131, Jmod(({ double t110130 = e_53908; (t110130 + j_53904); }), 4.0)); })}; invoke(t110128, NM(182), SITE(72966), t110129, uint32_t(1)); }); }); set(c2_53902, NM(27), t110132, SITE(72967)); t110132; });
(void)({ const Value t110133 = c2_53902; invoke(t110133, NM(180), SITE(72968), nullptr, uint32_t(0)); });
(void)({ const Value t110134 = c2_53902; ({ const Value t110135[] = {add(x_53906, Value(((1.12 + (Jmod(e_53908, 4.0) * 0.14)) * num(m3_53903)))), Value((num(y_53907) - (({ double t110136 = (1.7 + ((e_53908 > 3.0) ? 0.2 : 0.0)); (t110136 + (truthy(j_53904) ? 0.0 : 0.12)); }) * num(m3_53903)))), Value((0.1 * num(m3_53903))), Value(0.0), Value(G.TAU11_676)}; invoke(t110134, NM(196), SITE(72969), t110135, uint32_t(5)); }); });
(void)({ const Value t110137 = c2_53902; invoke(t110137, NM(182), SITE(72970), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t110138 = K_53898; ({ const Value t110139[] = {({ Obj* t110140 = object(2); copyInto(t110140, q2_53899); t110140->put(NM(78), Value(((num(add(get(q2_53899, NM(78), SITE(72971)), Value(a2_53901))) - 28.0) + 0.0))); Value{t110140}; }), Value(0.01), Value(9.0), ({ Obj* t110141 = object(4); copyInto(t110141, ({ const Value t110142 = K_53898; ({ const Value t110143[] = {get(q2_53899, NM(141), SITE(72972))}; invoke(t110142, NM(379), SITE(72973), t110143, uint32_t(1)); }); })); t110141->put(NM(58), TX(1266)); t110141->put(NM(104), Value(2.0)); t110141->put(NM(105), TX(6665)); Value{t110141}; }), null}; invoke(t110138, NM(1515), SITE(72974), t110139, uint32_t(5)); }); });
return undefined;
}
// photo 16123
Value w7969(const Call& c) { Globals& G = *now_; (void)c;     Value K_54044 = c[0]; Value q2_54045 = c[1]; 
(void)({ const Value t110668 = K_54044; ({ const Value t110669[] = {get(q2_54045, NM(78), SITE(73382)), get(q2_54045, NM(139), SITE(73383)), ({ Obj* t110670 = object(4); copyInto(t110670, ({ const Value t110671 = K_54044; ({ const Value t110672[] = {get(q2_54045, NM(141), SITE(73384))}; invoke(t110671, NM(379), SITE(73385), t110672, uint32_t(1)); }); })); t110670->put(NM(58), TX(950)); t110670->put(NM(145), Value(1.0)); t110670->put(NM(104), Value(1.0)); Value{t110670}; })}; invoke(t110668, NM(157), SITE(73386), t110669, uint32_t(3)); }); });
(void)({ const Value t110673 = K_54044; ({ const Value t110674[] = {add(get(q2_54045, NM(78), SITE(73387)), Value(3.2)), get(q2_54045, NM(139), SITE(73388)), ({ Obj* t110675 = object(3); copyInto(t110675, ({ const Value t110676 = K_54044; ({ const Value t110677[] = {add(get(q2_54045, NM(141), SITE(73389)), Value(1.0))}; invoke(t110676, NM(379), SITE(73390), t110677, uint32_t(1)); }); })); t110675->put(NM(144), TX(1291)); t110675->put(NM(145), Value((-1.0))); Value{t110675}; })}; invoke(t110673, NM(157), SITE(73391), t110674, uint32_t(3)); }); });
(void)({ const Value t110678 = K_54044; ({ const Value t110679[] = {add(get(q2_54045, NM(78), SITE(73392)), Value(4.0)), get(q2_54045, NM(139), SITE(73393)), ({ const Value t110680[] = {K_54044, add(get(q2_54045, NM(141), SITE(73394)), Value(2.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.kid_694, undefined, t110680, uint32_t(3)); })}; invoke(t110678, NM(157), SITE(73395), t110679, uint32_t(3)); }); });
(void)({ const Value t110681 = K_54044; ({ const Value t110682[] = {made(SHAPE(462), {({ Value t110683 = listed({TX(639), TX(2133), TX(1618), TX(6673)}); element(t110683, Jmod(std::fabs(num(get(q2_54045, NM(141), SITE(73396)))), 4.0)); }), Value((num(get(q2_54045, NM(78), SITE(73397))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6689), Value(0.0), Value(1.0), Value(true)}), get(q2_54045, NM(139), SITE(73398)), get(get(K_54044, NM(150), SITE(73399)), NM(42), SITE(73400))}; invoke(t110681, NM(1513), SITE(73401), t110682, uint32_t(3)); }); });
return undefined;
}
// heap 16620
Value w7992(const Call& c) { (void)c;     Value K_54222 = c[0]; Value i_54223 = c[1]; Value T5_54224 = c[2]; 
Value P15_54225 = f139(K_54222, T5_54224, made(SHAPE(1325), {Value(1.0), Value(0.0)})); double h4_54226 = (62.0 + (26.0 * num(({ const Value t111137 = T5_54224; ({ const Value t111138[] = {Value(1.0)}; invoke(t111137, NM(158), SITE(73710), t111138, uint32_t(1)); }); })))); double W9_54227 = (270.0 + (90.0 * num(({ const Value t111139 = T5_54224; ({ const Value t111140[] = {Value(2.0)}; invoke(t111139, NM(158), SITE(73711), t111140, uint32_t(1)); }); })))); Value l_54228 = listed({listed({Value((-W9_54227)), Value((-14.0))}), listed({Value(((-W9_54227) * 0.72)), Value((h4_54226 * 0.28))}), listed({Value(((-W9_54227) * 0.55)), Value((h4_54226 * 0.3))}), listed({Value(((-W9_54227) * 0.3)), Value((h4_54226 * 0.82))}), listed({Value(((-W9_54227) * 0.2)), Value((h4_54226 * 0.97))}), listed({Value((-20.0)), Value(h4_54226)}), listed({Value((W9_54227 * 0.16)), Value(h4_54226)}), listed({Value((W9_54227 * 0.34)), Value((h4_54226 * 0.7))}), listed({Value((W9_54227 * 0.5)), Value((h4_54226 * 0.66))}), listed({Value((W9_54227 * 0.76)), Value((h4_54226 * 0.2))}), listed({Value(W9_54227), Value((-14.0))})});
(void)({ const Value t111141 = P15_54225; ({ const Value t111142[] = {l_54228, ({ const Value t111143 = K_54222; ({ const Value t111144[] = {({ const Value t111145 = K_54222; ({ const Value t111146[] = {({ const Value t111147 = K_54222; ({ const Value t111148[] = {get(i_54223, NM(139), SITE(73712)), ({ const Value t111149 = K_54222; ({ const Value t111150[] = {({ const Value t111151 = get(K_54222, NM(192), SITE(73713)); ({ const Value t111152[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t111151, NM(297), SITE(73714), t111152, uint32_t(1)); }); })}; invoke(t111149, NM(310), SITE(73715), t111150, uint32_t(1)); }); })}; invoke(t111147, NM(313), SITE(73716), t111148, uint32_t(2)); }); }), get(get(K_54222, NM(192), SITE(73717)), NM(79), SITE(73718)), Value((0.5 * (1.0 - num(get(get(K_54222, NM(192), SITE(73719)), NM(293), SITE(73720))))))}; invoke(t111145, NM(264), SITE(73721), t111146, uint32_t(3)); }); })}; invoke(t111143, NM(263), SITE(73722), t111144, uint32_t(1)); }); })}; invoke(t111141, NM(275), SITE(73723), t111142, uint32_t(2)); }); });
(void)({ const Value t111153 = P15_54225; ({ const Value t111154[] = {listed({listed({Value((W9_54227 * 0.16)), Value(h4_54226)}), listed({Value((W9_54227 * 0.34)), Value((h4_54226 * 0.7))}), listed({Value((W9_54227 * 0.5)), Value((h4_54226 * 0.66))}), listed({Value((W9_54227 * 0.76)), Value((h4_54226 * 0.2))}), listed({Value(W9_54227), Value((-14.0))}), listed({Value((W9_54227 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t111153, NM(280), SITE(73724), t111154, uint32_t(2)); }); });
(void)({ const Value t111155 = P15_54225; ({ const Value t111156[] = {listed({listed({listed({Value(((-W9_54227) * 0.72)), Value((h4_54226 * 0.2))}), listed({Value(((-W9_54227) * 0.1)), Value((h4_54226 * 0.5))}), listed({Value((W9_54227 * 0.3)), Value((h4_54226 * 0.5))})}), listed({listed({Value((W9_54227 * 0.5)), Value((h4_54226 * 0.4))}), listed({Value(((-W9_54227) * 0.05)), Value((h4_54226 * 0.72))}), listed({Value(((-W9_54227) * 0.2)), Value((h4_54226 * 0.95))})})}), ({ const Value t111157 = K_54222; ({ const Value t111158[] = {({ const Value t111159 = K_54222; ({ const Value t111160[] = {get(i_54223, NM(139), SITE(73725)), ({ const Value t111161 = get(K_54222, NM(192), SITE(73726)); ({ const Value t111162[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t111161, NM(297), SITE(73727), t111162, uint32_t(1)); }); })}; invoke(t111159, NM(313), SITE(73728), t111160, uint32_t(2)); }); }), Value(0.8)}; invoke(t111157, NM(263), SITE(73729), t111158, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T5_54224, NM(265), SITE(73730))))))}; invoke(t111155, NM(276), SITE(73731), t111156, uint32_t(3)); }); });
double k_54229 = double(i32((num(({ const Value t111163 = T5_54224; ({ const Value t111164[] = {Value(3.0)}; invoke(t111163, NM(158), SITE(73732), t111164, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_54230 = (-6.0);
if ((k_54229 == 0.0)) {
{
(void)({ const Value t111165 = P15_54225; ({ const Value t111166[] = {listed({listed({Value((a2_54230 - 28.0)), Value(h4_54226)}), listed({Value(a2_54230), Value((h4_54226 + 50.0))})}), listed({listed({Value((a2_54230 + 28.0)), Value(h4_54226)}), listed({Value(a2_54230), Value((h4_54226 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t111165, NM(286), SITE(73733), t111166, uint32_t(5)); }); });
(void)({ const Value t111167 = P15_54225; ({ const Value t111168[] = {listed({listed({listed({Value((a2_54230 - 28.0)), Value(h4_54226)}), listed({Value(a2_54230), Value((h4_54226 + 50.0))}), listed({Value((a2_54230 + 28.0)), Value(h4_54226)}), listed({Value((a2_54230 - 28.0)), Value(h4_54226)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T5_54224, NM(265), SITE(73734))))))}; invoke(t111167, NM(276), SITE(73735), t111168, uint32_t(3)); }); });
}
} else {
if ((k_54229 == 1.0)) {
{
(void)({ const Value t111169 = P15_54225; ({ const Value t111170[] = {listed({listed({Value((a2_54230 - 8.0)), Value((h4_54226 - 2.0))}), listed({Value((a2_54230 - 8.6)), Value((h4_54226 + 15.0))}), listed({Value((a2_54230 + 8.0)), Value((h4_54226 + 14.0))}), listed({Value((a2_54230 + 8.4)), Value((h4_54226 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t111169, NM(275), SITE(73736), t111170, uint32_t(2)); }); });
}
} else {
{
Value q2_54231 = Value(array());
{ double e_54232 = 0.0;
for (; (e_54232 <= 26.0); (e_54232 = (e_54232 + 1.0))) {
{
double u_54233 = (e_54232 / 26.0);
(void)({ const Value t111172 = q2_54231; ({ const Value t111173[] = {listed({Value(((a2_54230 - 21.0) + (42.0 * u_54233))), Value(((h4_54226 + 3.0) + ((15.0 * std::fabs(std::sin((u_54233 * 7.2)))) * (0.4 + (0.6 * u_54233)))))})}; invoke(t111172, NM(2), SITE(73737), t111173, uint32_t(1)); }); });
}
} }
(void)({ const Value t111174 = P15_54225; ({ const Value t111175[] = {listed({q2_54231, ({ const Value t111176 = q2_54231; ({ const Value t111177[] = {Value(function(w7993, "", 1, {}, 2))}; invoke(t111176, NM(16), SITE(73738), t111177, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54224, NM(265), SITE(73739))))))}; invoke(t111174, NM(276), SITE(73740), t111175, uint32_t(3)); }); });
(void)({ const Value t111178 = P15_54225; ({ const Value t111179[] = {listed({listed({listed({Value((a2_54230 - 14.0)), Value(h4_54226)}), listed({Value((a2_54230 - 14.0)), Value((h4_54226 + 11.0))})}), listed({listed({Value((a2_54230 + 2.0)), Value(h4_54226)}), listed({Value((a2_54230 + 2.0)), Value((h4_54226 + 10.0))})}), listed({listed({Value((a2_54230 + 17.0)), Value(h4_54226)}), listed({Value((a2_54230 + 17.0)), Value((h4_54226 + 15.0))})})}), get(P15_54225, NM(269), SITE(73741)), Value(0.7)}; invoke(t111178, NM(276), SITE(73742), t111179, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_54222, NM(192), SITE(73743)), NM(378), SITE(73744)), Value((-4.0)), 1) && less(get(T5_54224, NM(265), SITE(73745)), Value(0.3), 1))) {
{ double e_54236 = 0.0;
for (; (e_54236 < 5.0); (e_54236 = (e_54236 + 1.0))) {
{
(void)({ Value t111185 = get(K_54222, NM(160), SITE(73747)); ({ const Value t111184 = ({ const Value t111181 = T5_54224; ({ const Value t111182[] = {({ Value t111183 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t111183, Jmod(e_54236, 3.0)); })}; invoke(t111181, NM(270), SITE(73746), t111182, uint32_t(1)); }); }); set(t111185, NM(27), t111184, SITE(73748)); t111184; }); });
(void)({ const Value t111186 = get(K_54222, NM(160), SITE(73749)); ({ const Value t111187[] = {({ const Value t111188 = P15_54225; ({ const Value t111189[] = {Value(({ double t111191 = ((-40.0) + (e_54236 * 13.0)); (t111191 + (5.0 * std::sin(({ double t111190 = (num(get(K_54222, NM(154), SITE(73750))) * 0.05); (t111190 + (e_54236 * 2.0)); })))); }))}; invoke(t111188, NM(114), SITE(73751), t111189, uint32_t(1)); }); }), ({ const Value t111192 = P15_54225; ({ const Value t111193[] = {Value((h4_54226 + 1.8))}; invoke(t111192, NM(271), SITE(73752), t111193, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T5_54224, NM(265), SITE(73753)))))), Value(Jmax(1.5, (1.8 * num(get(T5_54224, NM(265), SITE(73754))))))}; invoke(t111186, NM(46), SITE(73755), t111187, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t111194 = P15_54225; ({ const Value t111195[] = {Value(a2_54230), Value((h4_54226 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t111194, NM(289), SITE(73756), t111195, uint32_t(5)); }); });
return undefined;
}
// kirk 17594
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54767 = c[0]; Value k_54768 = c[1]; Value wall5_54769 = c[2]; Value roof5_54770 = c[3]; 
double h4_54771 = (13.0 + (Jmod(num(k_54768), 5.0) * 1.4)); double w_54772 = 5.6; double t_54773 = Jmod(num(k_54768), 4.0);
(void)({ const Value t112887 = P15_54767; ({ const Value t112888[] = {Value((w_54772 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall5_54769, roof5_54770, Value(1.6)}; invoke(t112887, NM(96), SITE(74772), t112888, uint32_t(8)); }); });
(void)({ const Value t112889 = P15_54767; ({ const Value t112890[] = {Value((w_54772 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_54768, made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t112889, NM(284), SITE(74773), t112890, uint32_t(10)); }); });
(void)({ const Value t112891 = P15_54767; ({ const Value t112892[] = {Value(0.0), Value((-1.0)), Value(w_54772), Value((h4_54771 + 1.0)), wall5_54769}; invoke(t112891, NM(113), SITE(74774), t112892, uint32_t(5)); }); });
(void)({ const Value t112893 = P15_54767; ({ const Value t112894[] = {Value(1.9), Value((h4_54771 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_54768, Value(1.0)), made(SHAPE(452), {Value(1.0), Value(0.2)})}; invoke(t112893, NM(284), SITE(74775), t112894, uint32_t(10)); }); });
(void)({ const Value t112895 = P15_54767; ({ const Value t112896[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t112895, NM(113), SITE(74776), t112896, uint32_t(6)); }); });
if ((t_54773 == 0.0)) {
(void)({ const Value t112897 = P15_54767; ({ const Value t112898[] = {listed({listed({Value((-0.4)), Value((h4_54771 - 0.2))}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 14.0))}), listed({Value((w_54772 + 0.4)), Value((h4_54771 - 0.2))})}), ({ const Value t112899 = P15_54767; ({ const Value t112900[] = {G.SLATE_463}; invoke(t112899, NM(279), SITE(74777), t112900, uint32_t(1)); }); })}; invoke(t112897, NM(275), SITE(74778), t112898, uint32_t(2)); }); });
} else {
if ((t_54773 == 1.0)) {
(void)({ const Value t112901 = P15_54767; ({ const Value t112902[] = {listed({listed({Value((-0.4)), Value((h4_54771 - 0.2))}), listed({Value(0.5), Value((h4_54771 + 2.0))}), listed({Value((-0.1)), Value((h4_54771 + 4.0))}), listed({Value(1.6), Value((h4_54771 + 6.4))}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 10.0))}), listed({Value((w_54772 - 1.6)), Value((h4_54771 + 6.4))}), listed({Value((w_54772 + 0.1)), Value((h4_54771 + 4.0))}), listed({Value((w_54772 - 0.5)), Value((h4_54771 + 2.0))}), listed({Value((w_54772 + 0.4)), Value((h4_54771 - 0.2))})}), ({ const Value t112903 = P15_54767; ({ const Value t112904[] = {G.COPPER2_714}; invoke(t112903, NM(279), SITE(74779), t112904, uint32_t(1)); }); })}; invoke(t112901, NM(275), SITE(74780), t112902, uint32_t(2)); }); });
} else {
if ((t_54773 == 2.0)) {
{
(void)({ const Value t112905 = P15_54767; ({ const Value t112906[] = {listed({listed({Value(0.0), Value((h4_54771 - 0.1))}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 5.0))}), listed({Value(w_54772), Value((h4_54771 - 0.1))})}), wall5_54769}; invoke(t112905, NM(275), SITE(74781), t112906, uint32_t(2)); }); });
(void)({ const Value t112907 = P15_54767; ({ const Value t112908[] = {listed({listed({Value((-0.5)), Value((h4_54771 - 0.6))}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 5.6))}), listed({Value((w_54772 + 0.5)), Value((h4_54771 - 0.6))}), listed({Value((w_54772 + 0.5)), Value(h4_54771)}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 6.4))}), listed({Value((-0.5)), Value(h4_54771)})}), ({ const Value t112909 = P15_54767; ({ const Value t112910[] = {roof5_54770}; invoke(t112909, NM(279), SITE(74782), t112910, uint32_t(1)); }); })}; invoke(t112907, NM(275), SITE(74783), t112908, uint32_t(2)); }); });
}
} else {
(void)({ const Value t112911 = P15_54767; ({ const Value t112912[] = {listed({listed({Value((-0.5)), Value((h4_54771 - 0.2))}), listed({Value(1.2), Value((h4_54771 + 4.0))}), listed({Value((w_54772 / 2.0)), Value((h4_54771 + 12.0))}), listed({Value((w_54772 - 1.2)), Value((h4_54771 + 4.0))}), listed({Value((w_54772 + 0.5)), Value((h4_54771 - 0.2))})}), ({ const Value t112913 = P15_54767; ({ const Value t112914[] = {roof5_54770}; invoke(t112913, NM(279), SITE(74784), t112914, uint32_t(1)); }); })}; invoke(t112911, NM(275), SITE(74785), t112912, uint32_t(2)); }); });
}
}
}
Value top3_54774 = add(Value(h4_54771), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_54773));
(void)({ const Value t112915 = P15_54767; ({ const Value t112916[] = {listed({listed({listed({Value((w_54772 / 2.0)), top3_54774}), listed({Value((w_54772 / 2.0)), add(top3_54774, Value(1.8))})}), listed({listed({Value(((w_54772 / 2.0) - 0.5)), add(top3_54774, Value(1.2))}), listed({Value(((w_54772 / 2.0) + 0.5)), add(top3_54774, Value(1.2))})})}), get(P15_54767, NM(269), SITE(74786)), Value(0.9)}; invoke(t112915, NM(276), SITE(74787), t112916, uint32_t(3)); }); });
if (less(get(P15_54767, NM(265), SITE(74788)), Value(0.9), 1)) {
{
(void)({ const Value t112917 = P15_54767; ({ const Value t112918[] = {Value((w_54772 / 2.0)), Value((h4_54771 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t112917, NM(262), SITE(74789), t112918, uint32_t(4)); }); });
}
}
(void)({ const Value t112919 = P15_54767; ({ const Value t112920[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_54771)}), listed({Value(w_54772), Value(h4_54771)}), listed({Value(w_54772), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t112919, NM(282), SITE(74790), t112920, uint32_t(3)); }); });
return undefined;
}
// species 20181
Value w8264(const Call& c) { (void)c;     Value r_55903 = c[0]; 
return (less(r_55903, Value(0.5), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : (less(r_55903, Value(0.62), 0) ? listed({TX(1857), Value(13.0), Value(20.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// draw 22970
Value w8364(const Call& c) { Globals& G = *now_; (void)c;     Value x_56289 = c[0]; Value w_56290 = c[1]; Value h4_56291 = c[2]; Value r_56292 = c[3]; 
Value g_56293 = ({ const Value t116220 = x_56289; ({ const Value t116221[] = {Value(0.0), Value(0.0), Value(0.0), h4_56291}; invoke(t116220, NM(295), SITE(76691), t116221, uint32_t(4)); }); });
(void)({ const Value t116222 = listed({listed({TX(6808), Value(0.0)}), listed({TX(6809), Value(0.35)}), listed({TX(6810), Value(0.6)}), listed({TX(6018), Value(0.8)}), listed({TX(6811), Value(1.0)})}); ({ const Value t116223[] = {Value(function(w8365, "", 1, {g_56293}, 2))}; invoke(t116222, NM(21), SITE(76692), t116223, uint32_t(1)); }); });
(void)({ const Value t116224 = g_56293; set(x_56289, NM(27), t116224, SITE(76693)); t116224; });
(void)({ const Value t116225 = x_56289; ({ const Value t116226[] = {Value(0.0), Value(0.0), w_56290, h4_56291}; invoke(t116225, NM(46), SITE(76694), t116226, uint32_t(4)); }); });
(void)({ const Value t116227[] = {x_56289, w_56290, h4_56291, Value(0.82), Value(0.1), TX(6812), r_56292}; call(G.hills_913, undefined, t116227, uint32_t(7)); });
(void)({ const Value t116228[] = {x_56289, w_56290, h4_56291, Value(0.92), Value(0.08), TX(6813), r_56292}; call(G.hills_913, undefined, t116228, uint32_t(7)); });
return undefined;
}
// function 26319
Value w8427(const Call& c) { (void)c;     Value q2_56525 = c[0]; 
Value n3_56526 = ({ const Value t116702 = ({ const Value t116701 = ({ const Value t116699 = q2_56525; ({ const Value t116700[] = {regex(TX(335), "g")}; invoke(t116699, NM(598), SITE(76948), t116700, uint32_t(1)); }); }); truthy(t116701) ? t116701 : Value(array()); }); ({ const Value t116703[] = {Value(function(w8428, "", 1, {}, 2))}; invoke(t116702, NM(16), SITE(76949), t116703, uint32_t(1)); }); }); Value x_56527 = ({ const Value t116704 = n3_56526; ({ const Value t116705[] = {Value(function(w8429, "", 1, {}, 2))}; invoke(t116704, NM(16), SITE(76950), t116705, uint32_t(1)); }); }); Value y_56528 = ({ const Value t116706 = n3_56526; ({ const Value t116707[] = {Value(function(w8430, "", 1, {}, 2))}; invoke(t116706, NM(16), SITE(76951), t116707, uint32_t(1)); }); });
return listed({({ const Value t116708 = global(NM(14), SITE(76952)); ({ Arr* t116709 = array(1); spread(t116709, x_56527); const Value t116709r = invoke(t116708, NM(252), SITE(76953), t116709->a, uint32_t(t116709->n)); keep(t116709); t116709r; }); }), ({ const Value t116710 = global(NM(14), SITE(76954)); ({ Arr* t116711 = array(1); spread(t116711, y_56528); const Value t116711r = invoke(t116710, NM(252), SITE(76955), t116711->a, uint32_t(t116711->n)); keep(t116711); t116711r; }); }), ({ const Value t116712 = global(NM(14), SITE(76956)); ({ Arr* t116713 = array(1); spread(t116713, x_56527); const Value t116713r = invoke(t116712, NM(251), SITE(76957), t116713->a, uint32_t(t116713->n)); keep(t116713); t116713r; }); }), ({ const Value t116714 = global(NM(14), SITE(76958)); ({ Arr* t116715 = array(1); spread(t116715, y_56528); const Value t116715r = invoke(t116714, NM(251), SITE(76959), t116715->a, uint32_t(t116715->n)); keep(t116715); t116715r; }); })});
}
// now4 28846
bool f8518(Value l_56777, Value was_56774, double ttc_56773) { 
return (less(was_56774, l_56777, 1) && less(Value(ttc_56773), l_56777, 2));
}
// function 28904
Value w8523(const Call& c) { (void)c;     Value a2_56802 = c[0]; Value b_56803 = c[1]; 
return Value(({ Value t117389 = get(a2_56802, NM(78), SITE(77429)); (num(t117389) - num(get(b_56803, NM(78), SITE(77430)))); }));
}
// postKind 29210
Value w8542(const Call& c) { Globals& G = *now_; (void)c;     Value w_56849 = c[0]; Value X_56850 = c[1]; 
Value id_56851 = element(({ const Value t117480 = w_56849; ({ const Value t117481[] = {X_56850}; invoke(t117480, NM(427), SITE(77543), t117481, uint32_t(1)); }); }), 0.0); Value R5_56852 = element(get(get(w_56849, NM(79), SITE(77544)), NM(419), SITE(77545)), id_56851); Value k_56853 = ({ const Value t117483 = ({ const Value t117482 = get(R5_56852, NM(1021), SITE(77546)); !t117482.none() ? t117482 : get(get(w_56849, NM(79), SITE(77547)), NM(1021), SITE(77548)); }); !t117483.none() ? t117483 : TX(2597); });
return (truthy(get(R5_56852, NM(130), SITE(77550))) ? TX(237) : (equal(k_56853, TX(2597)) ? ({ const Value t117486 = ({ Value t117485 = G.NEAR2_1092; element(t117485, ({ const Value t117484[] = {get(w_56849, NM(79), SITE(77549)), id_56851}; call(G.kitOf4_1083, undefined, t117484, uint32_t(2)); })); }); truthy(t117486) ? t117486 : TX(991); }) : k_56853));
}
// other 29872
Value w8608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57166 = c[0]; 
return ({ const Value t118342 = get(get(self, NM(562), SITE(78472)), NM(204), SITE(78473)); ({ const Value t118343[] = {Value(function(w8609, "", 1, {s2_57166}, 2))}; invoke(t118342, NM(56), SITE(78474), t118343, uint32_t(1)); }); });
}
// function 30514
Value w8669(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_57487 = c[0]; 
return Value(({ Value t119114 = get(e_57487, NM(726), SITE(79252)); equal(t119114, get(self, NM(562), SITE(79253))); }));
}
// verge 37523
Value w9066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59202 = c[0]; Value side7_59203 = c[1]; 
return ({ const Value t123682[] = {({ const Value t123684 = self; Value t123683 = get(t123684, NM(561), SITE(83622)); if (!truthy(t123683)) { t123683 = construct(global(NM(423), SITE(83624)), nullptr, uint32_t(0)); set(t123684, NM(561), t123683, SITE(83623)); } t123683; }), Value(({ double t123685 = (std::floor((num(s2_59202) / 10.0)) * 2.0); (t123685 + (less(side7_59203, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w9067, "", 0, {s2_59202, side7_59203, self}, 2))}; call(G.keep_1338, undefined, t123682, uint32_t(3)); });
}
// wordSize 38834
Value w9178(const Call& c) { (void)c;     Value S37_59684 = c[0]; 
return Value(((({ Value t125176 = get(S37_59684, NM(127), SITE(84549)); (num(t125176) - num(get(S37_59684, NM(126), SITE(84550)))); }) < 8.0) ? 0.8 : 1.0));
}
// function 39985
static Sleeper g9258(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_60003 = c.fn->held_()[0]; const Value o_60005 = c.fn->held_()[1]; const Value list5_60004 = c.fn->held_()[2]; Value S37_60006 = c[0]; 
Value a2_60007 = ({ const Value t126262 = S37_60006; ({ const Value t126263[] = {(equal(Value(kindOf(who3_60003)), TX(125)) ? ({ const Value t126264[] = {S37_60006}; call(who3_60003, undefined, t126264, uint32_t(1)); }) : (truthy(({ const Value t126267 = global(NM(175), SITE(85552)); ({ const Value t126268[] = {who3_60003}; invoke(t126267, NM(1504), SITE(85553), t126268, uint32_t(1)); }); })) ? ({ const Value t126265 = S37_60006; ({ const Value t126266[] = {who3_60003}; invoke(t126265, NM(1063), SITE(85551), t126266, uint32_t(1)); }); }) : who3_60003)), get(o_60005, NM(131), SITE(85554))}; invoke(t126262, NM(1064), SITE(85555), t126263, uint32_t(2)); }); });
if (truthy(get(o_60005, NM(58), SITE(85556)))) {
(void)({ const Value t126271 = (equal(Value(kindOf(get(o_60005, NM(58), SITE(85559)))), TX(125)) ? ({ const Value t126269 = o_60005; ({ const Value t126270[] = {S37_60006}; invoke(t126269, NM(58), SITE(85557), t126270, uint32_t(1)); }); }) : get(o_60005, NM(58), SITE(85558))); set(a2_60007, NM(58), t126271, SITE(85560)); t126271; });
}
Value t_60008 = ({ const Value t126279 = get(o_60005, NM(684), SITE(85561)); !truthy(t126279) ? t126279 : ({ const Value t126272 = S37_60006; ({ const Value t126273[] = {element(get(o_60005, NM(684), SITE(85562)), 0.0), ({ Value t126275 = get(S37_60006, NM(7), SITE(85563)); add(t126275, ({ const Value t126274 = element(get(o_60005, NM(684), SITE(85564)), 1.0); !t126274.none() ? t126274 : Value(0.8); })); }), ({ Value t126277 = get(S37_60006, NM(139), SITE(85565)); add(t126277, ({ const Value t126276 = element(get(o_60005, NM(684), SITE(85566)), 2.0); !t126276.none() ? t126276 : Value((-0.05)); })); }), ({ const Value t126278 = element(get(o_60005, NM(684), SITE(85567)), 3.0); truthy(t126278) ? t126278 : Value(object()); })}; invoke(t126272, NM(684), SITE(85568), t126273, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t126280 = a2_60007; ({ const Value t126281[] = {get(S37_60006, NM(7), SITE(85569)), get(S37_60006, NM(139), SITE(85570)), get(o_60005, NM(1062), SITE(85571))}; invoke(t126280, NM(1062), SITE(85572), t126281, uint32_t(3)); }); })});
for (Walk t126282(list5_60004); t126282.next();) { const Value t126283 = listOf(t126282.now()); Value pose3_60009 = element(t126283, 0.0); Value p_60010 = element(t126283, 1.0); Value q2_60011 = element(t126283, 2.0); Value t126284 = element(t126283, 3.0); if (t126284.undef()) t126284 = Value(object()); Value m3_60012 = t126284;
{
if (truthy(({ const Value t126287 = get(m3_60012, NM(1060), SITE(85573)); !truthy(t126287) ? t126287 : Value(!truthy(({ const Value t126285 = S37_60006; ({ const Value t126286[] = {get(m3_60012, NM(1060), SITE(85574))}; invoke(t126285, NM(254), SITE(85575), t126286, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t126288 = m3_60012; needObject(t126288); Value snd_60013 = get(t126288, NM(1048), SITE(85576)); Value t126289 = get(t126288, NM(1049), SITE(85577)); if (t126289.undef()) t126289 = Value((-20.0)); Value dB_60014 = t126289; Value chance_60015 = get(t126288, NM(1060), SITE(85578)); Value rest5_60016 = restOf(t126288, {NM(1048), NM(1049), NM(1060)});
if (truthy(snd_60013)) {
(void)({ const Value t126290 = S37_60006; ({ const Value t126291[] = {snd_60013, dB_60014, a2_60007, Value(0.3)}; invoke(t126290, NM(1048), SITE(85579), t126291, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t126292 = a2_60007; ({ const Value t126293[] = {pose3_60009, ({ const Value t126294 = S37_60006; ({ const Value t126295[] = {p_60010, q2_60011}; invoke(t126294, NM(146), SITE(85580), t126295, uint32_t(2)); }); }), ({ Obj* t126296 = object(2); copyInto(t126296, ((isIn(TX(6965), rest5_60016) || !truthy(get(o_60005, NM(58), SITE(85582)))) ? Value(object()) : made(SHAPE(140), {get(a2_60007, NM(58), SITE(85581))}))); copyInto(t126296, rest5_60016); Value{t126296}; })}; invoke(t126292, NM(1066), SITE(85583), t126293, uint32_t(3)); }); })});
}
}
if (truthy(t_60008)) {
(void)({ const bool t126297 = true; set(t_60008, NM(1070), Value(t126297), SITE(85584)); t126297; });
}
if (truthy(get(o_60005, NM(1057), SITE(85585)))) {
(void)({ const Value t126298 = ({ 0.0; undefined; }); set(a2_60007, NM(58), t126298, SITE(85586)); t126298; });
}
(void)(co_await Each{({ const Value t126299 = a2_60007; ({ const Value t126300[] = {({ const Value t126301 = get(o_60005, NM(534), SITE(85587)); truthy(t126301) ? t126301 : Value(0.0); }), get(o_60005, NM(1062), SITE(85588))}; invoke(t126299, NM(581), SITE(85589), t126300, uint32_t(2)); }); })});
co_return undefined;
}
Value w9258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// push 44230
static Sleeper g9330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_60202 = c.fn->held_()[0]; const Value S37_60201 = c.fn->held_()[1]; const Value c2_60203 = c.fn->held_()[2]; Value x_60205 = c[0]; 
(void)({ const Value t127202 = TX(1252); set(a2_60202, NM(144), t127202, SITE(86244)); t127202; });
double dir_60206 = (less(x_60205, get(a2_60202, NM(7), SITE(86245)), 0) ? (-1.0) : 1.0);
(void)({ const Value t127203 = S37_60201; ({ const Value t127204[] = {({ const Value t127205 = Value(function(w9331, "", 0, {a2_60202, c2_60203}, 0)); call(t127205, undefined, nullptr, uint32_t(0)); })}; invoke(t127203, NM(343), SITE(86246), t127204, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127206 = a2_60202; ({ const Value t127207[] = {x_60205, get(S37_60201, NM(139), SITE(86247)), made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t127206, NM(1062), SITE(86248), t127207, uint32_t(3)); }); })});
co_return undefined;
}
Value w9330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44770
Value w9371(const Call& c) { (void)c;   const Value S37_60329 = c.fn->held_()[0];  Value a2_60334 = c[0]; Value i_60335 = c[1]; 
return ({ const Value t128314 = a2_60334; ({ const Value t128315[] = {Value(({ Value t128316 = get(S37_60329, NM(7), SITE(87029)); (num(t128316) - (num(i_60335) * 0.5)); })), get(S37_60329, NM(139), SITE(87030))}; invoke(t128314, NM(1062), SITE(87031), t128315, uint32_t(2)); }); });
}
// function 45038
static Sleeper g9402(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60417 = c[0]; 
Value s2_60418 = ({ const Value t128833 = S37_60417; ({ const Value t128834[] = {TX(13), TX(9)}; invoke(t128833, NM(1063), SITE(87403), t128834, uint32_t(2)); }); }); Value a2_60419 = ({ const Value t128835 = S37_60417; ({ const Value t128836[] = {({ const Value t128837 = S37_60417; ({ const Value t128838[] = {TX(40), TX(996), TX(1240)}; invoke(t128837, NM(1063), SITE(87404), t128838, uint32_t(3)); }); }), s2_60418}; invoke(t128835, NM(1064), SITE(87405), t128836, uint32_t(2)); }); });
(void)({ const Value t128839 = S37_60417; ({ const Value t128840[] = {TX(1550), Value((-20.0)), a2_60419}; invoke(t128839, NM(1048), SITE(87406), t128840, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128841 = a2_60419; ({ const Value t128842[] = {get(S37_60417, NM(7), SITE(87407)), get(S37_60417, NM(139), SITE(87408)), made(SHAPE(229), {Value(0.9)})}; invoke(t128841, NM(1062), SITE(87409), t128842, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128843 = a2_60419; ({ const Value t128844[] = {TX(1273), Value(4.0)}; invoke(t128843, NM(1066), SITE(87410), t128844, uint32_t(2)); }); })});
(void)({ const Value t128845 = S37_60417; ({ const Value t128846[] = {TX(1550), Value((-20.0)), a2_60419}; invoke(t128845, NM(1048), SITE(87411), t128846, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128847 = a2_60419; ({ const Value t128848[] = {Value((equal(s2_60418, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(229), {Value(0.9)})}; invoke(t128847, NM(581), SITE(87412), t128848, uint32_t(2)); }); })});
co_return undefined;
}
Value w9402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp7 45825
Value w9423(const Call& c) { (void)c;     Value x_60485 = c[0]; Value t129114 = c[1]; if (t129114.undef()) t129114 = Value(0.0); Value a2_60486 = t129114; Value t129115 = c[2]; if (t129115.undef()) t129115 = Value(1.0); Value b_60487 = t129115; 
return (less(x_60485, a2_60486, 0) ? a2_60486 : (less(x_60485, b_60487, 1) ? b_60487 : x_60485));
}
// x 46292
Value w9475(const Call& c) { (void)c;   const Value g_60669 = c.fn->held_()[0]; const Value L3_60670 = c.fn->held_()[1];   
return Value(({ Value t129723 = get(g_60669, NM(78), SITE(88120)); (num(t129723) - num(get(get(L3_60670, NM(1071), SITE(88121)), NM(78), SITE(88122)))); }));
}
// leave 46316
Value w9483(const Call& c) { (void)c; Value self = c.self;  const Value g_60669 = c.fn->held_()[0]; const Value L3_60670 = c.fn->held_()[1];   
(void)({ const bool t129762 = false; set(g_60669, NM(530), Value(t129762), SITE(88147)); t129762; });
(void)({ const Value t129763 = get(g_60669, NM(153), SITE(88148)); set(g_60669, NM(76), t129763, SITE(88149)); t129763; });
(void)({ const Value t129764 = L3_60670; ({ const Value t129765[] = {TX(4793), Value((-16.0)), self, Value(0.8)}; invoke(t129764, NM(1048), SITE(88150), t129765, uint32_t(4)); }); });
return undefined;
}
// function 46530
Value w9501(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_60759 = c.fn->held_()[0];  Value g_60762 = c[0]; 
return ({ const Value t130134 = ({ const bool t130130 = less(get(g_60762, NM(153), SITE(88519)), Value(0.0), 0); t130130 ? Value(t130130) : get(g_60762, NM(1070), SITE(88520)); }); !truthy(t130134) ? t130134 : ({ const Value t130131[] = {g_60762, ({ Value t130132 = get(a2_60759, NM(7), SITE(88521)); add(t130132, get(get(self, NM(1071), SITE(88522)), NM(78), SITE(88523))); }), get(a2_60759, NM(139), SITE(88524)), Value(((num(({ const Value t130133[] = {g_60762}; call(G.width_1359, undefined, t130133, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1548, undefined, t130131, uint32_t(5)); }); });
}
// stories 46587
Value w9513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t130207 = lengthOf(({ const Value t130203 = get(self, NM(2930), SITE(88605)); ({ const Value t130204[] = {Value(function(w9514, "", 1, {}, 2))}; invoke(t130203, NM(53), SITE(88606), t130204, uint32_t(1)); }); }), SITE(88607)); add(t130207, lengthOf(({ const Value t130205 = get(get(self, NM(1439), SITE(88608)), NM(204), SITE(88609)); ({ const Value t130206[] = {Value(function(w9515, "", 1, {}, 2))}; invoke(t130205, NM(53), SITE(88610), t130206, uint32_t(1)); }); }), SITE(88611))); });
}
// function 46692
Value w9543(const Call& c) { (void)c;   const Value like_60842 = c.fn->held_()[0];  Value a2_60858 = c[0]; Value b_60859 = c[1]; 
return Value(({ Value t130428 = ({ const Value t130426[] = {a2_60858}; call(like_60842, undefined, t130426, uint32_t(1)); }); (num(t130428) - num(({ const Value t130427[] = {b_60859}; call(like_60842, undefined, t130427, uint32_t(1)); }))); }));
}
// function 47468
Value w9669(const Call& c) { (void)c;     Value q2_61621 = c[0]; Value r_61622 = c[1]; 
return add(q2_61621, element(r_61622, 1.0));
}
// make 49235
Value w9836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62015 = c[0]; 
Value out10_62016 = Value(array()); Value w_62017 = get(self, NM(4), SITE(90566)); Value K_62018 = get(self, NM(1130), SITE(90567)); double S03_62019 = (num(j_62015) * G.CELL7_1594); Value N8_62020 = ({ const Value t132797 = self; ({ const Value t132798[] = {Value((S03_62019 + 1.0))}; invoke(t132797, NM(1399), SITE(90568), t132798, uint32_t(1)); }); }); bool stony_62021 = equal(get(self, NM(50), SITE(90569)), TX(64)); double busy3_62022 = ({ double t132804 = (0.35 + (1.3 * Jpow(num(({ const Value t132799 = self; ({ const Value t132800[] = {Value(50.0), ({ const Value t132801[] = {Value((num(j_62015) / 5.0))}; call(G.floor4_1599, undefined, t132801, uint32_t(1)); })}; invoke(t132799, NM(203), SITE(90570), t132800, uint32_t(2)); }); })), 1.4))); (t132804 + (0.3 * num(({ const Value t132802 = self; ({ const Value t132803[] = {Value(51.0), j_62015}; invoke(t132802, NM(203), SITE(90571), t132803, uint32_t(2)); }); })))); }); Value region2_62023 = ({ const Value t132805 = w_62017; ({ const Value t132806[] = {Value((S03_62019 + 25.0))}; invoke(t132805, NM(433), SITE(90572), t132806, uint32_t(1)); }); }); Value town2_62024 = ({ const Value t132807 = get(region2_62023, NM(130), SITE(90573)); !truthy(t132807) ? t132807 : Value(!truthy(get(region2_62023, NM(1019), SITE(90574)))); });
Value area5_62025 = Value(function(w9837, "area5", 2, {out10_62016}, 2)); Value line9_62026 = Value(function(w9838, "line9", 3, {out10_62016}, 2));
Value free4_62027 = Value(function(w9839, "free4", 2, {self}, 2)); Value near13_62028 = Value(function(w9840, "near13", 1, {w_62017}, 2)); Value far7_62029 = Value(function(w9841, "far7", 1, {w_62017}, 2));
Value throwN_62031 = Value(function(w9844, "throwN", 3, {Value(busy3_62022), j_62015, self}, 2));
Value someLane_62033 = Value(function(w9847, "someLane", 2, {w_62017}, 2));
{ double X_62084 = S03_62019;
for (; ({ double t132810 = X_62084; (t132810 < (S03_62019 + G.CELL7_1594)); }); (void)(X_62084 = ({ double t132808 = X_62084; (t132808 + G.STEP5_1595); }))) {
{
Value p_62085 = ({ const Value t132811 = self; ({ const Value t132812[] = {Value((X_62084 - 1.0))}; invoke(t132811, NM(122), SITE(90575), t132812, uint32_t(1)); }); }); Value q2_62086 = ({ const Value t132813 = self; ({ const Value t132814[] = {Value((X_62084 + 1.0))}; invoke(t132813, NM(122), SITE(90576), t132814, uint32_t(1)); }); });
if (((((({ Value t132815 = get(p_62085, NM(214), SITE(90577)); !equal(t132815, get(q2_62086, NM(214), SITE(90578))); }) && !equal(get(p_62085, NM(57), SITE(90579)), TX(29))) && !equal(get(q2_62086, NM(57), SITE(90580)), TX(29))) && !equal(get(p_62085, NM(57), SITE(90581)), TX(227))) && !equal(get(q2_62086, NM(57), SITE(90582)), TX(227)))) {
{
Value Q6_62087 = ({ const Value t132816 = w_62017; ({ const Value t132817[] = {Value(X_62084)}; invoke(t132816, NM(147), SITE(90583), t132817, uint32_t(1)); }); }); bool div_62088 = less(get(Q6_62087, NM(535), SITE(90584)), Value(0.5), 1);
(void)({ Value t132819 = listed({listed({Value(X_62084), Value(f9840(Value(X_62084), w_62017))}), listed({Value(X_62084), Value((div_62088 ? (({ double t132818 = G.LANE_264; (t132818 * (num(get(Q6_62087, NM(146), SITE(90585))) - 0.5)); }) + 0.2) : f9841(Value(X_62084), w_62017)))})}); f9838(t132819, Value(0.055), Value(0.5), made(SHAPE(1571), {Value(1.0), Value(1.0)}), out10_62016); });
}
}
if (less(get(({ const Value t132820 = w_62017; ({ const Value t132821[] = {Value(X_62084)}; invoke(t132820, NM(147), SITE(90586), t132821, uint32_t(1)); }); }), NM(535), SITE(90587)), Value(0.5), 1)) {
{
Value c2_62089 = ({ const Value t132822 = self; ({ const Value t132823[] = {Value((X_62084 - 1.0)), Value((-1.0))}; invoke(t132822, NM(122), SITE(90588), t132823, uint32_t(2)); }); }); Value d_62090 = ({ const Value t132824 = self; ({ const Value t132825[] = {Value((X_62084 + 1.0)), Value((-1.0))}; invoke(t132824, NM(122), SITE(90589), t132825, uint32_t(2)); }); });
if (((({ Value t132826 = get(c2_62089, NM(214), SITE(90590)); !equal(t132826, get(d_62090, NM(214), SITE(90591))); }) && !equal(get(c2_62089, NM(57), SITE(90592)), TX(29))) && !equal(get(d_62090, NM(57), SITE(90593)), TX(29)))) {
(void)({ Value t132831 = listed({listed({Value(X_62084), Value((({ Value t132830 = ({ const Value t132827[] = {({ const Value t132828 = w_62017; ({ const Value t132829[] = {Value(X_62084)}; invoke(t132828, NM(147), SITE(90594), t132829, uint32_t(1)); }); })}; call(G.base_271, undefined, t132827, uint32_t(1)); }); (num(t132830) - G.OURS_265); }) - 2.2))}), listed({Value(X_62084), Value(f9841(Value(X_62084), w_62017))})}); f9838(t132831, Value(0.055), Value(0.5), made(SHAPE(1572), {Value(1.0)}), out10_62016); });
}
}
}
}
} }
for (Walk t132832(get(N8_62020, NM(1711), SITE(90595))); t132832.next();) { Value b_62091 = t132832.now();
for (Walk t132833(listed({listed({Value(({ double t132838 = ({ Value t132837 = ({ const Value t132835[] = {Value(({ double t132836 = (num(get(b_62091, NM(78), SITE(90596))) - 5.0); (t132836 / G.STEP5_1595); }))}; call(G.floor4_1599, undefined, t132835, uint32_t(1)); }); (num(t132837) * G.STEP5_1595); }); (t132838 + G.STEP5_1595); })), Value(1.0)}), listed({Value(({ double t132840 = std::ceil(({ double t132839 = (num(get(b_62091, NM(76), SITE(90597))) - 5.0); (t132839 / G.STEP5_1595); })); (t132840 * G.STEP5_1595); })), Value((-1.0))})})); t132833.next();) { const Value t132834 = listOf(t132833.now()); Value X_62092 = element(t132834, 0.0); Value d_62093 = element(t132834, 1.0);
if ((less(X_62092, Value(S03_62019), 3) && less(X_62092, Value((S03_62019 + G.CELL7_1594)), 0))) {
{
(void)({ Value t132841 = listed({listed({X_62092, Value(f9840(X_62092, w_62017))}), listed({X_62092, Value(f9841(X_62092, w_62017))})}); f9838(t132841, Value(0.16), Value(0.42), made(SHAPE(1571), {Value(1.0), Value(1.0)}), out10_62016); });
(void)({ Value t132842 = listed({listed({add(X_62092, Value((0.22 * num(d_62093)))), Value(f9840(X_62092, w_62017))}), listed({add(X_62092, Value((0.22 * num(d_62093)))), Value(f9841(X_62092, w_62017))})}); f9838(t132842, Value(0.05), Value(1.35), made(SHAPE(1572), {Value(1.0)}), out10_62016); });
}
}
}
}
Value pit3_62034 = Value(function(w9848, "pit3", 4, {j_62015, out10_62016, area5_62025, self}, 2));

Value k0_62037 = ({ const Value t132843 = self; ({ const Value t132844[] = {Value((S03_62019 + 25.0))}; invoke(t132843, NM(122), SITE(90598), t132844, uint32_t(1)); }); });
if (equal(get(k0_62037, NM(57), SITE(90599)), TX(227))) {
return out10_62016;
}
if (equal(get(k0_62037, NM(57), SITE(90600)), TX(29))) {
{
(void)({ const Value t132845 = self; ({ const Value t132846[] = {j_62015, Value(S03_62019), k0_62037, throwN_62031, area5_62025, line9_62026, near13_62028, far7_62029}; invoke(t132845, NM(1314), SITE(90601), t132846, uint32_t(8)); }); });
return out10_62016;
}
}
bool slabs2_62038 = (equal(get(k0_62037, NM(57), SITE(90602)), TX(33)) || equal(get(k0_62037, NM(57), SITE(90603)), TX(1836))); Value rate_62039 = get(k0_62037, NM(1627), SITE(90604)); bool fresh4_62040 = equal(get(k0_62037, NM(57), SITE(90605)), TX(4999)); bool plain11_62041 = (!equal(get(k0_62037, NM(57), SITE(90606)), TX(2189)) && !equal(get(k0_62037, NM(57), SITE(90607)), TX(1684))); Value D10_62042 = get(K_62018, NM(224), SITE(90608)); Value tar5_62043 = (slabs2_62038 ? Value(0.66) : D10_62042);
Value on13_62045 = Value(function(w9854, "on13", 2, {free4_62027, N8_62020}, 2));
if (stony_62021) {
return ({ ({ const Value t132847 = self; ({ const Value t132848[] = {j_62015, Value(S03_62019), k0_62037, throwN_62031, area5_62025, line9_62026, near13_62028, far7_62029, on13_62045}; invoke(t132847, NM(351), SITE(90609), t132848, uint32_t(9)); }); }); (out10_62016); });
}
if (slabs2_62038) {
{
(void)({ const Value t132849[] = {Value((2.2 * num(rate_62039))), Value(0.0), Value(function(w9855, "", 1, {Value(S03_62019), someLane_62033, on13_62045, k0_62037, area5_62025, w_62017, free4_62027, N8_62020, out10_62016, self}, 2))}; call(throwN_62031, undefined, t132849, uint32_t(3)); });
(void)({ const Value t132850[] = {Value((1.6 * num(rate_62039))), Value(1.0), Value(function(w9856, "", 1, {Value(S03_62019), someLane_62033, on13_62045, area5_62025, w_62017, free4_62027, N8_62020, out10_62016}, 2))}; call(throwN_62031, undefined, t132850, uint32_t(3)); });
}
} else {
{
(void)({ const Value t132851[] = {Value(({ double t132852 = (num(get(K_62018, NM(128), SITE(90610))) * num(rate_62039)); (t132852 * (truthy(town2_62024) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9857, "", 1, {Value(S03_62019), someLane_62033, on13_62045, area5_62025, w_62017, free4_62027, N8_62020, Value(fresh4_62040), D10_62042, out10_62016, self}, 2))}; call(throwN_62031, undefined, t132851, uint32_t(3)); });
(void)({ const Value t132853[] = {Value((plain11_62041 ? ({ double t132856 = ({ Value t132855 = get(K_62018, NM(2940), SITE(90611)); (num(t132855) * num(({ const Value t132854[] = {rate_62039, Value(0.2)}; call(G.max9_1602, undefined, t132854, uint32_t(2)); }))); }); (t132856 * (truthy(town2_62024) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9858, "", 1, {Value(S03_62019), on13_62045, w_62017, near13_62028, far7_62029, area5_62025, free4_62027, N8_62020, Value(fresh4_62040), D10_62042, out10_62016}, 2))}; call(throwN_62031, undefined, t132853, uint32_t(3)); });
(void)({ const Value t132857[] = {Value((plain11_62041 ? ({ double t132860 = ({ Value t132859 = get(K_62018, NM(96), SITE(90612)); (num(t132859) * num(({ const Value t132858[] = {rate_62039, Value(0.3)}; call(G.max9_1602, undefined, t132858, uint32_t(2)); }))); }); (t132860 * (truthy(town2_62024) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9859, "", 1, {Value(S03_62019), someLane_62033, on13_62045, area5_62025, w_62017, Value(fresh4_62040), D10_62042, free4_62027, N8_62020, out10_62016, self}, 2))}; call(throwN_62031, undefined, t132857, uint32_t(3)); });
(void)({ const Value t132861[] = {Value((plain11_62041 ? (num(get(K_62018, NM(2941), SITE(90613))) * num(rate_62039)) : 0.0)), Value(3.0), Value(function(w9860, "", 2, {Value(S03_62019), someLane_62033, on13_62045, pit3_62034, D10_62042, w_62017, free4_62027, N8_62020}, 2))}; call(throwN_62031, undefined, t132861, uint32_t(3)); });
double sick_62136 = (truthy(({ const Value t132865 = get(K_62018, NM(641), SITE(90617)); !truthy(t132865) ? t132865 : Value(less(rate_62039, Value(0.7), 1)); })) ? ({ Value t132864 = get(K_62018, NM(641), SITE(90614)); (num(t132864) * num((equal(get(self, NM(50), SITE(90616)), TX(79)) ? ({ const Value t132862 = w_62017; ({ const Value t132863[] = {Value((S03_62019 + 25.0)), Value(function(w9862, "", 1, {}, 2))}; invoke(t132862, NM(329), SITE(90615), t132863, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t132866[] = {Value((plain11_62041 ? (sick_62136 * num(rate_62039)) : 0.0)), Value(4.0), Value(function(w9863, "", 1, {Value(S03_62019), far7_62029, near13_62028, someLane_62033, on13_62045, j_62015, pit3_62034, w_62017, free4_62027, N8_62020, self}, 2))}; call(throwN_62031, undefined, t132866, uint32_t(3)); });
double wide4_62137 = (equal(get(self, NM(50), SITE(90618)), TX(35)) ? 0.085 : 0.065);
(void)({ const Value t132867[] = {Value((plain11_62041 ? (num(get(K_62018, NM(1871), SITE(90619))) * num(rate_62039)) : 0.0)), Value(5.0), Value(function(w9865, "", 1, {Value(S03_62019), on13_62045, w_62017, far7_62029, near13_62028, j_62015, line9_62026, Value(wide4_62137), free4_62027, N8_62020, out10_62016, self}, 2))}; call(throwN_62031, undefined, t132867, uint32_t(3)); });
(void)({ const Value t132868[] = {Value((plain11_62041 ? (num(get(K_62018, NM(394), SITE(90620))) * num(rate_62039)) : 0.0)), Value(6.0), Value(function(w9866, "", 1, {Value(S03_62019), someLane_62033, on13_62045, j_62015, line9_62026, Value(wide4_62137), w_62017, free4_62027, N8_62020, out10_62016, self}, 2))}; call(throwN_62031, undefined, t132868, uint32_t(3)); });
bool rail3_62138 = less(get(({ const Value t132869 = w_62017; ({ const Value t132870[] = {Value((S03_62019 + 25.0))}; invoke(t132869, NM(147), SITE(90621), t132870, uint32_t(1)); }); }), NM(535), SITE(90622)), Value(0.3), 1);
(void)({ const Value t132871[] = {Value((((plain11_62041 && !truthy(town2_62024)) && !rail3_62138) ? (num(({ const Value t132872 = get(K_62018, NM(208), SITE(90623)); truthy(t132872) ? t132872 : Value(0.0); })) * num(rate_62039)) : 0.0)), Value(7.0), Value(function(w9867, "", 1, {Value(S03_62019), on13_62045, free4_62027, N8_62020, near13_62028, far7_62029, pit3_62034, self}, 2))}; call(throwN_62031, undefined, t132871, uint32_t(3)); });
}
}
{
bool rail3_62209 = less(get(({ const Value t132873 = w_62017; ({ const Value t132874[] = {Value((S03_62019 + 25.0))}; invoke(t132873, NM(147), SITE(90624), t132874, uint32_t(1)); }); }), NM(535), SITE(90625)), Value(0.3), 1); double dry6_62210 = 1.0;
if (truthy(({ const Value t132876 = ({ const Value t132875 = get(K_62018, NM(210), SITE(90626)); !truthy(t132875) ? t132875 : Value(plain11_62041); }); !truthy(t132876) ? t132876 : Value(!truthy(town2_62024)); }))) {
(void)({ const Value t132877[] = {Value((({ Value t132878 = get(K_62018, NM(210), SITE(90627)); (num(t132878) * (0.4 + (num(rate_62039) * 0.5))); }) * (rail3_62209 ? 0.4 : 1.0))), Value(8.0), Value(function(w9868, "", 1, {Value(S03_62019), on13_62045, Value(dry6_62210), free4_62027, N8_62020, near13_62028, far7_62029, pit3_62034, self}, 2))}; call(throwN_62031, undefined, t132877, uint32_t(3)); });
}
}
if (less(({ const Value t132879 = get(K_62018, NM(2271), SITE(90628)); truthy(t132879) ? t132879 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_62215 = Value(function(w9869, "drip2", 4, {Value(S03_62019), pit3_62034, Value(slabs2_62038), self}, 2)); Value much2_62216 = ({ const Value t132880[] = {Value(1.0), Value((0.45 + (num(get(K_62018, NM(2271), SITE(90629))) * 0.3)))}; call(G.min9_1601, undefined, t132880, uint32_t(2)); });
for (Walk t132881(get(N8_62020, NM(73), SITE(90630))); t132881.next();) { Value i_62224 = t132881.now();
for (Walk t132882(listed({Value(1.0), Value((-1.0))})); t132882.next();) { Value side7_62225 = t132882.now();
{
Value Q6_62226 = ({ const Value t132883 = w_62017; ({ const Value t132884[] = {get(i_62224, NM(78), SITE(90631))}; invoke(t132883, NM(147), SITE(90632), t132884, uint32_t(1)); }); });
{ double l_62227 = 0.0;
for (; ({ double t132887 = l_62227; less(Value(t132887), ({ const Value t132886[] = {Q6_62226, side7_62225}; call(G.lanesOf_276, undefined, t132886, uint32_t(2)); }), 0); }); (l_62227 = (l_62227 + 1.0))) {
{
Value o_62228 = ({ const Value t132888 = self; ({ const Value t132889[] = {get(i_62224, NM(78), SITE(90633)), side7_62225, Value(l_62227)}; invoke(t132888, NM(549), SITE(90634), t132889, uint32_t(3)); }); });
if (!equal(o_62228, null)) {
{ double e_62229 = 0.0;
for (; (e_62229 < 4.0); (e_62229 = (e_62229 + 1.0))) {
{ double p_62230 = 0.0;
for (; (p_62230 < 2.0); (p_62230 = (p_62230 + 1.0))) {
(void)({ const Value t132892[] = {Value(({ Value t132894 = get(i_62224, NM(78), SITE(90635)); (num(t132894) - (num(side7_62225) * ({ double t132893 = (10.4 + (6.6 * e_62229)); (t132893 + (1.5 * p_62230)); }))); })), o_62228, Value((num(much2_62216) * (1.0 - (0.2 * e_62229)))), Value(({ double t132897 = ({ double t132896 = ({ double t132895 = (l_62227 * 8.0); (t132895 + (e_62229 * 2.0)); }); (t132896 + p_62230); }); (t132897 + (less(side7_62225, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_62215, undefined, t132892, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t132898(get(N8_62020, NM(1085), SITE(90636))); t132898.next();) { Value i_62231 = t132898.now();
{ double e_62232 = 0.0;
for (; (e_62232 < 5.0); (e_62232 = (e_62232 + 1.0))) {
(void)({ const Value t132900[] = {Value(({ double t132902 = (({ Value t132901 = get(i_62231, NM(78), SITE(90637)); (num(t132901) - num(get(G.STOP_813, NM(131), SITE(90638)))); }) - 24.0); (t132902 + (6.0 * e_62232)); })), Value(0.0), Value((num(much2_62216) * 0.55)), Value((200.0 + e_62232))}; call(drip2_62215, undefined, t132900, uint32_t(4)); });
} }
}
}
}
for (Walk t132903(({ const Value t132904 = w_62017; ({ const Value t132905[] = {Value((S03_62019 - 90.0)), Value(((S03_62019 + G.CELL7_1594) + 90.0))}; invoke(t132904, NM(431), SITE(90639), t132905, uint32_t(2)); }); })); t132903.next();) { Value t_62233 = t132903.now();
if (equal(get(t_62233, NM(67), SITE(90640)), TX(29))) {
for (Walk t132906(listed({listed({get(t_62233, NM(127), SITE(90641)), Value(1.0)}), listed({get(t_62233, NM(126), SITE(90642)), Value((-1.0))})})); t132906.next();) { const Value t132907 = listOf(t132906.now()); Value X02_62234 = element(t132907, 0.0); Value d_62235 = element(t132907, 1.0);
for (Walk t132908(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t132908.next();) { Value u_62236 = t132908.now();
{ Box* e_62237 = box(Value(0.0)); double m3_62238 = 0.0;
for (bool t132909 = false;; t132909 = true) { if (t132909) { e_62237 = box(e_62237->v); (e_62237->v = Value((num(e_62237->v) + 1.0)));
 } if (!less(e_62237->v, Value(7.0), 0)) break;
{
Value h4_62239 = Value(function(w9871, "h4", 1, {X02_62234, Value(reinterpret_cast<uint64_t>(e_62237), 0), u_62236, d_62235, self}, 2)); double l_62240 = (6.0 + (4.0 * num(({ const Value t132910[] = {Value(0.0)}; call(h4_62239, undefined, t132910, uint32_t(1)); })))); Value X_62241 = add(X02_62234, Value((num(d_62235) * ((m3_62238 + (l_62240 / 2.0)) + 0.2)))); Value o_62242 = (less(d_62235, Value(0.0), 1) ? Value(0.0) : ({ const Value t132911 = self; ({ const Value t132912[] = {X_62241, Value((-1.0)), Value(0.0)}; invoke(t132911, NM(549), SITE(90643), t132912, uint32_t(3)); }); }));
(void)(m3_62238 = ({ double t132913 = m3_62238; (t132913 + (l_62240 * (0.8 + (0.14 * num(e_62237->v))))); }));
if ((((equal(o_62242, null) || less(X_62241, Value(S03_62019), 0)) || less(X_62241, Value((S03_62019 + G.CELL7_1594)), 3)) || equal(get(({ const Value t132914 = self; ({ const Value t132915[] = {X_62241}; invoke(t132914, NM(122), SITE(90644), t132915, uint32_t(1)); }); }), NM(57), SITE(90645)), TX(29)))) {
continue;
}
double r_62243 = (0.24 - (0.012 * num(e_62237->v))); double v_62244 = (less(({ const Value t132916[] = {Value(1.0)}; call(h4_62239, undefined, t132916, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t132917[] = {Value(3.0), X_62241, add(o_62242, u_62236), listed({Value(0.0), Value(0.0), Value(r_62243), Value((l_62240 * 0.3)), Value((0.05 * v_62244)), Value((l_62240 * 0.24)), Value((r_62243 * 0.8)), Value((l_62240 * 0.2)), Value(((-0.05) * v_62244)), Value(((-l_62240) * 0.22)), Value((r_62243 * 0.85)), Value((l_62240 * 0.22)), Value(0.03), Value(((l_62240 * 0.4) * v_62244)), Value((r_62243 * 0.5)), Value((l_62240 * 0.12))}), made(SHAPE(1573), {Value((0.95 * (1.0 - (num(e_62237->v) / 7.5))))})}; call(pit3_62034, undefined, t132917, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t132918 = self; ({ const Value t132919[] = {j_62015, Value(S03_62019), K_62018, throwN_62031, on13_62045, line9_62026, someLane_62033}; invoke(t132918, NM(2942), SITE(90646), t132919, uint32_t(7)); }); });
(void)({ const Value t132920 = self; ({ const Value t132921[] = {N8_62020, Value(S03_62019), line9_62026, area5_62025}; invoke(t132920, NM(958), SITE(90647), t132921, uint32_t(4)); }); });
return out10_62016;
}
// function 49314
Value w9856(const Call& c) { Globals& G = *now_; (void)c;   const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value area5_62025 = c.fn->held_()[3]; const Value w_62017 = c.fn->held_()[4]; const Value free4_62027 = c.fn->held_()[5]; const Value N8_62020 = c.fn->held_()[6]; const Value out10_62016 = c.fn->held_()[7];  Value h4_62131 = c[0]; 
double X_62132 = (S03_62019 + (5.0 * num(({ const Value t133022[] = {Value((1.0 + (9.0 * num(({ const Value t133023[] = {Value(0.0)}; call(h4_62131, undefined, t133023, uint32_t(1)); })))))}; call(G.floor4_1599, undefined, t133022, uint32_t(1)); })))); double o_62133 = ({ double t133028 = f9847(Value(X_62132), ({ const Value t133024[] = {Value(1.0)}; call(h4_62131, undefined, t133024, uint32_t(1)); }), w_62017); (t133028 + ({ double t133027 = (less(({ const Value t133025[] = {Value(2.0)}; call(h4_62131, undefined, t133025, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133027 * (1.25 + (0.3 * num(({ const Value t133026[] = {Value(3.0)}; call(h4_62131, undefined, t133026, uint32_t(1)); }))))); })); }); double a2_62134 = (0.3 + (0.4 * num(({ const Value t133029[] = {Value(4.0)}; call(h4_62131, undefined, t133029, uint32_t(1)); })))); double b_62135 = (0.25 + (0.3 * num(({ const Value t133030[] = {Value(5.0)}; call(h4_62131, undefined, t133030, uint32_t(1)); }))));
if (truthy(f9854(Value((X_62132 - 2.0)), Value((X_62132 + 2.0)), free4_62027, N8_62020))) {
(void)f9837(listed({listed({Value((X_62132 - a2_62134)), Value((o_62133 - b_62135))}), listed({Value((X_62132 + (a2_62134 * 0.8))), Value((o_62133 - (b_62135 * 0.9)))}), listed({Value((X_62132 + a2_62134)), Value((o_62133 + (b_62135 * 0.8)))}), listed({Value((X_62132 - (a2_62134 * 0.7))), Value((o_62133 + b_62135))})}), Value(0.66), undefined, out10_62016);
}
return undefined;
}
// function 50238
Value w9969(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_63026 = c.fn->held_()[0]; const Value s1_63027 = c.fn->held_()[1]; const Value ph_63025 = c.fn->held_()[2];  Value U2_63028 = c[0]; Value Z6_63029 = c[1]; Value lod_63030 = c[2]; 
Value m3_63031 = ({ const Value t134291[] = {add(Value((num(U2_63028) * 0.035)), s0_63026), ({ Value t134292 = add(Value((num(Z6_63029) * 0.06)), s1_63027); add(t134292, Value((num(ph_63025) * 0.006))); })}; call(G.fb_1632, undefined, t134291, uint32_t(2)); }); Value n3_63032 = ({ const Value t134293[] = {add(Value((num(U2_63028) * 0.16)), s1_63027), Value(({ double t134294 = (num(Z6_63029) * 0.3); (t134294 + (0.2 * num(m3_63031))); }))}; call(G.fb_1632, undefined, t134293, uint32_t(2)); }); Value f3_63033 = ({ const Value t134295[] = {Value(({ double t134296 = (num(U2_63028) * 0.1); (t134296 + (0.3 * num(m3_63031))); })), add(Value((num(Z6_63029) * 1.5)), s0_63026)}; call(G.fb_1632, undefined, t134295, uint32_t(2)); }); Value band7_63034 = ({ const Value t134297[] = {({ const Value t134298[] = {add(Value((num(U2_63028) * 0.045)), s1_63027), add(Value(({ double t134299 = (num(Z6_63029) * 0.1); (t134299 + (0.25 * num(m3_63031))); })), s0_63026)}; call(G.fb_1632, undefined, t134298, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_259, undefined, t134297, uint32_t(3)); }); double y_63035 = ({ double t134301 = ({ double t134300 = (num(Z6_63029) * 1.0); (t134300 + (2.2 * num(m3_63031))); }); (t134301 + (0.22 * num(U2_63028))); }); double w_63036 = (0.5 + (0.5 * std::sin(((y_63035 * 13.0) + (3.5 * num(n3_63032)))))); double w2_63037 = (0.5 + (0.5 * std::sin(({ double t134303 = (({ double t134302 = (num(Z6_63029) * 0.8); (t134302 - (num(U2_63028) * 0.8)); }) * 15.0); (t134303 + (9.0 * num(m3_63031))); })))); Value side7_63038 = ({ const Value t134304[] = {({ const Value t134305[] = {Value(((num(U2_63028) * 0.08) - num(s0_63026))), Value((num(Z6_63029) * 0.08))}; call(G.fb_1632, undefined, t134305, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_259, undefined, t134304, uint32_t(3)); });
(void)(G.A_1634 = ({ const Value t134306[] = {Value(({ double t134312 = ((({ double t134310 = ({ double t134309 = ({ double t134308 = (0.16 + ({ double t134307 = ((0.42 * Jpow(w_63036, 1.6)) * num(lod_63030)); (t134307 * (1.0 - (0.6 * num(side7_63038)))); })); (t134308 + (((0.3 * Jpow(w2_63037, 2.0)) * num(lod_63030)) * num(side7_63038))); }); (t134309 + (0.55 * num(f3_63033))); }); (t134310 + (0.3 * num(n3_63032))); }) * num(band7_63034)) * 1.35); (t134312 * num(({ const Value t134311[] = {Z6_63029, Value(2.7), Value(5.5)}; call(G.ease_259, undefined, t134311, uint32_t(3)); }))); }))}; call(G.clamp4_256, undefined, t134306, uint32_t(1)); }));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.45 * (1.0 - num(G.A_1634)))));
return undefined;
}
// step 51857
Value w10038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63348 = c[0]; Value t135408 = c[1]; if (t135408.undef()) t135408 = Value(object()); const Value t135409 = t135408; needObject(t135409); Value t135410 = get(t135409, NM(78), SITE(91981)); if (t135410.undef()) t135410 = Value(0.0); Value s2_63349 = t135410; Value t135411 = get(t135409, NM(188), SITE(91982)); if (t135411.undef()) t135411 = Value(0.0); Value v_63350 = t135411; Value t135412 = get(t135409, NM(153), SITE(91983)); if (t135412.undef()) t135412 = Value(12.0); Value t_63351 = t135412; Value t135413 = get(t135409, NM(1627), SITE(91984)); if (t135413.undef()) t135413 = Value(1.0); Value rate_63352 = t135413; Value t135414 = get(t135409, NM(115), SITE(91985)); if (t135414.undef()) t135414 = Value(0.0); Value side7_63353 = t135414; 
if (truthy(get(self, NM(305), SITE(91986)))) {
{
(void)({ const Value t135417 = ({ const Value t135415 = get(self, NM(150), SITE(91987)); ({ const Value t135416[] = {s2_63349, t_63351}; invoke(t135415, NM(54), SITE(91988), t135416, uint32_t(2)); }); }); set(self, NM(1311), t135417, SITE(91989)); t135417; });
return get(self, NM(1311), SITE(91990));
}
}
(void)(dt_63348 = ({ const Value t135418[] = {dt_63348, Value(0.0), Value(0.5)}; call(G.clamp4_256, undefined, t135418, uint32_t(3)); }));
{
double e_63359 = (truthy(get(self, NM(1313), SITE(91991))) ? 1.0 : (1.0 - std::exp(((-num(dt_63348)) / 0.9)))); Value k_63360 = get(self, NM(57), SITE(91992));
for (Keys t135419(get(self, NM(2955), SITE(91993))); t135419.next();) { Value q2_63361 = t135419.now();
(void)({ const Value t135420 = get(self, NM(2955), SITE(91994)); const Value t135421 = q2_63361; const Value t135422 = element(t135420, t135421); const Value t135423 = add(t135422, Value((({ Value t135424 = element(get(self, NM(125), SITE(91995)), q2_63361); (num(t135424) - num(element(get(self, NM(2955), SITE(91996)), q2_63361))); }) * e_63359))); put(t135420, t135421, t135423); t135423; });
}
if (truthy(k_63360)) {
(void)({ const Value t135425 = get(self, NM(2964), SITE(91997)); const Value t135426 = Value(0.0); const Value t135427 = element(t135425, t135426); const Value t135428 = add(t135427, Value(({ double t135430 = ({ Value t135429 = element(get(element(G.SKIES_1671, k_63360), NM(160), SITE(91998)), 0.0); (num(t135429) - num(element(get(self, NM(2964), SITE(91999)), 0.0))); }); (t135430 * (less(element(get(self, NM(2964), SITE(92000)), 1.0), Value(0.001), 0) ? 1.0 : e_63359)); }))); put(t135425, t135426, t135428); t135428; });
}
(void)({ const Value t135431 = get(self, NM(2964), SITE(92001)); const Value t135432 = Value(1.0); const Value t135433 = element(t135431, t135432); const Value t135434 = add(t135433, Value((({ double t135435 = (truthy(k_63360) ? 1.0 : 0.0); (t135435 - num(element(get(self, NM(2964), SITE(92002)), 1.0))); }) * e_63359))); put(t135431, t135432, t135434); t135434; });
}
(void)({ const Value t135436 = self; const Value t135438 = get(t135436, NM(154), SITE(92003)); const Value t135439 = add(t135438, dt_63348); set(t135436, NM(154), t135439, SITE(92004)); t135439; });
(void)({ const Value t135440 = self; const Value t135442 = get(t135440, NM(1173), SITE(92005)); const Value t135443 = add(t135442, dt_63348); set(t135440, NM(1173), t135443, SITE(92006)); t135443; });
double way3_63354 = (num(s2_63349) - num(get(self, NM(78), SITE(92007))));
(void)({ const Value t135444 = s2_63349; set(self, NM(78), t135444, SITE(92008)); t135444; });
(void)({ const Value t135445 = t_63351; set(self, NM(153), t135445, SITE(92009)); t135445; });
(void)({ const Value t135446 = v_63350; set(self, NM(188), t135446, SITE(92010)); t135446; });
if (less(get(self, NM(569), SITE(92011)), Value(1.0), 0)) {
(void)({ const double t135449 = Jmin(1.0, num(({ Value t135448 = get(self, NM(569), SITE(92012)); add(t135448, Value(({ Value t135447 = dt_63348; (num(t135447) / num(get(self, NM(189), SITE(92013)))); }))); }))); set(self, NM(569), Value(t135449), SITE(92014)); t135449; });
}
(void)({ const double t135451 = Jmax(0.0, ({ Value t135450 = get(self, NM(1090), SITE(92015)); (num(t135450) - num(dt_63348)); })); set(self, NM(1090), Value(t135451), SITE(92016)); t135451; });
(void)({ const Value t135452 = self; ({ const Value t135453[] = {dt_63348, Value(way3_63354)}; invoke(t135452, NM(2987), SITE(92017), t135453, uint32_t(2)); }); });
Value o_63355 = ({ const Value t135454 = get(self, NM(150), SITE(92018)); ({ const Value t135455[] = {s2_63349, t_63351}; invoke(t135454, NM(54), SITE(92019), t135455, uint32_t(2)); }); });
Value R5_63356 = ({ const Value t135459 = ({ Value t135457; t135457 = ({ const Value t135458 = get(get(self, NM(79), SITE(92020)), NM(419), SITE(92021)); if (t135458.none()) goto L135456; element(t135458, get(o_63355, NM(404), SITE(92022))); }); L135456: t135457; }); truthy(t135459) ? t135459 : Value(object()); });
(void)({ const double t135460 = (truthy(get(R5_63356, NM(509), SITE(92023))) ? 1.0 : 0.0); set(self, NM(509), Value(t135460), SITE(92024)); t135460; });
(void)({ const Value t135462 = (equal(get(self, NM(577), SITE(92028)), TX(3294)) ? get(o_63355, NM(135), SITE(92025)) : ({ const Value t135461 = get(self, NM(2512), SITE(92026)); !t135461.none() ? t135461 : get(o_63355, NM(135), SITE(92027)); })); set(self, NM(2512), t135462, SITE(92029)); t135462; });
(void)({ const Value t135464 = ({ const Value t135463 = get(o_63355, NM(1664), SITE(92030)); !t135463.none() ? t135463 : get(o_63355, NM(135), SITE(92031)); }); set(self, NM(538), t135464, SITE(92032)); t135464; });
if (({ Value t135465 = get(self, NM(2962), SITE(92033)); equal(t135465, Value(G.RANDOM_1698)); })) {
{
if (truthy(get(self, NM(2970), SITE(92034)))) {
{
(void)({ const Value t135466 = self; ({ const Value t135467[] = {(equal(get(self, NM(2970), SITE(92036)), Value(1.0)) ? Value(0.0) : get(self, NM(2970), SITE(92035)))}; invoke(t135466, NM(1224), SITE(92037), t135467, uint32_t(1)); }); });
(void)(o_63355 = ({ const Value t135468 = get(self, NM(150), SITE(92038)); ({ const Value t135469[] = {s2_63349, t_63351}; invoke(t135468, NM(54), SITE(92039), t135469, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t135470 = self; ({ const Value t135471[] = {dt_63348, rate_63352}; invoke(t135470, NM(1741), SITE(92040), t135471, uint32_t(2)); }); });
}
}
}
(void)({ const Value t135472 = self; ({ const Value t135473[] = {dt_63348, o_63355}; invoke(t135472, NM(2988), SITE(92041), t135473, uint32_t(2)); }); });
if (truthy(get(self, NM(1313), SITE(92042)))) {
{
(void)({ const bool t135474 = false; set(self, NM(1313), Value(t135474), SITE(92043)); t135474; });
for (Keys t135475(get(self, NM(392), SITE(92044))); t135475.next();) { Value k_63362 = t135475.now();
(void)({ const double t135476 = 0.0; put(get(self, NM(392), SITE(92045)), k_63362, Value(t135476)); t135476; });
}
{ double i_63363 = 0.0;
for (; (i_63363 < 160.0); (i_63363 = (i_63363 + 1.0))) {
(void)({ const Value t135478 = self; ({ const Value t135479[] = {Value(3.0), o_63355, Value(12.0)}; invoke(t135478, NM(2989), SITE(92046), t135479, uint32_t(3)); }); });
} }
(void)(o_63355 = ({ const Value t135480 = get(self, NM(150), SITE(92047)); ({ const Value t135481[] = {s2_63349, t_63351}; invoke(t135480, NM(54), SITE(92048), t135481, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t135482 = self; ({ const Value t135483[] = {Value(({ Value t135484 = dt_63348; (num(t135484) * (less(get(self, NM(1090), SITE(92049)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_63355, rate_63352}; invoke(t135482, NM(2989), SITE(92050), t135483, uint32_t(3)); }); });
}
{
Value F7_63364 = get(self, NM(1425), SITE(92051));
(void)({ const double t135485 = Jmax(0.2, num(get(F7_63364, NM(302), SITE(92052)))); set(self, NM(1308), Value(t135485), SITE(92053)); t135485; });
(void)({ const double t135486 = (0.62 * (0.22 + (0.4 * num(get(F7_63364, NM(1292), SITE(92054)))))); set(self, NM(1827), Value(t135486), SITE(92055)); t135486; });
(void)({ const double t135487 = Jmax(4.0, num(get(F7_63364, NM(302), SITE(92056)))); set(self, NM(362), Value(t135487), SITE(92057)); t135487; });
(void)({ const double t135489 = ({ Value t135488 = get(o_63355, NM(145), SITE(92058)); (num(t135488) - num(get(o_63355, NM(438), SITE(92059)))); }); set(self, NM(131), Value(t135489), SITE(92060)); t135489; });
}
(void)({ const Value t135490 = o_63355; set(self, NM(1311), t135490, SITE(92061)); t135490; });
double a2_63357 = ({ Value t135491 = get(o_63355, NM(134), SITE(92062)); (num(t135491) * (1.0 - num(get(o_63355, NM(1036), SITE(92063))))); }); double b_63358 = ({ Value t135492 = get(o_63355, NM(134), SITE(92064)); (num(t135492) * num(get(o_63355, NM(1036), SITE(92065)))); });
(void)({ const Value t135493 = get(o_63355, NM(205), SITE(92066)); set(self, NM(1023), t135493, SITE(92067)); t135493; });
(void)({ const Value t135501 = ({ const Value t135494[] = {Value((1.0 - ({ double t135500 = ({ double t135499 = ({ double t135497 = ({ double t135495 = (((1.0 - (0.17 * Jpow(a2_63357, 1.2))) * (1.0 - (0.3 * b_63358))) * (1.0 - (0.26 * num(get(o_63355, NM(1307), SITE(92068)))))); (t135495 * (1.0 - (0.2 * num(get(o_63355, NM(2959), SITE(92069)))))); }); (t135497 * (1.0 - (0.3 * num(({ const Value t135496[] = {get(o_63355, NM(1217), SITE(92070)), Value(0.35), Value(1.0)}; call(G.ease_259, undefined, t135496, uint32_t(3)); }))))); }); (t135499 * (1.0 - (0.45 * (1.0 - num(({ const Value t135498[] = {get(o_63355, NM(205), SITE(92071)), Value(60.0), Value(420.0)}; call(G.ease_259, undefined, t135498, uint32_t(3)); })))))); }); (t135500 * (1.0 - (0.1 * num(get(o_63355, NM(1291), SITE(92072)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_256, undefined, t135494, uint32_t(3)); }); set(self, NM(512), t135501, SITE(92073)); t135501; });
(void)({ const Value t135502 = self; const Value t135504 = get(t135502, NM(2828), SITE(92074)); const Value t135505 = add(t135504, Value(({ double t135508 = ({ Value t135507 = ({ const Value t135506[] = {Value((num(get(o_63355, NM(115), SITE(92075))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_256, undefined, t135506, uint32_t(3)); }); (num(t135507) - num(get(self, NM(2828), SITE(92076)))); }); (t135508 * (1.0 - std::exp(((-num(dt_63348)) * 2.2)))); }))); set(t135502, NM(2828), t135505, SITE(92077)); t135505; });
(void)({ const Value t135511 = ({ const Value t135509 = self; ({ const Value t135510[] = {s2_63349, side7_63353}; invoke(t135509, NM(1019), SITE(92078), t135510, uint32_t(2)); }); }); set(self, NM(2990), t135511, SITE(92079)); t135511; });
return o_63355;
}
// function 52040
Value w10051(const Call& c) { (void)c;   const Value p_63457 = c.fn->held_()[0]; const Value side7_63451 = c.fn->held_()[1]; const Value e_63459 = c.fn->held_()[2]; const Value s2_63450 = c.fn->held_()[3]; const Value y_63458 = c.fn->held_()[4];  Value o2_63460 = c[0]; 
return Value(({ double t135791 = ({ Value t135789 = add(add(side7_63451, e_63459), o2_63460); (num(t135789) - num(get(p_63457, NM(7), SITE(92305)))); }); f1786(p_63457, t135791, ({ Value t135790 = add(s2_63450, y_63458); (num(t135790) - num(get(p_63457, NM(78), SITE(92306)))); }), undefined); }));
}
// function 52689
Value w10107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_63672 = c.fn->held_()[0]; const double blow3_63683 = num(c.fn->held_()[1]); const Value wh_63686 = c.fn->held_()[2]; const Value q2_63676 = c.fn->held_()[3]; const Value L3_63674 = c.fn->held_()[4]; const Value h4_63679 = c.fn->held_()[5]; const Value time_63675 = c.fn->held_()[6]; const Value P15_63677 = c.fn->held_()[7]; const Value K_63668 = c.fn->held_()[8]; const Value st4_63680 = c.fn->held_()[9];   
(void)({ const Value t136592 = c2_63672; invoke(t136592, NM(180), SITE(92930), nullptr, uint32_t(0)); });
(void)({ const Value t136593 = c2_63672; ({ const Value t136594[] = {Value((-3.0)), Value(0.0)}; invoke(t136593, NM(187), SITE(92931), t136594, uint32_t(2)); }); });
(void)({ const Value t136595 = c2_63672; ({ const Value t136596[] = {Value((-3.0)), Value(1.95)}; invoke(t136595, NM(186), SITE(92932), t136596, uint32_t(2)); }); });
(void)({ const Value t136597 = c2_63672; ({ const Value t136598[] = {Value(3.0), Value(0.0)}; invoke(t136597, NM(187), SITE(92933), t136598, uint32_t(2)); }); });
(void)({ const Value t136599 = c2_63672; ({ const Value t136600[] = {Value(3.0), Value(1.95)}; invoke(t136599, NM(186), SITE(92934), t136600, uint32_t(2)); }); });
(void)({ const Value t136601 = c2_63672; ({ const Value t136602[] = {Value((-3.0)), Value(1.9)}; invoke(t136601, NM(187), SITE(92935), t136602, uint32_t(2)); }); });
(void)({ const Value t136603 = c2_63672; ({ const Value t136604[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_63683)))), Value(3.0), Value(1.9)}; invoke(t136603, NM(243), SITE(92936), t136604, uint32_t(4)); }); });
(void)({ const Value t136605 = c2_63672; invoke(t136605, NM(184), SITE(92937), nullptr, uint32_t(0)); });
double hung3_63701 = ({ double t136609 = ({ double t136608 = (1.0 - num(wh_63686)); (t136608 * (1.0 - ({ Value t136607 = ({ const Value t136606[] = {get(q2_63676, NM(134), SITE(92938)), Value(0.15), Value(0.35)}; call(G.ease_259, undefined, t136606, uint32_t(3)); }); (num(t136607) * f10105(0.1, 0.25, undefined, st4_63680)); }))); }); (t136609 * f10105(0.6, 0.9, get(L3_63674, NM(224), SITE(92939)), st4_63680)); });
if ((hung3_63701 < 0.02)) {
return undefined;
}
double n3_63702 = 5.0; double last4_63703 = double(i32((num(({ const Value t136610[] = {Value(3.0)}; call(h4_63679, undefined, t136610, uint32_t(1)); })) * n3_63702)) | i32(0.0));
{ double j_63704 = 0.0;
for (; (j_63704 < n3_63702); (j_63704 = (j_63704 + 1.0))) {
{
Value k_63705 = ((j_63704 == last4_63703) ? Value(3.0) : ({ Value t136614 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t136614, Jmod(({ double t136613 = j_63704; (t136613 + double(i32((num(({ const Value t136612[] = {Value(9.0)}; call(h4_63679, undefined, t136612, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_63706 = ((j_63704 == last4_63703) ? 1.4 : (0.3 + (0.5 * num(({ const Value t136615[] = {Value((20.0 + j_63704))}; call(h4_63679, undefined, t136615, uint32_t(1)); })))));
double a__63707 = (hung3_63701 * f10105((gone2_63706 - 0.05), gone2_63706, undefined, st4_63680));
if ((a__63707 < 0.02)) {
continue;
}
double X_63708 = ((-2.2) + (j_63704 * 1.1));
(void)({ const Value t136616 = c2_63672; invoke(t136616, NM(35), SITE(92940), nullptr, uint32_t(0)); });
(void)({ const double t136617 = a__63707; set(c2_63672, NM(30), Value(t136617), SITE(92941)); t136617; });
(void)({ const Value t136618 = c2_63672; ({ const Value t136619[] = {Value(X_63708), Value((1.76 + (0.02 * Jpow((j_63704 - 2.0), 2.0))))}; invoke(t136618, NM(201), SITE(92942), t136619, uint32_t(2)); }); });
double a2_63709 = ({ double t136622 = (blow3_63683 * (1.25 + (0.2 * std::sin(({ double t136620 = (num(time_63675) * 5.0); (t136620 + j_63704); }))))); (t136622 + (0.06 * std::sin(({ double t136621 = (num(time_63675) * 1.3); (t136621 + j_63704); })))); });
(void)({ const Value t136623 = c2_63672; ({ const Value t136624[] = {({ const Value t136625[] = {Value(a2_63709), Value((-1.7)), Value(1.7)}; call(G.clamp4_256, undefined, t136625, uint32_t(3)); })}; invoke(t136623, NM(650), SITE(92943), t136624, uint32_t(1)); }); });
(void)({ const Value t136626 = c2_63672; ({ const Value t136627[] = {Value((equal(k_63705, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t136626, NM(176), SITE(92944), t136627, uint32_t(2)); }); });
(void)({ const Value t136628 = self; ({ const Value t136629[] = {c2_63672, P15_63677, k_63705, Value((std::sin(num(({ Value t136632 = (truthy(get(K_63668, NM(391), SITE(92946))) ? ({ const Value t136630 = K_63668; ({ const Value t136631[] = {TX(7115), Value((3.0 + (8.0 * std::fabs(blow3_63683))))}; invoke(t136630, NM(391), SITE(92945), t136631, uint32_t(2)); }); }) : Value((num(time_63675) * 5.0))); add(t136632, Value((j_63704 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_63683))))), Value((std::sin(({ double t136633 = (num(time_63675) * 4.4); (t136633 + j_63704); })) * std::fabs(blow3_63683)))}; invoke(t136628, NM(3002), SITE(92947), t136629, uint32_t(5)); }); });
(void)({ const Value t136634 = c2_63672; invoke(t136634, NM(40), SITE(92948), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// t 54304
Value w10233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_64827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_64910 = c[0]; Value a2_64911 = c[1]; Value b_64912 = c[2]; Value size2_64913 = c[3]; Value col_64914 = c[4]; Value t139019 = c[5]; if (t139019.undef()) t139019 = TX(11); Value al_64915 = t139019; Value t139020 = c[6]; if (t139020.undef()) t139020 = Value(700.0); Value w_64916 = t139020; 
Value x_64917 = get(self, NM(7), SITE(94948)); double z_64918 = ({ double t139021 = (num(get(self, NM(164), SITE(94949))) * num(size2_64913)); (t139021 * num(get(_Pen_64827->v, NM(139), SITE(94950)))); });
if ((z_64918 < 2.2)) {
{
if ((z_64918 > 1.1)) {
{
double l_64919 = ((num(lengthOf(text2_64910, SITE(94951))) * num(size2_64913)) * 0.4);
(void)({ const Value t139022 = self; ({ const Value t139023[] = {(equal(al_64915, TX(13)) ? a2_64911 : Value((equal(al_64915, TX(9)) ? (num(a2_64911) - l_64919) : (num(a2_64911) - (l_64919 / 2.0))))), add(b_64912, Value((num(size2_64913) * 0.18))), Value(l_64919), Value((num(size2_64913) * 0.3)), col_64914, Value(0.0)}; invoke(t139022, NM(158), SITE(94952), t139023, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t139024 = x_64917; invoke(t139024, NM(35), SITE(94953), nullptr, uint32_t(0)); });
(void)({ const Value t139025 = x_64917; ({ const Value t139026[] = {a2_64911, b_64912}; invoke(t139025, NM(201), SITE(94954), t139026, uint32_t(2)); }); });
(void)({ const Value t139027 = x_64917; ({ const Value t139028[] = {Value((num(size2_64913) / 20.0)), Value(((-num(size2_64913)) / 20.0))}; invoke(t139027, NM(176), SITE(94955), t139028, uint32_t(2)); }); });
(void)({ const Value t139029 = glue({w_64916, TX(7124)}); set(x_64917, NM(26), t139029, SITE(94956)); t139029; });
(void)({ const Value t139030 = al_64915; set(x_64917, NM(31), t139030, SITE(94957)); t139030; });
(void)({ const Value t139031 = col_64914; set(x_64917, NM(27), t139031, SITE(94958)); t139031; });
(void)({ const Value t139032 = x_64917; ({ const Value t139033[] = {text2_64910, Value(0.0), Value(0.0)}; invoke(t139032, NM(33), SITE(94959), t139033, uint32_t(3)); }); });
(void)({ const Value t139034 = x_64917; invoke(t139034, NM(40), SITE(94960), nullptr, uint32_t(0)); });
return undefined;
}
// drum 54733
Value w10276(const Call& c) { (void)c;     Value p_65072 = c[0]; Value t139512 = c[1]; if (t139512.undef()) t139512 = Value(object()); Value s2_65073 = t139512; 
(void)({ const Value t139513 = p_65072; ({ const Value t139514[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t139513, NM(341), SITE(95220), t139514, uint32_t(3)); }); });
Value C6_65074 = ({ const Value t139515 = get(s2_65073, NM(160), SITE(95221)); truthy(t139515) ? t139515 : TX(7190); });
(void)({ const Value t139516 = p_65072; ({ const Value t139517[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t139518 = p_65072; ({ const Value t139519[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7191)}), listed({Value(0.3), C6_65074}), listed({Value(0.42), TX(3925)}), listed({Value(1.0), TX(7192)})}; invoke(t139518, NM(266), SITE(95222), t139519, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t139516, NM(158), SITE(95223), t139517, uint32_t(7)); }); });
for (Walk t139520(listed({Value(0.29), Value(0.59)})); t139520.next();) { Value y_65075 = t139520.now();
{
(void)({ const Value t139521 = p_65072; ({ const Value t139522[] = {listed({listed({Value(0.0), y_65075}), listed({Value(0.585), y_65075})}), TX(7193), Value(0.022)}; invoke(t139521, NM(204), SITE(95224), t139522, uint32_t(3)); }); });
(void)({ const Value t139523 = p_65072; ({ const Value t139524[] = {listed({listed({Value(0.01), add(y_65075, Value(0.012))}), listed({Value(0.575), add(y_65075, Value(0.012))})}), TX(7194), Value(0.008)}; invoke(t139523, NM(204), SITE(95225), t139524, uint32_t(3)); }); });
}
}
if (truthy(get(s2_65073, NM(1222), SITE(95226)))) {
{
(void)({ const Value t139525 = p_65072; ({ const Value t139526[] = {TX(7195), Value(0.29), Value(0.5), Value(0.05), TX(7196), TX(11), Value(600.0)}; invoke(t139525, NM(153), SITE(95227), t139526, uint32_t(7)); }); });
double l_65076 = (less(lengthOf(get(s2_65073, NM(1222), SITE(95228)), SITE(95229)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t139527 = p_65072; ({ const Value t139528[] = {get(s2_65073, NM(1222), SITE(95230)), Value(0.29), Value(0.42), Value(l_65076), TX(7196)}; invoke(t139527, NM(153), SITE(95231), t139528, uint32_t(5)); }); });
}
}
(void)({ const Value t139529 = p_65072; ({ const Value t139530[] = {TX(7197), TX(7198), Value(0.0)}; invoke(t139529, NM(248), SITE(95232), t139530, uint32_t(3)); }); });
return undefined;
}
// function 55003
Value w10323(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65204 = c.fn->held_()[0]; const Value r_65203 = c.fn->held_()[1];  Value __65205 = c[0]; Value i_65206 = c[1]; 
return listed({Value((std::cos(((num(i_65206) * num(G.TAU30_1828)) / num(n3_65204))) * num(r_65203))), Value((std::sin(((num(i_65206) * num(G.TAU30_1828)) / num(n3_65204))) * num(r_65203)))});
}
// aero 55197
Value w10340(const Call& c) { (void)c;     Value p_65258 = c[0]; Value G17_65259 = c[1]; Value t140043 = c[2]; if (t140043.undef()) t140043 = Value(0.0); Value pitch_65260 = t140043; Value t140044 = c[3]; if (t140044.undef()) t140044 = Value(0.0); Value j_65261 = t140044; Value t140045 = c[4]; if (t140045.undef()) t140045 = Value(object()); Value o_65262 = t140045; 
return ({ const Value t140046 = p_65258; ({ const Value t140047[] = {Value(0.0), get(G17_65259, NM(158), SITE(95510)), Value(function(w10341, "", 1, {G17_65259, j_65261, o_65262}, 2)), pitch_65260}; invoke(t140046, NM(458), SITE(95511), t140047, uint32_t(4)); }); });
}
// function 55205
Value w10346(const Call& c) { Globals& G = *now_; (void)c;   const Value o_65271 = c.fn->held_()[0];  Value p3_65273 = c[0]; 
return ({ const Value t140070[] = {p3_65273, o_65271}; call(G.hung_1840, undefined, t140070, uint32_t(2)); });
}
// function 55397
Value w10373(const Call& c) { Globals& G = *now_; (void)c;     Value m3_65367 = c[0]; 
(void)(G.W3_1853 = m3_65367);
return m3_65367;
}
// g 56048
Value f10409(Value z_65580, Value X_65581) { 
return (equal(Value(kindOf(z_65580)), TX(1839)) ? z_65580 : ({ const Value t140676[] = {X_65581}; call(z_65580, undefined, t140676, uint32_t(1)); }));
}
// joshua 58084
Value w10514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66179 = c[0]; 
Value m3_66180 = Value(array());
(void)f10515(0.0, 0.0, ((num(({ const Value t141851[] = {s2_66179, Value(1.0)}; call(G.hash_260, undefined, t141851, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_66180, s2_66179);
return ({ const Value t141852 = global(NM(51), SITE(96676)); ({ const Value t141853[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {m3_66180})}; invoke(t141852, NM(454), SITE(96677), t141853, uint32_t(2)); }); });
}
// jags 64162
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67114 = c[0]; Value k_67115 = c[1]; Value X_67116 = c[2]; Value z_67117 = c[3]; 
return Value(({ double t144340 = (Jmax(0.0, num(({ const Value t144338[] = {sd_67114, add(Value(1664.0), k_67115), Value((num(X_67116) / (num(z_67117) * 0.055)))}; call(G.noise_261, undefined, t144338, uint32_t(3)); }))) * 1.5); (t144340 + (0.5 * num(({ const Value t144339[] = {sd_67114, add(Value(1666.0), k_67115), Value((num(X_67116) / (num(z_67117) * 0.02)))}; call(G.noise_261, undefined, t144339, uint32_t(3)); })))); }));
}
// up6 64319
Value f10701(double i_67288, Value Y_67220, Value D10_67271, Box* e_67283, double R5_67273) { 
return ({ Value t144626 = element(Y_67220, i_67288); add(t144626, Value((({ Value t144625 = element(D10_67271, i_67288); (num(t144625) * num(e_67283->v)); }) / R5_67273))); });
}
// function 65819
Value w10851(const Call& c) { (void)c;   const Value f3_67879 = c.fn->held_()[0];  Value __67880 = c[0]; Value i_67881 = c[1]; 
return ({ const Value t145848[] = {add(i_67881, Value(1.0))}; call(f3_67879, undefined, t145848, uint32_t(1)); });
}
// greats 68118
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value K_68947 = c[0]; Value t_68948 = c[1]; 
if (truthy(get(t_68948, NM(3074), SITE(100801)))) {
return get(t_68948, NM(3074), SITE(100802));
}
if (!equal(({ const Value t148679[] = {K_68947, t_68948}; call(G.typeOf_2261, undefined, t148679, uint32_t(2)); }), TX(39))) {
return ({ const Value t148680 = Value(array()); set(t_68948, NM(3074), t148680, SITE(100803)); t148680; });
}
Value l_68949 = ({ const Value t148683 = ({ const Value t148681 = G.GREAT_2257; ({ const Value t148682[] = {Value(function(w11046, "", 2, {K_68947, t_68948}, 2))}; invoke(t148681, NM(16), SITE(100804), t148682, uint32_t(1)); }); }); ({ const Value t148684[] = {Value(function(w11047, "", 2, {}, 2))}; invoke(t148683, NM(68), SITE(100805), t148684, uint32_t(1)); }); }); double room8_68950 = ({ double t148686 = (({ Value t148685 = get(t_68948, NM(76), SITE(100806)); (num(t148685) - num(get(t_68948, NM(78), SITE(100807)))); }) - 700.0); (t148686 / num(lengthOf(l_68949, SITE(100808)))); }); Value busy3_68951 = ({ const Value t148687 = get(K_68947, NM(150), SITE(100809)); ({ const Value t148688[] = {get(t_68948, NM(78), SITE(100810)), get(t_68948, NM(76), SITE(100811)), TX(204)}; invoke(t148687, NM(75), SITE(100812), t148688, uint32_t(3)); }); });
return ({ const Value t148693 = ({ const Value t148691 = ({ const Value t148689 = l_68949; ({ const Value t148690[] = {Value(function(w11048, "", 2, {t_68948, Value(room8_68950), busy3_68951}, 2))}; invoke(t148689, NM(16), SITE(100813), t148690, uint32_t(1)); }); }); ({ const Value t148692[] = {Value(function(w11049, "", 3, {busy3_68951}, 2))}; invoke(t148691, NM(53), SITE(100814), t148692, uint32_t(1)); }); }); set(t_68948, NM(3074), t148693, SITE(100815)); t148693; });
}
// school 69970
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value K_69575 = c[0]; Value i_69576 = c[1]; Value T5_69577 = c[2]; 
Value P15_69578 = ({ const Value t150015[] = {K_69575, T5_69577}; call(G.kit3_2317, undefined, t150015, uint32_t(2)); }); Value W9_69579 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t150016 = P15_69578; ({ const Value t150017[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_69579}; invoke(t150016, NM(113), SITE(101609), t150017, uint32_t(5)); }); });
(void)({ const Value t150018 = P15_69578; ({ const Value t150019[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_69576, NM(137), SITE(101610))}; invoke(t150018, NM(284), SITE(101611), t150019, uint32_t(9)); }); });
(void)({ const Value t150020 = P15_69578; ({ const Value t150021[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t150020, NM(113), SITE(101612), t150021, uint32_t(5)); }); });
(void)({ const Value t150022 = P15_69578; ({ const Value t150023[] = {TX(7911), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t150022, NM(39), SITE(101613), t150023, uint32_t(5)); }); });
(void)({ const Value t150024 = P15_69578; ({ const Value t150025[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t150024, NM(276), SITE(101614), t150025, uint32_t(3)); }); });
(void)({ const Value t150026 = P15_69578; ({ const Value t150027[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_69575, NM(154), SITE(101615))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t150026, NM(275), SITE(101616), t150027, uint32_t(2)); }); });
(void)({ const Value t150028 = P15_69578; ({ const Value t150029[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t150030 = K_69575; ({ const Value t150031[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t150030, NM(310), SITE(101617), t150031, uint32_t(2)); }); })}; invoke(t150028, NM(275), SITE(101618), t150029, uint32_t(2)); }); });
(void)({ const Value t150032 = P15_69578; ({ const Value t150033[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t150032, NM(276), SITE(101619), t150033, uint32_t(3)); }); });
for (Walk t150034(listed({Value(9.0), Value(53.0)})); t150034.next();) { Value a2_69580 = t150034.now();
{
(void)({ const Value t150035 = P15_69578; ({ const Value t150036[] = {listed({listed({listed({a2_69580, Value(0.0)}), listed({a2_69580, Value(21.0)})})}), get(P15_69578, NM(269), SITE(101620)), Value(1.3)}; invoke(t150035, NM(276), SITE(101621), t150036, uint32_t(3)); }); });
(void)({ const Value t150037 = P15_69578; ({ const Value t150038[] = {Value((num(a2_69580) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t150037, NM(113), SITE(101622), t150038, uint32_t(5)); }); });
{ double e_69581 = 0.0;
for (; (e_69581 < 4.0); (e_69581 = (e_69581 + 1.0))) {
(void)({ const Value t150040 = P15_69578; ({ const Value t150041[] = {Value(({ double t150042 = (num(a2_69580) - 1.5); (t150042 + e_69581); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t150040, NM(287), SITE(101623), t150041, uint32_t(6)); }); });
} }
(void)({ const Value t150043 = P15_69578; ({ const Value t150044[] = {a2_69580, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t150043, NM(289), SITE(101624), t150044, uint32_t(6)); }); });
}
}
(void)({ const Value t150045 = P15_69578; ({ const Value t150046[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t150045, NM(113), SITE(101625), t150046, uint32_t(5)); }); });
(void)({ const Value t150047 = P15_69578; ({ const Value t150048[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t150047, NM(113), SITE(101626), t150048, uint32_t(5)); }); });
(void)({ const Value t150049 = P15_69578; ({ const Value t150050[] = {TX(7912), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t150049, NM(39), SITE(101627), t150050, uint32_t(5)); }); });
(void)({ const Value t150051 = K_69575; ({ const Value t150052[] = {made(SHAPE(462), {TX(7913), Value((num(get(i_69576, NM(78), SITE(101628))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7914), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69576, NM(139), SITE(101629))) - 1.0)), Value(function(w11187, "", 1, {K_69575, i_69576}, 2))}; invoke(t150051, NM(1513), SITE(101630), t150052, uint32_t(3)); }); });
(void)({ const Value t150053[] = {K_69575, i_69576, Value((num(get(i_69576, NM(139), SITE(101631))) - 1.0)), listed({listed({Value((num(get(P15_69578, NM(145), SITE(101632))) * 24.0)), made(SHAPE(1708), {Value(1.0), Value(1.0), Value((num(get(K_69575, NM(154), SITE(101633))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_69578, NM(145), SITE(101634))) * 31.0)), made(SHAPE(1708), {Value(1.0), Value((-1.0)), Value(((num(get(K_69575, NM(154), SITE(101635))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1709), {Value(1.0), TX(81), Value(0.84)})})})}; call(G.people3_2323, undefined, t150053, uint32_t(4)); });
return undefined;
}
// weaver 71174
Value w11314(const Call& c) { Globals& G = *now_; (void)c;     Value K_70331 = c[0]; Value q2_70332 = c[1]; Value T5_70333 = c[2]; 
Value P15_70334 = f139(K_70331, T5_70333, undefined);
(void)({ const Value t152090 = P15_70334; ({ const Value t152091[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t152090, NM(276), SITE(102918), t152091, uint32_t(3)); }); });
(void)({ const Value t152092 = P15_70334; ({ const Value t152093[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t152092, NM(275), SITE(102919), t152093, uint32_t(2)); }); });
(void)({ const Value t152094 = P15_70334; ({ const Value t152095[] = {({ const Value t152096 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t152097[] = {Value(function(w11315, "", 1, {}, 2))}; invoke(t152096, NM(16), SITE(102920), t152097, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t152094, NM(276), SITE(102921), t152095, uint32_t(3)); }); });
(void)({ const Value t152098 = P15_70334; ({ const Value t152099[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t152098, NM(113), SITE(102922), t152099, uint32_t(5)); }); });
(void)({ const Value t152100 = P15_70334; ({ const Value t152101[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t152100, NM(275), SITE(102923), t152101, uint32_t(3)); }); });
(void)({ const Value t152102 = P15_70334; ({ const Value t152103[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t152102, NM(275), SITE(102924), t152103, uint32_t(3)); }); });
if (truthy(({ const Value t152104[] = {K_70331}; call(G.out5_2340, undefined, t152104, uint32_t(1)); }))) {
{
(void)({ const Value t152105[] = {K_70331, q2_70332, Value(1.9), made(SHAPE(1725), {TX(1197), Value((-1.0)), TX(7945), TX(1302), TX(7946)})}; call(G.one4_2343, undefined, t152105, uint32_t(4)); });
(void)({ const Value t152106[] = {K_70331, q2_70332, Value((-4.4)), made(SHAPE(231), {Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t152106, uint32_t(5)); });
(void)({ const Value t152107[] = {K_70331, q2_70332, Value((-5.4)), made(SHAPE(235), {Value(1.0), TX(950)}), Value(2.0)}; call(G.one4_2343, undefined, t152107, uint32_t(5)); });
}
}
return undefined;
}
// logpile 71622
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value K_70598 = c[0]; Value q2_70599 = c[1]; Value T5_70600 = c[2]; 
Value P15_70601 = f139(K_70598, T5_70600, undefined);
{ double r_70602 = 0.0;
for (; (r_70602 < 3.0); (r_70602 = (r_70602 + 1.0))) {
{ double e_70603 = 0.0;
for (; ({ double t152770 = e_70603; (t152770 < (8.0 - r_70602)); }); (e_70603 = (e_70603 + 1.0))) {
{
(void)({ const Value t152771 = P15_70601; ({ const Value t152772[] = {Value(({ double t152773 = ((-2.4) + (e_70603 * 0.7)); (t152773 + (r_70602 * 0.35)); })), Value((0.34 + (r_70602 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t152771, NM(262), SITE(103341), t152772, uint32_t(4)); }); });
(void)({ const Value t152774 = P15_70601; ({ const Value t152775[] = {Value(({ double t152776 = ((-2.4) + (e_70603 * 0.7)); (t152776 + (r_70602 * 0.35)); })), Value((0.34 + (r_70602 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t152774, NM(262), SITE(103342), t152775, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t152777[] = {K_70598}; call(G.snowy6_2341, undefined, t152777, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t152781 = less(({ const Value t152778 = T5_70600; ({ const Value t152779[] = {Value(1.0)}; invoke(t152778, NM(158), SITE(103343), t152779, uint32_t(1)); }); }), Value(0.5), 0); !t152781 ? Value(t152781) : ({ const Value t152780[] = {K_70598}; call(G.out5_2340, undefined, t152780, uint32_t(1)); }); }))) {
(void)({ const Value t152782[] = {K_70598, q2_70599, Value(4.2), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(4.0), TX(7981)})}; call(G.one4_2343, undefined, t152782, uint32_t(4)); });
}
return undefined;
}
// wing3 72656
Value f11471(double a2_71274, double w_71275, double f3_71276, Value P15_71269, Value st4_71271, Value log_71270, Value i_71267, Value rf_71272) { 
(void)({ const Value t154574 = P15_71269; ({ const Value t154575[] = {Value(a2_71274), Value(0.0), Value(w_71275), Value(2.6), st4_71271}; invoke(t154574, NM(113), SITE(104422), t154575, uint32_t(5)); }); });
(void)({ const Value t154576 = P15_71269; ({ const Value t154577[] = {Value(a2_71274), Value(2.6), Value(w_71275), Value((3.0 * f3_71276)), log_71270}; invoke(t154576, NM(113), SITE(104423), t154577, uint32_t(5)); }); });
if (less(get(P15_71269, NM(265), SITE(104424)), Value(5.0), 1)) {
(void)({ const Value t154578 = P15_71269; ({ const Value t154579[] = {({ const Value t154580 = global(NM(175), SITE(104425)); ({ const Value t154581[] = {made(SHAPE(12), {Value((6.0 * f3_71276))}), Value(function(w11472, "", 2, {Value(a2_71274), Value(w_71275)}, 2))}; invoke(t154580, NM(131), SITE(104426), t154581, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t154578, NM(276), SITE(104427), t154579, uint32_t(3)); }); });
}
{ double e_71279 = 0.0;
for (; (e_71279 < f3_71276); (e_71279 = (e_71279 + 1.0))) {
(void)({ const Value t154583 = P15_71269; ({ const Value t154584[] = {Value((a2_71274 + 1.3)), Value((3.3 + (e_71279 * 3.0))), Value(std::floor(((w_71275 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t154585 = add(get(i_71267, NM(137), SITE(104428)), Value(a2_71274)); add(t154585, Value(e_71279)); }), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t154583, NM(284), SITE(104429), t154584, uint32_t(10)); }); });
} }
(void)({ const Value t154586 = P15_71269; ({ const Value t154587[] = {Value((a2_71274 + 1.3)), Value(0.6), Value(std::floor(((w_71275 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_71267, NM(137), SITE(104430)), Value(a2_71274)), Value(9.0)), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t154586, NM(284), SITE(104431), t154587, uint32_t(10)); }); });
(void)({ const Value t154588 = P15_71269; ({ const Value t154589[] = {listed({listed({Value((a2_71274 - 1.1)), Value(((2.6 + (3.0 * f3_71276)) - 0.4))}), listed({Value((a2_71274 + 1.6)), Value(((2.6 + (3.0 * f3_71276)) + 3.2))}), listed({Value(((a2_71274 + w_71275) - 1.6)), Value(((2.6 + (3.0 * f3_71276)) + 3.2))}), listed({Value(((a2_71274 + w_71275) + 1.1)), Value(((2.6 + (3.0 * f3_71276)) - 0.4))})}), ({ const Value t154590 = P15_71269; ({ const Value t154591[] = {rf_71272}; invoke(t154590, NM(279), SITE(104432), t154591, uint32_t(1)); }); })}; invoke(t154588, NM(275), SITE(104433), t154589, uint32_t(2)); }); });
for (Walk t154592(listed({Value(0.22), Value(0.78)})); t154592.next();) { Value e_71280 = t154592.now();
(void)({ const Value t154593 = P15_71269; ({ const Value t154594[] = {Value(((a2_71274 + (num(e_71280) * w_71275)) - 1.2)), Value(((2.6 + (3.0 * f3_71276)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_71270, rf_71272, Value(0.3)}; invoke(t154593, NM(283), SITE(104434), t154594, uint32_t(8)); }); });
}
return undefined;
}
// each 74013
Value w11599(const Call& c) { (void)c;   const Value K_71806 = c.fn->held_()[0]; const Value l_71810 = c.fn->held_()[1]; const Value T5_71808 = c.fn->held_()[2];  Value j_71813 = c[0]; 
return made(SHAPE(1779), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_71806, NM(154), SITE(104782))) * 0.7)), j_71813)))))), Value((equal(element(l_71810, j_71813), TX(1482)) ? (0.86 + (0.22 * num(({ const Value t155356 = T5_71808; ({ const Value t155357[] = {add(Value(20.0), j_71813)}; invoke(t155356, NM(158), SITE(104783), t155357, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t155358 = T5_71808; ({ const Value t155359[] = {add(Value(20.0), j_71813)}; invoke(t155358, NM(158), SITE(104784), t155359, uint32_t(1)); }); }))))))});
}
// bikeman 74187
Value w11641(const Call& c) { (void)c;     Value K_71984 = c[0]; Value q2_71985 = c[1]; Value T5_71986 = c[2]; 
double far7_71987 = 90.0; double v_71988 = 4.2; double u_71989 = Jmod(num(({ double t155679 = ((num(get(K_71984, NM(154), SITE(104982))) * v_71988) / far7_71987); add(Value(t155679), ({ const Value t155677 = T5_71986; ({ const Value t155678[] = {Value(1.0)}; invoke(t155677, NM(158), SITE(104983), t155678, uint32_t(1)); }); })); })), 2.0); double dir_71990 = ((u_71989 < 1.0) ? 1.0 : (-1.0)); double a2_71991 = (((u_71989 < 1.0) ? u_71989 : (2.0 - u_71989)) * far7_71987); Value k_71992 = ({ const Value t155680 = T5_71986; ({ const Value t155681[] = {Value(2.0)}; invoke(t155680, NM(158), SITE(104984), t155681, uint32_t(1)); }); });
(void)({ double t155682 = (num(add(get(q2_71985, NM(78), SITE(104985)), Value(a2_71991))) - (far7_71987 / 2.0)); Value t155683 = get(q2_71985, NM(139), SITE(104986)); Value t155684 = Value(function(w11642, "", 1, {k_71992, T5_71986}, 2)); f2763(K_71984, t155682, t155683, dir_71990, a2_71991, t155684, get(q2_71985, NM(141), SITE(104987))); });
return undefined;
}
// function 76145
Value w11843(const Call& c) { (void)c;   const Value K_72995 = c.fn->held_()[0]; const Value S37_72992 = c.fn->held_()[1]; const Value P15_72993 = c.fn->held_()[2]; const Value mat5_72994 = c.fn->held_()[3];   
(void)({ const Value t158855 = K_72995; ({ const Value t158856[] = {made(SHAPE(1647), {Value((num(get(S37_72992, NM(114), SITE(107072))) - 0.2)), get(S37_72992, NM(139), SITE(107073)), Value(double(i32(num(get(S37_72992, NM(141), SITE(107074)))) & i32(4095.0))), get(S37_72992, NM(158), SITE(107075))}), TX(1019), made(SHAPE(1311), {Value(4.0), Value(4.4)})}; invoke(t158855, NM(1485), SITE(107076), t158856, uint32_t(3)); }); });
(void)f2822(S37_72992, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t158857 = P15_72993; ({ const Value t158858[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t158859[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_72994, undefined, t158859, uint32_t(1)); })}; invoke(t158857, NM(275), SITE(107077), t158858, uint32_t(2)); }); });
(void)({ const Value t158860 = P15_72993; ({ const Value t158861[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t158862 = K_72995; ({ const Value t158863[] = {({ const Value t158864 = K_72995; ({ const Value t158865[] = {get(get(K_72995, NM(192), SITE(107078)), NM(303), SITE(107079)), get(get(K_72995, NM(192), SITE(107080)), NM(13), SITE(107081)), Value(0.4)}; invoke(t158864, NM(264), SITE(107082), t158865, uint32_t(3)); }); })}; invoke(t158862, NM(263), SITE(107083), t158863, uint32_t(1)); }); }), Value(false)}; invoke(t158860, NM(113), SITE(107084), t158861, uint32_t(6)); }); });
(void)({ const Value t158866 = K_72995; ({ const Value t158867[] = {add(get(S37_72992, NM(114), SITE(107085)), Value(3.0)), Value((num(get(S37_72992, NM(139), SITE(107086))) - 0.4)), ({ Obj* t158868 = object(5); copyInto(t158868, ({ const Value t158869 = K_72995; ({ const Value t158870[] = {Value(double(i32(num(get(S37_72992, NM(141), SITE(107087)))) & i32(1023.0)))}; invoke(t158869, NM(379), SITE(107088), t158870, uint32_t(1)); }); })); t158868->put(NM(58), TX(1266)); t158868->put(NM(145), Value((-1.0))); t158868->put(NM(104), Value(2.0)); t158868->put(NM(105), TX(2056)); Value{t158868}; })}; invoke(t158866, NM(157), SITE(107089), t158867, uint32_t(3)); }); });
return undefined;
}
// shoes 76170
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73003 = c[0]; 
const Value t158917 = S37_73003; needObject(t158917); Value P15_73004 = get(t158917, NM(794), SITE(107122)); Value mat5_73005 = get(t158917, NM(270), SITE(107123)); Value r_73006 = get(t158917, NM(158), SITE(107124));
(void)({ const Value t158918 = P15_73004; ({ const Value t158919[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t158920[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_73005, undefined, t158920, uint32_t(1)); })}; invoke(t158918, NM(275), SITE(107125), t158919, uint32_t(2)); }); });
(void)({ const Value t158921 = S37_73003; ({ const Value t158922[] = {Value(function(w11848, "", 0, {P15_73004, mat5_73005, S37_73003}, 2))}; invoke(t158921, NM(585), SITE(107126), t158922, uint32_t(1)); }); });
(void)({ const Value t158923[] = {S37_73003, Value((-0.7))}; call(G.seller_2491, undefined, t158923, uint32_t(2)); });
(void)({ const Value t158924[] = {S37_73003, listed({Value(1.2)})}; call(G.buyers_2492, undefined, t158924, uint32_t(2)); });
if (less(({ const Value t158925[] = {Value(9.0)}; call(r_73006, undefined, t158925, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t158926[] = {S37_73003, Value(1.6), ({ const Value t158927 = S37_73003; ({ const Value t158928[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158927, NM(1063), SITE(107127), t158928, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t158926, uint32_t(3)); });
}
return undefined;
}
// oranges 76296
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73061 = c[0]; 
const Value t159104 = S37_73061; needObject(t159104); Value P15_73062 = get(t159104, NM(794), SITE(107216)); Value mat5_73063 = get(t159104, NM(270), SITE(107217));
(void)({ const Value t159105 = P15_73062; ({ const Value t159106[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t159107[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_73063, undefined, t159107, uint32_t(1)); })}; invoke(t159105, NM(113), SITE(107218), t159106, uint32_t(5)); }); });
for (Walk t159108(listed({Value((-1.1)), Value(0.9)})); t159108.next();) { Value a2_73064 = t159108.now();
{
(void)({ const Value t159109 = P15_73062; ({ const Value t159110[] = {a2_73064, Value(0.36), Value(0.36), get(S37_73061, NM(269), SITE(107219)), Value(false)}; invoke(t159109, NM(262), SITE(107220), t159110, uint32_t(5)); }); });
(void)({ const Value t159111 = P15_73062; ({ const Value t159112[] = {a2_73064, Value(0.36), Value(0.28), ({ const Value t159113[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_73063, undefined, t159113, uint32_t(1)); }), Value(false)}; invoke(t159111, NM(262), SITE(107221), t159112, uint32_t(5)); }); });
}
}
(void)({ const Value t159114 = P15_73062; ({ const Value t159115[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_73061, NM(785), SITE(107222)), get(S37_73061, NM(679), SITE(107223))}; invoke(t159114, NM(276), SITE(107224), t159115, uint32_t(3)); }); });
(void)({ const Value t159116 = S37_73061; ({ const Value t159117[] = {Value(function(w11865, "", 0, {S37_73061}, 2))}; invoke(t159116, NM(585), SITE(107225), t159117, uint32_t(1)); }); });
(void)({ const Value t159118[] = {S37_73061, listed({Value((-0.6))})}; call(G.buyers_2492, undefined, t159118, uint32_t(2)); });
(void)({ const Value t159119[] = {S37_73061, Value(0.0), ({ const Value t159120 = S37_73061; ({ const Value t159121[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159120, NM(1063), SITE(107226), t159121, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.5)})}; call(G.sunshade_6803, undefined, t159119, uint32_t(4)); });
(void)({ const Value t159122 = S37_73061; ({ const Value t159123[] = {Value(0.0), Value(2.0)}; invoke(t159122, NM(1584), SITE(107227), t159123, uint32_t(2)); }); });
return undefined;
}
// buddha 77727
Value w11983(const Call& c) { Globals& G = *now_; (void)c;     Value K_73665 = c[0]; Value i_73666 = c[1]; Value T5_73667 = c[2]; 
const Value t160450 = T5_73667; needObject(t160450); Value r_73668 = get(t160450, NM(158), SITE(107987)); double m3_73669 = (num(get(T5_73667, NM(265), SITE(107988))) * 1.5); Value P15_73670 = ({ const Value t160451[] = {K_73665, get(T5_73667, NM(114), SITE(107989)), add(get(T5_73667, NM(8), SITE(107990)), Value(2.0)), Value(m3_73669), get(T5_73667, NM(49), SITE(107991))}; call(G.pen5_2513, undefined, t160451, uint32_t(5)); }); Value q2_73671 = ({ const Value t160452 = T5_73667; ({ const Value t160453[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t160452, NM(270), SITE(107992), t160453, uint32_t(1)); }); }); const Value t160454 = K_73665; needObject(t160454); Value c2_73672 = get(t160454, NM(160), SITE(107993));
(void)({ const double t160455 = 0.9; set(c2_73672, NM(183), Value(t160455), SITE(107994)); t160455; });
(void)({ const Value t160456 = P15_73670; ({ const Value t160457[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t160458 = T5_73667; ({ const Value t160459[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t160458, NM(270), SITE(107995), t160459, uint32_t(1)); }); })}; invoke(t160456, NM(113), SITE(107996), t160457, uint32_t(5)); }); });
(void)({ const Value t160460 = P15_73670; ({ const Value t160461[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_73671}; invoke(t160460, NM(513), SITE(107997), t160461, uint32_t(2)); }); });
{
Value curls_73673 = ({ const Value t160462 = T5_73667; ({ const Value t160463[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t160462, NM(270), SITE(107998), t160463, uint32_t(1)); }); }); Value dk_73674 = ({ const Value t160464 = K_73665; ({ const Value t160465[] = {G.BLACK11_2505, Value(0.34)}; invoke(t160464, NM(263), SITE(107999), t160465, uint32_t(2)); }); });
(void)({ const Value t160466 = P15_73670; ({ const Value t160467[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_73673}; invoke(t160466, NM(513), SITE(108000), t160467, uint32_t(2)); }); });
for (Walk t160468(listed({Value((-1.0)), Value(1.0)})); t160468.next();) { Value d_73675 = t160468.now();
{
(void)({ const Value t160469 = P15_73670; ({ const Value t160470[] = {listed({listed({Value((num(d_73675) * 2.6)), Value(23.9)}), listed({Value((num(d_73675) * 3.2)), Value(23.4), Value((num(d_73675) * 2.95)), Value(21.2)}), listed({Value((num(d_73675) * 2.6)), Value(20.6), Value((num(d_73675) * 2.45)), Value(21.6)})}), q2_73671}; invoke(t160469, NM(513), SITE(108001), t160470, uint32_t(2)); }); });
if ((m3_73669 > 1.2)) {
(void)({ const Value t160471 = P15_73670; ({ const Value t160472[] = {listed({listed({Value((num(d_73675) * 0.55)), Value(23.1)}), listed({Value((num(d_73675) * 1.15)), Value(22.7), Value((num(d_73675) * 1.8)), Value(23.2)})}), null, dk_73674}; invoke(t160471, NM(513), SITE(108002), t160472, uint32_t(3)); }); });
}
if ((m3_73669 > 1.2)) {
(void)({ const Value t160473 = P15_73670; ({ const Value t160474[] = {listed({listed({Value((num(d_73675) * 0.4)), Value(23.8)}), listed({Value((num(d_73675) * 1.1)), Value(24.4), Value((num(d_73675) * 1.95)), Value(23.8)})}), null, dk_73674}; invoke(t160473, NM(513), SITE(108003), t160474, uint32_t(3)); }); });
}
}
}
if ((m3_73669 > 1.2)) {
{
(void)({ const Value t160475 = P15_73670; ({ const Value t160476[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_73674}; invoke(t160475, NM(513), SITE(108004), t160476, uint32_t(3)); }); });
(void)({ const Value t160477 = P15_73670; ({ const Value t160478[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_73674, Value(0.8)}; invoke(t160477, NM(276), SITE(108005), t160478, uint32_t(3)); }); });
}
}
}
if ((m3_73669 > 0.7)) {
(void)({ const Value t160479 = P15_73670; ({ const Value t160480[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t160481 = K_73665; ({ const Value t160482[] = {G.BLACK11_2505, Value(0.28)}; invoke(t160481, NM(263), SITE(108006), t160482, uint32_t(2)); }); }), Value(0.8)}; invoke(t160479, NM(276), SITE(108007), t160480, uint32_t(3)); }); });
}
if (less(get(get(K_73665, NM(192), SITE(108008)), NM(224), SITE(108009)), Value(0.01), 1)) {
{
(void)({ const Value t160483[] = {K_73665, ({ const Value t160484 = P15_73670; ({ const Value t160485[] = {Value(0.0)}; invoke(t160484, NM(114), SITE(108010), t160485, uint32_t(1)); }); }), ({ const Value t160486 = P15_73670; ({ const Value t160487[] = {Value(15.0)}; invoke(t160486, NM(271), SITE(108011), t160487, uint32_t(1)); }); }), Value((20.0 * m3_73669)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_73665, NM(192), SITE(108012)), NM(224), SITE(108013)))))}; call(G.glow3_2514, undefined, t160483, uint32_t(6)); });
(void)({ const Value t160490 = ({ const Value t160488 = K_73665; ({ const Value t160489[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_73665, NM(192), SITE(108014)), NM(224), SITE(108015)))))}; invoke(t160488, NM(263), SITE(108016), t160489, uint32_t(2)); }); }); set(c2_73672, NM(27), t160490, SITE(108017)); t160490; });
(void)({ const Value t160491 = c2_73672; ({ const Value t160492[] = {({ const Value t160493 = P15_73670; ({ const Value t160494[] = {Value((-6.0))}; invoke(t160493, NM(114), SITE(108018), t160494, uint32_t(1)); }); }), ({ const Value t160495 = P15_73670; ({ const Value t160496[] = {Value(26.0)}; invoke(t160495, NM(271), SITE(108019), t160496, uint32_t(1)); }); }), Value((12.0 * m3_73669)), Value((22.0 * m3_73669))}; invoke(t160491, NM(46), SITE(108020), t160492, uint32_t(4)); }); });
}
}
(void)({ r_73668; undefined; });
return undefined;
}
// longtails 79946
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value K_74704 = c[0]; Value i_74705 = c[1]; Value T5_74706 = c[2]; 
const Value t163501 = T5_74706; needObject(t163501); Value r_74707 = get(t163501, NM(158), SITE(110013)); const Value t163502 = K_74704; needObject(t163502); Value c2_74708 = get(t163502, NM(160), SITE(110014)); double n3_74709 = (3.0 + double(i32((num(({ const Value t163503[] = {Value(1.0)}; call(r_74707, undefined, t163503, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_74710 = 0.0;
for (; (j_74710 < n3_74709); (j_74710 = (j_74710 + 1.0))) {
{
Value z_74711 = ({ Value t163505 = get(i_74705, NM(139), SITE(110015)); add(t163505, Value((Jmod(j_74710, 2.0) * 9.0))); }); double m3_74712 = ({ Value t163506 = get(K_74704, NM(202), SITE(110016)); (num(t163506) / num(add(z_74711, get(K_74704, NM(314), SITE(110017))))); }); Value P15_74713 = ({ const Value t163507[] = {K_74704, ({ const Value t163508 = K_74704; ({ const Value t163509[] = {({ Value t163510 = get(i_74705, NM(78), SITE(110018)); add(t163510, Value(((j_74710 - (n3_74709 / 2.0)) * 12.5))); }), z_74711}; invoke(t163508, NM(323), SITE(110019), t163509, uint32_t(2)); }); }), ({ Value t163514 = ({ const Value t163511 = K_74704; ({ const Value t163512[] = {Value(0.0), z_74711}; invoke(t163511, NM(324), SITE(110020), t163512, uint32_t(2)); }); }); add(t163514, Value((0.5 * std::sin(({ double t163513 = (num(get(K_74704, NM(154), SITE(110021))) * 0.9); (t163513 + (j_74710 * 2.0)); }))))); }), Value(m3_74712), get(T5_74706, NM(49), SITE(110022)), Value((less(({ const Value t163515[] = {Value(9.0)}; call(r_74707, undefined, t163515, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t163507, uint32_t(6)); }); Value q2_74714 = ({ const Value t163516 = T5_74706; ({ const Value t163517[] = {({ Value t163519 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t163519, double(i32((num(({ const Value t163518[] = {Value((10.0 + j_74710))}; call(r_74707, undefined, t163518, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t163516, NM(270), SITE(110023), t163517, uint32_t(1)); }); });
(void)({ const double t163520 = 0.9; set(c2_74708, NM(183), Value(t163520), SITE(110024)); t163520; });
(void)({ const Value t163521[] = {K_74704, ({ const Value t163522 = P15_74713; ({ const Value t163523[] = {Value(0.0)}; invoke(t163522, NM(114), SITE(110025), t163523, uint32_t(1)); }); }), ({ const Value t163524 = P15_74713; ({ const Value t163525[] = {Value(0.0)}; invoke(t163524, NM(271), SITE(110026), t163525, uint32_t(1)); }); }), Value((9.0 * m3_74712)), Value((0.7 * m3_74712))}; call(G.mirrorOf_2566, undefined, t163521, uint32_t(5)); });
(void)({ const Value t163526 = P15_74713; ({ const Value t163527[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_74714}; invoke(t163526, NM(513), SITE(110027), t163527, uint32_t(2)); }); });
(void)({ const Value t163528 = P15_74713; ({ const Value t163529[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t163530 = T5_74706; ({ const Value t163531[] = {({ Value t163532 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t163532, Jmod(j_74710, 3.0)); })}; invoke(t163530, NM(270), SITE(110028), t163531, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_74712)))}; invoke(t163528, NM(276), SITE(110029), t163529, uint32_t(3)); }); });
(void)({ const Value t163533 = P15_74713; ({ const Value t163534[] = {({ const Value t163535 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t163536[] = {Value(function(w12107, "", 1, {}, 2))}; invoke(t163535, NM(16), SITE(110030), t163536, uint32_t(1)); }); }), ({ const Value t163537 = T5_74706; ({ const Value t163538[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t163537, NM(270), SITE(110031), t163538, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_74712)))}; invoke(t163533, NM(276), SITE(110032), t163534, uint32_t(3)); }); });
(void)({ const Value t163539 = P15_74713; ({ const Value t163540[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t163541 = T5_74706; ({ const Value t163542[] = {({ Value t163544 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t163544, double(i32((num(({ const Value t163543[] = {Value((20.0 + j_74710))}; call(r_74707, undefined, t163543, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163541, NM(270), SITE(110033), t163542, uint32_t(1)); }); })}; invoke(t163539, NM(513), SITE(110034), t163540, uint32_t(2)); }); });
(void)({ const Value t163545 = P15_74713; ({ const Value t163546[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T5_74706, NM(49), SITE(110035)), Value(1.1)}; invoke(t163545, NM(276), SITE(110036), t163546, uint32_t(3)); }); });
(void)({ const Value t163547 = P15_74713; ({ const Value t163548[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t163549 = T5_74706; ({ const Value t163550[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t163549, NM(270), SITE(110037), t163550, uint32_t(1)); }); })}; invoke(t163547, NM(113), SITE(110038), t163548, uint32_t(5)); }); });
{ double e_74716 = 0.0;
for (; (e_74716 < 3.0); (e_74716 = (e_74716 + 1.0))) {
(void)({ const Value t163552 = P15_74713; ({ const Value t163553[] = {listed({listed({Value((5.8 - (e_74716 * 0.16))), Value((2.9 - (e_74716 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_74716 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t163555 = ({ double t163554 = (num(get(K_74704, NM(154), SITE(110039))) * 2.2); (t163554 + e_74716); }); (t163555 + j_74710); }))))), Value((1.7 - (e_74716 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_74716 * 0.2)))}), listed({Value((6.1 - (e_74716 * 0.16))), Value((2.9 - (e_74716 * 0.34)))})}), ({ const Value t163556 = T5_74706; ({ const Value t163557[] = {({ Value t163558 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t163558, e_74716); })}; invoke(t163556, NM(270), SITE(110040), t163557, uint32_t(1)); }); }), Value(false)}; invoke(t163552, NM(513), SITE(110041), t163553, uint32_t(3)); }); });
} }
if ((less(get(get(K_74704, NM(192), SITE(110042)), NM(224), SITE(110043)), Value(0.01), 1) && (Jmod(j_74710, 2.0) == 0.0))) {
(void)({ const Value t163559[] = {K_74704, P15_74713, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM15_2586, Value(0.8), Value(1.8)}; call(G.lampRow_2569, undefined, t163559, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 80793
Value w12181(const Call& c) { (void)c;      
return null;
}
// function 84048
Value w12437(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_76570 = c.fn->held_()[0]; const Value i_76576 = c.fn->held_()[1];  Value n3_76579 = c[0]; 
return (equal(n3_76579, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t168664[] = {sd_76570, Value(2101.0), i_76576}; call(G.hash_260, undefined, t168664, uint32_t(3)); }))))) : (equal(n3_76579, Value(7.0)) ? Value(0.9) : ({ const Value t168665[] = {sd_76570, add(Value(2100.0), n3_76579), i_76576}; call(G.hash_260, undefined, t168665, uint32_t(3)); })));
}
// night5 84199
Value w12456(const Call& c) { (void)c;     Value e_76677 = c[0]; 
return Value(less(get(e_76677, NM(224), SITE(113198)), Value(0.75), 1));
}
// fair 84200
Value w12457(const Call& c) { Globals& G = *now_; (void)c;     Value e_76678 = c[0]; 
return ({ const Value t168960 = ({ const Value t168959[] = {e_76678}; call(G.day12_2720, undefined, t168959, uint32_t(1)); }); !truthy(t168960) ? t168960 : Value(less(get(get(e_76678, NM(151), SITE(113199)), NM(134), SITE(113200)), Value(0.15), 0)); });
}
// function 85049
Value w12506(const Call& c) { (void)c;   const Value K_76790 = c.fn->held_()[0];  Value q2_76793 = c[0]; 
return Value(((equal(get(q2_76793, NM(57), SITE(113241)), TX(61)) && ({ double t169074 = (num(get(q2_76793, NM(78), SITE(113242))) - 60.0); less(Value(t169074), add(get(K_76790, NM(78), SITE(113243)), Value(400.0)), 0); })) && ({ Value t169075 = add(get(q2_76793, NM(76), SITE(113244)), Value(400.0)); less(t169075, get(K_76790, NM(78), SITE(113245)), 1); })));
}
// planted2 85559
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K_76957 = c[0]; Value X_76958 = c[1]; Value z_76959 = c[2]; 
return Value(less(({ const Value t169343[] = {get(get(K_76957, NM(150), SITE(113385)), NM(137), SITE(113386)), Value((1740.0 + (less(z_76959, Value(400.0), 1) ? 3.0 : (less(z_76959, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_76958) / ((num(z_76959) * 0.8) + 150.0)))}; call(G.noise_261, undefined, t169343, uint32_t(3)); }), Value((-0.12)), 1));
}
// cruiser 85718
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value K_77031 = c[0]; Value i_77032 = c[1]; Value T5_77033 = c[2]; 
const Value t169529 = T5_77033; needObject(t169529); Value r_77034 = get(t169529, NM(158), SITE(113490)); const Value t169533 = listOf(({ const Value t169530[] = {({ Value t169532 = get(K_77031, NM(154), SITE(113491)); add(t169532, Value((num(({ const Value t169531[] = {Value(2.0)}; call(r_77034, undefined, t169531, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2311, undefined, t169530, uint32_t(4)); })); Value u_77035 = element(t169533, 0.0); Value off3_77036 = element(t169533, 1.0); Value h4_77037 = element(t169533, 2.0); Value z_77038 = add(get(i_77032, NM(139), SITE(113492)), off3_77036); double m3_77039 = Jmax(({ Value t169534 = get(K_77031, NM(202), SITE(113493)); (num(t169534) / num(add(z_77038, get(K_77031, NM(314), SITE(113494))))); }), 0.05); Value P15_77040 = ({ const Value t169535[] = {K_77031, ({ const Value t169536 = K_77031; ({ const Value t169537[] = {add(get(i_77032, NM(78), SITE(113495)), u_77035), z_77038}; invoke(t169536, NM(323), SITE(113496), t169537, uint32_t(2)); }); }), add(({ const Value t169538 = K_77031; ({ const Value t169539[] = {Value(0.0), z_77038}; invoke(t169538, NM(324), SITE(113497), t169539, uint32_t(2)); }); }), Value(0.5)), Value((m3_77039 * 1.25)), get(T5_77033, NM(49), SITE(113498)), ({ const Value t169540[] = {h4_77037, Value(0.14)}; call(G.broad_2313, undefined, t169540, uint32_t(2)); })}; call(G.pen5_2513, undefined, t169535, uint32_t(6)); }); const Value t169541 = K_77031; needObject(t169541); Value c2_77041 = get(t169541, NM(160), SITE(113499)); Value q2_77042 = ({ const Value t169542 = T5_77033; ({ const Value t169543[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t169542, NM(270), SITE(113500), t169543, uint32_t(1)); }); });
if ((({ double t169549 = ({ Value t169548 = ({ const Value t169544 = P15_77040; ({ const Value t169545[] = {Value(170.0)}; invoke(t169544, NM(114), SITE(113501), t169545, uint32_t(1)); }); }); Jmax(num(t169548), num(({ const Value t169546 = P15_77040; ({ const Value t169547[] = {Value((-170.0))}; invoke(t169546, NM(114), SITE(113502), t169547, uint32_t(1)); }); }))); }); less(Value(t169549), get(get(K_77031, NM(113), SITE(113503)), NM(7), SITE(113504)), 0); }) || ({ double t169555 = ({ Value t169554 = ({ const Value t169550 = P15_77040; ({ const Value t169551[] = {Value(170.0)}; invoke(t169550, NM(114), SITE(113505), t169551, uint32_t(1)); }); }); Jmin(num(t169554), num(({ const Value t169552 = P15_77040; ({ const Value t169553[] = {Value((-170.0))}; invoke(t169552, NM(114), SITE(113506), t169553, uint32_t(1)); }); }))); }); less(Value(t169555), get(K_77031, NM(327), SITE(113507)), 1); }))) {
return undefined;
}
(void)({ const double t169556 = 0.8; set(c2_77041, NM(183), Value(t169556), SITE(113508)); t169556; });
(void)({ const Value t169557 = P15_77040; ({ const Value t169558[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_77042}; invoke(t169557, NM(513), SITE(113509), t169558, uint32_t(2)); }); });
(void)({ const Value t169559 = P15_77040; ({ const Value t169560[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_77042}; invoke(t169559, NM(275), SITE(113510), t169560, uint32_t(2)); }); });
(void)({ const Value t169561 = P15_77040; ({ const Value t169562[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_77042}; invoke(t169561, NM(113), SITE(113511), t169562, uint32_t(5)); }); });
(void)({ const Value t169563 = P15_77040; ({ const Value t169564[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t169565 = T5_77033; ({ const Value t169566[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t169565, NM(270), SITE(113512), t169566, uint32_t(1)); }); })}; invoke(t169563, NM(275), SITE(113513), t169564, uint32_t(2)); }); });
(void)({ const Value t169567 = P15_77040; ({ const Value t169568[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_77042}; invoke(t169567, NM(113), SITE(113514), t169568, uint32_t(5)); }); });
(void)({ const Value t169569 = P15_77040; ({ const Value t169570[] = {({ const Value t169571 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t169572[] = {Value(function(w12558, "", 1, {}, 2))}; invoke(t169571, NM(16), SITE(113515), t169572, uint32_t(1)); }); }), ({ const Value t169573 = K_77031; ({ const Value t169574[] = {get(K_77031, NM(49), SITE(113516)), Value(0.45)}; invoke(t169573, NM(263), SITE(113517), t169574, uint32_t(2)); }); }), Value(0.7)}; invoke(t169569, NM(276), SITE(113518), t169570, uint32_t(3)); }); });
(void)({ const Value t169575 = P15_77040; ({ const Value t169576[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t169577 = T5_77033; ({ const Value t169578[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t169577, NM(270), SITE(113519), t169578, uint32_t(1)); }); }), Value(false)}; invoke(t169575, NM(113), SITE(113520), t169576, uint32_t(6)); }); });
if (less(get(get(K_77031, NM(192), SITE(113521)), NM(224), SITE(113522)), Value(0.01), 1)) {
{ double y_77044 = 0.0;
for (; (y_77044 < 6.0); (y_77044 = (y_77044 + 1.0))) {
{ double x_77045 = 0.0;
for (; (x_77045 < 34.0); (x_77045 = (x_77045 + 1.0))) {
{
double on13_77046 = ({ Value t169585 = ({ const Value t169581 = get(K_77031, NM(192), SITE(113523)); ({ const Value t169582[] = {({ const Value t169583[] = {get(i_77032, NM(137), SITE(113524)), Value(x_77045), Value(y_77044)}; call(G.hash_260, undefined, t169583, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t169581, NM(132), SITE(113525), t169582, uint32_t(4)); }); }); (num(t169585) * (less(({ const Value t169584[] = {Value(x_77045), Value(y_77044), get(i_77032, NM(137), SITE(113526))}; call(G.hash_260, undefined, t169584, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_77046 > 0.02)) {
{
(void)({ const Value t169588 = ({ const Value t169586 = K_77031; ({ const Value t169587[] = {G.WARM17_2748, Value((0.9 * on13_77046))}; invoke(t169586, NM(263), SITE(113527), t169587, uint32_t(2)); }); }); set(c2_77041, NM(27), t169588, SITE(113528)); t169588; });
(void)({ const Value t169589 = c2_77041; ({ const Value t169590[] = {({ const Value t169591 = P15_77040; ({ const Value t169592[] = {Value(((-136.0) + (x_77045 * 6.6)))}; invoke(t169591, NM(114), SITE(113529), t169592, uint32_t(1)); }); }), ({ const Value t169593 = P15_77040; ({ const Value t169594[] = {Value((17.0 + (y_77044 * 4.6)))}; invoke(t169593, NM(271), SITE(113530), t169594, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t169589, NM(46), SITE(113531), t169590, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_77031, NM(192), SITE(113532)), NM(224), SITE(113533)), Value(0.2), 1)) {
(void)({ const Value t169595[] = {K_77031, ({ const Value t169596 = P15_77040; ({ const Value t169597[] = {Value(0.0)}; invoke(t169596, NM(114), SITE(113534), t169597, uint32_t(1)); }); }), ({ const Value t169598 = P15_77040; ({ const Value t169599[] = {Value(24.0)}; invoke(t169598, NM(271), SITE(113535), t169599, uint32_t(1)); }); }), Value((150.0 * m3_77039)), G.WARM17_2748, Value((0.22 * num(get(get(K_77031, NM(192), SITE(113536)), NM(224), SITE(113537)))))}; call(G.glow3_2514, undefined, t169595, uint32_t(6)); });
}
(void)({ const double t169600 = 1.0; set(c2_77041, NM(30), Value(t169600), SITE(113538)); t169600; });
return undefined;
}
// parasail 85841
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K_77132 = c[0]; Value i_77133 = c[1]; Value T5_77134 = c[2]; 
const Value t169834 = K_77132; needObject(t169834); Value c2_77135 = get(t169834, NM(160), SITE(113685)); Value css12_77136 = get(t169834, NM(263), SITE(113686)); Value L3_77137 = get(t169834, NM(192), SITE(113687)); Value time_77138 = get(t169834, NM(154), SITE(113688)); double a2_77139 = (1.0 - num(({ const Value t169835[] = {get(L3_77137, NM(224), SITE(113689)), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t169835, uint32_t(3)); })));
if (((a2_77139 < 0.02) || less(get(get(K_77132, NM(151), SITE(113690)), NM(134), SITE(113691)), Value(0.3), 1))) {
return undefined;
}
double q__77140 = ({ double t169838 = (num(time_77138) * 0.045); (t169838 + (num(({ const Value t169836 = T5_77134; ({ const Value t169837[] = {Value(2.0)}; invoke(t169836, NM(158), SITE(113692), t169837, uint32_t(1)); }); })) * 6.0)); }); double u_77141 = (130.0 * std::sin(q__77140)); double lean5_77142 = std::cos(q__77140); double dir_77143 = ((lean5_77142 < 0.0) ? (-1.0) : 1.0); Value z_77144 = get(i_77133, NM(139), SITE(113693)); double m3_77145 = ({ Value t169839 = get(K_77132, NM(202), SITE(113694)); (num(t169839) / num(add(z_77144, get(K_77132, NM(314), SITE(113695))))); }); Value P15_77146 = ({ const Value t169840[] = {K_77132, ({ const Value t169841 = K_77132; ({ const Value t169842[] = {add(get(i_77133, NM(78), SITE(113696)), Value(u_77141)), z_77144}; invoke(t169841, NM(323), SITE(113697), t169842, uint32_t(2)); }); }), ({ const Value t169843 = K_77132; ({ const Value t169844[] = {Value(0.0), z_77144}; invoke(t169843, NM(324), SITE(113698), t169844, uint32_t(2)); }); }), Value((m3_77145 * 1.4)), get(T5_77134, NM(49), SITE(113699)), Value(dir_77143)}; call(G.pen5_2513, undefined, t169840, uint32_t(6)); });
(void)({ const Value t169845 = c2_77135; invoke(t169845, NM(35), SITE(113700), nullptr, uint32_t(0)); });
(void)({ const double t169846 = a2_77139; set(c2_77135, NM(30), Value(t169846), SITE(113701)); t169846; });
(void)({ const double t169847 = 0.9; set(c2_77135, NM(183), Value(t169847), SITE(113702)); t169847; });
(void)({ const Value t169848[] = {K_77132, P15_77146, Value(0.0), Value(9.0), ({ const Value t169849 = T5_77134; ({ const Value t169850[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t169849, NM(270), SITE(113703), t169850, uint32_t(1)); }); }), made(SHAPE(517), {Value(1.0)})}; call(G.boat2_2745, undefined, t169848, uint32_t(6)); });
(void)({ const Value t169851 = P15_77146; ({ const Value t169852[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t169853[] = {G.WHITE16_2747, Value((0.5 * std::fabs(lean5_77142)))}; call(css12_77136, undefined, t169853, uint32_t(2)); }), Value(false)}; invoke(t169851, NM(275), SITE(113704), t169852, uint32_t(3)); }); });
double x_77147 = ((-26.0) * std::fabs(lean5_77142)); double y_77148 = (22.0 + (1.5 * std::sin((num(time_77138) * 0.5))));
(void)({ const Value t169854 = P15_77146; ({ const Value t169855[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_77147), Value(y_77148)})}), listed({listed({Value(x_77147), Value(y_77148)}), listed({Value((x_77147 - 4.6)), Value((y_77148 + 7.0))})}), listed({listed({Value(x_77147), Value(y_77148)}), listed({Value((x_77147 + 4.6)), Value((y_77148 + 7.0))})}), listed({listed({Value(x_77147), Value(y_77148)}), listed({Value(x_77147), Value((y_77148 + 8.4))})})}), ({ const Value t169856[] = {get(K_77132, NM(49), SITE(113705)), Value(0.5)}; call(css12_77136, undefined, t169856, uint32_t(2)); }), Value(0.7)}; invoke(t169854, NM(276), SITE(113706), t169855, uint32_t(3)); }); });
{ double e_77149 = 0.0;
for (; (e_77149 < 6.0); (e_77149 = (e_77149 + 1.0))) {
{

(void)({ const Value t169858 = P15_77146; ({ const Value t169859[] = {listed({f12566(e_77149, x_77147, y_77148), f12566((e_77149 + 0.5), x_77147, y_77148), f12566((e_77149 + 1.0), x_77147, y_77148), listed({Value((x_77147 + (((e_77149 + 1.0) - 3.0) * 1.5))), Value((y_77148 + 7.4))}), listed({Value((x_77147 + ((e_77149 - 3.0) * 1.5))), Value((y_77148 + 7.4))})}), ({ const Value t169860 = T5_77134; ({ const Value t169861[] = {({ Value t169864 = G.SHADE_2754; element(t169864, ((Jmod(num(({ double t169863 = e_77149; add(Value(t169863), get(i_77133, NM(137), SITE(113708))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t169862 = get(i_77133, NM(137), SITE(113707)); add(t169862, Value((double(i32(e_77149) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t169860, NM(270), SITE(113709), t169861, uint32_t(1)); }); }), Value(false)}; invoke(t169858, NM(275), SITE(113710), t169859, uint32_t(3)); }); });
}
} }
(void)({ const Value t169865 = P15_77146; ({ const Value t169866[] = {Value((x_77147 - 0.3)), Value((y_77148 - 1.4)), Value(0.6), Value(1.4), ({ const Value t169867 = T5_77134; ({ const Value t169868[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t169867, NM(270), SITE(113711), t169868, uint32_t(1)); }); }), Value(false)}; invoke(t169865, NM(113), SITE(113712), t169866, uint32_t(6)); }); });
(void)({ const Value t169869 = c2_77135; invoke(t169869, NM(40), SITE(113713), nullptr, uint32_t(0)); });
return undefined;
}
// iguana 86794
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value K_77816 = c[0]; Value q2_77817 = c[1]; Value T5_77818 = c[2]; 
Value P15_77819 = ({ const Value t172067[] = {K_77816, T5_77818}; call(G.small6_2759, undefined, t172067, uint32_t(2)); });
(void)({ const Value t172068 = P15_77819; ({ const Value t172069[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t172070 = T5_77818; ({ const Value t172071[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t172070, NM(182), SITE(115043), t172071, uint32_t(1)); }); })}; invoke(t172068, NM(113), SITE(115044), t172069, uint32_t(5)); }); });
(void)({ const Value t172072 = K_77816; ({ const Value t172073[] = {TX(926), get(q2_77817, NM(78), SITE(115045)), get(q2_77817, NM(139), SITE(115046)), made(SHAPE(1880), {({ const Value t172074 = P15_77819; ({ const Value t172075[] = {Value(0.5)}; invoke(t172074, NM(271), SITE(115047), t172075, uint32_t(1)); }); }), Value((less(({ const Value t172076 = T5_77818; ({ const Value t172077[] = {Value(1.0)}; invoke(t172076, NM(158), SITE(115048), t172077, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t172078 = get(q2_77817, NM(141), SITE(115049)); truthy(t172078) ? t172078 : Value(1.0); }), (less(({ const Value t172079 = T5_77818; ({ const Value t172080[] = {Value(2.0)}; invoke(t172079, NM(158), SITE(115050), t172080, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8480) : TX(8481))})}; invoke(t172072, NM(1087), SITE(115051), t172073, uint32_t(4)); }); });
return undefined;
}
// mailbox 86850
Value w12656(const Call& c) { Globals& G = *now_; (void)c;     Value K_77856 = c[0]; Value q2_77857 = c[1]; Value T5_77858 = c[2]; 
Value P15_77859 = ({ const Value t172198[] = {K_77856, T5_77858}; call(G.small6_2759, undefined, t172198, uint32_t(2)); }); Value f3_77860 = get(T5_77858, NM(182), SITE(115126)); double k_77861 = (truthy(({ const Value t172205 = get(({ Value t172203 = get(K_77856, NM(400), SITE(115129)); element(t172203, get(K_77856, NM(401), SITE(115130))); }), NM(488), SITE(115131)); truthy(t172205) ? t172205 : get(({ Value t172204 = get(K_77856, NM(400), SITE(115132)); element(t172204, get(K_77856, NM(401), SITE(115133))); }), NM(3115), SITE(115134)); })) ? double(i32((num(({ const Value t172199 = T5_77858; ({ const Value t172200[] = {Value(1.0)}; invoke(t172199, NM(158), SITE(115127), t172200, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t172201 = T5_77858; ({ const Value t172202[] = {Value(1.0)}; invoke(t172201, NM(158), SITE(115128), t172202, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t172206 = P15_77859; ({ const Value t172207[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t172208[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_77860, undefined, t172208, uint32_t(1)); }), Value(1.8)}; invoke(t172206, NM(276), SITE(115135), t172207, uint32_t(3)); }); });
if ((k_77861 == 0.0)) {
{
Value g_77862 = ({ const Value t172209[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_77860, undefined, t172209, uint32_t(1)); });
(void)({ const Value t172210 = P15_77859; ({ const Value t172211[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_77862}; invoke(t172210, NM(275), SITE(115136), t172211, uint32_t(2)); }); });
(void)({ const Value t172212 = P15_77859; ({ const Value t172213[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_77862}; invoke(t172212, NM(513), SITE(115137), t172213, uint32_t(2)); }); });
(void)({ const Value t172214 = P15_77859; ({ const Value t172215[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t172216 = K_77856; ({ const Value t172217[] = {G.BLACK14_2749}; invoke(t172216, NM(263), SITE(115138), t172217, uint32_t(1)); }); }), Value(false)}; invoke(t172214, NM(262), SITE(115139), t172215, uint32_t(5)); }); });
}
} else {
if ((k_77861 == 1.0)) {
{
(void)({ const Value t172218 = P15_77859; ({ const Value t172219[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t172220[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_77860, undefined, t172220, uint32_t(1)); })}; invoke(t172218, NM(262), SITE(115140), t172219, uint32_t(4)); }); });
(void)({ const Value t172221 = P15_77859; ({ const Value t172222[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t172223[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_77860, undefined, t172223, uint32_t(1)); })}; invoke(t172221, NM(275), SITE(115141), t172222, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t172224 = P15_77859; ({ const Value t172225[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t172226[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_77860, undefined, t172226, uint32_t(1)); })}; invoke(t172224, NM(513), SITE(115142), t172225, uint32_t(2)); }); });
(void)({ const Value t172227 = P15_77859; ({ const Value t172228[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t172229[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_77860, undefined, t172229, uint32_t(1)); }), Value(false)}; invoke(t172227, NM(113), SITE(115143), t172228, uint32_t(6)); }); });
}
}
}
return undefined;
}
// armadillo 87007
Value w12679(const Call& c) { Globals& G = *now_; (void)c;     Value K_77994 = c[0]; Value q2_77995 = c[1]; Value T5_77996 = c[2]; 
const Value t172608 = listOf(({ const Value t172604[] = {({ Value t172607 = get(K_77994, NM(154), SITE(115400)); add(t172607, Value((num(({ const Value t172605 = T5_77996; ({ const Value t172606[] = {Value(2.0)}; invoke(t172605, NM(158), SITE(115401), t172606, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2791, undefined, t172604, uint32_t(3)); })); Value at15_77997 = element(t172608, 0.0); Value dir_77998 = element(t172608, 1.0); Value P15_77999 = ({ const Value t172609[] = {K_77994, ({ Value t172610 = get(T5_77996, NM(7), SITE(115402)); add(t172610, Value((num(at15_77997) * num(get(T5_77996, NM(265), SITE(115403)))))); }), get(T5_77996, NM(8), SITE(115404)), get(T5_77996, NM(265), SITE(115405)), get(T5_77996, NM(269), SITE(115406)), dir_77998}; call(G.pen5_2513, undefined, t172609, uint32_t(6)); });
Value g_78000 = ({ const Value t172611 = T5_77996; ({ const Value t172612[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t172611, NM(182), SITE(115407), t172612, uint32_t(1)); }); }); double s2_78001 = (0.05 * std::sin((num(get(K_77994, NM(154), SITE(115408))) * 7.0)));
for (Walk t172613(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t172613.next();) { const Value t172614 = listOf(t172613.now()); Value a2_78002 = element(t172614, 0.0); Value e_78003 = element(t172614, 1.0);
(void)({ const Value t172615 = P15_77999; ({ const Value t172616[] = {listed({listed({listed({a2_78002, Value(0.12)}), listed({add(a2_78002, Value((s2_78001 * num(e_78003)))), Value(0.01)})})}), g_78000, Value(Jmax(1.2, (0.05 * num(get(T5_77996, NM(265), SITE(115409))))))}; invoke(t172615, NM(276), SITE(115410), t172616, uint32_t(3)); }); });
}
(void)({ const Value t172617 = P15_77999; ({ const Value t172618[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_78000, Value(Jmax(1.0, (0.035 * num(get(T5_77996, NM(265), SITE(115411))))))}; invoke(t172617, NM(276), SITE(115412), t172618, uint32_t(3)); }); });
(void)({ const Value t172619 = P15_77999; ({ const Value t172620[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_78000}; invoke(t172619, NM(275), SITE(115413), t172620, uint32_t(2)); }); });
(void)({ const Value t172621 = P15_77999; ({ const Value t172622[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_78000}; invoke(t172621, NM(513), SITE(115414), t172622, uint32_t(2)); }); });
(void)({ const Value t172623 = P15_77999; ({ const Value t172624[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t172625 = K_77994; ({ const Value t172626[] = {G.BLACK14_2749, Value(0.4)}; invoke(t172625, NM(263), SITE(115415), t172626, uint32_t(2)); }); }), Value(0.8)}; invoke(t172623, NM(276), SITE(115416), t172624, uint32_t(3)); }); });
return undefined;
}
// PT3 87474
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value K_78118 = c[0]; Value i_78119 = c[1]; Value T5_78120 = c[2]; Value t173009 = c[3]; if (t173009.undef()) t173009 = Value(1.0); Value dir_78121 = t173009; 
(void)({ const double t173010 = 0.9; set(get(K_78118, NM(160), SITE(115693)), NM(183), Value(t173010), SITE(115694)); t173010; });
return ({ const Value t173011[] = {K_78118, get(T5_78120, NM(114), SITE(115695)), add(({ const Value t173012 = K_78118; ({ const Value t173013[] = {({ const Value t173014 = get(K_78118, NM(150), SITE(115696)); ({ const Value t173015[] = {get(i_78119, NM(78), SITE(115697))}; invoke(t173014, NM(42), SITE(115698), t173015, uint32_t(1)); }); }), get(i_78119, NM(139), SITE(115699))}; invoke(t173012, NM(324), SITE(115700), t173013, uint32_t(2)); }); }), Value(2.0)), get(T5_78120, NM(265), SITE(115701)), get(T5_78120, NM(49), SITE(115702)), dir_78121}; call(G.pen5_2513, undefined, t173011, uint32_t(6)); });
}
// regatta 88179
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value K_78313 = c[0]; Value i_78314 = c[1]; Value T5_78315 = c[2]; 
const Value t173379 = T5_78315; needObject(t173379); Value r_78316 = get(t173379, NM(158), SITE(115866)); double w_78317 = (num(get(K_78313, NM(154), SITE(115867))) * 1.1);
{ double e_78318 = 8.0;
for (; (e_78318 >= 0.0); (e_78318 = (e_78318 - 1.0))) {
{
const Value t173384 = listOf(({ const Value t173381[] = {Value(({ double t173383 = (w_78317 + (num(({ const Value t173382[] = {Value(e_78318)}; call(r_78316, undefined, t173382, uint32_t(1)); })) * 60.0)); (t173383 + (e_78318 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2311, undefined, t173381, uint32_t(4)); })); Value u_78319 = element(t173384, 0.0); Value off3_78320 = element(t173384, 1.0); Value turned3_78321 = element(t173384, 2.0); Value z_78322 = add(({ Value t173385 = get(i_78314, NM(139), SITE(115868)); add(t173385, Value((e_78318 * 14.0))); }), off3_78320); double cl_78323 = (1.0 - num(({ const Value t173386[] = {get(get(K_78313, NM(192), SITE(115869)), NM(224), SITE(115870)), Value(0.55), Value(0.9)}; call(G.ease_259, undefined, t173386, uint32_t(3)); }))); double m3_78324 = ({ Value t173387 = get(K_78313, NM(202), SITE(115871)); (num(t173387) / num(add(z_78322, get(K_78313, NM(314), SITE(115872))))); });
if ((cl_78323 < 0.02)) {
continue;
}
Value P15_78325 = ({ const Value t173388[] = {K_78313, ({ const Value t173389 = K_78313; ({ const Value t173390[] = {add(get(i_78314, NM(78), SITE(115873)), u_78319), z_78322}; invoke(t173389, NM(323), SITE(115874), t173390, uint32_t(2)); }); }), ({ const Value t173391 = K_78313; ({ const Value t173392[] = {Value((0.1 * std::sin(num(({ Value t173393 = get(K_78313, NM(154), SITE(115875)); add(t173393, Value(e_78318)); }))))), z_78322}; invoke(t173391, NM(324), SITE(115876), t173392, uint32_t(2)); }); }), Value(m3_78324), get(T5_78315, NM(49), SITE(115877)), ({ const Value t173394[] = {turned3_78321, Value(0.3)}; call(G.broad_2313, undefined, t173394, uint32_t(2)); })}; call(G.pen5_2513, undefined, t173388, uint32_t(6)); }); const Value t173395 = K_78313; needObject(t173395); Value c2_78326 = get(t173395, NM(160), SITE(115878)); double h4_78327 = (9.0 + (3.0 * num(({ const Value t173396[] = {Value((20.0 + e_78318))}; call(r_78316, undefined, t173396, uint32_t(1)); })))); double lean5_78328 = (0.16 + (0.05 * std::sin(({ double t173397 = (num(get(K_78313, NM(154), SITE(115879))) * 0.5); (t173397 + e_78318); })))); Value f3_78329 = get(T5_78315, NM(270), SITE(115880)); Value g0_78330 = get(c2_78326, NM(30), SITE(115881));
(void)({ const double t173398 = (num(g0_78330) * cl_78323); set(c2_78326, NM(30), Value(t173398), SITE(115882)); t173398; });

(void)({ const Value t173399[] = {K_78313, P15_78325, Value(0.0), Value(7.4), ({ const Value t173400[] = {(truthy(Jmod(e_78318, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t173401 = G.TRIMS_2860; element(t173401, Jmod(e_78318, 5.0)); }))}; call(f3_78329, undefined, t173400, uint32_t(1)); }), made(SHAPE(517), {Value(0.7)})}; call(G.boat2_2745, undefined, t173399, uint32_t(6)); });
(void)({ const Value t173402 = P15_78325; ({ const Value t173403[] = {listed({f12739(0.2, 1.0, lean5_78328), f12739(0.2, h4_78327, lean5_78328), f12739((-3.2), 1.2, lean5_78328)}), ({ const Value t173404[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_78329, undefined, t173404, uint32_t(1)); })}; invoke(t173402, NM(275), SITE(115883), t173403, uint32_t(2)); }); });
(void)({ const Value t173405 = P15_78325; ({ const Value t173406[] = {listed({f12739(0.6, (h4_78327 * 0.86), lean5_78328), f12739(3.6, 0.9, lean5_78328), f12739(0.8, 1.0, lean5_78328)}), ({ const Value t173407[] = {(truthy(Jmod(e_78318, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t173409 = G.TRIMS_2860; element(t173409, Jmod(num(({ double t173408 = e_78318; add(Value(t173408), get(i_78314, NM(137), SITE(115884))); })), 5.0)); }))}; call(f3_78329, undefined, t173407, uint32_t(1)); })}; invoke(t173405, NM(275), SITE(115885), t173406, uint32_t(2)); }); });
(void)({ const Value t173410 = P15_78325; ({ const Value t173411[] = {listed({listed({f12739(0.4, 0.6, lean5_78328), f12739(0.4, (h4_78327 + 0.4), lean5_78328)})}), ({ const Value t173412[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_78329, undefined, t173412, uint32_t(1)); }), Value(1.0)}; invoke(t173410, NM(276), SITE(115886), t173411, uint32_t(3)); }); });
(void)({ const Value t173413[] = {K_78313, P15_78325, Value((-2.2)), Value(0.8), ({ const Value t173414[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_78329, undefined, t173414, uint32_t(1)); }), ({ const Value t173415[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_78329, undefined, t173415, uint32_t(1)); })}; call(G.body_2832, undefined, t173413, uint32_t(6)); });
(void)({ const Value t173416 = g0_78330; set(c2_78326, NM(30), t173416, SITE(115887)); t173416; });
}
} }
return undefined;
}
// towngate 88435
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value K_78489 = c[0]; Value i_78490 = c[1]; Value T5_78491 = c[2]; 
Value P15_78492 = ({ const Value t173972[] = {K_78489, i_78490, T5_78491}; call(G.PT3_2823, undefined, t173972, uint32_t(3)); }); Value mat5_78493 = ({ const Value t173973[] = {K_78489}; call(G.near6_2510, undefined, t173973, uint32_t(1)); }); Value st4_78494 = ({ const Value t173974[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_78493, undefined, t173974, uint32_t(1)); });
for (Walk t173975(listed({Value((-1.0)), Value(1.0)})); t173975.next();) { Value d_78495 = t173975.now();
{
(void)({ const Value t173976 = P15_78492; ({ const Value t173977[] = {Value((less(d_78495, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_78494}; invoke(t173976, NM(113), SITE(116197), t173977, uint32_t(5)); }); });
double x_78496 = (num(d_78495) * 3.4);
(void)({ const Value t173978 = P15_78492; ({ const Value t173979[] = {Value((x_78496 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_78494}; invoke(t173978, NM(113), SITE(116198), t173979, uint32_t(5)); }); });
(void)({ const Value t173980 = P15_78492; ({ const Value t173981[] = {Value((x_78496 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_78494}; invoke(t173980, NM(113), SITE(116199), t173981, uint32_t(5)); }); });
(void)({ const Value t173982 = P15_78492; ({ const Value t173983[] = {Value((x_78496 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_78494}; invoke(t173982, NM(113), SITE(116200), t173983, uint32_t(5)); }); });
(void)({ const Value t173984 = P15_78492; ({ const Value t173985[] = {listed({listed({Value((x_78496 - 1.4)), Value(6.3)}), listed({Value(x_78496), Value(8.2)}), listed({Value((x_78496 + 1.4)), Value(6.3)})}), st4_78494}; invoke(t173984, NM(275), SITE(116201), t173985, uint32_t(2)); }); });
(void)({ const Value t173986 = P15_78492; ({ const Value t173987[] = {Value(x_78496), Value(8.7), Value(0.55), st4_78494}; invoke(t173986, NM(262), SITE(116202), t173987, uint32_t(4)); }); });
(void)({ const Value t173988 = P15_78492; ({ const Value t173989[] = {listed({listed({Value((x_78496 - 0.3)), Value(9.1)}), listed({Value((x_78496 - 0.2)), Value(9.6)}), listed({Value(x_78496), Value(9.3)}), listed({Value((x_78496 + 0.2)), Value(9.6)}), listed({Value((x_78496 + 0.3)), Value(9.1)})}), st4_78494}; invoke(t173988, NM(275), SITE(116203), t173989, uint32_t(2)); }); });
(void)({ const Value t173990 = P15_78492; ({ const Value t173991[] = {Value((less(d_78495, Value(0.0), 1) ? (x_78496 + 0.5) : (x_78496 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t173992[] = {K_78489, Value(0.1)}; call(G.dark2_2824, undefined, t173992, uint32_t(2)); }), Value(false)}; invoke(t173990, NM(113), SITE(116204), t173991, uint32_t(6)); }); });
}
}
for (Walk t173993(listed({Value((-14.0)), Value(13.6)})); t173993.next();) { Value x_78497 = t173993.now();
(void)({ double t173995 = double(i32(num(add(get(i_78490, NM(137), SITE(116205)), x_78497))) & i32(1023.0)); f3061(K_78489, P15_78492, x_78497, Value(8.0), Value(t173995), ({ const Value t173994[] = {G.LEAF2_2818}; call(mat5_78493, undefined, t173994, uint32_t(1)); }), TX(2134)); });
}
(void)({ Value t173997 = get(i_78490, NM(137), SITE(116206)); f3061(K_78489, P15_78492, Value(19.0), Value(10.0), t173997, ({ const Value t173996[] = {G.OAK_2819}; call(mat5_78493, undefined, t173996, uint32_t(1)); }), TX(2125)); });
(void)({ const Value t173998[] = {K_78489, P15_78492, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t173998, uint32_t(6)); });
return undefined;
}
// function 89091
Value w12822(const Call& c) { (void)c;     Value __78958 = c[0]; Value e_78959 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_78959) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_78959) * 8.0)))})});
}
// species 90507
Value w12958(const Call& c) { (void)c;     Value r_79541 = c[0]; 
return (less(r_79541, Value(0.4), 0) ? listed({TX(8581), Value(6.0), Value(13.0)}) : (less(r_79541, Value(0.62), 0) ? listed({TX(2125), Value(3.4), Value(6.0)}) : (less(r_79541, Value(0.84), 0) ? listed({TX(2134), Value(5.0), Value(9.0)}) : listed({TX(8577), Value(1.0), Value(2.0)}))));
}
// function 91205
Value w13004(const Call& c) { Globals& G = *now_; (void)c;   const double free4_79640 = num(c.fn->held_()[0]); const Value sum5_79641 = c.fn->held_()[1]; const Value halls_79642 = c.fn->held_()[2]; const Value c2_79629 = c.fn->held_()[3]; Box* x_79643 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_79632 = c.fn->held_()[5];  Value kind3_79651 = c[0]; Value i_79652 = c[1]; 
double len2_79653 = ((free4_79640 * num(get(element(G.HALL_2939, kind3_79651), NM(61), SITE(118021)))) / num(sum5_79641)); Value H6_79654 = element(G.HALL_2939, kind3_79651);
(void)({ const Value t177212 = halls_79642; ({ const Value t177213[] = {made(SHAPE(1896), {({ Value t177214 = get(c2_79629, NM(129), SITE(118022)); add(t177214, x_79643->v); }), add(({ Value t177215 = get(c2_79629, NM(129), SITE(118023)); add(t177215, x_79643->v); }), Value(len2_79653)), kind3_79651, Value(({ Value t177218 = get(H6_79654, NM(455), SITE(118024)); (num(t177218) * num(({ const Value t177216[] = {Value(0.88), Value(1.14), ({ const Value t177217[] = {seed2_79632, Value(7001.0), get(c2_79629, NM(50), SITE(118025)), i_79652}; call(G.hash_260, undefined, t177217, uint32_t(4)); })}; call(G.mix3_257, undefined, t177216, uint32_t(3)); }))); })), get(H6_79654, NM(159), SITE(118026)), Value(std::floor((1000000.0 * num(({ const Value t177219[] = {seed2_79632, Value(7002.0), get(c2_79629, NM(50), SITE(118027)), i_79652}; call(G.hash_260, undefined, t177219, uint32_t(4)); })))))})}; invoke(t177212, NM(2), SITE(118028), t177213, uint32_t(1)); }); });
(void)(x_79643->v = ({ Value t177220 = x_79643->v; add(t177220, Value((len2_79653 + G.WALL3_2938))); }));
return undefined;
}
// printer 95563
Value w13312(const Call& c) { Globals& G = *now_; (void)c;     Value K_80933 = c[0]; Value i_80934 = c[1]; Value T5_80935 = c[2]; 
Value P15_80936 = ({ const Value t179859[] = {K_80933, i_80934, T5_80935}; call(G.begin2_3176, undefined, t179859, uint32_t(3)); }); Value mat5_80937 = ({ const Value t179860[] = {K_80933, T5_80935}; call(G.matOf_3193, undefined, t179860, uint32_t(2)); }); const Value t179861 = K_80933; needObject(t179861); Value c2_80938 = get(t179861, NM(160), SITE(119498)); Value time_80939 = get(t179861, NM(154), SITE(119499)); Value L3_80940 = get(t179861, NM(192), SITE(119500)); Value wall5_80941 = ({ const Value t179862[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_80937, undefined, t179862, uint32_t(1)); }); double C6_80942 = 420.0; double u_80943 = (Jmod(num(add(time_80939, Value(Jmod(num(get(i_80934, NM(137), SITE(119501))), C6_80942)))), C6_80942) / C6_80942); double h4_80944 = (Jmin(1.0, (u_80943 * 1.15)) * 6.4);
for (Walk t179863(listed({Value((-34.0)), Value((-18.0))})); t179863.next();) { Value x_80952 = t179863.now();
{
(void)f13313(x_80952, 7.0, 9.0, c2_80938, P15_80936, wall5_80941, mat5_80937);
(void)({ const Value t179864 = P15_80936; ({ const Value t179865[] = {listed({listed({Value((num(x_80952) - 1.3)), Value(0.0)}), listed({Value((num(x_80952) - 1.3)), Value(2.4), x_80952, Value(2.5)}), listed({add(x_80952, Value(1.3)), Value(2.4), add(x_80952, Value(1.3)), Value(0.0)})}), ({ const Value t179866 = K_80933; ({ const Value t179867[] = {({ const Value t179868 = K_80933; ({ const Value t179869[] = {({ const Value t179870 = mat5_80937; ({ const Value t179871[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t179870, NM(1664), SITE(119502), t179871, uint32_t(1)); }); }), G.WARM20_2962, Value((0.8 * num(get(L3_80940, NM(224), SITE(119503)))))}; invoke(t179868, NM(264), SITE(119504), t179869, uint32_t(3)); }); })}; invoke(t179866, NM(263), SITE(119505), t179867, uint32_t(1)); }); })}; invoke(t179864, NM(513), SITE(119506), t179865, uint32_t(2)); }); });
if (less(get(L3_80940, NM(224), SITE(119507)), Value(0.02), 1)) {
(void)({ const Value t179872[] = {K_80933, ({ const Value t179873 = P15_80936; ({ const Value t179874[] = {x_80952}; invoke(t179873, NM(114), SITE(119508), t179874, uint32_t(1)); }); }), ({ const Value t179875 = P15_80936; ({ const Value t179876[] = {Value(1.4)}; invoke(t179875, NM(271), SITE(119509), t179876, uint32_t(1)); }); }), Value((5.0 * num(get(P15_80936, NM(265), SITE(119510))))), G.WARM20_2962, Value((0.5 * num(get(L3_80940, NM(224), SITE(119511)))))}; call(G.glow3_2514, undefined, t179872, uint32_t(6)); });
}
}
}
(void)f13313(Value(6.0), 8.0, h4_80944, c2_80938, P15_80936, wall5_80941, mat5_80937);
double X_80946 = (6.0 + ((7.0 * std::sin((num(time_80939) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_80944 / 7.6), 2.0))))));
(void)({ const Value t179877 = P15_80936; ({ const Value t179878[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t179879[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_80937, undefined, t179879, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_80936, NM(265), SITE(119512))))))}; invoke(t179877, NM(276), SITE(119513), t179878, uint32_t(3)); }); });
(void)({ const Value t179880 = P15_80936; ({ const Value t179881[] = {({ const Value t179882 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t179883[] = {Value(function(w13315, "", 1, {}, 2))}; invoke(t179882, NM(16), SITE(119514), t179883, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t179880, NM(276), SITE(119515), t179881, uint32_t(3)); }); });
(void)({ const Value t179884 = P15_80936; ({ const Value t179885[] = {Value((X_80946 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t179886[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_80937, undefined, t179886, uint32_t(1)); })}; invoke(t179884, NM(113), SITE(119516), t179885, uint32_t(5)); }); });
(void)({ const Value t179887 = P15_80936; ({ const Value t179888[] = {listed({listed({listed({Value(X_80946), Value(9.4)}), listed({Value(X_80946), Value((h4_80944 + 0.3))})})}), ({ const Value t179889[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_80937, undefined, t179889, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_80936, NM(265), SITE(119517))))))}; invoke(t179887, NM(276), SITE(119518), t179888, uint32_t(3)); }); });
(void)({ const Value t179892 = ({ const Value t179890 = K_80933; ({ const Value t179891[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t179890, NM(263), SITE(119519), t179891, uint32_t(1)); }); }); set(c2_80938, NM(27), t179892, SITE(119520)); t179892; });
(void)({ const Value t179893 = c2_80938; ({ const Value t179894[] = {Value((num(({ const Value t179895 = P15_80936; ({ const Value t179896[] = {Value(X_80946)}; invoke(t179895, NM(114), SITE(119521), t179896, uint32_t(1)); }); })) - 1.4)), ({ const Value t179897 = P15_80936; ({ const Value t179898[] = {Value((h4_80944 + 0.3))}; invoke(t179897, NM(271), SITE(119522), t179898, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t179893, NM(46), SITE(119523), t179894, uint32_t(4)); }); });
(void)({ const Value t179899[] = {K_80933, ({ const Value t179900 = P15_80936; ({ const Value t179901[] = {Value(X_80946)}; invoke(t179900, NM(114), SITE(119524), t179901, uint32_t(1)); }); }), ({ const Value t179902 = P15_80936; ({ const Value t179903[] = {Value(h4_80944)}; invoke(t179902, NM(271), SITE(119525), t179903, uint32_t(1)); }); }), Value((2.2 * num(get(P15_80936, NM(265), SITE(119526))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_2514, undefined, t179899, uint32_t(6)); });
(void)({ const Value t179904 = P15_80936; ({ const Value t179905[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t179906[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_80937, undefined, t179906, uint32_t(1)); })}; invoke(t179904, NM(513), SITE(119527), t179905, uint32_t(2)); }); });
(void)({ const Value t179907[] = {K_80933, P15_80936, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3194, undefined, t179907, uint32_t(6)); });
(void)({ const Value t179908[] = {K_80933, add(get(i_80934, NM(78), SITE(119528)), Value(21.0)), Value((num(get(i_80934, NM(139), SITE(119529))) - 3.0)), made(SHAPE(1940), {Value((-1.0)), TX(951), element(G.HUE2_3185, 2.0)})}; call(G.standing_3125, undefined, t179908, uint32_t(4)); });
return undefined;
}
// span4 97671
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value d_81840 = c[0]; Value a2_81841 = c[1]; Value b_81842 = c[2]; Value c2_81843 = c[3]; Value e_81844 = c[4]; 
return Value(({ Value t182357 = ({ const Value t182355[] = {d_81840, a2_81841, b_81842}; call(G.ease_259, undefined, t182355, uint32_t(3)); }); (num(t182357) * (1.0 - num(({ const Value t182356[] = {d_81840, c2_81843, e_81844}; call(G.ease_259, undefined, t182356, uint32_t(3)); })))); }));
}
// higan 98012
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82181 = c[0]; 
Value m3_82182 = Value(array());
{ double i_82183 = 0.0;
for (; (i_82183 < 5.0); (i_82183 = (i_82183 + 1.0))) {
{
double x_82184 = ((((i_82183 / 4.0) * 2.0) - 1.0) * 0.4); double y_82185 = (0.8 + (0.16 * num(({ const Value t182926[] = {s2_82181, Value(i_82183)}; call(G.hash_260, undefined, t182926, uint32_t(2)); }))));
(void)({ const Value t182927 = m3_82182; ({ const Value t182928[] = {({ const Value t182929[] = {Value((x_82184 * 0.8)), Value(0.0), Value(x_82184), Value(y_82185), Value(0.012), Value(0.01)}; call(G.stick3_2524, undefined, t182929, uint32_t(6)); })}; invoke(t182927, NM(2), SITE(121230), t182928, uint32_t(1)); }); });
{ double e_82186 = 0.0;
for (; (e_82186 < 5.0); (e_82186 = (e_82186 + 1.0))) {
{
double a2_82187 = ((-1.2) + ((2.4 * e_82186) / 4.0));
(void)({ const Value t182931 = m3_82182; ({ const Value t182932[] = {({ const Value t182933[] = {Value(x_82184), Value(y_82185), Value((x_82184 + (std::sin(a2_82187) * 0.16))), Value((y_82185 + (std::cos(a2_82187) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2524, undefined, t182933, uint32_t(6)); })}; invoke(t182931, NM(2), SITE(121231), t182932, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t182934[] = {m3_82182}; call(G.many3_2523, undefined, t182934, uint32_t(1)); });
}
// snowOn2 98102
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value d_82248 = c[0]; 
Value l_82249 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_82250 = 1.0;
for (; ({ double t183067 = i_82250; less(Value(t183067), lengthOf(l_82249, SITE(121275)), 0); }); (i_82250 = (i_82250 + 1.0))) {
if (less(d_82248, element(element(l_82249, i_82250), 0.0), 2)) {
return ({ const Value t183068[] = {element(element(l_82249, (i_82250 - 1.0)), 1.0), element(element(l_82249, i_82250), 1.0), Value(({ double t183070 = (num(d_82248) - num(element(element(l_82249, (i_82250 - 1.0)), 0.0))); (t183070 / ({ Value t183069 = element(element(l_82249, i_82250), 0.0); (num(t183069) - num(element(element(l_82249, (i_82250 - 1.0)), 0.0))); })); }))}; call(G.mix3_257, undefined, t183068, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// q2 98669
double f13570(double z_82435) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t183363[] = {Value(z_82435)}; call(G.clamp4_256, undefined, t183363, uint32_t(1)); }))));
}
// H6 100850
Value f13637(Value X_82790, Value K_82776, Value z_82781) { 
return ({ const Value t184069 = K_82776; ({ const Value t184070[] = {add(({ const Value t184071 = get(K_82776, NM(79), SITE(121807)); ({ const Value t184072[] = {X_82790, z_82781}; invoke(t184071, NM(54), SITE(121808), t184072, uint32_t(2)); }); }), Value(1.3)), z_82781}; invoke(t184069, NM(324), SITE(121809), t184070, uint32_t(2)); }); });
}
// squidboats 101303
Value w13678(const Call& c) { Globals& G = *now_; (void)c;     Value K_83122 = c[0]; Value i_83123 = c[1]; Value T5_83124 = c[2]; 
const Value t185033 = K_83122; needObject(t185033); Value L3_83125 = get(t185033, NM(192), SITE(122297)); Value y_83126 = ({ const Value t185034 = K_83122; ({ const Value t185035[] = {Value(0.0), get(i_83123, NM(139), SITE(122298))}; invoke(t185034, NM(324), SITE(122299), t185035, uint32_t(2)); }); }); double n3_83127 = 7.0;
{ double e_83128 = 0.0;
for (; (e_83128 < n3_83127); (e_83128 = (e_83128 + 1.0))) {
{
Value x_83129 = ({ Value t185041 = get(T5_83124, NM(114), SITE(122300)); add(t185041, Value(({ double t185040 = ({ double t185039 = ((e_83128 - (n3_83127 / 2.0)) * 230.0); (t185039 + (170.0 * num(({ const Value t185037 = T5_83124; ({ const Value t185038[] = {Value(e_83128)}; invoke(t185037, NM(158), SITE(122301), t185038, uint32_t(1)); }); })))); }); (t185040 * num(get(T5_83124, NM(265), SITE(122302)))); }))); });
if (less(({ const Value t185042[] = {K_83122}; call(G.eve3_3242, undefined, t185042, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t185046 = get(K_83122, NM(160), SITE(122304)); ({ const Value t185045 = ({ const Value t185043 = T5_83124; ({ const Value t185044[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t185043, NM(270), SITE(122303), t185044, uint32_t(1)); }); }); set(t185046, NM(27), t185045, SITE(122305)); t185045; }); });
(void)({ const Value t185047 = get(K_83122, NM(160), SITE(122306)); ({ const Value t185048[] = {Value((num(x_83129) - 2.6)), Value((num(y_83126) - 1.8)), Value(5.2), Value(1.8)}; invoke(t185047, NM(46), SITE(122307), t185048, uint32_t(4)); }); });
}
}
if (less(({ const Value t185049[] = {K_83122}; call(G.eve3_3242, undefined, t185049, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t185050[] = {K_83122, x_83129, Value((num(y_83126) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t185051[] = {K_83122}; call(G.eve3_3242, undefined, t185051, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t185050, uint32_t(6)); });
(void)({ Value t185056 = get(K_83122, NM(160), SITE(122309)); ({ const Value t185055 = ({ const Value t185052 = K_83122; ({ const Value t185053[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t185054[] = {K_83122}; call(G.eve3_3242, undefined, t185054, uint32_t(1)); })}; invoke(t185052, NM(263), SITE(122308), t185053, uint32_t(2)); }); }); set(t185056, NM(27), t185055, SITE(122310)); t185055; }); });
(void)({ const Value t185057 = get(K_83122, NM(160), SITE(122311)); ({ const Value t185058[] = {Value((num(x_83129) - 2.4)), Value((num(y_83126) - 2.8)), Value(4.8), Value(1.4)}; invoke(t185057, NM(46), SITE(122312), t185058, uint32_t(4)); }); });
(void)({ Value t185063 = get(K_83122, NM(160), SITE(122314)); ({ const Value t185062 = ({ const Value t185059 = K_83122; ({ const Value t185060[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t185061[] = {K_83122}; call(G.eve3_3242, undefined, t185061, uint32_t(1)); }))))}; invoke(t185059, NM(263), SITE(122313), t185060, uint32_t(2)); }); }); set(t185063, NM(27), t185062, SITE(122315)); t185062; }); });
(void)({ const Value t185064 = get(K_83122, NM(160), SITE(122316)); ({ const Value t185065[] = {Value((num(x_83129) - 1.2)), y_83126, Value(2.4), Value(5.0)}; invoke(t185064, NM(46), SITE(122317), t185065, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// tetra 101634
Value w13706(const Call& c) { (void)c;     Value P15_83337 = c[0]; Value a2_83338 = c[1]; Value b_83339 = c[2]; Value q2_83340 = c[3]; Value t185761 = c[4]; if (t185761.undef()) t185761 = Value(1.0); Value k_83341 = t185761; 
(void)({ const Value t185762 = P15_83337; ({ const Value t185763[] = {listed({listed({Value((num(a2_83338) - (1.0 * num(k_83341)))), b_83339}), listed({Value((num(a2_83338) - (0.55 * num(k_83341)))), add(b_83339, Value((0.15 * num(k_83341))))}), listed({Value((num(a2_83338) - (0.25 * num(k_83341)))), add(b_83339, Value((0.8 * num(k_83341))))}), listed({Value((num(a2_83338) - (0.28 * num(k_83341)))), add(b_83339, Value((1.6 * num(k_83341))))}), listed({add(a2_83338, Value((0.28 * num(k_83341)))), add(b_83339, Value((1.6 * num(k_83341))))}), listed({add(a2_83338, Value((0.25 * num(k_83341)))), add(b_83339, Value((0.8 * num(k_83341))))}), listed({add(a2_83338, Value((0.55 * num(k_83341)))), add(b_83339, Value((0.15 * num(k_83341))))}), listed({add(a2_83338, Value((1.0 * num(k_83341)))), b_83339}), listed({add(a2_83338, Value((0.8 * num(k_83341)))), Value((num(b_83339) - (0.4 * num(k_83341))))}), listed({a2_83338, add(b_83339, Value((0.1 * num(k_83341))))}), listed({Value((num(a2_83338) - (0.8 * num(k_83341)))), Value((num(b_83339) - (0.4 * num(k_83341))))})}), q2_83340}; invoke(t185762, NM(275), SITE(122654), t185763, uint32_t(2)); }); });
return undefined;
}
// deckAt2 101712
Value w13715(const Call& c) { (void)c;     Value K_83401 = c[0]; Value X_83402 = c[1]; 
return ({ const Value t185878 = ({ const Value t185875 = ({ Value t185868; t185868 = ({ const Value t185872 = ({ Value t185871 = get(get(get(K_83401, NM(150), SITE(122713)), NM(79), SITE(122714)), NM(419), SITE(122715)); element(t185871, get(({ const Value t185869 = get(K_83401, NM(150), SITE(122716)); ({ const Value t185870[] = {X_83402}; invoke(t185869, NM(54), SITE(122717), t185870, uint32_t(1)); }); }), NM(404), SITE(122718))); }); if (t185872.none()) goto L185867; get(t185872, NM(1182), SITE(122719)); }); L185867: t185868; }); !truthy(t185875) ? t185875 : ({ const Value t185873 = K_83401; ({ const Value t185874[] = {X_83402, Value(30.0)}; invoke(t185873, NM(332), SITE(122720), t185874, uint32_t(2)); }); }); }); !truthy(t185878) ? t185878 : Value(!less(({ const Value t185876 = get(K_83401, NM(150), SITE(122721)); ({ const Value t185877[] = {X_83402}; invoke(t185876, NM(428), SITE(122722), t185877, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// one9 102297
Value f13774(Value X_83762, Value d_83763, Value u_83764, Value K_83757, Value q2_83758, bool still12_83760, Value T5_83759) { Globals& G = *now_; 
(void)({ Value t186857 = get(q2_83758, NM(139), SITE(123278)); Value t186858 = get(q2_83758, NM(141), SITE(123279)); f3782(K_83757, X_83762, t186857, t186858, made(SHAPE(1980), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_83763, (still12_83760 ? ({ 0.0; undefined; }) : ({ const Value t186856[] = {u_83764}; call(G.step3_3393, undefined, t186856, uint32_t(1)); })), made(SHAPE(205), {Value(2.0), TX(8828), TX(1266)})})); });
Value P15_83765 = ({ const Value t186859[] = {K_83757, ({ const Value t186860 = K_83757; ({ const Value t186861[] = {X_83762, get(q2_83758, NM(139), SITE(123280))}; invoke(t186860, NM(323), SITE(123281), t186861, uint32_t(2)); }); }), ({ const Value t186862 = K_83757; ({ const Value t186863[] = {({ const Value t186864 = get(K_83757, NM(150), SITE(123282)); ({ const Value t186865[] = {X_83762}; invoke(t186864, NM(42), SITE(123283), t186865, uint32_t(1)); }); }), get(q2_83758, NM(139), SITE(123284))}; invoke(t186862, NM(324), SITE(123285), t186863, uint32_t(2)); }); }), get(T5_83759, NM(265), SITE(123286)), get(T5_83759, NM(269), SITE(123287)), d_83763}; call(G.pen6_3233, undefined, t186859, uint32_t(6)); });
(void)({ const Value t186866 = P15_83765; ({ const Value t186867[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t186869 = ({ const Value t186868[] = {K_83757}; call(G.near6_2510, undefined, t186868, uint32_t(1)); }); ({ const Value t186870[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t186869, undefined, t186870, uint32_t(1)); }); })}; invoke(t186866, NM(275), SITE(123288), t186867, uint32_t(2)); }); });
if (still12_83760) {
(void)({ const Value t186871 = P15_83765; ({ const Value t186872[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t186874 = ({ const Value t186873[] = {K_83757}; call(G.near6_2510, undefined, t186873, uint32_t(1)); }); ({ const Value t186875[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t186874, undefined, t186875, uint32_t(1)); }); }), Value(false)}; invoke(t186871, NM(262), SITE(123289), t186872, uint32_t(5)); }); });
}
return undefined;
}
Value w13774(const Call& c) { (void)c; const Value K_83757 = c.fn->held_()[0]; const Value q2_83758 = c.fn->held_()[1]; const bool still12_83760 = truthy(c.fn->held_()[2]); const Value T5_83759 = c.fn->held_()[3]; return Value(f13774(c[0], c[1], c[2], K_83757, q2_83758, still12_83760, T5_83759)); }
// dango 102501
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value K_83919 = c[0]; Value q2_83920 = c[1]; Value T5_83921 = c[2]; 
Value P15_83922 = ({ const Value t187355[] = {K_83919, T5_83921}; call(G.at8_3388, undefined, t187355, uint32_t(2)); }); Value f3_83923 = ({ const Value t187356[] = {K_83919}; call(G.near6_2510, undefined, t187356, uint32_t(1)); });
(void)({ const Value t187357 = T5_83921; ({ const Value t187358[] = {get(T5_83921, NM(7), SITE(123559)), get(T5_83921, NM(8), SITE(123560)), Value(1.8)}; invoke(t187357, NM(341), SITE(123561), t187358, uint32_t(3)); }); });
(void)({ const Value t187359[] = {K_83919, P15_83922, Value(2.8), ({ Value t187361 = listed({TX(8797), TX(8852), TX(8853), TX(2350)}); element(t187361, ({ const Value t187360[] = {get(q2_83920, NM(141), SITE(123562)), Value(4.0)}; call(G.mod2_3296, undefined, t187360, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_83920, NM(141), SITE(123563))}; call(G.stand4_3395, undefined, t187359, uint32_t(7)); });
(void)({ const Value t187362 = P15_83922; ({ const Value t187363[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t187364[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_83923, undefined, t187364, uint32_t(1)); })}; invoke(t187362, NM(113), SITE(123564), t187363, uint32_t(5)); }); });
(void)({ double t187365 = (num(get(q2_83920, NM(78), SITE(123565))) - 0.5); Value t187366 = add(get(q2_83920, NM(139), SITE(123566)), Value(0.3)); Value t187367 = get(q2_83920, NM(141), SITE(123567)); f3782(K_83919, Value(t187365), t187366, t187367, made(SHAPE(1984), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t187368 = K_83919; ({ const Value t187369[] = {add(get(q2_83920, NM(78), SITE(123568)), Value(2.3)), Value((num(get(q2_83920, NM(139), SITE(123569))) - 0.1)), ({ Obj* t187370 = object(3); copyInto(t187370, ({ const Value t187371 = K_83919; ({ const Value t187372[] = {add(get(q2_83920, NM(141), SITE(123570)), Value(2.0))}; invoke(t187371, NM(379), SITE(123571), t187372, uint32_t(1)); }); })); t187370->put(NM(144), TX(1197)); t187370->put(NM(145), Value(1.0)); Value{t187370}; })}; invoke(t187368, NM(157), SITE(123572), t187369, uint32_t(3)); }); });
Value c2_83924 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t187373 = P15_83922; ({ const Value t187374[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t187375[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83923, undefined, t187375, uint32_t(1)); }), Value(1.3)}; invoke(t187373, NM(276), SITE(123573), t187374, uint32_t(3)); }); });
(void)({ const Value t187376 = P15_83922; ({ const Value t187377[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t187378[] = {element(c2_83924, 0.0)}; call(f3_83923, undefined, t187378, uint32_t(1)); })}; invoke(t187376, NM(275), SITE(123574), t187377, uint32_t(2)); }); });
return undefined;
}
// jogger 102550
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value K_83951 = c[0]; Value q2_83952 = c[1]; Value T5_83953 = c[2]; 
(void)({ const Value t187459[] = {K_83951, get(q2_83952, NM(78), SITE(123634)), get(q2_83952, NM(139), SITE(123635)), get(q2_83952, NM(141), SITE(123636)), Value(80.0), Value(2.9), Value(object()), Value(function(w13805, "", 3, {K_83951, q2_83952}, 2))}; call(G.goes_3353, undefined, t187459, uint32_t(8)); });
return undefined;
}
// P29 102961
Value w13852(const Call& c) { (void)c;     Value t_84263 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_84263 : ({ const Value t188308[] = {t_84263}; construct(global(NM(397), SITE(124103)), t188308, uint32_t(1)); }));
}
// constructor 104300
Value w13946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84615 = c[0]; Value world_84616 = c[1]; Value seed2_84617 = c[2]; Value opt_84618 = c[3]; 
(void)({ const Value t188941 = gl_84615; set(self, NM(339), t188941, SITE(124447)); t188941; });
(void)({ const Value t188942 = world_84616; set(self, NM(942), t188942, SITE(124448)); t188942; });
(void)({ const Value t188946 = ({ Value t188945 = ({ const Value t188943 = seed2_84617; !t188943.none() ? t188943 : get(world_84616, NM(137), SITE(124449)); }); f322(t188945, ({ Obj* t188944 = object(4); t188944->put(NM(79), get(world_84616, NM(79), SITE(124450))); t188944->put(NM(293), get(world_84616, NM(377), SITE(124451))); t188944->put(NM(422), get(world_84616, NM(422), SITE(124452))); copyInto(t188944, opt_84618); Value{t188944}; })); }); set(self, NM(4), t188946, SITE(124453)); t188946; });
(void)({ Value t188948 = get(self, NM(4), SITE(124455)); ({ const Value t188947 = get(world_84616, NM(437), SITE(124454)); set(t188948, NM(437), t188947, SITE(124456)); t188947; }); });
(void)({ const Value t188950 = ({ const Value t188949[] = {Value(512.0), Value(384.0)}; call(G.sheet_3480, undefined, t188949, uint32_t(2)); }); set(self, NM(122), t188950, SITE(124457)); t188950; });
(void)({ const Value t188951 = construct(global(NM(423), SITE(124458)), nullptr, uint32_t(0)); set(self, NM(34), t188951, SITE(124459)); t188951; });
(void)({ const Value t188952 = Value(array()); set(self, NM(3164), t188952, SITE(124460)); t188952; });
(void)({ const double t188953 = 20.0; set(self, NM(154), Value(t188953), SITE(124461)); t188953; });
(void)({ const Value t188955 = made(SHAPE(1989), {construct(global(NM(423), SITE(124462)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t188954[] = {Value(G.TREE_3478), Value(G.TREE_3478)}; call(G.sheet_3480, undefined, t188954, uint32_t(2)); })}); set(self, NM(250), t188955, SITE(124463)); t188955; });
(void)({ const double t188956 = 0.0; set(self, NM(995), Value(t188956), SITE(124464)); t188956; });
(void)({ Value t188958 = get(self, NM(4), SITE(124465)); ({ const Value t188957 = Value(function(w13947, "", 1, {self}, 2)); set(t188958, NM(522), t188957, SITE(124466)); t188957; }); });
(void)({ const Value t188961 = ({ const Value t188959 = gl_84615; ({ const Value t188960[] = {Value(2048.0), Value(2048.0)}; invoke(t188959, NM(1358), SITE(124467), t188960, uint32_t(2)); }); }); set(self, NM(2705), t188961, SITE(124468)); t188961; });
(void)({ const bool t188962 = false; set(self, NM(595), Value(t188962), SITE(124469)); t188962; });
(void)({ const bool t188963 = false; set(self, NM(1067), Value(t188963), SITE(124470)); t188963; });
return self;
}
// with 104319
Value w13948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_84620 = c[0]; Value w_84621 = c[1]; Value h4_84622 = c[2]; Value st4_84623 = c[3]; Value f3_84624 = c[4]; 
return ({ Value t188969 = made(SHAPE(1990), {Value(0.0), Value(0.0), w_84621, h4_84622}); Value t188970 = get(self, NM(4), SITE(124475)); f2082(c2_84620, t188969, t188970, ({ Obj* t188967 = object(9); t188967->put(NM(54), Value(0.5)); t188967->put(NM(188), Value(0.0)); t188967->put(NM(748), Value(0.0)); t188967->put(NM(73), Value(0.0)); t188967->put(NM(154), get(self, NM(154), SITE(124476))); t188967->put(NM(153), ({ const Value t188968 = get(self, NM(133), SITE(124477)); !t188968.none() ? t188968 : Value(13.0); })); t188967->put(NM(479), Value(0.8)); copyInto(t188967, st4_84623); t188967->put(NM(1379), f3_84624); Value{t188967}; })); });
}
// G_ 105625
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84956 = c[0]; Value K_84957 = c[1]; 
return ({ const Value t189472 = K_84957; Value t189471 = get(t189472, NM(452), SITE(124919)); if (t189471.none()) { t189471 = (less(get(K_84957, NM(158), SITE(124922)), Value(0.003), 1) ? ({ const Value t189473[] = {({ const Value t189474[] = {sc_84956, K_84957}; call(G.A__3553, undefined, t189474, uint32_t(2)); }), ({ const Value t189475[] = {sc_84956, K_84957}; call(G.R__3554, undefined, t189475, uint32_t(2)); }), get(K_84957, NM(158), SITE(124921))}; call(G.mixc6_3535, undefined, t189473, uint32_t(3)); }) : ({ const Value t189476[] = {sc_84956, K_84957}; call(G.A__3553, undefined, t189476, uint32_t(2)); })); set(t189472, NM(452), t189471, SITE(124920)); } t189471; });
}
// function 106273
Value w14102(const Call& c) { (void)c;   const Value mid5_85394 = c.fn->held_()[0]; const Value i_85393 = c.fn->held_()[1]; const Value front6_85395 = c.fn->held_()[2];  Value q2_85397 = c[0]; 
return made(SHAPE(2003), {Value(({ double t190128 = (num(mid5_85394) - num(get(i_85393, NM(78), SITE(125230)))); (t190128 - num(get(q2_85397, NM(78), SITE(125231)))); })), Value((num(get(q2_85397, NM(143), SITE(125232))) - num(front6_85395))), get(q2_85397, NM(8), SITE(125233)), get(q2_85397, NM(4), SITE(125234)), get(q2_85397, NM(203), SITE(125235)), get(q2_85397, NM(160), SITE(125236)), get(q2_85397, NM(139), SITE(125237)), get(q2_85397, NM(283), SITE(125238))});
}
// pole 107864
Value w14191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85870 = c[0]; Value d_85871 = c[1]; Value y02_85872 = c[2]; Value y12_85873 = c[3]; Value w_85874 = c[4]; Value c2_85875 = c[5]; 
(void)({ const Value t190737 = self; ({ const Value t190738[] = {Value((num(X_85870) - (num(w_85874) / 2.0))), add(X_85870, Value((num(w_85874) / 2.0))), y02_85872, y12_85873, d_85871, c2_85875}; invoke(t190737, NM(367), SITE(125648), t190738, uint32_t(6)); }); });
(void)({ const Value t190739 = self; ({ const Value t190740[] = {X_85870, Value((num(d_85871) - (num(w_85874) / 2.0))), add(d_85871, Value((num(w_85874) / 2.0))), y02_85872, y12_85873, ({ const Value t190741[] = {c2_85875, Value(0.8)}; call(G.dim8_3669, undefined, t190741, uint32_t(2)); })}; invoke(t190739, NM(115), SITE(125649), t190740, uint32_t(6)); }); });
return undefined;
}
// ball 108163
Value w14228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86134 = c[0]; Value y_86135 = c[1]; Value d_86136 = c[2]; Value r_86137 = c[3]; Value c2_86138 = c[4]; Value t191218 = c[5]; if (t191218.undef()) t191218 = Value(0.82); Value flat11_86139 = t191218; 
if (!truthy(get(self, NM(1760), SITE(125900)))) {
{
double a2_86142 = (std::sin(({ double t191219 = (num(X_86134) * 7.0); (t191219 + (num(y_86135) * 3.0)); })) * 0.5);
(void)({ const Value t191220 = self; ({ const Value t191221[] = {X_86134, y_86135, Value((num(r_86137) * 0.9)), d_86136, ({ const Value t191222[] = {c2_86138, Value(0.8)}; call(G.dim8_3669, undefined, t191222, uint32_t(2)); })}; invoke(t191220, NM(262), SITE(125901), t191221, uint32_t(5)); }); });
for (Walk t191223(listed({Value(0.2), Value(1.9), Value(3.3)})); t191223.next();) { Value t_86143 = t191223.now();
(void)({ const Value t191224 = self; ({ const Value t191225[] = {add(X_86134, Value(((std::cos(num(add(t_86143, Value(a2_86142)))) * num(r_86137)) * 0.55))), add(y_86135, Value((((std::sin(num(add(t_86143, Value(a2_86142)))) * num(r_86137)) * 0.5) * num(flat11_86139)))), Value((num(r_86137) * 0.52)), Value((num(d_86136) - 0.01)), ({ const Value t191226[] = {c2_86138, Value(0.88)}; call(G.dim8_3669, undefined, t191226, uint32_t(2)); })}; invoke(t191224, NM(262), SITE(125902), t191225, uint32_t(5)); }); });
}
(void)({ const Value t191227 = self; ({ const Value t191228[] = {add(X_86134, Value((num(r_86137) * 0.12))), add(y_86135, Value(((num(r_86137) * 0.34) * num(flat11_86139)))), Value((num(r_86137) * 0.5)), Value((num(d_86136) - 0.02)), ({ const Value t191229[] = {c2_86138, Value(1.1)}; call(G.dim8_3669, undefined, t191229, uint32_t(2)); })}; invoke(t191227, NM(262), SITE(125903), t191228, uint32_t(5)); }); });
return undefined;
}
}
Value R5_86140 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_86141 = 7.0;
{ double k_86144 = 0.0;
for (; (k_86144 < 3.0); (k_86144 = (k_86144 + 1.0))) {
{ double i_86145 = 0.0;
for (; (i_86145 < n3_86141); (i_86145 = (i_86145 + 1.0))) {
{
double a2_86146 = (((({ double t191232 = i_86145; (t191232 + (k_86144 * 0.5)); }) / n3_86141) * M_PI) * 2.0); double b_86147 = (a2_86146 + ((M_PI * 2.0) / n3_86141)); Value P15_86148 = Value(function(w14229, "P15", 2, {X_86134, r_86137, y_86135, flat11_86139, d_86136}, 2));
(void)({ const Value t191233 = self; ({ const Value t191234[] = {listed({({ const Value t191235[] = {element(R5_86140, k_86144), Value(a2_86146)}; call(P15_86148, undefined, t191235, uint32_t(2)); }), ({ const Value t191236[] = {element(R5_86140, k_86144), Value(b_86147)}; call(P15_86148, undefined, t191236, uint32_t(2)); }), ({ const Value t191237[] = {element(R5_86140, (k_86144 + 1.0)), Value(b_86147)}; call(P15_86148, undefined, t191237, uint32_t(2)); }), ({ const Value t191238[] = {element(R5_86140, (k_86144 + 1.0)), Value(a2_86146)}; call(P15_86148, undefined, t191238, uint32_t(2)); })}), ({ const Value t191239[] = {c2_86138, Value(({ Value t191241 = ({ Value t191240 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t191240, k_86144); }); (num(t191241) * (1.0 + (0.09 * std::sin(num(add(Value((i_86145 * 2.4)), X_86134)))))); }))}; call(G.dim8_3669, undefined, t191239, uint32_t(2)); }), Value(3.0), Value(((k_86144 == 2.0) ? 1.0 : 0.0))}; invoke(t191233, NM(801), SITE(125904), t191234, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// perch 108434
Value w14247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86318 = c[0]; Value w_86319 = c[1]; Value d_86320 = c[2]; Value rows4_86321 = c[3]; 
(void)({ const Value t191662 = self; ({ const Value t191663[] = {add(X_86318, Value((num(w_86319) / 2.0))), d_86320}; invoke(t191662, NM(54), SITE(126087), t191663, uint32_t(2)); }); });
Value bam_86322 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_86323 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_86326 = 0.0;
for (; less(Value(r_86326), rows4_86321, 0); (r_86326 = (r_86326 + 1.0))) {
{
double y2_86327 = (0.5 + (r_86326 * 0.44)); Value e2_86328 = add(d_86320, Value((r_86326 * 0.85)));
double n3_86329 = std::ceil((num(w_86319) / 2.4));
{ double i_86330 = 0.0;
for (; (i_86330 <= n3_86329); (i_86330 = (i_86330 + 1.0))) {
{
Value q2_86331 = add(X_86318, Value(((i_86330 * num(w_86319)) / n3_86329)));
if ((r_86326 < 2.0)) {
{ double j_86332 = 0.0;
for (; (j_86332 < Jround((y2_86327 / 0.11))); (j_86332 = (j_86332 + 1.0))) {
(void)({ const Value t191667 = self; ({ const Value t191668[] = {Value(({ double t191669 = (num(q2_86331) - 0.14); (t191669 + (0.02 * double(i32(j_86332) & i32(1.0)))); })), ({ Value t191670 = add(q2_86331, Value(0.14)); add(t191670, Value((0.02 * double(i32(j_86332) & i32(1.0))))); }), Value((j_86332 * 0.11)), Value(((j_86332 * 0.11) + 0.1)), add(e2_86328, Value(0.02)), ({ const Value t191671[] = {brick2_86323, Value((0.84 + (0.3 * num(({ const Value t191672 = self; invoke(t191672, NM(158), SITE(126088), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191671, uint32_t(2)); })}; invoke(t191667, NM(367), SITE(126089), t191668, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t191673 = self; ({ const Value t191674[] = {q2_86331, add(e2_86328, Value(0.1)), Value(0.0), Value((y2_86327 + 0.5)), Value(0.09), ({ const Value t191675[] = {bam_86322, Value((0.9 + (0.2 * num(({ const Value t191676 = self; invoke(t191676, NM(158), SITE(126090), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191675, uint32_t(2)); })}; invoke(t191673, NM(489), SITE(126091), t191674, uint32_t(6)); }); });
}
}
} }
{ double i_86333 = 0.0;
for (; (i_86333 < 3.0); (i_86333 = (i_86333 + 1.0))) {
{
Value a2_86334 = add(X_86318, Value(((num(w_86319) * i_86333) / 3.0))); Value b_86335 = ({ Value t191679 = add(X_86318, Value(((num(w_86319) * (i_86333 + 1.0)) / 3.0))); add(t191679, Value((0.25 * num(({ const Value t191678 = self; invoke(t191678, NM(158), SITE(126092), nullptr, uint32_t(0)); }))))); }); double g_86336 = (0.03 * (num(({ const Value t191680 = self; invoke(t191680, NM(158), SITE(126093), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t191681 = self; ({ const Value t191682[] = {listed({listed({a2_86334, Value((y2_86327 - 0.07)), e2_86328}), listed({b_86335, Value(((y2_86327 - 0.07) + g_86336)), e2_86328}), listed({b_86335, Value((y2_86327 + g_86336)), e2_86328}), listed({a2_86334, Value(y2_86327), e2_86328})}), ({ const Value t191683[] = {get(G.C2_3670, NM(785), SITE(126094)), Value((0.86 + (0.4 * num(({ const Value t191684 = self; invoke(t191684, NM(158), SITE(126095), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191683, uint32_t(2)); })}; invoke(t191681, NM(801), SITE(126096), t191682, uint32_t(2)); }); });
(void)({ const Value t191685 = self; ({ const Value t191686[] = {a2_86334, b_86335, e2_86328, add(e2_86328, Value(0.36)), Value(y2_86327), Value(y2_86327), ({ const Value t191687[] = {get(G.C2_3670, NM(785), SITE(126097)), Value((1.0 + (0.3 * num(({ const Value t191688 = self; invoke(t191688, NM(158), SITE(126098), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191687, uint32_t(2)); })}; invoke(t191685, NM(445), SITE(126099), t191686, uint32_t(7)); }); });
}
} }
(void)({ const Value t191689 = self; ({ const Value t191690[] = {add(X_86318, Value(0.2)), Value((num(add(X_86318, w_86319)) - 0.2)), add(e2_86328, Value(0.16)), Value(y2_86327)}; invoke(t191689, NM(3182), SITE(126100), t191690, uint32_t(4)); }); });
}
} }
double y_86324 = (0.5 + (num(rows4_86321) * 0.44)); Value e_86325 = add(d_86320, Value((num(rows4_86321) * 0.85)));
if (less(rows4_86321, Value(2.0), 1)) {
{
{ double i_86337 = 0.0;
for (; (i_86337 <= 3.0); (i_86337 = (i_86337 + 1.0))) {
(void)({ const Value t191692 = self; ({ const Value t191693[] = {add(X_86318, Value(((num(w_86319) * i_86337) / 3.0))), e_86325, Value(0.0), Value((y_86324 + 1.1)), Value(0.09), bam_86322}; invoke(t191692, NM(489), SITE(126101), t191693, uint32_t(6)); }); });
} }
(void)({ const Value t191694 = self; ({ const Value t191695[] = {X_86318, Value((y_86324 + 0.5)), e_86325, add(X_86318, w_86319), Value((y_86324 + 0.62)), e_86325, Value(0.07), bam_86322}; invoke(t191694, NM(741), SITE(126102), t191695, uint32_t(8)); }); });
(void)({ const Value t191696 = self; ({ const Value t191697[] = {X_86318, Value(0.4), e_86325, add(X_86318, Value((num(w_86319) * 0.33))), Value(y_86324), e_86325, Value(0.07), bam_86322}; invoke(t191696, NM(741), SITE(126103), t191697, uint32_t(8)); }); });
(void)({ const Value t191698 = self; ({ const Value t191699[] = {add(X_86318, Value((num(w_86319) * 0.66))), Value(y_86324), e_86325, add(X_86318, w_86319), Value(0.4), e_86325, Value(0.07), bam_86322}; invoke(t191698, NM(741), SITE(126104), t191699, uint32_t(8)); }); });
}
}
return undefined;
}
// palm 108485
Value w14251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86358 = c[0]; Value d_86359 = c[1]; Value h4_86360 = c[2]; 
(void)({ const Value t191744 = self; ({ const Value t191745[] = {X_86358, d_86359}; invoke(t191744, NM(54), SITE(126122), t191745, uint32_t(2)); }); });
double lean5_86361 = (0.8 * (num(({ const Value t191746 = self; invoke(t191746, NM(158), SITE(126123), nullptr, uint32_t(0)); })) - 0.5)); Value T5_86362 = add(X_86358, Value(((lean5_86361 * num(h4_86360)) * 0.3)));
{ double i_86363 = 0.0;
for (; (i_86363 < 4.0); (i_86363 = (i_86363 + 1.0))) {
{
double u_86364 = (i_86363 / 4.0); double v_86365 = ((i_86363 + 1.0) / 4.0); double w_86366 = (0.17 - (0.02 * i_86363));
(void)({ const Value t191748 = self; ({ const Value t191749[] = {listed({listed({Value((num(f14252(u_86364, X_86358, lean5_86361, h4_86360)) - w_86366)), Value((num(h4_86360) * u_86364)), d_86359}), listed({add(f14252(u_86364, X_86358, lean5_86361, h4_86360), Value(w_86366)), Value((num(h4_86360) * u_86364)), d_86359}), listed({add(f14252(v_86365, X_86358, lean5_86361, h4_86360), Value((w_86366 * 0.9))), Value((num(h4_86360) * v_86365)), d_86359}), listed({Value((num(f14252(v_86365, X_86358, lean5_86361, h4_86360)) - (w_86366 * 0.9))), Value((num(h4_86360) * v_86365)), d_86359})}), ({ const Value t191750[] = {get(G.C2_3670, NM(230), SITE(126124)), Value((truthy(double(i32(i_86363) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim8_3669, undefined, t191750, uint32_t(2)); })}; invoke(t191748, NM(801), SITE(126125), t191749, uint32_t(2)); }); });
}
} }
{ double i_86369 = 0.0;
for (; (i_86369 < 9.0); (i_86369 = (i_86369 + 1.0))) {
{
double a2_86370 = ((((i_86369 / 9.0) * M_PI) * 2.0) + 0.3); double L3_86371 = (2.1 + (0.5 * num(({ const Value t191752 = self; invoke(t191752, NM(158), SITE(126126), nullptr, uint32_t(0)); })))); double x_86372 = (std::cos(a2_86370) * L3_86371); double z_86373 = ((std::sin(a2_86370) * L3_86371) * 0.8); double up6_86374 = (0.35 + (0.3 * num(({ const Value t191753 = self; invoke(t191753, NM(158), SITE(126127), nullptr, uint32_t(0)); })))); double dn_86375 = (0.5 + (0.5 * num(({ const Value t191754 = self; invoke(t191754, NM(158), SITE(126128), nullptr, uint32_t(0)); })))); double w_86376 = 0.26; Value c2_86377 = ({ const Value t191755[] = {get(G.C2_3670, NM(999), SITE(126129)), Value((0.8 + (0.35 * num(({ const Value t191756 = self; invoke(t191756, NM(158), SITE(126130), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191755, uint32_t(2)); });
(void)({ const Value t191757 = self; ({ const Value t191758[] = {listed({listed({T5_86362, h4_86360, d_86359}), listed({add(T5_86362, Value((x_86372 * 0.5))), Value((num(add(h4_86360, Value(up6_86374))) - w_86376)), add(d_86359, Value((z_86373 * 0.5)))}), listed({add(T5_86362, Value((x_86372 * 0.55))), add(add(h4_86360, Value(up6_86374)), Value((w_86376 * 0.7))), add(d_86359, Value((z_86373 * 0.55)))}), listed({T5_86362, add(h4_86360, Value(0.12)), d_86359})}), c2_86377, Value(3.0), Value(1.0)}; invoke(t191757, NM(801), SITE(126131), t191758, uint32_t(4)); }); });
(void)({ const Value t191759 = self; ({ const Value t191760[] = {listed({listed({add(T5_86362, Value((x_86372 * 0.5))), Value((num(add(h4_86360, Value(up6_86374))) - w_86376)), add(d_86359, Value((z_86373 * 0.5)))}), listed({add(T5_86362, Value(x_86372)), Value(((num(add(h4_86360, Value(up6_86374))) - dn_86375) - 0.3)), add(d_86359, Value(z_86373))}), listed({add(T5_86362, Value(x_86372)), Value(((num(add(h4_86360, Value(up6_86374))) - dn_86375) - 0.2)), add(d_86359, Value(z_86373))}), listed({add(T5_86362, Value((x_86372 * 0.55))), add(add(h4_86360, Value(up6_86374)), Value((w_86376 * 0.7))), add(d_86359, Value((z_86373 * 0.55)))})}), ({ const Value t191761[] = {c2_86377, Value(0.88)}; call(G.dim8_3669, undefined, t191761, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191759, NM(801), SITE(126132), t191760, uint32_t(4)); }); });
}
} }
return undefined;
}
// list 110167
Value w14352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86928 = c[0]; Value K_86929 = c[1]; Value st4_86930 = c[2]; Value s2_86931 = c[3]; 
Value out10_86932 = Value(array()); const Value t193480 = A3_86928; needObject(t193480); Value T5_86933 = get(t193480, NM(1471), SITE(126989)); Value w_86934 = get(t193480, NM(4), SITE(126990)); Value l_86935 = Value(array());
for (Walk t193481(({ const Value t193482 = get(get(A3_86928, NM(1731), SITE(126991)), NM(218), SITE(126992)); invoke(t193482, NM(1333), SITE(126993), nullptr, uint32_t(0)); })); t193481.next();) { Value q2_86936 = t193481.now();
for (Walk t193483(get(q2_86936, NM(467), SITE(126994))); t193483.next();) { Value i_86937 = t193483.now();
if (truthy(({ const Value t193491 = ({ const Value t193489 = ({ const Value t193487 = ({ Value t193485; t193485 = ({ const Value t193486 = i_86937; if (t193486.none()) goto L193484; get(t193486, NM(942), SITE(126995)); }); L193484: t193485; }); !truthy(t193487) ? t193487 : Value(!truthy(get(get(i_86937, NM(942), SITE(126996)), NM(535), SITE(126997)))); }); !truthy(t193489) ? t193489 : Value(({ Value t193488 = get(i_86937, NM(114), SITE(126998)); less(t193488, Value((num(s2_86931) - 100.0)), 1); })); }); !truthy(t193491) ? t193491 : Value(({ Value t193490 = get(i_86937, NM(114), SITE(126999)); less(t193490, add(s2_86931, Value(G.FAR8_3710)), 0); })); }))) {
(void)({ const Value t193492 = l_86935; ({ const Value t193493[] = {i_86937}; invoke(t193492, NM(2), SITE(127000), t193493, uint32_t(1)); }); });
}
}
}
(void)({ const Value t193494 = l_86935; ({ const Value t193495[] = {Value(function(w14353, "", 2, {s2_86931}, 2))}; invoke(t193494, NM(68), SITE(127001), t193495, uint32_t(1)); }); });
for (Walk t193496(l_86935); t193496.next();) { const Value t193497 = t193496.now(); needObject(t193497); Value X_86940 = get(t193497, NM(114), SITE(127002)); Value v_86941 = get(t193497, NM(942), SITE(127003));
{
if (({ Value t193498 = lengthOf(out10_86932, SITE(127004)); less(t193498, Value(G.MOST12_3711), 1); })) {
break;
}
Value q2_86942 = made(SHAPE(2029), {get(v_86941, NM(78), SITE(127005)), get(v_86941, NM(139), SITE(127006)), get(v_86941, NM(141), SITE(127007)), get(v_86941, NM(65), SITE(127008)), get(v_86941, NM(1423), SITE(127009)), Value(function(w14354, "r", 1, {w_86934, v_86941}, 2))}); double turn6_86943 = (truthy(({ const bool t193499 = less(get(v_86941, NM(115), SITE(127010)), Value(0.0), 0); t193499 ? Value(t193499) : get(v_86941, NM(1423), SITE(127011)); })) ? 1.0 : (-1.0));
double n3_86944 = 0.0;
for (Walk t193500(({ const Value t193502 = K_86929; ({ const Value t193503[] = {q2_86942}; invoke(t193502, NM(1514), SITE(127012), t193503, uint32_t(1)); }); })); t193500.next();) { const Value t193501 = listOf(t193500.now()); Value kind3_86946 = element(t193501, 0.0); Value x_86947 = element(t193501, 1.0); Value z_86948 = element(t193501, 2.0); Value o_86949 = element(t193501, 3.0); Value a2_86950 = element(t193501, 4.0);
{
if (equal(kind3_86946, TX(1932))) {
continue;
}
Value id_86951 = glue({TX(4898), get(v_86941, NM(141), SITE(127013)), TX(333), Value(double(i32(num(get(v_86941, NM(78), SITE(127014)))) | i32(0.0))), TX(333), get(v_86941, NM(115), SITE(127015)), TX(333), Value(({ const double t193504 = n3_86944; n3_86944 = (t193504 + 1.0); t193504; }))}); double d_86952 = ((num(x_86947) - num(get(v_86941, NM(78), SITE(127016)))) * turn6_86943); Value X12_86953 = add(X_86940, Value(d_86952));
if (((less(a2_86950, Value(0.35), 0) || less(X12_86953, Value((num(s2_86931) - 4.0)), 0)) || less(X12_86953, add(s2_86931, Value(G.FAR8_3710)), 1))) {
continue;
}
double across3_86954 = (less(get(v_86941, NM(115), SITE(127019)), Value(0.0), 0) ? (num(get(v_86941, NM(139), SITE(127017))) - num(z_86948)) : (num(z_86948) - num(get(v_86941, NM(139), SITE(127018))))); double foot8_86955 = f4206(v_86941, d_86952, across3_86954);
Value B13_86956 = ({ const bool t193509 = !equal(kind3_86946, TX(1899)); !t193509 ? Value(t193509) : ({ const Value t193508 = ({ Value t193506; t193506 = ({ const Value t193507 = get(get(w_86934, NM(79), SITE(127020)), NM(1155), SITE(127021)); if (t193507.none()) goto L193505; element(t193507, kind3_86946); }); L193505: t193506; }); truthy(t193508) ? t193508 : element(G.BEASTS_1298, kind3_86946); }); }); Value k_86957 = ({ const Value t193510 = get(o_86949, NM(164), SITE(127022)); truthy(t193510) ? t193510 : Value(1.0); }); double up6_86958 = (truthy(B13_86956) ? ((({ Value t193512 = ({ const Value t193511 = get(B13_86956, NM(580), SITE(127023)); truthy(t193511) ? t193511 : Value(0.0); }); Jmax(num(t193512), (num(get(B13_86956, NM(455), SITE(127024))) * 1.35)); }) * num(k_86957)) + 0.3) : (2.55 * num(k_86957))); double wide4_86959 = (truthy(B13_86956) ? ((({ Value t193514 = ({ const Value t193513 = get(B13_86956, NM(326), SITE(127025)); truthy(t193513) ? t193513 : Value(0.0); }); Jmax(Jmax(num(t193514), num(get(B13_86956, NM(455), SITE(127026)))), 0.5); }) * 2.4) * num(k_86957)) : (equal(get(o_86949, NM(58), SITE(127027)), TX(82)) ? 3.0 : 2.3)); Value p_86960 = ({ const Value t193515 = T5_86933; ({ const Value t193516[] = {X12_86953, Value(object())}; invoke(t193515, NM(54), SITE(127028), t193516, uint32_t(2)); }); });
(void)({ const Value t193517 = out10_86932; ({ const Value t193518[] = {made(SHAPE(2030), {id_86951, X12_86953, ({ const Value t193519[] = {({ Obj* t193520 = object(2); copyInto(t193520, p_86960); copyInto(t193520, ({ const Value t193521 = T5_86933; ({ const Value t193522[] = {X12_86953, Value(object())}; invoke(t193521, NM(1123), SITE(127029), t193522, uint32_t(2)); }); })); Value{t193520}; }), add(get(v_86941, NM(421), SITE(127030)), Value(across3_86954))}; call(G.bow2_3475, undefined, t193519, uint32_t(2)); }), Value(foot8_86955), get(K_86929, NM(78), SITE(127031)), get(v_86941, NM(139), SITE(127032)), Value(wide4_86959), Value(up6_86958), Value(0.25), Value(true), Value(function(w14355, "paint", 0, {K_86929, B13_86956, kind3_86946, v_86941, o_86949}, 2))})}; invoke(t193517, NM(2), SITE(127033), t193518, uint32_t(1)); }); });
}
}
}
}
return out10_86932;
}
// feet 113648
Value w14758(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_7223;
}
// hang 115253
Value w14817(const Call& c) { (void)c;     Value sc_89043 = c[0]; Value out10_89044 = c[1]; Value V5_89045 = c[2]; 
if (truthy(lengthOf(V5_89045, SITE(129480)))) {
(void)({ const Value t196967 = get(out10_89044, NM(467), SITE(129481)); ({ const Value t196968[] = {made(SHAPE(2064), {TX(840), get(out10_89044, NM(78), SITE(129482)), Value(true), Value(true), ({ const Value t196969 = get(sc_89043, NM(339), SITE(129483)); ({ const Value t196970[] = {TX(2495), ({ const Value t196971[] = {V5_89045}; construct(global(NM(540), SITE(129484)), t196971, uint32_t(1)); })}; invoke(t196969, NM(1797), SITE(129485), t196970, uint32_t(2)); }); }), made(SHAPE(2047), {f4588(sc_89043), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w14818, "free", 0, {}, 0))})})}; invoke(t196967, NM(2), SITE(129486), t196968, uint32_t(1)); }); });
}
return undefined;
}
// eased 116111
Value w14903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(351), SITE(130071))) && !truthy(get(get(self, NM(4), SITE(130072)), NM(123), SITE(130073)))));
}
// inBri 116375
Value f14943(Value s2_89705, Value bri_89679) { 
return ({ const Value t198614 = bri_89679; ({ const Value t198615[] = {Value(function(w14944, "", 1, {s2_89705}, 2))}; invoke(t198614, NM(381), SITE(130846), t198615, uint32_t(1)); }); });
}
// function 116487
Value w14959(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_89792 = c.fn->held_()[0];  Value q2_89794 = c[0]; 
return Value(({ double t198778 = std::fabs((num(X2_89792) - num(get(q2_89794, NM(78), SITE(131011))))); less(Value(t198778), add(get(G.STOP_813, NM(131), SITE(131012)), Value(40.0)), 0); }));
}
// add10 117211
Value f15099(Value o_90540, Value out10_90522) { 
return ({ const Value t200018 = get(out10_90522, NM(467), SITE(132082)); ({ const Value t200019[] = {o_90540}; invoke(t200018, NM(2), SITE(132083), t200019, uint32_t(1)); }); });
}
// function 117695
Value w15158(const Call& c) { (void)c;   const double k_90914 = num(c.fn->held_()[0]);  Value v_90915 = c[0]; 
return Value((num(v_90915) * k_90914));
}
// mix10 118396
Value w15226(const Call& c) { (void)c;     Value a2_91359 = c[0]; Value b_91360 = c[1]; Value t_91361 = c[2]; 
return add(a2_91359, Value(((num(b_91360) - num(a2_91359)) * num(t_91361))));
}
// span6 118401
Value w15229(const Call& c) { (void)c;     Value d_91367 = c[0]; 
Value n3_91368 = ({ const Value t201940 = ({ const Value t201938 = d_91367; ({ const Value t201939[] = {regex(TX(6861), "g")}; invoke(t201938, NM(598), SITE(134288), t201939, uint32_t(1)); }); }); ({ const Value t201941[] = {global(NM(597), SITE(134289))}; invoke(t201940, NM(16), SITE(134290), t201941, uint32_t(1)); }); });
if (truthy(({ const Value t201942 = regex(TX(244), ""); ({ const Value t201943[] = {d_91367}; invoke(t201942, NM(231), SITE(134291), t201943, uint32_t(1)); }); }))) {
return listed({element(n3_91368, 0.0), ({ Value t201944 = element(n3_91368, 0.0); add(t201944, Value((2.0 * num(element(n3_91368, 2.0))))); })});
}
Value l_91369 = Value(array());
{ double i_91370 = 0.0;
for (; ({ double t201946 = (i_91370 + 1.0); less(Value(t201946), lengthOf(n3_91368, SITE(134292)), 0); }); (void)(i_91370 = (i_91370 + 2.0))) {
(void)({ const Value t201947 = l_91369; ({ const Value t201948[] = {element(n3_91368, i_91370)}; invoke(t201947, NM(2), SITE(134293), t201948, uint32_t(1)); }); });
} }
return listed({({ const Value t201949 = global(NM(14), SITE(134294)); ({ Arr* t201950 = array(1); spread(t201950, l_91369); const Value t201950r = invoke(t201949, NM(252), SITE(134295), t201950->a, uint32_t(t201950->n)); keep(t201950); t201950r; }); }), ({ const Value t201951 = global(NM(14), SITE(134296)); ({ Arr* t201952 = array(1); spread(t201952, l_91369); const Value t201952r = invoke(t201951, NM(251), SITE(134297), t201952->a, uint32_t(t201952->n)); keep(t201952); t201952r; }); })});
}
// function 119747
Value w15275(const Call& c) { (void)c;   const double cr_91534 = num(c.fn->held_()[0]); const Value x02_91537 = c.fn->held_()[1]; const double sr_91535 = num(c.fn->held_()[2]);  Value v_91543 = c[0]; Value i_91544 = c[1]; 
return Value(({ double t202248 = (num(v_91543) * cr_91534); (t202248 - (num(element(x02_91537, i_91544)) * sr_91535)); }));
}
// nose 120633
Value w15353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91774 = c[0]; 
Value d_91775 = ({ const Value t202999[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_4027, undefined, t202999, uint32_t(7)); });
(void)({ const Value t203000 = P15_91774; ({ const Value t203001[] = {d_91775, TX(363)}; invoke(t203000, NM(202), SITE(134713), t203001, uint32_t(2)); }); });
(void)({ const Value t203002 = P15_91774; ({ const Value t203003[] = {d_91775, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t203002, NM(266), SITE(134714), t203003, uint32_t(4)); }); });
(void)({ const Value t203004[] = {P15_91774, ({ const Value t203005[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_4027, undefined, t203005, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_4050, undefined, t203004, uint32_t(4)); });
for (Walk t203006(listed({Value(80.5), Value(89.5)})); t203006.next();) { Value y_91776 = t203006.now();
(void)({ const Value t203007 = P15_91774; ({ const Value t203008[] = {glue({TX(9060), y_91776, TX(9061), y_91776}), Value(2.0), TX(363), Value(0.9)}; invoke(t203007, NM(204), SITE(134715), t203008, uint32_t(4)); }); });
}
{ double x_91777 = 9.0;
for (; (x_91777 < 54.0); (void)(x_91777 = (x_91777 + 9.0))) {
(void)({ const Value t203010 = P15_91774; ({ const Value t203011[] = {glue({TX(260), Value(x_91777), TX(9062), Value(x_91777), TX(9063)}), Value(0.7), TX(2603), Value(0.8)}; invoke(t203010, NM(570), SITE(134716), t203011, uint32_t(4)); }); });
} }
(void)({ Value t203013 = ({ const Value t203012[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx2_4025, undefined, t203012, uint32_t(5)); }); f4912(P15_91774, t203013, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t203014 = P15_91774; ({ const Value t203015[] = {TX(1937), ({ const Value t203016[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_4024, undefined, t203016, uint32_t(6)); })}; invoke(t203014, NM(287), SITE(134717), t203015, uint32_t(2)); }); });
(void)({ const Value t203017 = P15_91774; ({ const Value t203018[] = {({ const Value t203019[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx2_4025, undefined, t203019, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t203017, NM(127), SITE(134718), t203018, uint32_t(3)); }); });
(void)({ const Value t203020 = P15_91774; ({ const Value t203021[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t203020, NM(631), SITE(134719), t203021, uint32_t(4)); }); });
return undefined;
}
// nose 120753
Value w15360(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91792 = c[0]; 
(void)({ const Value t203141 = P15_91792; ({ const Value t203142[] = {({ const Value t203143[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx2_4025, undefined, t203143, uint32_t(4)); }), TX(242), Value(0.28)}; invoke(t203141, NM(202), SITE(134750), t203142, uint32_t(3)); }); });
Value c2_91793 = ({ const Value t203144[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_4024, undefined, t203144, uint32_t(8)); });
(void)({ const Value t203145 = P15_91792; ({ const Value t203146[] = {c2_91793, TX(387)}; invoke(t203145, NM(202), SITE(134751), t203146, uint32_t(2)); }); });
(void)({ const Value t203147 = P15_91792; ({ const Value t203148[] = {c2_91793, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(0.3), G.SH_4033, Value(0.0)})})}; invoke(t203147, NM(266), SITE(134752), t203148, uint32_t(4)); }); });
(void)({ const Value t203149 = P15_91792; ({ const Value t203150[] = {c2_91793, Value(0.6), TX(2576), Value(0.6)}; invoke(t203149, NM(204), SITE(134753), t203150, uint32_t(4)); }); });
Value a2_91794 = ({ const Value t203151[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_4027, undefined, t203151, uint32_t(7)); });
(void)({ const Value t203152 = P15_91792; ({ const Value t203153[] = {a2_91794, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(356)}), listed({Value(0.14), TX(387)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t203152, NM(266), SITE(134754), t203153, uint32_t(4)); }); });
(void)({ const Value t203154 = P15_91792; ({ const Value t203155[] = {({ const Value t203156[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_4027, undefined, t203156, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(1.0), TX(242), Value(0.25)})})}; invoke(t203154, NM(266), SITE(134755), t203155, uint32_t(4)); }); });
(void)({ const Value t203157 = P15_91792; ({ const Value t203158[] = {a2_91794, Value(0.5), TX(2576), Value(0.5)}; invoke(t203157, NM(204), SITE(134756), t203158, uint32_t(4)); }); });
(void)({ const Value t203159[] = {P15_91792, ({ const Value t203160[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx2_4025, undefined, t203160, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_4068, undefined, t203159, uint32_t(5)); });
(void)f4930(P15_91792, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t203161 = P15_91792; ({ const Value t203162[] = {({ const Value t203163[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203163, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203161, NM(266), SITE(134757), t203162, uint32_t(4)); }); });
(void)({ const Value t203164[] = {P15_91792, Value(90.0)}; call(G.vanface_4078, undefined, t203164, uint32_t(2)); });
(void)({ const Value t203165[] = {P15_91792, ({ const Value t203166[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203166, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_4050, undefined, t203165, uint32_t(4)); });
(void)({ const Value t203167[] = {P15_91792, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2603), Value(0.8), Value(1.6)}; call(G.slats_4049, undefined, t203167, uint32_t(9)); });
(void)({ const Value t203168[] = {P15_91792, Value(38.0), Value(70.0), TX(2581), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7255, undefined, t203168, uint32_t(7)); });
(void)({ const Value t203169[] = {P15_91792, Value(56.0), TX(2597)}; call(G.plate5_7256, undefined, t203169, uint32_t(3)); });
(void)({ const Value t203170 = P15_91792; ({ const Value t203171[] = {({ const Value t203172[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx2_4025, undefined, t203172, uint32_t(5)); }), TX(365)}; invoke(t203170, NM(127), SITE(134758), t203171, uint32_t(2)); }); });
return undefined;
}
// nose 121235
Value w15391(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91865 = c[0]; 
(void)({ Value t203715 = ({ const Value t203714[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_4024, undefined, t203714, uint32_t(4)); }); f4912(P15_91865, t203715, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t203716 = P15_91865; ({ const Value t203717[] = {TX(1937), ({ const Value t203718[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_4024, undefined, t203718, uint32_t(4)); })}; invoke(t203716, NM(287), SITE(134904), t203717, uint32_t(2)); }); });
Value d_91866 = ({ const Value t203719[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203719, uint32_t(7)); });
(void)({ const Value t203720[] = {P15_91865, d_91866, Value(74.0), Value(94.0)}; call(G.hole2_4050, undefined, t203720, uint32_t(4)); });
(void)({ const Value t203721[] = {P15_91865, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(363), Value(0.85), Value(2.0)}; call(G.slats_4049, undefined, t203721, uint32_t(9)); });
(void)({ const Value t203722[] = {P15_91865, ({ const Value t203723[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_4027, undefined, t203723, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_4050, undefined, t203722, uint32_t(4)); });
(void)({ const Value t203724 = P15_91865; ({ const Value t203725[] = {({ const Value t203726[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4026, undefined, t203726, uint32_t(4)); }), TX(242)}; invoke(t203724, NM(127), SITE(134905), t203725, uint32_t(2)); }); });
(void)f4922(P15_91865, 72.0, 52.0, 4.0);
return undefined;
}
// first 121592
Value w15417(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91929 = c[0]; 
(void)({ const Value t204180 = P15_91929; ({ const Value t204181[] = {({ const Value t204182[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_4027, undefined, t204182, uint32_t(5)); }), TX(2619)}; invoke(t204180, NM(202), SITE(135041), t204181, uint32_t(2)); }); });
(void)({ const Value t204183 = P15_91929; ({ const Value t204184[] = {({ const Value t204185[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_4027, undefined, t204185, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t204183, NM(266), SITE(135042), t204184, uint32_t(4)); }); });
return undefined;
}
// rigbox 122813
Value w15504(const Call& c) { Globals& G = *now_; (void)c;     Value h4_92143 = c[0]; Value more8_92144 = c[1]; 
return f4924(({ Obj* t205288 = object(9); t205288->put(NM(164), Value(0.2)); t205288->put(NM(474), G.BOX5_4047); t205288->put(NM(153), G.DUAL_4111); t205288->put(NM(812), Value(260.0)); t205288->put(NM(450), Value(80.0)); t205288->put(NM(1019), Value(26.0)); t205288->put(NM(78), ({ const Value t205289[] = {Value(129.5), h4_92143, Value(114.0), Value(2.0)}; call(G.TR_4106, undefined, t205289, uint32_t(4)); })); t205288->put(NM(716), Value(function(w15505, "nose", 1, {}, 0))); copyInto(t205288, more8_92144); Value{t205288}; }));
}
// vannose 122981
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92183 = c[0]; 
(void)({ const Value t205486 = P15_92183; ({ const Value t205487[] = {({ const Value t205488[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx2_4025, undefined, t205488, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t205486, NM(202), SITE(135431), t205487, uint32_t(3)); }); });
(void)({ const Value t205489[] = {P15_92183, ({ const Value t205490[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_4027, undefined, t205490, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_4068, undefined, t205489, uint32_t(5)); });
(void)({ const Value t205491 = P15_92183; ({ const Value t205492[] = {TX(9203), Value(2.6), TX(242), Value(1.0)}; invoke(t205491, NM(570), SITE(135432), t205492, uint32_t(4)); }); });
Value d_92184 = ({ const Value t205493[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t205493, uint32_t(7)); });
(void)({ const Value t205494 = P15_92183; ({ const Value t205495[] = {d_92184, Value(0.7), TX(2576), Value(0.7)}; invoke(t205494, NM(204), SITE(135433), t205495, uint32_t(4)); }); });
(void)({ const Value t205496 = P15_92183; ({ const Value t205497[] = {d_92184, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(242), Value(0.16)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t205496, NM(266), SITE(135434), t205497, uint32_t(4)); }); });
(void)({ const Value t205498 = P15_92183; ({ const Value t205499[] = {({ const Value t205500[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx2_4025, undefined, t205500, uint32_t(5)); }), TX(2581)}; invoke(t205498, NM(127), SITE(135435), t205499, uint32_t(2)); }); });
(void)({ const Value t205501 = P15_92183; ({ const Value t205502[] = {({ const Value t205503[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx2_4025, undefined, t205503, uint32_t(5)); }), TX(1681)}; invoke(t205501, NM(127), SITE(135436), t205502, uint32_t(2)); }); });
(void)({ const Value t205504 = P15_92183; ({ const Value t205505[] = {({ const Value t205506[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx2_4025, undefined, t205506, uint32_t(5)); }), TX(1681)}; invoke(t205504, NM(127), SITE(135437), t205505, uint32_t(2)); }); });
(void)({ const Value t205507[] = {P15_92183}; call(G.drawbar_4121, undefined, t205507, uint32_t(1)); });
return undefined;
}
// back 124464
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92479 = c[0]; 
Value d_92480 = ({ const Value t207309[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx2_4025, undefined, t207309, uint32_t(5)); });
(void)({ const Value t207310 = P15_92479; ({ const Value t207311[] = {d_92480, Value(0.7), TX(2576), Value(0.8)}; invoke(t207310, NM(204), SITE(136079), t207311, uint32_t(4)); }); });
(void)({ const Value t207312 = P15_92479; ({ const Value t207313[] = {({ const Value t207314[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx2_4025, undefined, t207314, uint32_t(5)); }), TX(2581)}; invoke(t207312, NM(202), SITE(136080), t207313, uint32_t(2)); }); });
(void)({ const Value t207315[] = {P15_92479, TX(47), ({ const Value t207316[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx2_4025, undefined, t207316, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207315, uint32_t(3)); });
(void)({ const Value t207317[] = {P15_92479, TX(1937), ({ const Value t207318[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx2_4025, undefined, t207318, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207317, uint32_t(3)); });
return undefined;
}
// v 125436
Value f15692(Value q2_92697, Value x_92691, Value z_92693, Value y_92692) { Globals& G = *now_; 
return ({ const Value t209071[] = {add(({ const Value t209076 = ({ const Value t209074 = ({ const Value t209072 = q2_92697; ({ const Value t209073[] = {TX(231)}; invoke(t209072, NM(20), SITE(136670), t209073, uint32_t(1)); }); }); ({ const Value t209075[] = {Value(function(w15693, "", 1, {x_92691, z_92693, y_92692}, 2))}; invoke(t209074, NM(16), SITE(136671), t209075, uint32_t(1)); }); }); ({ const Value t209077[] = {TX(231)}; invoke(t209076, NM(17), SITE(136672), t209077, uint32_t(1)); }); }), TX(9685))}; call(G.s_4156, undefined, t209071, uint32_t(1)); });
}
// tread 127066
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93254 = c[0]; Value r_93255 = c[1]; Value w_93256 = c[2]; Value k_93257 = c[3]; 
Value d_93258 = ({ const Value t212283[] = {Value(((-num(w_93256)) / 2.0)), Value(0.0), w_93256, Value((2.0 * num(r_93255))), Value((num(w_93256) * 0.46))}; call(G.box6_4186, undefined, t212283, uint32_t(5)); });
(void)({ const Value t212284 = P15_93254; ({ const Value t212285[] = {d_93258, TX(2621)}; invoke(t212284, NM(202), SITE(137789), t212285, uint32_t(2)); }); });
(void)({ const Value t212286 = P15_93254; ({ const Value t212287[] = {d_93258, Value(((-num(w_93256)) / 2.0)), Value((num(w_93256) / 2.0)), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.25), TX(242), Value(0.1)}), listed({Value(0.5), TX(263), Value(0.07)}), listed({Value(0.75), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.75)})})}; invoke(t212286, NM(1868), SITE(137790), t212287, uint32_t(4)); }); });
if (truthy(k_93257)) {
{ double y_93259 = 2.4; double n3_93260 = 0.0;
for (; ({ double t212289 = y_93259; (t212289 < ((2.0 * num(r_93255)) - 2.0)); }); (void)(y_93259 = (y_93259 + 4.4)), (n3_93260 = (n3_93260 + 1.0))) {
{
double o_93261 = Jmod(n3_93260, 2.0);
(void)({ const Value t212290 = P15_93254; ({ const Value t212291[] = {({ const Value t212292[] = {Value((truthy(o_93261) ? (num(w_93256) * 0.02) : (num(w_93256) * 0.16))), ({ const Value t212293[] = {Value(y_93259)}; call(G.R_4177, undefined, t212293, uint32_t(1)); }), Value((num(w_93256) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_4186, undefined, t212292, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t212290, NM(127), SITE(137791), t212291, uint32_t(2)); }); });
(void)({ const Value t212294 = P15_93254; ({ const Value t212295[] = {({ const Value t212296[] = {Value((num(w_93256) * 0.4)), ({ const Value t212297[] = {Value((y_93259 + 1.0))}; call(G.R_4177, undefined, t212297, uint32_t(1)); }), Value((num(w_93256) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_4186, undefined, t212296, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t212294, NM(127), SITE(137792), t212295, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t212298 = P15_93254; ({ const Value t212299[] = {glue({TX(260), ({ const Value t212300[] = {Value((num(w_93256) * 0.2))}; call(G.R_4177, undefined, t212300, uint32_t(1)); }), TX(1), ({ const Value t212301[] = {Value((num(w_93256) * 0.3))}; call(G.R_4177, undefined, t212301, uint32_t(1)); }), TX(9759), ({ const Value t212302[] = {Value(({ double t212303 = (2.0 * num(r_93255)); (t212303 - (num(w_93256) * 0.3)); }))}; call(G.R_4177, undefined, t212302, uint32_t(1)); })}), Value(0.5), TX(242), Value(0.8)}; invoke(t212298, NM(570), SITE(137793), t212299, uint32_t(4)); }); });
{ double y_93262 = 5.0;
for (; ({ double t212305 = y_93262; (t212305 < ((2.0 * num(r_93255)) - 5.0)); }); (void)(y_93262 = (y_93262 + 7.0))) {
(void)({ const Value t212306 = P15_93254; ({ const Value t212307[] = {glue({TX(260), ({ const Value t212308[] = {Value((num(w_93256) * 0.24))}; call(G.R_4177, undefined, t212308, uint32_t(1)); }), TX(1), Value(y_93262), TX(241), ({ const Value t212309[] = {Value((num(w_93256) * 0.4))}; call(G.R_4177, undefined, t212309, uint32_t(1)); }), TX(1), Value((y_93262 + 3.4))}), Value(0.5), TX(242), Value(0.7)}; invoke(t212306, NM(570), SITE(137794), t212307, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 134456
Value w16066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95029 = c[0]; 
Value c2_95030 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t225615[] = {P15_95029, Value(3.0), Value(24.0)}; call(G.stalks_4195, undefined, t225615, uint32_t(3)); });
for (Walk t225616(listed({Value((-1.0)), Value(1.0)})); t225616.next();) { Value k_95032 = t225616.now();
{
(void)({ const Value t225617[] = {P15_95029, listed({listed({Value((num(k_95032) * 3.0)), Value(0.0)}), listed({Value((num(k_95032) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_95030}; call(G.spoke2_4193, undefined, t225617, uint32_t(5)); });
(void)({ const Value t225618 = P15_95029; ({ const Value t225619[] = {glue({TX(260), Value((num(k_95032) * 7.0)), TX(12896), Value((num(k_95032) * 15.0)), TX(12897)}), Value(0.5), TX(263), Value(0.35)}; invoke(t225618, NM(204), SITE(142742), t225619, uint32_t(4)); }); });
}
}
(void)({ const Value t225620[] = {P15_95029, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_95030}; call(G.spoke2_4193, undefined, t225620, uint32_t(5)); });
(void)({ const Value t225621[] = {P15_95029, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_4192, undefined, t225621, uint32_t(4)); });
Value h4_95031 = ({ const Value t225622[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov3_4185, undefined, t225622, uint32_t(3)); });
(void)({ const Value t225623 = P15_95029; ({ const Value t225624[] = {h4_95031, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t225623, NM(266), SITE(142743), t225624, uint32_t(4)); }); });
(void)({ const Value t225625 = P15_95029; ({ const Value t225626[] = {({ const Value t225627[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov3_4185, undefined, t225627, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t225625, NM(266), SITE(142744), t225626, uint32_t(4)); }); });
(void)({ const Value t225628 = P15_95029; ({ const Value t225629[] = {h4_95031, Value(0.35), TX(242), Value(0.7)}; invoke(t225628, NM(204), SITE(142745), t225629, uint32_t(4)); }); });
(void)({ const Value t225630 = P15_95029; ({ const Value t225631[] = {({ const Value t225632[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov3_4185, undefined, t225632, uint32_t(3)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t225630, NM(204), SITE(142746), t225631, uint32_t(4)); }); });
return undefined;
}
// draw 136364
Value w16166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95612 = c[0]; Value L3_95613 = c[1]; Value X_95614 = c[2]; 
Value q2_95615 = ({ const Value t229280[] = {Value((num(L3_95613) * 0.5))}; call(X_95614, undefined, t229280, uint32_t(1)); });
(void)({ const Value t229281[] = {P15_95612, Value((num(q2_95615) * 0.72)), Value((num(L3_95613) * 0.3)), Value((num(L3_95613) * 0.62)), Value((num(q2_95615) * 0.15)), Value(7.0)}; call(G.slits_4360, undefined, t229281, uint32_t(6)); });
(void)({ const Value t229282[] = {P15_95612, listed({listed({Value((-31.0)), Value((num(L3_95613) * 0.46))}), listed({Value(31.0), Value((num(L3_95613) * 0.46))}), listed({Value(35.0), Value((num(L3_95613) * 0.6))}), listed({Value((-35.0)), Value((num(L3_95613) * 0.6))})}), made(SHAPE(2164), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_4359, undefined, t229282, uint32_t(3)); });
(void)({ const Value t229283 = P15_95612; ({ const Value t229284[] = {glue({TX(260), ({ const Value t229285[] = {Value((-num(q2_95615)))}; call(G.N5_4351, undefined, t229285, uint32_t(1)); }), TX(1), ({ const Value t229286[] = {Value((num(L3_95613) * 0.8))}; call(G.N5_4351, undefined, t229286, uint32_t(1)); }), TX(241), ({ const Value t229287[] = {q2_95615}; call(G.N5_4351, undefined, t229287, uint32_t(1)); }), TX(1), ({ const Value t229288[] = {Value((num(L3_95613) * 0.8))}; call(G.N5_4351, undefined, t229288, uint32_t(1)); })}), Value(0.6), TX(242), Value(0.8)}; invoke(t229283, NM(204), SITE(143979), t229284, uint32_t(4)); }); });
(void)({ const Value t229289 = P15_95612; ({ const Value t229290[] = {glue({TX(260), ({ const Value t229291[] = {Value((num(q2_95615) * 0.46))}; call(G.N5_4351, undefined, t229291, uint32_t(1)); }), TX(6776), ({ const Value t229292[] = {Value((num(q2_95615) * 0.46))}; call(G.N5_4351, undefined, t229292, uint32_t(1)); }), TX(1), ({ const Value t229293[] = {Value((num(L3_95613) * 0.8))}; call(G.N5_4351, undefined, t229293, uint32_t(1)); })}), Value(0.6), TX(242), Value(0.8)}; invoke(t229289, NM(570), SITE(143980), t229290, uint32_t(4)); }); });
for (Walk t229294(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t229294.next();) { const Value t229295 = listOf(t229294.now()); Value x_95616 = element(t229295, 0.0); Value y_95617 = element(t229295, 1.0);
(void)({ const Value t229296 = P15_95612; ({ const Value t229297[] = {({ const Value t229298[] = {Value(((num(q2_95615) * num(x_95616)) - 1.5)), Value(((num(L3_95613) * num(y_95617)) - 1.5)), Value(((num(q2_95615) * num(x_95616)) + 1.5)), Value(((num(L3_95613) * num(y_95617)) + 1.5)), Value(1.4)}; call(G.box8_4361, undefined, t229298, uint32_t(5)); }), TX(363)}; invoke(t229296, NM(127), SITE(143981), t229297, uint32_t(2)); }); });
}
return undefined;
}
// bx3 136924
Value f16265(double x02_96064, double x12_96065, double y02_96066, double y12_96067, double u0_96068, double u1_96069, Value col_96070, Value s2_96053, double y_96056) { 
return ({ const Value t230169 = s2_96053; ({ const Value t230170[] = {Value(x02_96064), Value(x12_96065), Value((y_96056 + y02_96066)), Value((y_96056 + y12_96067)), Value(f16264(Value(u1_96069))), Value(f16264(Value(u0_96068))), col_96070}; invoke(t230169, NM(113), SITE(144216), t230170, uint32_t(7)); }); });
}
// air 137122
Value w16289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96140 = c[0]; 
Value w_96141 = get(self, NM(4), SITE(144335));
if (!truthy(get(q2_96140, NM(347), SITE(144336)))) {
return undefined;
}
(void)({ const Value t230297 = ({ Obj* t230296 = object(3); copyInto(t230296, get(q2_96140, NM(347), SITE(144337))); t230296->put(NM(2978), Value(false)); t230296->put(NM(1311), null); Value{t230296}; }); set(w_96141, NM(437), t230297, SITE(144338)); t230297; });
if (truthy(get(self, NM(3349), SITE(144339)))) {
(void)({ Value t230299 = get(get(self, NM(3349), SITE(144341)), NM(4), SITE(144342)); ({ const Value t230298 = get(w_96141, NM(437), SITE(144340)); set(t230299, NM(437), t230298, SITE(144343)); t230298; }); });
}
Value F7_96142 = get(q2_96140, NM(151), SITE(144344));
if (truthy(F7_96142)) {
{
Value air_96143 = Value(function(w16290, "air", 1, {F7_96142}, 2));
(void)({ const Value t230300 = air_96143; set(w_96141, NM(522), t230300, SITE(144345)); t230300; });
if (truthy(get(self, NM(3349), SITE(144346)))) {
(void)({ const Value t230301 = air_96143; set(get(get(self, NM(3349), SITE(144347)), NM(4), SITE(144348)), NM(522), t230301, SITE(144349)); t230301; });
}
}
}
return undefined;
}
// step 137150
Value w16292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230318 = c[0]; if (t230318.undef()) t230318 = Value(10.0); Value budget_96147 = t230318; Value t230319 = c[1]; if (t230319.undef()) t230319 = Value(3.0); Value most2_96148 = t230319; 
if (truthy(get(self, NM(1995), SITE(144367)))) {
{
Value j_96159 = get(self, NM(1995), SITE(144368)); Value r_96160 = ({ const Value t230320 = get(j_96159, NM(2772), SITE(144369)); invoke(t230320, NM(526), SITE(144370), nullptr, uint32_t(0)); });
if (truthy(get(r_96160, NM(1004), SITE(144371)))) {
{
(void)({ const Value t230321 = null; set(self, NM(1995), t230321, SITE(144372)); t230321; });
(void)({ const Value t230322 = self; ({ const Value t230323[] = {TX(1597), get(j_96159, NM(146), SITE(144373)), get(r_96160, NM(527), SITE(144374))}; invoke(t230322, NM(1108), SITE(144375), t230323, uint32_t(3)); }); });
(void)({ const Value t230324 = get(self, NM(339), SITE(144376)); invoke(t230324, NM(720), SITE(144377), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_96160, NM(527), SITE(144378)))) {
(void)({ const Value t230325 = self; ({ const Value t230326[] = {TX(13508), get(j_96159, NM(146), SITE(144379)), get(r_96160, NM(527), SITE(144380))}; invoke(t230325, NM(1108), SITE(144381), t230326, uint32_t(3)); }); });
}
}
}
}
Value l_96149 = ({ const Value t230327 = get(self, NM(1431), SITE(144382)); truthy(t230327) ? t230327 : Value(array()); }); Value own9_96150 = ({ const Value t230328 = l_96149; ({ const Value t230329[] = {Value(function(w16293, "", 1, {}, 2))}; invoke(t230328, NM(471), SITE(144383), t230329, uint32_t(1)); }); }); Value car3_96151 = Value(function(w16294, "car3", 1, {l_96149, self}, 2));
if (less(own9_96150, Value(0.0), 3)) {
return ({ const Value t230330[] = {own9_96150}; call(car3_96151, undefined, t230330, uint32_t(1)); });
}
if (truthy(({ const Value t230332 = lengthOf(l_96149, SITE(144384)); !truthy(t230332) ? t230332 : Value(({ const bool t230331 = !truthy(get(self, NM(391), SITE(144385))); set(self, NM(391), Value(t230331), SITE(144386)); t230331; })); }))) {
return ({ const Value t230333[] = {Value(0.0)}; call(car3_96151, undefined, t230333, uint32_t(1)); });
}
Value q2_96152 = get(self, NM(726), SITE(144387));
if ((!truthy(q2_96152) || !truthy(get(self, NM(1889), SITE(144388))))) {
return (truthy(lengthOf(l_96149, SITE(144390))) ? ({ const Value t230334[] = {Value(0.0)}; call(car3_96151, undefined, t230334, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1995), SITE(144389)))));
}
Value st4_96153 = get(self, NM(3349), SITE(144391));
(void)({ const Value t230335 = get(q2_96152, NM(153), SITE(144392)); set(st4_96153, NM(133), t230335, SITE(144393)); t230335; });
(void)({ const Value t230336 = get(q2_96152, NM(154), SITE(144394)); set(st4_96153, NM(154), t230336, SITE(144395)); t230336; });
(void)({ const Value t230337 = get(q2_96152, NM(78), SITE(144396)); set(st4_96153, NM(54), t230337, SITE(144397)); t230337; });
(void)({ const Value t230338 = get(q2_96152, NM(225), SITE(144398)); set(st4_96153, NM(225), t230338, SITE(144399)); t230338; });
if (!equal(get(self, NM(3350), SITE(144400)), q2_96152)) {
{
(void)({ const Value t230339 = q2_96152; set(self, NM(3350), t230339, SITE(144401)); t230339; });
(void)({ const Value t230340 = st4_96153; ({ const Value t230341[] = {get(q2_96152, NM(78), SITE(144402))}; invoke(t230340, NM(3351), SITE(144403), t230341, uint32_t(1)); }); });
}
}
Value sc_96154 = ({ const Value t230343 = self; Value t230342 = get(t230343, NM(2067), SITE(144404)); if (!truthy(t230342)) { t230342 = ({ const Value t230344[] = {get(self, NM(339), SITE(144406)), get(self, NM(4), SITE(144407)), get(self, NM(1471), SITE(144408)), st4_96153, get(q2_96152, NM(78), SITE(144409))}; construct(G.Scene2_3987, t230344, uint32_t(5)); }); set(t230343, NM(2067), t230342, SITE(144405)); } t230342; });
(void)({ const Value t230345 = get(q2_96152, NM(358), SITE(144410)); set(sc_96154, NM(358), t230345, SITE(144411)); t230345; });
(void)({ const Value t230346 = get(q2_96152, NM(359), SITE(144412)); set(sc_96154, NM(359), t230346, SITE(144413)); t230346; });
(void)({ const Value t230347 = get(q2_96152, NM(109), SITE(144414)); set(sc_96154, NM(109), t230347, SITE(144415)); t230347; });
double lead_96155 = (less(get(q2_96152, NM(188), SITE(144418)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_96152, NM(188), SITE(144416))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_96152, NM(188), SITE(144417)))) * 1.6)));
if (truthy(({ const Value t230354 = get(self, NM(3352), SITE(144419)); !truthy(t230354) ? t230354 : Value(((({ double t230352 = ({ double t230350 = std::fabs(({ Value t230348 = element(get(self, NM(3352), SITE(144420)), 0.0); (num(t230348) - num(element(get(q2_96152, NM(225), SITE(144421)), 0.0))); })); (t230350 + std::fabs(({ Value t230349 = element(get(self, NM(3352), SITE(144422)), 1.0); (num(t230349) - num(element(get(q2_96152, NM(225), SITE(144423)), 1.0))); }))); }); (t230352 + std::fabs(({ Value t230351 = element(get(self, NM(3352), SITE(144424)), 2.0); (num(t230351) - num(element(get(q2_96152, NM(225), SITE(144425)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t230353 = get(self, NM(3353), SITE(144426)); (num(t230353) - num(get(q2_96152, NM(224), SITE(144427)))); })) > 0.14))); }))) {
{
(void)({ const Value t230355 = sc_96154; invoke(t230355, NM(3307), SITE(144428), nullptr, uint32_t(0)); });
(void)({ const Value t230356 = null; set(self, NM(3352), t230356, SITE(144429)); t230356; });
}
}
if (!truthy(get(self, NM(3352), SITE(144430)))) {
{
(void)({ const Value t230357 = get(q2_96152, NM(225), SITE(144431)); set(self, NM(3352), t230357, SITE(144432)); t230357; });
(void)({ const Value t230358 = get(q2_96152, NM(224), SITE(144433)); set(self, NM(3353), t230358, SITE(144434)); t230358; });
}
}
Value t0_96156 = ({ const Value t230359 = global(NM(576), SITE(144435)); invoke(t230359, NM(577), SITE(144436), nullptr, uint32_t(0)); });
Value n3_96157 = Value(0.0); Value m3_96158 = undefined;
do {
{
(void)(m3_96158 = (truthy(({ const Value t230362 = sc_96154; ({ const Value t230363[] = {get(q2_96152, NM(78), SITE(144439)), Value(lead_96155)}; invoke(t230362, NM(305), SITE(144440), t230363, uint32_t(2)); }); })) ? ({ const Value t230360 = sc_96154; ({ const Value t230361[] = {get(q2_96152, NM(78), SITE(144437)), Value(1.0), budget_96147, Value(lead_96155)}; invoke(t230360, NM(1225), SITE(144438), t230361, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t230364 = m3_96158; if (!truthy(t230364)) { t230364 = ({ const Value t230365 = sc_96154; ({ const Value t230366[] = {get(q2_96152, NM(78), SITE(144441)), Value(1.0), Value(lead_96155)}; invoke(t230365, NM(2384), SITE(144442), t230366, uint32_t(3)); }); }); m3_96158 = t230364; } t230364; });
if (!truthy(m3_96158)) {
(void)(m3_96158 = ({ Value t230369 = m3_96158; add(t230369, ({ const Value t230367 = sc_96154; ({ const Value t230368[] = {get(q2_96152, NM(78), SITE(144443)), Value(2.0), budget_96147, Value(lead_96155)}; invoke(t230367, NM(1225), SITE(144444), t230368, uint32_t(4)); }); })); }));
}
if (!truthy(m3_96158)) {
(void)(m3_96158 = ({ Value t230372 = m3_96158; add(t230372, ({ const Value t230370 = sc_96154; ({ const Value t230371[] = {get(q2_96152, NM(78), SITE(144445))}; invoke(t230370, NM(3074), SITE(144446), t230371, uint32_t(1)); }); })); }));
}
(void)(n3_96157 = ({ Value t230373 = n3_96157; add(t230373, m3_96158); }));
}
} while (truthy(({ const Value t230376 = ({ const Value t230375 = m3_96158; !truthy(t230375) ? t230375 : Value(less(Value((num(({ const Value t230374 = global(NM(576), SITE(144447)); invoke(t230374, NM(577), SITE(144448), nullptr, uint32_t(0)); })) - num(t0_96156))), budget_96147, 0)); }); !truthy(t230376) ? t230376 : Value(less(n3_96157, most2_96148, 0)); })));
(void)({ const Value t230377 = self; ({ const Value t230378[] = {sc_96154}; invoke(t230377, NM(2190), SITE(144449), t230378, uint32_t(1)); }); });
return Value(((less(n3_96157, Value(0.0), 1) || less(lengthOf(l_96149, SITE(144450)), Value(0.0), 1)) || !!truthy(get(self, NM(1995), SITE(144451)))));
}
// widthOf 137543
Value w16329(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96267 = c[0]; 
Value w_96268 = ({ const Value t230826 = G.wide3_4405; ({ const Value t230827[] = {s2_96267}; invoke(t230826, NM(197), SITE(144930), t230827, uint32_t(1)); }); });
if (({ Value t230828 = w_96268; equal(t230828, ({ 0.0; undefined; })); })) {
{
(void)({ Value t230829 = G.ruler_4404; if (!truthy(t230829)) { t230829 = ({ const Value t230832 = ({ const Value t230830 = global(NM(5), SITE(144931)); ({ const Value t230831[] = {TX(19)}; invoke(t230830, NM(41), SITE(144932), t230831, uint32_t(1)); }); }); ({ const Value t230833[] = {TX(20)}; invoke(t230832, NM(43), SITE(144933), t230833, uint32_t(1)); }); }); G.ruler_4404 = t230829; } t230829; });
(void)({ const Value t230834 = TX(13520); set(G.ruler_4404, NM(26), t230834, SITE(144934)); t230834; });
(void)({ const Value t230835 = G.wide3_4405; ({ const Value t230836[] = {s2_96267, (w_96268 = get(({ const Value t230837 = G.ruler_4404; ({ const Value t230838[] = {s2_96267}; invoke(t230837, NM(28), SITE(144935), t230838, uint32_t(1)); }); }), NM(29), SITE(144936)))}; invoke(t230835, NM(200), SITE(144937), t230836, uint32_t(2)); }); });
}
}
return w_96268;
}
// function 137978
Value w16390(const Call& c) { (void)c;     Value v_96556 = c[0]; 
return Value((num(v_96556) / 255.0));
}
// gates 138024
Value w16397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_96583 = get(self, NM(1425), SITE(145461)); Value gl_96584 = get(self, NM(339), SITE(145462)); Value s2_96585 = get(A3_96583, NM(1235), SITE(145463)); Value w_96586 = get(self, NM(4), SITE(145464)); Value l_96587 = ({ const Value t231444 = ({ const Value t231442 = ({ const Value t231441[] = {w_96586, Value((num(s2_96585) - 40.0)), add(s2_96585, Value(1500.0))}; call(G.locksNear_2928, undefined, t231441, uint32_t(3)); }); ({ const Value t231443[] = {Value(function(w16398, "", 2, {}, 2))}; invoke(t231442, NM(68), SITE(145465), t231443, uint32_t(1)); }); }); set(self, NM(75), t231444, SITE(145466)); t231444; });
if (!truthy(lengthOf(l_96587, SITE(145467)))) {
return undefined;
}
Value t_96588 = ({ const Value t231445 = self; invoke(t231445, NM(1203), SITE(145468), nullptr, uint32_t(0)); }); Value v_96589 = get(self, NM(1125), SITE(145469));
Box* n3_96590 = box(Value(0.0));

double paints_96592 = 0.0;
for (Walk t231446(l_96587); t231446.next();) { Value q2_96607 = t231446.now();
{
Value S37_96608 = ({ const Value t231447[] = {w_96586, q2_96607}; call(G.lockState_2935, undefined, t231447, uint32_t(2)); }); double jr_96609 = ((30.0 - num(({ const Value t231448[] = {({ const Value t231449 = w_96586; ({ const Value t231450[] = {get(q2_96607, NM(126), SITE(145470))}; invoke(t231449, NM(147), SITE(145471), t231450, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231448, uint32_t(1)); }))) + 0.7); double jl_96610 = (-7.7); double T5_96611 = 0.27; bool first3_96612 = equal(q2_96607, ({ const Value t231451 = l_96587; ({ const Value t231452[] = {Value((-1.0))}; invoke(t231451, NM(54), SITE(145472), t231452, uint32_t(1)); }); }));
if ((first3_96612 && ((num(get(q2_96607, NM(126), SITE(145473))) - num(s2_96585)) < 500.0))) {
{
if (({ Value t231453 = get(self, NM(329), SITE(145474)); !equal(t231453, get(q2_96607, NM(50), SITE(145475))); })) {
{
(void)({ const Value t231454 = get(q2_96607, NM(50), SITE(145476)); set(self, NM(329), t231454, SITE(145477)); t231454; });
(void)({ const Value t231455 = get(self, NM(261), SITE(145478)); invoke(t231455, NM(199), SITE(145479), nullptr, uint32_t(0)); });
}
}
Value all6_96613 = ({ const Value t231457 = self; Value t231456 = get(t231457, NM(1474), SITE(145480)); if (!truthy(t231456)) { t231456 = construct(global(NM(423), SITE(145482)), nullptr, uint32_t(0)); set(t231457, NM(1474), t231456, SITE(145481)); } t231456; });
Value list5_96614 = ({ const Value t231458 = all6_96613; ({ const Value t231459[] = {get(q2_96607, NM(50), SITE(145483))}; invoke(t231458, NM(197), SITE(145484), t231459, uint32_t(1)); }); });
if (!truthy(list5_96614)) {
{
(void)({ const Value t231460 = all6_96613; invoke(t231460, NM(199), SITE(145485), nullptr, uint32_t(0)); });
(void)({ const Value t231461 = all6_96613; ({ const Value t231462[] = {get(q2_96607, NM(50), SITE(145486)), (list5_96614 = ({ const Value t231463 = f3448(q2_96607); ({ const Value t231464[] = {Value(function(w16400, "", 1, {}, 2))}; invoke(t231463, NM(53), SITE(145487), t231464, uint32_t(1)); }); }))}; invoke(t231461, NM(200), SITE(145488), t231462, uint32_t(2)); }); });
}
}
for (Walk t231465(list5_96614); t231465.next();) { Value e_96616 = t231465.now();
{
if (({ Value t231466 = get(e_96616, NM(114), SITE(145489)); less(t231466, Value((num(s2_96585) - 30.0)), 0); })) {
continue;
}
double col_96617 = (equal(get(e_96616, NM(164), SITE(145490)), TX(2243)) ? 0.0 : 1.0); Value box10_96618 = ({ Value t231467 = G.BOARD3_3120; element(t231467, get(e_96616, NM(164), SITE(145491))); }); double W9_96619 = 512.0; double H6_96620 = 176.0; Value word4_96621 = ({ const Value t231468[] = {q2_96607, S37_96608, get(e_96616, NM(141), SITE(145492)), get(e_96616, NM(164), SITE(145493)), get(A3_96583, NM(1311), SITE(145494))}; call(G.boardWord_3121, undefined, t231468, uint32_t(5)); }); Value id_96622 = ({ Value t231469 = get(e_96616, NM(164), SITE(145495)); add(t231469, get(e_96616, NM(141), SITE(145496))); }); double d_96623 = std::fabs((num(get(e_96616, NM(114), SITE(145497))) - num(s2_96585)));
if ((!equal(({ const Value t231470 = get(self, NM(261), SITE(145498)); ({ const Value t231471[] = {id_96622}; invoke(t231470, NM(197), SITE(145499), t231471, uint32_t(1)); }); }), word4_96621) && (!truthy(({ const Value t231472 = get(self, NM(261), SITE(145500)); ({ const Value t231473[] = {id_96622}; invoke(t231472, NM(58), SITE(145501), t231473, uint32_t(1)); }); })) || (((paints_96592 < 2.0) && (d_96623 < 160.0)) && ({ double t231474 = Jmod(num(get(A3_96583, NM(146), SITE(145502))), 4.0); (t231474 == double(i32(num(get(e_96616, NM(141), SITE(145503)))) & i32(3.0))); }))))) {
{
(void)({ const Value t231475 = get(self, NM(261), SITE(145504)); ({ const Value t231476[] = {id_96622, word4_96621}; invoke(t231475, NM(200), SITE(145505), t231476, uint32_t(2)); }); });
(paints_96592 = (paints_96592 + 1.0));
Value c2_96633 = get(self, NM(160), SITE(145506));
(void)({ const double t231477 = W9_96619; set(get(c2_96633, NM(1535), SITE(145507)), NM(29), Value(t231477), SITE(145508)); t231477; });
(void)({ const double t231478 = H6_96620; set(get(c2_96633, NM(1535), SITE(145509)), NM(42), Value(t231478), SITE(145510)); t231478; });
(void)({ const Value t231479 = c2_96633; ({ const Value t231480[] = {Value((W9_96619 / ({ Value t231481 = element(box10_96618, 2.0); (num(t231481) - num(element(box10_96618, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_96620) / ({ Value t231482 = element(box10_96618, 3.0); (num(t231482) - num(element(box10_96618, 1.0))); }))), Value(({ double t231484 = ((-num(element(box10_96618, 0.0))) * W9_96619); (t231484 / ({ Value t231483 = element(box10_96618, 2.0); (num(t231483) - num(element(box10_96618, 0.0))); })); })), Value(({ double t231486 = (num(element(box10_96618, 3.0)) * H6_96620); (t231486 / ({ Value t231485 = element(box10_96618, 3.0); (num(t231485) - num(element(box10_96618, 1.0))); })); }))}; invoke(t231479, NM(568), SITE(145511), t231480, uint32_t(6)); }); });
(void)({ Value t231488 = ({ const Value t231487[] = {c2_96633, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2972, t231487, uint32_t(3)); }); Value t231489 = get(e_96616, NM(141), SITE(145512)); Value t231490 = get(e_96616, NM(164), SITE(145513)); f3455(t231488, w_96586, q2_96607, S37_96608, t231489, t231490, get(A3_96583, NM(1311), SITE(145514))); });
(void)({ const Value t231491 = gl_96584; ({ const Value t231492[] = {t_96588, get(c2_96633, NM(1535), SITE(145515)), Value((col_96617 * 512.0)), Value((num(get(e_96616, NM(141), SITE(145516))) * 184.0)), Value(false)}; invoke(t231491, NM(182), SITE(145517), t231492, uint32_t(5)); }); });
(void)({ const bool t231493 = true; set(self, NM(2430), Value(t231493), SITE(145518)); t231493; });
}
}
double u0_96624 = (((col_96617 * 512.0) + 1.0) / 1024.0); double u1_96625 = (((col_96617 * 512.0) + 511.0) / 1024.0); double v0_96626 = (((num(get(e_96616, NM(141), SITE(145519))) * 184.0) + 175.0) / 1024.0); double v1_96627 = (((num(get(e_96616, NM(141), SITE(145520))) * 184.0) + 1.0) / 1024.0); double k_96628 = (num(get(e_96616, NM(924), SITE(145521))) / 12.0); Value a2_96629 = ({ Value t231494 = get(e_96616, NM(114), SITE(145522)); add(t231494, Value((num(element(box10_96618, 0.0)) * k_96628))); }); Value b_96630 = ({ Value t231495 = get(e_96616, NM(114), SITE(145523)); add(t231495, Value((num(element(box10_96618, 2.0)) * k_96628))); });
(void)({ Value t231504 = ({ const Value t231496 = self; ({ const Value t231497[] = {a2_96629, Value((jl_96610 - 0.46)), element(box10_96618, 1.0)}; invoke(t231496, NM(54), SITE(145524), t231497, uint32_t(3)); }); }); Value t231505 = ({ const Value t231498 = self; ({ const Value t231499[] = {b_96630, Value((jl_96610 - 0.46)), element(box10_96618, 1.0)}; invoke(t231498, NM(54), SITE(145525), t231499, uint32_t(3)); }); }); Value t231506 = ({ const Value t231500 = self; ({ const Value t231501[] = {b_96630, Value((jl_96610 - 0.46)), element(box10_96618, 3.0)}; invoke(t231500, NM(54), SITE(145526), t231501, uint32_t(3)); }); }); f16399(t231504, t231505, t231506, ({ const Value t231502 = self; ({ const Value t231503[] = {a2_96629, Value((jl_96610 - 0.46)), element(box10_96618, 3.0)}; invoke(t231502, NM(54), SITE(145527), t231503, uint32_t(3)); }); }), u0_96624, v0_96626, u1_96625, v1_96627, 0.96, n3_96590, v_96589); });
double a22_96631 = ({ Value t231507 = get(e_96616, NM(114), SITE(145528)); (num(t231507) - (num(element(box10_96618, 2.0)) * k_96628)); }); double b2_96632 = ({ Value t231508 = get(e_96616, NM(114), SITE(145529)); (num(t231508) - (num(element(box10_96618, 0.0)) * k_96628)); });
(void)({ Value t231517 = ({ const Value t231509 = self; ({ const Value t231510[] = {Value(b2_96632), Value((jr_96609 + 0.46)), element(box10_96618, 1.0)}; invoke(t231509, NM(54), SITE(145530), t231510, uint32_t(3)); }); }); Value t231518 = ({ const Value t231511 = self; ({ const Value t231512[] = {Value(a22_96631), Value((jr_96609 + 0.46)), element(box10_96618, 1.0)}; invoke(t231511, NM(54), SITE(145531), t231512, uint32_t(3)); }); }); Value t231519 = ({ const Value t231513 = self; ({ const Value t231514[] = {Value(a22_96631), Value((jr_96609 + 0.46)), element(box10_96618, 3.0)}; invoke(t231513, NM(54), SITE(145532), t231514, uint32_t(3)); }); }); f16399(t231517, t231518, t231519, ({ const Value t231515 = self; ({ const Value t231516[] = {Value(b2_96632), Value((jr_96609 + 0.46)), element(box10_96618, 3.0)}; invoke(t231515, NM(54), SITE(145533), t231516, uint32_t(3)); }); }), u0_96624, v0_96626, u1_96625, v1_96627, 0.96, n3_96590, v_96589); });
}
}
}
}
{ Value k_96634 = lengthOf(get(q2_96607, NM(1622), SITE(145534)), SITE(145535));
for (; truthy(({ const double t231521 = num(k_96634); k_96634 = Value((t231521 - 1.0)); t231521; })); ) {
{
Value g_96635 = ({ Value t231522 = get(q2_96607, NM(1622), SITE(145536)); element(t231522, k_96634); }); Value o_96636 = ({ Value t231523 = get(S37_96608, NM(143), SITE(145537)); element(t231523, k_96634); }); double up6_96637 = (2.8 * num(o_96636));
if ((less(o_96636, Value(0.999), 1) || less(g_96635, Value((num(s2_96585) - 30.0)), 0))) {
continue;
}
double inner2_96638 = (truthy(({ const Value t231526 = get(q2_96607, NM(115), SITE(145538)); !truthy(t231526) ? t231526 : Value(equal(({ const Value t231524[] = {q2_96607, Value(({ double t231525 = (num(get(q2_96607, NM(1623), SITE(145539))) - 1.0); Jmin(t231525, num(k_96634)); }))}; call(G.role_3097, undefined, t231524, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_96639 = (((inner2_96638 * 512.0) + 1.0) / 1024.0); double U1_96640 = (((inner2_96638 * 512.0) + 511.0) / 1024.0);
for (Walk t231527((less(g_96635, s2_96585, 1) ? listed({Value(T5_96611), Value((-T5_96611))}) : listed({Value((-T5_96611)), Value(T5_96611)}))); t231527.next();) { Value d_96643 = t231527.now();
for (Walk t231528(listed({listed({Value(up6_96637), Value(2.8), Value((-up6_96637))}), listed({Value(2.8), Value((5.6 - up6_96637)), Value(up6_96637)})})); t231528.next();) { const Value t231529 = listOf(t231528.now()); Value y02_96644 = element(t231529, 0.0); Value y12_96645 = element(t231529, 1.0); Value dy_96646 = element(t231529, 2.0);
if (((num(y12_96645) - num(y02_96644)) > 0.01)) {
(void)({ Value t231538 = ({ const Value t231530 = self; ({ const Value t231531[] = {add(g_96635, d_96643), Value(jl_96610), add(y02_96644, dy_96646)}; invoke(t231530, NM(54), SITE(145540), t231531, uint32_t(3)); }); }); Value t231539 = ({ const Value t231532 = self; ({ const Value t231533[] = {add(g_96635, d_96643), Value(jr_96609), add(y02_96644, dy_96646)}; invoke(t231532, NM(54), SITE(145541), t231533, uint32_t(3)); }); }); Value t231540 = ({ const Value t231534 = self; ({ const Value t231535[] = {add(g_96635, d_96643), Value(jr_96609), add(y12_96645, dy_96646)}; invoke(t231534, NM(54), SITE(145542), t231535, uint32_t(3)); }); }); Value t231541 = ({ const Value t231536 = self; ({ const Value t231537[] = {add(g_96635, d_96643), Value(jl_96610), add(y12_96645, dy_96646)}; invoke(t231536, NM(54), SITE(145543), t231537, uint32_t(3)); }); }); double t231542 = f16401(y02_96644); double t231543 = f16401(y12_96645); f16399(t231538, t231539, t231540, t231541, U0_96639, t231542, U1_96640, t231543, (less(d_96643, Value(0.0), 0) ? 0.95 : 0.82), n3_96590, v_96589); });
}
}
}
for (Walk t231544(listed({Value((2.8 - up6_96637)), Value((2.8 + up6_96637))})); t231544.next();) { Value y_96647 = t231544.now();
if (less(o_96636, Value(0.004), 1)) {
(void)({ Value t231553 = ({ const Value t231545 = self; ({ const Value t231546[] = {Value((num(g_96635) - T5_96611)), Value(jl_96610), y_96647}; invoke(t231545, NM(54), SITE(145544), t231546, uint32_t(3)); }); }); Value t231554 = ({ const Value t231547 = self; ({ const Value t231548[] = {Value((num(g_96635) - T5_96611)), Value(jr_96609), y_96647}; invoke(t231547, NM(54), SITE(145545), t231548, uint32_t(3)); }); }); Value t231555 = ({ const Value t231549 = self; ({ const Value t231550[] = {add(g_96635, Value(T5_96611)), Value(jr_96609), y_96647}; invoke(t231549, NM(54), SITE(145546), t231550, uint32_t(3)); }); }); Value t231556 = ({ const Value t231551 = self; ({ const Value t231552[] = {add(g_96635, Value(T5_96611)), Value(jl_96610), y_96647}; invoke(t231551, NM(54), SITE(145547), t231552, uint32_t(3)); }); }); double t231557 = f16401(Value(2.72)); f16399(t231553, t231554, t231555, t231556, (U0_96639 + 0.01), t231557, (U0_96639 + 0.012), f16401(Value(2.7)), 0.9, n3_96590, v_96589); });
}
}
}
} }
}
}
if (truthy(({ const Value t231558 = get(self, NM(2430), SITE(145548)); !truthy(t231558) ? t231558 : Value((Jmod(num(get(A3_96583, NM(146), SITE(145549))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t231559 = gl_96584; ({ const Value t231560[] = {t_96588}; invoke(t231559, NM(3172), SITE(145550), t231560, uint32_t(1)); }); });
(void)({ const bool t231561 = false; set(self, NM(2430), Value(t231561), SITE(145551)); t231561; });
}
}
if (truthy(n3_96590->v)) {
{
(void)({ const Value t231562 = gl_96584; ({ const Value t231563[] = {t_96588}; invoke(t231562, NM(1063), SITE(145552), t231563, uint32_t(1)); }); });
(void)({ const Value t231564 = gl_96584; ({ const Value t231565[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231564, NM(200), SITE(145553), t231565, uint32_t(2)); }); });
(void)({ const Value t231566 = gl_96584; ({ const Value t231567[] = {TX(8683), v_96589, n3_96590->v}; invoke(t231566, NM(942), SITE(145554), t231567, uint32_t(3)); }); });
}
}
return undefined;
}
// white 138095
Value w16402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96648 = c[0]; 
Value m3_96649 = ({ Value t231592; t231592 = ({ const Value t231593 = get(get(self, NM(339), SITE(145559)), NM(3370), SITE(145560)); if (t231593.none()) goto L231591; get(t231593, NM(3366), SITE(145561)); }); L231591: t231592; }); Value inn_96650 = ({ const Value t231595 = ({ const Value t231594[] = {get(self, NM(4), SITE(145562)), s2_96648}; call(G.underAt_2944, undefined, t231594, uint32_t(2)); }); !truthy(t231595) ? t231595 : m3_96649; }); Value D10_96651 = (truthy(inn_96650) ? ({ const Value t231596 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t231597[] = {Value(function(w16403, "", 1, {m3_96649}, 2))}; invoke(t231596, NM(16), SITE(145563), t231597, uint32_t(1)); }); }) : ({ const Value t231601 = ({ Value t231599; t231599 = ({ const Value t231600 = get(get(self, NM(339), SITE(145564)), NM(3370), SITE(145565)); if (t231600.none()) goto L231598; get(t231600, NM(3371), SITE(145566)); }); L231598: t231599; }); truthy(t231601) ? t231601 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_96652 = Jmax(0.0, (0.46 - num(({ const Value t231602 = global(NM(14), SITE(145567)); ({ Arr* t231603 = array(1); spread(t231603, D10_96651); const Value t231603r = invoke(t231602, NM(251), SITE(145568), t231603->a, uint32_t(t231603->n)); keep(t231603); t231603r; }); }))));
return listed({add(element(D10_96651, 0.0), Value(d_96652)), add(element(D10_96651, 1.0), Value((d_96652 * 0.86))), add(element(D10_96651, 2.0), Value((d_96652 * 0.68)))});
}
// lift 138451
Value w16429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96875 = c[0]; Value o_96876 = c[1]; 
Value i_96877 = get(self, NM(54), SITE(146011)); Value e_96878 = ({ const Value t232169[] = {i_96877, add(get(i_96877, NM(78), SITE(146012)), x_96875)}; call(G.tar4_3741, undefined, t232169, uint32_t(2)); });
if (equal(get(i_96877, NM(57), SITE(146013)), TX(42))) {
return Value((less(o_96876, add(e_96878, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t232170[] = {Value((num(o_96876) - 11.8))}; call(G.abs11_4440, undefined, t232170, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t232171[] = {x_96875}; call(G.abs11_4440, undefined, t232171, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_96876, e_96878, 1) && less(o_96876, add(e_96878, Value(1.9)), 0)) && less(({ const Value t232172[] = {e_96878, ({ const Value t232173[] = {i_96877, add(add(get(i_96877, NM(78), SITE(146014)), x_96875), Value(3.0))}; call(G.tar4_3741, undefined, t232173, uint32_t(2)); }), ({ const Value t232174[] = {i_96877, Value((num(add(get(i_96877, NM(78), SITE(146015)), x_96875)) - 3.0))}; call(G.tar4_3741, undefined, t232174, uint32_t(2)); })}; call(G.min11_4442, undefined, t232172, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R5_96879 = ({ Value t232176; t232176 = ({ const Value t232177 = get(self, NM(975), SITE(146016)); if (t232177.none()) goto L232175; get(t232177, NM(446), SITE(146017)); }); L232175: t232176; });
return Value((less(o_96876, e_96878, 1) ? (((less(o_96876, Value((G.SHOP2_3739 + 0.1)), 0) && less(x_96875, Value(((-num((truthy(R5_96879) ? get(R5_96879, NM(127), SITE(146018)) : Value(7.0)))) - 3.1)), 1)) && less(x_96875, Value((3.1 - num((truthy(R5_96879) ? get(R5_96879, NM(126), SITE(146019)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// on13 138463
Value w16431(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_96882 = c.fn->held_()[0]; const Value st4_96881 = c.fn->held_()[1]; const Value len2_96887 = c.fn->held_()[2]; const Value v_96885 = c.fn->held_()[3];  Value x_96889 = c[0]; Value o_96890 = c[1]; 
double e_96891 = (num(x_96889) - num(s2_96882)); double g_96892 = (less(get(st4_96881, NM(188), SITE(146028)), Value(0.0), 0) ? (-e_96891) : e_96891);
(void)({ const double t232202 = ({ double t232201 = ({ Value t232194 = ({ const Value t232186 = get(st4_96881, NM(706), SITE(146029)); truthy(t232186) ? t232186 : Value(0.0); }); (num(t232194) * ((({ Value t232192 = ({ const Value t232191[] = {Value(e_96891)}; call(G.abs11_4440, undefined, t232191, uint32_t(1)); }); less(t232192, Value((num(len2_96887) / 2.0)), 0); }) || less(({ const Value t232193 = get(st4_96881, NM(706), SITE(146034)); truthy(t232193) ? t232193 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t232190 = ({ const Value t232187[] = {Value((num(x_96889) - num(get(get(self, NM(54), SITE(146030)), NM(78), SITE(146031))))), Value(14.1)}; call(G.lat_1353, undefined, t232187, uint32_t(2)); }); (num(t232190) / num(({ const Value t232188[] = {Value(1.0), ({ const Value t232189[] = {Value((num(s2_96882) - num(get(get(self, NM(54), SITE(146032)), NM(78), SITE(146033))))), Value(14.1)}; call(G.lat_1353, undefined, t232189, uint32_t(2)); })}; call(G.max11_4443, undefined, t232188, uint32_t(2)); }))); }))); }); (t232201 + ((({ Value t232199 = ({ const Value t232198[] = {Value(e_96891)}; call(G.abs11_4440, undefined, t232198, uint32_t(1)); }); less(t232199, Value((num(len2_96887) / 2.0)), 0); }) || less(({ const Value t232200 = get(st4_96881, NM(706), SITE(146039)); truthy(t232200) ? t232200 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t232197 = ({ const Value t232195[] = {Value((num(x_96889) - num(get(get(self, NM(54), SITE(146035)), NM(78), SITE(146036))))), Value(14.1)}; call(G.lat_1353, undefined, t232195, uint32_t(2)); }); (num(t232197) - num(({ const Value t232196[] = {Value((num(s2_96882) - num(get(get(self, NM(54), SITE(146037)), NM(78), SITE(146038))))), Value(14.1)}; call(G.lat_1353, undefined, t232196, uint32_t(2)); }))); }))); }); set(self, NM(549), Value(t232202), SITE(146040)); t232202; });
return Value((((g_96892 > (((-num(len2_96887)) / 2.0) - 0.4)) && (g_96892 < ({ double t232203 = ((num(len2_96887) / 2.0) + 1.2); (t232203 + (num(v_96885) * 2.5)); }))) && less(({ const Value t232204[] = {Value((num(o_96890) - num(get(self, NM(549), SITE(146041)))))}; call(G.abs11_4440, undefined, t232204, uint32_t(1)); }), Value(1.4), 0)));
}
// function 139764
Value w16512(const Call& c) { (void)c;   const double X_97424 = num(c.fn->held_()[0]);  Value i_97425 = c[0]; 
return Value(((X_97424 > (num(get(i_97425, NM(78), SITE(147366))) - 4.0)) && less(Value(X_97424), add(get(i_97425, NM(76), SITE(147367)), Value(4.0)), 0)));
}
// function 140446
Value w16563(const Call& c) { (void)c;   const Value rift0_97706 = c.fn->held_()[0];  Value v2_97732 = c[0]; Value i_97733 = c[1]; 
return Value((num(v2_97732) - ({ Value t234888 = element(rift0_97706, i_97733); (num(t234888) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_97733))); })));
}
// function 140805
Value w16605(const Call& c) { (void)c;   const Value v_97834 = c.fn->held_()[0];  Value q2_97850 = c[0]; 
return ({ const Value t235154 = ({ const Value t235152 = ({ const Value t235150 = get(q2_97850, NM(143), SITE(148664)); !truthy(t235150) ? t235150 : Value(less(get(q2_97850, NM(248), SITE(148665)), Value(90.0), 0)); }); !truthy(t235152) ? t235152 : Value(less(({ const Value t235151 = get(get(q2_97850, NM(143), SITE(148666)), NM(145), SITE(148667)); !t235151.none() ? t235151 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t235154) ? t235154 : Value((std::fabs((num(({ const Value t235153 = get(get(q2_97850, NM(143), SITE(148668)), NM(188), SITE(148669)); truthy(t235153) ? t235153 : Value(0.0); })) - num(v_97834))) < (std::fabs(num(v_97834)) * 0.28))); });
}
// gusts 140835
Value w16606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_97852 = c[0]; Value e_97853 = c[1]; 
Value W9_97854 = (truthy(({ const Value t235158 = get(get(self, NM(4), SITE(148672)), NM(522), SITE(148673)); !truthy(t235158) ? t235158 : ({ Value t235156; t235156 = ({ const Value t235157 = get(get(self, NM(4), SITE(148674)), NM(437), SITE(148675)); if (t235157.none()) goto L235155; get(t235157, NM(1311), SITE(148676)); }); L235155: t235156; }); })) ? get(get(self, NM(4), SITE(148670)), NM(437), SITE(148671)) : null);
if (truthy(({ const bool t235159 = !truthy(W9_97854); t235159 ? Value(t235159) : get(self, NM(351), SITE(148677)); }))) {
return G.STILL_4559;
}
double c2_97855 = (-std::cos(num(get(W9_97854, NM(131), SITE(148678))))); double r_97856 = (-std::sin(num(get(W9_97854, NM(131), SITE(148679))))); double x_97857 = ({ double t235160 = (c2_97855 * std::sin(num(get(me_97852, NM(126), SITE(148680))))); (t235160 + (r_97856 * std::cos(num(get(me_97852, NM(126), SITE(148681)))))); }); double z_97858 = ({ double t235161 = ((-c2_97855) * std::cos(num(get(me_97852, NM(126), SITE(148682))))); (t235161 + (r_97856 * std::sin(num(get(me_97852, NM(126), SITE(148683)))))); }); double d_97859 = ({ double t235164 = (({ Value t235162 = element(e_97853, 0.0); (num(t235162) - num(get(me_97852, NM(7), SITE(148684)))); }) * x_97857); (t235164 + (({ Value t235163 = element(e_97853, 2.0); (num(t235163) - num(get(me_97852, NM(139), SITE(148685)))); }) * z_97858)); }); Value k_97860 = ({ const Value t235165 = G.GUSTS_1709; ({ const Value t235166[] = {Value(function(w16607, "", 1, {W9_97854}, 2))}; invoke(t235165, NM(16), SITE(148686), t235166, uint32_t(1)); }); });
return made(SHAPE(2240), {listed({Value(x_97857), Value(z_97858), get(W9_97854, NM(1308), SITE(148687)), get(W9_97854, NM(1827), SITE(148688))}), listed({Value(({ Value t235167 = element(get(W9_97854, NM(71), SITE(148689)), 0.0); (num(t235167) - (d_97859 * num(element(k_97860, 0.0)))); })), Value(({ Value t235168 = element(get(W9_97854, NM(71), SITE(148690)), 1.0); (num(t235168) - (d_97859 * num(element(k_97860, 1.0)))); })), element(get(W9_97854, NM(1451), SITE(148691)), 0.0), element(get(W9_97854, NM(1451), SITE(148692)), 1.0)}), listed({element(k_97860, 0.0), element(k_97860, 1.0), Value(std::cos(num(get(me_97852, NM(126), SITE(148693))))), Value(std::sin(num(get(me_97852, NM(126), SITE(148694)))))})});
}
// also 141970
Value w16720(const Call& c) { (void)c;     Value P15_98548 = c[0]; Value near13_98549 = c[1]; Value far7_98550 = c[2]; 
Value r_98551 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t236942 = P15_98548; ({ const Value t236943[] = {({ const Value t236944 = far7_98550; ({ const Value t236945[] = {({ const Value t236948 = ({ const Value t236946 = far7_98550; ({ const Value t236947[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t236946, NM(15), SITE(149812), t236947, uint32_t(3)); }); }); ({ const Value t236949[] = {Value(function(w16721, "", 2, {r_98551}, 2))}; invoke(t236948, NM(16), SITE(149813), t236949, uint32_t(1)); }); })}; invoke(t236944, NM(254), SITE(149814), t236945, uint32_t(1)); }); }), TX(2619)}; invoke(t236942, NM(202), SITE(149815), t236943, uint32_t(2)); }); });
(void)({ const Value t236950 = P15_98548; ({ const Value t236951[] = {({ const Value t236952 = far7_98550; ({ const Value t236953[] = {({ const Value t236956 = ({ const Value t236954 = far7_98550; ({ const Value t236955[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t236954, NM(15), SITE(149816), t236955, uint32_t(3)); }); }); ({ const Value t236957[] = {Value(function(w16722, "", 2, {r_98551}, 2))}; invoke(t236956, NM(16), SITE(149817), t236957, uint32_t(1)); }); })}; invoke(t236952, NM(254), SITE(149818), t236953, uint32_t(1)); }); }), TX(242)}; invoke(t236950, NM(202), SITE(149819), t236951, uint32_t(2)); }); });
for (Walk t236958(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t236958.next();) { Value y_98556 = t236958.now();
(void)({ const Value t236959 = P15_98548; ({ const Value t236960[] = {({ const Value t236961 = far7_98550; ({ const Value t236962[] = {listed({listed({Value(({ Value t236963 = element(r_98551, 0.0); (num(t236963) - std::sqrt((9.6 - (num(y_98556) * num(y_98556))))); })), add(element(r_98551, 1.0), y_98556)}), listed({({ Value t236964 = element(r_98551, 0.0); add(t236964, Value(std::sqrt((9.6 - (num(y_98556) * num(y_98556)))))); }), add(element(r_98551, 1.0), y_98556)})}), Value(false)}; invoke(t236961, NM(254), SITE(149820), t236962, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t236959, NM(204), SITE(149821), t236960, uint32_t(4)); }); });
}
return undefined;
}
// function 142964
Value w16783(const Call& c) { (void)c;   const Value q2_98745 = c.fn->held_()[0];  Value i_98746 = c[0]; 
return ({ const Value t238186[] = {({ const Value t238187 = element(q2_98745, 1.0); ({ const Value t238188[] = {i_98746, add(i_98746, Value(2.0))}; invoke(t238187, NM(232), SITE(150419), t238188, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(150418)), undefined, t238186, uint32_t(2)); });
}
// constructor 143765
Value w16860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239019 = Value(array()); set(self, NM(204), t239019, SITE(151198)); t239019; });
(void)({ const double t239020 = 0.0; set(self, NM(88), Value(t239020), SITE(151199)); t239020; });
(void)({ const double t239021 = 0.0; set(self, NM(302), Value(t239021), SITE(151200)); t239021; });
(void)({ const double t239022 = 0.0; set(self, NM(1001), Value(t239022), SITE(151201)); t239022; });
(void)({ const double t239023 = 0.0; set(self, NM(154), Value(t239023), SITE(151202)); t239023; });
(void)({ const double t239024 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(146), Value(t239024), SITE(151203)); t239024; });
return self;
}
// T5 145048
double f16960(double s2_99531, double w_99517) { 
return (s2_99531 / w_99517);
}
// brigade 145192
Value w16977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_99618 = c[0]; Value spare4_99619 = c[1]; 
if (truthy(get(self, NM(1014), SITE(152269)))) {
return undefined;
}
double near13_99620 = ({ Value t240571 = add(X_99618, get(get(self, NM(160), SITE(152270)), NM(1996), SITE(152271))); (num(t240571) - (truthy(get(self, NM(2060), SITE(152272))) ? 1.55 : 1.9)); }); Value a2_99621 = ({ const Value t240572 = self; ({ const Value t240573[] = {Value((near13_99620 - (truthy(spare4_99619) ? 15.0 : 13.0)))}; invoke(t240572, NM(3573), SITE(152273), t240573, uint32_t(1)); }); });
(void)({ const Value t240574 = TX(2704); set(a2_99621, NM(58), t240574, SITE(152274)); t240574; });
(void)({ const Value t240575 = a2_99621; ({ const Value t240576[] = {(truthy(spare4_99619) ? listed({({ const Value t240577[] = {TX(70), Value(1.6)}; call(G.act_4701, undefined, t240577, uint32_t(2)); }), ({ const Value t240578[] = {Value((near13_99620 - 0.8)), made(SHAPE(2280), {Value(1.35)})}; call(G.walk3_4697, undefined, t240578, uint32_t(2)); }), ({ const Value t240579[] = {TX(70), Value(2.5)}; call(G.act_4701, undefined, t240579, uint32_t(2)); }), ({ const Value t240580[] = {TX(210), Value(3.0)}; call(G.act_4701, undefined, t240580, uint32_t(2)); }), ({ const Value t240581[] = {Value(180.0), Value(0.4)}; call(G.turn5_4700, undefined, t240581, uint32_t(2)); }), ({ const Value t240582[] = {Value((near13_99620 - 40.0))}; call(G.walk3_4697, undefined, t240582, uint32_t(1)); })}) : listed({({ const Value t240583[] = {TX(70), Value(0.8)}; call(G.act_4701, undefined, t240583, uint32_t(2)); }), ({ const Value t240584[] = {Value(near13_99620), Value(4.2)}; call(G.run5_4699, undefined, t240584, uint32_t(2)); }), ({ const Value t240585[] = {TX(1090), Value(9.0)}; call(G.act_4701, undefined, t240585, uint32_t(2)); }), ({ const Value t240586[] = {TX(70), Value(1.5)}; call(G.act_4701, undefined, t240586, uint32_t(2)); }), ({ const Value t240587[] = {TX(210), Value(3.0)}; call(G.act_4701, undefined, t240587, uint32_t(2)); }), ({ const Value t240588[] = {Value(180.0), Value(0.4)}; call(G.turn5_4700, undefined, t240588, uint32_t(2)); }), ({ const Value t240589[] = {Value((near13_99620 - 40.0))}; call(G.walk3_4697, undefined, t240589, uint32_t(1)); })}))}; invoke(t240575, NM(3561), SITE(152275), t240576, uint32_t(1)); }); });
if (!truthy(spare4_99619)) {
(void)({ const Value t240590 = a2_99621; set(self, NM(853), t240590, SITE(152276)); t240590; });
}
return undefined;
}
// function 147161
Value w17097(const Call& c) { Globals& G = *now_; (void)c;     Value v_100753 = c[0]; 
return ({ const Value t243697[] = {Value(Jround(num(v_100753))), Value(0.0), Value(255.0)}; call(G.clamp20_4720, undefined, t243697, uint32_t(3)); });
}
// roof 147442
Value w17123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100816 = c[0]; Value r_100817 = c[1]; 
return (truthy(get(self, NM(2472), SITE(155262))) ? ({ const Value t243861 = ({ const Value t243860 = get(get(self, NM(1489), SITE(155259)), NM(951), SITE(155260)); truthy(t243860) ? t243860 : Value(array()); }); ({ const Value t243862[] = {Value(function(w17124, "", 2, {l_100816, r_100817}, 2)), Value(9999.0)}; invoke(t243861, NM(470), SITE(155261), t243862, uint32_t(2)); }); }) : Value(9999.0));
}
// move3 148606
Value f17245(double px3_101317, double ms_101318, Value at15_101303) { if (missing(ms_101318)) ms_101318 = 0.0; 
Value t_101319 = call(at15_101303, undefined, nullptr, uint32_t(0));
if (!truthy(t_101319)) {
return undefined;
}
for (Walk t245589(get(t_101319, NM(3663), SITE(157037))); t245589.next();) { Value c2_101320 = t245589.now();
{
(void)({ Value t245591 = get(c2_101320, NM(22), SITE(157038)); ({ const Value t245590 = (truthy(ms_101318) ? glue({TX(13975), Value(ms_101318), TX(13976)}) : TX(237)); set(t245591, NM(3664), t245590, SITE(157039)); t245590; }); });
(void)({ Value t245593 = get(c2_101320, NM(22), SITE(157040)); ({ const Value t245592 = (truthy(px3_101317) ? glue({TX(13977), Value(px3_101317), TX(13978)}) : TX(237)); set(t245593, NM(1536), t245592, SITE(157041)); t245592; }); });
}
}
return undefined;
}
// may 149778
Value w17355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101626 = c[0]; Value t246968 = c[1]; if (t246968.undef()) t246968 = Value(0.0); Value pri_101627 = t246968; 
Value k_101628 = element(G.KIND12_4814, g_101626);
return ({ const Value t246974 = ({ const Value t246971 = ({ const Value t246969 = k_101628; !truthy(t246969) ? t246969 : element(get(self, NM(1543), SITE(158344)), g_101626); }); !truthy(t246971) ? t246971 : Value(({ Value t246970 = get(self, NM(595), SITE(158345)); less(t246970, element(k_101628, 2.0), 3); })); }); !truthy(t246974) ? t246974 : Value((less(pri_101627, Value(1.0), 1) || ({ Value t246973 = get(self, NM(153), SITE(158346)); less(t246973, ({ const Value t246972 = element(get(self, NM(487), SITE(158347)), g_101626); !t246972.none() ? t246972 : Value((-1.0)); }), 3); }))); });
}
// function 149910
Value w17384(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t247266 = false; set(self, NM(3741), Value(t247266), SITE(158665)); t247266; });
return undefined;
}
// function 150176
Value w17427(const Call& c) { Globals& G = *now_; (void)c;     Value e_101825 = c[0]; 
return Value(({ double t247740 = ({ Value t247737 = ({ Value t247733 = ({ const Value t247732[] = {e_101825, TX(2097), TX(14142), TX(198)}; call(G.at13_4830, undefined, t247732, uint32_t(4)); }); add(t247733, Value((0.7 * num(get(e_101825, NM(1657), SITE(159076)))))); }); (num(t247737) * num(({ Value t247736 = ({ const Value t247734 = e_101825; ({ const Value t247735[] = {Value((-7.0)), Value(0.0)}; invoke(t247734, NM(405), SITE(159077), t247735, uint32_t(2)); }); }); add(t247736, Value((0.3 * num(get(e_101825, NM(352), SITE(159078)))))); }))); }); (t247740 * num(({ const Value t247738 = e_101825; ({ const Value t247739[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t247738, NM(422), SITE(159079), t247739, uint32_t(3)); }); }))); }));
}
// function 150202
Value w17452(const Call& c) { Globals& G = *now_; (void)c;     Value e_101850 = c[0]; 
return Value((({ double t247944 = ({ Value t247941 = ({ const Value t247938[] = {e_101850, TX(1987), TX(6940)}; call(G.at13_4830, undefined, t247938, uint32_t(3)); }); (num(t247941) * num(({ Value t247940 = ({ Value t247939 = get(e_101850, NM(3774), SITE(159177)); add(t247939, get(e_101850, NM(3773), SITE(159178))); }); add(t247940, Value((0.8 * num(get(e_101850, NM(352), SITE(159179)))))); }))); }); (t247944 * num(({ const Value t247942 = e_101850; ({ const Value t247943[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t247942, NM(422), SITE(159180), t247943, uint32_t(3)); }); }))); }) * 1.5));
}
// function 150238
Value w17485(const Call& c) { Globals& G = *now_; (void)c;     Value e_101883 = c[0]; 
return Value((({ Value t248179 = ({ const Value t248176[] = {e_101883, TX(1982), TX(8133), TX(207), TX(14158)}; call(G.at13_4830, undefined, t248176, uint32_t(5)); }); (num(t248179) * num(({ const Value t248177 = e_101883; ({ const Value t248178[] = {Value((-2.0)), Value(3.0)}; invoke(t248177, NM(405), SITE(159292), t248178, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150311
Value w17552(const Call& c) { Globals& G = *now_; (void)c;     Value e_101950 = c[0]; 
return Value((({ double t248674 = ({ double t248671 = ({ Value t248668 = ({ Value t248667 = ({ const Value t248664 = e_101950; ({ const Value t248665[] = {Value(2200.0)}; invoke(t248664, NM(218), SITE(159512), t248665, uint32_t(1)); }); }); add(t248667, Value((0.3 * num(({ const Value t248666[] = {e_101950, TX(1986), TX(1987)}; call(G.at13_4830, undefined, t248666, uint32_t(3)); }))))); }); (num(t248668) * ((!equal(get(e_101950, NM(79), SITE(159513)), TX(35)) && equal(get(e_101950, NM(1981), SITE(159514)), Value(0.0))) ? 0.0 : 1.0)); }); (t248671 * num(({ const Value t248669 = e_101950; ({ const Value t248670[] = {Value(4.0), Value(10.0)}; invoke(t248669, NM(405), SITE(159515), t248670, uint32_t(2)); }); }))); }); (t248674 * num(({ const Value t248672 = e_101950; ({ const Value t248673[] = {Value(265.0), Value(112.0)}; invoke(t248672, NM(422), SITE(159516), t248673, uint32_t(2)); }); }))); }) * 0.35));
}
// function 150320
Value w17561(const Call& c) { Globals& G = *now_; (void)c;     Value e_101959 = c[0]; 
return Value((({ double t248758 = ({ Value t248756 = ({ const Value t248754[] = {e_101959, TX(188), TX(6705), TX(61), TX(132), TX(214), TX(1955), TX(1985), TX(14183), TX(14173), TX(14172)}; call(G.at13_4830, undefined, t248754, uint32_t(11)); }); (num(t248756) * num(({ const Value t248755[] = {e_101959, Value(14.5), Value(20.5)}; call(G.hours_4831, undefined, t248755, uint32_t(3)); }))); }); (t248758 * num(({ const Value t248757[] = {e_101959}; call(G.mild_4834, undefined, t248757, uint32_t(1)); }))); }) * 0.22));
}
// function 150398
Value w17627(const Call& c) { (void)c;     Value e_102028 = c[0]; 
return Value(1.0);
}
// function 150538
Value w17715(const Call& c) { (void)c;     Value e_102121 = c[0]; 
return Value((({ Value t249638 = ({ const Value t249634 = e_102121; ({ const Value t249635[] = {TX(3405), TX(214), TX(61)}; invoke(t249634, NM(54), SITE(160008), t249635, uint32_t(3)); }); }); (num(t249638) * num(({ const Value t249636 = e_102121; ({ const Value t249637[] = {Value((-1.0)), Value(3.0)}; invoke(t249636, NM(405), SITE(160009), t249637, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150584
Value w17762(const Call& c) { Globals& G = *now_; (void)c;     Value e_102168 = c[0]; 
return Value(({ double t249988 = ({ double t249985 = ({ Value t249982 = ({ const Value t249979[] = {get(e_102168, NM(135), SITE(160197)), Value(25.0), Value(31.0)}; call(G.up4_4850, undefined, t249979, uint32_t(3)); }); (num(t249982) * num(({ const Value t249980 = e_102168; ({ const Value t249981[] = {Value(15.0), Value(28.0)}; invoke(t249980, NM(405), SITE(160198), t249981, uint32_t(2)); }); }))); }); (t249985 * num(({ const Value t249983 = e_102168; ({ const Value t249984[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t249983, NM(422), SITE(160199), t249984, uint32_t(3)); }); }))); }); (t249988 * num(({ const Value t249986 = e_102168; ({ const Value t249987[] = {TX(97), TX(1982), TX(1934)}; invoke(t249986, NM(54), SITE(160200), t249987, uint32_t(3)); }); }))); }));
}
// function 150696
Value w17793(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_102224 = c.fn->held_()[0]; const Value r_102225 = c.fn->held_()[1];  Value i_102226 = c[0]; 
return Value((equal(get(i_102226, NM(116), SITE(160403)), what_102224) && less(Value(({ double t250277 = ({ Value t250276 = get(i_102226, NM(78), SITE(160404)); (num(t250276) - num(get(self, NM(1819), SITE(160405)))); }); Jhypot(t250277, num(get(i_102226, NM(139), SITE(160406)))); })), r_102225, 0)));
}
// function 151685
Value w17903(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0];  Value k2_102680 = c[0]; 
return element(H6_102668, k2_102680);
}
// function 151725
Value w17913(const Call& c) { (void)c;   const Value g_102698 = c.fn->held_()[0]; const Value s2_102697 = c.fn->held_()[1];   
{ try {
(void)({ const Value t252062 = g_102698; invoke(t252062, NM(3672), SITE(162106), nullptr, uint32_t(0)); });
(void)({ const Value t252063 = s2_102697; invoke(t252063, NM(3672), SITE(162107), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252061) { (void)t252061; 
} }
return undefined;
}
// fetch 151823
Value w17925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102737 = c[0]; 
Value b_102738 = ({ const Value t252191 = get(self, NM(3035), SITE(162241)); ({ const Value t252192[] = {id_102737}; invoke(t252191, NM(197), SITE(162242), t252192, uint32_t(1)); }); });
if (truthy(b_102738)) {
{
(void)({ const Value t252193 = get(self, NM(3035), SITE(162243)); ({ const Value t252194[] = {id_102737}; invoke(t252193, NM(528), SITE(162244), t252194, uint32_t(1)); }); });
(void)({ const Value t252195 = get(self, NM(3035), SITE(162245)); ({ const Value t252196[] = {id_102737, b_102738}; invoke(t252195, NM(200), SITE(162246), t252196, uint32_t(2)); }); });
return b_102738;
}
}
(void)(b_102738 = ({ const Value t252203 = ({ const Value t252201 = ({ const Value t252199 = ({ const Value t252197[] = {({ const Value t252198[] = {glue({TX(14243), id_102737, TX(14134)}), TX(13516)}; construct(global(NM(3354), SITE(162248)), t252198, uint32_t(2)); })}; call(global(NM(1244), SITE(162247)), undefined, t252197, uint32_t(1)); }); ({ const Value t252200[] = {Value(function(w17926, "", 1, {}, 2))}; invoke(t252199, NM(1255), SITE(162249), t252200, uint32_t(1)); }); }); ({ const Value t252202[] = {Value(function(w17927, "", 0, {}, 2))}; invoke(t252201, NM(2666), SITE(162250), t252202, uint32_t(1)); }); }); ({ const Value t252204[] = {Value(function(w17928, "", 1, {id_102737, self}, 2))}; invoke(t252203, NM(1255), SITE(162251), t252204, uint32_t(1)); }); }));
(void)({ const Value t252205 = get(self, NM(3035), SITE(162252)); ({ const Value t252206[] = {id_102737, b_102738}; invoke(t252205, NM(200), SITE(162253), t252206, uint32_t(2)); }); });
if (less(get(get(self, NM(3035), SITE(162254)), NM(198), SITE(162255)), Value(90.0), 1)) {
(void)({ const Value t252207 = get(self, NM(3035), SITE(162256)); ({ const Value t252208[] = {get(({ const Value t252210 = ({ const Value t252209 = get(self, NM(3035), SITE(162257)); invoke(t252209, NM(469), SITE(162258), nullptr, uint32_t(0)); }); invoke(t252210, NM(526), SITE(162259), nullptr, uint32_t(0)); }), NM(527), SITE(162260))}; invoke(t252207, NM(528), SITE(162261), t252208, uint32_t(1)); }); });
}
return b_102738;
}
// D10 151876
Value f17938(Value s2_102760, Value c2_102747) { 
Value d_102761 = ({ const Value t252336 = c2_102747; ({ const Value t252337[] = {Value(0.4)}; invoke(t252336, NM(3750), SITE(162417), t252337, uint32_t(1)); }); });
(void)({ const Value t252338 = s2_102760; set(get(d_102761, NM(3751), SITE(162418)), NM(527), t252338, SITE(162419)); t252338; });
return d_102761;
}
// meet 152641
Value w18004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253343 = self; Value t253342 = get(t253343, NM(2076), SITE(163367)); if (!truthy(t253342)) { t253342 = ({ const Value t253350 = ({ const Value t253348 = ({ const Value t253346 = ({ const Value t253344[] = {({ const Value t253345[] = {TX(14252), TX(13516)}; construct(global(NM(3354), SITE(163370)), t253345, uint32_t(2)); })}; call(global(NM(1244), SITE(163369)), undefined, t253344, uint32_t(1)); }); ({ const Value t253347[] = {Value(function(w18005, "", 1, {}, 2))}; invoke(t253346, NM(1255), SITE(163371), t253347, uint32_t(1)); }); }); ({ const Value t253349[] = {Value(function(w18006, "", 0, {}, 2))}; invoke(t253348, NM(2666), SITE(163372), t253349, uint32_t(1)); }); }); ({ const Value t253351[] = {Value(function(w18007, "", 1, {self}, 2))}; invoke(t253350, NM(1255), SITE(163373), t253351, uint32_t(1)); }); }); set(t253343, NM(2076), t253342, SITE(163368)); } t253342; });
}
// dim14 154217
Value w18186(const Call& c) { (void)c;     Value c2_103857 = c[0]; Value f3_103858 = c[1]; 
return listed({Value((num(element(c2_103857, 0.0)) * num(f3_103858))), Value((num(element(c2_103857, 1.0)) * num(f3_103858))), Value((num(element(c2_103857, 2.0)) * num(f3_103858)))});
}
// function 154736
Value w18264(const Call& c) { (void)c;      
return Value(0.0);
}
// constructor 155503
Value w18334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257691 = false; set(self, NM(132), Value(t257691), SITE(167064)); t257691; });
(void)({ const double t257692 = 0.0; set(self, NM(127), Value(t257692), SITE(167065)); t257692; });
(void)({ const Value t257693 = null; set(self, NM(1235), t257693, SITE(167066)); t257693; });
(void)({ const double t257694 = 0.0; set(self, NM(2507), Value(t257694), SITE(167067)); t257694; });
(void)({ const double t257695 = 0.0; set(self, NM(1001), Value(t257695), SITE(167068)); t257695; });
(void)({ const double t257696 = 0.0; set(self, NM(153), Value(t257696), SITE(167069)); t257696; });
return self;
}
// fresh 155825
Value w18362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258086 = Value(object()); set(self, NM(673), t258086, SITE(167442)); t258086; });
(void)({ const double t258087 = 0.0; set(self, NM(2643), Value(t258087), SITE(167443)); t258087; });
(void)({ const double t258088 = 1200.0; set(self, NM(1819), Value(t258088), SITE(167444)); t258088; });
(void)({ const Value t258089 = null; set(self, NM(150), t258089, SITE(167445)); t258089; });
(void)({ const Value t258090 = self; ({ const Value t258091[] = {Value(true)}; invoke(t258090, NM(35), SITE(167446), t258091, uint32_t(1)); }); });
return undefined;
}
// function 156823
Value w18473(const Call& c) { (void)c;   const Value x02_105234 = c.fn->held_()[0]; const double e_105065 = num(c.fn->held_()[1]); const double y_105060 = num(c.fn->held_()[2]); const Value soft9_105063 = c.fn->held_()[3]; const Value x_105038 = c.fn->held_()[4]; Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L3_105258 = c[0]; Value k_105259 = c[1]; 
return f18466(x02_105234, e_105065, (y_105060 + (num(k_105259) * 18.0)), L3_105258, soft9_105063, x_105038, pour_105080, fuel2_105081, level2_105083);
}
// up6 157367
Value w18528(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_105471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_105495 = c[0]; 
if ((!truthy(f3_105471->v) || ({ Value t260406 = get(e_105495, NM(2425), SITE(170136)); !equal(t260406, get(f3_105471->v, NM(50), SITE(170137))); }))) {
return undefined;
}
Value q2_105496 = f3_105471->v; Value a2_105497 = get(self, NM(1482), SITE(170138));
(void)(f3_105471->v = null);
(void)({ const Value t260407 = ({ 0.0; undefined; }); set(self, NM(1482), t260407, SITE(170139)); t260407; });
if (!truthy(get(q2_105496, NM(132), SITE(170140)))) {
return undefined;
}
double d_105498 = (num(a2_105497) - num(get(q2_105496, NM(54), SITE(170141)))); double fast_105499 = ((((std::fabs(num(get(q2_105496, NM(188), SITE(170142)))) > 0.35) && (({ Value t260409 = ({ const Value t260408 = global(NM(576), SITE(170143)); invoke(t260408, NM(577), SITE(170144), nullptr, uint32_t(0)); }); (num(t260409) - num(get(q2_105496, NM(153), SITE(170145)))); }) < 120.0)) && !(Jsign(num(get(q2_105496, NM(188), SITE(170146)))) == Jsign(d_105498))) ? Jsign(d_105498) : 0.0);
(void)({ const Value t260410 = a2_105497; set(self, NM(54), t260410, SITE(170147)); t260410; });
(void)({ const Value t260411 = self; ({ const Value t260412[] = {Value(({ double t260414 = Jround(num(get(q2_105496, NM(54), SITE(170148)))); (t260414 + ({ const double t260413 = fast_105499; truthy(t260413) ? t260413 : ((std::fabs(d_105498) > 0.4) ? Jsign(d_105498) : 0.0); })); }))}; invoke(t260411, NM(1062), SITE(170149), t260412, uint32_t(1)); }); });
(void)({ const Value t260415[] = {Value(function(w18529, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(579), SITE(170150)), undefined, t260415, uint32_t(2)); });
return undefined;
}
// fit 157542
Value w18553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t260595(get(self, NM(3961), SITE(170340))); t260595.next();) { Value p_105549 = t260595.now();
if (!truthy(get(p_105549, NM(1093), SITE(170341)))) {
for (Walk t260596(({ const Value t260597 = p_105549; ({ const Value t260598[] = {TX(14504)}; invoke(t260597, NM(2441), SITE(170342), t260598, uint32_t(1)); }); })); t260596.next();) { Value f3_105550 = t260596.now();
{
Value j_105551 = ({ Value t260599 = get(self, NM(3959), SITE(170343)); element(t260599, get(get(f3_105550, NM(80), SITE(170344)), NM(2490), SITE(170345))); });
if (truthy(({ const Value t260602 = j_105551; !truthy(t260602) ? t260602 : Value(({ Value t260601 = get(get(f3_105550, NM(80), SITE(170346)), NM(54), SITE(170347)); !equal(t260601, ({ Value t260600 = add(get(f3_105550, NM(3625), SITE(170348)), TX(2564)); add(t260600, get(f3_105550, NM(3671), SITE(170349))); })); })); }))) {
(void)({ const Value t260603 = self; ({ const Value t260604[] = {f3_105550, j_105551}; invoke(t260603, NM(182), SITE(170350), t260604, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// code 157953
Value w18588(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_105740 = c.fn->held_()[0]; const Value p_105738 = c.fn->held_()[1];  Value c2_105747 = c[0]; 
return ({ const Value t261123 = ({ const Value t261122[] = {c2_105747}; call(G.codes_5006, undefined, t261122, uint32_t(1)); }); ({ const Value t261124[] = {Value(function(w18589, "", 1, {side7_105740, p_105738, self}, 2))}; invoke(t261123, NM(56), SITE(170793), t261124, uint32_t(1)); }); });
}
// lasting 158144
Value w18610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105801 = c[0]; Value dt_105802 = c[1]; Value road6_105803 = c[2]; 
Box* s2_105804 = box(Value(0.0)); Box* w_105805 = box(Value(0.0));
double v_105807 = std::fabs(num(({ const Value t261283 = get(t_105801, NM(1907), SITE(170942)); truthy(t261283) ? t261283 : Value(0.0); }))); Value beat3_105808 = Value(function(w18612, "beat3", 1, {self}, 2));
if ((less(get(t_105801, NM(2460), SITE(170943)), Value(0.0), 1) && !less(get(t_105801, NM(2391), SITE(170944)), Value(0.0), 1))) {
(void)f18611((truthy(({ const Value t261284[] = {Value(5.0)}; call(beat3_105808, undefined, t261284, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_105804, w_105805);
}
double slip3_105809 = std::fabs(num(({ const Value t261285 = get(t_105801, NM(2072), SITE(170945)); truthy(t261285) ? t261285 : Value(0.0); })));
if ((((slip3_105809 > 0.12) && (std::fabs(num(({ const Value t261286 = get(t_105801, NM(2623), SITE(170946)); truthy(t261286) ? t261286 : Value(0.0); }))) > (v_105807 + 4.0))) && less(get(t_105801, NM(2714), SITE(170947)), Value(0.1), 1))) {
(void)({ double t261289 = (0.1 + (0.22 * num(({ const Value t261287[] = {Value(slip3_105809)}; call(G.clamp30_5017, undefined, t261287, uint32_t(1)); })))); f18611(t261289, (0.22 + (0.5 * num(({ const Value t261288[] = {Value(slip3_105809)}; call(G.clamp30_5017, undefined, t261288, uint32_t(1)); })))), s2_105804, w_105805); });
}
if (less(get(t_105801, NM(1724), SITE(170948)), Value(0.0), 1)) {
(void)({ double t261292 = (truthy(({ const Value t261290[] = {Value(12.0)}; call(beat3_105808, undefined, t261290, uint32_t(1)); })) ? 0.42 : 0.08); f18611(t261292, (truthy(({ const Value t261291[] = {Value(12.0)}; call(beat3_105808, undefined, t261291, uint32_t(1)); })) ? 0.5 : 0.1), s2_105804, w_105805); });
} else {
if ((less(get(t_105801, NM(1119), SITE(170949)), Value(0.0), 1) && (v_105807 > 5.0))) {
(void)f18611(0.38, 0.3, s2_105804, w_105805);
}
}
{
double c2_105813 = (1.0 - num(({ const Value t261293 = get(t_105801, NM(1999), SITE(170950)); !t261293.none() ? t261293 : Value(1.0); }))); Value x_105814 = ({ const Value t261294[] = {Value((c2_105813 * 1.15))}; call(G.clamp30_5017, undefined, t261294, uint32_t(1)); }); double grip_105815 = Jpow((1.0 - ({ double t261295 = (num(x_105814) * num(x_105814)); (t261295 * (3.0 - (2.0 * num(x_105814)))); })), 1.5); bool half6_105816 = (((less(get(t_105801, NM(2391), SITE(170951)), Value(0.0), 1) && !equal(({ const Value t261296 = get(t_105801, NM(38), SITE(170952)); truthy(t261296) ? t261296 : Value(0.0); }), Value(0.0))) && (c2_105813 > 0.3)) && (c2_105813 < 0.8));
if (truthy(({ const Value t261298 = ({ const bool t261297 = half6_105816; !t261297 ? Value(t261297) : get(self, NM(499), SITE(170953)); }); !truthy(t261298) ? t261298 : Value((grip_105815 > 0.03)); }))) {
{
(void)({ const bool t261299 = false; set(self, NM(499), Value(t261299), SITE(170954)); t261299; });
(void)({ const Value t261300 = self; ({ const Value t261301[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t261300, NM(1002), SITE(170955), t261301, uint32_t(3)); }); });
}
}
if ((c2_105813 > 0.8)) {
(void)({ const bool t261302 = true; set(self, NM(499), Value(t261302), SITE(170956)); t261302; });
}
if ((half6_105816 && (less(get(t_105801, NM(3990), SITE(170957)), Value(0.0), 1) || (v_105807 < 8.0)))) {
{
double r_105817 = (0.75 + (0.25 * std::sin((num(get(self, NM(562), SITE(170958))) * 73.0))));
(void)f18611((0.05 * r_105817), ((0.1 + (0.22 * num(({ const Value t261303[] = {Value((grip_105815 * 3.0))}; call(G.clamp30_5017, undefined, t261303, uint32_t(1)); })))) * r_105817), s2_105804, w_105805);
}
}
}
if ((less(get(t_105801, NM(1923), SITE(170959)), Value(0.0), 1) && less(get(t_105801, NM(2391), SITE(170960)), Value(0.0), 1))) {
(void)f18611(0.1, (truthy(({ const Value t261304[] = {Value(14.0)}; call(beat3_105808, undefined, t261304, uint32_t(1)); })) ? 0.42 : 0.1), s2_105804, w_105805);
}
if ((less(get(t_105801, NM(2149), SITE(170961)), Value(0.0), 1) && (v_105807 > 4.0))) {
{
Value f3_105818 = ({ const Value t261305[] = {Value((v_105807 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp30_5017, undefined, t261305, uint32_t(3)); });
(void)f18611((truthy(({ const Value t261306[] = {f3_105818}; call(beat3_105808, undefined, t261306, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_105804, w_105805);
}
}
if (truthy(road6_105803)) {
{
double q2_105819 = ({ Value t261310 = ({ const Value t261307[] = {({ const Value t261308 = get(road6_105803, NM(2291), SITE(170962)); truthy(t261308) ? t261308 : Value(0.0); })}; call(G.clamp30_5017, undefined, t261307, uint32_t(1)); }); (num(t261310) * num(({ const Value t261309[] = {Value((v_105807 / 35.0))}; call(G.clamp30_5017, undefined, t261309, uint32_t(1)); }))); });
if ((q2_105819 > 0.04)) {
{
double r_105820 = (0.7 + ({ double t261311 = (0.3 * std::sin((num(get(self, NM(562), SITE(170963))) * 41.0))); (t261311 * std::sin((num(get(self, NM(562), SITE(170964))) * 27.3))); }));
(void)f18611(((0.42 * q2_105819) * r_105820), ((0.3 * q2_105819) * r_105820), s2_105804, w_105805);
}
}
if (truthy(({ const Value t261313 = ({ const Value t261312 = get(road6_105803, NM(320), SITE(170965)); !truthy(t261312) ? t261312 : Value((v_105807 > 15.0)); }); !truthy(t261313) ? t261313 : Value((v_105807 < 150.0)); }))) {
(void)({ const Value t261314 = self; ({ const Value t261315[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t261314, NM(1002), SITE(170966), t261315, uint32_t(3)); }); });
}
if (less(get(road6_105803, NM(1762), SITE(170967)), Value(0.0), 1)) {
{
(void)({ const Value t261316 = self; ({ const Value t261317[] = {Value((70.0 + (90.0 * num(get(road6_105803, NM(1762), SITE(170968)))))), Value((0.35 + (0.5 * num(get(road6_105803, NM(1762), SITE(170969)))))), Value((0.3 + (0.4 * num(get(road6_105803, NM(1762), SITE(170970))))))}; invoke(t261316, NM(1002), SITE(170971), t261317, uint32_t(3)); }); });
(void)({ const Value t261318 = self; ({ const Value t261319[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_105803, NM(1762), SITE(170972)))))), Value(0.1), Value(210.0)}; invoke(t261318, NM(1002), SITE(170973), t261319, uint32_t(4)); }); });
(void)({ const double t261320 = 0.0; set(road6_105803, NM(1762), Value(t261320), SITE(170974)); t261320; });
}
}
}
}
return listed({s2_105804->v, w_105805->v});
}
// none 159188
Value w18731(const Call& c) { (void)c;      
return TX(15013);
}
// tease 159352
Value w18788(const Call& c) { (void)c;      
return TX(15179);
}
// then 159545
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value x_106046 = c[0]; Value k_106047 = c[1]; 
return (equal(k_106047, TX(15383)) ? listed({listed({TX(15350), TX(15387), TX(14879)})}) : (equal(k_106047, TX(2940)) ? listed({listed({TX(15350), TX(15388), TX(14906)})}) : listed({listed({TX(2), (truthy(({ const Value t261543[] = {x_106046}; call(G.moved_5036, undefined, t261543, uint32_t(1)); })) ? TX(15389) : TX(15390))})})));
}
// fuelPrice 160515
Value w19046(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106388 = c[0]; Value land2_106389 = c[1]; 
Value d_106390 = ({ Value t262062 = ({ const Value t262056[] = {s2_106388}; call(G.stamp2_5173, undefined, t262056, uint32_t(1)); }); add(t262062, Value((num(({ const Value t262059 = ({ const Value t262057 = global(NM(51), SITE(171712)); ({ const Value t262058[] = {G.LAND2_5204}; invoke(t262057, NM(469), SITE(171713), t262058, uint32_t(1)); }); }); ({ const Value t262060[] = {({ const Value t262061[] = {land2_106389}; call(G.landOf3_5206, undefined, t262061, uint32_t(1)); })}; invoke(t262059, NM(383), SITE(171714), t262060, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t262063[] = {Value(({ Value t262067 = get(({ Value t262065 = G.LAND2_5204; element(t262065, ({ const Value t262064[] = {land2_106389}; call(G.landOf3_5206, undefined, t262064, uint32_t(1)); })); }), NM(468), SITE(171715)); (num(t262067) * ({ double t262066 = (1.0 + (0.05 * std::sin((num(d_106390) * 0.9)))); (t262066 + (0.03 * std::sin((num(d_106390) * 2.7)))); })); }))}; call(G.r2_5056, undefined, t262063, uint32_t(1)); });
}
// win 160839
Value w19081(const Call& c) { (void)c;      
return made(SHAPE(2550), {TX(341), Value(1.0), TX(15594)});
}
// function 160852
Value w19086(const Call& c) { (void)c;     Value c3_106451 = c[0]; 
return Value(less(get(c3_106451, NM(1917), SITE(171804)), Value(0.0), 1));
}
// loanSizes 161859
Value w19286(const Call& c) { (void)c;     Value s2_106826 = c[0]; 
return ({ const Value t263521 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t263522[] = {Value(function(w19287, "", 1, {s2_106826}, 2))}; invoke(t263521, NM(53), SITE(172838), t263522, uint32_t(1)); }); });
}
// landSeed 161893
Value w19289(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106830 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t263528[] = {({ const Value t263529 = get(s2_106830, NM(137), SITE(172852)); truthy(t263529) ? t263529 : Value(1.0); }), Value(881.0)}; call(G.hash_260, undefined, t263528, uint32_t(2)); })) * 999999.0))));
}
// function 163080
Value w19400(const Call& c) { Globals& G = *now_; (void)c;     const Value t264431 = listOf(c[0]); Value k_107074 = element(t264431, 0.0); Value v_107075 = element(t264431, 1.0); 
return listed({({ const Value t264432[] = {k_107074}; call(G.cap3_5133, undefined, t264432, uint32_t(1)); }), ({ const Value t264433[] = {v_107075}; call(G.plus_5138, undefined, t264433, uint32_t(1)); })});
}
// function 163110
Value w19432(const Call& c) { (void)c;   const Value now5_107132 = c.fn->held_()[0];  Value h4_107134 = c[0]; 
return Value(!equal(h4_107134, now5_107132));
}
// function 163227
Value w19508(const Call& c) { (void)c;     Value c2_107258 = c[0]; 
return glue({TX(13963), ({ const Value t265173 = c2_107258; ({ const Value t265174[] = {Value(0.0)}; invoke(t265173, NM(172), SITE(174517), t265174, uint32_t(1)); }); }), TX(322)});
}
// settled 163234
Value w19510(const Call& c) { (void)c;     Value S37_107263 = c[0]; Value r_107264 = c[1]; 
return Value((({ Value t265177 = get(S37_107263, NM(2390), SITE(174519)); equal(t265177, get(get(r_107264, NM(1072), SITE(174520)), NM(141), SITE(174521))); }) && (({ Value t265179 = ({ const Value t265178 = global(NM(576), SITE(174522)); invoke(t265178, NM(577), SITE(174523), nullptr, uint32_t(0)); }); (num(t265179) - num(get(S37_107263, NM(2394), SITE(174524)))); }) > 1200.0)));
}
// function 163497
Value w19549(const Call& c) { (void)c;     Value p_107389 = c[0]; 
return Value(less(p_107389, Value(0.305), 1));
}
// blip 163570
Value w19562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_107428 = c[0]; 
if (truthy(({ Value t265718; t265718 = ({ const Value t265719 = get(get(get(self, NM(3636), SITE(175239)), NM(766), SITE(175240)), NM(1847), SITE(175241)); if (t265719.none()) goto L265717; get(t265719, NM(2043), SITE(175242)); }); L265717: t265718; }))) {
(void)({ const Value t265720 = get(get(self, NM(3636), SITE(175243)), NM(2267), SITE(175244)); ({ const Value t265721[] = {TX(4815), made(SHAPE(1102), {Value((truthy(on13_107428) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t265720, NM(2387), SITE(175245), t265721, uint32_t(2)); }); });
}
return undefined;
}
// css9 163764
Value w19575(const Call& c) { (void)c;     Value c2_107434 = c[0]; Value t265734 = c[1]; if (t265734.undef()) t265734 = Value(1.0); Value a2_107435 = t265734; 
return glue({TX(94), element(c2_107434, 0.0), TX(1), element(c2_107434, 1.0), TX(1), element(c2_107434, 2.0), TX(1), a2_107435, TX(22)});
}
// swing2 164735
Value w19679(const Call& c) { (void)c;     Value t_107711 = c[0]; Value from3_107712 = c[1]; 
return Value((-std::cos(((num(t_107711) - num(from3_107712)) * 9.0))));
}
// state 164827
Value w19723(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_5452;
}
// function 165599
Value w19797(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107956 = c.fn->held_()[0];  Value p_107957 = c[0]; 
return ({ const Value t267066[] = {p_107957, get(c2_107956, NM(153), SITE(176357)), get(c2_107956, NM(78), SITE(176358))}; call(G.stove_5426, undefined, t267066, uint32_t(3)); });
}
// function 165997
Value w19885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108189 = c[0]; 
const Value t267637 = c2_108189; needObject(t267637); Value P15_108190 = get(t267637, NM(794), SITE(176804)); Value w_108191 = ({ const Value t267638[] = {TX(2957), get(P15_108190, NM(476), SITE(176805))}; construct(G.Way2_5384, t267638, uint32_t(2)); });
(void)({ const Value t267643 = ({ const Value t267641 = ({ const Value t267639 = w_108191; ({ const Value t267640[] = {TX(70), Value(0.6)}; invoke(t267639, NM(1066), SITE(176806), t267640, uint32_t(2)); }); }); ({ const Value t267642[] = {Value((num(get(get(get(P15_108190, NM(54), SITE(176807)), NM(538), SITE(176808)), NM(7), SITE(176809))) - 0.3)), Value(1.05)}; invoke(t267641, NM(1062), SITE(176810), t267642, uint32_t(2)); }); }); ({ const Value t267644[] = {Value(1.0)}; invoke(t267643, NM(801), SITE(176811), t267644, uint32_t(1)); }); });
Value t0_108192 = get(w_108191, NM(153), SITE(176812));
(void)({ const Value t267653 = ({ const Value t267651 = ({ const Value t267649 = ({ const Value t267647 = ({ const Value t267645 = w_108191; ({ const Value t267646[] = {TX(4152), Value(1.4), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t267645, NM(1066), SITE(176813), t267646, uint32_t(3)); }); }); ({ const Value t267648[] = {TX(348), Value(1.2)}; invoke(t267647, NM(1066), SITE(176814), t267648, uint32_t(2)); }); }); ({ const Value t267650[] = {TX(1241), Value(2.4)}; invoke(t267649, NM(1066), SITE(176815), t267650, uint32_t(2)); }); }); ({ const Value t267652[] = {get(P15_108190, NM(476), SITE(176816)), Value(1.05)}; invoke(t267651, NM(1062), SITE(176817), t267652, uint32_t(2)); }); }); invoke(t267653, NM(76), SITE(176818), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108191, NM(153), SITE(176819)), listed({listed({add(t0_108192, Value(2.2)), TX(2957), TX(16581)})}), listed({listed({add(t0_108192, Value(1.2)), TX(6984), Value(0.0), Value(0.9)})}), Value(function(w19886, "at", 1, {w_108191, t0_108192}, 2))});
}
// function 166116
Value w19948(const Call& c) { (void)c;   const Value d_108211 = c.fn->held_()[0];  Value q2_108219 = c[0]; 
return Value((num(q2_108219) * (0.2 + (0.8 * num(d_108211)))));
}
// glitter 168304
Value w20235(const Call& c) { (void)c;     Value p_108965 = c[0]; Value x_108966 = c[1]; Value u_108967 = c[2]; Value t_108968 = c[3]; 
(void)({ const Value t269829 = p_108965; ({ const Value t269830[] = {glue({TX(260), Value((num(x_108966) - (0.16 * num(u_108967)))), TX(16866), x_108966, TX(231), Value(0.03), TX(231), add(x_108966, Value((0.2 * num(u_108967)))), TX(16866), add(x_108966, Value(0.05)), TX(16880), Value((num(x_108966) - (0.16 * num(u_108967)))), TX(16868)}), TX(4467), Value(0.0)}; invoke(t269829, NM(248), SITE(178293), t269830, uint32_t(3)); }); });
{ double n3_108969 = 0.0;
for (; (n3_108969 < 16.0); (n3_108969 = (n3_108969 + 1.0))) {
{
Value a2_108970 = add(x_108966, Value(((((Jmod((n3_108969 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_108967))));
if ((std::sin(({ double t269832 = (num(t_108968) * 3.0); (t269832 + (n3_108969 * 2.0)); })) > (-0.2))) {
(void)({ const Value t269833 = p_108965; ({ const Value t269834[] = {a2_108970, Value((0.012 + ((Jmod((n3_108969 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_108969) & i32(1.0))) ? TX(16881) : TX(3828)), Value(0.0)}; invoke(t269833, NM(143), SITE(178294), t269834, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// rgb10 168683
Value w20247(const Call& c) { (void)c;     Value c2_109007 = c[0]; 
return ({ const Value t269877 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269878[] = {Value(function(w20248, "", 1, {c2_109007}, 2))}; invoke(t269877, NM(16), SITE(178314), t269878, uint32_t(1)); }); });
}
// at 169686
Value w20318(const Call& c) { (void)c;   const Value w_109194 = c.fn->held_()[0]; const Value c2_109193 = c.fn->held_()[1];  Value t_109195 = c[0]; 
Value m3_109196 = ({ const Value t270202 = w_109194; ({ const Value t270203[] = {t_109195}; invoke(t270202, NM(54), SITE(178561), t270203, uint32_t(1)); }); });
if (less(t_109195, Value(7.0), 0)) {
(void)({ Value t270205 = get(m3_109196, NM(794), SITE(178562)); ({ const double t270204 = (0.55 + (0.2 * std::sin((num(t_109195) * 1.6)))); set(t270205, NM(769), Value(t270204), SITE(178563)); t270204; }); });
}
return made(SHAPE(2712), {m3_109196, made(SHAPE(2713), {Value(less(t_109195, Value(6.6), 1))}), (less(t_109195, Value(6.6), 0) ? listed({add(get(get(c2_109193, NM(794), SITE(178564)), NM(476), SITE(178565)), Value(0.2)), Value(1.75)}) : null)});
}
// function 169739
Value w20336(const Call& c) { (void)c;   const Value t0_109247 = c.fn->held_()[0];  Value q2_109248 = c[0]; 
return listed({add(t0_109247, q2_109248), TX(4007), Value((-9.0)), Value(0.3)});
}
// function 171096
Value w20556(const Call& c) { (void)c;   const Value P15_109816 = c.fn->held_()[0];  Value p2_109857 = c[0]; 
return f5654(p2_109857, P15_109816, undefined);
}
// save 171346
Value w20601(const Call& c) { (void)c;   const Value app_110000 = c.fn->held_()[0];  Value m3_110003 = c[0]; 
return ({ const Value t272831 = get(app_110000, NM(1555), SITE(181041)); ({ const Value t272832[] = {TX(1467), m3_110003}; invoke(t272831, NM(200), SITE(181042), t272832, uint32_t(2)); }); });
}
// play 171421
Value w20628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_110049 = c[0]; Value id_110050 = c[1]; Value room8_110051 = c[2]; Value act5_110052 = c[3]; Value o_110053 = c[4]; 
return ({ const Value t272999 = global(NM(51), SITE(181210)); ({ const Value t273000[] = {Value(function(w20629, "", 0, {room8_110051, next3_110049, id_110050, act5_110052, o_110053, self}, 2)), made(SHAPE(2762), {Value(num(id_110050)), room8_110051, act5_110052, o_110053})}; invoke(t272999, NM(454), SITE(181211), t273000, uint32_t(2)); }); });
}
// back 171633
Value w20662(const Call& c) { Globals& G = *now_; (void)c;     Value p_110146 = c[0]; Value P15_110147 = c[1]; 
double x_110148 = (num(get(P15_110147, NM(327), SITE(181431))) - 0.95);
(void)({ const Value t273238[] = {p_110146, Value(x_110148), Value(0.02), Value(0.5), Value(0.42), TX(17010)}; call(G.carton_5694, undefined, t273238, uint32_t(6)); });
(void)({ const Value t273239[] = {p_110146, Value((x_110148 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17011)}; call(G.carton_5694, undefined, t273239, uint32_t(6)); });
(void)({ const Value t273240[] = {p_110146, Value((x_110148 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17012)}; call(G.carton_5694, undefined, t273240, uint32_t(6)); });
(void)({ const Value t273241 = p_110146; ({ const Value t273242[] = {Value((x_110148 + 0.16)), Value(0.78), Value(function(w20663, "", 1, {}, 2))}; invoke(t273241, NM(458), SITE(181432), t273242, uint32_t(3)); }); });
return undefined;
}
// leads 171727
Value w20683(const Call& c) { (void)c;     Value who3_110201 = c[0]; Value G17_110202 = c[1]; Value t_110203 = c[2]; Value dx_110204 = c[3]; 
return made(SHAPE(2768), {who3_110201, add(Value((num(get(get(G17_110202, NM(387), SITE(181496)), NM(7), SITE(181497))) - 0.25)), dx_110204), Value(1.0), TX(70), t_110203, Value(1.0), Value(1.0), Value((num(dx_110204) / 0.42)), made(SHAPE(646), {listed({Value(0.4), Value(((-0.12) + (equal(get(G17_110202, NM(57), SITE(181498)), TX(1555)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G17_110202, NM(57), SITE(181499)), TX(1555)) ? 0.0 : (-0.3))))}), Value((equal(get(G17_110202, NM(57), SITE(181500)), TX(1555)) ? 0.12 : 0.6))})});
}
// late 172019
Value w20719(const Call& c) { (void)c;     Value d_110295 = c[0]; Value more8_110296 = c[1]; Value old3_110297 = c[2]; 
return (({ Value t273482 = get(d_110295, NM(133), SITE(181610)); equal(t273482, ({ 0.0; undefined; })); }) ? old3_110297 : Value(Jmod(num(add(get(d_110295, NM(133), SITE(181609)), more8_110296)), 24.0)));
}
// st 172252
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     Value t_110365 = c[0]; Value a2_110366 = c[1]; Value b_110367 = c[2]; 
return ({ const Value t273797[] = {Value(({ double t273798 = (num(t_110365) - num(a2_110366)); (t273798 / (num(b_110367) - num(a2_110366))); }))}; call(G.ease23_5742, undefined, t273797, uint32_t(1)); });
}
// function 172550
Value w20796(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110572 = c[0]; 
(void)({ const Value t274204 = p2_110572; ({ const Value t274205[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t274204, NM(341), SITE(182048), t274205, uint32_t(4)); }); });
(void)({ const Value t274206[] = {p2_110572}; call(G.tractor_5759, undefined, t274206, uint32_t(1)); });
return undefined;
}
// function 172695
Value w20818(const Call& c) { (void)c;   const Value p_110669 = c.fn->held_()[0];  Value q2_110687 = c[0]; Value n3_110688 = c[1]; 
(void)({ const Value t274446 = p_110669; ({ const Value t274447[] = {get(q2_110687, NM(265), SITE(182182)), Value((num(lengthOf(get(q2_110687, NM(1425), SITE(182183)), SITE(182184))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t274446, NM(341), SITE(182185), t274447, uint32_t(4)); }); });
(void)({ const Value t274448 = p_110669; ({ const Value t274449[] = {get(q2_110687, NM(141), SITE(182186)), get(q2_110687, NM(7), SITE(182187)), Value(0.0), Value(1.0), made(SHAPE(872), {get(q2_110687, NM(1160), SITE(182188)), Value(2.0)})}; invoke(t274448, NM(1072), SITE(182189), t274449, uint32_t(5)); }); });
return undefined;
}
// function 173017
Value w20865(const Call& c) { (void)c;     Value u_110850 = c[0]; 
return listed({Value(({ double t274903 = ((-0.046) + (num(u_110850) * 0.078)); (t274903 + (0.007 * std::sin((num(u_110850) * 31.0)))); })), Value(({ double t274906 = (0.0025 + ({ double t274905 = ({ double t274904 = (0.011 * (1.0 - (0.55 * num(u_110850)))); (t274904 + (less(u_110850, Value(0.16), 0) ? 0.008 : 0.0)); }); (t274905 * std::sin(((num(u_110850) * 31.0) + 1.2))); })); (t274906 + (0.004 * std::sin((num(u_110850) * 9.0)))); }))});
}
// bake 173346
Value w20902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110960 = c[0]; 
return ({ const Value t275351 = get(self, NM(4124), SITE(182941)); const Value t275352 = k_110960; Value t275350 = element(t275351, t275352); if (!truthy(t275350)) { t275350 = (equal(k_110960, TX(1409)) ? ({ const Value t275353 = self; invoke(t275353, NM(367), SITE(182942), nullptr, uint32_t(0)); }) : (equal(k_110960, TX(985)) ? ({ const Value t275354 = self; invoke(t275354, NM(1100), SITE(182943), nullptr, uint32_t(0)); }) : ({ const Value t275355 = self; ({ const Value t275356[] = {k_110960}; invoke(t275355, NM(1071), SITE(182944), t275356, uint32_t(1)); }); }))); put(t275351, t275352, t275350); } t275350; });
}
// function 173935
Value w20982(const Call& c) { (void)c;     Value q2_111389 = c[0]; 
return Value(!equal(element(q2_111389, 0.0), TX(2847)));
}
// skip 174042
Value w20993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1067), SITE(183751)))) {
return Value(false);
}
(void)({ Value t276373; t276373 = ({ const Value t276374 = get(get(self, NM(3636), SITE(183752)), NM(1048), SITE(183753)); if (t276374.none()) goto L276372; invoke(t276374, NM(4091), SITE(183754), nullptr, uint32_t(0)); }); L276372: t276373; });
(void)({ const Value t276375 = get(get(self, NM(794), SITE(183755)), NM(76), SITE(183756)); set(self, NM(153), t276375, SITE(183757)); t276375; });
(void)({ const bool t276376 = true; set(self, NM(1313), Value(t276376), SITE(183758)); t276376; });
(void)({ const Value t276377 = self; invoke(t276377, NM(1888), SITE(183759), nullptr, uint32_t(0)); });
return Value(true);
}
// function 174377
Value w21040(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_111572 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_111573 = c[0]; 
return ({ const Value t276905 = self; ({ const Value t276906[] = {p2_111573, i_111572->v}; invoke(t276905, NM(967), SITE(184173), t276906, uint32_t(2)); }); });
}
// function 174552
Value w21059(const Call& c) { (void)c;   const Value z_111646 = c.fn->held_()[0];  Value o2_111654 = c[0]; 
return ({ Value t277122 = ({ Value t277121 = element(z_111646, o2_111654); add(t277121, element(z_111646, add(o2_111654, Value(1.0)))); }); add(t277122, element(z_111646, add(o2_111654, Value(2.0)))); });
}
// function 175468
Value w21192(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112174 = c[0]; 
(void)({ const Value t278317 = p2_112174; ({ const Value t278318[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17492), G.INK21_5868, Value(0.01)}; invoke(t278317, NM(158), SITE(184879), t278318, uint32_t(7)); }); });
{ double i_112175 = 0.0;
for (; (i_112175 < 5.0); (i_112175 = (i_112175 + 1.0))) {
{
(void)({ const Value t278320 = p2_112174; ({ const Value t278321[] = {listed({listed({Value(((-0.07) + (i_112175 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_112175 * 0.04))), Value(0.27)})}), TX(17485), Value(0.008)}; invoke(t278320, NM(204), SITE(184880), t278321, uint32_t(3)); }); });
(void)({ const Value t278322 = p2_112174; ({ const Value t278323[] = {Value(((-0.08) + (i_112175 * 0.04))), Value(0.28), Value(0.022), ({ Value t278324 = listed({TX(16758), TX(17070), TX(17494), TX(17601), TX(17493)}); element(t278324, i_112175); }), G.INK21_5868, Value(0.003)}; invoke(t278322, NM(143), SITE(184881), t278323, uint32_t(6)); }); });
}
} }
return undefined;
}
// photo 176009
Value w21284(const Call& c) { (void)c;     Value q2_112402 = c[0]; 
return made(SHAPE(2843), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17702)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17702)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17702)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17702)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17702)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17702)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17702)})}), listed({listed({Value(1.1), TX(1016), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1016), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4587), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4470), Value((-11.0)), Value(0.1)})}), Value(function(w21285, "back", 1, {}, 2)), Value(function(w21287, "live", 2, {}, 2))});
}
// back 176989
Value w21421(const Call& c) { Globals& G = *now_; (void)c;     Value p_112864 = c[0]; Value w_112865 = c[1]; Value h4_112866 = c[2]; 
(void)({ const Value t280138[] = {p_112864, w_112865, h4_112866, TX(17892), TX(17893)}; call(G.night10_5887, undefined, t280138, uint32_t(5)); });
(void)({ const Value t280139[] = {p_112864, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5934, undefined, t280139, uint32_t(5)); });
(void)({ const Value t280140[] = {p_112864, w_112865, Value(0.72)}; call(G.hills4_5932, undefined, t280140, uint32_t(3)); });
(void)({ const Value t280141[] = {p_112864, w_112865, Value(0.62)}; call(G.trees2_5933, undefined, t280141, uint32_t(3)); });
(void)({ const Value t280142 = p_112864; ({ const Value t280143[] = {Value((-0.1)), Value(0.2), add(w_112865, Value(0.2)), Value(0.46), TX(17494), Value(0.0)}; invoke(t280142, NM(158), SITE(185726), t280143, uint32_t(6)); }); });
(void)({ const Value t280144[] = {p_112864, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5943, undefined, t280144, uint32_t(4)); });
(void)({ const Value t280145[] = {p_112864, w_112865, Value(0.2), TX(17894), TX(17895), Value(40.0)}; call(G.grass2_5931, undefined, t280145, uint32_t(6)); });
(void)({ const Value t280146 = p_112864; ({ const Value t280147[] = {Value(1.85), Value(0.0), Value(function(w21422, "", 1, {}, 2)), Value(0.022)}; invoke(t280146, NM(458), SITE(185727), t280147, uint32_t(4)); }); });
return undefined;
}
// function 177222
Value w21461(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112949 = c[0]; 
(void)({ const Value t280477 = p3_112949; ({ const Value t280478[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4114)}; invoke(t280477, NM(254), SITE(185866), t280478, uint32_t(2)); }); });
for (Walk t280479(listed({Value((-0.07)), Value(0.07)})); t280479.next();) { Value a3_112950 = t280479.now();
(void)({ const Value t280480 = p3_112949; ({ const Value t280481[] = {a3_112950, Value(0.018), Value(0.008), TX(1723), Value(0.0)}; invoke(t280480, NM(143), SITE(185867), t280481, uint32_t(5)); }); });
}
(void)({ const Value t280482 = p3_112949; ({ const Value t280483[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17484), G.INK22_5923, Value(0.015)}; invoke(t280482, NM(158), SITE(185868), t280483, uint32_t(7)); }); });
(void)({ const Value t280484 = p3_112949; ({ const Value t280485[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1747)}; invoke(t280484, NM(158), SITE(185869), t280485, uint32_t(5)); }); });
return undefined;
}
// live 178430
Value w21691(const Call& c) { Globals& G = *now_; (void)c;     Value p_113635 = c[0]; Value t_113636 = c[1]; Value q3_113637 = c[2]; 
double y_113638 = ((num(get(q3_113637, NM(221), SITE(186657))) / 2.0) - 0.14);
(void)({ const Value t282226 = p_113635; ({ const Value t282227[] = {Value(0.42), Value((y_113638 + 0.01)), Value(0.17), Value(0.03), TX(18247), Value(0.0)}; invoke(t282226, NM(247), SITE(186658), t282227, uint32_t(6)); }); });
(void)({ const Value t282228[] = {p_113635, Value(0.4), Value(y_113638), TX(4143), Value(2.2)}; call(G.MUG_5983, undefined, t282228, uint32_t(5)); });
Value u_113639 = ({ const Value t282229[] = {q3_113637, t_113636, Value(0.4), Value(0.7)}; call(G.since_5971, undefined, t282229, uint32_t(4)); });
(void)({ const Value t282230 = p_113635; ({ const Value t282231[] = {Value(0.42), Value(((y_113638 + 0.36) - (0.13 * num(u_113639)))), Value(function(w21692, "", 1, {u_113639}, 2)), Value(0.5)}; invoke(t282230, NM(458), SITE(186659), t282231, uint32_t(4)); }); });
if (less(u_113639, Value(1.0), 3)) {
{ double i_113641 = 0.0;
for (; (i_113641 < 3.0); (i_113641 = (i_113641 + 1.0))) {
(void)({ const Value t282233 = p_113635; ({ const Value t282234[] = {Value(0.4), Value((y_113638 + 0.215)), Value((0.02 + (0.02 * i_113641))), Value(0.2), Value(2.9), TX(18248), Value(0.002)}; invoke(t282233, NM(196), SITE(186660), t282234, uint32_t(7)); }); });
} }
}
for (Walk t282235(listed({Value(0.62), Value(0.67)})); t282235.next();) { Value a2_113642 = t282235.now();
(void)({ const Value t282236 = p_113635; ({ const Value t282237[] = {a2_113642, Value(y_113638), Value(0.04), Value(0.04), TX(18249), G.INK22_5923, Value(0.004), Value(0.002)}; invoke(t282236, NM(158), SITE(186661), t282237, uint32_t(8)); }); });
}
(void)({ const Value t282238[] = {p_113635, t_113636, Value(0.4), Value((y_113638 + 0.24)), Value(5.0)}; call(G.steam3_5886, undefined, t282238, uint32_t(5)); });
return undefined;
}
// live 178514
Value w21707(const Call& c) { Globals& G = *now_; (void)c;     Value p_113684 = c[0]; Value t_113685 = c[1]; Value q3_113686 = c[2]; 
double y_113687 = (num(get(q3_113686, NM(221), SITE(186717))) * 0.47); double r_113688 = Jmin(0.42, (num(get(q3_113686, NM(221), SITE(186718))) * 0.4));
(void)({ const Value t282339 = p_113684; ({ const Value t282340[] = {Value(0.82), Value((y_113687 - 0.02)), Value((r_113688 * 1.02)), TX(18264), Value(0.0)}; invoke(t282339, NM(143), SITE(186719), t282340, uint32_t(5)); }); });
(void)({ const Value t282341[] = {p_113684, Value(0.8), Value(y_113687), Value(r_113688), Value(10.0), Value(0.0), made(SHAPE(2645), {(truthy(get(q3_113686, NM(553), SITE(186720))) ? Value(5.0) : t_113685)})}; call(G.clockface_5942, undefined, t282341, uint32_t(7)); });
(void)({ const Value t282342 = p_113684; ({ const Value t282343[] = {TX(8934), Value(0.8), Value((y_113687 - (r_113688 * 0.42))), Value((r_113688 * 0.16)), TX(17785), TX(11), Value(500.0)}; invoke(t282342, NM(153), SITE(186721), t282343, uint32_t(7)); }); });
(void)({ const Value t282344[] = {p_113684, t_113685, Value(1.24), Value((y_113687 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5920, undefined, t282344, uint32_t(6)); });
(void)({ const Value t282345[] = {p_113684, Value(((num(t_113685) * 0.8) + 5.0)), Value(0.42), Value((y_113687 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5920, undefined, t282345, uint32_t(6)); });
return undefined;
}
// function 179638
Value w21943(const Call& c) { (void)c;     Value l_114212 = c[0]; Value k_114213 = c[1]; 
return glue({TX(2773), add(k_114213, Value(1.0)), TX(2774), (equal(get(l_114212, NM(1158), SITE(188784)), TX(3409)) ? TX(16038) : TX(18543)), (truthy(get(l_114212, NM(2132), SITE(188787))) ? glue({TX(18544), ({ const Value t284338 = get(l_114212, NM(2132), SITE(188785)); ({ const Value t284339[] = {Value(2.0)}; invoke(t284338, NM(195), SITE(188786), t284339, uint32_t(1)); }); })}) : TX(2)), (less(get(l_114212, NM(1508), SITE(188788)), Value(0.0), 0) ? TX(18545) : TX(2)), TX(2774), (looseEqual(get(l_114212, NM(2130), SITE(188791)), null) ? TX(3491) : ({ const Value t284340 = get(l_114212, NM(2130), SITE(188789)); ({ const Value t284341[] = {Value(3.0)}; invoke(t284340, NM(195), SITE(188790), t284341, uint32_t(1)); }); })), TX(2775)});
}
// function 179642
Value w21947(const Call& c) { (void)c;     Value a2_114221 = c[0]; Value b_114222 = c[1]; 
return Value((num(a2_114221) - num(b_114222)));
}
// function 179700
Value w21980(const Call& c) { (void)c;   const Value main_114271 = c.fn->held_()[0];  Value c2_114281 = c[0]; 
return Value((!equal(c2_114281, main_114271) && !equal(({ Value t284637; t284637 = ({ const Value t284638 = get(c2_114281, NM(1066), SITE(189080)); if (t284638.none()) goto L284636; element(t284638, 0.0); }); L284636: t284637; }), TX(16291))));
}
// function 180174
Value w22043(const Call& c) { Globals& G = *now_; (void)c;   const Value g_114367 = c.fn->held_()[0]; const Value k_114368 = c.fn->held_()[1];  Value __114369 = c[0]; Value n3_114370 = c[1]; 
return ({ const Value t284905[] = {g_114367, Value((num(n3_114370) * num(k_114368)))}; call(G.along2_4803, undefined, t284905, uint32_t(2)); });
}
// function 181529
Value w22202(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285911 = get(G.S36_6039, NM(1072), SITE(190308)); !truthy(t285911) ? t285911 : f6418(); });
}
// function 181536
Value w22205(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285916 = get(G.body2_6013, NM(18), SITE(190315)); ({ const Value t285917[] = {TX(13915)}; invoke(t285916, NM(2444), SITE(190316), t285917, uint32_t(1)); }); });
}
// hit2 181594
Value w22218(const Call& c) { Globals& G = *now_; (void)c;     Value p_114557 = c[0]; Value v_114558 = c[1]; Value text2_114559 = c[2]; Value label2_114560 = c[3]; 
return glue({TX(18739), p_114557, TX(18740), v_114558, TX(14062), label2_114560, (truthy(text2_114559) ? add(TX(2837), text2_114559) : TX(2)), TX(18284), text2_114559, TX(6555), G.CHEV_6252, TX(4908)});
}
// at15 181620
Value f22238(Value v_114605, Value q2_114598) { 
return ({ const Value t286032 = get(q2_114598, NM(204), SITE(190379)); ({ const Value t286033[] = {Value(function(w22239, "", 1, {v_114605}, 2))}; invoke(t286032, NM(381), SITE(190380), t286033, uint32_t(1)); }); });
}
// function 181670
Value w22258(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114644 = c.fn->held_()[0];  const Value t286172 = listOf(c[0]); Value v_114645 = element(t286172, 0.0); 
return ({ const Value t286173[] = {v_114645, get(element(G.OPT_6250, k_114644), NM(132), SITE(190518))}; call(G.isOn_6258, undefined, t286173, uint32_t(2)); });
}
// spec 182316
Value w22393(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6039, NM(1072), SITE(191267));
}
// rebuild 182399
Value w22410(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6381();
if (equal(get(G.S36_6039, NM(1158), SITE(191294)), TX(39))) {
(void)f6401();
}
return undefined;
}
// race 182416
Value w22418(const Call& c) { Globals& G = *now_; (void)c;     Value run9_114824 = c[0]; Value o_114825 = c[1]; 
return ({ const Value t287111 = G.runs4_6338; ({ const Value t287112[] = {run9_114824, o_114825}; invoke(t287111, NM(1847), SITE(191326), t287112, uint32_t(2)); }); });
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f172, "germanykit.js:59 cover"},
{(const void*)f339, "road.js:114 bend3"}, {(const void*)w339, "road.js:114 bend3"},
{(const void*)f450, "road.js:195 blind"}, {(const void*)w450, "road.js:195 blind"},
{(const void*)w476, "road.js:220 function"},
{(const void*)w553, "carpipes.js:25 function"},
{(const void*)f569, "carart.js:1193 at15"},
{(const void*)f628, "carart.js:1354 pen7"},
{(const void*)f755, "massif.js:22 all6"},
{(const void*)f1050, "stationkinds.js:155 slabPosts"},
{(const void*)w1072, "roadstop.js:36 poly"},
{(const void*)w1119, "restplace.js:43 function"},
{(const void*)w1148, "restplace.js:83 function"},
{(const void*)g1179, "stationlocal.js:62 function"}, {(const void*)w1179, "stationlocal.js:62 function"},
{(const void*)w1496, "stationwild.js:65 function"},
{(const void*)w1619, "stationmoonrest.js:40 function"},
{(const void*)g1628, "stationmoonrest.js:44 function"}, {(const void*)w1628, "stationmoonrest.js:44 function"},
{(const void*)w1702, "stationmoon.js:31 function"},
{(const void*)w1718, "stationmoon.js:35 function"},
{(const void*)w1746, "stationlife.js:234 function"},
{(const void*)f1754, "roadsky.js:54 col"}, {(const void*)w1754, "roadsky.js:54 col"},
{(const void*)w1767, "africabeasts.js:102 function"},
{(const void*)g1789, "cloudpaint.js:12 tiles"}, {(const void*)w1789, "cloudpaint.js:12 tiles"},
{(const void*)w1929, "groundwork.js:25 function"},
{(const void*)f1976, "roadpaint.js:63 to2"},
{(const void*)w1986, "roadpaint.js:69 function"},
{(const void*)f2053, "light.js:119 share9"},
{(const void*)f2099, "roadview.js:353 show4"},
{(const void*)f2111, "roadview.js:370 within5"},
{(const void*)w2141, "roadview.js:406 function"},
{(const void*)f2171, "roadview.js:450 dim15"},
{(const void*)f2225, "roadview.js:545 h5"},
{(const void*)f2312, "roadview.js:725 on13"},
{(const void*)w2335, "roadview.js:765 function"},
{(const void*)w2395, "roadview.js:215 function"},
{(const void*)w2483, "roadview.js:853 function"},
{(const void*)f2523, "alpsland.js:50 X"}, {(const void*)w2523, "alpsland.js:50 X"},
{(const void*)f2562, "nevadaview.js:110 over7"}, {(const void*)w2562, "nevadaview.js:110 over7"},
{(const void*)w2625, "nevadaland.js:64 function"},
{(const void*)f2683, "nevadaland.js:173 suburbFronts"},
{(const void*)w2710, "nevadacity.js:127 function"},
{(const void*)w2765, "africalittles.js:21 function"},
{(const void*)w2786, "africaview.js:97 function"},
{(const void*)f2914, "asiaview.js:195 stilt"},
{(const void*)f3087, "floridaview.js:341 conch"}, {(const void*)w3087, "floridaview.js:341 conch"},
{(const void*)w3088, "floridaview.js:342 function"},
{(const void*)f3114, "floridaplaces.js:91 bayblock"}, {(const void*)w3114, "floridaplaces.js:91 bayblock"},
{(const void*)w3117, "floridaplaces.js:96 function"},
{(const void*)f3177, "moontown.js:139 id"},
{(const void*)w3262, "mooncity.js:111 function"},
{(const void*)f3344, "mooncity.js:199 P15"},
{(const void*)w3356, "mooncity.js:217 function"},
{(const void*)w3410, "moonsky.js:80 function"},
{(const void*)w3428, "moonlockview.js:89 function"},
{(const void*)f3476, "dreamview.js:33 r"},
{(const void*)w3538, "japankit.js:154 function"},
{(const void*)w3567, "japantokyo.js:15 function"},
{(const void*)f3587, "japantokyo.js:76 slimtower"},
{(const void*)f3648, "japantokyo.js:176 back5"}, {(const void*)w3648, "japantokyo.js:176 back5"},
{(const void*)f3731, "japansights.js:52 templehall"}, {(const void*)w3731, "japansights.js:52 templehall"},
{(const void*)w3861, "gorge.js:58 function"},
{(const void*)f3905, "bridges.js:48 ground5"},
{(const void*)f3922, "earth.js:42 V5"},
{(const void*)f3984, "earth.js:91 W9"}, {(const void*)w3984, "earth.js:91 W9"},
{(const void*)w3987, "earth.js:91 function"},
{(const void*)f4124, "fans.js:50 y"},
{(const void*)f4255, "form3.js:15 shape8"},
{(const void*)w4301, "form3.js:102 function"},
{(const void*)f4334, "form3.js:158 at_"},
{(const void*)w4348, "form3.js:127 function"},
{(const void*)f4384, "form3.js:176 drawn2"},
{(const void*)w4412, "houses.js:13 function"},
{(const void*)w4489, "storypeople.js:35 function"},
{(const void*)w4506, "meet.js:10 sky"},
{(const void*)w4511, "meet.js:10 blind"},
{(const void*)f4561, "meet.js:103 paint4"},
{(const void*)w4583, "lines.js:8 function"},
{(const void*)w4586, "lines.js:9 function"},
{(const void*)f4658, "wetland.js:26 dice6"},
{(const void*)f4821, "solid.js:78 of3"},
{(const void*)f4827, "solid.js:83 on13"},
{(const void*)w4848, "solid.js:101 function"},
{(const void*)f4852, "solid.js:104 Q6"},
{(const void*)f4866, "solid.js:131 four3"},
{(const void*)w4910, "traffic.js:27 function"},
{(const void*)f4950, "traffic.js:446 longnose"},
{(const void*)f4996, "moonview.js:32 put7"},
{(const void*)w5045, "sides.js:11 clip"},
{(const void*)w5074, "crash.js:129 P15"},
{(const void*)f5220, "builder.js:15 target"},
{(const void*)w5280, "builder.js:135 function"},
{(const void*)w5333, "career.js:76 function"},
{(const void*)f5342, "career.js:215 worth"}, {(const void*)w5342, "career.js:215 worth"},
{(const void*)f5345, "career.js:256 you"},
{(const void*)f5359, "career.js:322 age"},
{(const void*)f5434, "career.js:658 u"},
{(const void*)f5477, "career.js:757 n3"},
{(const void*)f5505, "career.js:853 story"},
{(const void*)w5558, "career.js:929 function"},
{(const void*)f5577, "shopcal.js:7 page"},
{(const void*)w5689, "shopunder.js:26 at"},
{(const void*)f5753, "shopollie.js:88 garden2"},
{(const void*)w5963, "shopshed.js:166 function"},
{(const void*)w6044, "shopshed.js:263 function"},
{(const void*)f6111, "shoppaint.js:51 lamp7"},
{(const void*)w6167, "shopacts.js:76 function"},
{(const void*)f6312, "shopbig.js:50 party"},
{(const void*)f6334, "shopfilm.js:58 keep2"},
{(const void*)f6371, "main.js:48 describe"}, {(const void*)w6371, "main.js:48 describe"},
{(const void*)w6388, "main.js:101 function"},
{(const void*)f6391, "main.js:112 setRival"},
{(const void*)f6401, "main.js:193 restage"}, {(const void*)w6401, "main.js:193 restage"},
{(const void*)w6457, "main.js:716 still"},
{(const void*)w6509, "draw.js:39 function"},
{(const void*)w6532, "draw.js:110 function"},
{(const void*)w6575, "draw.js:204 function"},
{(const void*)f6626, "draw.js:282 at15"},
{(const void*)w6700, "dials2.js:37 live"},
{(const void*)w6812, "dials2.js:335 function"},
{(const void*)w6831, "dials2.js:376 function"},
{(const void*)w6835, "dials2.js:386 function"},
{(const void*)w6861, "dials2.js:439 function"},
{(const void*)w6939, "dials.js:135 crystal"},
{(const void*)w6961, "dials.js:151 fuel"},
{(const void*)w7077, "dials.js:407 cell"},
{(const void*)w7163, "dials.js:562 function"},
{(const void*)w7257, "clocks.js:213 function"},
{(const void*)w7341, "report.js:23 fault"},
{(const void*)w7400, "roadshape.js:20 oursAt"},
{(const void*)w7431, "motion.js:92 pools"},
{(const void*)w7563, "form.js:41 fill"},
{(const void*)w7661, "germanyview.js:128 strandkorb"},
{(const void*)w7722, "germanydom.js:54 before"},
{(const void*)w7872, "alpsview.js:37 function"},
{(const void*)f7888, "alpsview.js:60 soil"},
{(const void*)w7908, "alpsview.js:79 function"},
{(const void*)w7913, "alpsview.js:84 waterfall"},
{(const void*)w7937, "alpsview.js:134 marterl"},
{(const void*)w7951, "alpsview.js:148 cattledrive"},
{(const void*)w7969, "alpsview.js:165 photo"},
{(const void*)w7992, "germanysights.js:31 heap"},
{(const void*)w8051, "germanysights.js:143 kirk"},
{(const void*)w8264, "europe.js:56 species"},
{(const void*)w8364, "paint.js:79 draw"},
{(const void*)w8427, "carart.js:1320 function"},
{(const void*)f8518, "roadhorn.js:36 now4"},
{(const void*)w8523, "roadhorn.js:56 function"},
{(const void*)w8542, "roadkit.js:36 postKind"},
{(const void*)w8608, "roadclose.js:46 other"},
{(const void*)w8669, "roadroom.js:39 function"},
{(const void*)w9066, "roadside.js:95 verge"},
{(const void*)w9178, "stationkinds.js:153 wordSize"},
{(const void*)g9258, "stationlocal.js:6 function"}, {(const void*)w9258, "stationlocal.js:6 function"},
{(const void*)g9330, "stationplays.js:81 push"}, {(const void*)w9330, "stationplays.js:81 push"},
{(const void*)w9371, "stationplays.js:107 function"},
{(const void*)g9402, "stationplays.js:124 function"}, {(const void*)w9402, "stationplays.js:124 function"},
{(const void*)w9423, "stationlife.js:17 clamp7"},
{(const void*)w9475, "stationlife.js:106 x"},
{(const void*)w9483, "stationlife.js:106 leave"},
{(const void*)w9501, "stationlife.js:137 function"},
{(const void*)w9513, "stationlife.js:151 stories"},
{(const void*)w9543, "stationlife.js:179 function"},
{(const void*)w9669, "roadsky.js:42 function"},
{(const void*)w9836, "roadage.js:86 make"},
{(const void*)w9856, "roadage.js:107 function"},
{(const void*)w9969, "cloudpaint.js:182 function"},
{(const void*)w10038, "weather.js:150 step"},
{(const void*)w10051, "weather.js:212 function"},
{(const void*)w10107, "wild.js:88 function"},
{(const void*)w10233, "shopthings.js:34 t"},
{(const void*)w10276, "shopthings.js:107 drum"},
{(const void*)w10323, "shopwrecks.js:6 function"},
{(const void*)w10340, "shopwrecks.js:77 aero"},
{(const void*)w10346, "shopwrecks.js:78 function"},
{(const void*)w10373, "outside.js:8 function"},
{(const void*)f10409, "roadpaint.js:9 g"},
{(const void*)w10514, "roadview.js:146 joshua"},
{(const void*)w10668, "alpsland.js:8 jags"},
{(const void*)f10701, "alpsland.js:42 up6"},
{(const void*)w10851, "nevadaview.js:25 function"},
{(const void*)w11045, "nevadaland.js:125 greats"},
{(const void*)w11186, "nevadasights.js:75 school"},
{(const void*)w11314, "nevadalittles.js:62 weaver"},
{(const void*)w11363, "nevadalittles.js:121 logpile"},
{(const void*)f11471, "nevadacity.js:101 wing3"},
{(const void*)w11599, "africalittles.js:33 each"},
{(const void*)w11641, "africalittles.js:60 bikeman"},
{(const void*)w11843, "africamarket.js:25 function"},
{(const void*)w11847, "africamarket.js:28 shoes"},
{(const void*)w11864, "africamarket.js:41 oranges"},
{(const void*)w11983, "asiaview.js:240 buddha"},
{(const void*)w12106, "asiaplaces.js:164 longtails"},
{(const void*)w12181, "asiaplaces.js:245 function"},
{(const void*)w12437, "asiabazaar.js:58 function"},
{(const void*)w12456, "asia.js:5 night5"},
{(const void*)w12457, "asia.js:5 fair"},
{(const void*)w12506, "asia.js:152 function"},
{(const void*)w12547, "floridaview.js:113 planted2"},
{(const void*)w12557, "floridaview.js:145 cruiser"},
{(const void*)w12565, "floridaview.js:155 parasail"},
{(const void*)w12649, "floridaview.js:254 iguana"},
{(const void*)w12656, "floridaview.js:261 mailbox"},
{(const void*)w12679, "floridaview.js:285 armadillo"},
{(const void*)w12703, "floridaplaces.js:7 PT3"},
{(const void*)w12738, "floridaplaces.js:149 regatta"},
{(const void*)w12762, "floridaplaces.js:172 towngate"},
{(const void*)w12822, "floridaplaces.js:231 function"},
{(const void*)w12958, "florida.js:80 species"},
{(const void*)w13004, "moonplace.js:12 function"},
{(const void*)w13312, "moonsights.js:15 printer"},
{(const void*)w13462, "japankit.js:11 span4"},
{(const void*)w13526, "japankit.js:101 higan"},
{(const void*)w13541, "japankit.js:120 snowOn2"},
{(const void*)f13570, "japantokyo.js:35 q2"},
{(const void*)f13637, "japanplaces.js:25 H6"},
{(const void*)w13678, "japanplaces.js:64 squidboats"},
{(const void*)w13706, "japanplaces.js:94 tetra"},
{(const void*)w13715, "japanroad.js:10 deckAt2"},
{(const void*)f13774, "japanlittles.js:79 one9"}, {(const void*)w13774, "japanlittles.js:79 one9"},
{(const void*)w13799, "japanlittles.js:102 dango"},
{(const void*)w13804, "japanlittles.js:107 jogger"},
{(const void*)w13852, "japancars.js:6 P29"},
{(const void*)w13946, "stamps.js:11 constructor"},
{(const void*)w13948, "stamps.js:13 with"},
{(const void*)w14036, "earth.js:50 G_"},
{(const void*)w14102, "roofs.js:121 function"},
{(const void*)w14191, "sites.js:30 pole"},
{(const void*)w14228, "sites.js:78 ball"},
{(const void*)w14247, "sites.js:111 perch"},
{(const void*)w14251, "sites.js:116 palm"},
{(const void*)w14352, "alive.js:10 list"},
{(const void*)w14758, "meet.js:1 feet"},
{(const void*)w14817, "lines.js:14 hang"},
{(const void*)w14903, "scene.js:115 eased"},
{(const void*)f14943, "scene.js:180 inBri"},
{(const void*)w14959, "scene.js:193 function"},
{(const void*)f15099, "scene.js:331 add10"},
{(const void*)w15158, "scene.js:407 function"},
{(const void*)w15226, "pen.js:14 mix10"},
{(const void*)w15229, "pen.js:19 span6"},
{(const void*)w15275, "solid.js:158 function"},
{(const void*)w15353, "traffic.js:173 nose"},
{(const void*)w15360, "traffic.js:186 nose"},
{(const void*)w15391, "traffic.js:253 nose"},
{(const void*)w15417, "traffic.js:287 first"},
{(const void*)w15504, "traffic.js:459 rigbox"},
{(const void*)w15528, "traffic.js:486 vannose"},
{(const void*)w15633, "traffic.js:659 back"},
{(const void*)f15692, "eight.js:276 v"},
{(const void*)w15773, "young.js:44 tread"},
{(const void*)w16066, "cars2.js:75 draw"},
{(const void*)w16166, "hoods.js:57 draw"},
{(const void*)f16265, "out.js:60 bx3"},
{(const void*)w16289, "maker.js:18 air"},
{(const void*)w16292, "maker.js:22 step"},
{(const void*)w16329, "rows.js:4 widthOf"},
{(const void*)w16390, "moonview.js:56 function"},
{(const void*)w16397, "moonview.js:71 gates"},
{(const void*)w16402, "moonview.js:85 white"},
{(const void*)w16429, "yard.js:27 lift"},
{(const void*)w16431, "yard.js:29 on13"},
{(const void*)w16512, "rear.js:13 function"},
{(const void*)w16563, "view.js:53 function"},
{(const void*)w16605, "view.js:100 function"},
{(const void*)w16606, "view.js:105 gusts"},
{(const void*)w16720, "eight.js:8 also"},
{(const void*)w16783, "cab.js:7 function"},
{(const void*)w16860, "heat.js:8 constructor"},
{(const void*)f16960, "scene.js:359 T5"},
{(const void*)w16977, "scene.js:406 brigade"},
{(const void*)w17097, "crash.js:126 function"},
{(const void*)w17123, "ride.js:51 roof"},
{(const void*)f17245, "garage.js:34 move3"},
{(const void*)w17355, "crowd.js:228 may"},
{(const void*)w17384, "crowd.js:264 function"},
{(const void*)w17427, "surroundlife.js:25 function"},
{(const void*)w17452, "surroundlife.js:51 function"},
{(const void*)w17485, "surroundlife.js:86 function"},
{(const void*)w17552, "surroundlife.js:157 function"},
{(const void*)w17561, "surroundlife.js:166 function"},
{(const void*)w17627, "surroundlife.js:211 function"},
{(const void*)w17715, "surround.js:117 function"},
{(const void*)w17762, "surround.js:163 function"},
{(const void*)w17793, "surround.js:189 function"},
{(const void*)w17903, "station.js:126 function"},
{(const void*)w17913, "station.js:133 function"},
{(const void*)w17925, "station.js:151 fetch"},
{(const void*)f17938, "station.js:162 D10"},
{(const void*)w18004, "announcer.js:27 meet"},
{(const void*)w18186, "venue.js:9 dim14"},
{(const void*)w18264, "venue.js:128 function"},
{(const void*)w18334, "roadaid.js:40 constructor"},
{(const void*)w18362, "tour.js:30 fresh"},
{(const void*)w18473, "tour.js:244 function"},
{(const void*)w18528, "hello.js:34 up6"},
{(const void*)w18553, "hello.js:58 fit"},
{(const void*)w18588, "pad.js:43 code"},
{(const void*)w18610, "rumble.js:16 lasting"},
{(const void*)w18731, "story.js:223 none"},
{(const void*)w18788, "story.js:312 tease"},
{(const void*)w18832, "story.js:384 then"},
{(const void*)w19046, "career.js:340 fuelPrice"},
{(const void*)w19081, "career.js:460 win"},
{(const void*)w19086, "career.js:464 function"},
{(const void*)w19286, "career.js:649 loanSizes"},
{(const void*)w19289, "career.js:664 landSeed"},
{(const void*)w19400, "career.js:1006 function"},
{(const void*)w19432, "career.js:1018 function"},
{(const void*)w19508, "careerrun.js:7 function"},
{(const void*)w19510, "careerrun.js:16 settled"},
{(const void*)w19549, "careerrun.js:90 function"},
{(const void*)w19562, "careerrun.js:116 blip"},
{(const void*)w19575, "shopyard.js:4 css9"},
{(const void*)w19679, "shopway.js:11 swing2"},
{(const void*)w19723, "shopollie.js:1 state"},
{(const void*)w19797, "shopollie.js:104 function"},
{(const void*)w19885, "shopollie.js:188 function"},
{(const void*)w19948, "shopdrive.js:27 function"},
{(const void*)w20235, "shopshed.js:181 glitter"},
{(const void*)w20247, "shoppaint.js:8 rgb10"},
{(const void*)w20318, "shoplife.js:27 at"},
{(const void*)w20336, "shoplife.js:32 function"},
{(const void*)w20556, "shop.js:86 function"},
{(const void*)w20601, "shopview.js:18 save"},
{(const void*)w20628, "shopview.js:40 play"},
{(const void*)w20662, "shopdeal.js:48 back"},
{(const void*)w20683, "shopdeal.js:81 leads"},
{(const void*)w20719, "shopbig.js:62 late"},
{(const void*)w20758, "firstplaces.js:7 st"},
{(const void*)w20796, "firstplaces.js:74 function"},
{(const void*)w20818, "firstplaces.js:113 function"},
{(const void*)w20865, "firstevening.js:29 function"},
{(const void*)w20902, "firstevening.js:95 bake"},
{(const void*)w20982, "tin.js:16 function"},
{(const void*)w20993, "tin.js:45 skip"},
{(const void*)w21040, "tin.js:115 function"},
{(const void*)w21059, "lastweek.js:54 function"},
{(const void*)w21192, "weekcard.js:127 function"},
{(const void*)w21284, "weekcard.js:188 photo"},
{(const void*)w21421, "storyart.js:97 back"},
{(const void*)w21461, "storyart.js:119 function"},
{(const void*)w21691, "storyart.js:219 live"},
{(const void*)w21707, "storyart.js:227 live"},
{(const void*)w21943, "careerview.js:243 function"},
{(const void*)w21947, "careerview.js:247 function"},
{(const void*)w21980, "careerview.js:269 function"},
{(const void*)w22043, "main.js:111 function"},
{(const void*)w22202, "main.js:340 function"},
{(const void*)w22205, "main.js:342 function"},
{(const void*)w22218, "main.js:363 hit2"},
{(const void*)f22238, "main.js:375 at15"},
{(const void*)w22258, "main.js:394 function"},
{(const void*)w22393, "main.js:515 spec"},
{(const void*)w22410, "main.js:524 rebuild"},
{(const void*)w22418, "main.js:529 race"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
