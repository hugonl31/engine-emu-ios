#include "game.hpp"
// half6 10545
Value f86(Value l_8188) { 
Value r_8189 = Value(array());
for (Walk t849(l_8188); t849.next();) { Value q2_8190 = t849.now();
{
while ((less(lengthOf(r_8189, SITE(678)), Value(1.0), 1) && (({ Value t850 = element(r_8189, (num(lengthOf(r_8189, SITE(679))) - 2.0)); f85(t850, element(r_8189, (num(lengthOf(r_8189, SITE(680))) - 1.0)), q2_8190); }) <= 0.0))) {
(void)({ const Value t851 = r_8189; invoke(t851, NM(223), SITE(681), nullptr, uint32_t(0)); });
}
(void)({ const Value t852 = r_8189; ({ const Value t853[] = {q2_8190}; invoke(t852, NM(2), SITE(682), t853, uint32_t(1)); }); });
}
}
(void)({ const Value t854 = r_8189; invoke(t854, NM(223), SITE(683), nullptr, uint32_t(0)); });
return r_8189;
}
// lamps 11278
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8573 = c.fn->held_()[0]; const Value X_8581 = c.fn->held_()[1]; const Value Y_8582 = c.fn->held_()[2]; const Value c2_8570 = c.fn->held_()[3]; const Value css12_8571 = c.fn->held_()[4]; const Value x_8577 = c.fn->held_()[5]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8575 = num(c.fn->held_()[7]); const Value dir_8576 = c.fn->held_()[8]; const double y_8578 = num(c.fn->held_()[9]);  Value n3_8717 = c[0]; Value at15_8718 = c[1]; Value t1523 = c[2]; if (t1523.undef()) t1523 = Value(1.5); Value r_8719 = t1523; Value t1524 = c[3]; if (t1524.undef()) t1524 = G.WARM4_460; Value q2_8720 = t1524; Value t1525 = c[4]; if (t1525.undef()) t1525 = Value(0.4); Value p_8721 = t1525; 
Value v_8722 = ({ const Value t1526 = L3_8573; ({ const Value t1527[] = {p_8721, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1526, NM(132), SITE(1007), t1527, uint32_t(4)); }); }); Value l_8723 = Value(array());
{ double k_8724 = 0.0;
for (; less(Value(k_8724), n3_8717, 0); (k_8724 = (k_8724 + 1.0))) {
{
const Value t1530 = listOf(({ const Value t1529[] = {Value(k_8724)}; call(at15_8718, undefined, t1529, uint32_t(1)); })); Value a2_8725 = element(t1530, 0.0); Value b_8726 = element(t1530, 1.0); Value al_8727 = element(t1530, 2.0); double e_8728 = Jround((num(({ const Value t1531[] = {Value((num(v_8722) * num(al_8727)))}; call(G.clamp4_256, undefined, t1531, uint32_t(1)); })) * 20.0));
if (truthy(e_8728)) {
(void)({ const Value t1535 = ({ const Value t1533 = l_8723; const Value t1534 = Value(e_8728); Value t1532 = element(t1533, t1534); if (!truthy(t1532)) { t1532 = Value(array()); put(t1533, t1534, t1532); } t1532; }); ({ const Value t1536[] = {Value(({ Value t1537 = f140(a2_8725, x_8577, ox_8587, m3_8575, dir_8576); (num(t1537) - (num(r_8719) / 2.0)); })), Value(({ double t1538 = f141(b_8726, y_8578, m3_8575); (t1538 - (num(r_8719) / 2.0)); }))}; invoke(t1535, NM(2), SITE(1008), t1536, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1539 = l_8723; ({ const Value t1540[] = {Value(function(w164, "", 2, {c2_8570, r_8719, css12_8571, q2_8720}, 2))}; invoke(t1539, NM(21), SITE(1009), t1540, uint32_t(1)); }); });
return undefined;
}
// function 11479
Value w175(const Call& c) { (void)c;   const double A3_8869 = num(c.fn->held_()[0]); const Value G17_8864 = c.fn->held_()[1];  Value q2_8877 = c[0]; 
return Value(((equal(get(q2_8877, NM(57), SITE(1246)), TX(61)) && ({ Value t1916 = add(Value(A3_8869), G17_8864); less(t1916, Value((num(get(q2_8877, NM(78), SITE(1247))) - 60.0)), 1); })) && less(Value(A3_8869), add(get(q2_8877, NM(76), SITE(1248)), Value(60.0)), 0)));
}
// r 11487
Value w176(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8865 = c.fn->held_()[0]; Box* g_8868 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8883 = c[0]; 
return ({ const Value t1917[] = {sd_8865, add(Value(1651.0), q2_8883), g_8868->v}; call(G.hash_260, undefined, t1917, uint32_t(3)); });
}
// path4 12215
Value f196(Value c2_9057, Value P15_9079) { 
(void)({ const Value t2384 = c2_9057; invoke(t2384, NM(180), SITE(1615), nullptr, uint32_t(0)); });
(void)({ const Value t2385 = P15_9079; ({ const Value t2386[] = {Value(function(w197, "", 2, {c2_9057}, 2))}; invoke(t2385, NM(21), SITE(1616), t2386, uint32_t(1)); }); });
{ Value i_9118 = lengthOf(P15_9079, SITE(1617));
for (; truthy(({ const double t2388 = num(i_9118); i_9118 = Value((t2388 - 1.0)); t2388; })); ) {
(void)({ const Value t2389 = c2_9057; ({ const Value t2390[] = {element(element(P15_9079, i_9118), 0.0), element(element(P15_9079, i_9118), 1.0)}; invoke(t2389, NM(186), SITE(1618), t2390, uint32_t(2)); }); });
} }
(void)({ const Value t2391 = c2_9057; invoke(t2391, NM(185), SITE(1619), nullptr, uint32_t(0)); });
return undefined;
}
// function 13392
Value w234(const Call& c) { (void)c;     Value q2_9426 = c[0]; 
return Value(less(element(q2_9426, 1.0), Value(10.0), 0));
}
// function 18383
Value w305(const Call& c) { (void)c;   const double a2_9993 = num(c.fn->held_()[0]); const double g0_9943 = num(c.fn->held_()[1]); Box* f3_9992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9944 = num(c.fn->held_()[3]);  Value e_9994 = c[0]; 
return listed({listed({Value(((a2_9993 + 0.1) + (num(e_9994) * 0.457))), Value(((g0_9943 + ((num(f3_9992->v) - 1.0) * f0_9944)) + 0.2))}), listed({Value(((a2_9993 + 0.1) + (num(e_9994) * 0.457))), Value(((g0_9943 + ((num(f3_9992->v) - 1.0) * f0_9944)) + 1.15))})});
}
// function 20777
Value w391(const Call& c) { (void)c;   Box* x_10501 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_10503 = c[0]; 
return Value(((((((equal(get(i_10503, NM(57), SITE(3357)), TX(65)) || equal(get(i_10503, NM(57), SITE(3358)), TX(48))) || equal(get(i_10503, NM(57), SITE(3359)), TX(41))) || equal(get(i_10503, NM(57), SITE(3360)), TX(42))) && ({ Value t5282 = x_10501->v; less(t5282, Value((num(get(i_10503, NM(7), SITE(3361))) - 260.0)), 1); })) && ({ Value t5285 = x_10501->v; less(t5285, add(({ Value t5284 = get(i_10503, NM(7), SITE(3362)); add(t5284, ({ const Value t5283 = get(i_10503, NM(59), SITE(3363)); truthy(t5283) ? t5283 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_10503, NM(57), SITE(3364)), TX(204)) || equal(get(i_10503, NM(57), SITE(3365)), TX(208))) && (std::fabs(({ Value t5286 = x_10501->v; (num(t5286) - num(get(i_10503, NM(7), SITE(3366)))); })) < 90.0))));
}
// wished 20380
Value f409(Value c2_10567, Box* seed2_10105, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109) { Globals& G = *now_; 
Value p_10569 = f407(c2_10567, journeys9_10115, JOURNEYS_10109, seed2_10105); Value pt_10570 = f410(p_10569, REG_10108); Value ct_10571 = f410(c2_10567, REG_10108); Value a2_10572 = (truthy(pt_10570) ? f408(f407(p_10569, journeys9_10115, JOURNEYS_10109, seed2_10105), REG_10108, seed2_10105) : f408(p_10569, REG_10108, seed2_10105)); Value b_10573 = (truthy(ct_10571) ? f408(f406(c2_10567, journeys9_10115, JOURNEYS_10109, seed2_10105), REG_10108, seed2_10105) : f408(c2_10567, REG_10108, seed2_10105));
Value far7_10576 = (truthy(ct_10571) ? f406(c2_10567, journeys9_10115, JOURNEYS_10109, seed2_10105) : (truthy(pt_10570) ? f407(p_10569, journeys9_10115, JOURNEYS_10109, seed2_10105) : c2_10567)); Value low9_10577 = ({ const Value t5381 = ({ const Value t5376 = f412(p_10569, REG_10108); truthy(t5376) ? t5376 : f412(c2_10567, REG_10108); }); truthy(t5381) ? t5381 : ({ const Value t5380 = ({ const Value t5377 = pt_10570; truthy(t5377) ? t5377 : ct_10571; }); !truthy(t5380) ? t5380 : ({ const Value t5379 = ({ const Value t5378 = f411(p_10569, REG_10108); truthy(t5378) ? t5378 : f411(c2_10567, REG_10108); }); truthy(t5379) ? t5379 : f411(far7_10576, REG_10108); }); }); });
if (truthy(low9_10577)) {
return Value((truthy(({ const Value t5387 = listed({p_10569, c2_10567, far7_10576}); ({ const Value t5388[] = {Value(function(w413, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2))}; invoke(t5387, NM(56), SITE(3458), t5388, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5382[] = {seed2_10105->v, Value(32.0), get(c2_10567, NM(382), SITE(3451)), get(c2_10567, NM(141), SITE(3452))}; call(G.hash_260, undefined, t5382, uint32_t(4)); })))) : (truthy(({ const Value t5385 = listed({p_10569, c2_10567, far7_10576}); ({ const Value t5386[] = {Value(function(w414, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10108), 0)}, 2))}; invoke(t5385, NM(56), SITE(3457), t5386, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5383[] = {seed2_10105->v, Value(32.0), get(c2_10567, NM(382), SITE(3453)), get(c2_10567, NM(141), SITE(3454))}; call(G.hash_260, undefined, t5383, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5384[] = {seed2_10105->v, Value(32.0), get(c2_10567, NM(382), SITE(3455)), get(c2_10567, NM(141), SITE(3456))}; call(G.hash_260, undefined, t5384, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5389 = pt_10570; truthy(t5389) ? t5389 : ct_10571; }))) {
return ({ const Value t5390[] = {a2_10572, b_10573, Value((truthy(pt_10570) ? 0.53 : 0.47))}; call(G.mix3_257, undefined, t5390, uint32_t(3)); });
}
return Value((({ Value t5393 = get(p_10569, NM(120), SITE(3462)); equal(t5393, get(c2_10567, NM(120), SITE(3463))); }) ? (num(add(a2_10572, b_10573)) / 2.0) : (Jmin(num(a2_10572), num(b_10573)) + ({ double t5392 = std::fabs((num(a2_10572) - num(b_10573))); (t5392 * num(({ const Value t5391 = get((less(a2_10572, b_10573, 1) ? element(REG_10108->v, get(p_10569, NM(120), SITE(3459))) : element(REG_10108->v, get(c2_10567, NM(120), SITE(3460)))), NM(530), SITE(3461)); !t5391.none() ? t5391 : Value(0.42); }))); }))));
}
Value w409(const Call& c) { (void)c; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f409(c[0], seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109)); }
// Y 22564
double f535(double r_11328, Value high4_11282, double cm_11285) { 
return (num(high4_11282) - (r_11328 * cm_11285));
}
// function 23297
Value w549(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_11500 = c.fn->held_()[0]; const Value d_11499 = c.fn->held_()[1]; const Value tubes2_11502 = c.fn->held_()[2]; const Value tips_11501 = c.fn->held_()[3];  Value t_11512 = c[0]; Value n3_11513 = c[1]; 
if (truthy(({ Value t6811; t6811 = ({ const Value t6812 = get(out10_11500, NM(601), SITE(4271)); if (t6812.none()) goto L6810; ({ const Value t6813[] = {n3_11513}; invoke(t6812, NM(58), SITE(4272), t6813, uint32_t(1)); }); }); L6810: t6811; }))) {
return undefined;
}
Value l_11514 = ({ const Value t6814[] = {t_11512}; call(G.nums_938, undefined, t6814, uint32_t(1)); });
if (truthy(({ const Value t6815 = regex(TX(308), ""); ({ const Value t6816[] = {t_11512}; invoke(t6815, NM(231), SITE(4273), t6816, uint32_t(1)); }); }))) {
{
const Value t6823 = listOf(({ const Value t6821 = ({ const Value t6819 = ({ const Value t6817 = t_11512; ({ const Value t6818[] = {Value(2.0)}; invoke(t6817, NM(232), SITE(4274), t6818, uint32_t(1)); }); }); ({ const Value t6820[] = {TX(1)}; invoke(t6819, NM(20), SITE(4275), t6820, uint32_t(1)); }); }); ({ const Value t6822[] = {global(NM(597), SITE(4276))}; invoke(t6821, NM(16), SITE(4277), t6822, uint32_t(1)); }); })); Value x_11532 = element(t6823, 0.0); Value y_11533 = element(t6823, 1.0); Value w_11534 = element(t6823, 2.0); Value h4_11535 = element(t6823, 3.0);
(void)(l_11514 = listed({listed({Value((num(x_11532) - (num(w_11534) / 2.0))), Value((num(y_11533) - (num(h4_11535) / 2.0)))}), listed({add(x_11532, Value((num(w_11534) / 2.0))), Value((num(y_11533) - (num(h4_11535) / 2.0)))}), listed({add(x_11532, Value((num(w_11534) / 2.0))), add(y_11533, Value((num(h4_11535) / 2.0)))}), listed({Value((num(x_11532) - (num(w_11534) / 2.0))), add(y_11533, Value((num(h4_11535) / 2.0)))})}));
}
}
if (less(lengthOf(l_11514, SITE(4278)), Value(3.0), 0)) {
return undefined;
}
Value X_11515 = ({ const Value t6824 = l_11514; ({ const Value t6825[] = {Value(function(w550, "", 1, {}, 2))}; invoke(t6824, NM(16), SITE(4279), t6825, uint32_t(1)); }); }); Value Y_11516 = ({ const Value t6826 = l_11514; ({ const Value t6827[] = {Value(function(w551, "", 1, {}, 2))}; invoke(t6826, NM(16), SITE(4280), t6827, uint32_t(1)); }); }); double x02_11517 = num(({ const Value t6828 = global(NM(14), SITE(4281)); ({ Arr* t6829 = array(1); spread(t6829, X_11515); const Value t6829r = invoke(t6828, NM(252), SITE(4282), t6829->a, uint32_t(t6829->n)); keep(t6829); t6829r; }); })); double x12_11518 = num(({ const Value t6830 = global(NM(14), SITE(4283)); ({ Arr* t6831 = array(1); spread(t6831, X_11515); const Value t6831r = invoke(t6830, NM(251), SITE(4284), t6831->a, uint32_t(t6831->n)); keep(t6831); t6831r; }); })); double y02_11519 = num(({ const Value t6832 = global(NM(14), SITE(4285)); ({ Arr* t6833 = array(1); spread(t6833, Y_11516); const Value t6833r = invoke(t6832, NM(252), SITE(4286), t6833->a, uint32_t(t6833->n)); keep(t6833); t6833r; }); })); double y12_11520 = num(({ const Value t6834 = global(NM(14), SITE(4287)); ({ Arr* t6835 = array(1); spread(t6835, Y_11516); const Value t6835r = invoke(t6834, NM(251), SITE(4288), t6835->a, uint32_t(t6835->n)); keep(t6835); t6835r; }); }));
if ((((((x12_11518 - x02_11517) > 60.0) || ((y12_11520 - y02_11519) > 13.0)) || (y12_11520 > 45.0)) || !truthy(({ const Value t6836 = get(d_11499, NM(603), SITE(4289)); ({ const Value t6837[] = {Value(function(w552, "", 1, {Value(x02_11517), Value(x12_11518), Value(y02_11519), Value(y12_11520)}, 2))}; invoke(t6836, NM(56), SITE(4290), t6837, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t6840 = ({ const Value t6839 = out10_11500; Value t6838 = get(t6839, NM(601), SITE(4291)); if (!truthy(t6838)) { t6838 = construct(global(NM(483), SITE(4293)), nullptr, uint32_t(0)); set(t6839, NM(601), t6838, SITE(4292)); } t6838; }); ({ const Value t6841[] = {n3_11513}; invoke(t6840, NM(241), SITE(4294), t6841, uint32_t(1)); }); });
double mx_11521 = ({ Value t6844 = ({ const Value t6842 = X_11515; ({ const Value t6843[] = {Value(function(w553, "", 2, {}, 2))}; invoke(t6842, NM(470), SITE(4295), t6843, uint32_t(1)); }); }); (num(t6844) / num(lengthOf(l_11514, SITE(4296)))); }); double my_11522 = ({ Value t6847 = ({ const Value t6845 = Y_11516; ({ const Value t6846[] = {Value(function(w554, "", 2, {}, 2))}; invoke(t6845, NM(470), SITE(4297), t6846, uint32_t(1)); }); }); (num(t6847) / num(lengthOf(l_11514, SITE(4298)))); });
double sx_11523 = 0.0; double sy_11524 = 0.0;
for (Walk t6848(l_11514); t6848.next();) { const Value t6849 = listOf(t6848.now()); Value x_11544 = element(t6849, 0.0); Value y_11545 = element(t6849, 1.0);
{
(void)(sx_11523 = ({ double t6850 = sx_11523; (t6850 + Jpow((num(x_11544) - mx_11521), 2.0)); }));
(void)(sy_11524 = ({ double t6852 = sy_11524; (t6852 + ({ double t6851 = (num(x_11544) - mx_11521); (t6851 * (num(y_11545) - my_11522)); })); }));
}
}
double lean5_11525 = Jmax((-0.7), Jmin(0.7, (truthy(sx_11523) ? ({ double t6853 = sy_11524; (t6853 / sx_11523); }) : 0.0))); double k_11526 = (1.0 / Jhypot(1.0, lean5_11525)); double nx_11527 = ((-lean5_11525) * k_11526); double ny_11528 = k_11526;
double lo_11529 = 1000000000.0; double hi_11530 = (-1000000000.0);
for (Walk t6854(l_11514); t6854.next();) { const Value t6855 = listOf(t6854.now()); Value x_11546 = element(t6855, 0.0); Value y_11547 = element(t6855, 1.0);
{
double v_11548 = ({ double t6856 = ((num(x_11546) - mx_11521) * nx_11527); (t6856 + ((num(y_11547) - my_11522) * ny_11528)); });
(void)(lo_11529 = Jmin(lo_11529, v_11548));
(void)(hi_11530 = Jmax(hi_11530, v_11548));
}
}
double yc_11531 = (my_11522 + ((x12_11518 - mx_11521) * lean5_11525));
(void)({ const Value t6857 = tubes2_11502; ({ const Value t6858[] = {made(SHAPE(87), {Value(Jmax(1.3, (({ double t6859 = hi_11530; (t6859 - lo_11529); }) * 0.36))), TX(60), ({ const Value t6860 = Value(function(w555, "", 1, {Value(x12_11518), Value(yc_11531)}, 2)); ({ const Value t6861[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_11518))))}; call(t6860, undefined, t6861, uint32_t(1)); }); })})}; invoke(t6857, NM(2), SITE(4299), t6858, uint32_t(1)); }); });
(void)({ const Value t6862 = tips_11501; ({ const Value t6863[] = {made(SHAPE(89), {t_11512, Value(mx_11521), Value(my_11522), Value(nx_11527), Value(ny_11528), Value(lo_11529), Value(hi_11530), Value(x02_11517), Value(x12_11518)})}; invoke(t6862, NM(2), SITE(4300), t6863, uint32_t(1)); }); });
return undefined;
}
// function 25886
Value w576(const Call& c) { Globals& G = *now_; (void)c;     Value t_11730 = c[0]; 
const Value t7227 = listOf(({ const Value t7226[] = {t_11730}; call(G.num3_951, undefined, t7226, uint32_t(1)); })); Value at15_11731 = element(t7227, 0.0); Value wi_11732 = element(t7227, 1.0); Value wo2_11733 = element(t7227, 2.0); Value t7228 = element(t7227, 3.0); if (t7228.undef()) t7228 = Value(0.0); Value lean5_11734 = t7228; Value t7229 = element(t7227, 4.0); if (t7229.undef()) t7229 = Value(0.0); Value lin2_11735 = t7229; Value t7230 = element(t7227, 5.0); if (t7230.undef()) t7230 = Value(0.0); Value rk_11736 = t7230; Value t7231 = element(t7227, 6.0); if (t7231.undef()) t7231 = Value(0.0); Value mid5_11737 = t7231; Value t7232 = element(t7227, 7.0); if (t7232.undef()) t7232 = Value(0.0); Value wk_11738 = t7232;
return made(SHAPE(95), {at15_11731, wi_11732, wo2_11733, lean5_11734, lin2_11735, rk_11736, mid5_11737, wk_11738});
}
// bend3 25894
Value f579(Value s2_11748, double g_11749) { 
return (truthy(get(s2_11748, NM(619), SITE(4603))) ? ({ Value t7241 = get(s2_11748, NM(619), SITE(4600)); f577(s2_11748, t7241, ({ Value t7240 = get(s2_11748, NM(620), SITE(4601)); add(t7240, Value((g_11749 * num(get(s2_11748, NM(621), SITE(4602)))))); })); }) : null);
}
// function 26414
Value w631(const Call& c) { Globals& G = *now_; (void)c;   const Value g_12085 = c.fn->held_()[0]; const Value lum2_12030 = c.fn->held_()[1]; const Value fill_12029 = c.fn->held_()[2]; const Value pale2_12032 = c.fn->held_()[3]; const Value own9_12086 = c.fn->held_()[4];  Value t_12087 = c[0]; Value n3_12088 = c[1]; 
return ({ const Value t8014 = g_12085; ({ const Value t8015[] = {t_12087, (less(lum2_12030, Value(0.2), 0) ? (truthy(n3_12088) ? ({ const Value t8016[] = {fill_12029, TX(429), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_12088)}; call(G.mix4_975, undefined, t8016, uint32_t(3)); }) : ({ const Value t8017[] = {fill_12029, pale2_12032, Value(0.16)}; call(G.mix4_975, undefined, t8017, uint32_t(3)); })) : ({ const Value t8018[] = {own9_12086, TX(430), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_12088)}; call(G.mix4_975, undefined, t8018, uint32_t(3)); }))}; invoke(t8014, NM(45), SITE(5170), t8015, uint32_t(2)); }); });
}
// tubes 28026
Value f703(Value c2_12563, Value l_12564, Value T5_12565, Value paint4_12566, Value w_12567) { Globals& G = *now_; 
(void)({ const Value t9723 = TX(91); set(c2_12563, NM(178), t9723, SITE(6416)); t9723; });
for (Walk t9724(l_12564); t9724.next();) { const Value t9725 = listOf(t9724.now()); Value a2_12568 = element(t9725, 0.0); Value b_12569 = element(t9725, 1.0); Value x_12570 = element(t9725, 2.0); Value y_12571 = element(t9725, 3.0); Value t_12572 = element(t9725, 4.0); Value col_12573 = element(t9725, 5.0);
{
(void)({ const Value t9727 = (truthy(col_12573) ? ({ const Value t9726[] = {col_12573}; call(T5_12565, undefined, t9726, uint32_t(1)); }) : paint4_12566); set(c2_12563, NM(179), t9727, SITE(6417)); t9727; });
(void)({ const Value t9729 = ({ const Value t9728[] = {t_12572, Value((num(w_12567) * 0.9))}; call(G.max_995, undefined, t9728, uint32_t(2)); }); set(c2_12563, NM(183), t9729, SITE(6418)); t9729; });
(void)({ const Value t9730[] = {c2_12563, listed({listed({a2_12568, b_12569}), listed({x_12570, y_12571})})}; call(G.line2_1007, undefined, t9730, uint32_t(2)); });
(void)({ const Value t9731 = c2_12563; invoke(t9731, NM(184), SITE(6419), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 32786
Value f753(double i_13005, Value x02_12965, double SP_12966) { 
return add(x02_12965, Value((i_13005 * SP_12966)));
}
// ln 33795
Value f796(Value p_13348, double W9_13349, Value col_13350, Value line9_13328, Value c2_13324, Value w_13325) { Globals& G = *now_; if (missing(col_13350)) col_13350 = line9_13328; 
(void)({ const Value t11709 = col_13350; set(c2_13324, NM(179), t11709, SITE(8015)); t11709; });
(void)({ const Value t11711 = ({ const Value t11710[] = {Value(W9_13349), w_13325}; call(G.max2_1195, undefined, t11710, uint32_t(2)); }); set(c2_13324, NM(183), t11711, SITE(8016)); t11711; });
(void)({ const Value t11712 = c2_13324; invoke(t11712, NM(180), SITE(8017), nullptr, uint32_t(0)); });
(void)({ const Value t11713 = p_13348; ({ const Value t11714[] = {Value(function(w797, "", 2, {c2_13324}, 2))}; invoke(t11713, NM(21), SITE(8018), t11714, uint32_t(1)); }); });
(void)({ const Value t11715 = c2_13324; invoke(t11715, NM(184), SITE(8019), nullptr, uint32_t(0)); });
return undefined;
}
// trumpet 34090
Value w866(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1]; const Value area5_13330 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t12056 = listed({listed({add(element(S37_13332, 0.0), Value(0.14)), add(element(S37_13332, 1.0), Value(0.16))}), listed({add(element(S37_13332, 0.0), Value(0.55)), add(element(S37_13332, 1.0), Value(0.14))})}); f796(t12056, 0.035, ({ const Value t12055[] = {TX(747)}; call(tint4_13327, undefined, t12055, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12057[] = {listed({listed({add(element(S37_13332, 0.0), Value(0.52)), add(element(S37_13332, 1.0), Value(0.15))}), listed({add(element(S37_13332, 0.0), Value(0.66)), add(element(S37_13332, 1.0), Value(0.23))}), listed({add(element(S37_13332, 0.0), Value(0.66)), add(element(S37_13332, 1.0), Value(0.05))})}), ({ const Value t12058[] = {TX(747)}; call(tint4_13327, undefined, t12058, uint32_t(1)); })}; call(area5_13330, undefined, t12057, uint32_t(2)); });
return undefined;
}
// plug 34122
Value w875(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t12096 = listed({listed({x_13335, Value((num(y_13336) - 0.02))}), listed({add(x_13335, Value(0.03)), add(y_13336, Value(0.07))})}); f796(t12096, 0.03, ({ const Value t12095[] = {TX(753)}; call(tint4_13327, undefined, t12095, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t12098 = listed({listed({add(x_13335, Value(0.03)), add(y_13336, Value(0.07))}), listed({add(x_13335, Value(0.04)), add(y_13336, Value(0.1))})}); f796(t12098, 0.02, ({ const Value t12097[] = {TX(90)}; call(tint4_13327, undefined, t12097, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// tamed 37247
Value f983(Value q2_14343, bool dry6_14344) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_14343)), TX(125))) {
{
Box* day17_14345 = box(Value(NAN)); Box* was_14346 = box(null);
return Value(function(w984, "", 1, {Value(reinterpret_cast<uint64_t>(day17_14345), 0), Value(reinterpret_cast<uint64_t>(was_14346), 0), q2_14343, Value(dry6_14344)}, 2));
}
}
return (truthy(({ const Value t15773[] = {q2_14343}; call(G.colour_1317, undefined, t15773, uint32_t(1)); })) ? f982(q2_14343, Value(dry6_14344)) : q2_14343);
}
// look 37612
Value f997(Value o_14424, Value U2_14425, Value mid5_14426, Value things21_14427, Value far7_14428, double back5_14429, Value tightest_14430, Value rec_14431, Value thin2_14432) { Globals& G = *now_; if (missing(far7_14428)) far7_14428 = Value(60.0); if (missing(back5_14429)) back5_14429 = 0.0; if (missing(rec_14431)) rec_14431 = null; if (missing(thin2_14432)) thin2_14432 = Value(false); 
Value q2_14433 = G.probe_1366; Value w_14434 = ({ const Value t15951[] = {o_14424}; call(G.width_1359, undefined, t15951, uint32_t(1)); }); Value me_14435 = made(SHAPE(123), {Value(0.0), Value(0.0), Value((num(get(o_14424, NM(59), SITE(10404))) / 2.0)), Value((num(w_14434) / 2.0)), Value(1.0), Value(0.0)});
Value u0_14437 = ({ const Value t15952 = get(o_14424, NM(569), SITE(10405)); !t15952.none() ? t15952 : get(o_14424, NM(706), SITE(10406)); });
(void)({ const Value t15953 = get(o_14424, NM(78), SITE(10407)); set(q2_14433, NM(78), t15953, SITE(10408)); t15953; });
(void)({ const Value t15954 = u0_14437; set(q2_14433, NM(569), t15954, SITE(10409)); t15954; });
(void)({ const Value t15956 = ({ const Value t15955 = get(o_14424, NM(767), SITE(10410)); truthy(t15955) ? t15955 : Value(0.0); }); set(q2_14433, NM(767), t15956, SITE(10411)); t15956; });
if (truthy(back5_14429)) {
(void)f996(q2_14433, u0_14437, Value((-back5_14429)), Value(1.0), get(o_14424, NM(59), SITE(10412)), undefined, undefined);
}
Value from3_14438 = get(q2_14433, NM(78), SITE(10413));
(void)f998(q2_14433, me_14435, mid5_14426);
Value l_14439 = Value(array());
for (Walk t15957(things21_14427); t15957.next();) { Value t_14443 = t15957.now();
{
if ((({ Value t15959 = add(({ Value t15958 = get(get(t_14443, NM(113), SITE(10414)), NM(7), SITE(10415)); add(t15958, get(get(t_14443, NM(113), SITE(10416)), NM(126), SITE(10417))); }), Value(1.0)); less(t15959, Value(((num(from3_14438) - (num(get(o_14424, NM(59), SITE(10418))) / 2.0)) - 0.5)), 0); }) || ({ double t15962 = ({ Value t15960 = get(get(t_14443, NM(113), SITE(10419)), NM(7), SITE(10420)); (num(t15960) - num(get(get(t_14443, NM(113), SITE(10421)), NM(126), SITE(10422)))); }); less(Value(t15962), ({ Value t15961 = add(from3_14438, far7_14428); add(t15961, get(o_14424, NM(59), SITE(10423))); }), 1); }))) {
continue;
}
for (Walk t15963((truthy(get(t_14443, NM(572), SITE(10427))) ? (truthy(({ const bool t15968 = less(({ const Value t15967 = get(o_14424, NM(1000), SITE(10425)); truthy(t15967) ? t15967 : get(o_14424, NM(1001), SITE(10426)); }), Value(7.0), 1); t15968 ? Value(t15968) : thin2_14432; })) ? ({ const Value t15965 = G.SOFT3_1365; ({ const Value t15966[] = {Value(1.0)}; invoke(t15965, NM(232), SITE(10424), t15966, uint32_t(1)); }); }) : G.SOFT3_1365) : (truthy(thin2_14432) ? G.THIN3_1363 : G.HARD2_1364))); t15963.next();) { const Value t15964 = listOf(t15963.now()); Value m3_14444 = element(t15964, 0.0); Value n3_14445 = element(t15964, 1.0);
if (!f995(me_14435, get(t_14443, NM(113), SITE(10428)), m3_14444, n3_14445)) {
{
(void)({ const Value t15969 = l_14439; ({ const Value t15970[] = {listed({t_14443, m3_14444, n3_14445})}; invoke(t15969, NM(2), SITE(10429), t15970, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_14440 = 0.0; Value done2_14441 = undefined;
if (truthy(rec_14431)) {
(void)({ const Value t15971 = rec_14431; ({ const Value t15972[] = {made(SHAPE(124), {({ Obj* t15973 = object(1); copyInto(t15973, me_14435); Value{t15973}; }), Value(0.0)})}; invoke(t15971, NM(2), SITE(10430), t15972, uint32_t(1)); }); });
}
while (less(Value(gone2_14440), far7_14428, 0)) {
{
double ds_14446 = ((gone2_14440 < 12.0) ? 0.15 : ((gone2_14440 < 20.0) ? 0.4 : 1.0));
(void)({ Value t15975 = ({ const Value t15974[] = {Value(1.5), get(o_14424, NM(188), SITE(10431))}; call(G.max5_1344, undefined, t15974, uint32_t(2)); }); f996(q2_14433, U2_14425, Value(ds_14446), t15975, get(o_14424, NM(59), SITE(10432)), Value(2.5), tightest_14430); });
(void)(gone2_14440 = (gone2_14440 + ds_14446));
(void)f998(q2_14433, me_14435, mid5_14426);
for (Walk t15976(l_14439); t15976.next();) { const Value t15977 = listOf(t15976.now()); Value t_14447 = element(t15977, 0.0); Value m3_14448 = element(t15977, 1.0); Value n3_14449 = element(t15977, 2.0);
if (f995(me_14435, get(t_14447, NM(113), SITE(10433)), m3_14448, n3_14449)) {
return made(SHAPE(125), {Value((gone2_14440 - ds_14446)), t_14447, get(q2_14433, NM(569), SITE(10434)), U2_14425, done2_14441, get(q2_14433, NM(78), SITE(10435))});
}
}
if (({ Value t15978 = done2_14441; equal(t15978, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t15982 = rec_14431; !truthy(t15982) ? t15982 : Value(({ double t15981 = gone2_14440; less(Value(t15981), add(get(({ const Value t15979 = rec_14431; ({ const Value t15980[] = {Value((-1.0))}; invoke(t15979, NM(54), SITE(10436), t15980, uint32_t(1)); }); }), NM(54), SITE(10437)), Value(0.7)), 1); })); }))) {
(void)({ const Value t15983 = rec_14431; ({ const Value t15984[] = {made(SHAPE(124), {({ Obj* t15985 = object(1); copyInto(t15985, me_14435); Value{t15985}; }), Value(gone2_14440)})}; invoke(t15983, NM(2), SITE(10438), t15984, uint32_t(1)); }); });
}
if (truthy(({ const Value t15986[] = {Value((num(get(q2_14433, NM(569), SITE(10439))) - num(U2_14425))), get(q2_14433, NM(767), SITE(10440))}; call(G.inLane_1367, undefined, t15986, uint32_t(2)); }))) {
{
(void)(done2_14441 = Value(gone2_14440));
if (truthy(rec_14431)) {
{
(void)({ const Value t15987 = rec_14431; ({ const Value t15988[] = {made(SHAPE(124), {({ Obj* t15989 = object(1); copyInto(t15989, me_14435); Value{t15989}; }), Value(gone2_14440)})}; invoke(t15987, NM(2), SITE(10441), t15988, uint32_t(1)); }); });
(void)({ const Value t15990 = get(q2_14433, NM(78), SITE(10442)); set(rec_14431, NM(76), t15990, SITE(10443)); t15990; });
}
}
}
}
}
}
}
}
return made(SHAPE(125), {far7_14428, null, get(q2_14433, NM(569), SITE(10444)), U2_14425, done2_14441, get(q2_14433, NM(78), SITE(10445))});
}
// function 38100
Value w1014(const Call& c) { (void)c;   const Value c2_14507 = c.fn->held_()[0];  const Value t16540 = listOf(c[0]); Value V5_14565 = element(t16540, 0.0); Value x_14566 = element(t16540, 1.0); Value y_14567 = element(t16540, 2.0); Value e_14568 = c[1]; 
return ({ const Value t16541 = c2_14507; const Value t16542 = element(t16541, (truthy(e_14568) ? TX(116) : TX(117))); ({ const Value t16543[] = {({ const Value t16544 = V5_14565; ({ const Value t16545[] = {x_14566}; invoke(t16544, NM(114), SITE(10762), t16545, uint32_t(1)); }); }), ({ const Value t16546 = V5_14565; ({ const Value t16547[] = {y_14567, x_14566}; invoke(t16546, NM(271), SITE(10763), t16547, uint32_t(2)); }); })}; call(t16542, t16541, t16543, uint32_t(2)); }); });
}
// function 38123
Value w1020(const Call& c) { (void)c;      
return Value(array());
}
// function 40974
static Sleeper g1285(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_15593 = c.fn->held_()[0]; const Value S37_15591 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19791 = m3_15593; ({ const Value t19792[] = {add(element(get(S37_15591, NM(348), SITE(12861)), 1.0), Value(1.0)), get(m3_15593, NM(139), SITE(12862)), made(SHAPE(229), {Value(3.0)})}; invoke(t19791, NM(1062), SITE(12863), t19792, uint32_t(3)); }); })});
(void)({ const bool t19793 = true; set(m3_15593, NM(1070), Value(t19793), SITE(12864)); t19793; });
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41510
Value w1376(const Call& c) { (void)c;     Value q2_15783 = c[0]; 
return Value(({ const bool t21042 = true; set(q2_15783, NM(1070), Value(t21042), SITE(13662)); t21042; }));
}
// function 42506
static Sleeper g1480(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16016 = c.fn->held_()[0]; const Value i_16028 = c.fn->held_()[1]; const Value m3_16027 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t23120 = S37_16016; ({ const Value t23121[] = {Value((num(i_16028) * 0.15))}; invoke(t23120, NM(1001), SITE(15144), t23121, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23122 = m3_16027; ({ const Value t23123[] = {add(element(get(S37_16016, NM(348), SITE(15145)), 1.0), Value(3.0)), get(m3_16027, NM(139), SITE(15146)), made(SHAPE(229), {Value(4.4)})}; invoke(t23122, NM(1062), SITE(15147), t23123, uint32_t(3)); }); })});
(void)({ const bool t23124 = true; set(m3_16027, NM(1070), Value(t23124), SITE(15148)); t23124; });
co_return undefined;
}
Value w1480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42760
Value w1509(const Call& c) { (void)c;   const Value S37_16094 = c.fn->held_()[0]; const Value k_16097 = c.fn->held_()[1]; const Value T5_16096 = c.fn->held_()[2];  Value q2_16100 = c[0]; Value i_16101 = c[1]; 
return ({ const Value t23549 = S37_16094; ({ const Value t23550[] = {({ const Value t23551 = Value(function(w1510, "", 0, {k_16097, q2_16100, i_16101, S37_16094, T5_16096}, 0)); call(t23551, undefined, nullptr, uint32_t(0)); })}; invoke(t23549, NM(343), SITE(15392), t23550, uint32_t(1)); }); });
}
// function 43271
Value w1571(const Call& c) { (void)c;     Value a2_16274 = c[0]; 
return ({ const Value t24665 = a2_16274; ({ const Value t24666[] = {Value((-1.0))}; invoke(t24665, NM(581), SITE(16126), t24666, uint32_t(1)); }); });
}
// function 43627
static Sleeper g1610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16402 = c[0]; 
Value a2_16403 = ({ const Value t25469 = S37_16402; ({ const Value t25470[] = {({ const Value t25471 = S37_16402; ({ const Value t25472[] = {TX(1012), TX(996), TX(1219), TX(1003)}; invoke(t25471, NM(1063), SITE(16618), t25472, uint32_t(4)); }); }), ({ const Value t25473 = S37_16402; ({ const Value t25474[] = {TX(13), TX(9)}; invoke(t25473, NM(1063), SITE(16619), t25474, uint32_t(2)); }); })}; invoke(t25469, NM(1064), SITE(16620), t25470, uint32_t(2)); }); });
(void)({ const Value t25475 = ({ 0.0; undefined; }); set(a2_16403, NM(58), t25475, SITE(16621)); t25475; });
(void)(co_await Each{({ const Value t25476 = a2_16403; ({ const Value t25477[] = {get(S37_16402, NM(7), SITE(16622)), get(S37_16402, NM(139), SITE(16623)), G.slow2_1487}; invoke(t25476, NM(1062), SITE(16624), t25477, uint32_t(3)); }); })});
for (Walk t25478(listed({TX(1055), TX(1372), ({ const Value t25479 = S37_16402; ({ const Value t25480[] = {TX(1307), TX(1385)}; invoke(t25479, NM(1063), SITE(16625), t25480, uint32_t(2)); }); }), TX(1055)})); t25478.next();) { Value p_16404 = t25478.now();
(void)(co_await Each{({ const Value t25481 = a2_16403; ({ const Value t25482[] = {p_16404, ({ const Value t25483 = S37_16402; ({ const Value t25484[] = {Value(3.0), Value(4.5)}; invoke(t25483, NM(146), SITE(16626), t25484, uint32_t(2)); }); })}; invoke(t25481, NM(1066), SITE(16627), t25482, uint32_t(2)); }); })});
}
if (truthy(({ const Value t25485 = S37_16402; ({ const Value t25486[] = {Value(0.5)}; invoke(t25485, NM(254), SITE(16628), t25486, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25487[] = {S37_16402, a2_16403, add(get(S37_16402, NM(7), SITE(16629)), Value(1.5)), Value(0.4)}; call(G.leap_6623, undefined, t25487, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t25488[] = {S37_16402, a2_16403, ({ const Value t25489 = S37_16402; ({ const Value t25490[] = {Value(6.0), Value(14.0)}; invoke(t25489, NM(146), SITE(16630), t25490, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t25488, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25491 = a2_16403; ({ const Value t25492[] = {Value(0.0), G.slow2_1487}; invoke(t25491, NM(581), SITE(16631), t25492, uint32_t(2)); }); })});
co_return undefined;
}
Value w1610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43652
Value w1613(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16410 = c.fn->held_()[0];  Value a2_16413 = c[0]; Value i_16414 = c[1]; 
return ({ const Value t25557 = a2_16413; ({ const Value t25558[] = {add(Value((num(get(S37_16410, NM(7), SITE(16673))) - 2.0)), i_16414), ({ Value t25559 = get(S37_16410, NM(139), SITE(16674)); add(t25559, Value(((num(i_16414) - 1.0) * 0.12))); }), G.slow2_1487}; invoke(t25557, NM(1062), SITE(16675), t25558, uint32_t(3)); }); });
}
// function 45259
Value w1666(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16616 = c[0]; 
return ({ const Value t26684 = a2_16616; ({ const Value t26685[] = {Value(1.0), G.slow3_1505}; invoke(t26684, NM(581), SITE(17412), t26685, uint32_t(2)); }); });
}
// function 54458
Value w1864(const Call& c) { Globals& G = *now_; (void)c;   const Value C6_18307 = c.fn->held_()[0];  Value p2_18313 = c[0]; 
(void)({ const Value t30523 = p2_18313; ({ const Value t30524[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C6_18307}; invoke(t30523, NM(158), SITE(19985), t30524, uint32_t(5)); }); });
{ double e_18314 = 0.0;
for (; (e_18314 < 5.0); (e_18314 = (e_18314 + 1.0))) {
(void)({ const Value t30526 = p2_18313; ({ const Value t30527[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_18314 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_18314 * 0.05)))})}), G.BLACK5_1770, Value(0.008)}; invoke(t30526, NM(204), SITE(19986), t30527, uint32_t(3)); }); });
} }
return undefined;
}
// cirrus 58637
Value f2089(Value deg_20229, Value tan_20230, Box* time_19915, Value st4_19903, Box* k_19920, Box* dz_19913, Box* f3_19921, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* right_19935, Value world_19902, Box* L3_19957, Box* PX_19936, Box* yh_19933, Box* c2_19900, Box* here3_19928) { Globals& G = *now_; 
double z_20231 = 34000.0; double G17_20232 = 9000.0; double drift2_20233 = ({ double t34869 = (num(time_19915->v) * 9.0); (t34869 + (num(get(st4_19903, NM(153), SITE(22600))) * 14000.0)); }); double more8_20234 = (2.0 + std::ceil(((({ double t34870 = ((210.0 * num(k_19920->v)) / 11.0); (t34870 * num(add(Value(z_20231), dz_19913->v))); }) / num(f3_19921->v)) / G17_20232))); double a2_20235 = (std::floor((({ Value t34872 = add(s2_19923->v, Value(drift2_20233)); (num(t34872) - (({ double t34871 = (num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(22601)))); (t34871 * num(add(Value(z_20231), dz_19913->v))); }) / num(f3_19921->v))); }) / G17_20232)) - more8_20234); double b_20236 = (std::ceil((num(({ Value t34874 = add(s2_19923->v, Value(drift2_20233)); add(t34874, Value((({ double t34873 = (num(right_19935->v) - num(carX_19931->v)); (t34873 * num(add(Value(z_20231), dz_19913->v))); }) / num(f3_19921->v)))); })) / G17_20232)) + more8_20234); double lean5_20237 = (0.06 + (0.1 * num(({ const Value t34875[] = {get(world_19902, NM(137), SITE(22602)), Value(920.0), Value(std::floor((num(get(st4_19903, NM(153), SITE(22603))) / 24.0)))}; call(G.hash_260, undefined, t34875, uint32_t(3)); }))));
{ Box* i_20238 = box(Value(a2_20235));
for (bool t34876 = false;; t34876 = true) { if (t34876) { i_20238 = box(i_20238->v); (i_20238->v = Value((num(i_20238->v) + 1.0)));
 } if (!less(i_20238->v, Value(b_20236), 2)) break;
{ Box* j_20239 = box(Value(0.0));
for (bool t34877 = false;; t34877 = true) { if (t34877) { j_20239 = box(j_20239->v); (j_20239->v = Value((num(j_20239->v) + 1.0)));
 } if (!less(j_20239->v, Value(4.0), 0)) break;
{
Value come_20241 = ({ const Value t34878[] = {Value((({ double t34879 = (num(get(L3_19957->v, NM(455), SITE(22604))) * 1.1); (t34879 - num(f2090(0.0, world_19902, i_20238, j_20239))); }) / 0.25))}; call(G.clamp4_256, undefined, t34878, uint32_t(1)); });
if (less(come_20241, Value(0.0), 2)) {
continue;
}
Value X_20242 = f2364(Value(((num(({ Value t34880 = i_20238->v; add(t34880, f2090(1.0, world_19902, i_20238, j_20239)); })) * G17_20232) - drift2_20233)), Value(z_20231), carX_19931, s2_19923, f3_19921, dz_19913); double Y2_20243 = (num(yh_19933->v) - ({ double t34881 = (num(yh_19933->v) - num(get(box10_19901, NM(8), SITE(22605)))); (t34881 * (0.34 + (0.62 * num(f2090(2.0, world_19902, i_20238, j_20239))))); })); double W9_20244 = (((60.0 + (150.0 * num(f2090(3.0, world_19902, i_20238, j_20239)))) * num(k_19920->v)) / 11.0);
if ((({ Value t34882 = add(X_20242, Value(W9_20244)); less(t34882, get(box10_19901, NM(7), SITE(22606)), 0); }) || less(Value((num(X_20242) - W9_20244)), right_19935->v, 1))) {
continue;
}
const Value t34888 = listOf(({ const Value t34883 = L3_19957->v; ({ const Value t34884[] = {({ const Value t34885[] = {({ const Value t34886[] = {X_20242, get(box10_19901, NM(7), SITE(22607)), right_19935->v}; call(G.clamp4_256, undefined, t34886, uint32_t(3)); })}; call(tan_20230, undefined, t34885, uint32_t(1)); }), ({ const Value t34887[] = {Value(Y2_20243)}; call(deg_20229, undefined, t34887, uint32_t(1)); }), Value(1.0)}; invoke(t34883, NM(207), SITE(22608), t34884, uint32_t(3)); }); })); Value rim4_20245 = element(t34888, 1.0); Value g_20246 = ({ const Value t34889 = c2_19900->v; ({ const Value t34890[] = {Value((num(X_20242) - W9_20244)), Value(0.0), add(X_20242, Value(W9_20244)), Value(0.0)}; invoke(t34889, NM(295), SITE(22609), t34890, uint32_t(4)); }); }); double A4_20247 = ({ double t34896 = ({ double t34893 = ({ double t34892 = ({ double t34891 = (0.2 * num(come_20241)); (t34891 * (0.5 + (0.5 * num(f2090(4.0, world_19902, i_20238, j_20239))))); }); (t34892 * (1.0 - (0.6 * num(get(L3_19957->v, NM(352), SITE(22610)))))); }); (t34893 * (1.0 - num(get(L3_19957->v, NM(1184), SITE(22611))))); }); (t34896 * (1.0 - num(({ const Value t34894[] = {({ const Value t34895 = get(here3_19928->v, NM(210), SITE(22612)); truthy(t34895) ? t34895 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t34894, uint32_t(3)); })))); });
(void)({ const Value t34897 = g_20246; ({ const Value t34898[] = {Value(0.0), ({ const Value t34899[] = {rim4_20245, Value(0.0)}; call(G.css2_1896, undefined, t34899, uint32_t(2)); })}; invoke(t34897, NM(45), SITE(22613), t34898, uint32_t(2)); }); });
(void)({ const Value t34900 = g_20246; ({ const Value t34901[] = {Value(0.35), ({ const Value t34902[] = {rim4_20245, Value(A4_20247)}; call(G.css2_1896, undefined, t34902, uint32_t(2)); })}; invoke(t34900, NM(45), SITE(22614), t34901, uint32_t(2)); }); });
(void)({ const Value t34903 = g_20246; ({ const Value t34904[] = {Value(0.6), ({ const Value t34905[] = {rim4_20245, Value((A4_20247 * 0.7))}; call(G.css2_1896, undefined, t34905, uint32_t(2)); })}; invoke(t34903, NM(45), SITE(22615), t34904, uint32_t(2)); }); });
(void)({ const Value t34906 = g_20246; ({ const Value t34907[] = {Value(1.0), ({ const Value t34908[] = {rim4_20245, Value(0.0)}; call(G.css2_1896, undefined, t34908, uint32_t(2)); })}; invoke(t34906, NM(45), SITE(22616), t34907, uint32_t(2)); }); });
(void)({ const Value t34909 = g_20246; set(c2_19900->v, NM(179), t34909, SITE(22617)); t34909; });
{ double e_20249 = 0.0;
for (; (e_20249 < 4.0); (e_20249 = (e_20249 + 1.0))) {
{
double o_20250 = ((({ double t34911 = (e_20249 - 1.5); (t34911 * (1.6 + (3.0 * num(f2090(5.0, world_19902, i_20238, j_20239))))); }) * num(k_19920->v)) / 14.0); double h0_20251 = ((W9_20244 * lean5_20237) * (0.6 + (0.8 * num(({ const Value t34912[] = {get(world_19902, NM(137), SITE(22618)), Value(928.0), ({ double t34913 = (num(i_20238->v) * 9.0); add(Value(t34913), j_20239->v); }), Value(e_20249)}; call(G.hash_260, undefined, t34912, uint32_t(4)); })))));
(void)({ Value t34917 = c2_19900->v; ({ const double t34916 = (((0.7 + (1.7 * num(({ const Value t34914[] = {get(world_19902, NM(137), SITE(22619)), Value(929.0), ({ double t34915 = (num(i_20238->v) * 9.0); add(Value(t34915), j_20239->v); }), Value(e_20249)}; call(G.hash_260, undefined, t34914, uint32_t(4)); })))) * num(k_19920->v)) / 14.0); set(t34917, NM(183), Value(t34916), SITE(22620)); t34916; }); });
(void)({ const Value t34918 = c2_19900->v; invoke(t34918, NM(180), SITE(22621), nullptr, uint32_t(0)); });
(void)({ const Value t34919 = c2_19900->v; ({ const Value t34920[] = {Value((num(X_20242) - W9_20244)), Value(((Y2_20243 + (o_20250 * 0.5)) + (h0_20251 * 0.4)))}; invoke(t34919, NM(187), SITE(22622), t34920, uint32_t(2)); }); });
(void)({ const Value t34921 = c2_19900->v; ({ const Value t34922[] = {Value((num(X_20242) - (W9_20244 * 0.1))), Value((Y2_20243 + o_20250)), add(X_20242, Value(W9_20244)), Value(((Y2_20243 + (o_20250 * 1.7)) - h0_20251))}; invoke(t34921, NM(243), SITE(22623), t34922, uint32_t(4)); }); });
(void)({ const Value t34923 = c2_19900->v; invoke(t34923, NM(184), SITE(22624), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// sideStreets 59478
Value f2136(Value za_20622, Value zb_20623, Value Ha_20624, Value Hb_20625, Box* near13_20044, Value box10_19901, Box* right_19935, Box* c2_19900, Box* tone3_20000, Box* line9_19996, Box* L3_19957, Box* airy2_19998, Box* PX_19936, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* frost_19990, Box* snowy7_19989, Box* white2_19951, Box* ground5_19993, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
for (Walk t35650(near13_20044->v); t35650.next();) { Value i_20626 = t35650.now();
{
if (!equal(get(i_20626, NM(57), SITE(22999)), TX(230))) {
continue;
}
Value p_20627 = f2134(get(i_20626, NM(78), SITE(23000)), za_20622, zb_20623, Ha_20624, Hb_20625, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
if (((({ double t35652 = ({ Value t35651 = element(element(p_20627, 1.0), 0.0); Jmax(num(t35651), num(element(element(p_20627, 2.0), 0.0))); }); less(Value(t35652), get(box10_19901, NM(7), SITE(23001)), 0); }) || less(Value(({ Value t35653 = element(element(p_20627, 0.0), 0.0); Jmin(num(t35653), num(element(element(p_20627, 3.0), 0.0))); })), right_19935->v, 1)) || ({ Value t35654 = element(element(p_20627, 2.0), 1.0); less(t35654, element(element(p_20627, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t35655 = c2_19900->v; invoke(t35655, NM(180), SITE(23002), nullptr, uint32_t(0)); });
(void)({ const Value t35656 = c2_19900->v; ({ Arr* t35657 = array(1); spread(t35657, element(p_20627, 0.0)); const Value t35657r = invoke(t35656, NM(187), SITE(23003), t35657->a, uint32_t(t35657->n)); keep(t35657); t35657r; }); });
{ double e_20628 = 1.0;
for (; (e_20628 < 4.0); (e_20628 = (e_20628 + 1.0))) {
(void)({ const Value t35659 = c2_19900->v; ({ Arr* t35660 = array(1); spread(t35660, element(p_20627, e_20628)); const Value t35660r = invoke(t35659, NM(186), SITE(23004), t35660->a, uint32_t(t35660->n)); keep(t35660); t35660r; }); });
} }
(void)({ const Value t35661 = c2_19900->v; invoke(t35661, NM(185), SITE(23005), nullptr, uint32_t(0)); });
if (less(za_20622, Value(60.5), 1)) {
{
Value g_20629 = ({ const Value t35662 = c2_19900->v; ({ const Value t35663[] = {Value(0.0), Value(({ Value t35664 = element(element(p_20627, 0.0), 1.0); Jmin(num(t35664), num(element(element(p_20627, 1.0), 1.0))); })), Value(0.0), Value(({ Value t35665 = element(element(p_20627, 2.0), 1.0); Jmax(num(t35665), num(element(element(p_20627, 3.0), 1.0))); }))}; invoke(t35662, NM(295), SITE(23006), t35663, uint32_t(4)); }); });
(void)({ const Value t35666 = g_20629; ({ const Value t35667[] = {Value(0.0), ({ const Value t35668[] = {f2385(za_20622, f2133(frost_19990, L3_19957, snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t35668, uint32_t(1)); })}; invoke(t35666, NM(45), SITE(23007), t35667, uint32_t(2)); }); });
(void)({ const Value t35669 = g_20629; ({ const Value t35670[] = {Value(1.0), ({ const Value t35671[] = {(less(zb_20623, Value(60.0), 1) ? f2385(zb_20623, f2133(frost_19990, L3_19957, snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928) : f2133(frost_19990, L3_19957, snowy7_19989, white2_19951))}; call(G.css2_1896, undefined, t35671, uint32_t(1)); })}; invoke(t35669, NM(45), SITE(23008), t35670, uint32_t(2)); }); });
(void)({ const Value t35672 = g_20629; set(c2_19900->v, NM(27), t35672, SITE(23009)); t35672; });
}
} else {
(void)({ Value t35675 = c2_19900->v; ({ const Value t35674 = ({ const Value t35673[] = {f2133(frost_19990, L3_19957, snowy7_19989, white2_19951)}; call(G.css2_1896, undefined, t35673, uint32_t(1)); }); set(t35675, NM(27), t35674, SITE(23010)); t35674; }); });
}
(void)({ const Value t35676[] = {Value(function(w2137, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t35676, uint32_t(1)); });
(void)({ const Value t35677 = c2_19900->v; invoke(t35677, NM(180), SITE(23011), nullptr, uint32_t(0)); });
(void)({ const Value t35678 = c2_19900->v; ({ Arr* t35679 = array(1); spread(t35679, element(p_20627, 0.0)); const Value t35679r = invoke(t35678, NM(187), SITE(23012), t35679->a, uint32_t(t35679->n)); keep(t35679); t35679r; }); });
(void)({ const Value t35680 = c2_19900->v; ({ Arr* t35681 = array(1); spread(t35681, element(p_20627, 3.0)); const Value t35681r = invoke(t35680, NM(186), SITE(23013), t35681->a, uint32_t(t35681->n)); keep(t35681); t35681r; }); });
(void)({ const Value t35682 = c2_19900->v; ({ Arr* t35683 = array(1); spread(t35683, element(p_20627, 1.0)); const Value t35683r = invoke(t35682, NM(187), SITE(23014), t35683->a, uint32_t(t35683->n)); keep(t35683); t35683r; }); });
(void)({ const Value t35684 = c2_19900->v; ({ Arr* t35685 = array(1); spread(t35685, element(p_20627, 2.0)); const Value t35685r = invoke(t35684, NM(186), SITE(23015), t35685->a, uint32_t(t35685->n)); keep(t35685); t35685r; }); });
(void)({ Value t35689 = c2_19900->v; ({ const Value t35688 = ({ const Value t35686[] = {({ const Value t35687[] = {line9_19996->v, get(L3_19957->v, NM(79), SITE(23016)), Value(0.3)}; call(G.mixc2_1897, undefined, t35687, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2383(za_20622, st4_19903, here3_19928)))))}; call(G.css2_1896, undefined, t35686, uint32_t(2)); }); set(t35689, NM(179), t35688, SITE(23017)); t35688; }); });
(void)({ const double t35690 = 1.0; set(c2_19900->v, NM(183), Value(t35690), SITE(23018)); t35690; });
(void)({ const Value t35691 = c2_19900->v; invoke(t35691, NM(184), SITE(23019), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fronts14 59893
Value f2176(Box* f3_19921, Box* dz_19913, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* right_19935, Box* smear_20001, Value world_19902, Box* near13_20044, Box* clearOf_20051, Box* PX_19936, Box* PY_19937, Box* line9_19996, Box* c2_19900, Box* L3_19957, Box* hour_19975, Box* win3_19979, Box* yh_19933, Box* H0_19930, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* land2_19918, Box* v_19910, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* kit__20007) { Globals& G = *now_; 
double z_20905 = 60.0; double m3_20906 = (num(f3_19921->v) / num(add(Value(z_20905), dz_19913->v))); double G17_20907 = 17.0; double a2_20908 = std::floor((((num(s2_19923->v) - ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(23331)))) / m3_20906)) - 30.0) / G17_20907)); double b_20909 = std::ceil((num(add(add(s2_19923->v, Value(((num(right_19935->v) - num(carX_19931->v)) / m3_20906))), Value(12.0))) / G17_20907)); double blur3_20910 = (num(smear_20001->v) * m3_20906);
{ Box* i_20911 = box(Value(a2_20908));
for (bool t36328 = false;; t36328 = true) { if (t36328) { i_20911 = box(i_20911->v); (i_20911->v = Value((num(i_20911->v) + 1.0)));
 } if (!less(i_20911->v, Value(b_20909), 2)) break;
{
double X_20912 = (num(i_20911->v) * G17_20907); Value t_20914 = ({ const Value t36329[] = {made(SHAPE(414), {world_19902, near13_20044->v}), Value(X_20912)}; call(G.homeAt_374, undefined, t36329, uint32_t(2)); });
if (((!truthy(t_20914) || less(f2177(0.0, world_19902, i_20911), Value(0.66), 1)) || !f2417(Value((X_20912 + 8.0)), Value(24.0), near13_20044))) {
continue;
}
double W9_20915 = ((10.0 + (6.0 * num(f2177(1.0, world_19902, i_20911)))) * m3_20906); double fl_20916 = (1.0 + double(i32((num(f2177(2.0, world_19902, i_20911)) * 3.0)) | i32(0.0))); double H6_20917 = (((fl_20916 * 2.9) + 0.8) * m3_20906); Value x_20918 = f2364(Value(X_20912), Value(z_20905), carX_19931, s2_19923, f3_19921, dz_19913); double y_20919 = (f2365(({ const Value t36330 = world_19902; ({ const Value t36331[] = {Value((X_20912 + 7.0))}; invoke(t36330, NM(42), SITE(23332), t36331, uint32_t(1)); }); }), Value(z_20905), yh_19933, H0_19930, f3_19921, dz_19913) + 2.0); Value gable_20920 = f2177(3.0, world_19902, i_20911); double roof5_20921 = (less(gable_20920, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2177(4.0, world_19902, i_20911)))) * m3_20906) : (0.5 * m3_20906)); Value wall5_20922 = ({ Value t36332 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t36332, double(i32((num(f2177(5.0, world_19902, i_20911)) * 5.0)) | i32(0.0))); }); Value ink2_20923 = ({ const Value t36333[] = {line9_19996->v, Value(0.55)}; call(G.css2_1896, undefined, t36333, uint32_t(2)); });
(void)({ const Value t36334 = ink2_20923; set(c2_19900->v, NM(179), t36334, SITE(23333)); t36334; });
(void)({ const double t36335 = 1.0; set(c2_19900->v, NM(183), Value(t36335), SITE(23334)); t36335; });
if (truthy(({ const Value t36336 = get(get(world_19902, NM(79), SITE(23335)), NM(412), SITE(23336)); !truthy(t36336) ? t36336 : Value(less(f2177(9.0, world_19902, i_20911), Value(0.42), 0)); }))) {
{
(void)({ const Value t36337 = get(world_19902, NM(79), SITE(23337)); ({ const Value t36338[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), x_20918, Value(y_20919), Value(m3_20906), made(SHAPE(415), {Value((7.4 + (2.0 * num(f2177(1.0, world_19902, i_20911))))), Value(2.0), ({ Value t36339 = get(world_19902, NM(137), SITE(23338)); add(t36339, Value((num(i_20911->v) * 7.0))); })})}; invoke(t36337, NM(412), SITE(23339), t36338, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t36340 = c2_19900->v; invoke(t36340, NM(180), SITE(23340), nullptr, uint32_t(0)); });
(void)({ const Value t36341 = c2_19900->v; ({ const Value t36342[] = {x_20918, Value((y_20919 - H6_20917)), Value(W9_20915), Value(H6_20917)}; invoke(t36341, NM(245), SITE(23341), t36342, uint32_t(4)); }); });
(void)({ Value t36348 = c2_19900->v; ({ const Value t36347 = ({ const Value t36343[] = {({ const Value t36344[] = {({ const Value t36345 = L3_19957->v; ({ const Value t36346[] = {wall5_20922}; invoke(t36345, NM(297), SITE(23342), t36346, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(23343)), Value(0.2)}; call(G.mixc2_1897, undefined, t36344, uint32_t(3)); })}; call(G.css2_1896, undefined, t36343, uint32_t(1)); }); set(t36348, NM(27), t36347, SITE(23344)); t36347; }); });
(void)({ const Value t36349 = c2_19900->v; invoke(t36349, NM(182), SITE(23345), nullptr, uint32_t(0)); });
(void)({ const Value t36350 = c2_19900->v; invoke(t36350, NM(184), SITE(23346), nullptr, uint32_t(0)); });
(void)({ const Value t36351 = c2_19900->v; invoke(t36351, NM(180), SITE(23347), nullptr, uint32_t(0)); });
if (less(gable_20920, Value(0.3), 0)) {
{
(void)({ const Value t36352 = c2_19900->v; ({ const Value t36353[] = {Value((num(x_20918) - (0.4 * m3_20906))), Value((y_20919 - H6_20917))}; invoke(t36352, NM(187), SITE(23348), t36353, uint32_t(2)); }); });
(void)({ const Value t36354 = c2_19900->v; ({ const Value t36355[] = {add(x_20918, Value((W9_20915 / 2.0))), Value(((y_20919 - H6_20917) - (roof5_20921 * 1.3)))}; invoke(t36354, NM(186), SITE(23349), t36355, uint32_t(2)); }); });
(void)({ const Value t36356 = c2_19900->v; ({ const Value t36357[] = {add(add(x_20918, Value(W9_20915)), Value((0.4 * m3_20906))), Value((y_20919 - H6_20917))}; invoke(t36356, NM(186), SITE(23350), t36357, uint32_t(2)); }); });
}
} else {
if (less(gable_20920, Value(0.75), 0)) {
{
(void)({ const Value t36358 = c2_19900->v; ({ const Value t36359[] = {Value((num(x_20918) - (0.4 * m3_20906))), Value((y_20919 - H6_20917))}; invoke(t36358, NM(187), SITE(23351), t36359, uint32_t(2)); }); });
(void)({ const Value t36360 = c2_19900->v; ({ const Value t36361[] = {add(x_20918, Value((0.9 * m3_20906))), Value(((y_20919 - H6_20917) - roof5_20921))}; invoke(t36360, NM(186), SITE(23352), t36361, uint32_t(2)); }); });
(void)({ const Value t36362 = c2_19900->v; ({ const Value t36363[] = {Value((num(add(x_20918, Value(W9_20915))) - (0.9 * m3_20906))), Value(((y_20919 - H6_20917) - roof5_20921))}; invoke(t36362, NM(186), SITE(23353), t36363, uint32_t(2)); }); });
(void)({ const Value t36364 = c2_19900->v; ({ const Value t36365[] = {add(add(x_20918, Value(W9_20915)), Value((0.4 * m3_20906))), Value((y_20919 - H6_20917))}; invoke(t36364, NM(186), SITE(23354), t36365, uint32_t(2)); }); });
Value q2_20928 = add(x_20918, Value((W9_20915 * 0.72)));
(void)({ const Value t36366 = c2_19900->v; ({ const Value t36367[] = {q2_20928, Value(((y_20919 - H6_20917) - (roof5_20921 * 0.8)))}; invoke(t36366, NM(187), SITE(23355), t36367, uint32_t(2)); }); });
(void)({ const Value t36368 = c2_19900->v; ({ const Value t36369[] = {q2_20928, Value((((y_20919 - H6_20917) - roof5_20921) - (1.0 * m3_20906)))}; invoke(t36368, NM(186), SITE(23356), t36369, uint32_t(2)); }); });
(void)({ const Value t36370 = c2_19900->v; ({ const Value t36371[] = {add(q2_20928, Value((0.8 * m3_20906))), Value((((y_20919 - H6_20917) - roof5_20921) - (1.0 * m3_20906)))}; invoke(t36370, NM(186), SITE(23357), t36371, uint32_t(2)); }); });
(void)({ const Value t36372 = c2_19900->v; ({ const Value t36373[] = {add(q2_20928, Value((0.8 * m3_20906))), Value(((y_20919 - H6_20917) - (roof5_20921 * 0.8)))}; invoke(t36372, NM(186), SITE(23358), t36373, uint32_t(2)); }); });
}
} else {
(void)({ const Value t36374 = c2_19900->v; ({ const Value t36375[] = {Value((num(x_20918) - (0.2 * m3_20906))), Value(((y_20919 - H6_20917) - roof5_20921)), Value((W9_20915 + (0.4 * m3_20906))), Value(roof5_20921)}; invoke(t36374, NM(245), SITE(23359), t36375, uint32_t(4)); }); });
}
}
(void)({ const Value t36376 = c2_19900->v; invoke(t36376, NM(185), SITE(23360), nullptr, uint32_t(0)); });
(void)({ Value t36382 = c2_19900->v; ({ const Value t36381 = ({ const Value t36377[] = {({ const Value t36378[] = {({ const Value t36379 = L3_19957->v; ({ const Value t36380[] = {(less(gable_20920, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t36379, NM(405), SITE(23361), t36380, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(23362)), Value(0.2)}; call(G.mixc2_1897, undefined, t36378, uint32_t(3)); })}; call(G.css2_1896, undefined, t36377, uint32_t(1)); }); set(t36382, NM(27), t36381, SITE(23363)); t36381; }); });
(void)({ const Value t36383 = c2_19900->v; invoke(t36383, NM(182), SITE(23364), nullptr, uint32_t(0)); });
(void)({ const Value t36384 = c2_19900->v; invoke(t36384, NM(184), SITE(23365), nullptr, uint32_t(0)); });
double nw_20924 = Jmax(2.0, Jround(((W9_20915 / m3_20906) / 3.0))); bool shopF_20925 = less(f2177(6.0, world_19902, i_20911), Value(0.4), 0); double open__20926 = ({ double t36388 = ({ Value t36387 = ({ const Value t36385[] = {get(L3_19957->v, NM(378), SITE(23366)), f2177(8.0, world_19902, i_20911), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1932, undefined, t36385, uint32_t(5)); }); (num(t36387) * (1.0 - (0.8 * num(({ const Value t36386[] = {hour_19975->v, add(Value(22.0), f2177(9.0, world_19902, i_20911)), add(Value(22.1), f2177(9.0, world_19902, i_20911))}; call(G.ease_259, undefined, t36386, uint32_t(3)); }))))); }); (t36388 * (less(hour_19975->v, add(Value(5.0), f2177(9.0, world_19902, i_20911)), 0) ? 0.2 : 1.0)); });
{ double u_20929 = 0.0;
for (; (u_20929 < fl_20916); (u_20929 = (u_20929 + 1.0))) {
{ double j_20930 = 0.0;
for (; (j_20930 < nw_20924); (j_20930 = (j_20930 + 1.0))) {
{
double wx_20931 = (num(add(x_20918, Value(((W9_20915 * (j_20930 + 0.5)) / nw_20924)))) - (0.55 * m3_20906)); double wy_20932 = (y_20919 - (((u_20929 * 2.9) + 2.3) * m3_20906)); Value on13_20933 = ({ const Value t36391[] = {({ const Value t36392[] = {i_20911->v, Value(j_20930), Value((u_20929 + 7.0))}; call(G.hash_260, undefined, t36392, uint32_t(3)); }), ({ const Value t36393[] = {i_20911->v, Value(j_20930), Value((u_20929 + 8.0))}; call(G.hash_260, undefined, t36393, uint32_t(3)); })}; call(win3_19979->v, undefined, t36391, uint32_t(2)); });
if ((!truthy(u_20929) && shopF_20925)) {
continue;
}
(void)({ Value t36400 = c2_19900->v; ({ const Value t36399 = ({ const Value t36394[] = {({ const Value t36395[] = {({ const Value t36396[] = {({ const Value t36397 = L3_19957->v; ({ const Value t36398[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t36397, NM(297), SITE(23367), t36398, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(23368)), Value(0.3)}; call(G.mixc2_1897, undefined, t36396, uint32_t(3)); }), G.WARM10_1971, Value((0.85 * num(on13_20933)))}; call(G.mixc2_1897, undefined, t36395, uint32_t(3)); })}; call(G.css2_1896, undefined, t36394, uint32_t(1)); }); set(t36400, NM(27), t36399, SITE(23369)); t36399; }); });
(void)({ const Value t36401 = c2_19900->v; ({ const Value t36402[] = {Value(wx_20931), Value(wy_20932), Value((1.1 * m3_20906)), Value((1.35 * m3_20906))}; invoke(t36401, NM(46), SITE(23370), t36402, uint32_t(4)); }); });
if (truthy(({ const bool t36403 = (blur3_20910 < 9.0); !t36403 ? Value(t36403) : Value(u_20929); }))) {
(void)({ const Value t36404 = c2_19900->v; ({ const Value t36405[] = {Value(wx_20931), Value(wy_20932), Value((1.1 * m3_20906)), Value((1.35 * m3_20906))}; invoke(t36404, NM(389), SITE(23371), t36405, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_20925) {
{
(void)({ Value t36411 = c2_19900->v; ({ const Value t36410 = ({ const Value t36406[] = {({ const Value t36407[] = {({ const Value t36408 = L3_19957->v; ({ const Value t36409[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t36408, NM(297), SITE(23372), t36409, uint32_t(1)); }); }), G.WARM10_1971, Value((0.55 * open__20926))}; call(G.mixc2_1897, undefined, t36407, uint32_t(3)); })}; call(G.css2_1896, undefined, t36406, uint32_t(1)); }); set(t36411, NM(27), t36410, SITE(23373)); t36410; }); });
(void)({ const Value t36412 = c2_19900->v; ({ const Value t36413[] = {add(x_20918, Value((0.6 * m3_20906))), Value((y_20919 - (2.4 * m3_20906))), Value((W9_20915 - (1.2 * m3_20906))), Value((2.0 * m3_20906))}; invoke(t36412, NM(46), SITE(23374), t36413, uint32_t(4)); }); });
(void)({ Value t36419 = c2_19900->v; ({ const Value t36418 = ({ const Value t36414[] = {({ const Value t36415 = L3_19957->v; ({ const Value t36416[] = {({ Value t36417 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t36417, double(i32((num(f2177(7.0, world_19902, i_20911)) * 3.0)) | i32(0.0))); })}; invoke(t36415, NM(297), SITE(23375), t36416, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t36414, uint32_t(1)); }); set(t36419, NM(27), t36418, SITE(23376)); t36418; }); });
(void)({ const Value t36420 = c2_19900->v; invoke(t36420, NM(180), SITE(23377), nullptr, uint32_t(0)); });
(void)({ const Value t36421 = c2_19900->v; ({ const Value t36422[] = {add(x_20918, Value((0.4 * m3_20906))), Value((y_20919 - (2.9 * m3_20906)))}; invoke(t36421, NM(187), SITE(23378), t36422, uint32_t(2)); }); });
(void)({ const Value t36423 = c2_19900->v; ({ const Value t36424[] = {Value((num(add(x_20918, Value(W9_20915))) - (0.4 * m3_20906))), Value((y_20919 - (2.9 * m3_20906)))}; invoke(t36423, NM(186), SITE(23379), t36424, uint32_t(2)); }); });
(void)({ const Value t36425 = c2_19900->v; ({ const Value t36426[] = {add(x_20918, Value(W9_20915)), Value((y_20919 - (2.3 * m3_20906)))}; invoke(t36425, NM(186), SITE(23380), t36426, uint32_t(2)); }); });
(void)({ const Value t36427 = c2_19900->v; ({ const Value t36428[] = {x_20918, Value((y_20919 - (2.3 * m3_20906)))}; invoke(t36427, NM(186), SITE(23381), t36428, uint32_t(2)); }); });
(void)({ const Value t36429 = c2_19900->v; invoke(t36429, NM(182), SITE(23382), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2176(const Call& c) { (void)c; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19901 = c.fn->held_()[4]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19902 = c.fn->held_()[7]; Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st4_19903 = c.fn->held_()[19]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2176(f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, world_19902, near13_20044, clearOf_20051, PX_19936, PY_19937, line9_19996, c2_19900, L3_19957, hour_19975, win3_19979, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, kit__20007)); }
// function 59986
Value w2182(const Call& c) { (void)c;      
return made(SHAPE(362), {({ const Value t36662 = ({ const Value t36661[] = {Value(512.0)}; construct(global(NM(1325), SITE(23539)), t36661, uint32_t(1)); }); ({ const Value t36663[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t36662, NM(182), SITE(23540), t36663, uint32_t(1)); }); }), Value(array())});
}
// function 60215
Value w2202(const Call& c) { (void)c;     Value w2_21113 = c[0]; 
return get(w2_21113, NM(224), SITE(23657));
}
// function 60218
Value w2204(const Call& c) { (void)c;   const double k2_21061 = num(c.fn->held_()[0]);  Value w2_21115 = c[0]; 
return element(get(w2_21115, NM(226), SITE(23659)), k2_21061);
}
// at15 61473
Value f2275(Value X_21668, Box* PX_19936, Value zf_21660, Box* PY_19937, Value world_19902, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
return listed({f2364(X_21668, ({ const Value t38599[] = {X_21668}; call(zf_21660, undefined, t38599, uint32_t(1)); }), carX_19931, s2_19923, f3_19921, dz_19913), Value(({ Value t38603 = ({ const Value t38600 = world_19902; ({ const Value t38601[] = {X_21668}; invoke(t38600, NM(42), SITE(24668), t38601, uint32_t(1)); }); }); f2365(t38603, ({ const Value t38602[] = {X_21668}; call(zf_21660, undefined, t38602, uint32_t(1)); }), yh_19933, H0_19930, f3_19921, dz_19913); }))});
}
// function 58823
Value w2414(const Call& c) { (void)c;   Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22496 = c[0]; 
return Value((less(Value((num(get(i_22496, NM(78), SITE(25822))) - 420.0)), X12_20036->v, 0) && less(add(get(i_22496, NM(78), SITE(25823)), Value(420.0)), X02_20035->v, 1)));
}
// rimFrom 58861
Value f2429(Value wet7_22523, double N8_22524, Value edge6_22525, Value RIM3_20064) { Globals& G = *now_; 
double P16_22526 = 70.0; double E2_22527 = (N8_22524 + P16_22526); Value G17_22528 = ({ const Value t40585 = G.drawRoad_6729; Value t40584 = get(t40585, NM(330), SITE(25870)); if (!truthy(t40584)) { t40584 = ({ const Value t40586[] = {Value(900.0)}; construct(global(NM(540), SITE(25872)), t40586, uint32_t(1)); }); set(t40585, NM(330), t40584, SITE(25871)); } t40584; });
{ double i_22530 = (-P16_22526);
for (; (i_22530 < E2_22527); (i_22530 = (i_22530 + 1.0))) {
{
if (truthy(({ const Value t40588[] = {Value(i_22530)}; call(wet7_22523, undefined, t40588, uint32_t(1)); }))) {
{
(void)({ const double t40589 = (-1.0); put(G17_22528, Value((i_22530 + P16_22526)), Value(t40589)); t40589; });
continue;
}
}
double q2_22531 = i_22530;
while ((((q2_22531 + 1.0) < E2_22527) && !truthy(({ const Value t40590[] = {Value((q2_22531 + 1.0))}; call(wet7_22523, undefined, t40590, uint32_t(1)); })))) {
(q2_22531 = (q2_22531 + 1.0));
}
double wide4_22532 = ({ double t40595 = ({ double t40593 = ({ double t40591 = q2_22531; (t40591 - i_22530); }); (t40593 + ((i_22530 > (-P16_22526)) ? (1.0 - num(({ const Value t40592[] = {Value((i_22530 - 1.0)), Value((-1.0))}; call(edge6_22525, undefined, t40592, uint32_t(2)); }))) : 9.0)); }); (t40595 + ((q2_22531 < (E2_22527 - 1.0)) ? (1.0 - num(({ const Value t40594[] = {Value((q2_22531 + 1.0)), Value(1.0)}; call(edge6_22525, undefined, t40594, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t40596 = G17_22528; ({ const Value t40597[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_22532 / 8.0))))), Value((i_22530 + P16_22526)), Value(((q2_22531 + P16_22526) + 1.0))}; invoke(t40596, NM(182), SITE(25873), t40597, uint32_t(3)); }); });
(void)(i_22530 = q2_22531);
}
} }
Value d_22529 = Value(1000000000.0);
{ double i_22533 = (-P16_22526);
for (; (i_22533 < N8_22524); (i_22533 = (i_22533 + 1.0))) {
{
Value g_22534 = element(G17_22528, (i_22533 + P16_22526));
(void)(d_22529 = (less(g_22534, Value(0.0), 3) ? Value(Jmin(num(add(d_22529, Value(1.0))), num(g_22534))) : ({ Value t40600 = d_22529; add(t40600, (((i_22533 > (-P16_22526)) && less(element(G17_22528, ((i_22533 + P16_22526) - 1.0)), Value(0.0), 3)) ? ({ const Value t40599[] = {Value(i_22533), Value(1.0)}; call(edge6_22525, undefined, t40599, uint32_t(2)); }) : Value(1.0))); })));
if ((i_22533 >= 0.0)) {
(void)({ double t40602 = i_22533; ({ const Value t40601 = d_22529; put(RIM3_20064, Value(t40602), t40601); t40601; }); });
}
}
} }
(void)(d_22529 = Value(1000000000.0));
{ double i_22535 = (E2_22527 - 1.0);
for (; (i_22535 >= 0.0); (i_22535 = (i_22535 - 1.0))) {
{
Value g_22536 = element(G17_22528, (i_22535 + P16_22526));
(void)(d_22529 = (less(g_22536, Value(0.0), 3) ? Value(Jmin(num(add(d_22529, Value(1.0))), num(g_22536))) : ({ Value t40605 = d_22529; add(t40605, (((i_22535 < (E2_22527 - 1.0)) && less(element(G17_22528, ((i_22535 + P16_22526) + 1.0)), Value(0.0), 3)) ? ({ const Value t40604[] = {Value(i_22535), Value((-1.0))}; call(edge6_22525, undefined, t40604, uint32_t(2)); }) : Value(1.0))); })));
if (((i_22535 < N8_22524) && ({ Value t40606 = d_22529; less(t40606, element(RIM3_20064, i_22535), 0); }))) {
(void)({ double t40608 = i_22535; ({ const Value t40607 = d_22529; put(RIM3_20064, Value(t40608), t40607); t40607; }); });
}
}
} }
return undefined;
}
// open11 58989
Value f2437(Value k2_22582, Box* land2_19918, Box* n3_22555, Box* f3_19921, double i0_22558, Value R5_22561, Value lv_22579) { 
Value q2_22583 = ({ const Value t40641 = land2_19918->v; ({ const Value t40642[] = {n3_22555->v, f3_19921->v, add(Value(i0_22558), k2_22582)}; invoke(t40641, NM(1417), SITE(25891), t40642, uint32_t(3)); }); });
return ({ const Value t40644 = element(get(R5_22561, NM(488), SITE(25892)), q2_22583); !truthy(t40644) ? t40644 : Value(({ Value t40643 = element(get(R5_22561, NM(203), SITE(25893)), q2_22583); less(t40643, add(lv_22579, Value(0.1)), 0); })); });
}
Value w2437(const Call& c) { (void)c; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_22558 = num(c.fn->held_()[3]); const Value R5_22561 = c.fn->held_()[4]; const Value lv_22579 = c.fn->held_()[5]; return Value(f2437(c[0], land2_19918, n3_22555, f3_19921, i0_22558, R5_22561, lv_22579)); }
// flood2 62601
Value f2476(Value X_22782, Value z_22783, Value dir_22784, double E2_22785, Value reach8_22786, Value hi_22787, double gap3_22788, Box* dz_19913, Box* f3_19921, Box* PX_19936, Box* PY_19937, Value world_19902, Box* right_19935, Value box10_19901, Value pools5_20171, Box* c2_19900, Box* yh_19933, Box* white2_19951, Box* L3_19957, Box* carX_19931, Box* RG_19914, Box* here3_19928, Value edge5_20122, Value A3_20040, Value back5_20123, Value N__20041, Box* bot_19934, Box* s2_19923, Box* H0_19930, Box* ra_19952, Box* rt_19954, Box* rb_19953, double M7_20037, Box* X02_20035, double dX_20034, Value P15_20038) { Globals& G = *now_; if (missing(hi_22787)) hi_22787 = Value(0.0); if (missing(gap3_22788)) gap3_22788 = 0.55; 
Value Z6_22789 = add(z_22783, dz_19913->v); double m3_22790 = (num(f3_19921->v) / num(Z6_22789)); Value x_22791 = f2364(X_22782, z_22783, carX_19931, s2_19923, f3_19921, dz_19913); double y_22792 = f2365(({ const Value t40753 = world_19902; ({ const Value t40754[] = {X_22782}; invoke(t40753, NM(42), SITE(25938), t40754, uint32_t(1)); }); }), z_22783, yh_19933, H0_19930, f3_19921, dz_19913);
if (((E2_22785 < 0.02) || (less(dir_22784, Value(0.0), 1) ? (less(x_22791, right_19935->v, 1) || less(x_22791, Value(({ Value t40755 = get(box10_19901, NM(7), SITE(25939)); (num(t40755) - ((num(reach8_22786) * m3_22790) * 1.2)); })), 0)) : (less(x_22791, get(box10_19901, NM(7), SITE(25940)), 0) || less(x_22791, add(right_19935->v, Value(((num(reach8_22786) * m3_22790) * 1.2))), 1))))) {
return undefined;
}
Value mid5_22793 = add(X_22782, Value(((num(dir_22784) * num(reach8_22786)) * 0.3))); Value had_22794 = ({ const Value t40756 = pools5_20171; ({ const Value t40757[] = {Value(function(w2477, "", 2, {mid5_22793, reach8_22786}, 2)), Value(0.0)}; invoke(t40756, NM(470), SITE(25941), t40757, uint32_t(2)); }); });
(void)({ const Value t40758 = pools5_20171; ({ const Value t40759[] = {listed({mid5_22793, reach8_22786, Value(E2_22785)})}; invoke(t40758, NM(2), SITE(25942), t40759, uint32_t(1)); }); });
Value dodge_22795 = call(G.dodges_2027, undefined, nullptr, uint32_t(0)); double top3_22796 = 5.0; double steps3_22797 = (truthy(({ const Value t40760 = dodge_22795; !truthy(t40760) ? t40760 : Value(!equal(get(c2_19900->v, NM(339), SITE(25943)), Value(true))); })) ? 0.0 : 3.0); Value near__22798 = f2409(X_22782, world_19902); double tall2_22799 = Jmax(0.8, ((y_22792 - num(yh_19933->v)) / m3_22790)); Value T6_22800 = ({ const Value t40761[] = {made(SHAPE(439), {Z6_22789, Value(tall2_22799), f3_19921->v, dir_22784, hi_22787, reach8_22786, Value(gap3_22788), listed({Value((num((less(near__22798, Value(90.0), 0) ? near__22798 : Value((num(z_22783) - 2.0)))) - num(z_22783))), Value((num(f2408(X_22782, world_19902)) - num(z_22783)))}), Value(((less(f2369(TX(1679), RG_19914, ra_19952, rt_19954, rb_19953), Value(0.4), 1) || less(white2_19951->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_22797), get(L3_19957->v, NM(783), SITE(25944)), Value(top3_22796)})}; call(G.patch2_6561, undefined, t40761, uint32_t(1)); });
if (!truthy(T6_22800)) {
return undefined;
}
Value k2_22801 = ({ const Value t40762[] = {Value(((E2_22785 / num(add(Value(1.0), had_22794))) / top3_22796))}; call(G.clamp4_256, undefined, t40762, uint32_t(1)); }); double up6_22802 = (({ double t40767 = f2365(({ const Value t40763 = world_19902; ({ const Value t40764[] = {add(X_22782, Value((num(dir_22784) * 25.0)))}; invoke(t40763, NM(42), SITE(25945), t40764, uint32_t(1)); }); }), z_22783, yh_19933, H0_19930, f3_19921, dz_19913); (t40767 - f2365(({ const Value t40765 = world_19902; ({ const Value t40766[] = {X_22782}; invoke(t40765, NM(42), SITE(25946), t40766, uint32_t(1)); }); }), z_22783, yh_19933, H0_19930, f3_19921, dz_19913)); }) / (25.0 * m3_22790)); double lean5_22803 = ((num(x_22791) - num(carX_19931->v)) / (tall2_22799 * m3_22790));

(void)({ const Value t40768 = c2_19900->v; invoke(t40768, NM(35), SITE(25947), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_19914->v, get(here3_19928->v, NM(404), SITE(25948))), NM(159), SITE(25949)))) {
{
(void)({ const Value t40769 = c2_19900->v; invoke(t40769, NM(180), SITE(25950), nullptr, uint32_t(0)); });
(void)f2448(A3_20040, undefined, M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)f2449(N__20041, undefined, M7_20037, c2_19900, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)({ const Value t40770 = c2_19900->v; invoke(t40770, NM(317), SITE(25951), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_19900->v, NM(339), SITE(25952)), Value(true))) {
{
(void)({ const Value t40771 = TX(1946); set(c2_19900->v, NM(238), t40771, SITE(25953)); t40771; });
(void)({ Value t40773 = c2_19900->v; ({ const double t40772 = ((Jpow((1.0 + (num(k2_22801) * top3_22796)), (1.0 / steps3_22797)) - 1.0) / (Jpow((1.0 + top3_22796), (1.0 / steps3_22797)) - 1.0)); set(t40773, NM(30), Value(t40772), SITE(25954)); t40772; }); });
(void)f2478(c2_19900->v, dir_22784, up6_22802, lean5_22803, x_22791, y_22792);
{ double i_22821 = 0.0;
for (; (i_22821 < steps3_22797); (i_22821 = (i_22821 + 1.0))) {
(void)({ const Value t40775 = c2_19900->v; ({ const Value t40776[] = {get(T6_22800, NM(792), SITE(25955)), get(T6_22800, NM(255), SITE(25956)), get(T6_22800, NM(257), SITE(25957)), Value(({ Value t40777 = get(T6_22800, NM(256), SITE(25958)); (num(t40777) - num(get(T6_22800, NM(255), SITE(25959)))); })), Value(({ Value t40778 = get(T6_22800, NM(258), SITE(25960)); (num(t40778) - num(get(T6_22800, NM(257), SITE(25961)))); }))}; invoke(t40775, NM(47), SITE(25962), t40776, uint32_t(5)); }); });
} }
(void)({ const Value t40779 = c2_19900->v; invoke(t40779, NM(40), SITE(25963), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_22795)) {
{
(void)({ const Value t40780 = TX(1947); set(c2_19900->v, NM(238), t40780, SITE(25964)); t40780; });
(void)({ const Value t40781 = k2_22801; set(c2_19900->v, NM(30), t40781, SITE(25965)); t40781; });
(void)f2478(c2_19900->v, dir_22784, up6_22802, lean5_22803, x_22791, y_22792);
(void)({ const Value t40782 = c2_19900->v; ({ const Value t40783[] = {get(T6_22800, NM(792), SITE(25966)), get(T6_22800, NM(255), SITE(25967)), get(T6_22800, NM(257), SITE(25968)), Value(({ Value t40784 = get(T6_22800, NM(256), SITE(25969)); (num(t40784) - num(get(T6_22800, NM(255), SITE(25970)))); })), Value(({ Value t40785 = get(T6_22800, NM(258), SITE(25971)); (num(t40785) - num(get(T6_22800, NM(257), SITE(25972)))); }))}; invoke(t40782, NM(47), SITE(25973), t40783, uint32_t(5)); }); });
(void)({ const Value t40786 = c2_19900->v; invoke(t40786, NM(40), SITE(25974), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_19900->v, NM(1535), SITE(25975))) || !truthy(get(c2_19900->v, NM(246), SITE(25976))))) {
{
(void)({ const Value t40787 = c2_19900->v; invoke(t40787, NM(40), SITE(25977), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_22805 = ({ const Value t40788 = c2_19900->v; invoke(t40788, NM(246), SITE(25978), nullptr, uint32_t(0)); }); Value xs_22806 = ({ const Value t40789 = listed({get(T6_22800, NM(255), SITE(25979)), get(T6_22800, NM(256), SITE(25980))}); ({ const Value t40790[] = {Value(function(w2479, "", 1, {T6_22800, x_22791, dir_22784, Value(lean5_22803)}, 2))}; invoke(t40789, NM(501), SITE(25981), t40790, uint32_t(1)); }); }); Value ys_22807 = ({ const Value t40791 = listed({get(T6_22800, NM(255), SITE(25982)), get(T6_22800, NM(256), SITE(25983))}); ({ const Value t40792[] = {Value(function(w2481, "", 1, {T6_22800, Value(y_22792), Value(up6_22802)}, 2))}; invoke(t40791, NM(501), SITE(25984), t40792, uint32_t(1)); }); }); double x02_22808 = std::floor(num(({ double t40797 = ({ Value t40796 = get(M_2_22805, NM(126), SITE(25985)); (num(t40796) * ({ Value t40795 = get(box10_19901, NM(7), SITE(25986)); Jmax(num(t40795), num(({ const Value t40793 = global(NM(14), SITE(25987)); ({ Arr* t40794 = array(1); spread(t40794, xs_22806); const Value t40794r = invoke(t40793, NM(252), SITE(25988), t40794->a, uint32_t(t40794->n)); keep(t40794); t40794r; }); }))); })); }); add(Value(t40797), get(M_2_22805, NM(247), SITE(25989))); }))); double x2_22809 = std::ceil(num(({ double t40801 = ({ Value t40800 = get(M_2_22805, NM(126), SITE(25990)); (num(t40800) * Jmin(num(right_19935->v), num(({ const Value t40798 = global(NM(14), SITE(25991)); ({ Arr* t40799 = array(1); spread(t40799, xs_22806); const Value t40799r = invoke(t40798, NM(251), SITE(25992), t40799->a, uint32_t(t40799->n)); keep(t40799); t40799r; }); })))); }); add(Value(t40801), get(M_2_22805, NM(247), SITE(25993))); }))); double y02_22810 = std::floor(num(({ double t40806 = ({ Value t40805 = get(M_2_22805, NM(248), SITE(25994)); (num(t40805) * ({ Value t40804 = get(box10_19901, NM(8), SITE(25995)); Jmax(num(t40804), num(({ const Value t40802 = global(NM(14), SITE(25996)); ({ Arr* t40803 = array(1); spread(t40803, ys_22807); const Value t40803r = invoke(t40802, NM(252), SITE(25997), t40803->a, uint32_t(t40803->n)); keep(t40803); t40803r; }); }))); })); }); add(Value(t40806), get(M_2_22805, NM(202), SITE(25998))); }))); double y2_22811 = std::ceil(num(({ double t40810 = ({ Value t40809 = get(M_2_22805, NM(248), SITE(25999)); (num(t40809) * Jmin(num(bot_19934->v), num(({ const Value t40807 = global(NM(14), SITE(26000)); ({ Arr* t40808 = array(1); spread(t40808, ys_22807); const Value t40808r = invoke(t40807, NM(251), SITE(26001), t40808->a, uint32_t(t40808->n)); keep(t40808); t40808r; }); })))); }); add(Value(t40810), get(M_2_22805, NM(202), SITE(26002))); }))); double w0_22812 = (x2_22809 - x02_22808); double h0_22813 = (y2_22811 - y02_22810);
if (((w0_22812 < 2.0) || (h0_22813 < 2.0))) {
{
(void)({ const Value t40811 = c2_19900->v; invoke(t40811, NM(40), SITE(26003), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t40812 = G.pool__2025; if (t40812.none()) { t40812 = ({ const Value t40813 = global(NM(5), SITE(26004)); ({ const Value t40814[] = {TX(19)}; invoke(t40813, NM(41), SITE(26005), t40814, uint32_t(1)); }); }); G.pool__2025 = t40812; } t40812; });
if ((less(get(G.pool__2025, NM(29), SITE(26006)), Value(w0_22812), 0) || less(get(G.pool__2025, NM(42), SITE(26007)), Value(h0_22813), 0))) {
{
(void)({ Value t40816 = G.pool__2025; ({ const double t40815 = Jmax(num(get(G.pool__2025, NM(29), SITE(26008))), w0_22812); set(t40816, NM(29), Value(t40815), SITE(26009)); t40815; }); });
(void)({ Value t40818 = G.pool__2025; ({ const double t40817 = Jmax(num(get(G.pool__2025, NM(42), SITE(26010))), h0_22813); set(t40818, NM(42), Value(t40817), SITE(26011)); t40817; }); });
}
}
Value p_22814 = ({ const Value t40819 = G.pool__2025; ({ const Value t40820[] = {TX(20)}; invoke(t40819, NM(43), SITE(26012), t40820, uint32_t(1)); }); });
(void)({ const Value t40821 = c2_19900->v; ({ const Value t40822[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40821, NM(568), SITE(26013), t40822, uint32_t(6)); }); });
(void)({ const Value t40823 = TX(623); set(c2_19900->v, NM(238), t40823, SITE(26014)); t40823; });
double part__22815 = ((Jpow((1.0 + (num(k2_22801) * top3_22796)), (1.0 / steps3_22797)) - 1.0) / (Jpow((1.0 + top3_22796), (1.0 / steps3_22797)) - 1.0));
{ double i_22826 = 0.0;
for (; (i_22826 < steps3_22797); (i_22826 = (i_22826 + 1.0))) {
{
(void)({ const Value t40825 = p_22814; ({ const Value t40826[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t40825, NM(568), SITE(26015), t40826, uint32_t(6)); }); });
(void)({ const Value t40827 = TX(110); set(p_22814, NM(238), t40827, SITE(26016)); t40827; });
(void)({ const Value t40828 = p_22814; ({ const Value t40829[] = {get(c2_19900->v, NM(1535), SITE(26017)), Value(x02_22808), Value(y02_22810), Value(w0_22812), Value(h0_22813), Value(0.0), Value(0.0), Value(w0_22812), Value(h0_22813)}; invoke(t40828, NM(47), SITE(26018), t40829, uint32_t(9)); }); });
(void)({ const Value t40830 = TX(1948); set(p_22814, NM(238), t40830, SITE(26019)); t40830; });
(void)({ const Value t40831 = p_22814; ({ const Value t40832[] = {get(M_2_22805, NM(126), SITE(26020)), get(M_2_22805, NM(127), SITE(26021)), get(M_2_22805, NM(160), SITE(26022)), get(M_2_22805, NM(248), SITE(26023)), Value((num(get(M_2_22805, NM(247), SITE(26024))) - x02_22808)), Value((num(get(M_2_22805, NM(202), SITE(26025))) - y02_22810))}; invoke(t40831, NM(568), SITE(26026), t40832, uint32_t(6)); }); });
(void)f2478(p_22814, dir_22784, up6_22802, lean5_22803, x_22791, y_22792);
(void)({ const Value t40833 = p_22814; ({ const Value t40834[] = {get(T6_22800, NM(792), SITE(26027)), get(T6_22800, NM(255), SITE(26028)), get(T6_22800, NM(257), SITE(26029)), Value(({ Value t40835 = get(T6_22800, NM(256), SITE(26030)); (num(t40835) - num(get(T6_22800, NM(255), SITE(26031)))); })), Value(({ Value t40836 = get(T6_22800, NM(258), SITE(26032)); (num(t40836) - num(get(T6_22800, NM(257), SITE(26033)))); }))}; invoke(t40833, NM(47), SITE(26034), t40834, uint32_t(5)); }); });
(void)({ const Value t40837 = TX(1949); set(p_22814, NM(238), t40837, SITE(26035)); t40837; });
(void)({ const Value t40838 = TX(291); set(p_22814, NM(27), t40838, SITE(26036)); t40838; });
(void)({ const Value t40839 = p_22814; ({ const Value t40840[] = {add(get(T6_22800, NM(255), SITE(26037)), Value(2.0)), add(get(T6_22800, NM(257), SITE(26038)), Value(2.0)), Value((({ Value t40841 = get(T6_22800, NM(256), SITE(26039)); (num(t40841) - num(get(T6_22800, NM(255), SITE(26040)))); }) - 4.0)), Value((({ Value t40842 = get(T6_22800, NM(258), SITE(26041)); (num(t40842) - num(get(T6_22800, NM(257), SITE(26042)))); }) - 4.0))}; invoke(t40839, NM(46), SITE(26043), t40840, uint32_t(4)); }); });
(void)({ const double t40843 = part__22815; set(c2_19900->v, NM(30), Value(t40843), SITE(26044)); t40843; });
(void)({ const Value t40844 = c2_19900->v; ({ const Value t40845[] = {G.pool__2025, Value(0.0), Value(0.0), Value(w0_22812), Value(h0_22813), Value(x02_22808), Value(y02_22810), Value(w0_22812), Value(h0_22813)}; invoke(t40844, NM(47), SITE(26045), t40845, uint32_t(9)); }); });
}
} }
(void)({ const Value t40846 = c2_19900->v; invoke(t40846, NM(40), SITE(26046), nullptr, uint32_t(0)); });
return undefined;
}
// end 62703
Value f2486(Value s2_22900, double D10_22858, Value H6_22863, double i0_22860, double R5_22859) { 
double q2_22901 = std::floor((num(s2_22900) / D10_22858)); double f3_22902 = ((num(s2_22900) / D10_22858) - q2_22901);
return ({ Value t41116 = f2485(q2_22901, H6_22863, i0_22860, R5_22859); add(t41116, Value((({ Value t41115 = f2485((q2_22901 + 1.0), H6_22863, i0_22860, R5_22859); (num(t41115) - num(f2485(q2_22901, H6_22863, i0_22860, R5_22859))); }) * f3_22902))); });
}
// function 65702
Value w2543(const Call& c) { (void)c;   const Value front6_23149 = c.fn->held_()[0]; const Value t_23153 = c.fn->held_()[1];   
return listed({front6_23149, t_23153});
}
// porch 67326
Value f2597(double h4_23546, Value col_23547, Value P15_23519, double W9_23525, Value trim_23528, Value mat5_23521, Value L3_23523, Value K_23518, Value c2_23524) { Globals& G = *now_; 
(void)({ const Value t42518 = P15_23519; ({ const Value t42519[] = {listed({listed({Value((-0.4)), Value(h4_23546)}), listed({Value((-0.1)), Value((h4_23546 + 0.75))}), listed({Value((W9_23525 + 0.1)), Value((h4_23546 + 0.75))}), listed({Value((W9_23525 + 0.4)), Value(h4_23546)})}), col_23547}; invoke(t42518, NM(275), SITE(27162), t42519, uint32_t(2)); }); });
Value l_23548 = Value(array());
{ double e_23549 = 0.0;
for (; (e_23549 <= 3.0); (e_23549 = (e_23549 + 1.0))) {
(void)({ const Value t42521 = l_23548; ({ const Value t42522[] = {listed({listed({Value((0.15 + ((e_23549 * (W9_23525 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_23549 * (W9_23525 - 0.3)) / 3.0))), Value(h4_23546)})})}; invoke(t42521, NM(2), SITE(27163), t42522, uint32_t(1)); }); });
} }
(void)({ const Value t42523 = P15_23519; ({ const Value t42524[] = {l_23548, trim_23528, Value(Jmax(1.3, (0.16 * num(get(P15_23519, NM(265), SITE(27164))))))}; invoke(t42523, NM(276), SITE(27165), t42524, uint32_t(3)); }); });
(void)({ const Value t42525 = P15_23519; ({ const Value t42526[] = {Value((-0.3)), Value(0.0), Value((W9_23525 + 0.6)), Value(0.26), ({ const Value t42527[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_23521, undefined, t42527, uint32_t(1)); })}; invoke(t42525, NM(113), SITE(27166), t42526, uint32_t(5)); }); });
if (less(get(L3_23523, NM(224), SITE(27167)), Value(0.01), 1)) {
{
(void)({ const Value t42530 = ({ const Value t42528 = K_23518; ({ const Value t42529[] = {G.WARM11_2159, Value((0.1 * num(get(L3_23523, NM(224), SITE(27168)))))}; invoke(t42528, NM(263), SITE(27169), t42529, uint32_t(2)); }); }); set(c2_23524, NM(27), t42530, SITE(27170)); t42530; });
(void)({ const Value t42531 = c2_23524; ({ const Value t42532[] = {({ const Value t42533 = P15_23519; ({ const Value t42534[] = {Value(0.0)}; invoke(t42533, NM(114), SITE(27171), t42534, uint32_t(1)); }); }), ({ const Value t42535 = P15_23519; ({ const Value t42536[] = {Value(h4_23546)}; invoke(t42535, NM(271), SITE(27172), t42536, uint32_t(1)); }); }), Value((W9_23525 * num(get(P15_23519, NM(265), SITE(27173))))), Value((h4_23546 * num(get(P15_23519, NM(265), SITE(27174)))))}; invoke(t42531, NM(46), SITE(27175), t42532, uint32_t(4)); }); });
}
}
return undefined;
}
// function 69037
Value w2694(const Call& c) { (void)c;   const Value c2_24162 = c.fn->held_()[0];   
return ({ const Value t43841 = c2_24162; invoke(t43841, NM(182), SITE(27940), nullptr, uint32_t(0)); });
}
// function 72805
Value w2709(const Call& c) { (void)c;   const double a2_24326 = num(c.fn->held_()[0]); const double w_24327 = num(c.fn->held_()[1]); const double h4_24328 = num(c.fn->held_()[2]);  Value u_24345 = c[0]; 
return listed({Value((a2_24326 + (w_24327 * num(u_24345)))), Value(((h4_24328 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_24345) * M_PI) * 3.0))))))});
}
// function 73005
Value w2735(const Call& c) { (void)c;   const Value X_24502 = c.fn->held_()[0];  Value q3_24503 = c[0]; 
return Value(((equal(get(q3_24503, NM(57), SITE(28390)), TX(204)) && less(get(q3_24503, NM(139), SITE(28391)), Value(100.0), 0)) && (std::fabs((num(get(q3_24503, NM(78), SITE(28392))) - num(X_24502))) < 50.0)));
}
// l 73751
Value f2753(double y_24590, double k_24591, double x_24585, double r_24586, Value s2_24587, Value P15_24583, Value wood4_24588) { Globals& G = *now_; 
Value t_24592 = Value(array());
{ double i_24593 = 0.0;
for (; (i_24593 <= 18.0); (i_24593 = (i_24593 + 1.0))) {
{
double u_24594 = (((i_24593 / 18.0) * 2.0) - 1.0); double a2_24595 = (x_24585 + (u_24594 * r_24586));
(void)({ const Value t44675 = t_24592; ({ const Value t44676[] = {listed({listed({Value((a2_24595 + (0.2 * (num(({ const Value t44677[] = {s2_24587, Value(i_24593), Value(k_24591)}; call(G.hash_260, undefined, t44677, uint32_t(3)); })) - 0.5)))), Value((y_24590 * (1.0 - (u_24594 * u_24594))))}), listed({Value((a2_24595 + (0.35 * (num(({ const Value t44678[] = {s2_24587, Value(i_24593), Value((k_24591 + 1.0))}; call(G.hash_260, undefined, t44678, uint32_t(3)); })) - 0.5)))), Value((((y_24590 * (1.0 - (u_24594 * u_24594))) + 1.0) + (0.4 * num(({ const Value t44679[] = {s2_24587, Value(i_24593), Value((k_24591 + 2.0))}; call(G.hash_260, undefined, t44679, uint32_t(3)); })))))})})}; invoke(t44675, NM(2), SITE(28468), t44676, uint32_t(1)); }); });
}
} }
(void)({ const Value t44680 = P15_24583; ({ const Value t44681[] = {t_24592, wood4_24588, Value(Jmax(1.0, (0.1 * num(get(P15_24583, NM(265), SITE(28469))))))}; invoke(t44680, NM(276), SITE(28470), t44681, uint32_t(3)); }); });
(void)({ const Value t44682 = P15_24583; ({ const Value t44683[] = {listed({listed({listed({Value((x_24585 - r_24586)), Value(0.7)}), listed({Value((x_24585 - (r_24586 * 0.5))), Value((0.7 + (y_24590 * 0.75)))}), listed({Value(x_24585), Value((0.7 + y_24590))}), listed({Value((x_24585 + (r_24586 * 0.5))), Value((0.7 + (y_24590 * 0.75)))}), listed({Value((x_24585 + r_24586)), Value(0.7)})})}), wood4_24588, Value(Jmax(1.0, (0.09 * num(get(P15_24583, NM(265), SITE(28471))))))}; invoke(t44682, NM(276), SITE(28472), t44683, uint32_t(3)); }); });
return undefined;
}
// Y 75373
Value w2783(const Call& c) { (void)c;   const Value P15_24754 = c.fn->held_()[0]; const double H6_24784 = num(c.fn->held_()[1]);  Value b_24790 = c[0]; 
return ({ const Value t45148 = P15_24754; ({ const Value t45149[] = {add(add(b_24790, Value(H6_24784)), Value(0.4))}; invoke(t45148, NM(271), SITE(28742), t45149, uint32_t(1)); }); });
}
// function 77222
Value w2886(const Call& c) { (void)c;     Value q2_25603 = c[0]; 
return (({ Value t46856 = get(q2_25603, NM(76), SITE(29812)); !equal(t46856, ({ 0.0; undefined; })); }) ? listed({get(q2_25603, NM(78), SITE(29806)), get(q2_25603, NM(76), SITE(29807))}) : listed({Value(({ Value t46854 = get(q2_25603, NM(78), SITE(29808)); (num(t46854) - (equal(get(q2_25603, NM(57), SITE(29809)), TX(41)) ? 70.0 : 16.0)); })), ({ Value t46855 = get(q2_25603, NM(78), SITE(29810)); add(t46855, Value((equal(get(q2_25603, NM(57), SITE(29811)), TX(41)) ? 70.0 : 16.0))); })}));
}
// function 77362
Value w2903(const Call& c) { (void)c;   const Value c2_25692 = c.fn->held_()[0];  Value p_25724 = c[0]; Value i_25725 = c[1]; 
return ({ const Value t47016 = c2_25692; const Value t47017 = element(t47016, (truthy(i_25725) ? TX(116) : TX(117))); ({ const Value t47018[] = {element(p_25724, 0.0), Value((num(element(p_25724, 1.0)) - 0.5))}; call(t47017, t47016, t47018, uint32_t(2)); }); });
}
// spread3 87184
double f3080(double n3_27389, Box* i_27382, Value world_27370) { Globals& G = *now_; 
Value v_27390 = ({ double t50487 = ((num(i_27382->v) * 0.6180339887) * ((n3_27389 == 1.0) ? 1.0 : 2.0)); add(Value(t50487), ({ const Value t50486[] = {get(world_27370, NM(137), SITE(31891)), Value(2370.0), Value(n3_27389)}; call(G.hash_260, undefined, t50486, uint32_t(3)); })); });
return (num(v_27390) - std::floor(num(v_27390)));
}
// function 87236
Value w3086(const Call& c) { (void)c;   const double a2_27404 = num(c.fn->held_()[0]); const double w_27405 = num(c.fn->held_()[1]);  Value __27440 = c[0]; Value e_27441 = c[1]; 
return listed({listed({Value((a2_27404 + ((num(e_27441) * w_27405) / 4.0))), Value(0.5)}), listed({Value((a2_27404 + ((num(e_27441) * w_27405) / 4.0))), Value(3.1)})});
}
// function 87914
Value w3118(const Call& c) { (void)c;     Value __27775 = c[0]; Value e_27776 = c[1]; 
return listed({Value((3.0 + (num(e_27776) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_27776) * 1.6)))))});
}
// function 88011
Value w3125(const Call& c) { (void)c;   const Value w_27821 = c.fn->held_()[0];  Value __27847 = c[0]; Value e_27848 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_27848) * (num(w_27821) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_27848) * (num(w_27821) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 91035
Value w3158(const Call& c) { (void)c;     Value a2_28127 = c[0]; Value b_28128 = c[1]; 
return Value(({ Value t52516 = get(b_28128, NM(78), SITE(32972)); (num(t52516) - num(get(a2_28127, NM(78), SITE(32973)))); }));
}
// function 92538
Value w3179(const Call& c) { (void)c;     Value v_28272 = c[0]; 
return Value((num(v_28272) * 0.7));
}
// lift2 92721
Value f3198(Value K_28390, double X_28391, Value z_28392, Value g_28393, double h4_28394, Value r_28395) { Globals& G = *now_; 
if (truthy(get(K_28390, NM(1632), SITE(33253)))) {
return undefined;
}
double u_28396 = ({ double t52902 = ({ Value t52901 = get(K_28390, NM(154), SITE(33254)); (num(t52901) * (0.05 + (0.04 * num(r_28395)))); }); (t52902 + (num(r_28395) * 9.0)); }); double q2_28397 = Jmod((Jmod(u_28396, 2.0) + 2.0), 2.0); double y_28398 = (h4_28394 * num(({ const Value t52903[] = {Value(((q2_28397 < 1.0) ? q2_28397 : (2.0 - q2_28397))), Value(0.12), Value(0.88)}; call(G.ease_259, undefined, t52903, uint32_t(3)); }))); double m3_28399 = ({ Value t52904 = get(K_28390, NM(202), SITE(33255)); (num(t52904) / num(add(z_28392, get(K_28390, NM(314), SITE(33256))))); }); Value x_28400 = ({ const Value t52905 = K_28390; ({ const Value t52906[] = {Value(X_28391), z_28392}; invoke(t52905, NM(323), SITE(33257), t52906, uint32_t(2)); }); }); Value Y_28401 = ({ const Value t52907 = K_28390; ({ const Value t52908[] = {add(g_28393, Value(y_28398)), z_28392}; invoke(t52907, NM(324), SITE(33258), t52908, uint32_t(2)); }); }); double e_28402 = Jmax(1.6, (2.4 * m3_28399));
(void)({ Value t52912 = get(K_28390, NM(160), SITE(33260)); ({ const Value t52911 = ({ const Value t52909 = K_28390; ({ const Value t52910[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t52909, NM(263), SITE(33259), t52910, uint32_t(2)); }); }); set(t52912, NM(27), t52911, SITE(33261)); t52911; }); });
(void)({ const Value t52913 = get(K_28390, NM(160), SITE(33262)); ({ const Value t52914[] = {Value((num(x_28400) - (e_28402 / 2.0))), Value((num(Y_28401) - e_28402)), Value(e_28402), Value(e_28402)}; invoke(t52913, NM(46), SITE(33263), t52914, uint32_t(4)); }); });
(void)({ const Value t52915[] = {K_28390, x_28400, Value((num(Y_28401) - (e_28402 / 2.0))), Value((3.2 * e_28402)), G.WARM20_2962, Value(0.45)}; call(G.glow3_2514, undefined, t52915, uint32_t(6)); });
return undefined;
}
// function 93394
Value w3282(const Call& c) { (void)c;   const Value K_28857 = c.fn->held_()[0]; const Value Q6_28858 = c.fn->held_()[1]; const Value U2_28859 = c.fn->held_()[2]; const double X_28864 = num(c.fn->held_()[3]); const Value i_28862 = c.fn->held_()[4];   
return f3288(K_28857, Q6_28858, U2_28859, Value(X_28864), i_28862);
}
// function 94361
Value w3389(const Call& c) { (void)c;   const Value cl_29549 = c.fn->held_()[0];  Value x_29559 = c[0]; Value e_29560 = c[1]; Value y_29561 = c[2]; 
return ({ const Value t55728 = ({ const Value t55727[] = {x_29559, e_29560, y_29561}; call(cl_29549, undefined, t55727, uint32_t(3)); }); ({ const Value t55729[] = {Value(function(w3390, "", 0, {e_29560}, 2))}; invoke(t55728, NM(16), SITE(35007), t55729, uint32_t(1)); }); });
}
// frame2 95205
Value f3425(Value K_29953, Value q2_29954, Value S37_29955, Value X_29956) { Globals& G = *now_; 
Value k_29957 = ({ const Value t56491 = get(q2_29954, NM(1622), SITE(35471)); ({ const Value t56492[] = {X_29956}; invoke(t56491, NM(383), SITE(35472), t56492, uint32_t(1)); }); }); Value o_29958 = element(get(S37_29955, NM(143), SITE(35473)), k_29957); bool move3_29959 = (std::fabs(num(element(get(S37_29955, NM(188), SITE(35474)), k_29957))) > 0.01); const Value t56493 = K_29953; needObject(t56493); Value c2_29960 = get(t56493, NM(160), SITE(35475)); Value f3_29961 = get(t56493, NM(202), SITE(35476)); Value dz_29962 = get(t56493, NM(314), SITE(35477)); Value time_29963 = get(t56493, NM(154), SITE(35478)); double m3_29964 = (num(f3_29961) / num(add(G.Z0_3085, dz_29962))); double m1_29965 = (num(f3_29961) / num(add(G.Z1_3086, dz_29962))); const Value t56495 = ({ const Value t56494[] = {K_29953, X_29956}; call(G.quadOf_3113, undefined, t56494, uint32_t(2)); }); needObject(t56495); Value p_29966 = get(t56495, NM(254), SITE(35479)); Value quad2_29967 = get(t56495, NM(1663), SITE(35480)); double s2_29968 = (less(get(K_29953, NM(78), SITE(35481)), X_29956, 1) ? 1.0 : (-1.0)); double r_29969 = Jmax(0.0, (num(k_29957) - 1.0)); double light5_29970 = 0.8; Value steel_29971 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_29972 = ({ double t56497 = ({ double t56496 = G.GATE_2919; (t56496 - G.HALF3_3088); }); (t56497 + (G.HALF3_3088 * num(o_29958))); });
{
Value P16_29978 = ({ Arr* t56498 = array(4); t56498->push(K_29953); spread(t56498, ({ const Value t56499[] = {Value((num(G.Z1_3086) - 0.1)), Value(0.0)}; call(p_29966, undefined, t56499, uint32_t(2)); })); t56498->push(Value(m1_29965)); t56498->push(({ const Value t56500 = K_29953; ({ const Value t56501[] = {G.BLACK17_3090, Value(0.6)}; invoke(t56500, NM(263), SITE(35482), t56501, uint32_t(2)); }); })); const Value t56498r = call(G.pen5_2513, undefined, t56498->a, uint32_t(t56498->n)); keep(t56498); t56498r; });
(void)({ const double t56502 = 0.8; set(c2_29960, NM(183), Value(t56502), SITE(35483)); t56502; });
(void)({ const Value t56503 = P16_29978; ({ const Value t56504[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_3087), ({ const Value t56505[] = {K_29953, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_29970)}; call(G.lit5_3095, undefined, t56505, uint32_t(3)); }), Value(true)}; invoke(t56503, NM(113), SITE(35484), t56504, uint32_t(6)); }); });
(void)({ const Value t56506 = P16_29978; ({ const Value t56507[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_3087), ({ const Value t56508[] = {K_29953, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_29970)}; call(G.lit5_3095, undefined, t56508, uint32_t(3)); }), Value(true)}; invoke(t56506, NM(113), SITE(35485), t56507, uint32_t(6)); }); });
for (Walk t56509(listed({Value((-0.42)), Value(0.3)})); t56509.next();) { Value e_29982 = t56509.now();
(void)({ const Value t56510 = P16_29978; ({ const Value t56511[] = {e_29982, Value(0.0), Value(0.12), Value(G.H3_3087), ({ const Value t56512[] = {K_29953, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_29970)}; call(G.lit5_3095, undefined, t56512, uint32_t(3)); }), Value(false)}; invoke(t56510, NM(113), SITE(35486), t56511, uint32_t(6)); }); });
}
double w2_29979 = (1.0 + (3.2 * (1.0 - num(o_29958))));
(void)({ const Value t56513 = P16_29978; ({ const Value t56514[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_3087)}), listed({Value((-0.85)), Value((w2_29979 + 1.0))})})}), ({ const Value t56515[] = {K_29953, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_29970)}; call(G.lit5_3095, undefined, t56515, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_29965)))}; invoke(t56513, NM(276), SITE(35487), t56514, uint32_t(3)); }); });
(void)({ const Value t56516 = P16_29978; ({ const Value t56517[] = {Value((-1.1)), Value((w2_29979 - 0.4)), Value(0.5), Value(1.4), ({ const Value t56518[] = {K_29953, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_29970)}; call(G.lit5_3095, undefined, t56518, uint32_t(3)); }), Value(true)}; invoke(t56516, NM(113), SITE(35488), t56517, uint32_t(6)); }); });
Value col_29980 = (less(o_29958, Value(0.97), 1) ? G.GREEN5_3092 : ((move3_29959 || less(o_29958, Value(0.0), 1)) ? G.AMBER_2966 : G.RED15_3091)); Value on13_29981 = ({ const bool t56519 = less(o_29958, Value(0.97), 1); t56519 ? Value(t56519) : (move3_29959 ? Value((Jmod((num(time_29963) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t56520 = P16_29978; ({ const Value t56521[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t56522[] = {K_29953, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3095, undefined, t56522, uint32_t(3)); }), Value(true)}; invoke(t56520, NM(113), SITE(35489), t56521, uint32_t(6)); }); });
for (Walk t56523(listed({listed({Value(0.0), G.GREEN5_3092}), listed({Value(1.0), G.AMBER_2966}), listed({Value(2.0), G.RED15_3091})})); t56523.next();) { const Value t56524 = listOf(t56523.now()); Value e_29983 = element(t56524, 0.0); Value q__29984 = element(t56524, 1.0);
(void)({ const Value t56525 = P16_29978; ({ const Value t56526[] = {Value(0.84), Value((2.5 + (num(e_29983) * 0.7))), Value(0.17), ({ const Value t56527 = K_29953; ({ const Value t56528[] = {q__29984, Value((truthy(({ const bool t56529 = equal(q__29984, col_29980); !t56529 ? Value(t56529) : on13_29981; })) ? 1.0 : 0.16))}; invoke(t56527, NM(263), SITE(35490), t56528, uint32_t(2)); }); }), Value(false)}; invoke(t56525, NM(262), SITE(35491), t56526, uint32_t(5)); }); });
}
if (truthy(on13_29981)) {
(void)({ const Value t56530[] = {K_29953, ({ const Value t56531 = P16_29978; ({ const Value t56532[] = {Value(0.84)}; invoke(t56531, NM(114), SITE(35492), t56532, uint32_t(1)); }); }), ({ const Value t56533 = P16_29978; ({ const Value t56534[] = {Value((2.5 + (num(({ const Value t56535 = listed({G.GREEN5_3092, G.AMBER_2966, G.RED15_3091}); ({ const Value t56536[] = {col_29980}; invoke(t56535, NM(383), SITE(35493), t56536, uint32_t(1)); }); })) * 0.7)))}; invoke(t56533, NM(271), SITE(35494), t56534, uint32_t(1)); }); }), Value((2.2 * m1_29965)), col_29980, Value(0.55)}; call(G.glow3_2514, undefined, t56530, uint32_t(6)); });
}
(void)({ const Value t56537 = P16_29978; ({ const Value t56538[] = {Value(toStr(add(k_29957, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t56539[] = {K_29953, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3095, undefined, t56539, uint32_t(3)); })}; invoke(t56537, NM(39), SITE(35495), t56538, uint32_t(5)); }); });
}
double h1_29973 = (({ double t56540 = G.H3_3087; (t56540 + G.HALF3_3088); }) + 0.9); Value wall5_29974 = ({ const Value t56541[] = {K_29953, (equal(get(q2_29954, NM(57), SITE(35496)), TX(349)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_29954, NM(57), SITE(35499)), TX(349)) ? ({ const Value t56542[] = {Value(0.9), Value(0.3), get(get(K_29953, NM(192), SITE(35497)), NM(224), SITE(35498))}; call(G.mix3_257, undefined, t56542, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3095, undefined, t56541, uint32_t(3)); });
(void)({ const Value t56543[] = {G.Z0_3085, G.Z1_3086, Value(G.H3_3087), Value(h1_29973), wall5_29974, Value((1.5 * s2_29968)), Value((1.5 * s2_29968)), Value(0.4)}; call(quad2_29967, undefined, t56543, uint32_t(8)); });
(void)({ const Value t56544[] = {G.Z0_3085, G.Z1_3086, Value((G.H3_3087 - 0.02)), Value((G.H3_3087 + 0.02)), wall5_29974, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_29967, undefined, t56544, uint32_t(8)); });
Value P15_29975 = ({ Arr* t56545 = array(4); t56545->push(K_29953); spread(t56545, ({ const Value t56546[] = {G.Z0_3085, Value(0.0)}; call(p_29966, undefined, t56546, uint32_t(2)); })); t56545->push(Value(m3_29964)); t56545->push(({ const Value t56547 = K_29953; ({ const Value t56548[] = {G.BLACK17_3090, Value(0.6)}; invoke(t56547, NM(263), SITE(35500), t56548, uint32_t(2)); }); })); const Value t56545r = call(G.pen5_2513, undefined, t56545->a, uint32_t(t56545->n)); keep(t56545); t56545r; });
(void)({ const double t56549 = 0.9; set(c2_29960, NM(183), Value(t56549), SITE(35501)); t56549; });
(void)({ const Value t56550 = P15_29975; ({ const Value t56551[] = {Value((-1.5)), Value(G.H3_3087), Value(3.0), Value((h1_29973 - G.H3_3087)), wall5_29974, Value(true)}; invoke(t56550, NM(113), SITE(35502), t56551, uint32_t(6)); }); });
(void)({ const Value t56552 = P15_29975; ({ const Value t56553[] = {Value((-1.15)), Value(G.H3_3087), Value(2.3), Value(((h1_29973 - G.H3_3087) - 0.3)), ({ const Value t56554[] = {K_29953, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3095, undefined, t56554, uint32_t(3)); }), Value(true)}; invoke(t56552, NM(113), SITE(35503), t56553, uint32_t(6)); }); });
for (Walk t56555(listed({Value(((-G.T2_3114) - 0.16)), Value((G.T2_3114 + 0.04))})); t56555.next();) { Value e_29985 = t56555.now();
(void)({ const Value t56556 = P15_29975; ({ const Value t56557[] = {e_29985, Value(G.H3_3087), Value(0.12), Value((G.HALF3_3088 + 0.3)), ({ const Value t56558[] = {K_29953, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3095, undefined, t56558, uint32_t(3)); }), Value(false)}; invoke(t56556, NM(113), SITE(35504), t56557, uint32_t(6)); }); });
}
double top3_29976 = (y_29972 + G.HALF3_3088);
if ((top3_29976 > G.H3_3087)) {
(void)f3426(K_29953, P15_29975, Jmax(G.H3_3087, y_29972), top3_29976, MISSING);
}
double w_29977 = (y_29972 * 1.4);
for (Walk t56559(listed({Value((-0.62)), Value(0.62)})); t56559.next();) { Value e_29986 = t56559.now();
{
(void)({ const Value t56560 = P15_29975; ({ const Value t56561[] = {e_29986, Value((h1_29973 - 0.62)), Value(0.27), ({ const Value t56562[] = {K_29953, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3095, undefined, t56562, uint32_t(3)); }), Value(true)}; invoke(t56560, NM(262), SITE(35505), t56561, uint32_t(5)); }); });
(void)({ const Value t56563 = P15_29975; ({ const Value t56564[] = {listed({listed({listed({Value((num(e_29986) - (0.24 * std::cos(w_29977)))), Value(((h1_29973 - 0.62) - (0.24 * std::sin(w_29977))))}), listed({add(e_29986, Value((0.24 * std::cos(w_29977)))), Value(((h1_29973 - 0.62) + (0.24 * std::sin(w_29977))))})})}), ({ const Value t56565[] = {K_29953, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3095, undefined, t56565, uint32_t(3)); }), Value(1.0)}; invoke(t56563, NM(276), SITE(35506), t56564, uint32_t(3)); }); });
}
}
(void)({ const Value t56566 = P15_29975; ({ const Value t56567[] = {listed({listed({listed({Value((-0.62)), Value((h1_29973 - 0.35))}), listed({Value(0.62), Value((h1_29973 - 0.35))})}), listed({listed({Value(0.0), Value((h1_29973 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_3087, top3_29976))})})}), ({ const Value t56568[] = {K_29953, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3095, undefined, t56568, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_29964)))}; invoke(t56566, NM(276), SITE(35507), t56567, uint32_t(3)); }); });
(void)({ const Value t56569[] = {K_29953, ({ const Value t56570 = P15_29975; ({ const Value t56571[] = {Value(0.0)}; invoke(t56570, NM(114), SITE(35508), t56571, uint32_t(1)); }); }), ({ const Value t56572 = P15_29975; ({ const Value t56573[] = {Value((h1_29973 - 0.5))}; invoke(t56572, NM(271), SITE(35509), t56573, uint32_t(1)); }); }), Value((1.6 * m3_29964)), G.WARM20_2962, Value(0.3)}; call(G.glow3_2514, undefined, t56569, uint32_t(6)); });
(void)({ r_29969; undefined; });
if ((equal(k_29957, Value(0.0)) || equal(k_29957, Value((num(lengthOf(get(q2_29954, NM(1622), SITE(35510)), SITE(35511))) - 1.0))))) {
{
double out10_29987 = (truthy(k_29957) ? 1.0 : (-1.0));
if (({ Value t56574 = get(q2_29954, NM(115), SITE(35512)); equal(t56574, Value((truthy(k_29957) ? (-1.0) : 1.0))); })) {
{
double Y_29988 = (h1_29973 + 0.3);
for (Walk t56575(listed({Value((-1.35)), Value(1.05)})); t56575.next();) { Value e_29989 = t56575.now();
(void)({ const Value t56576 = P15_29975; ({ const Value t56577[] = {e_29989, Value((h1_29973 - 0.1)), Value(0.3), Value(0.5), ({ const Value t56578[] = {K_29953, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3095, undefined, t56578, uint32_t(3)); }), Value(true)}; invoke(t56576, NM(113), SITE(35513), t56577, uint32_t(6)); }); });
}
(void)({ const Value t56579 = P15_29975; ({ const Value t56580[] = {Value((-3.2)), Value(Y_29988), Value(6.4), Value(1.05), ({ const Value t56581[] = {K_29953, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3095, undefined, t56581, uint32_t(3)); }), Value(true)}; invoke(t56579, NM(113), SITE(35514), t56580, uint32_t(6)); }); });
(void)({ const Value t56582 = P15_29975; ({ const Value t56583[] = {({ const Value t56584 = get(q2_29954, NM(65), SITE(35515)); invoke(t56584, NM(1601), SITE(35516), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_29988 + 0.28)), Value(0.74), ({ const Value t56585 = K_29953; ({ const Value t56586[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t56585, NM(263), SITE(35517), t56586, uint32_t(1)); }); })}; invoke(t56582, NM(39), SITE(35518), t56583, uint32_t(5)); }); });
}
}
(void)({ out10_29987; undefined; });
}
}
return undefined;
}
// fuji 98127
Value f3523(Value K_30656) { Globals& G = *now_; 
const Value t58021 = K_30656; needObject(t58021); Value c2_30657 = get(t58021, NM(160), SITE(36386)); Value L3_30658 = get(t58021, NM(192), SITE(36387)); Value css12_30659 = get(t58021, NM(263), SITE(36388)); Value mixc17_30660 = get(t58021, NM(264), SITE(36389)); Value world_30661 = get(t58021, NM(150), SITE(36390)); Value here3_30662 = get(t58021, NM(151), SITE(36391)); Value here__30663 = ({ const Value t58022 = world_30661; ({ const Value t58023[] = {get(K_30656, NM(78), SITE(36392))}; invoke(t58022, NM(118), SITE(36393), t58023, uint32_t(1)); }); }); Value far7_30664 = get(get(here__30663, NM(121), SITE(36394)), NM(1666), SITE(36395)); double on13_30665 = std::fabs(((2.0 * num(({ const Value t58024 = world_30661; ({ const Value t58025[] = {get(K_30656, NM(78), SITE(36396)), Value(function(w3524, "", 1, {}, 2))}; invoke(t58024, NM(329), SITE(36397), t58025, uint32_t(2)); }); }))) - 1.0));
Value X_30666 = null;
if ((on13_30665 < 0.02)) {
return undefined;
}
if (truthy(far7_30664)) {
{
Value a2_30686 = get(here__30663, NM(129), SITE(36398)); Value b_30687 = get(here__30663, NM(76), SITE(36399));
{ Value q2_30688 = undefined;
for (; truthy(({ const Value t58030 = get(get((q2_30688 = ({ const Value t58027 = world_30661; ({ const Value t58028[] = {Value((num(a2_30686) - 1.0))}; invoke(t58027, NM(118), SITE(36400), t58028, uint32_t(1)); }); })), NM(121), SITE(36401)), NM(1666), SITE(36402)); !truthy(t58030) ? t58030 : Value((({ Value t58029 = get(here__30663, NM(129), SITE(36403)); (num(t58029) - num(a2_30686)); }) < 60000.0)); })); ) {
(void)(a2_30686 = get(q2_30688, NM(129), SITE(36404)));
} }
{ Value q2_30689 = undefined;
for (; truthy(({ const Value t58035 = get(get((q2_30689 = ({ const Value t58032 = world_30661; ({ const Value t58033[] = {add(b_30687, Value(1.0))}; invoke(t58032, NM(118), SITE(36405), t58033, uint32_t(1)); }); })), NM(121), SITE(36406)), NM(1666), SITE(36407)); !truthy(t58035) ? t58035 : Value((({ Value t58034 = b_30687; (num(t58034) - num(get(here__30663, NM(76), SITE(36408)))); }) < 60000.0)); })); ) {
(void)(b_30687 = get(q2_30689, NM(76), SITE(36409)));
} }
(void)(X_30666 = Value((num(({ Value t58036 = a2_30686; add(t58036, b_30687); })) / 2.0)));
}
} else {
(void)(X_30666 = ({ const Value t58037[] = {world_30661, get(K_30656, NM(78), SITE(36410))}; call(G.placeOf_3287, undefined, t58037, uint32_t(2)); }));
}
if (looseEqual(X_30666, null)) {
return undefined;
}
double D10_30667 = (truthy(far7_30664) ? 98000.0 : 14500.0); Value x_30668 = ({ const Value t58038 = K_30656; ({ const Value t58039[] = {X_30666, Value(D10_30667)}; invoke(t58038, NM(323), SITE(36411), t58039, uint32_t(2)); }); }); double u_30669 = ((num(get(K_30656, NM(202), SITE(36412))) / D10_30667) * 1000.0);
if ((less(x_30668, Value((num(get(get(K_30656, NM(113), SITE(36413)), NM(7), SITE(36414))) - (26.0 * u_30669))), 0) || less(x_30668, add(get(K_30656, NM(327), SITE(36415)), Value((26.0 * u_30669))), 1))) {
return undefined;
}
double clear2_30670 = ({ double t58045 = ({ double t58042 = (1.0 - num(({ const Value t58040[] = {get(here3_30662, NM(207), SITE(36416)), Value(0.62), Value(0.93)}; call(G.ease_259, undefined, t58040, uint32_t(3)); }))); (t58042 * (1.0 - num(({ const Value t58041[] = {get(here3_30662, NM(134), SITE(36417)), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t58041, uint32_t(3)); })))); }); (t58045 * (1.0 - num(({ const Value t58043[] = {({ const Value t58044 = get(here3_30662, NM(1184), SITE(36418)); truthy(t58044) ? t58044 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t58043, uint32_t(3)); })))); });
if ((clear2_30670 < 0.02)) {
return undefined;
}
Value d_30671 = ({ const Value t58046[] = {K_30656}; call(G.dayOf2_3230, undefined, t58046, uint32_t(1)); }); Value base10_30672 = ({ const Value t58047 = K_30656; ({ const Value t58048[] = {Value((truthy(far7_30664) ? 100.0 : 380.0)), Value(D10_30667)}; invoke(t58047, NM(324), SITE(36419), t58048, uint32_t(2)); }); }); double sun_30674 = ((std::sin(({ Value t58051 = get(get(get(K_30656, NM(347), SITE(36420)), NM(292), SITE(36421)), NM(353), SITE(36422)); (num(t58051) - (num(({ const Value t58049 = world_30661; ({ const Value t58050[] = {get(K_30656, NM(78), SITE(36423))}; invoke(t58049, NM(438), SITE(36424), t58050, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_30675 = ({ const Value t58052[] = {d_30671, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3234, undefined, t58052, uint32_t(5)); }); double al_30676 = ((clear2_30670 * on13_30665) * (truthy(far7_30664) ? 0.75 : 1.0));
Value air_30677 = (truthy(far7_30664) ? Value(0.74) : ({ const Value t58053[] = {Value(0.56), Value(0.42), ({ const Value t58054[] = {get(get(get(K_30656, NM(347), SITE(36425)), NM(292), SITE(36426)), NM(350), SITE(36427)), Value(0.05), Value(0.5)}; call(G.ease_259, undefined, t58054, uint32_t(3)); })}; call(G.mix3_257, undefined, t58053, uint32_t(3)); })); Value rock3_30678 = ({ const Value t58055[] = {({ const Value t58056[] = {({ const Value t58057 = L3_30658; ({ const Value t58058[] = {({ const Value t58059[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_30675}; call(G.rgb7_3237, undefined, t58059, uint32_t(3)); })}; invoke(t58057, NM(225), SITE(36428), t58058, uint32_t(1)); }); }), get(L3_30658, NM(303), SITE(36429)), air_30677}; call(mixc17_30660, undefined, t58056, uint32_t(3)); }), get(L3_30658, NM(79), SITE(36430)), Value((0.25 * (1.0 - num(get(L3_30658, NM(293), SITE(36431))))))}; call(mixc17_30660, undefined, t58055, uint32_t(3)); }); Value snow2_30679 = ({ const Value t58060[] = {({ const Value t58061[] = {({ const Value t58062 = L3_30658; ({ const Value t58063[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t58062, NM(225), SITE(36432), t58063, uint32_t(1)); }); }), get(L3_30658, NM(303), SITE(36433)), Value((num(air_30677) * 0.42))}; call(mixc17_30660, undefined, t58061, uint32_t(3)); }), get(L3_30658, NM(79), SITE(36434)), Value((0.5 * (1.0 - num(get(L3_30658, NM(293), SITE(36435))))))}; call(mixc17_30660, undefined, t58060, uint32_t(3)); });
Value flat11_30681 = ({ const Value t58064 = K_30656; ({ const Value t58065[] = {Value(0.0), Value(D10_30667)}; invoke(t58064, NM(324), SITE(36436), t58065, uint32_t(2)); }); });
if (!truthy(get(K_30656, NM(1509), SITE(36437)))) {
return f3527(c2_30657, al_30676, x_30668, u_30669, base10_30672, css12_30659, rock3_30678, mixc17_30660, L3_30658, d_30671, snow2_30679, far7_30664, sun_30674);
}
double w_30683 = ({ Value t58066 = get(K_30656, NM(327), SITE(36438)); (num(t58066) - num(get(get(K_30656, NM(113), SITE(36439)), NM(7), SITE(36440)))); });
(void)({ const Value t58067 = c2_30657; invoke(t58067, NM(35), SITE(36441), nullptr, uint32_t(0)); });
(void)({ const Value t58068 = c2_30657; invoke(t58068, NM(180), SITE(36442), nullptr, uint32_t(0)); });
(void)({ const Value t58069 = c2_30657; ({ const Value t58070[] = {get(get(K_30656, NM(113), SITE(36443)), NM(7), SITE(36444)), get(get(K_30656, NM(113), SITE(36445)), NM(8), SITE(36446)), Value(w_30683), Value((({ Value t58071 = get(K_30656, NM(776), SITE(36447)); (num(t58071) - num(get(get(K_30656, NM(113), SITE(36448)), NM(8), SITE(36449)))); }) + 0.5))}; invoke(t58069, NM(245), SITE(36450), t58070, uint32_t(4)); }); });
(void)({ const Value t58072 = c2_30657; invoke(t58072, NM(317), SITE(36451), nullptr, uint32_t(0)); });
(void)f3527(c2_30657, al_30676, x_30668, u_30669, base10_30672, css12_30659, rock3_30678, mixc17_30660, L3_30658, d_30671, snow2_30679, far7_30664, sun_30674);
(void)({ const Value t58073 = c2_30657; invoke(t58073, NM(40), SITE(36452), nullptr, uint32_t(0)); });
double calm2_30684 = (0.5 * (1.0 - (1.15 * num(({ const Value t58074[] = {K_30656}; call(G.roughOf_521, undefined, t58074, uint32_t(1)); })))));
if (truthy(({ const bool t58078 = ((calm2_30684 > 0.04) && !truthy(far7_30664)); !t58078 ? Value(t58078) : ({ const Value t58077 = get(({ Value t58075 = get(K_30656, NM(400), SITE(36453)); element(t58075, get(K_30656, NM(401), SITE(36454))); }), NM(448), SITE(36455)); truthy(t58077) ? t58077 : get(({ Value t58076 = get(K_30656, NM(400), SITE(36456)); element(t58076, get(K_30656, NM(403), SITE(36457))); }), NM(448), SITE(36458)); }); }))) {
{
(void)({ const Value t58079 = c2_30657; invoke(t58079, NM(35), SITE(36459), nullptr, uint32_t(0)); });
(void)({ const Value t58080 = c2_30657; invoke(t58080, NM(180), SITE(36460), nullptr, uint32_t(0)); });
(void)({ const Value t58081 = c2_30657; ({ const Value t58082[] = {get(get(K_30656, NM(113), SITE(36461)), NM(7), SITE(36462)), get(K_30656, NM(776), SITE(36463)), Value(w_30683), Value(({ Value t58083 = get(K_30656, NM(321), SITE(36464)); (num(t58083) - num(get(K_30656, NM(776), SITE(36465)))); }))}; invoke(t58081, NM(245), SITE(36466), t58082, uint32_t(4)); }); });
(void)({ const Value t58084 = c2_30657; invoke(t58084, NM(317), SITE(36467), nullptr, uint32_t(0)); });
(void)({ const Value t58085 = c2_30657; ({ const Value t58086[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat11_30681)))}; invoke(t58085, NM(1536), SITE(36468), t58086, uint32_t(6)); }); });
(void)({ const Value t58087 = c2_30657; const Value t58089 = get(t58087, NM(30), SITE(36469)); const double t58090 = (num(t58089) * calm2_30684); set(t58087, NM(30), Value(t58090), SITE(36470)); t58090; });
(void)f3527(c2_30657, al_30676, x_30668, u_30669, base10_30672, css12_30659, rock3_30678, mixc17_30660, L3_30658, d_30671, snow2_30679, far7_30664, sun_30674);
(void)({ const Value t58091 = c2_30657; invoke(t58091, NM(40), SITE(36471), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 98171
Value w3529(const Call& c) { (void)c;   const Value c2_30657 = c.fn->held_()[0]; const Value x_30668 = c.fn->held_()[1]; const double u_30669 = num(c.fn->held_()[2]); const Value far7_30664 = c.fn->held_()[3]; const Value base10_30672 = c.fn->held_()[4];  Value r_30706 = c[0]; Value i_30707 = c[1]; 
return ({ const Value t58188 = c2_30657; const Value t58189 = element(t58188, (truthy(i_30707) ? TX(116) : TX(117))); ({ const Value t58190[] = {add(x_30668, Value((num(r_30706) * u_30669))), Value((f3525((f3526(r_30706, far7_30664) - 380.0), base10_30672, u_30669) - 0.3))}; call(t58189, t58188, t58190, uint32_t(2)); }); });
}
// function 98320
Value w3541(const Call& c) { (void)c;   const Value N8_30789 = c.fn->held_()[0]; const Value c2_30794 = c.fn->held_()[1]; const Value x02_30790 = c.fn->held_()[2]; const Value SP_30792 = c.fn->held_()[3]; const Value Y_30793 = c.fn->held_()[4]; const Value H22_30806 = c.fn->held_()[5]; const Value css12_30796 = c.fn->held_()[6]; const Value col_30811 = c.fn->held_()[7]; const Value here3_30808 = c.fn->held_()[8];  Value l_30832 = c[0]; 
Value a2_30833 = element(l_30832, 0.0); Value b_30834 = element(l_30832, (num(lengthOf(l_30832, SITE(36631))) - 1.0)); Value A3_30835 = ({ const Value t58402 = a2_30833; !truthy(t58402) ? t58402 : f3540(a2_30833, Value((num(a2_30833) - 1.0)), 2.5, here3_30808, H22_30806, Y_30793, x02_30790, SP_30792); }); Value B13_30836 = ({ const bool t58403 = less(b_30834, Value((num(N8_30789) - 1.0)), 0); !t58403 ? Value(t58403) : f3540(b_30834, add(b_30834, Value(1.0)), 2.5, here3_30808, H22_30806, Y_30793, x02_30790, SP_30792); });
(void)({ const Value t58404 = c2_30794; invoke(t58404, NM(180), SITE(36632), nullptr, uint32_t(0)); });
if (truthy(A3_30835)) {
(void)({ const Value t58405 = c2_30794; ({ const Value t58406[] = {element(A3_30835, 0.0), element(A3_30835, 1.0)}; invoke(t58405, NM(186), SITE(36633), t58406, uint32_t(2)); }); });
}
for (Walk t58407(l_30832); t58407.next();) { Value i_30837 = t58407.now();
(void)({ const Value t58408 = c2_30794; ({ const Value t58409[] = {add(x02_30790, Value((num(i_30837) * num(SP_30792)))), element(Y_30793, i_30837)}; invoke(t58408, NM(186), SITE(36634), t58409, uint32_t(2)); }); });
}
if (truthy(B13_30836)) {
{
(void)({ const Value t58410 = c2_30794; ({ const Value t58411[] = {element(B13_30836, 0.0), element(B13_30836, 1.0)}; invoke(t58410, NM(186), SITE(36635), t58411, uint32_t(2)); }); });
(void)({ const Value t58412 = c2_30794; ({ const Value t58413[] = {element(B13_30836, 0.0), add(element(B13_30836, 2.0), Value(1.0))}; invoke(t58412, NM(186), SITE(36636), t58413, uint32_t(2)); }); });
}
}
{ double e_30838 = (num(lengthOf(l_30832, SITE(36637))) - 1.0);
for (; (e_30838 >= 0.0); (e_30838 = (e_30838 - 1.0))) {
(void)({ const Value t58415 = c2_30794; ({ const Value t58416[] = {add(x02_30790, Value((num(element(l_30832, e_30838)) * num(SP_30792)))), add(element(H22_30806, element(l_30832, e_30838)), Value(1.0))}; invoke(t58415, NM(186), SITE(36638), t58416, uint32_t(2)); }); });
} }
if (truthy(A3_30835)) {
(void)({ const Value t58417 = c2_30794; ({ const Value t58418[] = {element(A3_30835, 0.0), add(element(A3_30835, 2.0), Value(1.0))}; invoke(t58417, NM(186), SITE(36639), t58418, uint32_t(2)); }); });
}
(void)({ const Value t58419 = c2_30794; invoke(t58419, NM(185), SITE(36640), nullptr, uint32_t(0)); });
(void)({ const Value t58421 = ({ const Value t58420[] = {col_30811}; call(css12_30796, undefined, t58420, uint32_t(1)); }); set(c2_30794, NM(27), t58421, SITE(36641)); t58421; });
(void)({ const Value t58422 = c2_30794; invoke(t58422, NM(182), SITE(36642), nullptr, uint32_t(0)); });
return undefined;
}
// wood4 98393
Value f3547(double e_30915, Value W_2_30892, Value world_30882) { 
Value v_30916 = ({ const Value t58636 = W_2_30892; ({ const Value t58637[] = {Value(e_30915)}; invoke(t58636, NM(197), SITE(36752), t58637, uint32_t(1)); }); });
if (({ Value t58638 = v_30916; equal(t58638, ({ 0.0; undefined; })); })) {
(void)({ const Value t58639 = W_2_30892; ({ const Value t58640[] = {Value(e_30915), (v_30916 = ({ const Value t58641 = world_30882; ({ const Value t58642[] = {Value((e_30915 * 160.0)), Value(function(w3548, "", 1, {}, 2))}; invoke(t58641, NM(329), SITE(36753), t58642, uint32_t(2)); }); }))}; invoke(t58639, NM(200), SITE(36754), t58640, uint32_t(2)); }); });
}
return v_30916;
}
// function 98775
Value w3582(const Call& c) { (void)c;   const Value c2_31117 = c.fn->held_()[0];   
return ({ const Value t59051 = c2_31117; invoke(t59051, NM(182), SITE(37053), nullptr, uint32_t(0)); });
}
// half6 98818
Value f3585(double h4_31197) { Globals& G = *now_; 
return ((h4_31197 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_31197 / 145.0)), 1.7)) + 11.0)) : ((h4_31197 < 250.0) ? ({ const Value t59108[] = {Value(9.0), Value(3.6), Value(((h4_31197 - 145.0) / 105.0))}; call(G.mix3_257, undefined, t59108, uint32_t(3)); }) : ({ const Value t59109[] = {Value(2.6), Value(0.8), Value(((h4_31197 - 250.0) / 83.0))}; call(G.mix3_257, undefined, t59109, uint32_t(3)); })));
}
// function 104779
Value w3805(const Call& c) { (void)c;     Value q2_32856 = c[0]; 
return Value((truthy(get(q2_32856, NM(1591), SITE(39179))) ? 1.0 : 0.0));
}
// bedOf2 105813
double f4001(Value X_34156, double v_34157, double mid5_34128, Value Q6_34119, Value cut3_34115, Value sd_34120) { Globals& G = *now_; 
return ({ double t65739 = ({ double t65738 = ({ double t65736 = (v_34157 + ({ double t65734 = (num(X_34156) - mid5_34128); (t65734 * num((equal(get(Q6_34119, NM(164), SITE(40753)), Value(21.0)) ? get(cut3_34115, NM(990), SITE(40752)) : Value(0.0)))); })); (t65736 + (1.1 * num(({ const Value t65735[] = {sd_34120, Value(990.0), Value((num(X_34156) / 17.0))}; call(G.noise_261, undefined, t65735, uint32_t(3)); })))); }); (t65738 + (0.35 * num(({ const Value t65737[] = {sd_34120, Value(991.0), Value((num(X_34156) / 4.3))}; call(G.noise_261, undefined, t65737, uint32_t(3)); })))); }); (t65739 / num(get(Q6_34119, NM(739), SITE(40754)))); });
}
// outline2 106294
Value f4025(Value land2_34374, Value i_34375, bool high4_34376, bool gable_34377) { Globals& G = *now_; 
Value k_34378 = ({ const Value t65976[] = {land2_34374, i_34375}; call(G.kindOf_641, undefined, t65976, uint32_t(2)); }); Value S37_34379 = element(G.SLABS_606, k_34378); Value W9_34380 = G.SWEPT_642; Value A3_34381 = G.PLANE_643;
if (truthy(S37_34379)) {
return (truthy(get(S37_34379, NM(408), SITE(40874))) ? ({ const Value t65977[] = {Value((num(get(S37_34379, NM(126), SITE(40862))) - 0.3)), add(get(S37_34379, NM(127), SITE(40863)), Value(0.3)), Value((num(get(S37_34379, NM(1017), SITE(40864))) - 0.3)), add(get(S37_34379, NM(1018), SITE(40865)), Value(0.3)), ({ Value t65980 = ({ const Value t65978 = S37_34379; ({ const Value t65979[] = {get(S37_34379, NM(1017), SITE(40866))}; invoke(t65978, NM(203), SITE(40867), t65979, uint32_t(1)); }); }); add(t65980, get(S37_34379, NM(153), SITE(40868))); })}; call(G.around_3584, undefined, t65977, uint32_t(5)); }) : made(SHAPE(103), {({ const Value t65981[] = {S37_34379}; call(G.rimOf_610, undefined, t65981, uint32_t(1)); }), ({ double t65987 = ({ Value t65986 = ({ const Value t65982 = S37_34379; ({ const Value t65983[] = {get(S37_34379, NM(1017), SITE(40869))}; invoke(t65982, NM(203), SITE(40870), t65983, uint32_t(1)); }); }); Jmax(num(t65986), num(({ const Value t65984 = S37_34379; ({ const Value t65985[] = {get(S37_34379, NM(1018), SITE(40871))}; invoke(t65984, NM(203), SITE(40872), t65985, uint32_t(1)); }); }))); }); add(Value(t65987), get(S37_34379, NM(153), SITE(40873))); })}));
}
if (equal(k_34378, TX(145))) {
{
Value c2_34383 = element(get(W9_34380, NM(1728), SITE(40875)), 3.0); Value p_34384 = listed({listed({get(W9_34380, NM(559), SITE(40876)), ({ const Value t65988 = W9_34380; ({ const Value t65989[] = {get(W9_34380, NM(559), SITE(40877))}; invoke(t65988, NM(218), SITE(40878), t65989, uint32_t(1)); }); })}), listed({get(W9_34380, NM(76), SITE(40879)), ({ const Value t65990 = W9_34380; ({ const Value t65991[] = {get(W9_34380, NM(76), SITE(40880))}; invoke(t65990, NM(218), SITE(40881), t65991, uint32_t(1)); }); })}), listed({get(W9_34380, NM(76), SITE(40882)), ({ const Value t65992 = W9_34380; ({ const Value t65993[] = {get(W9_34380, NM(76), SITE(40883))}; invoke(t65992, NM(363), SITE(40884), t65993, uint32_t(1)); }); })}), listed({c2_34383, ({ const Value t65994 = W9_34380; ({ const Value t65995[] = {c2_34383}; invoke(t65994, NM(363), SITE(40885), t65995, uint32_t(1)); }); })}), listed({get(W9_34380, NM(559), SITE(40886)), ({ const Value t65996 = W9_34380; ({ const Value t65997[] = {get(W9_34380, NM(559), SITE(40887))}; invoke(t65996, NM(363), SITE(40888), t65997, uint32_t(1)); }); })})});
return made(SHAPE(103), {p_34384, ({ Value t66002 = ({ const Value t65998 = global(NM(14), SITE(40889)); ({ Arr* t65999 = array(1); spread(t65999, ({ const Value t66000 = p_34384; ({ const Value t66001[] = {Value(function(w4026, "", 1, {W9_34380}, 2))}; invoke(t66000, NM(16), SITE(40890), t66001, uint32_t(1)); }); })); const Value t65999r = invoke(t65998, NM(251), SITE(40891), t65999->a, uint32_t(t65999->n)); keep(t65999); t65999r; }); }); add(t66002, get(W9_34380, NM(227), SITE(40892))); })});
}
}
if (equal(k_34378, TX(144))) {
return made(SHAPE(103), {listed({listed({Value((-num(get(A3_34381, NM(662), SITE(40893))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_34381, NM(662), SITE(40894)), Value(9.2)}), listed({get(A3_34381, NM(662), SITE(40895)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_34381, NM(662), SITE(40896))))), Value(16.2)})}), ({ Value t66003 = get(A3_34381, NM(1019), SITE(40897)); add(t66003, get(A3_34381, NM(1729), SITE(40898))); })});
}
if (equal(k_34378, TX(149))) {
return made(SHAPE(103), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t66006 = ({ const Value t66004 = G.FLYING_626; ({ const Value t66005[] = {Value(7.2)}; invoke(t66004, NM(203), SITE(40899), t66005, uint32_t(1)); }); }); add(t66006, get(G.FLYING_626, NM(153), SITE(40900))); })});
}
if (equal(k_34378, TX(978))) {
{
const Value t66007 = listOf(element(get(G.THATCH2_644, NM(220), SITE(40901)), 0.0)); Value x_34387 = element(t66007, 0.0); Value o_34388 = element(t66007, 1.0); Value y_34389 = element(t66007, 2.0);
return ({ const Value t66008[] = {Value((-num(x_34387))), x_34387, Value((num(get(G.THATCH2_644, NM(620), SITE(40902))) - num(o_34388))), add(get(G.THATCH2_644, NM(620), SITE(40903)), o_34388), y_34389}; call(G.around_3584, undefined, t66008, uint32_t(5)); });
}
}
if (equal(k_34378, TX(1882))) {
return ({ const Value t66009[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_3584, undefined, t66009, uint32_t(5)); });
}
if (equal(k_34378, TX(143))) {
return ({ const Value t66010[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_3584, undefined, t66010, uint32_t(5)); });
}
if (equal(k_34378, TX(139))) {
return ({ const Value t66011[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_3584, undefined, t66011, uint32_t(5)); });
}
if (equal(k_34378, TX(148))) {
return ({ const Value t66012[] = {get(G.FAMILY_628, NM(126), SITE(40904)), get(G.FAMILY_628, NM(127), SITE(40905)), get(G.FAMILY_628, NM(1017), SITE(40906)), get(G.FAMILY_628, NM(1018), SITE(40907)), ({ Value t66015 = ({ const Value t66013 = G.FAMILY_628; ({ const Value t66014[] = {get(G.FAMILY_628, NM(1017), SITE(40908))}; invoke(t66013, NM(203), SITE(40909), t66014, uint32_t(1)); }); }); add(t66015, get(G.FAMILY_628, NM(153), SITE(40910))); })}; call(G.around_3584, undefined, t66012, uint32_t(5)); });
}
double e_34382 = (gable_34377 ? 0.5 : 0.0);
return ({ const Value t66016[] = {Value((-num(get(G.PLAIN4_3583, NM(7), SITE(40911))))), get(G.PLAIN4_3583, NM(7), SITE(40912)), Value((num(get(G.PLAIN4_3583, NM(1017), SITE(40913))) - e_34382)), add(get(G.PLAIN4_3583, NM(1018), SITE(40914)), Value(e_34382)), add((high4_34376 ? get(G.PLAIN4_3583, NM(455), SITE(40915)) : get(G.PLAIN4_3583, NM(13), SITE(40916))), Value(0.4))}; call(G.around_3584, undefined, t66016, uint32_t(5)); });
}
// strip5 106568
Value f4044(Value o0_34547, double h0_34548, Value o1_34549, double h1_34550, Value c2_34551, double k_34552, Value L3_34515, Value p_34544, Value q2_34545, Value out10_34516) { if (missing(k_34552)) k_34552 = 3.0; 
return ({ const Value t66297 = L3_34515; ({ const Value t66298[] = {f4040(p_34544, ({ const Value t66299[] = {p_34544}; call(o0_34547, undefined, t66299, uint32_t(1)); }), h0_34548, out10_34516), f4040(q2_34545, ({ const Value t66300[] = {q2_34545}; call(o0_34547, undefined, t66300, uint32_t(1)); }), h0_34548, out10_34516), f4040(q2_34545, ({ const Value t66301[] = {q2_34545}; call(o1_34549, undefined, t66301, uint32_t(1)); }), h1_34550, out10_34516), f4040(p_34544, ({ const Value t66302[] = {p_34544}; call(o1_34549, undefined, t66302, uint32_t(1)); }), h1_34550, out10_34516), c2_34551, Value(k_34552)}; invoke(t66297, NM(1663), SITE(41069), t66298, uint32_t(6)); }); });
}
// function 106574
Value w4048(const Call& c) { (void)c;   const Value ro_34530 = c.fn->held_()[0];  Value p2_34556 = c[0]; 
return add(f4042(p2_34556), Value(0.4));
}
// X 107438
Value f4108(Value v_35084, Value lo_35067, bool flip4_35069, double wide4_35062, double high4_35056, double k_35061) { 
return add(lo_35067, Value((flip4_35069 ? ((wide4_35062 - (high4_35056 * 0.17)) - (num(v_35084) * k_35061)) : ((high4_35056 * 0.17) + (num(v_35084) * k_35061)))));
}
// function 112281
Value w4259(const Call& c) { (void)c;   const Value r_36313 = c.fn->held_()[0];  const Value t69207 = listOf(c[0]); Value x_36321 = element(t69207, 0.0); Value y_36322 = element(t69207, 1.0); 
return Value((((less(x_36321, get(r_36313, NM(255), SITE(42600)), 1) && less(x_36321, get(r_36313, NM(256), SITE(42601)), 0)) && less(y_36322, Value((num(get(r_36313, NM(257), SITE(42602))) - 0.1)), 1)) && less(y_36322, get(r_36313, NM(258), SITE(42603)), 0)));
}
// hid 112994
Value f4363(double b_36828, double h4_36829, Value f3_36502, Value x_36815) { 
return ({ Value t70078; t70078 = ({ const Value t70079 = get(f3_36502, NM(533), SITE(43450)); if (t70079.none()) goto L70077; ({ const Value t70080[] = {Value(function(w4364, "", 1, {x_36815, Value(b_36828), Value(h4_36829)}, 2))}; invoke(t70079, NM(56), SITE(43451), t70080, uint32_t(1)); }); }); L70077: t70078; });
}
// r 113188
double f4399(Value z_37012, Value card4_36974, double k_36980, double q2_36986) { 
return Jround((((num(get(card4_36974, NM(258), SITE(43765))) - num(z_37012)) * k_36980) / q2_36986));
}
// at 113493
Value w4437(const Call& c) { (void)c;   const Value at15_37228 = c.fn->held_()[0]; const Value y02_37262 = c.fn->held_()[1]; const Value out10_37218 = c.fn->held_()[2]; const Value off3_37220 = c.fn->held_()[3]; const Value sg_37224 = c.fn->held_()[4]; const Value cols3_37226 = c.fn->held_()[5]; const Value sc_37216 = c.fn->held_()[6]; const Value M7_37225 = c.fn->held_()[7];  Value x_37265 = c[0]; Value y_37266 = c[1]; Value b_37267 = c[2]; 
Value q2_37268 = f4431(x_37265, b_37267, off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225, out10_37218);
return listed({element(q2_37268, 0.0), add(Value((num(y02_37262) - num(get(out10_37218, NM(8), SITE(43995))))), y_37266), element(q2_37268, 1.0)});
}
// function 113528
Value w4443(const Call& c) { (void)c;   const Value e_37304 = c.fn->held_()[0];  Value x_37306 = c[0]; 
return Value((less(x_37306, element(e_37304, 0.0), 1) && less(x_37306, element(e_37304, 1.0), 0)));
}
// hash3 113981
double f4474(double q2_37522) { 
double s2_37523 = (std::sin(((q2_37522 * 91.7) + 3.1)) * 43758.5453);
return (s2_37523 - std::floor(s2_37523));
}
// function 114763
Value w4520(const Call& c) { Globals& G = *now_; (void)c;     Value f3_37770 = c[0]; 
return Value(({ Value t71959 = element(element(get(f3_37770, NM(254), SITE(44804)), 0.0), 0.0); less(t71959, Value(G.STALL_3687), 0); }));
}
// function 114963
Value w4549(const Call& c) { (void)c;   const double f3_37979 = num(c.fn->held_()[0]);  Value v_37980 = c[0]; 
return Value((num(v_37980) * f3_37979));
}
// tokyo 115318
Value f4595(Value sc_38270, Value L3_38271, Value at15_38272, Value out10_38273) { Globals& G = *now_; 
Value w_38274 = get(sc_38270, NM(4), SITE(45319)); Value S03_38275 = get(out10_38273, NM(78), SITE(45320)); Value S110_38276 = add(S03_38275, get(out10_38273, NM(59), SITE(45321))); Value V5_38277 = Value(array());
for (Walk t72652(f33(w_38274, S03_38275, S110_38276)); t72652.next();) { Value q2_38278 = t72652.now();
{
if (equal(get(q2_38278, NM(122), SITE(45322)), TX(2279))) {
(void)f4596(sc_38270, L3_38271, at15_38272, out10_38273, q2_38278, V5_38277);
} else {
if (equal(get(q2_38278, NM(122), SITE(45323)), TX(647))) {
(void)f4603(sc_38270, L3_38271, at15_38272, out10_38273, q2_38278);
} else {
if (truthy(({ const Value t72653 = listed({TX(2281), TX(1985), TX(2280)}); ({ const Value t72654[] = {get(q2_38278, NM(122), SITE(45324))}; invoke(t72653, NM(306), SITE(45325), t72654, uint32_t(1)); }); }))) {
(void)f4614(sc_38270, L3_38271, at15_38272, out10_38273, q2_38278, V5_38277);
}
}
}
}
}
(void)({ const Value t72655[] = {sc_38270, out10_38273, V5_38277}; call(G.hang_3925, undefined, t72655, uint32_t(3)); });
return undefined;
}
// up6 115415
double f4610(Value X_38386, Value hh_38367, double H6_38351, Value a0_38363, Value b0_38364) { 
return (f4605(X_38386, H6_38351, a0_38363, b0_38364) + 1.0);
}
Value w4610(const Call& c) { (void)c; const Value hh_38367 = c.fn->held_()[0]; const double H6_38351 = num(c.fn->held_()[1]); const Value a0_38363 = c.fn->held_()[2]; const Value b0_38364 = c.fn->held_()[3]; return Value(f4610(c[0], hh_38367, H6_38351, a0_38363, b0_38364)); }
// at15 119520
Value f4857(double e_39777, Value r_39778, double x_39779, Value G17_39771, double N8_39773, Value a2_39772) { 
double t_39780 = ((num(({ Value t75053 = element(get(G17_39771, NM(126), SITE(46635)), 0.0); add(t75053, Value(((({ Value t75052 = element(get(G17_39771, NM(126), SITE(46636)), 1.0); (num(t75052) - num(element(get(G17_39771, NM(126), SITE(46637)), 0.0))); }) * e_39777) / N8_39773))); })) * M_PI) / 180.0);
return listed({listed({Value(x_39779), ({ Value t75054 = get(a2_39772, NM(158), SITE(46638)); add(t75054, Value((num(r_39778) * std::sin(t_39780)))); }), ({ Value t75055 = get(a2_39772, NM(7), SITE(46639)); add(t75055, Value((num(r_39778) * std::cos(t_39780)))); })}), listed({Value(0.0), Value(std::sin(t_39780)), Value(std::cos(t_39780))})});
}
// front 120541
Value w4928(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40152 = c.fn->held_()[0]; const Value low9_40156 = c.fn->held_()[1]; const Value s2_40153 = c.fn->held_()[2];  Value P15_40160 = c[0]; 
for (Walk t75523(({ const Value t75524 = get(q2_40152, NM(1877), SITE(46858)); truthy(t75524) ? t75524 : get(q2_40152, NM(153), SITE(46859)); })); t75523.next();) { Value t_40161 = t75523.now();
(void)({ const Value t75525 = P15_40160; ({ Arr* t75526 = array(1); spread(t75526, t_40161); const Value t75526r = invoke(t75525, NM(719), SITE(46860), t75526->a, uint32_t(t75526->n)); keep(t75526); t75526r; }); });
}
if (truthy(element(({ const Value t75527 = get(q2_40152, NM(1877), SITE(46861)); truthy(t75527) ? t75527 : get(q2_40152, NM(153), SITE(46862)); }), 0.0))) {
(void)({ const Value t75528[] = {P15_40160, Value(({ Value t75531 = element(element(({ const Value t75529 = get(q2_40152, NM(1877), SITE(46863)); truthy(t75529) ? t75529 : get(q2_40152, NM(153), SITE(46864)); }), 0.0), 0.0); (num(t75531) - (num(element(element(({ const Value t75530 = get(q2_40152, NM(1877), SITE(46865)); truthy(t75530) ? t75530 : get(q2_40152, NM(153), SITE(46866)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t75532 = get(q2_40152, NM(450), SITE(46867)); !t75532.none() ? t75532 : Value((num(low9_40156) - 8.0)); }), ({ const Value t75533 = get(q2_40152, NM(1019), SITE(46868)); !t75533.none() ? t75533 : Value(12.0); })}; call(G.below4_4039, undefined, t75528, uint32_t(4)); });
}
(void)({ Value t75535; t75535 = ({ const Value t75536 = q2_40152; const Value t75537 = get(t75536, NM(486), SITE(46869)); if (t75537.none()) goto L75534; ({ const Value t75538[] = {P15_40160, Value(0.0)}; call(t75537, t75536, t75538, uint32_t(2)); }); }); L75534: t75535; });
(void)({ const Value t75539 = P15_40160; ({ const Value t75540[] = {({ const Value t75541[] = {s2_40153}; call(G.shell2_4030, undefined, t75541, uint32_t(1)); }), get(q2_40152, NM(194), SITE(46870))}; invoke(t75539, NM(202), SITE(46871), t75540, uint32_t(2)); }); });
(void)({ const Value t75542[] = {P15_40160, ({ const Value t75543[] = {s2_40153}; call(G.shell2_4030, undefined, t75543, uint32_t(1)); }), Value(function(w4929, "", 0, {q2_40152, P15_40160}, 2))}; call(G.inside9_4032, undefined, t75542, uint32_t(3)); });
(void)f4899(P15_40160, s2_40153, ({ const Value t75544 = get(q2_40152, NM(164), SITE(46872)); !t75544.none() ? t75544 : Value(0.35); }));
(void)({ const Value t75545 = q2_40152; ({ const Value t75546[] = {P15_40160}; invoke(t75545, NM(716), SITE(46873), t75546, uint32_t(1)); }); });
if (truthy(get(q2_40152, NM(1731), SITE(46874)))) {
(void)({ Arr* t75547 = array(4); t75547->push(P15_40160); spread(t75547, ({ const Value t75548 = get(q2_40152, NM(1731), SITE(46875)); ({ const Value t75549[] = {Value(0.0), Value(4.0)}; invoke(t75548, NM(232), SITE(46876), t75549, uint32_t(2)); }); })); t75547->push(Value(false)); t75547->push(element(get(q2_40152, NM(1731), SITE(46877)), 4.0)); const Value t75547r = call(G.bigear_4070, undefined, t75547->a, uint32_t(t75547->n)); keep(t75547); t75547r; });
}
if (!equal(get(q2_40152, NM(227), SITE(46878)), Value(0.0))) {
(void)({ const Value t75550 = P15_40160; ({ const Value t75551[] = {({ const Value t75552[] = {s2_40153}; call(G.shell2_4030, undefined, t75552, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t75550, NM(204), SITE(46879), t75551, uint32_t(4)); }); });
}
(void)({ Value t75554; t75554 = ({ const Value t75555 = q2_40152; const Value t75556 = get(t75555, NM(511), SITE(46880)); if (t75556.none()) goto L75553; ({ const Value t75557[] = {P15_40160, Value(0.0)}; call(t75556, t75555, t75557, uint32_t(2)); }); }); L75553: t75554; });
return undefined;
}
// screen3 120555
Value f4930(Value P15_40162, Value v_40163, Value o_40164) { Globals& G = *now_; if (missing(o_40164)) o_40164 = Value(object()); 
Value d_40165 = ({ Arr* t75563 = array(1); spread(t75563, v_40163); const Value t75563r = call(G.pan2_4027, undefined, t75563->a, uint32_t(t75563->n)); keep(t75563); t75563r; });
(void)({ Value t75567 = element(v_40163, 0.0); Value t75568 = ({ Value t75565 = element(v_40163, 2.0); add(t75565, ({ const Value t75564 = element(v_40163, 6.0); truthy(t75564) ? t75564 : Value(0.0); })); }); f4901(P15_40162, d_40165, t75567, t75568, ({ const Value t75566 = get(o_40164, NM(202), SITE(46882)); !t75566.none() ? t75566 : Value(2.0); })); });
if (!equal(get(o_40164, NM(1878), SITE(46883)), Value(0.0))) {
(void)({ const Value t75569[] = {P15_40162, add(element(v_40163, 0.0), Value(1.6)), Value((num(element(v_40163, 1.0)) * 0.96))}; call(G.wipe2_4042, undefined, t75569, uint32_t(3)); });
}
return undefined;
}
// row7 148334
Value f5095(Value n3_41445, Value v_41446) { Globals& G = *now_; 
return ((looseEqual(v_41446, null) || equal(v_41446, TX(2))) ? TX(2) : glue({TX(2773), n3_41445, TX(2774), ({ const Value t78391[] = {v_41446}; call(G.esc_4753, undefined, t78391, uint32_t(1)); }), TX(2775)}));
}
// put8 158724
Value f5188(Value t2_41945, Value R5_41939, Box* he2_41806, Box* his2_41807) { 
return (truthy(R5_41939) ? ({ const Value t79279 = ({ const Value t79276 = ({ const Value t79274 = t2_41945; ({ const Value t79275[] = {TX(2880), get(R5_41939, NM(146), SITE(49326))}; invoke(t79274, NM(1573), SITE(49327), t79275, uint32_t(2)); }); }); ({ const Value t79277[] = {TX(2881), ({ const Value t79278[] = {R5_41939}; call(he2_41806->v, undefined, t79278, uint32_t(1)); })}; invoke(t79276, NM(1573), SITE(49328), t79277, uint32_t(2)); }); }); ({ const Value t79280[] = {TX(2882), ({ const Value t79281[] = {R5_41939}; call(his2_41807->v, undefined, t79281, uint32_t(1)); })}; invoke(t79279, NM(1573), SITE(49329), t79280, uint32_t(2)); }); }) : t2_41945);
}
// function 158752
Value w5193(const Call& c) { Globals& G = *now_; (void)c;     Value k2_41956 = c[0]; 
return get(element(G.KITS_122, k2_41956), NM(65), SITE(49357));
}
// start3 158432
Value f5235(Value s2_42064, Value c2_42065, Value e_42066, Box* bodily_41838, Box* OWNED2_41837, Box* FAULTS2_41780) { 
(void)f5233(c2_42065, bodily_41838, OWNED2_41837, FAULTS2_41780);
(void)({ const Value t79588 = ({ const Value t79586 = get(s2_42064, NM(2014), SITE(49663)); ({ const Value t79587[] = {Value(function(w5236, "", 1, {c2_42065}, 2))}; invoke(t79586, NM(53), SITE(49664), t79587, uint32_t(1)); }); }); set(s2_42064, NM(2014), t79588, SITE(49665)); t79588; });
(void)({ const Value t79592 = made(SHAPE(766), {get(e_42066, NM(164), SITE(49666)), e_42066, Value(array()), Value(!!truthy(({ Value t79590; t79590 = ({ const Value t79591 = get(e_42066, NM(663), SITE(49667)); if (t79591.none()) goto L79589; get(t79591, NM(673), SITE(49668)); }); L79589: t79590; }))), Value(array())}); set(c2_42065, NM(478), t79592, SITE(49669)); t79592; });
return undefined;
}
// seen2 158736
Value f5272(Value s2_42163, Value c2_42164, Box* cond2_41799) { 
if ((!truthy(get(c2_42164, NM(430), SITE(49929))) || less(get(c2_42164, NM(1917), SITE(49930)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_42164, NM(430));
return glue({TX(3019), ({ const Value t79913[] = {get(c2_42164, NM(1917), SITE(49931))}; call(cond2_41799->v, undefined, t79913, uint32_t(1)); }), TX(2873)});
}
Value w5272(const Call& c) { (void)c; Box* cond2_41799 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5272(c[0], c[1], cond2_41799)); }
// safety 158742
Value f5276(Value s2_42171, Value c2_42172, Value place9_42173, Box* needs2_41815, Box* par_41814, Value K_41777, Box* sec7_41813, Box* GEAR2_41781) { 
Value l_42174 = ({ const Value t79929[] = {s2_42171, ({ Obj* t79930 = object(4); copyInto(t79930, c2_42172); t79930->put(NM(141), place9_42173); t79930->put(NM(1755), get(c2_42172, NM(1755), SITE(49957))); t79930->put(NM(1993), Value(array())); Value{t79930}; }), ({ const Value t79931[] = {place9_42173}; call(par_41814->v, undefined, t79931, uint32_t(1)); }), ({ const Value t79932 = K_41777; ({ const Value t79933[] = {place9_42173}; invoke(t79932, NM(1939), SITE(49958), t79933, uint32_t(1)); }); })}; call(needs2_41815->v, undefined, t79929, uint32_t(4)); });
return (truthy(lengthOf(l_42174, SITE(49961))) ? glue({TX(3022), ({ const Value t79934[] = {({ const Value t79935[] = {place9_42173}; call(par_41814->v, undefined, t79935, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79934, uint32_t(1)); }), TX(3023), ({ const Value t79938 = ({ const Value t79936 = l_42174; ({ const Value t79937[] = {Value(function(w5277, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_41781), 0)}, 2))}; invoke(t79936, NM(16), SITE(49959), t79937, uint32_t(1)); }); }); ({ const Value t79939[] = {TX(2753)}; invoke(t79938, NM(17), SITE(49960), t79939, uint32_t(1)); }); }), TX(2873)}) : TX(2));
}
// prize 160236
Value f5339(Value s2_42382, Value v_42383, Value what_42384, Value bonus_42385) { Globals& G = *now_; if (missing(what_42384)) what_42384 = TX(3093); if (missing(bonus_42385)) bonus_42385 = Value(true); 
(void)(v_42383 = Value(Jround(({ double t80395 = ({ Value t80390 = v_42383; (num(t80390) * num((truthy(bonus_42385) ? ({ Value t80389 = G.LEVELPAY_5109; element(t80389, get(s2_42382, NM(449), SITE(50401))); }) : Value(1.0)))); }); (t80395 * (truthy(({ const bool t80394 = equal(what_42384, TX(3093)); !t80394 ? Value(t80394) : ({ Value t80392; t80392 = ({ const Value t80393 = get(s2_42382, NM(2113), SITE(50402)); if (t80393.none()) goto L80391; get(t80393, NM(1999), SITE(50403)); }); L80391: t80392; }); })) ? G.CLUTCHPAY_5112 : 1.0)); }))));
if (truthy(({ const Value t80399 = ({ Value t80397; t80397 = ({ const Value t80398 = get(s2_42382, NM(2113), SITE(50404)); if (t80398.none()) goto L80396; get(t80398, NM(61), SITE(50405)); }); L80396: t80397; }); !truthy(t80399) ? t80399 : Value(equal(what_42384, TX(3093))); }))) {
(void)(v_42383 = Value(Jround(({ Value t80400 = v_42383; (num(t80400) * num(get(get(s2_42382, NM(2113), SITE(50406)), NM(61), SITE(50407)))); }))));
}
(void)f5338(s2_42382, v_42383, what_42384);
if (truthy(({ const Value t80404 = ({ const Value t80401 = get(s2_42382, NM(2038), SITE(50408)); !truthy(t80401) ? t80401 : Value(less(v_42383, Value(0.0), 1)); }); !truthy(t80404) ? t80404 : ({ const Value t80402 = listed({TX(3093), TX(3094)}); ({ const Value t80403[] = {what_42384}; invoke(t80402, NM(306), SITE(50409), t80403, uint32_t(1)); }); }); }))) {
{
double q2_42386 = ({ Value t80405 = get(get(s2_42382, NM(2038), SITE(50410)), NM(12), SITE(50411)); Jmin(num(t80405), Jround((num(v_42383) * 0.3))); });
(void)({ const Value t80406 = get(s2_42382, NM(2038), SITE(50412)); const Value t80408 = get(t80406, NM(12), SITE(50413)); const double t80409 = (num(t80408) - q2_42386); set(t80406, NM(12), Value(t80409), SITE(50414)); t80409; });
(void)f5338(s2_42382, Value((-q2_42386)), TX(3095));
if (less(get(get(s2_42382, NM(2038), SITE(50415)), NM(12), SITE(50416)), Value(0.0), 2)) {
{
(void)({ const Value t80410 = null; set(s2_42382, NM(2038), t80410, SITE(50417)); t80410; });
(void)({ const Value t80411[] = {s2_42382, TX(3096)}; call(G.note_5136, undefined, t80411, uint32_t(2)); });
}
}
}
}
return v_42383;
}
// function 160550
Value w5369(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42498 = c.fn->held_()[0]; const Value now4_42500 = c.fn->held_()[1]; const Value car3_42499 = c.fn->held_()[2];  Value id2_42507 = c[0]; 
return Value((((!truthy(({ const Value t80790 = get(s2_42498, NM(2014), SITE(50692)); ({ const Value t80791[] = {Value(function(w5370, "", 1, {id2_42507}, 2))}; invoke(t80790, NM(56), SITE(50693), t80791, uint32_t(1)); }); })) && less(get(element(get(s2_42498, NM(2029), SITE(50694)), id2_42507), NM(2122), SITE(50695)), now4_42500, 2)) && less(get(element(get(s2_42498, NM(2029), SITE(50696)), id2_42507), NM(2097), SITE(50697)), Value(50.0), 3)) && (std::fabs(({ double t80794 = ({ Value t80793 = element(get(({ Value t80792 = G.T4_5075; element(t80792, get(element(G.RIVALS_5123, id2_42507), NM(141), SITE(50698))); }), NM(1938), SITE(50699)), 0.0); (num(t80793) * num(get(element(G.RIVALS_5123, id2_42507), NM(706), SITE(50700)))); }); (t80794 - f5343(car3_42499, Value(0.0), undefined)); })) < 1.6)));
}
// drop4 160601
double f5383(Value f3_42553, Value v_42554, Value start3_42530) { 
return (looseEqual(v_42554, null) ? 0.0 : Jmax(0.0, (num(element(start3_42530, f3_42553)) - num(v_42554))));
}
// function 161955
Value w5442(const Call& c) { (void)c;     Value g_42756 = c[0]; 
return add(TX(3358), g_42756);
}
// at15 164944
Value f5708(Value t_43705, double T1_43703, Value y02_43698, double y12_43699, bool swap3_43694, Value X_43697, double end_43700, Value c2_43688, double mx_43701, Value up6_43696, Value i1_43692, Value i2_43693) { Globals& G = *now_; 
bool old3_43706 = less(t_43705, Value(T1_43703), 0); Value y_43707 = (old3_43706 ? ({ const Value t84651[] = {y02_43698, Value(y12_43699), ({ const Value t84652[] = {t_43705, Value(0.9), Value(2.1)}; call(G.S16_5390, undefined, t84652, uint32_t(3)); })}; call(G.mix21_5387, undefined, t84651, uint32_t(3)); }) : ({ const Value t84653[] = {Value(y12_43699), y02_43698, Value((num(({ Value t84658 = ({ Value t84656 = ({ const Value t84654[] = {t_43705, Value(5.14), Value(5.5)}; call(G.S16_5390, undefined, t84654, uint32_t(3)); }); add(t84656, ({ const Value t84655[] = {t_43705, Value(5.6), Value(5.96)}; call(G.S16_5390, undefined, t84655, uint32_t(3)); })); }); add(t84658, ({ const Value t84657[] = {t_43705, Value(6.06), Value(6.42)}; call(G.S16_5390, undefined, t84657, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_5387, undefined, t84653, uint32_t(3)); })); Value u_43708 = (old3_43706 ? ({ const Value t84659[] = {t_43705, Value(2.3), Value((swap3_43694 ? 3.6 : 4.5))}; call(G.S16_5390, undefined, t84659, uint32_t(3)); }) : Value((1.0 - num(({ const Value t84660[] = {t_43705, Value(3.8), Value(5.0)}; call(G.S16_5390, undefined, t84660, uint32_t(3)); }))))); Value x_43709 = ({ const Value t84661[] = {X_43697, Value(end_43700), u_43708}; call(G.mix21_5387, undefined, t84661, uint32_t(3)); }); bool bolts2_43710 = (old3_43706 ? less(t_43705, Value(0.85), 0) : less(t_43705, Value(6.7), 1)); Value m3_43711 = (bolts2_43710 ? ({ const Value t84662[] = {t_43705, get(c2_43688, NM(696), SITE(54151)), Value(((num(X_43697) - 0.1) + 0.72)), Value(1.0), made(SHAPE(140), {TX(4002)})}; call(G.lies2_5397, undefined, t84662, uint32_t(5)); }) : made(SHAPE(898), {get(c2_43688, NM(696), SITE(54152)), Value((mx_43701 - 0.02)), Value(1.0), t_43705, TX(4004)}));
if (bolts2_43710) {
(void)({ const Value t84663[] = {m3_43711, add(X_43697, Value(0.1)), Value(({ double t84665 = Jmin(num(add(y02_43698, Value(0.03))), 0.69); (t84665 + (0.03 * num(({ const Value t84664[] = {(old3_43706 ? t_43705 : Value(Jmin(num(t_43705), 7.9))), Value((old3_43706 ? 0.02 : 6.72))}; call(G.swing2_5378, undefined, t84664, uint32_t(2)); })))); }))}; call(G.reach6_5393, undefined, t84663, uint32_t(3)); });
} else {
(void)({ double t84666 = Jmin((num(x_43709) - 0.5), (mx_43701 + 0.62)); f5680(m3_43711, Value(t84666), Value(0.36), made(SHAPE(899), {Value(1.0)})); });
}
double j_43712 = ((bolts2_43710 || (!old3_43706 && less(y_43707, Value((num(y02_43698) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t84667 = object(5); t84667->put(NM(1072), made(SHAPE(294), {up6_43696})); t84667->put(NM(2265), listed({m3_43711})); t84667->put(NM(479), (bolts2_43710 ? listed({({ const Value t84668[] = {add(X_43697, Value(0.62)), Value(1.0)}; call(G.board8_5394, undefined, t84668, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_43708, Value(0.02), 1) ? TX(986) : TX(823))); t84667->put(k_, listed({Value(function(w5709, "", 1, {x_43709, y_43707, Value(old3_43706), i1_43692, i2_43693}, 2))})); } t84667->put(NM(2274), Value(j_43712)); Value{t84667}; });
}
Value w5708(const Call& c) { (void)c; const double T1_43703 = num(c.fn->held_()[0]); const Value y02_43698 = c.fn->held_()[1]; const double y12_43699 = num(c.fn->held_()[2]); const bool swap3_43694 = truthy(c.fn->held_()[3]); const Value X_43697 = c.fn->held_()[4]; const double end_43700 = num(c.fn->held_()[5]); const Value c2_43688 = c.fn->held_()[6]; const double mx_43701 = num(c.fn->held_()[7]); const Value up6_43696 = c.fn->held_()[8]; const Value i1_43692 = c.fn->held_()[9]; const Value i2_43693 = c.fn->held_()[10]; return Value(f5708(c[0], T1_43703, y02_43698, y12_43699, swap3_43694, X_43697, end_43700, c2_43688, mx_43701, up6_43696, i1_43692, i2_43693)); }
// function 165397
Value w5748(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43745 = c.fn->held_()[0];  Value p2_43845 = c[0]; 
return ({ const Value t85045[] = {p2_43845, made(SHAPE(904), {get(s2_43745, NM(305), SITE(54344))})}; call(G.covered_5430, undefined, t85045, uint32_t(2)); });
}
// function 165765
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43908 = c.fn->held_()[0]; const Value s2_43907 = c.fn->held_()[1];  Value p3_43918 = c[0]; 
return ({ const Value t85208[] = {p3_43918, t_43908, made(SHAPE(907), {get(s2_43907, NM(2262), SITE(54438)), get(s2_43907, NM(2262), SITE(54439))})}; call(G.cat2_5432, undefined, t85208, uint32_t(3)); });
}
// function 166111
Value w5795(const Call& c) { (void)c;     Value q3_44017 = c[0]; 
return listed({get(q3_44017, NM(50), SITE(54524)), q3_44017});
}
// function 167056
Value w5879(const Call& c) { (void)c;     Value p3_44272 = c[0]; 
(void)({ const Value t86406 = p3_44272; ({ const Value t86407[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4142), Value(1.0), Value(0.012)}; invoke(t86406, NM(158), SITE(55052), t86407, uint32_t(7)); }); });
(void)({ const Value t86408 = p3_44272; ({ const Value t86409[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1783), Value(0.012)}; invoke(t86408, NM(204), SITE(55053), t86409, uint32_t(3)); }); });
return undefined;
}
// smells 168415
Value f6004(Value c2_44632, Value d_44633) { Globals& G = *now_; 
const Value t87258 = c2_44632; needObject(t87258); Value P15_44634 = get(t87258, NM(794), SITE(55537)); Value G17_44635 = get(t87258, NM(452), SITE(55538)); double dies_44637 = 1.8; double len2_44638 = 11.5; Value X_44639 = add(get(G17_44635, NM(716), SITE(55539)), Value(0.75)); Value pitch_44640 = get(({ const Value t87259[] = {d_44633}; call(G.low7_5565, undefined, t87259, uint32_t(1)); }), NM(190), SITE(55540));
return made(SHAPE(946), {Value(len2_44638), listed({Value(0.6)}), Value(dies_44637), Value(array()), Value(function(w6006, "view", 1, {P15_44634}, 2)), listed({listed({Value(8.6), TX(4406), TX(4474)})}), listed({listed({Value(dies_44637), TX(344), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1458)})}), Value(function(w6007, "at", 1, {G17_44635, X_44639, P15_44634, d_44633, Value(dies_44637), pitch_44640, Value(len2_44638)}, 0))});
}
Value w6004(const Call& c) { (void)c;  return Value(f6004(c[0], c[1])); }
// function 168636
Value w6083(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44869 = c[0]; 
return ({ const Value t87674[] = {p2_44869, Value(0.6)}; call(G.sack_1847, undefined, t87674, uint32_t(2)); });
}
// function 168837
Value w6115(const Call& c) { (void)c;   const Value wx_45017 = c.fn->held_()[0];  Value p3_45035 = c[0]; 
(void)({ const Value t87991 = p3_45035; ({ const Value t87992[] = {wx_45017, Value(1.12), Value(0.8), Value(0.82), ({ const Value t87993 = p3_45035; ({ const Value t87994[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4558)}), listed({Value(1.0), TX(4559)})}; invoke(t87993, NM(266), SITE(56063), t87994, uint32_t(6)); }); }), Value(0.0)}; invoke(t87991, NM(158), SITE(56064), t87992, uint32_t(6)); }); });
return undefined;
}
// wheels 168890
Value f6117(Value c2_45045) { 
const Value t88019 = c2_45045; needObject(t88019); Value G17_45046 = get(t88019, NM(452), SITE(56075)); Value n3_45047 = get(G17_45046, NM(719), SITE(56076)); Value w_45048 = get(G17_45046, NM(387), SITE(56077)); Value up6_45049 = ({ const Value t88020 = get(c2_45045, NM(664), SITE(56078)); !t88020.none() ? t88020 : Value((equal(get(c2_45045, NM(696), SITE(56079)), TX(2958)) ? 0.5 : 0.2)); }); Value hx7_45050 = get(w_45048, NM(7), SITE(56080)); Value hy2_45051 = add(up6_45049, get(w_45048, NM(158), SITE(56081))); Value r_45052 = get(w_45048, NM(158), SITE(56082)); Value mx_45053 = ({ Value t88021 = add(hx7_45050, r_45052); add(t88021, Value((equal(get(c2_45045, NM(696), SITE(56083)), TX(2958)) ? 0.3 : 0.22))); }); Value pose3_45054 = (equal(get(c2_45045, NM(696), SITE(56084)), TX(2958)) ? TX(212) : TX(4564)); double wait_45055 = ((num(hx7_45050) - (num(r_45052) * 2.0)) - 0.32);
bool one9_45056 = equal(get(G17_45046, NM(57), SITE(56085)), TX(1555)); bool marta_45057 = equal(get(c2_45045, NM(696), SITE(56086)), TX(2958)); double from3_45058 = 3.02; Value light5_45059 = (truthy(get(G17_45046, NM(93), SITE(56087))) ? TX(4484) : TX(4472)); Value gun_45060 = made(SHAPE(143), {TX(4564), TX(4142)}); double CLICK_45061 = 4.62;
return made(SHAPE(891), {TX(3165), listed({add(hx7_45050, Value(0.1)), Value((0.95 + (num(up6_45049) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_45045, NM(696), SITE(56088)), TX(3165)})}), ({ Arr* t88022 = array(5); spread(t88022, (one9_45056 ? listed({listed({Value(0.03), TX(4565)})}) : ({ const Value t88023 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t88024[] = {Value(function(w6118, "", 1, {}, 2))}; invoke(t88023, NM(16), SITE(56089), t88024, uint32_t(1)); }); }))); t88022->push(listed({Value(1.3), light5_45059, Value((-2.0))})); t88022->push(listed({Value(1.4), TX(4444), Value((-2.0)), Value(0.4), Value((marta_45057 ? 2.18 : 2.97))})); t88022->push(listed({Value(2.95), TX(4484), Value((-7.0))})); spread(t88022, (marta_45057 ? listed({listed({Value(4.05), TX(2745)}), listed({Value(CLICK_45061), TX(4475)})}) : (one9_45056 ? listed({listed({Value((from3_45058 + 0.02)), TX(4565)})}) : ({ const Value t88025 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t88026[] = {Value(function(w6119, "", 1, {Value(from3_45058)}, 2))}; invoke(t88025, NM(16), SITE(56090), t88026, uint32_t(1)); }); })))); Value{t88022}; }), Value(function(w6120, "at", 1, {hx7_45050, Value(marta_45057), mx_45053, hy2_45051, r_45052, Value(wait_45055), Value(from3_45058), Value(one9_45056), c2_45045, pose3_45054, gun_45060, Value(CLICK_45061), up6_45049, n3_45047, G17_45046}, 0))});
}
Value w6117(const Call& c) { (void)c;  return Value(f6117(c[0])); }
// function 168969
Value w6143(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45137 = c.fn->held_()[0];  Value p3_45147 = c[0]; 
return ({ const Value t88197[] = {p3_45147, made(SHAPE(901), {Value(less(t_45137, Value(1.0), 1))})}; call(G.pan_1821, undefined, t88197, uint32_t(2)); });
}
// function 169047
Value w6160(const Call& c) { (void)c;   const Value h4_45200 = c.fn->held_()[0]; const Value i_45196 = c.fn->held_()[1]; const double swing3_45201 = num(c.fn->held_()[2]); const Value c2_45191 = c.fn->held_()[3];  Value p_45203 = c[0]; 
return ({ const Value t88292 = h4_45200; ({ const Value t88293[] = {p_45203, i_45196, made(SHAPE(918), {Value(swing3_45201), ({ const bool t88294 = equal(get(c2_45191, NM(696), SITE(56213)), TX(2956)); !t88294 ? Value(t88294) : Value(0.0); })})}; invoke(t88292, NM(334), SITE(56214), t88293, uint32_t(3)); }); });
}
// function 171978
Value w6322(const Call& c) { (void)c;     Value p2_45869 = c[0]; 
(void)({ const Value t89407 = p2_45869; ({ const Value t89408[] = {TX(4684), TX(4685)}; invoke(t89407, NM(248), SITE(56985), t89408, uint32_t(2)); }); });
(void)({ const Value t89409 = p2_45869; ({ const Value t89410[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4685), Value(0.026)}; invoke(t89409, NM(204), SITE(56986), t89410, uint32_t(3)); }); });
(void)({ const Value t89411 = p2_45869; ({ const Value t89412[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(535), Value(0.014)}; invoke(t89411, NM(196), SITE(56987), t89412, uint32_t(7)); }); });
return undefined;
}
// function 181931
Value w6420(const Call& c) { (void)c;   const Value k_46260 = c.fn->held_()[0];  Value q2_46265 = c[0]; 
return Value(equal(element(q2_46265, 0.0), k_46260));
}
// go2 182265
Value f6426(Value v_46275, Value sure3_46276) { Globals& G = *now_; 
if (((!truthy(sure3_46276) && !equal(v_46275, TX(2859))) && equal(get(G.S36_6039, NM(348), SITE(58432)), TX(2859)))) {
{
Value q2_46279 = ({ const Value t90866 = G.runs4_6338; invoke(t90866, NM(2236), SITE(58433), nullptr, uint32_t(0)); });
if (truthy(q2_46279)) {
{
Value e_46280 = ({ const Value t90867[] = {TX(4829)}; call(G.__6012, undefined, t90867, uint32_t(1)); });
(void)({ const Value t90868 = q2_46279; set(e_46280, NM(83), t90868, SITE(58434)); t90868; });
(void)({ const bool t90869 = false; set(e_46280, NM(1093), Value(t90869), SITE(58435)); t90869; });
(void)({ const Value t90870[] = {Value(0.0)}; call(G.setGas_6100, undefined, t90870, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_6039, NM(348), SITE(58436)), TX(2859))) {
(void)({ const bool t90872 = true; set(({ const Value t90871[] = {TX(4829)}; call(G.__6012, undefined, t90871, uint32_t(1)); }), NM(1093), Value(t90872), SITE(58437)); t90872; });
}
(void)f6432();
if (!equal(v_46275, TX(4868))) {
(void)({ const Value t90873 = G.career_6339; invoke(t90873, NM(1075), SITE(58438), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5653, undefined, nullptr, uint32_t(0));
(void)({ const Value t90874 = G.tale2_6011; invoke(t90874, NM(1085), SITE(58439), nullptr, uint32_t(0)); });
if (truthy(({ Value t90876; t90876 = ({ const Value t90877 = get(G.S36_6039, NM(1847), SITE(58440)); if (t90877.none()) goto L90875; get(t90877, NM(2043), SITE(58441)); }); L90875: t90876; }))) {
(void)({ const Value t90878 = G.runs4_6338; invoke(t90878, NM(2181), SITE(58442), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t90880; t90880 = ({ const Value t90881 = get(G.S36_6039, NM(1847), SITE(58443)); if (t90881.none()) goto L90879; get(t90881, NM(132), SITE(58444)); }); L90879: t90880; }))) {
(void)({ const Value t90882 = G.runs4_6338; invoke(t90882, NM(1075), SITE(58445), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_6039, NM(348), SITE(58446)), TX(39)) && equal(v_46275, TX(4868))) && equal(get(G.S36_6039, NM(1158), SITE(58447)), TX(39))) && less(get(G.S36_6039, NM(1488), SITE(58448)), Value(2.0), 1)) && !truthy(get(G.S36_6039, NM(2192), SITE(58449))))) {
{
(void)({ const double t90883 = 1.0; set(G.S36_6039, NM(2192), Value(t90883), SITE(58450)); t90883; });
(void)({ const Value t90884 = G.pa_6021; ({ const Value t90885[] = {Value(0.0), Value(0.4), TX(4953)}; invoke(t90884, NM(1108), SITE(58451), t90885, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_6243)) {
(void)f6419(G.sheet9_6243, undefined);
}
if ((equal(get(G.S36_6039, NM(348), SITE(58452)), TX(2859)) && !equal(v_46275, TX(2859)))) {
(void)({ const Value t90886[] = {Value(true)}; call(G.parkIt_6150, undefined, t90886, uint32_t(1)); });
}
(void)({ const Value t90887 = v_46275; set(G.S36_6039, NM(348), t90887, SITE(58453)); t90887; });
(void)call(G.learn2_6296, undefined, nullptr, uint32_t(0));
(void)(G.drove_6297 = false);
bool g_46277 = equal(v_46275, TX(223)); bool c2_46278 = equal(v_46275, TX(4868));
(void)({ const bool t90889 = (g_46277 || c2_46278); set(({ const Value t90888[] = {TX(4954)}; call(G.__6012, undefined, t90888, uint32_t(1)); }), NM(1093), Value(t90889), SITE(58454)); t90889; });
(void)({ const bool t90891 = !g_46277; set(({ const Value t90890[] = {TX(4955)}; call(G.__6012, undefined, t90890, uint32_t(1)); }), NM(1093), Value(t90891), SITE(58455)); t90891; });
(void)({ const bool t90893 = !c2_46278; set(({ const Value t90892[] = {TX(4956)}; call(G.__6012, undefined, t90892, uint32_t(1)); }), NM(1093), Value(t90893), SITE(58456)); t90893; });
(void)({ const Value t90894[] = {Value(0.0)}; call(G.setGas_6100, undefined, t90894, uint32_t(1)); });
(void)({ const Value t90895[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t90895, uint32_t(1)); });
if ((g_46277 || c2_46278)) {
(void)({ const Value t90896 = get(G.body2_6013, NM(18), SITE(58457)); ({ const Value t90897[] = {TX(4957)}; invoke(t90896, NM(2444), SITE(58458), t90897, uint32_t(1)); }); });
}
if (g_46277) {
(void)({ const Value t90898 = G.garage2_6336; ({ const Value t90899[] = {call(G.mineNow_6056, undefined, nullptr, uint32_t(0))}; invoke(t90898, NM(399), SITE(58459), t90899, uint32_t(1)); }); });
} else {
if (c2_46278) {
(void)({ const Value t90900 = G.career_6339; invoke(t90900, NM(399), SITE(58460), nullptr, uint32_t(0)); });
} else {
if (!equal(v_46275, get(G.S36_6039, NM(1158), SITE(58461)))) {
{
(void)(G.filled2_6059 = Value((-1.0)));
(void)({ const Value t90901 = v_46275; set(G.S36_6039, NM(1158), t90901, SITE(58462)); t90901; });
(void)({ const bool t90902 = true; set(G.lamps2_6162, NM(1409), Value(t90902), SITE(58463)); t90902; });
(void)({ const Value t90903 = null; set(G.tour_6330, NM(2445), t90903, SITE(58464)); t90903; });
(void)f6374(undefined);
}
}
}
}
if (truthy(({ const Value t90904 = G.pa_6021; invoke(t90904, NM(1486), SITE(58465), nullptr, uint32_t(0)); }))) {
(void)({ const Value t90905 = G.pa_6021; invoke(t90905, NM(2446), SITE(58466), nullptr, uint32_t(0)); });
}
if ((g_46277 && !truthy(get(G.S36_6039, NM(2405), SITE(58467))))) {
(void)f6384();
} else {
(void)f6382();
}
(void)(G.woke_6207 = ({ const Value t90906 = global(NM(576), SITE(58468)); invoke(t90906, NM(577), SITE(58469), nullptr, uint32_t(0)); }));
(void)({ Value t90908 = ({ const Value t90907[] = {TX(4958)}; call(G.__6012, undefined, t90907, uint32_t(1)); }); f26(t90908, (equal(v_46275, TX(2859)) ? TX(4959) : TX(4960)), undefined); });
if (equal(v_46275, TX(2859))) {
(void)({ const Value t90909 = G.tour_6330; invoke(t90909, NM(399), SITE(58470), nullptr, uint32_t(0)); });
}
(void)f6422();
return undefined;
}
Value w6426(const Call& c) { (void)c;  return Value(f6426(c[0], c[1])); }
// begin 369
Value w6517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(60003)))) {
return null;
}
if (truthy(({ const Value t92274 = get(G.CHIP_43, NM(312), SITE(60004)); !truthy(t92274) ? t92274 : Value(equal(get(get(G.CHIP_43, NM(312), SITE(60005)), NM(2267), SITE(60006)), self)); }))) {
{
Value x2_46503 = ({ const Value t92275 = get(G.CHIP_43, NM(312), SITE(60007)); ({ const Value t92276[] = {Value(Jround(({ Value t92277 = get(self, NM(4), SITE(60008)); (num(t92277) * num(get(self, NM(248), SITE(60009)))); }))), Value(Jround(({ Value t92279 = ({ Value t92278 = get(self, NM(203), SITE(60010)); add(t92278, get(self, NM(665), SITE(60011))); }); (num(t92279) * num(get(self, NM(248), SITE(60012)))); })))}; invoke(t92275, NM(1224), SITE(60013), t92276, uint32_t(2)); }); });
(void)({ const Value t92280 = x2_46503; ({ const Value t92281[] = {get(self, NM(248), SITE(60014)), Value(0.0), Value(0.0), get(self, NM(248), SITE(60015)), Value(0.0), Value(0.0)}; invoke(t92280, NM(568), SITE(60016), t92281, uint32_t(6)); }); });
return x2_46503;
}
}
Value x_46500 = get(self, NM(7), SITE(60017)); double W9_46501 = Jround(({ Value t92282 = get(self, NM(4), SITE(60018)); (num(t92282) * num(get(self, NM(248), SITE(60019)))); })); double H6_46502 = Jround(({ Value t92284 = ({ Value t92283 = get(self, NM(203), SITE(60020)); add(t92283, get(self, NM(665), SITE(60021))); }); (num(t92284) * num(get(self, NM(248), SITE(60022)))); }));
if ((!equal(get(get(self, NM(350), SITE(60023)), NM(29), SITE(60024)), Value(W9_46501)) || !equal(get(get(self, NM(350), SITE(60025)), NM(42), SITE(60026)), Value(H6_46502)))) {
{
(void)({ const double t92285 = W9_46501; set(get(self, NM(350), SITE(60027)), NM(29), Value(t92285), SITE(60028)); t92285; });
(void)({ const double t92286 = H6_46502; set(get(self, NM(350), SITE(60029)), NM(42), Value(t92286), SITE(60030)); t92286; });
}
}
(void)({ const Value t92287 = x_46500; ({ const Value t92288[] = {get(self, NM(248), SITE(60031)), Value(0.0), Value(0.0), get(self, NM(248), SITE(60032)), Value(0.0), Value(0.0)}; invoke(t92287, NM(568), SITE(60033), t92288, uint32_t(6)); }); });
(void)({ const Value t92289 = x_46500; ({ const Value t92290[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(60034)), ({ Value t92291 = get(self, NM(203), SITE(60035)); add(t92291, get(self, NM(665), SITE(60036))); })}; invoke(t92289, NM(1835), SITE(60037), t92290, uint32_t(4)); }); });
return x_46500;
}
// band 697
Value w6559(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92592 = ({ const Value t92590 = ({ const bool t92589 = (equal(get(G.HUD_66, NM(249), SITE(60335)), Value(1.0)) || equal(get(G.HUD_66, NM(249), SITE(60336)), Value(2.0))); !t92589 ? Value(t92589) : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92590) ? t92590 : get(G.upright_62, NM(2429), SITE(60337)); }); !truthy(t92592) ? t92592 : ({ const Value t92591 = get(G.HUD_66, NM(216), SITE(60338)); truthy(t92591) ? t92591 : call(G.few_77, undefined, nullptr, uint32_t(0)); }); });
}
// Y 1291
Value w6656(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_47087 = num(c.fn->held_()[0]); const double H6_47088 = num(c.fn->held_()[1]);  Value v_47102 = c[0]; 
return Value((base10_47087 - (num(({ const Value t93574[] = {Value((num(v_47102) / num(get(self, NM(13), SITE(61188)))))}; call(G.clamp_34, undefined, t93574, uint32_t(1)); })) * H6_47088)));
}
// function 1382
Value w6672(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_47120 = num(c.fn->held_()[0]); const Value w_47117 = c.fn->held_()[1]; const Value X_47121 = c.fn->held_()[2]; const Value t_47115 = c.fn->held_()[3]; const Value x_47116 = c.fn->held_()[4];  Value v_47159 = c[0]; Value k_47160 = c[1]; 
double y02_47161 = (H6_47120 * num(add(k_47160, Value(1.0)))); double py2_47162 = (y02_47161 - (num(({ const Value t93686[] = {Value((num(v_47159) / num(element(get(self, NM(13), SITE(61297)), k_47160))))}; call(G.clamp_34, undefined, t93686, uint32_t(1)); })) * (H6_47120 - 20.0))); double px3_47163 = Jmin(num(w_47117), num(({ const Value t93687[] = {get(t_47115, NM(0), SITE(61298))}; call(X_47121, undefined, t93687, uint32_t(1)); })));
(void)({ const Value t93688 = TX(2498); set(x_47116, NM(179), t93688, SITE(61299)); t93688; });
(void)({ const double t93689 = 1.0; set(x_47116, NM(183), Value(t93689), SITE(61300)); t93689; });
(void)({ const Value t93690 = x_47116; invoke(t93690, NM(180), SITE(61301), nullptr, uint32_t(0)); });
(void)({ const Value t93691 = x_47116; ({ const Value t93692[] = {Value(px3_47163), Value(y02_47161)}; invoke(t93691, NM(187), SITE(61302), t93692, uint32_t(2)); }); });
(void)({ const Value t93693 = x_47116; ({ const Value t93694[] = {Value(px3_47163), Value(py2_47162)}; invoke(t93693, NM(186), SITE(61303), t93694, uint32_t(2)); }); });
(void)({ const Value t93695 = x_47116; invoke(t93695, NM(184), SITE(61304), nullptr, uint32_t(0)); });
(void)({ const Value t93696 = get(G.C_30, NM(39), SITE(61305)); set(x_47116, NM(27), t93696, SITE(61306)); t93696; });
(void)({ const Value t93697 = x_47116; invoke(t93697, NM(180), SITE(61307), nullptr, uint32_t(0)); });
(void)({ const Value t93698 = x_47116; ({ const Value t93699[] = {Value(px3_47163), Value(py2_47162), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t93698, NM(196), SITE(61308), t93699, uint32_t(5)); }); });
(void)({ const Value t93700 = x_47116; invoke(t93700, NM(182), SITE(61309), nullptr, uint32_t(0)); });
return undefined;
}
// back 1746
Value w6714(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_47209 = c.fn->held_()[0];  Value p_47407 = c[0]; Value S37_47408 = c[1]; Value D10_47409 = c[2]; 
Value x_47410 = get(p_47407, NM(7), SITE(61606));
(void)({ const Value t94181 = p_47407; ({ const Value t94182[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5333), TX(5373), Value(1.4)}; invoke(t94181, NM(307), SITE(61607), t94182, uint32_t(5)); }); });
(void)({ const Value t94183 = p_47407; ({ const Value t94184[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t94185 = p_47407; ({ const Value t94186[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5374), TX(5375), TX(5376), TX(5377), TX(5378)}; invoke(t94185, NM(618), SITE(61608), t94186, uint32_t(9)); }); })}; invoke(t94183, NM(113), SITE(61609), t94184, uint32_t(6)); }); });
(void)({ const Value t94187 = x_47410; invoke(t94187, NM(35), SITE(61610), nullptr, uint32_t(0)); });
(void)({ const Value t94188 = x_47410; invoke(t94188, NM(317), SITE(61611), nullptr, uint32_t(0)); });
{ double i_47411 = 0.0;
for (; (i_47411 < 78.0); (i_47411 = (i_47411 + 1.0))) {
(void)({ const Value t94190 = p_47407; ({ const Value t94191[] = {(truthy(Jmod(i_47411, 3.0)) ? TX(5379) : TX(5380)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_47411 * 2.0))), Value(160.0), Value(((-72.0) + (i_47411 * 2.0)))}; invoke(t94190, NM(49), SITE(61612), t94191, uint32_t(6)); }); });
} }
(void)({ const Value t94192 = x_47410; invoke(t94192, NM(40), SITE(61613), nullptr, uint32_t(0)); });
(void)({ const Value t94193 = p_47407; ({ const Value t94194[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5280)}; invoke(t94193, NM(262), SITE(61614), t94194, uint32_t(4)); }); });
(void)({ const Value t94195 = p_47407; ({ const Value t94196[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5381)}; invoke(t94195, NM(48), SITE(61615), t94196, uint32_t(5)); }); });
(void)({ const Value t94197 = p_47407; ({ const Value t94198[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5333), TX(4615)}; invoke(t94197, NM(838), SITE(61616), t94198, uint32_t(5)); }); });
(void)({ const Value t94199 = p_47407; ({ const Value t94200[] = {S37_47408, get(S37_47408, NM(24), SITE(61617)), get(S37_47408, NM(251), SITE(61618)), Value(73.5), Value(3.4), TX(5382)}; invoke(t94199, NM(1047), SITE(61619), t94200, uint32_t(6)); }); });
(void)({ const Value t94201 = p_47407; ({ const Value t94202[] = {S37_47408, Value(75.0), made(SHAPE(1165), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5383), TX(5383), TX(5384)})})}; invoke(t94201, NM(2583), SITE(61620), t94202, uint32_t(3)); }); });
(void)({ const Value t94203 = p_47407; ({ const Value t94204[] = {S37_47408, Value(53.0), Value(13.5), TX(5383), made(SHAPE(1163), {ITAL_47209, TX(5385)})}; invoke(t94203, NM(2584), SITE(61621), t94204, uint32_t(5)); }); });
(void)({ const Value t94205 = p_47407; ({ const Value t94206[] = {add(TX(5386), get(S37_47408, NM(2585), SITE(61622))), Value(0.0), Value(18.0), Value(7.6), TX(5387)}; invoke(t94205, NM(109), SITE(61623), t94206, uint32_t(5)); }); });
(void)({ const Value t94207 = listed({TX(5343), TX(5345), TX(5388), TX(5342), TX(5224), TX(5346)}); ({ const Value t94208[] = {Value(function(w6715, "", 2, {p_47407, self}, 2))}; invoke(t94207, NM(21), SITE(61624), t94208, uint32_t(1)); }); });
(void)({ const Value t94209 = p_47407; ({ const Value t94210[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5280), TX(5389), Value(1.4)}; invoke(t94209, NM(299), SITE(61625), t94210, uint32_t(8)); }); });
{ double i_47414 = 0.0;
for (; (i_47414 < 9.0); (i_47414 = (i_47414 + 1.0))) {
if (((i_47414 < 3.0) || (i_47414 > 5.0))) {
{
double q2_47415 = ((-140.0) + (i_47414 * 35.0));
(void)({ const Value t94212 = p_47407; ({ const Value t94213[] = {Value(q2_47415), Value(64.0), Value(5.4), ({ const Value t94214 = p_47407; ({ const Value t94215[] = {Value(q2_47415), Value(64.0), Value(6.0)}; invoke(t94214, NM(1758), SITE(61626), t94215, uint32_t(3)); }); })}; invoke(t94212, NM(262), SITE(61627), t94213, uint32_t(4)); }); });
(void)({ const Value t94216 = p_47407; ({ const Value t94217[] = {TX(2794), Value(2.8), Value(q2_47415), Value(64.0), Value(q2_47415), Value((55.0 + (double(i32(i_47414) & i32(1.0)) * 18.0)))}; invoke(t94216, NM(49), SITE(61628), t94217, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2937
Value w6803(const Call& c) { (void)c;   const Value p_48073 = c.fn->held_()[0]; const Value v_48076 = c.fn->held_()[1]; const Value on13_48080 = c.fn->held_()[2];  const Value t95984 = listOf(c[0]); Value x_48081 = element(t95984, 0.0); Value y_48082 = element(t95984, 1.0); Value c2_48083 = element(t95984, 2.0); Value i_48084 = c[1]; 
(void)({ const Value t95985 = p_48073; ({ const Value t95986[] = {x_48081, y_48082, Value(7.4), TX(4594)}; invoke(t95985, NM(262), SITE(62664), t95986, uint32_t(4)); }); });
(void)({ const Value t95987 = p_48073; ({ const Value t95988[] = {x_48081, y_48082, Value(6.0), c2_48083, ({ const Value t95989 = get(v_48076, NM(231), SITE(62665)); truthy(t95989) ? t95989 : element(on13_48080, i_48084); }), TX(5723)}; invoke(t95987, NM(287), SITE(62666), t95988, uint32_t(6)); }); });
return undefined;
}
// box 4499
Value w6903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48758 = c[0]; Value t_48759 = c[1]; Value w_48760 = c[2]; Value h4_48761 = c[3]; Value r_48762 = c[4]; Value c2_48763 = c[5]; Value e_48764 = c[6]; Value t97340 = c[7]; if (t97340.undef()) t97340 = Value(1.0); Value ew_48765 = t97340; 
Value x_48766 = get(self, NM(7), SITE(63473));
(void)({ const Value t97341 = x_48766; invoke(t97341, NM(180), SITE(63474), nullptr, uint32_t(0)); });
if (truthy(({ const Value t97345 = ({ const Value t97342 = get(self, NM(322), SITE(63475)); !truthy(t97342) ? t97342 : Value(less(w_48760, element(get(self, NM(322), SITE(63476)), 2.0), 0)); }); !truthy(t97345) ? t97345 : ({ const Value t97343 = self; ({ const Value t97344[] = {add(l_48758, Value((num(w_48760) / 2.0))), add(t_48759, Value((num(h4_48761) / 2.0))), Value(0.9)}; invoke(t97343, NM(1070), SITE(63477), t97344, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_48766, NM(1544), SITE(63478)))) { (void)({ const Value t97346 = x_48766; ({ const Value t97347[] = {l_48758, t_48759, w_48760, h4_48761, r_48762}; invoke(t97346, NM(1544), SITE(63479), t97347, uint32_t(5)); }); });
 } else { (void)({ const Value t97348 = x_48766; ({ const Value t97349[] = {l_48758, t_48759, w_48760, h4_48761}; invoke(t97348, NM(245), SITE(63480), t97349, uint32_t(4)); }); });
 }
if (truthy(c2_48763)) {
{
(void)({ const Value t97350 = c2_48763; set(x_48766, NM(27), t97350, SITE(63481)); t97350; });
(void)({ const Value t97351 = x_48766; invoke(t97351, NM(182), SITE(63482), nullptr, uint32_t(0)); });
}
}
if (truthy(e_48764)) {
{
(void)({ const Value t97352 = e_48764; set(x_48766, NM(179), t97352, SITE(63483)); t97352; });
(void)({ const Value t97353 = ew_48765; set(x_48766, NM(183), t97353, SITE(63484)); t97353; });
(void)({ const Value t97354 = x_48766; invoke(t97354, NM(184), SITE(63485), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lin 4546
Value w6907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_48781 = c[0]; Value y02_48782 = c[1]; Value x12_48783 = c[2]; Value y12_48784 = c[3]; Value s2_48785 = restArgs(c, 4); 
Value g_48786 = ({ const Value t97383 = get(self, NM(7), SITE(63505)); ({ const Value t97384[] = {x02_48781, y02_48782, x12_48783, y12_48784}; invoke(t97383, NM(295), SITE(63506), t97384, uint32_t(4)); }); });
(void)({ const Value t97385 = s2_48785; ({ const Value t97386[] = {Value(function(w6908, "", 2, {g_48786, s2_48785}, 2))}; invoke(t97385, NM(21), SITE(63507), t97386, uint32_t(1)); }); });
return g_48786;
}
// function 5045
Value w6981(const Call& c) { (void)c;   const double lit7_49123 = num(c.fn->held_()[0]); const Value S37_49120 = c.fn->held_()[1]; const Value v_49122 = c.fn->held_()[2];  Value i_49124 = c[0]; Value f3_49125 = c[1]; 
return (less(add(i_49124, Value(0.3)), Value(lit7_49123), 1) ? Value(0.0) : (less(f3_49125, get(S37_49120, NM(24), SITE(64008)), 3) ? TX(5943) : (truthy(get(v_49122, NM(88), SITE(64007))) ? TX(5944) : (((num(i_49124) / 22.0) < 0.06) ? TX(5945) : TX(5946)))));
}
// X 5477
Value w7005(const Call& c) { (void)c;     Value f3_49278 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_49278))));
}
// live 6526
Value w7114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49779 = c[0]; Value S37_49780 = c[1]; Value D10_49781 = c[2]; Value v_49782 = c[3]; 
Value x_49783 = get(p_49779, NM(7), SITE(65410));
(void)({ const Value t100334 = x_49783; invoke(t100334, NM(35), SITE(65411), nullptr, uint32_t(0)); });
(void)({ const Value t100335 = x_49783; invoke(t100335, NM(180), SITE(65412), nullptr, uint32_t(0)); });
(void)({ const Value t100336 = x_49783; ({ const Value t100337[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t100336, NM(245), SITE(65413), t100337, uint32_t(4)); }); });
(void)({ const Value t100338 = x_49783; invoke(t100338, NM(317), SITE(65414), nullptr, uint32_t(0)); });
(void)({ const Value t100339 = p_49779; ({ const Value t100340[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t100341 = p_49779; ({ const Value t100342[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6357), TX(5603), TX(6358), TX(5603), TX(6357)}; invoke(t100341, NM(618), SITE(65415), t100342, uint32_t(9)); }); })}; invoke(t100339, NM(245), SITE(65416), t100340, uint32_t(5)); }); });
{ double q2_49784 = 0.0;
for (; ({ double t100345 = q2_49784; less(Value(t100345), add(get(S37_49780, NM(251), SITE(65418)), Value(1.0)), 2); }); (void)(q2_49784 = ({ double t100343 = q2_49784; (t100343 + (num(get(S37_49780, NM(2605), SITE(65417))) / 5.0)); }))) {
{
const Value t100348 = listOf(({ const Value t100346 = self; ({ const Value t100347[] = {S37_49780, Value(q2_49784), get(v_49782, NM(0), SITE(65419))}; invoke(t100346, NM(271), SITE(65420), t100347, uint32_t(3)); }); })); Value a2_49785 = element(t100348, 0.0); Value y_49786 = element(t100348, 1.0);
if ((std::fabs(num(a2_49785)) > 1.4)) {
continue;
}
double c2_49787 = std::cos(num(a2_49785)); bool b_49788 = (Jmod(Jround(({ double t100349 = q2_49784; (t100349 / (num(get(S37_49780, NM(2605), SITE(65421))) / 5.0)); })), 5.0) == 0.0); bool red_49789 = ({ double t100350 = q2_49784; (t100350 >= (num(get(S37_49780, NM(24), SITE(65422))) - 1.0)); });
(void)({ const double t100351 = (0.25 + (0.75 * c2_49787)); set(x_49783, NM(30), Value(t100351), SITE(65423)); t100351; });
(void)({ const Value t100352 = p_49779; ({ const Value t100353[] = {Value((-83.0)), Value((num(y_49786) - (1.4 * c2_49787))), Value((b_49788 ? 22.0 : 11.0)), Value((2.8 * c2_49787)), (red_49789 ? TX(5593) : TX(6355))}; invoke(t100352, NM(245), SITE(65424), t100353, uint32_t(5)); }); });
if ((b_49788 && (((c2_49787 * 34.0) * num(get(p_49779, NM(164), SITE(65425)))) > 9.0))) {
{
(void)({ const Value t100354 = x_49783; invoke(t100354, NM(35), SITE(65426), nullptr, uint32_t(0)); });
(void)({ const Value t100355 = x_49783; ({ const Value t100356[] = {Value((-16.0)), y_49786}; invoke(t100355, NM(201), SITE(65427), t100356, uint32_t(2)); }); });
(void)({ const Value t100357 = x_49783; ({ const Value t100358[] = {Value(1.0), Value(c2_49787)}; invoke(t100357, NM(176), SITE(65428), t100358, uint32_t(2)); }); });
(void)({ const Value t100359 = p_49779; ({ const Value t100360[] = {Value(({ double t100361 = q2_49784; (t100361 / num(get(S37_49780, NM(2585), SITE(65429)))); })), Value(0.0), Value(0.0), Value(34.0), (red_49789 ? TX(6356) : TX(6355)), ({ Obj* t100362 = object(2); copyInto(t100362, G.SANS_158); t100362->put(NM(2433), Value(46.0)); Value{t100362}; })}; invoke(t100359, NM(2582), SITE(65430), t100360, uint32_t(6)); }); });
(void)({ const Value t100363 = x_49783; invoke(t100363, NM(40), SITE(65431), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t100364 = 1.0; set(x_49783, NM(30), Value(t100364), SITE(65432)); t100364; });
(void)({ const Value t100365 = x_49783; invoke(t100365, NM(40), SITE(65433), nullptr, uint32_t(0)); });
(void)({ const Value t100366 = p_49779; ({ const Value t100367[] = {TX(5481), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t100366, NM(49), SITE(65434), t100367, uint32_t(6)); }); });
(void)({ const Value t100368 = p_49779; ({ const Value t100369[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5481)}; invoke(t100368, NM(307), SITE(65435), t100369, uint32_t(3)); }); });
(void)({ const Value t100370 = p_49779; ({ const Value t100371[] = {get(v_49782, NM(38), SITE(65436)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t100372 = v_49782; ({ const Value t100373[] = {TX(6355), TX(6354)}; invoke(t100372, NM(269), SITE(65437), t100373, uint32_t(2)); }); }), ({ Obj* t100374 = object(2); copyInto(t100374, G.SANS_158); t100374->put(NM(2433), Value(40.0)); Value{t100374}; })}; invoke(t100370, NM(2582), SITE(65438), t100371, uint32_t(6)); }); });
(void)({ const Value t100375 = p_49779; ({ const Value t100376[] = {get(v_49782, NM(1045), SITE(65439)), Value(73.0), Value((-2.0)), Value(20.0), TX(6355), ({ Obj* t100377 = object(2); copyInto(t100377, G.SANS_158); t100377->put(NM(2433), Value(52.0)); Value{t100377}; })}; invoke(t100375, NM(2582), SITE(65440), t100376, uint32_t(6)); }); });
(void)({ const Value t100378 = p_49779; ({ const Value t100379[] = {get(v_49782, NM(2590), SITE(65441)), Value(73.0), Value(18.0), Value(8.6), TX(5865), made(SHAPE(1166), {Value(50.0)})}; invoke(t100378, NM(39), SITE(65442), t100379, uint32_t(6)); }); });
return undefined;
}
// back 6607
Value w7123(const Call& c) { (void)c;     Value p_49814 = c[0]; Value S37_49815 = c[1]; Value D10_49816 = c[2]; 
(void)({ const Value t100443 = p_49814; ({ const Value t100444[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6374), TX(6375), Value(21.0)}; invoke(t100443, NM(785), SITE(65485), t100444, uint32_t(8)); }); });
(void)({ const Value t100445 = p_49814; ({ const Value t100446[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6376), Value(1.2)}; invoke(t100445, NM(113), SITE(65486), t100446, uint32_t(8)); }); });
for (Walk t100447(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t100447.next();) { const Value t100448 = listOf(t100447.now()); Value l_49819 = element(t100448, 0.0); Value w_49820 = element(t100448, 1.0);
{
(void)({ const Value t100449 = p_49814; ({ const Value t100450[] = {l_49819, Value((-72.0)), w_49820, Value(144.0), Value(9.0), TX(6377), TX(6378), Value(1.4)}; invoke(t100449, NM(113), SITE(65487), t100450, uint32_t(8)); }); });
(void)({ const Value t100451 = p_49814; ({ const Value t100452[] = {add(l_49819, Value(5.0)), Value((-67.0)), Value((num(w_49820) - 10.0)), Value(134.0), Value(14.0), ({ const Value t100453 = p_49814; ({ const Value t100454[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6379), TX(6380), TX(6379)}; invoke(t100453, NM(618), SITE(65488), t100454, uint32_t(7)); }); }), TX(6381)}; invoke(t100451, NM(113), SITE(65489), t100452, uint32_t(7)); }); });
(void)({ const Value t100455 = get(p_49814, NM(7), SITE(65490)); invoke(t100455, NM(35), SITE(65491), nullptr, uint32_t(0)); });
(void)({ const Value t100456 = get(p_49814, NM(7), SITE(65492)); invoke(t100456, NM(317), SITE(65493), nullptr, uint32_t(0)); });
(void)({ const double t100457 = 0.35; set(get(p_49814, NM(7), SITE(65494)), NM(30), Value(t100457), SITE(65495)); t100457; });
{ double y_49821 = (-66.0);
for (; (y_49821 < 67.0); (void)(y_49821 = (y_49821 + 2.4))) {
(void)({ const Value t100459 = p_49814; ({ const Value t100460[] = {l_49819, Value(y_49821), w_49820, Value(0.8), TX(15)}; invoke(t100459, NM(245), SITE(65496), t100460, uint32_t(5)); }); });
} }
(void)({ const Value t100461 = get(p_49814, NM(7), SITE(65497)); invoke(t100461, NM(40), SITE(65498), nullptr, uint32_t(0)); });
}
}
double n3_49817 = ({ Value t100462 = get(S37_49815, NM(251), SITE(65499)); (num(t100462) / num(get(S37_49815, NM(2605), SITE(65500)))); }); double e_49818 = ((((108.0 / n3_49817) * num(get(p_49814, NM(164), SITE(65501)))) < 9.6) ? 2.0 : 1.0);
{ double i_49822 = 0.0;
for (; (i_49822 <= n3_49817); (void)(i_49822 = (i_49822 + e_49818))) {
(void)({ const Value t100464 = p_49814; ({ const Value t100465[] = {Value(toStr(Value(({ double t100467 = ({ double t100466 = i_49822; (t100466 * num(get(S37_49815, NM(2605), SITE(65502)))); }); (t100467 / num(get(S37_49815, NM(2585), SITE(65503)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_49822) / n3_49817))), Value(8.4), (({ double t100469 = ({ double t100468 = i_49822; (t100468 * num(get(S37_49815, NM(2605), SITE(65504)))); }); less(Value(t100469), get(S37_49815, NM(24), SITE(65505)), 3); }) ? TX(6382) : TX(6383)), made(SHAPE(1238), {TX(5716), Value(700.0), TX(9)})}; invoke(t100464, NM(39), SITE(65506), t100465, uint32_t(6)); }); });
} }
(void)({ const Value t100470 = TX(6384); set(get(p_49814, NM(7), SITE(65507)), NM(179), t100470, SITE(65508)); t100470; });
(void)({ const double t100471 = 1.0; set(get(p_49814, NM(7), SITE(65509)), NM(183), Value(t100471), SITE(65510)); t100471; });
(void)({ const Value t100472 = get(p_49814, NM(7), SITE(65511)); ({ const Value t100473[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t100472, NM(389), SITE(65512), t100473, uint32_t(4)); }); });
(void)({ const Value t100474 = p_49814; ({ const Value t100475[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t100476 = get(S37_49815, NM(24), SITE(65513)); (num(t100476) / num(get(S37_49815, NM(251), SITE(65514)))); })))), TX(6382)}; invoke(t100474, NM(245), SITE(65515), t100475, uint32_t(5)); }); });
return undefined;
}
// worn 7161
Value w7167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50098 = c[0]; Value t_50099 = c[1]; 
if (truthy(call(G.eights_100, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
double w_50100 = ((num(call(G.slim_72, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_50101 = (truthy(({ const Value t101224 = call(G.roomy_70, undefined, nullptr, uint32_t(0)); !truthy(t101224) ? t101224 : Value(!truthy(get(G.EYE_105, NM(1847), SITE(66275)))); })) ? 40.0 : 0.0); double y_50102 = (((truthy(({ const double t101225 = hi_50101; !truthy(t101225) ? Value(t101225) : Value(less(get(G.HUD_66, NM(2546), SITE(66278)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(78), SITE(66276)), NM(203), SITE(66277))) - hi_50101) / 4.0)) - 6.0) + hi_50101); double l0_50103 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? ({ Value t101226 = get(get(self, NM(78), SITE(66279)), NM(4), SITE(66280)); (num(t101226) - num(call(G.slim_72, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at15_50104 = listed({Value(l0_50103), Value(((l0_50103 + w_50100) + 8.0))});
(void)({ const Value t101227 = listed({listed({TX(5189), get(t_50099, NM(1917), SITE(66281))}), listed({TX(5190), get(t_50099, NM(1924), SITE(66282))})}); ({ const Value t101228[] = {Value(function(w7168, "", 2, {x_50098, at15_50104, Value(y_50102), Value(w_50100), self}, 2))}; invoke(t101227, NM(21), SITE(66283), t101228, uint32_t(1)); }); });
return undefined;
}
// on 7560
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value p_50328 = c[0]; Value v_50329 = c[1]; Value t_50330 = c[2]; Value c2_50331 = c[3]; Value D10_50332 = c[4]; 
double n3_50333 = 40.0; double L3_50336 = (({ Value t101619 = get(v_50329, NM(0), SITE(66647)); (num(t101619) / num(get(v_50329, NM(251), SITE(66648)))); }) * n3_50333); double R5_50337 = (({ Value t101620 = get(v_50329, NM(24), SITE(66649)); (num(t101620) / num(get(v_50329, NM(251), SITE(66650)))); }) * n3_50333);
{ double i_50341 = 0.0;
for (; (i_50341 < n3_50333); (i_50341 = (i_50341 + 1.0))) {
{
Value h4_50342 = f7223((i_50341 + 0.5));
(void)({ const Value t101622 = p_50328; ({ const Value t101623[] = {Value(f7222(i_50341, n3_50333)), Value(((-3.6) - num(h4_50342))), Value(((26.4 / n3_50333) * 0.8)), h4_50342, ((i_50341 < L3_50336) ? ((i_50341 >= R5_50337) ? TX(5598) : TX(6452)) : ((i_50341 >= R5_50337) ? TX(6453) : TX(6454)))}; invoke(t101622, NM(245), SITE(66651), t101623, uint32_t(5)); }); });
}
} }
double s2_50338 = std::ceil((num(get(v_50329, NM(251), SITE(66652))) / 8000.0));
{ double i_50343 = 0.0;
for (; ({ double t101625 = i_50343; (t101625 <= (num(get(v_50329, NM(251), SITE(66653))) / 1000.0)); }); (void)(i_50343 = (i_50343 + s2_50338))) {
(void)({ const Value t101626 = p_50328; ({ const Value t101627[] = {Value(i_50343), Value(f7222((({ double t101628 = i_50343; (t101628 / (num(get(v_50329, NM(251), SITE(66654))) / 1000.0)); }) * n3_50333), n3_50333)), Value((-2.4)), Value(1.1), (({ double t101629 = (i_50343 * 1000.0); less(Value(t101629), get(v_50329, NM(24), SITE(66655)), 3); }) ? TX(6455) : TX(6456)), G.LEAN_195}; invoke(t101626, NM(2508), SITE(66656), t101627, uint32_t(6)); }); });
} }
(void)({ const Value t101630 = p_50328; ({ const Value t101631[] = {get(v_50329, NM(1045), SITE(66657)), Value((-2.6)), Value(2.4), Value(5.0), TX(383), G.LEAN_195}; invoke(t101630, NM(2508), SITE(66658), t101631, uint32_t(6)); }); });
(void)({ const Value t101632 = p_50328; ({ const Value t101633[] = {get(G.U_21, NM(146), SITE(66659)), Value((-2.6)), Value(6.2), Value(1.2), TX(6457)}; invoke(t101632, NM(2626), SITE(66660), t101633, uint32_t(5)); }); });
(void)({ const Value t101634 = p_50328; ({ const Value t101635[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_50329, NM(38), SITE(66661)), TX(18)) ? TX(6458) : TX(6459))}; invoke(t101634, NM(113), SITE(66662), t101635, uint32_t(6)); }); });
(void)({ const Value t101636 = p_50328; ({ const Value t101637[] = {get(v_50329, NM(38), SITE(66663)), Value(10.2), Value(2.7), Value(4.4), TX(383), made(SHAPE(1136), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t101636, NM(2508), SITE(66664), t101637, uint32_t(6)); }); });
(void)({ const Value t101638 = p_50328; ({ const Value t101639[] = {TX(5713), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_50329, NM(1509), SITE(66665)), Value(112.0), 1) ? TX(6438) : TX(6457))}; invoke(t101638, NM(1540), SITE(66666), t101639, uint32_t(5)); }); });
(void)({ const Value t101640 = p_50328; ({ const Value t101641[] = {Value(Jround(num(({ const Value t101642 = G.U_21; ({ const Value t101643[] = {TX(5037), get(v_50329, NM(1509), SITE(66667))}; invoke(t101642, NM(329), SITE(66668), t101643, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6460)}; invoke(t101640, NM(2508), SITE(66669), t101641, uint32_t(5)); }); });
(void)({ const Value t101644 = p_50328; ({ const Value t101645[] = {TX(238), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_50329, NM(468), SITE(66670)), Value(0.12), 0) ? TX(6439) : TX(6457))}; invoke(t101644, NM(1540), SITE(66671), t101645, uint32_t(5)); }); });
(void)({ const Value t101646[] = {p_50328, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_50329, NM(468), SITE(66672)), TX(6460)}; call(G.bar_206, undefined, t101646, uint32_t(7)); });
return undefined;
}
// stop 8573
Value w7346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(67942)))) {
return undefined;
}
Value t_50869 = call(G.now_234, undefined, nullptr, uint32_t(0)); double own9_50870 = (num(t_50869) - num(get(self, NM(1175), SITE(67943))));
(void)({ const Value t102958 = get(self, NM(125), SITE(67944)); ({ const Value t102959[] = {Value(own9_50870)}; invoke(t102958, NM(2), SITE(67945), t102959, uint32_t(1)); }); });
for (Keys t102960(get(self, NM(254), SITE(67946))); t102960.next();) { Value k_50873 = t102960.now();
{
Value e_50874 = ({ const Value t102962 = get(self, NM(715), SITE(67947)); const Value t102963 = k_50873; Value t102961 = element(t102962, t102963); if (!truthy(t102961)) { t102961 = listed({Value(0.0), Value(0.0)}); put(t102962, t102963, t102961); } t102961; });
(void)({ const Value t102964 = e_50874; const Value t102965 = Value(0.0); const Value t102966 = element(t102964, t102965); const Value t102967 = add(t102966, element(get(self, NM(254), SITE(67948)), k_50873)); put(t102964, t102965, t102967); t102967; });
(void)({ const double t102969 = ({ Value t102968 = element(e_50874, 1.0); Jmax(num(t102968), num(element(get(self, NM(254), SITE(67949)), k_50873))); }); put(e_50874, Value(1.0), Value(t102969)); t102969; });
}
}
double up6_50871 = 0.0; Value sh3_50872 = Value(0.0);
{ try {
const Value t102972 = ({ const Value t102971 = self; invoke(t102971, NM(2654), SITE(67950), nullptr, uint32_t(0)); }); needObject(t102972); Value F7_50875 = get(t102972, NM(312), SITE(67951)); Value A3_50876 = get(t102972, NM(1425), SITE(67952)); Value ride6_50877 = get(t102972, NM(1512), SITE(67953)); Value chip3_50878 = (truthy(({ const Value t102979 = ({ Value t102977; t102977 = ({ const Value t102978 = ride6_50877; if (t102978.none()) goto L102976; get(t102978, NM(2472), SITE(67956)); }); L102976: t102977; }); !truthy(t102979) ? t102979 : A3_50876; })) ? get(A3_50876, NM(339), SITE(67954)) : (truthy(({ Value t102974; t102974 = ({ const Value t102975 = F7_50875; if (t102975.none()) goto L102973; get(t102975, NM(2267), SITE(67955)); }); L102973: t102974; })) ? F7_50875 : null));
if (truthy(F7_50875)) {
{
(void)(up6_50871 = ({ Value t102981 = get(get(F7_50875, NM(2683), SITE(67957)), NM(664), SITE(67958)); (num(t102981) - num(({ const Value t102980 = get(self, NM(2684), SITE(67959)); truthy(t102980) ? t102980 : Value(0.0); }))); }));
(void)({ const Value t102982 = get(get(F7_50875, NM(2683), SITE(67960)), NM(664), SITE(67961)); set(self, NM(2684), t102982, SITE(67962)); t102982; });
(void)(sh3_50872 = ({ const Value t102986 = ({ Value t102984; t102984 = ({ const Value t102985 = get(F7_50875, NM(2267), SITE(67963)); if (t102985.none()) goto L102983; get(t102985, NM(2685), SITE(67964)); }); L102983: t102984; }); truthy(t102986) ? t102986 : Value(0.0); }));
}
}
if (truthy(({ const Value t102988 = ({ const Value t102987 = ride6_50877; !truthy(t102987) ? t102987 : Value(less(get(ride6_50877, NM(164), SITE(67965)), Value(1.0), 3)); }); !truthy(t102988) ? t102988 : Value(!truthy(get(ride6_50877, NM(2094), SITE(67966)))); }))) {
{
if ((({ const Value t102989 = self; const Value t102991 = get(t102989, NM(1482), SITE(67967)); const double t102992 = (num(t102991) + 1.0); set(t102989, NM(1482), Value(t102992), SITE(67968)); t102992; }) == 4.0)) {
(void)({ const Value t102993 = self; ({ const Value t102994[] = {TX(3030), made(SHAPE(1264), {(truthy(({ Value t102996; t102996 = ({ const Value t102997 = A3_50876; if (t102997.none()) goto L102995; get(t102997, NM(1731), SITE(67980)); }); L102995: t102996; })) ? listed({get(get(get(A3_50876, NM(1731), SITE(67969)), NM(218), SITE(67970)), NM(198), SITE(67971)), get(get(get(A3_50876, NM(1731), SITE(67972)), NM(785), SITE(67973)), NM(198), SITE(67974)), lengthOf(get(get(A3_50876, NM(1731), SITE(67975)), NM(726), SITE(67976)), SITE(67977)), get(get(A3_50876, NM(1731), SITE(67978)), NM(1889), SITE(67979))}) : Value(0.0)), get(ride6_50877, NM(2210), SITE(67981))})}; invoke(t102993, NM(2113), SITE(67982), t102994, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1482), SITE(67983)))) {
{
if (less(get(self, NM(1482), SITE(67984)), Value(3.0), 1)) {
(void)({ const Value t102998 = self; ({ const Value t102999[] = {TX(348), made(SHAPE(1265), {get(self, NM(1482), SITE(67985))})}; invoke(t102998, NM(2113), SITE(67986), t102999, uint32_t(2)); }); });
}
(void)({ const double t103000 = 0.0; set(self, NM(1482), Value(t103000), SITE(67987)); t103000; });
}
}
}
Value g_50879 = ({ Value t103002; t103002 = ({ const Value t103003 = chip3_50878; if (t103003.none()) goto L103001; get(t103003, NM(266), SITE(67988)); }); L103001: t103002; });
if (truthy(({ const Value t103008 = ({ Value t103005; t103005 = ({ const Value t103006 = g_50879; if (t103006.none()) goto L103004; get(t103006, NM(2687), SITE(67989)); }); L103004: t103005; }); !truthy(t103008) ? t103008 : Value(!truthy(({ const Value t103007 = g_50879; invoke(t103007, NM(2688), SITE(67990), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_50880 = ({ const Value t103009 = g_50879; ({ const Value t103010[] = {get(g_50879, NM(2689), SITE(67991)), Value(0.0)}; invoke(t103009, NM(2687), SITE(67992), t103010, uint32_t(2)); }); });
(void)({ const Value t103011 = g_50879; invoke(t103011, NM(2690), SITE(67993), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(893), SITE(67994))) && ((num(t_50869) - num(({ const Value t103012 = get(self, NM(2691), SITE(67995)); truthy(t103012) ? t103012 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_50881 = box();
(void)({ const bool t103013 = true; set(self, NM(893), Value(t103013), SITE(67996)); t103013; });
(void)({ const Value t103014 = t_50869; set(self, NM(2691), t103014, SITE(67997)); t103014; });
look7_50881->v = Value(function(w7347, "look7", 0, {g_50879, s2_50880, t_50869, Value(reinterpret_cast<uint64_t>(look7_50881), 0), self}, 2));
(void)({ const Value t103015[] = {look7_50881->v, Value(1.0)}; call(global(NM(579), SITE(67998)), undefined, t103015, uint32_t(2)); });
}
} else {
(void)({ const Value t103016 = made(SHAPE(1266), {g_50879, s2_50880}); set(self, NM(2677), t103016, SITE(67999)); t103016; });
}
}
}
}
 catch (Thrown& t102970) { (void)t102970; 
} }
(void)({ const Value t103017 = self; const Value t103019 = get(t103017, NM(664), SITE(68000)); const Value t103020 = add(t103019, Value(up6_50871)); set(t103017, NM(664), t103020, SITE(68001)); t103020; });
(void)({ const Value t103021 = self; const Value t103023 = get(t103021, NM(2646), SITE(68002)); const Value t103024 = add(t103023, sh3_50872); set(t103021, NM(2646), t103024, SITE(68003)); t103024; });
(void)({ const Value t103037 = ({ const Value t103035 = ({ Arr* t103025 = array(4); t103025->push(Value(Jround(own9_50870))); spread(t103025, ({ const Value t103032 = ({ const Value t103030 = ({ const Value t103028 = ({ const Value t103026 = global(NM(51), SITE(68004)); ({ const Value t103027[] = {get(self, NM(254), SITE(68005))}; invoke(t103026, NM(52), SITE(68006), t103027, uint32_t(1)); }); }); ({ const Value t103029[] = {Value(function(w7348, "", 2, {}, 2))}; invoke(t103028, NM(68), SITE(68007), t103029, uint32_t(1)); }); }); ({ const Value t103031[] = {Value(0.0), Value(2.0)}; invoke(t103030, NM(232), SITE(68008), t103031, uint32_t(2)); }); }); ({ const Value t103033[] = {Value(function(w7349, "", 1, {}, 2))}; invoke(t103032, NM(16), SITE(68009), t103033, uint32_t(1)); }); })); t103025->push(((up6_50871 > 0.0) ? add(TX(361), ({ const Value t103034[] = {Value((up6_50871 / 1000000.0))}; call(G.r1_236, undefined, t103034, uint32_t(1)); })) : TX(2))); t103025->push((truthy(sh3_50872) ? add(TX(6541), sh3_50872) : TX(2))); Value{t103025}; }); ({ const Value t103036[] = {Value(function(w7350, "", 1, {}, 2))}; invoke(t103035, NM(53), SITE(68010), t103036, uint32_t(1)); }); }); set(self, NM(1235), t103037, SITE(68011)); t103037; });
if (({ double t103038 = (num(t_50869) - num(get(self, NM(131), SITE(68012)))); (t103038 > G.EVERY_232); })) {
{
(void)({ const Value t103039 = self; invoke(t103039, NM(49), SITE(68013), nullptr, uint32_t(0)); });
(void)({ const Value t103040 = self; invoke(t103040, NM(2387), SITE(68014), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2675), SITE(68015)))) {
(void)({ const Value t103041 = self; invoke(t103041, NM(2387), SITE(68016), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// peopleOf 9646
Value w7455(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51494 = c[0]; Value type_51495 = c[1]; 
Value l_51496 = element(G.OF_331, land2_51494);
return ({ const Value t104263 = ({ const Value t104262 = ({ const Value t104261 = l_51496; !truthy(t104261) ? t104261 : element(l_51496, type_51495); }); truthy(t104262) ? t104262 : element(G.ALL_332, land2_51494); }); truthy(t104263) ? t104263 : TX(2); });
}
// turn 10197
Value w7503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51609 = c[0]; Value rate_51610 = c[1]; 
Value q2_51611 = ({ const Value t104424 = get(self, NM(265), SITE(69128)); ({ const Value t104425[] = {key7_51609}; invoke(t104424, NM(197), SITE(69129), t104425, uint32_t(1)); }); });
if (!truthy(q2_51611)) {
{
double h4_51612 = 0.0;
for (Walk t104426(Value(toStr(key7_51609))); t104426.next();) { Value c2_51613 = t104426.now();
(void)(h4_51612 = double(i32(num(({ double t104429 = (h4_51612 * 31.0); add(Value(t104429), ({ const Value t104427 = c2_51613; ({ const Value t104428[] = {Value(0.0)}; invoke(t104427, NM(172), SITE(69130), t104428, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t104430 = get(self, NM(265), SITE(69131)); ({ const Value t104431[] = {key7_51609, (q2_51611 = made(SHAPE(1281), {Value((num(({ const Value t104432[] = {Value(h4_51612), Value(7.0)}; call(G.hash_260, undefined, t104432, uint32_t(2)); })) * 500.0)), get(self, NM(146), SITE(69132))}))}; invoke(t104430, NM(200), SITE(69133), t104431, uint32_t(2)); }); });
}
}
if (({ Value t104433 = get(q2_51611, NM(146), SITE(69134)); !equal(t104433, get(self, NM(146), SITE(69135))); })) {
{
(void)({ const Value t104434 = q2_51611; const Value t104436 = get(t104434, NM(78), SITE(69136)); const Value t104437 = add(t104436, Value((num(rate_51610) * num(get(self, NM(2481), SITE(69137)))))); set(t104434, NM(78), t104437, SITE(69138)); t104437; });
(void)({ Value t104439 = q2_51611; ({ const Value t104438 = get(self, NM(146), SITE(69139)); set(t104439, NM(146), t104438, SITE(69140)); t104438; }); });
}
}
return get(q2_51611, NM(78), SITE(69141));
}
// n 10215
Value w7504(const Call& c) { (void)c;     Value r_51614 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t104440[] = {Value(4.0)}; call(r_51614, undefined, t104440, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// familyOf 13979
Value w7758(const Call& c) { Globals& G = *now_; (void)c;     Value i_52931 = c[0]; 
bool alp2_52932 = (equal(get(i_52931, NM(404), SITE(71110)), TX(6625)) || equal(get(i_52931, NM(404), SITE(71111)), TX(207))); bool slate_52933 = (equal(get(i_52931, NM(404), SITE(71112)), TX(6626)) || equal(get(i_52931, NM(404), SITE(71113)), TX(6627)));
return made(SHAPE(1304), {Value(alp2_52932), (truthy(({ const Value t107392 = G.LOWLAND_616; ({ const Value t107393[] = {get(i_52931, NM(404), SITE(71114))}; invoke(t107392, NM(58), SITE(71115), t107393, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_52933 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_52932 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t107394 = G.LOWLAND_616; ({ const Value t107395[] = {get(i_52931, NM(404), SITE(71116))}; invoke(t107394, NM(58), SITE(71117), t107395, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_52932 ? 7.7 : 10.3))});
}
// shop 14281
Value w7828(const Call& c) { Globals& G = *now_; (void)c;     Value K_53165 = c[0]; Value i_53166 = c[1]; Value B13_53167 = c[2]; Value T5_53168 = c[3]; 
Value P15_53169 = get(T5_53168, NM(794), SITE(71486)); const Value t108008 = ({ const Value t108007[] = {i_53166}; call(G.familyOf_627, undefined, t108007, uint32_t(1)); }); needObject(t108008); Value alp2_53170 = get(t108008, NM(780), SITE(71487)); Value wall5_53171 = get(t108008, NM(367), SITE(71488)); Value tile_53172 = get(t108008, NM(1685), SITE(71489)); Value ridge8_53173 = get(t108008, NM(624), SITE(71490)); double e0_53174 = (truthy(alp2_53170) ? 6.4 : 5.5); Value door4_53175 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t108009 = K_53165; needObject(t108009); Value L3_53176 = get(t108009, NM(192), SITE(71491));
(void)({ const Value t108010 = B13_53167; ({ const Value t108011[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t108012[] = {wall5_53171}; call(P15_53169, undefined, t108012, uint32_t(1)); })}; invoke(t108010, NM(245), SITE(71492), t108011, uint32_t(5)); }); });
(void)({ const Value t108013 = B13_53167; ({ const Value t108014[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t108015[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_53169, undefined, t108015, uint32_t(1)); }), Value(false)}; invoke(t108013, NM(245), SITE(71493), t108014, uint32_t(6)); }); });
(void)({ const Value t108016 = B13_53167; ({ const Value t108017[] = {listed({listed({Value((-e0_53174)), Value(5.8)}), listed({Value(((-e0_53174) + 0.2)), ridge8_53173}), listed({Value((e0_53174 - 0.2)), ridge8_53173}), listed({Value(e0_53174), Value(5.8)})}), ({ const Value t108018[] = {tile_53172}; call(P15_53169, undefined, t108018, uint32_t(1)); })}; invoke(t108016, NM(307), SITE(71494), t108017, uint32_t(2)); }); });
(void)({ const Value t108019 = B13_53167; ({ const Value t108020[] = {Value(2.9), Value((num(ridge8_53173) - 0.4)), Value(0.8), Value(1.5), ({ const Value t108021[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_53169, undefined, t108021, uint32_t(1)); })}; invoke(t108019, NM(245), SITE(71495), t108020, uint32_t(5)); }); });
if (less(get(B13_53167, NM(265), SITE(71496)), Value(6.0), 1)) {
(void)({ const Value t108022 = B13_53167; ({ const Value t108023[] = {({ const Value t108026 = ({ const Value t108024 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t108025[] = {Value(function(w7830, "", 1, {ridge8_53173}, 2))}; invoke(t108024, NM(53), SITE(71497), t108025, uint32_t(1)); }); }); ({ const Value t108027[] = {Value(function(w7831, "", 1, {}, 2))}; invoke(t108026, NM(16), SITE(71498), t108027, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t108022, NM(276), SITE(71499), t108023, uint32_t(3)); }); });
}
(void)({ const Value t108028 = T5_53168; ({ const Value t108029[] = {B13_53167}; invoke(t108028, NM(446), SITE(71500), t108029, uint32_t(1)); }); });
{ double n3_53181 = 0.0;
for (; (n3_53181 < 3.0); (n3_53181 = (n3_53181 + 1.0))) {
{
double x_53182 = ((-3.9) + (n3_53181 * 3.1));
(void)({ const Value t108031 = B13_53167; ({ const Value t108032[] = {Value(x_53182), Value(3.95), Value(1.3), Value(1.35), ({ const Value t108033[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_53169, undefined, t108033, uint32_t(1)); })}; invoke(t108031, NM(245), SITE(71501), t108032, uint32_t(5)); }); });
(void)({ const Value t108034 = B13_53167; ({ const Value t108035[] = {Value((x_53182 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f7829(n3_53181, K_53165, P15_53169, L3_53176), Value(false)}; invoke(t108034, NM(245), SITE(71502), t108035, uint32_t(6)); }); });
(void)({ const Value t108036 = B13_53167; ({ const Value t108037[] = {listed({listed({listed({Value((x_53182 + 0.65)), Value(4.05)}), listed({Value((x_53182 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t108036, NM(276), SITE(71503), t108037, uint32_t(2)); }); });
for (Walk t108038(listed({Value((x_53182 - 0.5)), Value((x_53182 + 1.3))})); t108038.next();) { Value q2_53183 = t108038.now();
(void)({ const Value t108039 = B13_53167; ({ const Value t108040[] = {q2_53183, Value(3.95), Value(0.5), Value(1.35), ({ const Value t108041[] = {door4_53175}; call(P15_53169, undefined, t108041, uint32_t(1)); })}; invoke(t108039, NM(245), SITE(71504), t108040, uint32_t(5)); }); });
}
(void)({ const Value t108042 = B13_53167; ({ const Value t108043[] = {Value((x_53182 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t108044[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_53169, undefined, t108044, uint32_t(1)); })}; invoke(t108042, NM(245), SITE(71505), t108043, uint32_t(5)); }); });
{ double e_53184 = 0.0;
for (; (e_53184 < 6.0); (e_53184 = (e_53184 + 1.0))) {
(void)({ const Value t108046 = B13_53167; ({ const Value t108047[] = {Value(((x_53182 + 0.1) + (e_53184 * 0.24))), Value(3.95), Value(0.1), ({ const Value t108048[] = {(truthy(double(i32(e_53184) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_53169, undefined, t108048, uint32_t(1)); })}; invoke(t108046, NM(262), SITE(71506), t108047, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_53170)) {
{
(void)({ const Value t108049 = B13_53167; ({ const Value t108050[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t108051[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_53169, undefined, t108051, uint32_t(1)); })}; invoke(t108049, NM(245), SITE(71507), t108050, uint32_t(5)); }); });
if (less(get(B13_53167, NM(265), SITE(71508)), Value(6.0), 1)) {
(void)({ const Value t108052 = B13_53167; ({ const Value t108053[] = {({ const Value t108054 = global(NM(175), SITE(71509)); ({ const Value t108055[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w7832, "", 2, {}, 2))}; invoke(t108054, NM(131), SITE(71510), t108055, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t108052, NM(276), SITE(71511), t108053, uint32_t(3)); }); });
}
{ double e_53187 = 0.0;
for (; (e_53187 < 24.0); (e_53187 = (e_53187 + 1.0))) {
(void)({ const Value t108057 = B13_53167; ({ const Value t108058[] = {Value(((-4.6) + (e_53187 * 0.4))), Value((3.92 + (0.05 * double(i32(e_53187) & i32(1.0))))), Value(0.15), ({ const Value t108059[] = {(truthy(Jmod(e_53187, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_53169, undefined, t108059, uint32_t(1)); })}; invoke(t108057, NM(262), SITE(71512), t108058, uint32_t(4)); }); });
} }
for (Walk t108060(listed({Value((-4.8)), Value(4.65)})); t108060.next();) { Value x_53188 = t108060.now();
(void)({ const Value t108061 = B13_53167; ({ const Value t108062[] = {x_53188, Value(3.05), Value(0.15), Value(2.8), ({ const Value t108063[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_53169, undefined, t108063, uint32_t(1)); }), Value(false)}; invoke(t108061, NM(245), SITE(71513), t108062, uint32_t(6)); }); });
}
}
}
(void)({ const Value t108064 = B13_53167; ({ const Value t108065[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t108066[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_53169, undefined, t108066, uint32_t(1)); })}; invoke(t108064, NM(245), SITE(71514), t108065, uint32_t(5)); }); });
(void)({ const Value t108067 = B13_53167; ({ const Value t108068[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t108069[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_53169, undefined, t108069, uint32_t(1)); })}; invoke(t108067, NM(245), SITE(71515), t108068, uint32_t(5)); }); });
for (Walk t108070(listed({Value(5.6), Value(10.0)})); t108070.next();) { Value x_53189 = t108070.now();
{
bool open11_53190 = less(x_53189, Value(6.0), 0);
(void)({ const Value t108071 = B13_53167; ({ const Value t108072[] = {x_53189, Value(0.0), Value(3.6), Value(3.1), ({ const Value t108073[] = {(open11_53190 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door4_53175)}; call(P15_53169, undefined, t108073, uint32_t(1)); })}; invoke(t108071, NM(245), SITE(71516), t108072, uint32_t(5)); }); });
if (open11_53190) {
{
(void)({ const Value t108074 = B13_53167; ({ const Value t108075[] = {add(x_53189, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t108076[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_53169, undefined, t108076, uint32_t(1)); }), Value(false)}; invoke(t108074, NM(245), SITE(71517), t108075, uint32_t(6)); }); });
(void)({ const Value t108077 = B13_53167; ({ const Value t108078[] = {add(x_53189, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t108079[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_53169, undefined, t108079, uint32_t(1)); }), Value(false)}; invoke(t108077, NM(245), SITE(71518), t108078, uint32_t(6)); }); });
(void)({ const Value t108080 = B13_53167; ({ const Value t108081[] = {listed({listed({add(x_53189, Value(0.5)), Value(1.75)}), listed({add(x_53189, Value(0.55)), Value(2.1)}), listed({add(x_53189, Value(1.1)), Value(2.2)}), listed({add(x_53189, Value(1.4)), Value(2.6)}), listed({add(x_53189, Value(2.4)), Value(2.6)}), listed({add(x_53189, Value(2.75)), Value(2.2)}), listed({add(x_53189, Value(3.05)), Value(2.1)}), listed({add(x_53189, Value(3.05)), Value(1.75)})}), ({ const Value t108082[] = {({ Value t108083 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t108083, Jmod(num(get(i_53166, NM(137), SITE(71519))), 3.0)); })}; call(P15_53169, undefined, t108082, uint32_t(1)); })}; invoke(t108080, NM(307), SITE(71520), t108081, uint32_t(2)); }); });
for (Walk t108084(listed({add(x_53189, Value(1.0)), add(x_53189, Value(2.6))})); t108084.next();) { Value q2_53191 = t108084.now();
(void)({ const Value t108085 = B13_53167; ({ const Value t108086[] = {q2_53191, Value(1.75), Value(0.28), ({ const Value t108087[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_53169, undefined, t108087, uint32_t(1)); })}; invoke(t108085, NM(262), SITE(71521), t108086, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t108088 = B13_53167; ({ const Value t108089[] = {({ const Value t108090 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t108091[] = {Value(function(w7833, "", 1, {x_53189}, 2))}; invoke(t108090, NM(16), SITE(71522), t108091, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t108088, NM(276), SITE(71523), t108089, uint32_t(3)); }); });
}
}
}
(void)({ const Value t108092 = B13_53167; ({ const Value t108093[] = {TX(6638), Value(9.7), Value(3.36), Value(0.44), ({ const Value t108094 = K_53165; ({ const Value t108095[] = {({ const Value t108096[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_53169, undefined, t108096, uint32_t(1)); })}; invoke(t108094, NM(263), SITE(71524), t108095, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108092, NM(39), SITE(71525), t108093, uint32_t(7)); }); });
{ double q2_53193 = 0.0;
for (; (q2_53193 < 4.0); (q2_53193 = (q2_53193 + 1.0))) {
(void)({ const Value t108098 = B13_53167; ({ const Value t108099[] = {Value(14.6), Value((q2_53193 * 0.24)), Value(0.8), Value(0.24), ({ const Value t108100[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_53169, undefined, t108100, uint32_t(1)); })}; invoke(t108098, NM(245), SITE(71526), t108099, uint32_t(5)); }); });
} }
(void)({ const Value t108101 = B13_53167; ({ const Value t108102[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t108103[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_53169, undefined, t108103, uint32_t(1)); })}; invoke(t108101, NM(307), SITE(71527), t108102, uint32_t(2)); }); });
(void)({ const Value t108104 = B13_53167; ({ const Value t108105[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t108106[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_53169, undefined, t108106, uint32_t(1)); }), Value(false)}; invoke(t108104, NM(307), SITE(71528), t108105, uint32_t(3)); }); });
return undefined;
}
// function 14407
Value w7850(const Call& c) { (void)c;   const double a2_53267 = num(c.fn->held_()[0]); const Value b_53268 = c.fn->held_()[1];  Value __53271 = c[0]; Value e_53272 = c[1]; 
return Value((a2_53267 + (((num(b_53268) - a2_53267) * num(e_53272)) / 16.0)));
}
// marmots 15453
Value w7936(const Call& c) { Globals& G = *now_; (void)c;     Value K_53743 = c[0]; Value q2_53744 = c[1]; Value T5_53745 = c[2]; 
const Value t109501 = K_53743; needObject(t109501); Value c2_53746 = get(t109501, NM(160), SITE(72478)); bool shy_53747 = ((std::fabs(({ Value t109502 = get(q2_53744, NM(78), SITE(72479)); (num(t109502) - num(get(K_53743, NM(78), SITE(72480)))); })) < 46.0) && less(get(K_53743, NM(188), SITE(72481)), Value(2.0), 1)); Value col_53748 = TX(57);
(void)({ const Value t109503 = T5_53745; ({ const Value t109504[] = {get(T5_53745, NM(7), SITE(72482)), get(T5_53745, NM(8), SITE(72483)), Value(1.0)}; invoke(t109503, NM(341), SITE(72484), t109504, uint32_t(3)); }); });
(void)({ const Value t109507 = ({ const Value t109505 = T5_53745; ({ const Value t109506[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t109505, NM(182), SITE(72485), t109506, uint32_t(1)); }); }); set(c2_53746, NM(27), t109507, SITE(72486)); t109507; });
(void)({ const Value t109508 = c2_53746; invoke(t109508, NM(180), SITE(72487), nullptr, uint32_t(0)); });
(void)({ const Value t109509 = c2_53746; ({ const Value t109510[] = {get(T5_53745, NM(7), SITE(72488)), get(T5_53745, NM(8), SITE(72489)), Value((1.2 * num(get(T5_53745, NM(265), SITE(72490))))), Value((0.32 * num(get(T5_53745, NM(265), SITE(72491))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t109509, NM(181), SITE(72492), t109510, uint32_t(7)); }); });
(void)({ const Value t109511 = c2_53746; invoke(t109511, NM(182), SITE(72493), nullptr, uint32_t(0)); });
Value u_53749 = ({ const Value t109512[] = {Value(((46.0 - std::fabs(({ Value t109513 = get(q2_53744, NM(78), SITE(72494)); (num(t109513) - num(get(K_53743, NM(78), SITE(72495)))); }))) / 26.0))}; call(G.clamp4_256, undefined, t109512, uint32_t(1)); });
{ double j_53750 = 0.0;
for (; (j_53750 < 4.0); (j_53750 = (j_53750 + 1.0))) {
{
double a2_53751 = ({ double t109517 = ((num(({ const Value t109515 = T5_53745; ({ const Value t109516[] = {Value((1.0 + j_53750))}; invoke(t109515, NM(158), SITE(72496), t109516, uint32_t(1)); }); })) - 0.5) * 9.0); (t109517 + ((j_53750 - 1.5) * 1.6)); }); double x_53752 = (shy_53747 ? (a2_53751 * (1.0 - num(u_53749))) : (a2_53751 + (truthy(j_53750) ? 0.0 : 0.0)));
if ((shy_53747 && less(u_53749, Value(0.94), 1))) {
continue;
}
bool run9_53753 = (shy_53747 && less(u_53749, Value(0.03), 1));
(void)({ const Value t109518 = K_53743; ({ const Value t109519[] = {((!run9_53753 && ((j_53750 == 0.0) || less(({ const Value t109520[] = {get(q2_53744, NM(141), SITE(72497)), Value(j_53750), Value(double(i32((num(get(K_53743, NM(154), SITE(72498))) / 5.0)) | i32(0.0)))}; call(G.hash_260, undefined, t109520, uint32_t(3)); }), Value(0.3), 0))) ? TX(6656) : TX(1066)), add(get(q2_53744, NM(78), SITE(72499)), Value(x_53752)), get(q2_53744, NM(139), SITE(72500)), made(SHAPE(1312), {Value((shy_53747 ? (-Jsign(a2_53751)) : (less(({ const Value t109521[] = {get(q2_53744, NM(141), SITE(72501)), Value(j_53750)}; call(G.hash_260, undefined, t109521, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_53748, (run9_53753 ? Value(({ double t109522 = (num(get(K_53743, NM(78), SITE(72502))) * 3.0); (t109522 + j_53750); })) : ({ 0.0; undefined; }))})}; invoke(t109518, NM(1087), SITE(72503), t109519, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 17193
Value w8026(const Call& c) { (void)c;   const double W9_54548 = num(c.fn->held_()[0]);  Value __54552 = c[0]; Value q2_54553 = c[1]; 
return listed({listed({Value(((-W9_54548) + ((num(q2_54553) * W9_54548) / 16.0))), Value(0.7)}), listed({Value((((-W9_54548) + 0.8) + ((num(q2_54553) * W9_54548) / 16.0))), Value(2.7)})});
}
// lignite 17818
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value X_54934 = c[0]; Value z_54935 = c[1]; Value base10_54936 = c[2]; Value k_54937 = c[3]; Value sd_54938 = c[4]; 
Value P15_54939 = ({ const Value t113363[] = {sd_54938, X_54934}; call(G.pit_725, undefined, t113363, uint32_t(2)); }); Value R5_54940 = ({ const Value t113364[] = {sd_54938, add(Value(1430.0), k_54937), Value((num(X_54934) / ((num(z_54935) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113364, uint32_t(3)); }); Value q2_54941 = ({ const Value t113365[] = {sd_54938, add(Value(1440.0), k_54937), Value((num(X_54934) / ((num(z_54935) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t113365, uint32_t(3)); }); Value flat11_54942 = ({ Value t113367 = ({ Value t113366 = add(base10_54936, Value((5.0 * num(R5_54940)))); add(t113366, Value((1.6 * num(q2_54941)))); }); add(t113367, Value((less(z_54935, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_54935, Value(62.0), 0)) {
return Value(({ double t113368 = (num(base10_54936) - (2.0 * num(P15_54939))); (t113368 + (0.5 * num(q2_54941))); }));
}
if (less(z_54935, Value(80.0), 0)) {
return Value(({ double t113369 = (num(base10_54936) - (6.0 * num(P15_54939))); (t113369 + (0.5 * num(q2_54941))); }));
}
double d_54943 = (less(z_54935, Value(100.0), 0) ? (-9.0) : (less(z_54935, Value(160.0), 0) ? (-14.0) : (less(z_54935, Value(300.0), 0) ? (-26.0) : (less(z_54935, Value(500.0), 0) ? (-50.0) : (less(z_54935, Value(1000.0), 0) ? (-98.0) : (less(z_54935, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R5_54940))) : (14.0 + (20.0 * num(R5_54940)))))))));
return ({ const Value t113370[] = {flat11_54942, ({ Value t113371 = add(base10_54936, Value(d_54943)); add(t113371, Value((1.4 * num(q2_54941)))); }), P15_54939}; call(G.mix3_257, undefined, t113370, uint32_t(3)); });
}
// heartsOf 18469
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value world_55272 = c[0]; Value t_55273 = c[1]; 
if (({ Value t114021 = get(t_55273, NM(2739), SITE(75428)); equal(t114021, ({ 0.0; undefined; })); })) {
(void)({ const Value t114023 = ({ const Value t114022[] = {world_55272, t_55273}; call(G.church2_759, undefined, t114022, uint32_t(2)); }); set(t_55273, NM(2739), t114023, SITE(75429)); t114023; });
}
return (truthy(get(t_55273, NM(2739), SITE(75431))) ? listed({get(t_55273, NM(2739), SITE(75430))}) : Value(array()));
}
// boardsOf 21033
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55933 = c[0]; 
return (truthy(({ const Value t115661[] = {land2_55933}; call(G.countsDown_816, undefined, t115661, uint32_t(1)); })) ? G.STROKES_814 : G.ARROW_815);
}
// secs 21119
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value m3_55988 = c[0]; Value a2_55989 = c[1]; Value top3_55990 = c[2]; Value fast_55991 = c[3]; 
return Value(({ double t115747 = ((2.19 * num(m3_55988)) / num(top3_55990)); double t115748 = std::sqrt(((7.52 * num(m3_55988)) / num(a2_55989))); double t115749 = Jcbrt((({ double t115744 = (52.5 * num(m3_55988)); (t115744 / G.G3_837); }) / num(fast_55991))); Jmax(Jmax(Jmax(Jmax(0.3, t115747), t115748), t115749), std::sqrt(std::sqrt(({ double t115746 = (({ double t115745 = (840.0 * num(m3_55988)); (t115745 / G.G3_837); }) / num(fast_55991)); (t115746 / G.SOFT2_842); })))); }));
}
// function 28527
Value w8502(const Call& c) { (void)c;   const Value h4_56722 = c.fn->held_()[0];  Value n3_56723 = c[0]; 
return ({ const Value t117127[] = {({ const Value t117128 = h4_56722; ({ const Value t117129[] = {n3_56723, add(n3_56723, Value(2.0))}; invoke(t117128, NM(232), SITE(77157), t117129, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(77156)), undefined, t117127, uint32_t(2)); });
}
// thin 29994
Value w8621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_57243 = c[0]; Value tm_57244 = c[1]; 
if (equal(E2_57243, get(self, NM(562), SITE(78664)))) {
{
if (less(tm_57244, Value(1.0), 0)) {
(void)({ const Value t118545 = made(SHAPE(1404), {Value((-0.25)), Value(true)}); set(self, NM(2801), t118545, SITE(78665)); t118545; });
}
return undefined;
}
}
(void)({ const Value t118546 = self; ({ const Value t118547[] = {E2_57243, Value(({ double t118550 = G.OUT_1116; Jmax(t118550, Jmin((-0.2), num(({ const Value t118548 = self; ({ const Value t118549[] = {E2_57243}; invoke(t118548, NM(549), SITE(78666), t118549, uint32_t(1)); }); })))); })), Value(0.4), get(E2_57243, NM(1161), SITE(78667))}; invoke(t118546, NM(2072), SITE(78668), t118547, uint32_t(4)); }); });
(void)({ const double t118552 = Jmax(num(({ const Value t118551 = get(E2_57243, NM(2000), SITE(78669)); truthy(t118551) ? t118551 : Value(0.0); })), 0.3); set(E2_57243, NM(2000), Value(t118552), SITE(78670)); t118552; });
return undefined;
}
// sing 33174
Value w8889(const Call& c) { Globals& G = *now_; (void)c;     Value t_58642 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t122698[] = {Value((num(t_58642) * 1.5))}; call(G.sin2_1192, undefined, t122698, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t122699[] = {Value(((num(t_58642) * 1.5) + 0.9))}; call(G.sin2_1192, undefined, t122699, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t122700[] = {Value((num(t_58642) * 2.0))}; call(G.sin2_1192, undefined, t122700, uint32_t(1)); })))))});
}
// wai 33215
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value t_58671 = c[0]; 
return made(SHAPE(1469), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t122738[] = {t_58671, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1203, undefined, t122738, uint32_t(4)); })))), Value((0.1 * num(({ const Value t122739[] = {t_58671, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1203, undefined, t122739, uint32_t(4)); }))))});
}
// lookOf3 39656
Value w9248(const Call& c) { Globals& G = *now_; (void)c;     Value world_59967 = c[0]; Value i_59968 = c[1]; 
return ({ const Value t126203 = ({ const Value t126202 = ({ const Value t126200 = ({ Value t126194; t126194 = ({ const Value t126195 = get(world_59967, NM(79), SITE(85507)); const Value t126196 = get(t126195, NM(2449), SITE(85508)); if (t126196.none()) goto L126193; ({ const Value t126197[] = {world_59967, i_59968}; call(t126196, t126195, t126197, uint32_t(2)); }); }); L126193: t126194; }); truthy(t126200) ? t126200 : ({ Value t126199 = G.HERE_1456; element(t126199, ({ const Value t126198[] = {world_59967, get(i_59968, NM(78), SITE(85509))}; call(G.peopleAt_338, undefined, t126198, uint32_t(2)); })); }); }); truthy(t126202) ? t126202 : ({ Value t126201 = G.LOOK4_1453; element(t126201, get(get(world_59967, NM(79), SITE(85510)), NM(50), SITE(85511))); }); }); truthy(t126203) ? t126203 : get(G.LOOK4_1453, NM(717), SITE(85512)); });
}
// oddPet 40134
Value w9279(const Call& c) { (void)c;     Value kind3_60072 = c[0]; Value t126637 = c[1]; if (t126637.undef()) t126637 = Value(object()); Value o_60073 = t126637; 
return Value(function(w9280, "", 1, {o_60073, kind3_60072}, 0));
}
// function 42687
Value w9302(const Call& c) { (void)c;   const Value Q6_60131 = c.fn->held_()[0];  Value a2_60139 = c[0]; Value i_60140 = c[1]; 
return ({ const Value t126960 = Value(function(w9303, "", 0, {a2_60139, Q6_60131, i_60140}, 0)); call(t126960, undefined, nullptr, uint32_t(0)); });
}
// function 44873
static Sleeper g9388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60374 = c[0]; 
Value s2_60375 = ({ const Value t128508 = S37_60374; ({ const Value t128509[] = {Value((-1.0)), Value(1.0)}; invoke(t128508, NM(1063), SITE(87163), t128509, uint32_t(2)); }); }); const Value t128510 = listOf(get(S37_60374, NM(348), SITE(87164))); Value a2_60376 = element(t128510, 0.0); Value b_60377 = element(t128510, 1.0); Value c2_60378 = ({ const Value t128511 = S37_60374; ({ const Value t128512[] = {TX(1243), null, made(SHAPE(246), {(less(s2_60375, Value(0.0), 0) ? add(b_60377, Value(1.0)) : Value((num(a2_60376) - 1.0))), get(S37_60374, NM(139), SITE(87165))})}; invoke(t128511, NM(1065), SITE(87166), t128512, uint32_t(3)); }); });
(void)({ const Value t128513 = s2_60375; set(c2_60378, NM(145), t128513, SITE(87167)); t128513; });
(void)(co_await Each{({ const Value t128514 = c2_60378; ({ const Value t128515[] = {get(S37_60374, NM(7), SITE(87168)), get(S37_60374, NM(139), SITE(87169)), made(SHAPE(229), {Value(0.6)})}; invoke(t128514, NM(1062), SITE(87170), t128515, uint32_t(3)); }); })});
if (truthy(({ const Value t128516 = S37_60374; ({ const Value t128517[] = {Value(0.5)}; invoke(t128516, NM(254), SITE(87171), t128517, uint32_t(1)); }); }))) {
(void)({ const Value t128518 = S37_60374; ({ const Value t128519[] = {TX(6984), Value((-22.0)), c2_60378}; invoke(t128518, NM(1048), SITE(87172), t128519, uint32_t(3)); }); });
}
(void)({ const Value t128520 = TX(1599); set(c2_60378, NM(1087), t128520, SITE(87173)); t128520; });
{ double i_60379 = 0.0;
for (; (i_60379 < 4.0); (i_60379 = (i_60379 + 1.0))) {
{
(void)({ const double t128522 = (truthy(double(i32(i_60379) & i32(1.0))) ? 1.0 : 0.0); set(c2_60378, NM(916), Value(t128522), SITE(87174)); t128522; });
(void)(co_await Each{({ const Value t128523 = S37_60374; ({ const Value t128524[] = {({ const Value t128525 = S37_60374; ({ const Value t128526[] = {Value(2.0), Value(5.0)}; invoke(t128525, NM(146), SITE(87175), t128526, uint32_t(2)); }); })}; invoke(t128523, NM(1001), SITE(87176), t128524, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_60374, NM(577), SITE(87177)), NM(1088), SITE(87178)), Value(0.5), 1)) {
(void)({ const Value t128527 = S37_60374; ({ const Value t128528[] = {TX(1463), Value((-20.0)), c2_60378}; invoke(t128527, NM(1048), SITE(87179), t128528, uint32_t(3)); }); });
}
(void)({ const double t128529 = 0.0; set(c2_60378, NM(916), Value(t128529), SITE(87180)); t128529; });
(void)({ const Value t128530 = TX(1243); set(c2_60378, NM(1087), t128530, SITE(87181)); t128530; });
(void)(co_await Each{({ const Value t128531 = c2_60378; ({ const Value t128532[] = {(less(s2_60375, Value(0.0), 0) ? Value((num(element(get(S37_60374, NM(348), SITE(87182)), 0.0)) - 1.0)) : add(element(get(S37_60374, NM(348), SITE(87183)), 1.0), Value(1.0))), get(S37_60374, NM(139), SITE(87184)), made(SHAPE(229), {Value((truthy(({ const Value t128533 = S37_60374; ({ const Value t128534[] = {Value(0.3)}; invoke(t128533, NM(254), SITE(87185), t128534, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t128531, NM(1062), SITE(87186), t128532, uint32_t(3)); }); })});
(void)({ const bool t128535 = true; set(c2_60378, NM(1070), Value(t128535), SITE(87187)); t128535; });
co_return undefined;
}
Value w9388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 45926
static Sleeper g9430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_60524 = c[0]; 
const Value t129243 = self; needObject(t129243); Value S37_60525 = get(t129243, NM(766), SITE(87712)); Value D10_60526 = get(get(get(self, NM(1015), SITE(87713)), NM(1071), SITE(87714)), NM(1005), SITE(87715)); Value X_60527 = add(D10_60526, Value(((Jmod(num(get(self, NM(50), SITE(87716))), 3.0) - 1.0) * 0.22))); Value step4_60528 = Value(function(w9431, "step4", 2, {}, 0)); Value R5_60529 = get(get(self, NM(1015), SITE(87717)), NM(446), SITE(87718));
if (!truthy(into2_60524)) {
{
(void)({ const bool t129244 = false; set(self, NM(458), Value(t129244), SITE(87719)); t129244; });
(void)({ const double t129245 = 1.0; set(self, NM(1119), Value(t129245), SITE(87720)); t129245; });
(void)({ const Value t129246 = X_60527; set(self, NM(7), t129246, SITE(87721)); t129246; });
(void)({ const double t129247 = 25.5; set(self, NM(139), Value(t129247), SITE(87722)); t129247; });
(void)({ const Value t129248 = self; invoke(t129248, NM(553), SITE(87723), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t129249 = S37_60525; ({ const Value t129250[] = {Value(2.6)}; invoke(t129249, NM(1001), SITE(87724), t129250, uint32_t(1)); }); })});
}
}
(void)({ const double t129251 = 2.0; set(self, NM(1119), Value(t129251), SITE(87725)); t129251; });
(void)(co_await Each{({ const Value t129252 = S37_60525; ({ const Value t129253[] = {Value(function(w9432, "", 0, {R5_60529}, 2)), Value(4.0)}; invoke(t129252, NM(1077), SITE(87726), t129253, uint32_t(2)); }); })});
if (truthy(into2_60524)) {
{
(void)(co_await Each{({ const Value t129254[] = {self, Value(25.5)}; call(step4_60528, undefined, t129254, uint32_t(2)); })});
(void)({ const double t129255 = 1.0; set(self, NM(1119), Value(t129255), SITE(87727)); t129255; });
(void)({ const Value t129256 = X_60527; set(self, NM(7), t129256, SITE(87728)); t129256; });
(void)({ const double t129257 = 1.0; set(self, NM(145), Value(t129257), SITE(87729)); t129257; });
(void)(co_await Each{({ const Value t129258 = S37_60525; ({ const Value t129259[] = {Value(function(w9433, "", 0, {R5_60529}, 2)), Value(6.0)}; invoke(t129258, NM(1077), SITE(87730), t129259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129260 = S37_60525; ({ const Value t129261[] = {Value(2.6)}; invoke(t129260, NM(1001), SITE(87731), t129261, uint32_t(1)); }); })});
(void)({ const bool t129262 = true; set(self, NM(458), Value(t129262), SITE(87732)); t129262; });
(void)({ const Value t129263 = D10_60526; set(self, NM(7), t129263, SITE(87733)); t129263; });
(void)({ const Value t129264 = get(G.IN_1397, NM(387), SITE(87734)); set(self, NM(139), t129264, SITE(87735)); t129264; });
}
} else {
(void)(co_await Each{({ const Value t129265[] = {self, Value(24.35)}; call(step4_60528, undefined, t129265, uint32_t(2)); })});
}
(void)({ const double t129266 = 0.0; set(self, NM(1119), Value(t129266), SITE(87736)); t129266; });
co_return undefined;
}
Value w9430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 46299
Value w9478(const Call& c) { (void)c; Value self = c.self;  const Value g_60669 = c.fn->held_()[0];   
return Value(({ Value t129730 = get(self, NM(7), SITE(88123)); (num(t129730) - ({ double t129729 = (num(get(g_60669, NM(59), SITE(88124))) / 2.0); (t129729 * num(({ const Value t129728 = get(g_60669, NM(145), SITE(88125)); truthy(t129728) ? t129728 : Value(1.0); }))); })); }));
}
// function 46441
Value w9498(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_60730 = c.fn->held_()[0];  Value a2_60734 = c[0]; Value z_60735 = c[1]; Value dt_60736 = c[2]; Value now4_60737 = c[3]; Value t129974 = c[4]; if (t129974.undef()) t129974 = z_60735; Value car3_60738 = t129974; 
if (truthy(({ const Value t129975 = get(a2_60734, NM(1098), SITE(88338)); !truthy(t129975) ? t129975 : Value(!truthy(get(a2_60734, NM(499), SITE(88339)))); }))) {
(void)({ const Value t129976 = guests2_60730; ({ const Value t129977[] = {get(a2_60734, NM(1098), SITE(88340)), z_60735, dt_60736, now4_60737, car3_60738}; invoke(t129976, NM(2307), SITE(88341), t129977, uint32_t(5)); }); });
}
double sg_60739 = ({ const double t129979 = Jsign((less(({ const Value t129978[] = {Value((num(car3_60738) - num(z_60735)))}; call(G.abs7_1532, undefined, t129978, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_60734, NM(139), SITE(88342))) - num(car3_60738)) : (num(get(a2_60734, NM(139), SITE(88343))) - num(z_60735)))); truthy(t129979) ? t129979 : 1.0; }); Value to2_60740 = ({ Value t129980 = get(a2_60734, NM(139), SITE(88344)); add(t129980, Value(((sg_60739 * 0.8) * num(dt_60736)))); });
if (truthy(({ const bool t129984 = (less(to2_60740, Value(24.6), 1) || less(to2_60740, Value(7.6), 0)); t129984 ? Value(t129984) : ({ const bool t129983 = !truthy(now4_60737); !t129983 ? Value(t129983) : ({ const Value t129981 = self; ({ const Value t129982[] = {get(a2_60734, NM(7), SITE(88345)), to2_60740}; invoke(t129981, NM(1123), SITE(88346), t129982, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t129985 = to2_60740; set(a2_60734, NM(139), t129985, SITE(88347)); t129985; });
(void)({ const double t129986 = 0.7; set(a2_60734, NM(2770), Value(t129986), SITE(88348)); t129986; });
(void)({ Value t129988; t129988 = ({ const Value t129989 = a2_60734; const Value t129990 = get(t129989, NM(1785), SITE(88349)); if (t129990.none()) goto L129987; ({ const Value t129991[] = {Value((0.8 * num(dt_60736))), Value(0.8)}; call(t129990, t129989, t129991, uint32_t(2)); }); }); L129987: t129988; });
return undefined;
}
// function 46855
Value w9574(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60998 = c[0]; 
return ({ const Value t130720 = self; ({ const Value t130721[] = {a2_60998}; invoke(t130720, NM(764), SITE(89072), t130721, uint32_t(1)); }); });
}
// at15 46873
Value w9580(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_61009 = c.fn->held_()[0]; const Value K_61007 = c.fn->held_()[1]; const Value out10_61008 = c.fn->held_()[2];  Value a2_61011 = c[0]; 
if (truthy(({ const Value t130767 = ({ const Value t130765 = ({ const Value t130764 = get(a2_61011, NM(1093), SITE(89114)); truthy(t130764) ? t130764 : get(a2_61011, NM(1070), SITE(89115)); }); truthy(t130765) ? t130765 : get(a2_61011, NM(458), SITE(89116)); }); truthy(t130767) ? t130767 : ({ const Value t130766 = get(a2_61011, NM(1119), SITE(89117)); !truthy(t130766) ? t130766 : Value(less(get(a2_61011, NM(139), SITE(89118)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_61012 = ({ Value t130768 = get(P15_61009, NM(78), SITE(89119)); add(t130768, get(a2_61011, NM(7), SITE(89120))); }); double m3_61013 = ({ Value t130770 = get(K_61007, NM(202), SITE(89121)); (num(t130770) / num(({ Value t130769 = get(a2_61011, NM(139), SITE(89122)); add(t130769, get(K_61007, NM(314), SITE(89123))); }))); }); Value x_61014 = ({ const Value t130771 = K_61007; ({ const Value t130772[] = {X_61012, get(a2_61011, NM(139), SITE(89124))}; invoke(t130771, NM(323), SITE(89125), t130772, uint32_t(2)); }); }); Value y_61015 = ({ const Value t130773 = K_61007; ({ const Value t130774[] = {({ Value t130778 = ({ const Value t130775 = get(K_61007, NM(150), SITE(89126)); ({ const Value t130776[] = {X_61012}; invoke(t130775, NM(42), SITE(89127), t130776, uint32_t(1)); }); }); add(t130778, ({ const Value t130777 = get(a2_61011, NM(664), SITE(89128)); truthy(t130777) ? t130777 : Value(0.0); })); }), get(a2_61011, NM(139), SITE(89129))}; invoke(t130773, NM(324), SITE(89130), t130774, uint32_t(2)); }); });
if ((less(x_61014, Value(({ double t130780 = (num(get(get(K_61007, NM(113), SITE(89131)), NM(7), SITE(89132))) - 60.0); (t130780 - (num(({ const Value t130779 = get(a2_61011, NM(326), SITE(89133)); truthy(t130779) ? t130779 : Value(0.0); })) * m3_61013)); })), 0) || less(x_61014, ({ Value t130782 = add(get(K_61007, NM(327), SITE(89134)), Value(60.0)); add(t130782, Value((num(({ const Value t130781 = get(a2_61011, NM(326), SITE(89135)); truthy(t130781) ? t130781 : Value(0.0); })) * m3_61013))); }), 1))) {
return undefined;
}
(void)({ const Value t130783 = out10_61008; ({ const Value t130784[] = {listed({Value(({ Value t130786 = get(a2_61011, NM(139), SITE(89136)); (num(t130786) - num(({ const Value t130785 = get(a2_61011, NM(2538), SITE(89137)); truthy(t130785) ? t130785 : Value(0.0); }))); })), Value(function(w9581, "", 0, {K_61007, a2_61011, x_61014, y_61015, Value(m3_61013), self}, 2))})}; invoke(t130783, NM(2), SITE(89138), t130784, uint32_t(1)); }); });
return undefined;
}
// packets 47021
Value w9603(const Call& c) { Globals& G = *now_; (void)c;     Value K_61094 = c[0]; Value a2_61095 = c[1]; Value x_61096 = c[2]; Value y_61097 = c[3]; Value m3_61098 = c[4]; Value t_61099 = c[5]; Value line9_61100 = c[6]; 
Value P15_61101 = ({ const Value t130909[] = {K_61094, a2_61095, x_61096, y_61097, m3_61098, line9_61100}; call(G.pen2_1554, undefined, t130909, uint32_t(6)); });
(void)({ const Value t130910 = P15_61101; ({ const Value t130911[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t130912[] = {TX(90)}; call(t_61099, undefined, t130912, uint32_t(1)); })}; invoke(t130910, NM(113), SITE(89220), t130911, uint32_t(5)); }); });
for (Walk t130913(listed({listed({Value((-0.16)), TX(1576), Value(0.12)}), listed({Value((-0.03)), TX(1602), Value(0.16)}), listed({Value(0.09), TX(7020), Value(0.1)})})); t130913.next();) { const Value t130914 = listOf(t130913.now()); Value u_61102 = element(t130914, 0.0); Value q2_61103 = element(t130914, 1.0); Value h4_61104 = element(t130914, 2.0);
{
(void)({ const Value t130915 = P15_61101; ({ const Value t130916[] = {listed({listed({u_61102, Value(0.025)}), listed({add(u_61102, Value(0.1)), Value(0.025)}), listed({add(u_61102, Value(0.09)), h4_61104}), listed({add(u_61102, Value(0.01)), h4_61104})}), ({ const Value t130917[] = {q2_61103}; call(t_61099, undefined, t130917, uint32_t(1)); })}; invoke(t130915, NM(307), SITE(89221), t130916, uint32_t(2)); }); });
(void)({ const Value t130918 = P15_61101; ({ const Value t130919[] = {listed({listed({add(u_61102, Value(0.05)), h4_61104}), listed({add(u_61102, Value(0.06)), add(h4_61104, Value(0.07))})}), ({ const Value t130920[] = {TX(672)}; call(t_61099, undefined, t130920, uint32_t(1)); }), Value(0.012)}; invoke(t130918, NM(49), SITE(89222), t130919, uint32_t(3)); }); });
}
}
return undefined;
}
// come 47462
Value w9667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_61603 = c[0]; Value seen2_61604 = c[1]; 
Value R5_61605 = ({ Value t131684 = get(get(get(self, NM(4), SITE(89641)), NM(79), SITE(89642)), NM(419), SITE(89643)); element(t131684, element(({ const Value t131682 = get(self, NM(4), SITE(89644)); ({ const Value t131683[] = {get(st4_61603, NM(78), SITE(89645))}; invoke(t131682, NM(427), SITE(89646), t131683, uint32_t(1)); }); }), 0.0)); }); Value list5_61606 = ({ const Value t131687 = ({ const Value t131686 = ({ const Value t131685 = get(R5_61605, NM(522), SITE(89647)); truthy(t131685) ? t131685 : get(get(get(self, NM(4), SITE(89648)), NM(79), SITE(89649)), NM(522), SITE(89650)); }); truthy(t131686) ? t131686 : listed({listed({TX(6604), Value(1.0)})}); }); ({ const Value t131688[] = {Value(function(w9668, "", 1, {st4_61603, self}, 2))}; invoke(t131687, NM(53), SITE(89651), t131688, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_61606, SITE(89652))) || less(lengthOf(get(self, NM(204), SITE(89653)), SITE(89654)), Value(3.0), 1))) {
return undefined;
}
double a2_61607 = ({ Value t131692 = ({ const Value t131689 = self; invoke(t131689, NM(1305), SITE(89655), nullptr, uint32_t(0)); }); (num(t131692) * num(({ const Value t131690 = list5_61606; ({ const Value t131691[] = {Value(function(w9669, "", 2, {}, 2)), Value(0.0)}; invoke(t131690, NM(470), SITE(89656), t131691, uint32_t(2)); }); }))); }); Value k_61608 = element(element(list5_61606, 0.0), 0.0);
for (Walk t131693(list5_61606); t131693.next();) { Value r_61623 = t131693.now();
if (((a2_61607 = ({ double t131694 = a2_61607; (t131694 - num(element(r_61623, 1.0))); })) <= 0.0)) {
{
(void)(k_61608 = element(r_61623, 0.0));
break;
}
}
}
(void)({ const Value t131695 = get(self, NM(1311), SITE(89657)); ({ const Value t131696[] = {k_61608}; invoke(t131695, NM(2), SITE(89658), t131696, uint32_t(1)); }); });
if (({ Value t131699 = lengthOf(get(self, NM(1311), SITE(89659)), SITE(89660)); less(t131699, Value(Jmin(3.0, (num(lengthOf(({ const Value t131698 = ({ const Value t131697 = get(R5_61605, NM(522), SITE(89661)); truthy(t131697) ? t131697 : get(get(get(self, NM(4), SITE(89662)), NM(79), SITE(89663)), NM(522), SITE(89664)); }); truthy(t131698) ? t131698 : Value(array()); }), SITE(89665))) - 1.0))), 1); })) {
(void)({ const Value t131700 = get(self, NM(1311), SITE(89666)); invoke(t131700, NM(272), SITE(89667), nullptr, uint32_t(0)); });
}
Value K_61609 = ({ Value t131701 = G.KIND8_1558; element(t131701, k_61608); }); Value z_61610 = ({ Arr* t131702 = array(2); spread(t131702, get(K_61609, NM(139), SITE(89668))); t131702->push(({ const Value t131703 = self; invoke(t131703, NM(1305), SITE(89669), nullptr, uint32_t(0)); })); const Value t131702r = call(G.mix3_257, undefined, t131702->a, uint32_t(t131702->n)); keep(t131702); t131702r; }); Value v_61611 = ({ Arr* t131704 = array(2); spread(t131704, get(K_61609, NM(188), SITE(89670))); t131704->push(({ const Value t131705 = self; invoke(t131705, NM(1305), SITE(89671), nullptr, uint32_t(0)); })); const Value t131704r = call(G.mix3_257, undefined, t131704->a, uint32_t(t131704->n)); keep(t131704); t131704r; }); double n3_61612 = Jround(num(({ Arr* t131706 = array(2); spread(t131706, get(K_61609, NM(146), SITE(89672))); t131706->push(Value(Jpow(num(({ const Value t131707 = self; invoke(t131707, NM(1305), SITE(89673), nullptr, uint32_t(0)); })), 1.5))); const Value t131706r = call(G.mix3_257, undefined, t131706->a, uint32_t(t131706->n)); keep(t131706); t131706r; }))); Value pad3_61613 = add(({ Value t131710 = ({ const Value t131708 = get(K_61609, NM(485), SITE(89674)); truthy(t131708) ? t131708 : Value(6.0); }); add(t131710, Value((truthy(({ const Value t131709 = get(K_61609, NM(970), SITE(89675)); truthy(t131709) ? t131709 : get(K_61609, NM(49), SITE(89676)); })) ? (n3_61612 * 2.4) : 0.0))); }), Value(8.0)); double dir_61614 = (less(({ const Value t131711 = self; invoke(t131711, NM(1305), SITE(89677), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_61615 = ({ double t131714 = ({ double t131713 = (num(v_61611) * dir_61614); (t131713 - (num(({ const Value t131712 = get(st4_61603, NM(302), SITE(89678)); truthy(t131712) ? t131712 : Value(0.0); })) / 0.72)); }); (t131714 - num(get(st4_61603, NM(188), SITE(89679)))); }); double side7_61616 = ((std::fabs(rel_61615) < 2.0) ? (less(get(st4_61603, NM(188), SITE(89680)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_61615 < 0.0) ? 1.0 : (-1.0)));
Value g_61617 = made(SHAPE(1555), {k_61608, K_61609, z_61610, v_61611, Value(n3_61612), pad3_61613, Value(dir_61614), (truthy(seen2_61604) ? ({ Value t131717 = get(st4_61603, NM(78), SITE(89681)); add(t131717, Value((num(({ const Value t131715[] = {Value((-num(get(st4_61603, NM(12), SITE(89682))))), get(st4_61603, NM(327), SITE(89683)), Value((0.15 + (0.75 * num(({ const Value t131716 = self; invoke(t131716, NM(1305), SITE(89684), nullptr, uint32_t(0)); })))))}; call(G.mix3_257, undefined, t131715, uint32_t(3)); })) * num(z_61610)))); }) : ({ Value t131718 = get(st4_61603, NM(78), SITE(89685)); add(t131718, ((side7_61616 > 0.0) ? add(Value((num(get(st4_61603, NM(327), SITE(89686))) * num(z_61610))), pad3_61613) : Value((((-num(get(st4_61603, NM(12), SITE(89687)))) * num(z_61610)) - num(pad3_61613))))); })), ({ Value t131721 = get(st4_61603, NM(777), SITE(89688)); add(t131721, Value((num(z_61610) * num(({ Arr* t131719 = array(2); spread(t131719, get(K_61609, NM(664), SITE(89689))); t131719->push(({ const Value t131720 = self; invoke(t131720, NM(1305), SITE(89690), nullptr, uint32_t(0)); })); const Value t131719r = call(G.mix3_257, undefined, t131719->a, uint32_t(t131719->n)); keep(t131719); t131719r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t131722 = self; invoke(t131722, NM(1305), SITE(89691), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t131726 = (16.0 * num(({ const Value t131723 = get(K_61609, NM(1133), SITE(89692)); truthy(t131723) ? t131723 : Value(1.0); }))); (t131726 * num(({ const Value t131724[] = {Value(0.8), Value(1.3), ({ const Value t131725 = self; invoke(t131725, NM(1305), SITE(89693), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131724, uint32_t(3)); }))); })), Value((less(({ const Value t131727 = self; invoke(t131727, NM(1305), SITE(89694), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t131728 = self; invoke(t131728, NM(1305), SITE(89695), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(146), SITE(89696)), Value(((num(({ const Value t131729 = self; invoke(t131729, NM(1305), SITE(89697), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach8_61618 = ((num(({ Value t131730 = get(st4_61603, NM(12), SITE(89698)); add(t131730, get(st4_61603, NM(327), SITE(89699))); })) * num(z_61610)) / Jmax(4.0, std::fabs(rel_61615)));
(void)({ const double t131733 = (reach8_61618 * num(({ const Value t131731[] = {Value(0.12), Value(0.4), ({ const Value t131732 = self; invoke(t131732, NM(1305), SITE(89700), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131731, uint32_t(3)); }))); set(g_61617, NM(458), Value(t131733), SITE(89701)); t131733; });
(void)({ const Value t131737 = ({ Value t131736 = get(g_61617, NM(458), SITE(89702)); add(t131736, ({ const Value t131734[] = {Value(14.0), Value(55.0), ({ const Value t131735 = self; invoke(t131735, NM(1305), SITE(89703), nullptr, uint32_t(0)); })}; call(G.mix3_257, undefined, t131734, uint32_t(3)); })); }); set(g_61617, NM(581), t131737, SITE(89704)); t131737; });
(void)({ const Value t131738 = get(self, NM(204), SITE(89705)); ({ const Value t131739[] = {g_61617}; invoke(t131738, NM(2), SITE(89706), t131739, uint32_t(1)); }); });
if (truthy(get(K_61609, NM(2194), SITE(89707)))) {
(void)({ const Value t131740 = get(self, NM(1373), SITE(89708)); ({ const Value t131741[] = {made(SHAPE(374), {get(K_61609, NM(2194), SITE(89709)), z_61610, Value((side7_61616 * 0.8))})}; invoke(t131740, NM(2), SITE(89710), t131741, uint32_t(1)); }); });
}
return undefined;
}
// compressor 48986
Value w9752(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1793;
}
// function 51621
Value w10026(const Call& c) { (void)c;     Value e_63269 = c[0]; 
return Value(less(element(e_63269, 1.0), Value(0.0), 1));
}
// h4 51987
Value w10045(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_63400 = c.fn->held_()[0];  Value n3_63424 = c[0]; 
return ({ const Value t135710[] = {get(self, NM(137), SITE(92243)), n3_63424, i_63400}; call(G.hash_260, undefined, t135710, uint32_t(3)); });
}
// cone 52546
Value w10093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63635 = c[0]; Value e_63636 = c[1]; Value c2_63637 = c[2]; Value P15_63638 = c[3]; Value t_63639 = c[4]; 
(void)({ const Value t136352 = c2_63637; ({ const Value t136353[] = {Value(0.0), Value(0.28)}; invoke(t136352, NM(201), SITE(92743), t136353, uint32_t(2)); }); });
(void)({ const Value t136354 = c2_63637; ({ const Value t136355[] = {Value(({ double t136356 = ((-num(t_63639)) * 5.0); (t136356 * Jsign(num(get(e_63636, NM(2998), SITE(92744))))); }))}; invoke(t136354, NM(650), SITE(92745), t136355, uint32_t(1)); }); });
(void)({ const Value t136358 = ({ const Value t136357[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_63638, undefined, t136357, uint32_t(1)); }); set(c2_63637, NM(27), t136358, SITE(92746)); t136358; });
(void)({ const Value t136359 = c2_63637; invoke(t136359, NM(180), SITE(92747), nullptr, uint32_t(0)); });
(void)({ const Value t136360 = c2_63637; ({ const Value t136361[] = {Value((-0.3)), Value((-0.35))}; invoke(t136360, NM(187), SITE(92748), t136361, uint32_t(2)); }); });
(void)({ const Value t136362 = c2_63637; ({ const Value t136363[] = {Value(0.3), Value((-0.35))}; invoke(t136362, NM(186), SITE(92749), t136363, uint32_t(2)); }); });
(void)({ const Value t136364 = c2_63637; ({ const Value t136365[] = {Value(0.3), Value((-0.28))}; invoke(t136364, NM(186), SITE(92750), t136365, uint32_t(2)); }); });
(void)({ const Value t136366 = c2_63637; ({ const Value t136367[] = {Value(0.2), Value((-0.28))}; invoke(t136366, NM(186), SITE(92751), t136367, uint32_t(2)); }); });
(void)({ const Value t136368 = c2_63637; ({ const Value t136369[] = {Value(0.05), Value(0.4)}; invoke(t136368, NM(186), SITE(92752), t136369, uint32_t(2)); }); });
(void)({ const Value t136370 = c2_63637; ({ const Value t136371[] = {Value((-0.05)), Value(0.4)}; invoke(t136370, NM(186), SITE(92753), t136371, uint32_t(2)); }); });
(void)({ const Value t136372 = c2_63637; ({ const Value t136373[] = {Value((-0.2)), Value((-0.28))}; invoke(t136372, NM(186), SITE(92754), t136373, uint32_t(2)); }); });
(void)({ const Value t136374 = c2_63637; ({ const Value t136375[] = {Value((-0.3)), Value((-0.28))}; invoke(t136374, NM(186), SITE(92755), t136375, uint32_t(2)); }); });
(void)({ const Value t136376 = c2_63637; invoke(t136376, NM(185), SITE(92756), nullptr, uint32_t(0)); });
(void)({ const Value t136377 = c2_63637; invoke(t136377, NM(182), SITE(92757), nullptr, uint32_t(0)); });
(void)({ const Value t136379 = ({ const Value t136378[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_63638, undefined, t136378, uint32_t(1)); }); set(c2_63637, NM(27), t136379, SITE(92758)); t136379; });
(void)({ const Value t136380 = c2_63637; ({ const Value t136381[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t136380, NM(46), SITE(92759), t136381, uint32_t(4)); }); });
return undefined;
}
// mix6 54134
Value w10212(const Call& c) { (void)c;     Value a2_64821 = c[0]; Value b_64822 = c[1]; Value u_64823 = c[2]; 
return add(a2_64821, Value(((num(b_64822) - num(a2_64821)) * num(u_64823))));
}
// o 54261
Value w10227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64873 = c[0]; Value b_64874 = c[1]; Value r_64875 = c[2]; Value f3_64876 = c[3]; Value t138980 = c[4]; if (t138980.undef()) t138980 = Value(1.0); Value s2_64877 = t138980; Value lw_64878 = c[5]; 
Value x_64879 = get(self, NM(7), SITE(94921));
(void)({ const Value t138981 = x_64879; invoke(t138981, NM(180), SITE(94922), nullptr, uint32_t(0)); });
(void)({ const Value t138982 = x_64879; ({ const Value t138983[] = {a2_64873, b_64874, r_64875, Value(0.0), Value(G.TAU29_1756)}; invoke(t138982, NM(196), SITE(94923), t138983, uint32_t(5)); }); });
if (truthy(f3_64876)) {
{
(void)({ const Value t138984 = f3_64876; set(x_64879, NM(27), t138984, SITE(94924)); t138984; });
(void)({ const Value t138985 = x_64879; invoke(t138985, NM(182), SITE(94925), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138986 = self; ({ const Value t138987[] = {s2_64877, lw_64878}; invoke(t138986, NM(269), SITE(94926), t138987, uint32_t(2)); }); });
return undefined;
}
// function 56076
Value w10415(const Call& c) { (void)c;     Value p_65619 = c[0]; Value q3_65620 = c[1]; 
return (({ double t140717 = ({ Value t140715 = get(q3_65620, NM(127), SITE(96004)); (num(t140715) - num(get(q3_65620, NM(126), SITE(96005)))); }); (t140717 > ({ Value t140716 = get(p_65619, NM(127), SITE(96006)); (num(t140716) - num(get(p_65619, NM(126), SITE(96007)))); })); }) ? q3_65620 : p_65619);
}
// under4 57298
Value w10459(const Call& c) { (void)c;     Value K_65775 = c[0]; Value P15_65776 = c[1]; Value f3_65777 = c[2]; 
if (truthy(get(K_65775, NM(530), SITE(96107)))) {
(void)({ const Value t141013 = get(get(K_65775, NM(530), SITE(96108)), NM(1019), SITE(96109)); ({ const Value t141014[] = {f3_65777}; invoke(t141013, NM(2), SITE(96110), t141014, uint32_t(1)); }); });
} else {
(void)({ const Value t141015[] = {K_65775, P15_65776}; call(f3_65777, undefined, t141015, uint32_t(2)); });
}
return undefined;
}
// drop 57330
Value w10464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_65792 = c[0]; Value e_65793 = c[1]; 
(void)({ const Value t141050 = get(self, NM(265), SITE(96144)); ({ const Value t141051[] = {k_65792}; invoke(t141050, NM(528), SITE(96145), t141051, uint32_t(1)); }); });
(void)({ const Value t141052 = self; const Value t141054 = get(t141052, NM(3035), SITE(96146)); const double t141055 = (num(t141054) - (({ Value t141056 = get(e_65793, NM(924), SITE(96147)); (num(t141056) * num(get(e_65793, NM(221), SITE(96148)))); }) * 4.0)); set(t141052, NM(3035), Value(t141055), SITE(96149)); t141055; });
(void)({ Value t141059 = get(e_65793, NM(350), SITE(96152)); ({ const double t141058 = ({ const double t141057 = 0.0; set(get(e_65793, NM(350), SITE(96150)), NM(42), Value(t141057), SITE(96151)); t141057; }); set(t141059, NM(29), Value(t141058), SITE(96153)); t141058; }); });
return undefined;
}
// spread 58265
Value w10538(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_66288 = c[0]; Value i_66289 = c[1]; Value k_66290 = c[2]; 
Value a2_66291 = ({ Value t142086 = ({ double t142084 = (num(i_66289) * 0.6180339887); add(Value(t142084), ({ const Value t142083[] = {seed2_66288, Value(966.0), k_66290}; call(G.hash_260, undefined, t142083, uint32_t(3)); })); }); add(t142086, Value((0.07 * (num(({ const Value t142085[] = {seed2_66288, Value(967.0), i_66289}; call(G.hash_260, undefined, t142085, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_66291) - std::floor(num(a2_66291))));
}
// function 64256
Value w10687(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_67211 = c.fn->held_()[0];  Value K_67212 = c[0]; Value n3_67213 = c[1]; Value z_67214 = c[2]; Value i0_67215 = c[3]; Value N8_67216 = c[4]; Value x02_67217 = c[5]; Value dx_67218 = c[6]; Value SP_67219 = c[7]; Value Y_67220 = c[8]; 
(void)({ const Value t144475[] = {K_67212, n3_67213, z_67214, i0_67215, N8_67216, x02_67217, dx_67218, SP_67219, Y_67220}; call(first3_67211, undefined, t144475, uint32_t(9)); });
Value sd_67221 = get(get(K_67212, NM(150), SITE(98252)), NM(137), SITE(98253)); const Value t144476 = K_67212; needObject(t144476); Value c2_67222 = get(t144476, NM(160), SITE(98254)); Value css12_67223 = get(t144476, NM(263), SITE(98255)); double m3_67224 = ({ Value t144477 = get(K_67212, NM(202), SITE(98256)); (num(t144477) / num(add(z_67214, get(K_67212, NM(314), SITE(98257))))); });
if (truthy(({ const Value t144479 = ({ const Value t144478[] = {K_67212, TX(1680)}; call(G.has4_2095, undefined, t144478, uint32_t(2)); }); !truthy(t144479) ? t144479 : Value((equal(z_67214, Value(900.0)) || equal(z_67214, Value(1800.0)))); }))) {
(void)f170(K_67212, n3_67213, z_67214, i0_67215, N8_67216, x02_67217, dx_67218, SP_67219, Y_67220, made(SHAPE(1342), {Value(function(w10688, "share", 2, {K_67212, sd_67221, n3_67213}, 2)), Value((equal(z_67214, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_67214, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t144481 = ({ const Value t144480[] = {K_67212, TX(1691)}; call(G.has4_2095, undefined, t144480, uint32_t(2)); }); !truthy(t144481) ? t144481 : Value(equal(z_67214, Value(1800.0))); }))) {
(void)f170(K_67212, n3_67213, z_67214, i0_67215, N8_67216, x02_67217, dx_67218, SP_67219, Y_67220, made(SHAPE(1342), {Value(function(w10690, "share", 1, {sd_67221, K_67212}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t144484 = ({ const Value t144483 = ({ const Value t144482[] = {K_67212, TX(1691)}; call(G.has4_2095, undefined, t144482, uint32_t(2)); }); !truthy(t144483) ? t144483 : Value(less(get(K_67212, NM(358), SITE(98258)), Value(0.5), 0)); }); !truthy(t144484) ? t144484 : Value((((equal(z_67214, Value(260.0)) || equal(z_67214, Value(480.0))) || equal(z_67214, Value(900.0))) || equal(z_67214, Value(1800.0)))); }))) {
{
double G17_67231 = (num(z_67214) * 0.2); double a2_67232 = (std::floor(((num(i0_67215) * num(dx_67218)) / G17_67231)) - 1.0); double b_67233 = (std::ceil(((num(add(i0_67215, N8_67216)) * num(dx_67218)) / G17_67231)) + 1.0); Value y02_67234 = ({ Value t144485 = get(get(K_67212, NM(113), SITE(98259)), NM(8), SITE(98260)); add(t144485, get(get(K_67212, NM(113), SITE(98261)), NM(203), SITE(98262))); });
(void)({ const Value t144486 = c2_67222; invoke(t144486, NM(180), SITE(98263), nullptr, uint32_t(0)); });
double any2_67235 = 0.0;
{ Box* g_67236 = box(Value(a2_67232));
for (bool t144487 = false;; t144487 = true) { if (t144487) { g_67236 = box(g_67236->v); (g_67236->v = Value((num(g_67236->v) + 1.0)));
 } if (!less(g_67236->v, Value(b_67233), 2)) break;
{
double X_67238 = (num(({ Value t144488 = g_67236->v; add(t144488, f10692(1.0, sd_67221, g_67236, n3_67213)); })) * G17_67231);
if ((less(f10692(0.0, sd_67221, g_67236, n3_67213), Value(0.5), 1) || less(({ const Value t144489 = get(K_67212, NM(150), SITE(98264)); ({ const Value t144490[] = {Value(X_67238), Value(function(w10693, "", 1, {}, 2))}; invoke(t144489, NM(329), SITE(98265), t144490, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_67239 = ({ const Value t144491 = K_67212; ({ const Value t144492[] = {Value(X_67238), z_67214}; invoke(t144491, NM(323), SITE(98266), t144492, uint32_t(2)); }); }); Value y_67240 = ({ Value t144497 = ({ const Value t144493 = K_67212; ({ const Value t144494[] = {({ const Value t144495 = get(K_67212, NM(79), SITE(98267)); ({ const Value t144496[] = {Value(X_67238), z_67214}; invoke(t144495, NM(54), SITE(98268), t144496, uint32_t(2)); }); }), z_67214}; invoke(t144493, NM(324), SITE(98269), t144494, uint32_t(2)); }); }); add(t144497, Value(((num(z_67214) * (0.02 + (0.045 * num(f10692(2.0, sd_67221, g_67236, n3_67213))))) * m3_67224))); }); double w_67241 = ((num(z_67214) * (0.03 + (0.05 * num(f10692(3.0, sd_67221, g_67236, n3_67213))))) * m3_67224); double h4_67242 = (w_67241 * (0.1 + (0.1 * num(f10692(4.0, sd_67221, g_67236, n3_67213)))));
if ((less(y_67240, y02_67234, 1) || (h4_67242 < 0.8))) {
continue;
}
(void)(any2_67235 = 1.0);
{ double e_67245 = 0.0;
for (; (e_67245 <= 9.0); (e_67245 = (e_67245 + 1.0))) {
{
double t_67246 = ({ double t144499 = (e_67245 / 9.0); (t144499 * G.TAU7_458); }); double k_67247 = (0.8 + (0.35 * num(({ const Value t144500[] = {sd_67221, g_67236->v, Value(Jmod(e_67245, 9.0))}; call(G.hash_260, undefined, t144500, uint32_t(3)); }))));
(void)({ const Value t144501 = c2_67222; const Value t144502 = element(t144501, (truthy(e_67245) ? TX(116) : TX(117))); ({ const Value t144503[] = {add(add(x_67239, Value(((std::cos(t_67246) * w_67241) * k_67247))), Value((h4_67242 * std::sin(t_67246)))), add(y_67240, Value(((std::sin(t_67246) * h4_67242) * k_67247)))}; call(t144502, t144501, t144503, uint32_t(2)); }); });
}
} }
(void)({ const Value t144504 = c2_67222; invoke(t144504, NM(185), SITE(98270), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_67235)) {
{
(void)({ const Value t144510 = ({ const Value t144505[] = {({ const Value t144506 = K_67212; ({ const Value t144507[] = {z_67214, ({ const Value t144508 = get(K_67212, NM(192), SITE(98271)); ({ const Value t144509[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t144508, NM(297), SITE(98272), t144509, uint32_t(1)); }); })}; invoke(t144506, NM(313), SITE(98273), t144507, uint32_t(2)); }); }), Value(0.85)}; call(css12_67223, undefined, t144505, uint32_t(2)); }); set(c2_67222, NM(27), t144510, SITE(98274)); t144510; });
(void)({ const Value t144511 = c2_67222; invoke(t144511, NM(182), SITE(98275), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t144513 = ({ const Value t144512[] = {K_67212, TX(7410)}; call(G.has4_2095, undefined, t144512, uint32_t(2)); }); !truthy(t144513) ? t144513 : Value((((equal(z_67214, Value(260.0)) || equal(z_67214, Value(480.0))) || equal(z_67214, Value(900.0))) || equal(z_67214, Value(1800.0)))); }))) {
{
Value l_67248 = Value(array()); double gap3_67249 = (num(element(made(SHAPE(1652), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_67214)) * m3_67224); double rows4_67250 = (equal(z_67214, Value(260.0)) ? 5.0 : 7.0);
{ double q2_67251 = 0.0;
for (; (q2_67251 < rows4_67250); (q2_67251 = (q2_67251 + 1.0))) {
{
double G17_67252 = 14.0;
bool on13_67253 = false;
{ double i_67254 = 0.0;
for (; less(Value(i_67254), N8_67216, 0); (i_67254 = (i_67254 + 1.0))) {
{
double X_67255 = (num(add(i0_67215, Value(i_67254))) * num(dx_67218)); double g_67256 = std::floor((num(add(i0_67215, Value(i_67254))) / G17_67252)); bool yes_67257 = (less(({ const Value t144516[] = {sd_67221, Value((1680.0 + q2_67251)), Value(g_67256), n3_67213}; call(G.hash_260, undefined, t144516, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t144517 = get(K_67212, NM(150), SITE(98276)); ({ const Value t144518[] = {Value(X_67255), Value(function(w10694, "", 1, {}, 2))}; invoke(t144517, NM(329), SITE(98277), t144518, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_67257) {
{
(void)(on13_67253 = false);
continue;
}
}
Value x_67258 = add(x02_67217, Value((i_67254 * num(SP_67219)))); Value y_67259 = ({ Value t144523 = ({ Value t144521 = element(Y_67220, i_67254); add(t144521, Value((gap3_67249 * ({ double t144520 = (q2_67251 + 0.6); (t144520 + (0.3 * num(({ const Value t144519[] = {sd_67221, Value(1685.0), Value(g_67256), Value(q2_67251)}; call(G.hash_260, undefined, t144519, uint32_t(4)); })))); })))); }); add(t144523, Value((1.6 * num(({ const Value t144522[] = {sd_67221, Value((1690.0 + q2_67251)), Value((X_67255 / (num(z_67214) * 0.1)))}; call(G.noise_261, undefined, t144522, uint32_t(3)); }))))); });
(void)({ const Value t144524 = l_67248; ({ const Value t144525[] = {listed({x_67258, y_67259, Value(on13_67253)})}; invoke(t144524, NM(2), SITE(98278), t144525, uint32_t(1)); }); });
(void)(on13_67253 = true);
}
} }
}
} }
(void)({ const Value t144526 = c2_67222; invoke(t144526, NM(180), SITE(98279), nullptr, uint32_t(0)); });
for (Walk t144527(l_67248); t144527.next();) { const Value t144528 = listOf(t144527.now()); Value x_67261 = element(t144528, 0.0); Value y_67262 = element(t144528, 1.0); Value on13_67263 = element(t144528, 2.0);
(void)({ const Value t144529 = c2_67222; const Value t144530 = element(t144529, (truthy(on13_67263) ? TX(116) : TX(117))); ({ const Value t144531[] = {x_67261, y_67262}; call(t144530, t144529, t144531, uint32_t(2)); }); });
}
(void)({ const Value t144539 = ({ const Value t144532[] = {({ const Value t144533 = K_67212; ({ const Value t144534[] = {z_67214, ({ const Value t144535 = K_67212; ({ const Value t144536[] = {({ const Value t144537 = get(K_67212, NM(192), SITE(98280)); ({ const Value t144538[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t144537, NM(297), SITE(98281), t144538, uint32_t(1)); }); }), Value(0.5)}; invoke(t144535, NM(310), SITE(98282), t144536, uint32_t(2)); }); })}; invoke(t144533, NM(313), SITE(98283), t144534, uint32_t(2)); }); }), Value(0.62)}; call(css12_67223, undefined, t144532, uint32_t(2)); }); set(c2_67222, NM(179), t144539, SITE(98284)); t144539; });
(void)({ const double t144540 = Jmax(0.7, (1.1 * m3_67224)); set(c2_67222, NM(183), Value(t144540), SITE(98285)); t144540; });
(void)({ const Value t144541 = c2_67222; invoke(t144541, NM(184), SITE(98286), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t144543 = ({ const Value t144542[] = {K_67212, TX(7410)}; call(G.has4_2095, undefined, t144542, uint32_t(2)); }); !truthy(t144543) ? t144543 : Value((equal(z_67214, Value(260.0)) || equal(z_67214, Value(150.0)))); }))) {
for (Walk t144544(({ const Value t144546 = (equal(z_67214, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t144546, NM(52), SITE(98287), nullptr, uint32_t(0)); })); t144544.next();) { const Value t144545 = listOf(t144544.now()); Value e_67264 = element(t144545, 0.0); Value zz_67265 = element(t144545, 1.0);
(void)f173(K_67212, made(SHAPE(1341), {zz_67265, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_67265) / 46.0)) | i32(0.0)))), Value(function(w10695, "has", 1, {}, 2)), G.strip_2099}));
}
}
if (truthy(({ const Value t144548 = ({ const Value t144547[] = {K_67212, TX(7410)}; call(G.has4_2095, undefined, t144547, uint32_t(2)); }); !truthy(t144548) ? t144548 : Value((equal(z_67214, Value(95.0)) || equal(z_67214, Value(68.0)))); }))) {
for (Walk t144549((equal(z_67214, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t144549.next();) { Value zz_67267 = t144549.now();
(void)f173(K_67212, made(SHAPE(1341), {zz_67267, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_67214, Value(68.0)) ? 1.0 : 0.0))), Value(function(w10696, "has", 1, {}, 2)), G.strip_2099}));
}
}
if (truthy(({ const Value t144551 = ({ const Value t144550[] = {K_67212, TX(2449)}; call(G.has4_2095, undefined, t144550, uint32_t(2)); }); !truthy(t144551) ? t144551 : Value(((equal(z_67214, Value(480.0)) || equal(z_67214, Value(900.0))) || equal(z_67214, Value(1800.0)))); }))) {
{
Value d_67270 = Value(array()); Value D10_67271 = Value(array());
{ double i_67277 = 0.0;
for (; less(Value(i_67277), N8_67216, 0); (i_67277 = (i_67277 + 1.0))) {
{
double X_67278 = (num(add(i0_67215, Value(i_67277))) * num(dx_67218)); Value w_67279 = f10697(X_67278, K_67212); double v_67280 = (truthy(w_67279) ? Jmax(0.0, (num(add(({ Value t144555 = ({ const Value t144553[] = {sd_67221, add(Value(1700.0), n3_67213), Value((X_67278 / (num(z_67214) * 0.34)))}; call(G.noise_261, undefined, t144553, uint32_t(3)); }); add(t144555, Value((0.5 * num(({ const Value t144554[] = {sd_67221, add(Value(1705.0), n3_67213), Value((X_67278 / (num(z_67214) * 0.1)))}; call(G.noise_261, undefined, t144554, uint32_t(3)); }))))); }), w_67279)) - 0.42)) : 0.0);
(void)({ const Value t144556 = d_67270; ({ const Value t144557[] = {Value(v_67280)}; invoke(t144556, NM(2), SITE(98288), t144557, uint32_t(1)); }); });
(void)({ const Value t144558 = D10_67271; ({ const Value t144559[] = {Value(((((Jmin(1.0, (v_67280 * 1.7)) * (0.72 + (0.5 * num(({ const Value t144560[] = {sd_67221, add(Value(1707.0), n3_67213), Value((X_67278 / (num(z_67214) * 0.07)))}; call(G.noise_261, undefined, t144560, uint32_t(3)); }))))) * num(z_67214)) * 0.07) * m3_67224))}; invoke(t144558, NM(2), SITE(98289), t144559, uint32_t(1)); }); });
}
} }
Value base10_67272 = ({ const Value t144561 = K_67212; ({ const Value t144562[] = {({ const Value t144563 = get(K_67212, NM(192), SITE(98290)); ({ const Value t144564[] = {(truthy(({ const Value t144569[] = {K_67212, TX(7411)}; call(G.has4_2095, undefined, t144569, uint32_t(2)); })) ? ({ const Value t144565 = K_67212; ({ const Value t144566[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_67212, NM(309), SITE(98291))) * 0.7))}; invoke(t144565, NM(264), SITE(98292), t144566, uint32_t(3)); }); }) : ({ const Value t144567 = K_67212; ({ const Value t144568[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_67212, NM(309), SITE(98293))) * 0.35))}; invoke(t144567, NM(264), SITE(98294), t144568, uint32_t(3)); }); }))}; invoke(t144563, NM(297), SITE(98295), t144564, uint32_t(1)); }); }), Value(0.45)}; invoke(t144561, NM(310), SITE(98296), t144562, uint32_t(2)); }); }); double R5_67273 = (equal(z_67214, Value(480.0)) ? 5.0 : (equal(z_67214, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_67283 = box(Value(0.0));
for (bool t144570 = false;; t144570 = true) { if (t144570) { e_67283 = box(e_67283->v); (e_67283->v = Value((num(e_67283->v) + 1.0)));
 } if (!less(e_67283->v, Value(R5_67273), 0)) break;
{
double a2_67284 = (-1.0);

(void)({ const Value t144571 = c2_67222; invoke(t144571, NM(180), SITE(98297), nullptr, uint32_t(0)); });
{ double i_67289 = 0.0;
for (; less(Value(i_67289), N8_67216, 2); (i_67289 = (i_67289 + 1.0))) {
{
if ((f10700(i_67289, N8_67216, d_67270, e_67283) && (a2_67284 < 0.0))) {
(void)(a2_67284 = i_67289);
}
if ((f10700(i_67289, N8_67216, d_67270, e_67283) || (a2_67284 < 0.0))) {
continue;
}
if ((({ double t144573 = i_67289; (t144573 - a2_67284); }) > 2.0)) {
{
(void)({ const Value t144574 = c2_67222; ({ const Value t144575[] = {add(x02_67217, Value((a2_67284 * num(SP_67219)))), f10701(a2_67284, Y_67220, D10_67271, e_67283, R5_67273)}; invoke(t144574, NM(187), SITE(98298), t144575, uint32_t(2)); }); });
{ double q2_67290 = (a2_67284 + 1.0);
for (; ({ double t144577 = q2_67290; (t144577 < i_67289); }); (q2_67290 = (q2_67290 + 1.0))) {
(void)({ const Value t144578 = c2_67222; ({ const Value t144579[] = {add(x02_67217, Value(((q2_67290 - 0.5) * num(SP_67219)))), Value(({ double t144582 = (num(({ Value t144580 = f10701(q2_67290, Y_67220, D10_67271, e_67283, R5_67273); add(t144580, f10701((q2_67290 - 1.0), Y_67220, D10_67271, e_67283, R5_67273)); })) / 2.0); (t144582 - (1.6 * ({ double t144581 = q2_67290; f10699(t144581, num(e_67283->v), d_67270, sd_67221, i0_67215, m3_67224); }))); })), add(x02_67217, Value((q2_67290 * num(SP_67219)))), Value(({ Value t144584 = f10701(q2_67290, Y_67220, D10_67271, e_67283, R5_67273); (num(t144584) - (0.2 * ({ double t144583 = q2_67290; f10699(t144583, num(e_67283->v), d_67270, sd_67221, i0_67215, m3_67224); }))); }))}; invoke(t144578, NM(243), SITE(98299), t144579, uint32_t(4)); }); });
} }
{ double q2_67291 = (i_67289 - 1.0);
for (; ({ double t144586 = q2_67291; (t144586 >= a2_67284); }); (q2_67291 = (q2_67291 - 1.0))) {
(void)({ const Value t144587 = c2_67222; ({ const Value t144588[] = {add(x02_67217, Value((q2_67291 * num(SP_67219)))), ({ Value t144591 = ({ Value t144589 = f10701(q2_67291, Y_67220, D10_67271, e_67283, R5_67273); add(t144589, Value((num(element(D10_67271, q2_67291)) / R5_67273))); }); add(t144591, Value(((0.5 + (2.4 * num(({ const Value t144590[] = {sd_67221, Value(1708.0), add(i0_67215, Value(q2_67291)), e_67283->v}; call(G.hash_260, undefined, t144590, uint32_t(4)); })))) * m3_67224))); })}; invoke(t144587, NM(186), SITE(98300), t144588, uint32_t(2)); }); });
} }
(void)({ const Value t144592 = c2_67222; invoke(t144592, NM(185), SITE(98301), nullptr, uint32_t(0)); });
}
}
(void)(a2_67284 = (-1.0));
}
} }
(void)({ const Value t144599 = ({ const Value t144593[] = {({ const Value t144594 = K_67212; ({ const Value t144595[] = {z_67214, ({ const Value t144596 = K_67212; ({ const Value t144597[] = {base10_67272, (truthy(double(i32(num(e_67283->v)) & i32(1.0))) ? G.BLACK2_461 : G.WHITE2_459), Value((truthy(double(i32(num(e_67283->v)) & i32(1.0))) ? 0.1 : ({ double t144598 = (0.035 * (R5_67273 - num(e_67283->v))); (t144598 * num(get(get(K_67212, NM(192), SITE(98302)), NM(293), SITE(98303)))); })))}; invoke(t144596, NM(264), SITE(98304), t144597, uint32_t(3)); }); })}; invoke(t144594, NM(313), SITE(98305), t144595, uint32_t(2)); }); })}; call(css12_67223, undefined, t144593, uint32_t(1)); }); set(c2_67222, NM(27), t144599, SITE(98306)); t144599; });
(void)({ const Value t144600[] = {Value(function(w10702, "", 0, {c2_67222}, 2))}; call(G.plain_506, undefined, t144600, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t144602 = ({ const Value t144601[] = {K_67212, TX(7411)}; call(G.has4_2095, undefined, t144601, uint32_t(2)); }); !truthy(t144602) ? t144602 : Value(equal(z_67214, Value(53.0))); }))) {
(void)f173(K_67212, made(SHAPE(1295), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w10703, "has", 1, {}, 2)), G.shore_2098}));
}
return undefined;
}
// function 64776
Value w10739(const Call& c) { Globals& G = *now_; (void)c;     Value e_67398 = c[0]; 
return ({ const Value t144797 = ({ const Value t144796[] = {e_67398}; call(G.day2_2114, undefined, t144796, uint32_t(1)); }); !truthy(t144797) ? t144797 : Value(less(get(get(e_67398, NM(151), SITE(98469)), NM(42), SITE(98470)), Value(1700.0), 1)); });
}
// eisstock 65228
Value w10792(const Call& c) { Globals& G = *now_; (void)c;     Value K_67663 = c[0]; Value q2_67664 = c[1]; Value T5_67665 = c[2]; 
if ((!truthy(({ const Value t145352[] = {K_67663}; call(G.snowy3_2131, undefined, t145352, uint32_t(1)); })) || !truthy(({ const Value t145353[] = {K_67663}; call(G.out4_2129, undefined, t145353, uint32_t(1)); })))) {
return undefined;
}
Value P15_67666 = f139(K_67663, T5_67665, undefined); double u_67667 = Jmod(num(get(K_67663, NM(154), SITE(98808))), 8.0);
(void)({ const Value t145354 = P15_67666; ({ const Value t145355[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t145356 = K_67663; ({ const Value t145357[] = {({ const Value t145358 = K_67663; ({ const Value t145359[] = {get(get(K_67663, NM(192), SITE(98809)), NM(303), SITE(98810)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_67663, NM(192), SITE(98811)), NM(293), SITE(98812))))))}; invoke(t145358, NM(264), SITE(98813), t145359, uint32_t(3)); }); })}; invoke(t145356, NM(263), SITE(98814), t145357, uint32_t(1)); }); })}; invoke(t145354, NM(113), SITE(98815), t145355, uint32_t(5)); }); });

(void)f10793(6.0, P15_67666);
(void)f10793(7.1, P15_67666);
(void)f10793(((-7.0) + (11.6 * num(({ const Value t145360[] = {Value(u_67667), Value(0.8), Value(4.0)}; call(G.ease_259, undefined, t145360, uint32_t(3)); })))), P15_67666);
{ double e_67670 = 0.0;
for (; (e_67670 < 2.0); (e_67670 = (e_67670 + 1.0))) {
(void)({ const Value t145362[] = {K_67663, q2_67664, Value(((-8.0) + (e_67670 * (-1.2)))), made(SHAPE(1666), {Value(1.0), (truthy(({ const double t145363 = e_67670; truthy(t145363) ? Value(t145363) : Value((u_67667 > 1.4)); })) ? TX(70) : TX(951)), Value(3.0), TX(7542)}), Value(e_67670)}; call(G.one3_2132, undefined, t145362, uint32_t(5)); });
} }
{ double e_67671 = 0.0;
for (; (e_67671 < 3.0); (e_67671 = (e_67671 + 1.0))) {
(void)({ const Value t145365[] = {K_67663, q2_67664, Value((8.4 + e_67671)), made(SHAPE(1661), {Value((-1.0)), Value(3.0), TX(7543), ((e_67671 == 1.0) ? TX(949) : ({ 0.0; undefined; }))}), Value((e_67671 + 3.0))}; call(G.one3_2132, undefined, t145365, uint32_t(5)); });
} }
return undefined;
}
// larch 65578
Value w10819(const Call& c) { (void)c;     Value set8_67749 = c[0]; Value h4_67750 = c[1]; Value S37_67751 = c[2]; 
return get(S37_67751, NM(395), SITE(98894));
}
// loads 65590
Value w10821(const Call& c) { (void)c;     Value k_67755 = c[0]; Value e_67756 = c[1]; 
return element((less(get(e_67756, NM(358), SITE(98898)), Value(0.3), 1) ? made(SHAPE(1675), {listed({listed({listed({TX(954), Value(5.0)}), listed({TX(60), Value(4.0)}), listed({TX(7547), Value(1.0)}), listed({TX(572), Value((truthy(get(e_67756, NM(1438), SITE(98896))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(954), Value(4.0)}), listed({TX(60), Value(4.0)}), listed({TX(7547), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(954), Value(5.0)}), listed({TX(60), Value(1.0)}), listed({TX(7547), Value(0.6)}), listed({TX(572), Value((truthy(get(e_67756, NM(1438), SITE(98897))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(954), Value(4.0)}), listed({TX(7547), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(954), Value(4.0)}), listed({TX(7547), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(954), Value(3.0)}), listed({TX(60), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(954), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(954), Value(1.0)}), listed({TX(60), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(954), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1676), {listed({listed({listed({TX(2647), Value(4.0)}), listed({TX(60), Value(3.0)}), listed({TX(7548), Value(0.6)}), listed({TX(7549), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2647), Value(3.0)}), listed({TX(60), Value(3.0)}), listed({TX(7548), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2647), Value(3.0)}), listed({TX(60), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2647), Value(1.0)}), listed({TX(7549), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7549), Value(1.0)}), listed({TX(2647), Value(1.0)}), listed({TX(7548), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2647), Value(1.0)}), listed({TX(7549), Value(1.0)}), listed({TX(7548), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2647), Value(1.0)})}), Value(0.12)})})), k_67755);
}
// roof 67501
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value K_68700 = c[0]; Value i_68701 = c[1]; Value B13_68702 = c[2]; Value T5_68703 = c[3]; Value box10_68704 = c[4]; 
if (equal(({ const Value t148312[] = {TX(35), i_68701}; call(G.kindOf_641, undefined, t148312, uint32_t(2)); }), TX(145))) {
{
(void)({ const Value t148313 = G.SIDE2_662; ({ const Value t148314[] = {K_68700, i_68701, B13_68702, T5_68703, box10_68704}; invoke(t148313, NM(3073), SITE(100669), t148314, uint32_t(5)); }); });
return undefined;
}
}
Value P15_68705 = ({ const Value t148315[] = {K_68700, ({ const Value t148316 = B13_68702; ({ const Value t148317[] = {Value(0.0)}; invoke(t148316, NM(114), SITE(100670), t148317, uint32_t(1)); }); }), ({ const Value t148318 = B13_68702; ({ const Value t148319[] = {Value(0.0)}; invoke(t148318, NM(271), SITE(100671), t148319, uint32_t(1)); }); }), get(B13_68702, NM(265), SITE(100672)), get(T5_68703, NM(269), SITE(100673))}; call(G.pen4_2165, undefined, t148315, uint32_t(5)); }); Value F7_68706 = ({ const Value t148320[] = {Value(22.0)}; call(box10_68704, undefined, t148320, uint32_t(1)); }); double y_68707 = 4.5; const Value t148321 = K_68700; needObject(t148321); Value c2_68709 = get(t148321, NM(160), SITE(100674)); Value L3_68710 = get(t148321, NM(192), SITE(100675)); Value acc_68711 = ({ const Value t148322 = K_68700; ({ const Value t148323[] = {({ const Value t148324 = T5_68703; ({ const Value t148325[] = {get(T5_68703, NM(1011), SITE(100676))}; invoke(t148324, NM(794), SITE(100677), t148325, uint32_t(1)); }); })}; invoke(t148322, NM(263), SITE(100678), t148323, uint32_t(1)); }); });
for (Walk t148326(listed({Value((-11.5)), Value(11.5)})); t148326.next();) { Value a2_68713 = t148326.now();
(void)({ const Value t148327 = P15_68705; ({ const Value t148328[] = {Value((num(a2_68713) - 0.17)), Value(0.0), Value(0.34), Value(y_68707), f10995(listed({Value(170.0), Value(164.0), Value(150.0)}), K_68700, T5_68703)}; invoke(t148327, NM(113), SITE(100679), t148328, uint32_t(5)); }); });
}
(void)({ const Value t148329 = c2_68709; invoke(t148329, NM(180), SITE(100680), nullptr, uint32_t(0)); });
(void)({ const Value t148330 = c2_68709; ({ const Value t148331[] = {({ const Value t148332 = B13_68702; ({ const Value t148333[] = {Value((-13.0))}; invoke(t148332, NM(114), SITE(100681), t148333, uint32_t(1)); }); }), ({ const Value t148334 = B13_68702; ({ const Value t148335[] = {Value(y_68707)}; invoke(t148334, NM(271), SITE(100682), t148335, uint32_t(1)); }); })}; invoke(t148330, NM(187), SITE(100683), t148331, uint32_t(2)); }); });
(void)({ const Value t148336 = c2_68709; ({ const Value t148337[] = {({ const Value t148338 = B13_68702; ({ const Value t148339[] = {Value(13.0)}; invoke(t148338, NM(114), SITE(100684), t148339, uint32_t(1)); }); }), ({ const Value t148340 = B13_68702; ({ const Value t148341[] = {Value(y_68707)}; invoke(t148340, NM(271), SITE(100685), t148341, uint32_t(1)); }); })}; invoke(t148336, NM(186), SITE(100686), t148337, uint32_t(2)); }); });
(void)({ const Value t148342 = c2_68709; ({ const Value t148343[] = {({ const Value t148344 = F7_68706; ({ const Value t148345[] = {Value(13.0)}; invoke(t148344, NM(114), SITE(100687), t148345, uint32_t(1)); }); }), ({ const Value t148346 = F7_68706; ({ const Value t148347[] = {Value(y_68707)}; invoke(t148346, NM(271), SITE(100688), t148347, uint32_t(1)); }); })}; invoke(t148342, NM(186), SITE(100689), t148343, uint32_t(2)); }); });
(void)({ const Value t148348 = c2_68709; ({ const Value t148349[] = {({ const Value t148350 = F7_68706; ({ const Value t148351[] = {Value((-13.0))}; invoke(t148350, NM(114), SITE(100690), t148351, uint32_t(1)); }); }), ({ const Value t148352 = F7_68706; ({ const Value t148353[] = {Value(y_68707)}; invoke(t148352, NM(271), SITE(100691), t148353, uint32_t(1)); }); })}; invoke(t148348, NM(186), SITE(100692), t148349, uint32_t(2)); }); });
(void)({ const Value t148354 = c2_68709; invoke(t148354, NM(185), SITE(100693), nullptr, uint32_t(0)); });
(void)({ const Value t148361 = ({ const Value t148355 = K_68700; ({ const Value t148356[] = {({ const Value t148357 = K_68700; ({ const Value t148358[] = {({ const Value t148359 = T5_68703; ({ const Value t148360[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t148359, NM(794), SITE(100694), t148360, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L3_68710, NM(224), SITE(100695)))))}; invoke(t148357, NM(264), SITE(100696), t148358, uint32_t(3)); }); })}; invoke(t148355, NM(263), SITE(100697), t148356, uint32_t(1)); }); }); set(c2_68709, NM(27), t148361, SITE(100698)); t148361; });
(void)({ const Value t148362 = c2_68709; invoke(t148362, NM(182), SITE(100699), nullptr, uint32_t(0)); });
(void)({ const Value t148363 = P15_68705; ({ const Value t148364[] = {listed({listed({Value((-13.6)), Value((y_68707 - 0.1))}), listed({Value((-13.1)), Value((y_68707 + 0.85))}), listed({Value(13.1), Value((y_68707 + 0.85))}), listed({Value(13.6), Value((y_68707 - 0.1))})}), f10995(listed({Value(222.0), Value(212.0), Value(188.0)}), K_68700, T5_68703)}; invoke(t148363, NM(275), SITE(100700), t148364, uint32_t(2)); }); });
(void)({ const Value t148365 = P15_68705; ({ const Value t148366[] = {Value((-13.5)), Value((y_68707 - 0.1)), Value(27.0), Value(0.3), acc_68711, Value(false)}; invoke(t148365, NM(113), SITE(100701), t148366, uint32_t(6)); }); });
(void)({ const Value t148367[] = {K_68700, P15_68705, listed({listed({listed({Value((-13.4)), Value((y_68707 + 0.32))}), listed({Value(13.4), Value((y_68707 + 0.32))})})}), ({ Value t148369 = G.NEON2_2162; element(t148369, ({ Value t148368 = listed({TX(46), TX(2140), TX(2064)}); element(t148368, Jmod(num(get(i_68701, NM(137), SITE(100702))), 3.0)); })); }), Value(1.2)}; call(G.tube3_2167, undefined, t148367, uint32_t(5)); });
(void)({ const Value t148370[] = {K_68700, P15_68705, ({ Value t148371 = listed({TX(7660), TX(5024), TX(7661), TX(7662)}); element(t148371, Jmod(num(get(i_68701, NM(137), SITE(100703))), 4.0)); }), Value(0.0), Value((y_68707 + 1.05)), Value(1.15), ({ Value t148373 = G.NEON2_2162; element(t148373, ({ Value t148372 = listed({TX(2064), TX(46), TX(2140)}); element(t148372, Jmod(num(get(i_68701, NM(137), SITE(100704))), 3.0)); })); }), ({ const Value t148374[] = {K_68700, get(i_68701, NM(137), SITE(100705))}; call(G.flick_2169, undefined, t148374, uint32_t(2)); })}; call(G.neonText_2168, undefined, t148370, uint32_t(8)); });
if (less(get(L3_68710, NM(224), SITE(100706)), Value(0.01), 1)) {
{
(void)({ const Value t148377 = ({ const Value t148375 = K_68700; ({ const Value t148376[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_68710, NM(224), SITE(100707))))))}; invoke(t148375, NM(263), SITE(100708), t148376, uint32_t(2)); }); }); set(c2_68709, NM(27), t148377, SITE(100709)); t148377; });
{ double e_68714 = (-10.0);
for (; (e_68714 <= 10.0); (void)(e_68714 = (e_68714 + 4.0))) {
(void)({ const Value t148379 = c2_68709; ({ const Value t148380[] = {({ const Value t148381 = B13_68702; ({ const Value t148382[] = {Value(e_68714)}; invoke(t148381, NM(114), SITE(100710), t148382, uint32_t(1)); }); }), ({ const Value t148383 = B13_68702; ({ const Value t148384[] = {Value((y_68707 - 0.2))}; invoke(t148383, NM(271), SITE(100711), t148384, uint32_t(1)); }); }), Value((1.4 * num(get(B13_68702, NM(265), SITE(100712))))), Value(1.6)}; invoke(t148379, NM(46), SITE(100713), t148380, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 68121
Value w11047(const Call& c) { (void)c;     Value a2_68954 = c[0]; Value b_68955 = c[1]; 
return Value(({ Value t148695 = element(a2_68954, 0.0); (num(t148695) - num(element(b_68955, 0.0))); }));
}
// balloons 71252
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value K_70378 = c[0]; Value q2_70379 = c[1]; Value T5_70380 = c[2]; 
Value h0_70381 = get(K_70378, NM(133), SITE(102988)); double calm2_70382 = ({ double t152204 = ({ Value t152200 = ({ const Value t152198[] = {h0_70381, Value(5.0), Value(5.6)}; call(G.ease_259, undefined, t152198, uint32_t(3)); }); (num(t152200) * (1.0 - num(({ const Value t152199[] = {h0_70381, Value(10.0), Value(11.0)}; call(G.ease_259, undefined, t152199, uint32_t(3)); })))); }); (t152204 + ({ Value t152203 = ({ const Value t152201[] = {h0_70381, Value(16.4), Value(17.2)}; call(G.ease_259, undefined, t152201, uint32_t(3)); }); (num(t152203) * (1.0 - num(({ const Value t152202[] = {h0_70381, Value(20.0), Value(20.8)}; call(G.ease_259, undefined, t152202, uint32_t(3)); })))); })); });
if ((calm2_70382 < 0.03)) {
return undefined;
}
(void)({ const Value t152205 = get(K_70378, NM(160), SITE(102989)); const Value t152207 = get(t152205, NM(30), SITE(102990)); const double t152208 = (num(t152207) * calm2_70382); set(t152205, NM(30), Value(t152208), SITE(102991)); t152208; });
Value P15_70383 = f139(K_70378, T5_70380, undefined); Value t_70384 = get(K_70378, NM(154), SITE(102992));
{ Box* e_70385 = box(Value(0.0));
for (bool t152209 = false;; t152209 = true) { if (t152209) { e_70385 = box(e_70385->v); (e_70385->v = Value((num(e_70385->v) + 1.0)));
 } if (!less(e_70385->v, Value(6.0), 0)) break;
{
double a2_70387 = ({ double t152211 = ((-110.0) + (220.0 * num(f11325(1.0, q2_70379, e_70385)))); (t152211 + (9.0 * std::sin(num(({ double t152210 = (num(t_70384) * 0.03); add(Value(t152210), e_70385->v); }))))); }); double b_70388 = ({ double t152213 = (22.0 + (70.0 * num(f11325(2.0, q2_70379, e_70385)))); (t152213 + (3.0 * std::sin(({ double t152212 = (num(t_70384) * 0.08); (t152212 + (num(e_70385->v) * 2.0)); })))); }); double r_70389 = (7.6 + (2.0 * num(f11325(3.0, q2_70379, e_70385)))); Value c1_70390 = ({ Value t152214 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t152214, e_70385->v); }); Value c2_70391 = ({ Value t152215 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t152215, Jmod(num(e_70385->v), 3.0)); });
Value L3_70392 = Value(array());
{ double k_70395 = 0.0;
for (; (k_70395 <= 14.0); (k_70395 = (k_70395 + 1.0))) {
{
double u_70396 = ((-0.62) + (((M_PI + 1.24) * k_70395) / 14.0));
(void)({ const Value t152217 = L3_70392; ({ const Value t152218[] = {listed({Value((a2_70387 + (r_70389 * std::cos(u_70396)))), Value((b_70388 + ((r_70389 * 1.04) * std::sin(u_70396))))})}; invoke(t152217, NM(2), SITE(102993), t152218, uint32_t(1)); }); });
}
} }
(void)({ const Value t152219 = L3_70392; ({ const Value t152220[] = {listed({Value((a2_70387 - (r_70389 * 0.16))), Value((b_70388 - (r_70389 * 1.28)))}), listed({Value((a2_70387 + (r_70389 * 0.16))), Value((b_70388 - (r_70389 * 1.28)))})}; invoke(t152219, NM(2), SITE(102994), t152220, uint32_t(2)); }); });
(void)({ const Value t152221 = P15_70383; ({ const Value t152222[] = {L3_70392, c1_70390}; invoke(t152221, NM(275), SITE(102995), t152222, uint32_t(2)); }); });
(void)({ const Value t152223 = P15_70383; ({ const Value t152224[] = {listed({listed({Value((a2_70387 - (r_70389 * 0.36))), Value((b_70388 + (r_70389 * 0.96)))}), listed({Value((a2_70387 + (r_70389 * 0.36))), Value((b_70388 + (r_70389 * 0.96)))}), listed({Value((a2_70387 + (r_70389 * 0.44))), Value(b_70388)}), listed({Value((a2_70387 + (r_70389 * 0.08))), Value((b_70388 - (r_70389 * 1.26)))}), listed({Value((a2_70387 - (r_70389 * 0.08))), Value((b_70388 - (r_70389 * 1.26)))}), listed({Value((a2_70387 - (r_70389 * 0.44))), Value(b_70388)})}), c2_70391, Value(false)}; invoke(t152223, NM(275), SITE(102996), t152224, uint32_t(3)); }); });
(void)({ const Value t152225 = P15_70383; ({ const Value t152226[] = {listed({listed({Value((a2_70387 + (r_70389 * 0.4))), Value((b_70388 + (r_70389 * 0.9)))}), listed({Value((a2_70387 + r_70389)), Value(b_70388)}), listed({Value((a2_70387 + (r_70389 * 0.7))), Value((b_70388 - (r_70389 * 0.6)))}), listed({Value((a2_70387 + (r_70389 * 0.16))), Value((b_70388 - (r_70389 * 1.28)))}), listed({Value((a2_70387 + (r_70389 * 0.7))), Value(b_70388)})}), Value(0.16)}; invoke(t152225, NM(280), SITE(102997), t152226, uint32_t(2)); }); });
(void)({ const Value t152227 = P15_70383; ({ const Value t152228[] = {listed({listed({listed({Value((a2_70387 - 0.8)), Value((b_70388 - (r_70389 * 1.26)))}), listed({Value((a2_70387 - 0.6)), Value((b_70388 - (r_70389 * 1.7)))})}), listed({listed({Value((a2_70387 + 0.8)), Value((b_70388 - (r_70389 * 1.26)))}), listed({Value((a2_70387 + 0.6)), Value((b_70388 - (r_70389 * 1.7)))})})}), get(P15_70383, NM(269), SITE(102998)), Value(0.7)}; invoke(t152227, NM(276), SITE(102999), t152228, uint32_t(3)); }); });
(void)({ const Value t152229 = P15_70383; ({ const Value t152230[] = {Value((a2_70387 - 0.8)), Value(((b_70388 - (r_70389 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t152229, NM(113), SITE(103000), t152230, uint32_t(5)); }); });
double on13_70393 = (Jmax(0.0, (std::sin(({ double t152231 = (num(t_70384) * 0.5); (t152231 + (num(e_70385->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_70393 > 0.02)) {
(void)({ const Value t152232 = P15_70383; ({ const Value t152233[] = {Value(a2_70387), Value((b_70388 - (r_70389 * 1.1))), Value((r_70389 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_70393) * (0.4 + (0.6 * num(get(get(K_70378, NM(192), SITE(103001)), NM(224), SITE(103002)))))))}; invoke(t152232, NM(289), SITE(103003), t152233, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// rapids 72702
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_71293 = c[0]; Value i_71294 = c[1]; Value T5_71295 = c[2]; 
Value c2_71296 = get(K_71293, NM(160), SITE(104453)); Value R5_71297 = ({ const Value t154632 = get(({ Value t154630 = get(K_71293, NM(400), SITE(104454)); element(t154630, get(K_71293, NM(401), SITE(104455))); }), NM(448), SITE(104456)); truthy(t154632) ? t154632 : get(({ Value t154631 = get(K_71293, NM(400), SITE(104457)); element(t154631, get(K_71293, NM(403), SITE(104458))); }), NM(448), SITE(104459)); });
if (!truthy(R5_71297)) {
return undefined;
}
Value day_2_71298 = get(get(K_71293, NM(192), SITE(104460)), NM(293), SITE(104461)); Value foam_71299 = ({ const Value t154633 = K_71293; ({ const Value t154634[] = {get(get(K_71293, NM(192), SITE(104462)), NM(79), SITE(104463)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_71298))))}; invoke(t154633, NM(264), SITE(104464), t154634, uint32_t(3)); }); });
for (Walk t154635(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t154635.next();) { const Value t154636 = listOf(t154635.now()); Value z_71300 = element(t154636, 0.0); Value n3_71301 = element(t154636, 1.0); Value w_71302 = element(t154636, 2.0);
{
double m3_71303 = ({ Value t154637 = get(K_71293, NM(202), SITE(104465)); (num(t154637) / num(add(z_71300, get(K_71293, NM(314), SITE(104466))))); }); Value y_71304 = ({ const Value t154638 = K_71293; ({ const Value t154639[] = {get(R5_71297, NM(449), SITE(104467)), z_71300}; invoke(t154638, NM(324), SITE(104468), t154639, uint32_t(2)); }); });
(void)({ const Value t154640 = c2_71296; invoke(t154640, NM(180), SITE(104469), nullptr, uint32_t(0)); });
{ Box* e_71305 = box(Value(0.0));
for (bool t154641 = false;; t154641 = true) { if (t154641) { e_71305 = box(e_71305->v); (e_71305->v = Value((num(e_71305->v) + 1.0)));
 } if (!less(e_71305->v, n3_71301, 0)) break;
{
double a2_71307 = ((num(f11475(1.0, i_71294, e_71305, z_71300)) - 0.5) * 92.0); double b_71308 = Jmax(0.0, (1.0 - (std::fabs(a2_71307) / 50.0))); double u_71309 = (0.6 + (0.4 * std::sin(({ double t154643 = ({ Value t154642 = get(K_71293, NM(154), SITE(104470)); (num(t154642) * num(add(Value(2.2), f11475(2.0, i_71294, e_71305, z_71300)))); }); (t154643 + (num(f11475(3.0, i_71294, e_71305, z_71300)) * 9.0)); })))); double H6_71310 = ((((0.5 + (1.1 * num(f11475(4.0, i_71294, e_71305, z_71300)))) * num(w_71302)) * u_71309) * b_71308); double W9_71311 = ((2.0 + (4.0 * num(f11475(5.0, i_71294, e_71305, z_71300)))) * b_71308); Value x_71312 = ({ const Value t154644 = K_71293; ({ const Value t154645[] = {add(get(i_71294, NM(78), SITE(104471)), Value(a2_71307)), z_71300}; invoke(t154644, NM(323), SITE(104472), t154645, uint32_t(2)); }); });
(void)({ const Value t154646 = c2_71296; ({ const Value t154647[] = {Value((num(x_71312) - (W9_71311 * m3_71303))), add(y_71304, Value(0.8))}; invoke(t154646, NM(187), SITE(104473), t154647, uint32_t(2)); }); });
(void)({ const Value t154648 = c2_71296; ({ const Value t154649[] = {Value((num(x_71312) - ((W9_71311 * 0.3) * m3_71303))), Value((num(y_71304) - ((H6_71310 * m3_71303) * 0.5))), x_71312, Value((num(y_71304) - (H6_71310 * m3_71303)))}; invoke(t154648, NM(243), SITE(104474), t154649, uint32_t(4)); }); });
(void)({ const Value t154650 = c2_71296; ({ const Value t154651[] = {add(x_71312, Value(((W9_71311 * 0.24) * m3_71303))), Value((num(y_71304) - ((H6_71310 * m3_71303) * 0.4))), add(x_71312, Value((W9_71311 * m3_71303))), add(y_71304, Value(0.8))}; invoke(t154650, NM(243), SITE(104475), t154651, uint32_t(4)); }); });
}
} }
(void)({ const Value t154654 = ({ const Value t154652 = K_71293; ({ const Value t154653[] = {foam_71299, Value(0.8)}; invoke(t154652, NM(263), SITE(104476), t154653, uint32_t(2)); }); }); set(c2_71296, NM(27), t154654, SITE(104477)); t154654; });
(void)({ const Value t154655 = c2_71296; invoke(t154655, NM(182), SITE(104478), nullptr, uint32_t(0)); });
if (less(z_71300, Value(100.0), 1)) {
{ Box* e_71314 = box(Value(0.0));
for (bool t154656 = false;; t154656 = true) { if (t154656) { e_71314 = box(e_71314->v); (e_71314->v = Value((num(e_71314->v) + 1.0)));
 } if (!less(e_71314->v, Value(5.0), 0)) break;
{
Value x_71316 = ({ const Value t154657 = K_71293; ({ const Value t154658[] = {({ Value t154659 = get(i_71294, NM(78), SITE(104479)); add(t154659, Value(((num(f11476(1.0, i_71294, e_71314, z_71300)) - 0.5) * 80.0))); }), z_71300}; invoke(t154657, NM(323), SITE(104480), t154658, uint32_t(2)); }); }); double r_71317 = ((0.8 + (1.6 * num(f11476(2.0, i_71294, e_71314, z_71300)))) * m3_71303);
(void)({ const Value t154660 = c2_71296; invoke(t154660, NM(180), SITE(104481), nullptr, uint32_t(0)); });
(void)({ const Value t154661 = c2_71296; ({ const Value t154662[] = {Value((num(x_71316) - (r_71317 * 1.4))), add(y_71304, Value(1.0))}; invoke(t154661, NM(187), SITE(104482), t154662, uint32_t(2)); }); });
(void)({ const Value t154663 = c2_71296; ({ const Value t154664[] = {Value((num(x_71316) - r_71317)), Value((num(y_71304) - (r_71317 * 0.7)))}; invoke(t154663, NM(186), SITE(104483), t154664, uint32_t(2)); }); });
(void)({ const Value t154665 = c2_71296; ({ const Value t154666[] = {add(x_71316, Value((r_71317 * 0.2))), Value((num(y_71304) - r_71317))}; invoke(t154665, NM(186), SITE(104484), t154666, uint32_t(2)); }); });
(void)({ const Value t154667 = c2_71296; ({ const Value t154668[] = {add(x_71316, Value((r_71317 * 1.2))), Value((num(y_71304) - (r_71317 * 0.5)))}; invoke(t154667, NM(186), SITE(104485), t154668, uint32_t(2)); }); });
(void)({ const Value t154669 = c2_71296; ({ const Value t154670[] = {add(x_71316, Value((r_71317 * 1.5))), add(y_71304, Value(1.0))}; invoke(t154669, NM(186), SITE(104486), t154670, uint32_t(2)); }); });
(void)({ const Value t154671 = c2_71296; invoke(t154671, NM(185), SITE(104487), nullptr, uint32_t(0)); });
(void)({ const Value t154678 = ({ const Value t154672 = K_71293; ({ const Value t154673[] = {({ const Value t154674 = K_71293; ({ const Value t154675[] = {z_71300, ({ const Value t154676 = get(K_71293, NM(192), SITE(104488)); ({ const Value t154677[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t154676, NM(297), SITE(104489), t154677, uint32_t(1)); }); })}; invoke(t154674, NM(313), SITE(104490), t154675, uint32_t(2)); }); })}; invoke(t154672, NM(263), SITE(104491), t154673, uint32_t(1)); }); }); set(c2_71296, NM(27), t154678, SITE(104492)); t154678; });
(void)({ const Value t154679 = c2_71296; invoke(t154679, NM(182), SITE(104493), nullptr, uint32_t(0)); });
}
} }
}
{ double e_71319 = 0.0;
for (; (e_71319 < 4.0); (e_71319 = (e_71319 + 1.0))) {
{
Value u_71320 = ({ Value t154681 = get(K_71293, NM(154), SITE(104494)); f61(t154681, 0.5, e_71319, Value(4.0), undefined); }); Value h4_71321 = ({ const Value t154682[] = {get(i_71294, NM(137), SITE(104495)), Value(e_71319), z_71300}; call(G.hash_260, undefined, t154682, uint32_t(3)); });
(void)({ Value t154687 = ({ const Value t154683 = K_71293; ({ const Value t154684[] = {({ Value t154686 = ({ Value t154685 = get(i_71294, NM(78), SITE(104496)); add(t154685, Value(((num(h4_71321) - 0.5) * 60.0))); }); add(t154686, Value((num(u_71320) * 4.0))); }), z_71300}; invoke(t154683, NM(323), SITE(104497), t154684, uint32_t(2)); }); }); double t154688 = (num(y_71304) - ((1.0 + (num(u_71320) * 1.6)) * m3_71303)); double t154689 = ((0.6 + (1.2 * num(u_71320))) * m3_71303); double t154690 = (0.22 * (1.0 - num(u_71320))); f69(c2_71296, t154687, Value(t154688), t154689, foam_71299, Value(t154690), Value(e_71319)); });
}
} }
}
}
return undefined;
}
// van 74001
Value w11594(const Call& c) { (void)c;     Value K_71797 = c[0]; Value q2_71798 = c[1]; Value o_71799 = c[2]; 
return ({ const Value t155336 = K_71797; ({ const Value t155337[] = {({ Obj* t155338 = object(6); t155338->put(NM(145), Value(1.0)); t155338->put(NM(188), Value(0.0)); t155338->put(NM(565), Value(0.0)); t155338->put(NM(706), Value(1.0)); t155338->put(NM(720), Value(true)); copyInto(t155338, o_71799); Value{t155338}; }), get(q2_71798, NM(139), SITE(104770)), get(get(K_71797, NM(150), SITE(104771)), NM(42), SITE(104772))}; invoke(t155336, NM(1513), SITE(104773), t155337, uint32_t(3)); }); });
}
// each 74014
Value w11600(const Call& c) { (void)c;   const Value K_71806 = c.fn->held_()[0];  Value j_71814 = c[0]; 
return made(SHAPE(1780), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_71806, NM(154), SITE(104785))) * 0.7)), j_71814))))))});
}
// craft 74298
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value K_72065 = c[0]; Value q2_72066 = c[1]; Value T5_72067 = c[2]; 
Value P15_72068 = ({ const Value t155978[] = {K_72065, q2_72066, T5_72067}; call(G.straight2_2436, undefined, t155978, uint32_t(3)); }); Value wood4_72069 = ({ const Value t155979 = T5_72067; ({ const Value t155980[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t155979, NM(182), SITE(105165), t155980, uint32_t(1)); }); });
(void)({ const Value t155981[] = {K_72065, P15_72068, Value(0.0), Value(4.4), Value(2.2), ({ const Value t155982 = T5_72067; ({ const Value t155983[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t155982, NM(182), SITE(105166), t155983, uint32_t(1)); }); })}; call(G.shade4_2446, undefined, t155981, uint32_t(6)); });
(void)({ const Value t155984 = P15_72068; ({ const Value t155985[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_72069, Value(1.4)}; invoke(t155984, NM(276), SITE(105167), t155985, uint32_t(3)); }); });
{ double e_72070 = 0.0;
for (; (e_72070 < 6.0); (e_72070 = (e_72070 + 1.0))) {
{
double a2_72071 = ((-1.85) + (e_72070 * 0.66)); Value col_72072 = ({ const Value t155987 = T5_72067; ({ const Value t155988[] = {({ Value t155991 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t155991, double(i32((num(({ const Value t155989 = T5_72067; ({ const Value t155990[] = {Value((10.0 + e_72070))}; invoke(t155989, NM(158), SITE(105168), t155990, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t155987, NM(182), SITE(105169), t155988, uint32_t(1)); }); });
(void)({ const Value t155992 = P15_72068; ({ const Value t155993[] = {listed({listed({Value(a2_72071), Value(1.56)}), listed({Value(a2_72071), Value(0.86)}), listed({Value((a2_72071 + 0.5)), Value(0.88)}), listed({Value((a2_72071 + 0.5)), Value(1.58)})}), col_72072}; invoke(t155992, NM(275), SITE(105170), t155993, uint32_t(2)); }); });
(void)({ const Value t155994 = P15_72068; ({ const Value t155995[] = {listed({listed({listed({Value(a2_72071), Value(1.34)}), listed({Value((a2_72071 + 0.25)), Value(1.12)}), listed({Value((a2_72071 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_72071), Value(1.16)}), listed({Value((a2_72071 + 0.25)), Value(0.94)}), listed({Value((a2_72071 + 0.5)), Value(1.16)})})}), ({ const Value t155996 = K_72065; ({ const Value t155997[] = {G.BLACK9_2426, Value(0.4)}; invoke(t155996, NM(263), SITE(105171), t155997, uint32_t(2)); }); }), Value(0.9)}; invoke(t155994, NM(276), SITE(105172), t155995, uint32_t(3)); }); });
}
} }
{ double e_72073 = 0.0;
for (; (e_72073 < 5.0); (e_72073 = (e_72073 + 1.0))) {
{
double a2_72074 = ((-1.7) + (e_72073 * 0.8));
(void)({ const Value t155999 = P15_72068; ({ const Value t156000[] = {listed({listed({Value((a2_72074 - 0.2)), Value(0.0)}), listed({Value((a2_72074 - 0.28)), Value(0.2)}), listed({Value((a2_72074 - 0.12)), Value(0.42)}), listed({Value((a2_72074 + 0.12)), Value(0.42)}), listed({Value((a2_72074 + 0.28)), Value(0.2)}), listed({Value((a2_72074 + 0.2)), Value(0.0)})}), ({ const Value t156001 = T5_72067; ({ const Value t156002[] = {({ Value t156003 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t156003, Jmod(e_72073, 3.0)); })}; invoke(t156001, NM(182), SITE(105173), t156002, uint32_t(1)); }); })}; invoke(t155999, NM(275), SITE(105174), t156000, uint32_t(2)); }); });
}
} }
(void)({ Value t156004 = add(get(q2_72066, NM(78), SITE(105175)), Value(2.9)); Value t156005 = get(q2_72066, NM(139), SITE(105176)); Value t156006 = get(q2_72066, NM(141), SITE(105177)); f2761(K_72065, t156004, t156005, t156006, made(SHAPE(1300), {TX(1197), TX(1375), Value((-1.0))})); });
if (less(({ const Value t156007 = T5_72067; ({ const Value t156008[] = {Value(4.0)}; invoke(t156007, NM(158), SITE(105178), t156008, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156009 = K_72065; ({ const Value t156010[] = {Value((num(get(q2_72066, NM(78), SITE(105179))) - 2.9)), Value((num(get(q2_72066, NM(139), SITE(105180))) - 0.4)), ({ Obj* t156011 = object(4); copyInto(t156011, ({ const Value t156012 = K_72065; ({ const Value t156013[] = {add(get(q2_72066, NM(141), SITE(105181)), Value(5.0))}; invoke(t156012, NM(379), SITE(105182), t156013, uint32_t(1)); }); })); t156011->put(NM(90), TX(1898)); t156011->put(NM(162), TX(8117)); t156011->put(NM(58), TX(950)); Value{t156011}; })}; invoke(t156009, NM(157), SITE(105183), t156010, uint32_t(3)); }); });
}
return undefined;
}
// mosque 75171
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value K_72628 = c[0]; Value i_72629 = c[1]; Value T5_72630 = c[2]; 
if (!truthy(({ const Value t157810[] = {K_72628, i_72629, Value((-16.0)), Value(16.0)}; call(G.wide2_2457, undefined, t157810, uint32_t(4)); }))) {
return undefined;
}
Value P15_72631 = ({ const Value t157811[] = {K_72628, i_72629, T5_72630}; call(G.at6_2456, undefined, t157811, uint32_t(3)); }); Value w_72632 = ({ const Value t157812 = T5_72630; ({ const Value t157813[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t157812, NM(270), SITE(106440), t157813, uint32_t(1)); }); }); Value g_72633 = ({ const Value t157814 = T5_72630; ({ const Value t157815[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t157814, NM(270), SITE(106441), t157815, uint32_t(1)); }); }); Value lit7_72634 = ({ const Value t157816 = get(K_72628, NM(192), SITE(106442)); ({ const Value t157817[] = {({ const Value t157818[] = {get(i_72629, NM(137), SITE(106443)), Value(772.0)}; call(G.hash_260, undefined, t157818, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t157816, NM(132), SITE(106444), t157817, uint32_t(4)); }); });
(void)({ const Value t157819 = P15_72631; ({ const Value t157820[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_72632}; invoke(t157819, NM(113), SITE(106445), t157820, uint32_t(5)); }); });
(void)({ const Value t157821 = P15_72631; ({ const Value t157822[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_72633}; invoke(t157821, NM(113), SITE(106446), t157822, uint32_t(5)); }); });
{ double e_72636 = 0.0;
for (; (e_72636 < 5.0); (e_72636 = (e_72636 + 1.0))) {
{
double x_72637 = ((-8.0) + (e_72636 * 2.6));
(void)({ const Value t157824 = P15_72631; ({ const Value t157825[] = {listed({listed({Value(x_72637), Value(0.0)}), listed({Value(x_72637), Value(2.4)}), listed({Value((x_72637 + 0.7)), Value(3.4)}), listed({Value((x_72637 + 1.4)), Value(2.4)}), listed({Value((x_72637 + 1.4)), Value(0.0)})}), ({ const Value t157826 = T5_72630; ({ const Value t157827[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t157826, NM(270), SITE(106447), t157827, uint32_t(1)); }); })}; invoke(t157824, NM(275), SITE(106448), t157825, uint32_t(2)); }); });
if (less(lit7_72634, Value(0.02), 1)) {
(void)({ const Value t157828 = P15_72631; ({ const Value t157829[] = {listed({listed({Value(x_72637), Value(0.0)}), listed({Value(x_72637), Value(2.4)}), listed({Value((x_72637 + 0.7)), Value(3.4)}), listed({Value((x_72637 + 1.4)), Value(2.4)}), listed({Value((x_72637 + 1.4)), Value(0.0)})}), ({ const Value t157830 = K_72628; ({ const Value t157831[] = {G.WARM12_2425, Value((0.7 * num(lit7_72634)))}; invoke(t157830, NM(263), SITE(106449), t157831, uint32_t(2)); }); }), Value(false)}; invoke(t157828, NM(275), SITE(106450), t157829, uint32_t(3)); }); });
}
}
} }

(void)f11756((-2.0), 5.4, 2.9, P15_72631, g_72633);
(void)({ const Value t157832 = P15_72631; ({ const Value t157833[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_72632}; invoke(t157832, NM(113), SITE(106451), t157833, uint32_t(5)); }); });
(void)({ const Value t157834 = P15_72631; ({ const Value t157835[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_72633}; invoke(t157834, NM(113), SITE(106452), t157835, uint32_t(5)); }); });
(void)({ const Value t157836 = P15_72631; ({ const Value t157837[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_72633}; invoke(t157836, NM(113), SITE(106453), t157837, uint32_t(5)); }); });
(void)f11756(7.1, 13.4, 1.1, P15_72631, g_72633);
if (less(lit7_72634, Value(0.2), 1)) {
(void)({ const Value t157838 = P15_72631; ({ const Value t157839[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t157840 = K_72628; ({ const Value t157841[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit7_72634}; invoke(t157840, NM(263), SITE(106454), t157841, uint32_t(2)); }); })}; invoke(t157838, NM(262), SITE(106455), t157839, uint32_t(4)); }); });
}
{ double j_72644 = 0.0;
for (; (j_72644 < 4.0); (j_72644 = (j_72644 + 1.0))) {
(void)({ const Value t157843 = K_72628; ({ const Value t157844[] = {Value(({ double t157845 = (num(get(i_72629, NM(78), SITE(106456))) - 11.0); (t157845 - (j_72644 * 1.4)); })), Value((num(get(i_72629, NM(139), SITE(106457))) - 1.0)), ({ Obj* t157846 = object(5); copyInto(t157846, ({ const Value t157847 = K_72628; ({ const Value t157848[] = {Value(Jmod(num(({ Value t157849 = get(i_72629, NM(137), SITE(106458)); add(t157849, Value(j_72644)); })), 47.0))}; invoke(t157847, NM(379), SITE(106459), t157848, uint32_t(1)); }); })); t157846->put(NM(92), TX(690)); t157846->put(NM(98), TX(690)); t157846->put(NM(104), Value(1.0)); t157846->put(NM(105), TX(672)); Value{t157846}; })}; invoke(t157843, NM(157), SITE(106460), t157844, uint32_t(3)); }); });
} }
(void)({ Value t157850 = add(get(i_72629, NM(78), SITE(106461)), Value(12.0)); Value t157851 = get(i_72629, NM(139), SITE(106462)); Value t157852 = get(i_72629, NM(137), SITE(106463)); f2757(K_72628, TX(8151), t157850, t157851, Value(9.0), t157852, get(T5_72630, NM(270), SITE(106464)), undefined, undefined); });
return undefined;
}
// function 75230
Value w11761(const Call& c) { (void)c;   const Value K_72656 = c.fn->held_()[0]; const Value i_72657 = c.fn->held_()[1];   
{ double j_72676 = 0.0;
for (; (j_72676 < 3.0); (j_72676 = (j_72676 + 1.0))) {
(void)({ const Value t157926 = K_72656; ({ const Value t157927[] = {({ Value t157928 = add(get(i_72657, NM(78), SITE(106503)), Value(6.0)); add(t157928, Value((j_72676 * 1.6))); }), Value((num(get(i_72657, NM(139), SITE(106504))) - 1.0)), ({ Obj* t157929 = object(4); copyInto(t157929, ({ const Value t157930 = K_72656; ({ const Value t157931[] = {Value(Jmod(num(({ Value t157932 = get(i_72657, NM(137), SITE(106505)); add(t157932, Value(j_72676)); })), 41.0))}; invoke(t157930, NM(379), SITE(106506), t157931, uint32_t(1)); }); })); t157929->put(NM(58), (truthy(j_72676) ? ({ 0.0; undefined; }) : TX(950))); t157929->put(NM(104), Value(2.0)); t157929->put(NM(105), TX(8152)); Value{t157929}; })}; invoke(t157926, NM(157), SITE(106507), t157927, uint32_t(3)); }); });
} }
return undefined;
}
// set7 76636
Value w11908(const Call& c) { (void)c;     Value n3_73226 = c[0]; Value f3_73227 = c[1]; 
return ({ const Value t159538 = global(NM(175), SITE(107492)); ({ const Value t159539[] = {made(SHAPE(12), {n3_73226}), Value(function(w11909, "", 2, {f3_73227}, 2))}; invoke(t159538, NM(131), SITE(107493), t159539, uint32_t(2)); }); });
}
// frond 76670
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value x_73268 = c[0]; Value y_73269 = c[1]; Value a2_73270 = c[2]; Value len2_73271 = c[3]; Value drop4_73272 = c[4]; Value w_73273 = c[5]; Value t159574 = c[6]; if (t159574.undef()) t159574 = Value(4.0); Value cut3_73274 = t159574; 
Value up6_73275 = Value(array()); Value lo_73276 = Value(array()); double n3_73277 = (truthy(G.FINE2_2525) ? 7.0 : 3.0);
{ double i_73278 = 0.0;
for (; (i_73278 <= n3_73277); (i_73278 = (i_73278 + 1.0))) {
{
double u_73279 = (i_73278 / n3_73277); Value px3_73280 = add(x_73268, Value(((std::cos(num(a2_73270)) * num(len2_73271)) * u_73279))); double py2_73281 = ({ Value t159576 = add(y_73269, Value(((std::sin(num(a2_73270)) * num(len2_73271)) * u_73279))); (num(t159576) - ((num(drop4_73272) * u_73279) * u_73279)); }); double k_73282 = (num(w_73273) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_73279 * 0.95))))));
(void)({ const Value t159577 = up6_73275; ({ const Value t159578[] = {listed({px3_73280, Value((py2_73281 + (k_73282 * 0.35)))})}; invoke(t159577, NM(2), SITE(107503), t159578, uint32_t(1)); }); });
(void)({ const Value t159579 = lo_73276; ({ const Value t159580[] = {listed({px3_73280, Value((py2_73281 - (k_73282 * (truthy(({ const Value t159581 = cut3_73274; !truthy(t159581) ? t159581 : Value(Jmod(i_73278, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t159579, NM(2), SITE(107504), t159580, uint32_t(1)); }); });
}
} }
return ({ Arr* t159582 = array(2); spread(t159582, up6_73275); spread(t159582, ({ const Value t159583 = lo_73276; invoke(t159583, NM(222), SITE(107505), nullptr, uint32_t(0)); })); Value{t159582}; });
}
// reed 76866
Value w11943(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159835[] = {Value(5.0), G.reed2_2537}; call(G.set7_2521, undefined, t159835, uint32_t(2)); });
}
// towering 77053
Value w11956(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73442 = c[0]; Value X_73443 = c[1]; Value share9_73444 = c[2]; 
return Value(({ Value t159900 = ({ const Value t159899[] = {sd_73442, Value(1910.0), Value((num(X_73443) / 5200.0))}; call(G.noise_261, undefined, t159899, uint32_t(3)); }); less(t159900, Value(((1.0 - (2.0 * num(share9_73444))) * 0.42)), 1); }));
}
// ledboards 78179
Value w12013(const Call& c) { Globals& G = *now_; (void)c;     Value K_73991 = c[0]; Value i_73992 = c[1]; Value T5_73993 = c[2]; 
const Value t161561 = T5_73993; needObject(t161561); Value r_73994 = get(t161561, NM(158), SITE(108698)); Value P15_73995 = ({ const Value t161562[] = {K_73991, get(T5_73993, NM(114), SITE(108699)), add(get(T5_73993, NM(8), SITE(108700)), Value(1.0)), get(T5_73993, NM(265), SITE(108701)), get(T5_73993, NM(49), SITE(108702))}; call(G.pen5_2513, undefined, t161562, uint32_t(5)); }); Value mat5_73996 = ({ const Value t161563[] = {K_73991}; call(G.near6_2510, undefined, t161563, uint32_t(1)); }); const Value t161564 = K_73991; needObject(t161564); Value c2_73997 = get(t161564, NM(160), SITE(108703)); Value css12_73998 = get(t161564, NM(263), SITE(108704)); Value L3_73999 = get(t161564, NM(192), SITE(108705)); Value time_74000 = get(t161564, NM(154), SITE(108706)); Value q2_74001 = ({ Value t161566 = G.NEON3_2508; element(t161566, ({ Value t161565 = G.COLS3_2509; element(t161565, Jmod(num(get(i_73992, NM(137), SITE(108707))), 7.0)); })); }); Value q22_74002 = ({ Value t161568 = G.NEON3_2508; element(t161568, ({ Value t161567 = G.COLS3_2509; element(t161567, Jmod(num(add(get(i_73992, NM(137), SITE(108708)), Value(3.0))), 7.0)); })); }); double H6_74003 = 9.0; double W9_74004 = 15.0; double on13_74005 = (0.45 + (0.55 * num(get(L3_73999, NM(224), SITE(108709)))));
(void)({ const double t161569 = 1.0; set(c2_73997, NM(183), Value(t161569), SITE(108710)); t161569; });
(void)({ const Value t161570 = P15_73995; ({ const Value t161571[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_74003), ({ const Value t161572[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_73996, undefined, t161572, uint32_t(1)); })}; invoke(t161570, NM(113), SITE(108711), t161571, uint32_t(5)); }); });
(void)({ const Value t161573 = P15_73995; ({ const Value t161574[] = {Value((((-W9_74004) / 2.0) - 0.3)), Value((H6_74003 - 0.3)), Value((W9_74004 + 0.6)), Value(7.6), ({ const Value t161575[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_73996, undefined, t161575, uint32_t(1)); })}; invoke(t161573, NM(113), SITE(108712), t161574, uint32_t(5)); }); });
(void)({ const Value t161576[] = {K_73991, ({ const Value t161577 = P15_73995; ({ const Value t161578[] = {Value(0.0)}; invoke(t161577, NM(114), SITE(108713), t161578, uint32_t(1)); }); }), ({ const Value t161579 = P15_73995; ({ const Value t161580[] = {Value((H6_74003 + 3.5))}; invoke(t161579, NM(271), SITE(108714), t161580, uint32_t(1)); }); }), Value((17.0 * num(get(T5_73993, NM(265), SITE(108715))))), q2_74001, Value((0.3 * num(get(L3_73999, NM(224), SITE(108716)))))}; call(G.glow3_2514, undefined, t161576, uint32_t(6)); });
(void)({ const Value t161581 = c2_73997; invoke(t161581, NM(35), SITE(108717), nullptr, uint32_t(0)); });
(void)({ const Value t161582 = c2_73997; invoke(t161582, NM(180), SITE(108718), nullptr, uint32_t(0)); });
(void)({ const Value t161583 = c2_73997; ({ const Value t161584[] = {({ const Value t161585 = P15_73995; ({ const Value t161586[] = {Value(((-W9_74004) / 2.0))}; invoke(t161585, NM(114), SITE(108719), t161586, uint32_t(1)); }); }), ({ const Value t161587 = P15_73995; ({ const Value t161588[] = {Value((H6_74003 + 7.0))}; invoke(t161587, NM(271), SITE(108720), t161588, uint32_t(1)); }); }), Value((W9_74004 * num(get(T5_73993, NM(265), SITE(108721))))), Value((7.0 * num(get(T5_73993, NM(265), SITE(108722)))))}; invoke(t161583, NM(245), SITE(108723), t161584, uint32_t(4)); }); });
(void)({ const Value t161589 = c2_73997; invoke(t161589, NM(317), SITE(108724), nullptr, uint32_t(0)); });
(void)({ const Value t161593 = ({ const Value t161590[] = {({ const Value t161591 = K_73991; ({ const Value t161592[] = {G.BLACK11_2505, q2_74001, Value((0.16 * on13_74005))}; invoke(t161591, NM(264), SITE(108725), t161592, uint32_t(3)); }); })}; call(css12_73998, undefined, t161590, uint32_t(1)); }); set(c2_73997, NM(27), t161593, SITE(108726)); t161593; });
(void)({ const Value t161594 = c2_73997; ({ const Value t161595[] = {({ const Value t161596 = P15_73995; ({ const Value t161597[] = {Value(((-W9_74004) / 2.0))}; invoke(t161596, NM(114), SITE(108727), t161597, uint32_t(1)); }); }), ({ const Value t161598 = P15_73995; ({ const Value t161599[] = {Value((H6_74003 + 7.0))}; invoke(t161598, NM(271), SITE(108728), t161599, uint32_t(1)); }); }), Value((W9_74004 * num(get(T5_73993, NM(265), SITE(108729))))), Value((7.0 * num(get(T5_73993, NM(265), SITE(108730)))))}; invoke(t161594, NM(46), SITE(108731), t161595, uint32_t(4)); }); });
double k_74006 = Jmod(std::floor(num(({ double t161600 = (num(time_74000) / 7.0); add(Value(t161600), get(i_73992, NM(137), SITE(108732))); }))), 3.0); double u_74007 = Jmod((num(time_74000) / 7.0), 1.0);
if ((k_74006 == 0.0)) {
{
Value x_74008 = ({ const Value t161601[] = {Value((-10.0)), Value(10.0), Value(u_74007)}; call(G.mix3_257, undefined, t161601, uint32_t(3)); });
(void)({ const Value t161602 = P15_73995; ({ const Value t161603[] = {listed({listed({Value((num(x_74008) - 3.0)), Value((H6_74003 + 3.5))}), listed({Value((num(x_74008) - 1.0)), Value((H6_74003 + 6.2)), add(x_74008, Value(2.4)), Value((H6_74003 + 3.6))}), listed({Value((num(x_74008) - 1.0)), Value((H6_74003 + 1.0)), Value((num(x_74008) - 3.0)), Value((H6_74003 + 3.5))})}), ({ const Value t161604[] = {q22_74002, Value(on13_74005)}; call(css12_73998, undefined, t161604, uint32_t(2)); }), Value(false)}; invoke(t161602, NM(513), SITE(108733), t161603, uint32_t(3)); }); });
(void)({ const Value t161605 = P15_73995; ({ const Value t161606[] = {listed({listed({Value((num(x_74008) - 2.6)), Value((H6_74003 + 3.5))}), listed({Value((num(x_74008) - 4.6)), Value((H6_74003 + 5.2))}), listed({Value((num(x_74008) - 4.2)), Value((H6_74003 + 3.5))}), listed({Value((num(x_74008) - 4.6)), Value((H6_74003 + 1.9))})}), ({ const Value t161607[] = {q22_74002, Value(on13_74005)}; call(css12_73998, undefined, t161607, uint32_t(2)); }), Value(false)}; invoke(t161605, NM(275), SITE(108734), t161606, uint32_t(3)); }); });
(void)({ const Value t161608 = P15_73995; ({ const Value t161609[] = {add(x_74008, Value(1.2)), Value((H6_74003 + 4.0)), Value(0.3), ({ const Value t161610[] = {G.BLACK11_2505, Value(0.9)}; call(css12_73998, undefined, t161610, uint32_t(2)); })}; invoke(t161608, NM(262), SITE(108735), t161609, uint32_t(4)); }); });
{ double e_74009 = 0.0;
for (; (e_74009 < 6.0); (e_74009 = (e_74009 + 1.0))) {
{
const Value t161612 = listOf(f62(time_74000, Value(0.13), Value(e_74009), Value(53.0))); Value u2_74010 = element(t161612, 0.0); Value r4_74011 = element(t161612, 1.0);
(void)({ const Value t161613 = P15_73995; ({ const Value t161614[] = {Value(((-7.0) + (14.0 * num(({ const Value t161615[] = {Value(1.0)}; call(r4_74011, undefined, t161615, uint32_t(1)); }))))), Value((H6_74003 + (7.0 * num(u2_74010)))), Value((0.14 + (0.14 * num(({ const Value t161616[] = {Value(2.0)}; call(r4_74011, undefined, t161616, uint32_t(1)); }))))), ({ const Value t161617[] = {G.WHITE13_2503, Value((0.5 * on13_74005))}; call(css12_73998, undefined, t161617, uint32_t(2)); })}; invoke(t161613, NM(262), SITE(108736), t161614, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_74006 == 1.0)) {
{
double o_74012 = std::sin((u_74007 * M_PI));
{ double e_74013 = 0.0;
for (; (e_74013 < 8.0); (e_74013 = (e_74013 + 1.0))) {
{
double a2_74014 = ({ double t161620 = (({ double t161619 = e_74013; (t161619 * G.TAU40_2502); }) / 8.0); (t161620 + (num(time_74000) * 0.2)); });
(void)({ const Value t161621 = P15_73995; ({ const Value t161622[] = {listed({listed({Value(0.0), Value((H6_74003 + 3.5))}), listed({Value(((std::cos((a2_74014 - 0.3)) * 3.0) * o_74012)), Value(((H6_74003 + 3.5) + ((std::sin((a2_74014 - 0.3)) * 3.0) * o_74012))), Value(((std::cos(a2_74014) * 3.4) * o_74012)), Value(((H6_74003 + 3.5) + ((std::sin(a2_74014) * 3.4) * o_74012)))}), listed({Value(((std::cos((a2_74014 + 0.3)) * 3.0) * o_74012)), Value(((H6_74003 + 3.5) + ((std::sin((a2_74014 + 0.3)) * 3.0) * o_74012))), Value(0.0), Value((H6_74003 + 3.5))})}), ({ const Value t161623[] = {(truthy(double(i32(e_74013) & i32(1.0))) ? q2_74001 : q22_74002), Value(on13_74005)}; call(css12_73998, undefined, t161623, uint32_t(2)); }), Value(false)}; invoke(t161621, NM(513), SITE(108737), t161622, uint32_t(3)); }); });
}
} }
(void)({ const Value t161624 = P15_73995; ({ const Value t161625[] = {Value(0.0), Value((H6_74003 + 3.5)), Value(0.8), ({ const Value t161626[] = {get(G.NEON3_2508, NM(1042), SITE(108738)), Value(on13_74005)}; call(css12_73998, undefined, t161626, uint32_t(2)); })}; invoke(t161624, NM(262), SITE(108739), t161625, uint32_t(4)); }); });
}
} else {
{
Value t_74015 = ({ const Value t161627[] = {K_73991, get(i_73992, NM(78), SITE(108740)), get(i_73992, NM(137), SITE(108741))}; call(G.shopAt_2553, undefined, t161627, uint32_t(3)); });
(void)({ const Value t161628 = P15_73995; ({ const Value t161629[] = {t_74015, ({ const Value t161630[] = {Value(12.0), Value((-12.0)), Value(u_74007)}; call(G.mix3_257, undefined, t161630, uint32_t(3)); }), Value((H6_74003 + 2.2)), Value(3.4), ({ const Value t161631[] = {({ const Value t161632 = K_73991; ({ const Value t161633[] = {q2_74001, G.WHITE13_2503, Value(0.4)}; invoke(t161632, NM(264), SITE(108742), t161633, uint32_t(3)); }); }), Value(on13_74005)}; call(css12_73998, undefined, t161631, uint32_t(2)); })}; invoke(t161628, NM(39), SITE(108743), t161629, uint32_t(5)); }); });
(void)({ const Value t161634 = P15_73995; ({ const Value t161635[] = {Value(((-W9_74004) / 2.0)), Value((H6_74003 + 1.0)), Value((W9_74004 * u_74007)), Value(0.4), ({ const Value t161636[] = {q22_74002, Value(on13_74005)}; call(css12_73998, undefined, t161636, uint32_t(2)); }), Value(false)}; invoke(t161634, NM(113), SITE(108744), t161635, uint32_t(6)); }); });
}
}
}
if (less(get(T5_73993, NM(265), SITE(108745)), Value(4.0), 1)) {
{
(void)({ const Value t161637 = c2_73997; invoke(t161637, NM(180), SITE(108746), nullptr, uint32_t(0)); });
{ double e_74016 = 1.0;
for (; (e_74016 < 30.0); (e_74016 = (e_74016 + 1.0))) {
{
(void)({ const Value t161639 = c2_73997; ({ const Value t161640[] = {({ const Value t161641 = P15_73995; ({ const Value t161642[] = {Value((((-W9_74004) / 2.0) + (e_74016 * 0.5)))}; invoke(t161641, NM(114), SITE(108747), t161642, uint32_t(1)); }); }), ({ const Value t161643 = P15_73995; ({ const Value t161644[] = {Value(H6_74003)}; invoke(t161643, NM(271), SITE(108748), t161644, uint32_t(1)); }); })}; invoke(t161639, NM(187), SITE(108749), t161640, uint32_t(2)); }); });
(void)({ const Value t161645 = c2_73997; ({ const Value t161646[] = {({ const Value t161647 = P15_73995; ({ const Value t161648[] = {Value((((-W9_74004) / 2.0) + (e_74016 * 0.5)))}; invoke(t161647, NM(114), SITE(108750), t161648, uint32_t(1)); }); }), ({ const Value t161649 = P15_73995; ({ const Value t161650[] = {Value((H6_74003 + 7.0))}; invoke(t161649, NM(271), SITE(108751), t161650, uint32_t(1)); }); })}; invoke(t161645, NM(186), SITE(108752), t161646, uint32_t(2)); }); });
}
} }
(void)({ const Value t161652 = ({ const Value t161651[] = {G.BLACK11_2505, Value(0.28)}; call(css12_73998, undefined, t161651, uint32_t(2)); }); set(c2_73997, NM(179), t161652, SITE(108753)); t161652; });
(void)({ const double t161653 = 0.6; set(c2_73997, NM(183), Value(t161653), SITE(108754)); t161653; });
(void)({ const Value t161654 = c2_73997; invoke(t161654, NM(184), SITE(108755), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t161655 = c2_73997; invoke(t161655, NM(40), SITE(108756), nullptr, uint32_t(0)); });
(void)({ r_73994; undefined; });
return undefined;
}
// buffalojam 78566
Value w12043(const Call& c) { Globals& G = *now_; (void)c;     Value K_74283 = c[0]; Value q2_74284 = c[1]; Value T5_74285 = c[2]; 
double dir_74286 = (less(({ const Value t162407 = T5_74285; ({ const Value t162408[] = {Value(1.0)}; invoke(t162407, NM(158), SITE(109280), t162408, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74287 = (Jmod(({ double t162411 = (num(get(K_74283, NM(154), SITE(109281))) * 0.7); (t162411 + (num(({ const Value t162409 = T5_74285; ({ const Value t162410[] = {Value(2.0)}; invoke(t162409, NM(158), SITE(109282), t162410, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_74288 = 6.0;
for (; (j_74288 >= 0.0); (j_74288 = (j_74288 - 1.0))) {
(void)({ const Value t162413 = K_74283; ({ const Value t162414[] = {TX(1437), ({ Value t162418 = get(q2_74284, NM(78), SITE(109283)); add(t162418, Value((dir_74286 * ({ double t162417 = (u_74287 - (j_74288 * 2.7)); (t162417 + (0.5 * num(({ const Value t162415 = T5_74285; ({ const Value t162416[] = {Value((5.0 + j_74288))}; invoke(t162415, NM(158), SITE(109284), t162416, uint32_t(1)); }); })))); })))); }), Value(({ Value t162419 = get(q2_74284, NM(139), SITE(109285)); (num(t162419) - (0.5 * Jmod(j_74288, 2.0))); })), made(SHAPE(1843), {Value(dir_74286), Value(((u_74287 * 1.7) + (j_74288 * 1.3))), ((Jmod(j_74288, 4.0) == 3.0) ? TX(8213) : TX(8214)), Value(({ double t162420 = (num(get(K_74283, NM(154), SITE(109286))) * 1.5); (t162420 + j_74288); })), TX(8204)})}; invoke(t162413, NM(1087), SITE(109287), t162414, uint32_t(4)); }); });
} }
(void)({ const Value t162421[] = {K_74283, add(get(q2_74284, NM(78), SITE(109288)), Value((dir_74286 * (u_74287 - 21.0)))), get(q2_74284, NM(139), SITE(109289)), get(q2_74284, NM(141), SITE(109290)), made(SHAPE(1844), {Value((num(get(K_74283, NM(154), SITE(109291))) * 3.0)), Value(dir_74286), Value(0.7), TX(1266)})}; call(G.farmer_2562, undefined, t162421, uint32_t(5)); });
return undefined;
}
// function 80198
Value w12131(const Call& c) { (void)c;     Value a2_74893 = c[0]; 
return listed({a2_74893, Value(3.4)});
}
// function 80314
Value w12141(const Call& c) { (void)c;     Value __74991 = c[0]; Value e_74992 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_74992) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_74992) * 1.54))), Value(4.0)})});
}
// sulphur 80596
Value w12166(const Call& c) { Globals& G = *now_; (void)c;     Value K_75197 = c[0]; Value q2_75198 = c[1]; Value T5_75199 = c[2]; 
double n3_75200 = (2.0 + double(i32((num(({ const Value t165040 = T5_75199; ({ const Value t165041[] = {Value(1.0)}; invoke(t165040, NM(158), SITE(110903), t165041, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_75201 = (less(({ const Value t165042 = T5_75199; ({ const Value t165043[] = {Value(2.0)}; invoke(t165042, NM(158), SITE(110904), t165043, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75202 = (Jmod((Jmod(({ double t165046 = (num(get(K_75197, NM(154), SITE(110905))) * 0.9); (t165046 + (num(({ const Value t165044 = T5_75199; ({ const Value t165045[] = {Value(3.0)}; invoke(t165044, NM(158), SITE(110906), t165045, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_75203 = 0.0;
for (; (j_75203 < n3_75200); (j_75203 = (j_75203 + 1.0))) {
{
Value X_75204 = ({ Value t165048 = get(q2_75198, NM(78), SITE(110907)); add(t165048, Value((dir_75201 * (u_75202 - (j_75203 * 3.6))))); }); Value a2_75205 = get(get(K_75197, NM(160), SITE(110908)), NM(30), SITE(110909));
(void)({ Value t165051 = get(K_75197, NM(160), SITE(110910)); ({ const double t165050 = (num(a2_75205) * num(({ const Value t165049[] = {Value(std::fabs(u_75202)), Value(32.0), Value(27.0)}; call(G.ease_259, undefined, t165049, uint32_t(3)); }))); set(t165051, NM(30), Value(t165050), SITE(110911)); t165050; }); });
(void)({ const Value t165052 = K_75197; ({ const Value t165053[] = {X_75204, get(q2_75198, NM(139), SITE(110912)), ({ Obj* t165054 = object(3); copyInto(t165054, ({ const Value t165055 = K_75197; ({ const Value t165056[] = {({ Value t165057 = get(q2_75198, NM(141), SITE(110913)); add(t165057, Value(j_75203)); })}; invoke(t165055, NM(379), SITE(110914), t165056, uint32_t(1)); }); })); t165054->put(NM(142), Value(((u_75202 * 4.0) + j_75203))); t165054->put(NM(145), Value(dir_75201)); Value{t165054}; })}; invoke(t165052, NM(157), SITE(110915), t165053, uint32_t(3)); }); });
const Value t165059 = listOf(({ const Value t165058[] = {K_75197, X_75204, get(q2_75198, NM(139), SITE(110916))}; call(G.foot4_2560, undefined, t165058, uint32_t(3)); })); Value x_75206 = element(t165059, 0.0); Value y_75207 = element(t165059, 1.0); Value m3_75208 = element(t165059, 2.0); Value P15_75209 = ({ const Value t165060[] = {K_75197, x_75206, y_75207, m3_75208, get(T5_75199, NM(269), SITE(110917)), Value(dir_75201)}; call(G.pen5_2513, undefined, t165060, uint32_t(6)); }); double b_75210 = (0.05 * std::sin(((u_75202 * 8.0) + j_75203)));
if (less(m3_75208, Value(3.0), 1)) {
{
(void)({ const Value t165061 = P15_75209; ({ const Value t165062[] = {listed({listed({Value((-1.0)), Value((1.3 + b_75210))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_75210))})}), null, ({ const Value t165063 = T5_75199; ({ const Value t165064[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t165063, NM(182), SITE(110918), t165064, uint32_t(1)); }); })}; invoke(t165061, NM(513), SITE(110919), t165062, uint32_t(3)); }); });
for (Walk t165065(listed({Value((-1.0)), Value(1.0)})); t165065.next();) { Value d_75211 = t165065.now();
{
(void)({ const Value t165066 = P15_75209; ({ const Value t165067[] = {listed({listed({listed({d_75211, Value((1.3 + b_75210))}), listed({Value((num(d_75211) - 0.24)), Value((0.6 + b_75210))})}), listed({listed({d_75211, Value((1.3 + b_75210))}), listed({add(d_75211, Value(0.24)), Value((0.6 + b_75210))})})}), get(T5_75199, NM(269), SITE(110920)), Value(0.7)}; invoke(t165066, NM(276), SITE(110921), t165067, uint32_t(3)); }); });
(void)({ const Value t165068 = P15_75209; ({ const Value t165069[] = {listed({listed({Value((num(d_75211) - 0.3)), Value((0.62 + b_75210))}), listed({Value((num(d_75211) - 0.22)), Value((0.24 + b_75210))}), listed({add(d_75211, Value(0.22)), Value((0.24 + b_75210))}), listed({add(d_75211, Value(0.3)), Value((0.62 + b_75210))})}), ({ const Value t165070 = T5_75199; ({ const Value t165071[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t165070, NM(182), SITE(110922), t165071, uint32_t(1)); }); })}; invoke(t165068, NM(275), SITE(110923), t165069, uint32_t(2)); }); });
(void)({ const Value t165072 = P15_75209; ({ const Value t165073[] = {({ const Value t165074[] = {add(get(q2_75198, NM(141), SITE(110924)), d_75211), d_75211, Value((0.74 + b_75210)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2527, undefined, t165074, uint32_t(7)); }), ({ const Value t165075 = T5_75199; ({ const Value t165076[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t165075, NM(182), SITE(110925), t165076, uint32_t(1)); }); })}; invoke(t165072, NM(275), SITE(110926), t165073, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t165077 = a2_75205; set(get(K_75197, NM(160), SITE(110927)), NM(30), t165077, SITE(110928)); t165077; });
}
} }
return undefined;
}
// foodcarts 80801
Value w12182(const Call& c) { Globals& G = *now_; (void)c;     Value K_75341 = c[0]; Value q2_75342 = c[1]; Value T5_75343 = c[2]; 
Value f3_75344 = get(T5_75343, NM(182), SITE(111185)); const Value t165454 = K_75341; needObject(t165454); Value L3_75345 = get(t165454, NM(192), SITE(111186)); Value c2_75346 = get(t165454, NM(160), SITE(111187)); Value time_75347 = get(t165454, NM(154), SITE(111188));
{ double j_75348 = 0.0;
for (; (j_75348 < 2.0); (j_75348 = (j_75348 + 1.0))) {
{
Value P15_75349 = ({ const Value t165456[] = {K_75341, ({ Value t165458 = get(T5_75343, NM(7), SITE(111189)); add(t165458, Value(({ double t165457 = (truthy(j_75348) ? 2.8 : (-2.4)); (t165457 * num(get(T5_75343, NM(265), SITE(111190)))); }))); }), get(T5_75343, NM(8), SITE(111191)), get(T5_75343, NM(265), SITE(111192)), get(T5_75343, NM(269), SITE(111193))}; call(G.pen5_2513, undefined, t165456, uint32_t(5)); });
(void)({ const double t165459 = 0.9; set(c2_75346, NM(183), Value(t165459), SITE(111194)); t165459; });
(void)({ const Value t165460 = P15_75349; ({ const Value t165461[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t165462[] = {(truthy(j_75348) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_75344, undefined, t165462, uint32_t(1)); })}; invoke(t165460, NM(113), SITE(111195), t165461, uint32_t(5)); }); });
(void)({ const Value t165463 = P15_75349; ({ const Value t165464[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t165465[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_75344, undefined, t165465, uint32_t(1)); })}; invoke(t165463, NM(262), SITE(111196), t165464, uint32_t(4)); }); });
(void)({ const Value t165466 = P15_75349; ({ const Value t165467[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t165468[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_75344, undefined, t165468, uint32_t(1)); })}; invoke(t165466, NM(262), SITE(111197), t165467, uint32_t(4)); }); });
(void)({ const Value t165469 = P15_75349; ({ const Value t165470[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t165469, NM(276), SITE(111198), t165470, uint32_t(1)); }); });
(void)({ const Value t165471 = P15_75349; ({ const Value t165472[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t165473[] = {(truthy(j_75348) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_75344, undefined, t165473, uint32_t(1)); })}; invoke(t165471, NM(275), SITE(111199), t165472, uint32_t(2)); }); });
if (truthy(j_75348)) {
{
(void)({ const Value t165474 = P15_75349; ({ const Value t165475[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t165476[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_75344, undefined, t165476, uint32_t(1)); })}; invoke(t165474, NM(262), SITE(111200), t165475, uint32_t(4)); }); });
(void)({ const Value t165477 = P15_75349; ({ const Value t165478[] = {({ const Value t165479 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t165480[] = {Value(function(w12183, "", 1, {}, 2))}; invoke(t165479, NM(16), SITE(111201), t165480, uint32_t(1)); }); }), ({ const Value t165481[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_75344, undefined, t165481, uint32_t(1)); }), Value(1.3)}; invoke(t165477, NM(276), SITE(111202), t165478, uint32_t(3)); }); });
}
} else {
{
{ double e_75351 = 0.0;
for (; (e_75351 < 6.0); (e_75351 = (e_75351 + 1.0))) {
(void)({ const Value t165483 = P15_75349; ({ const Value t165484[] = {listed({listed({listed({Value(((-0.8) + (e_75351 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_75351 * 0.28))), Value(1.42)})})}), ({ const Value t165485[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_75344, undefined, t165485, uint32_t(1)); }), Value(1.4)}; invoke(t165483, NM(276), SITE(111203), t165484, uint32_t(3)); }); });
} }
{ double e_75352 = 0.0;
for (; (e_75352 < 4.0); (e_75352 = (e_75352 + 1.0))) {
{
Value u_75353 = f61(time_75347, 0.26, e_75352, Value(4.0), undefined);
(void)({ Value t165494 = ({ const Value t165487 = P15_75349; ({ const Value t165488[] = {Value(((-0.2) + (num(u_75353) * 0.6)))}; invoke(t165487, NM(114), SITE(111204), t165488, uint32_t(1)); }); }); Value t165495 = ({ const Value t165489 = P15_75349; ({ const Value t165490[] = {Value((1.5 + (2.4 * num(u_75353))))}; invoke(t165489, NM(271), SITE(111205), t165490, uint32_t(1)); }); }); double t165496 = ({ double t165491 = (0.14 + (0.6 * num(u_75353))); (t165491 * num(get(T5_75343, NM(265), SITE(111206)))); }); Value t165497 = ({ const Value t165492 = K_75341; ({ const Value t165493[] = {get(L3_75345, NM(303), SITE(111207)), G.WHITE14_2585, Value(0.25)}; invoke(t165492, NM(264), SITE(111208), t165493, uint32_t(3)); }); }); double t165498 = (0.36 * (1.0 - num(u_75353))); f69(c2_75346, t165494, t165495, t165496, t165497, Value(t165498), Value(e_75352)); });
}
} }
}
}
(void)({ const Value t165499 = K_75341; ({ const Value t165500[] = {add(({ Value t165501 = get(q2_75342, NM(78), SITE(111209)); add(t165501, Value((truthy(j_75348) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_75342, NM(139), SITE(111210)), Value(0.3)), ({ Obj* t165502 = object(3); copyInto(t165502, ({ const Value t165503 = K_75341; ({ const Value t165504[] = {({ Value t165505 = get(q2_75342, NM(141), SITE(111211)); add(t165505, Value(j_75348)); })}; invoke(t165503, NM(379), SITE(111212), t165504, uint32_t(1)); }); })); t165502->put(NM(145), Value((-1.0))); t165502->put(NM(144), TX(951)); Value{t165502}; })}; invoke(t165499, NM(157), SITE(111213), t165500, uint32_t(3)); }); });
if (less(get(L3_75345, NM(224), SITE(111214)), Value(0.01), 1)) {
(void)({ const Value t165506[] = {K_75341, P15_75349, listed({listed({Value(0.0), Value(2.1)})}), G.WARM15_2586, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t165506, uint32_t(6)); });
}
}
} }
{ double e_75354 = 0.0;
for (; (e_75354 < 3.0); (e_75354 = (e_75354 + 1.0))) {
(void)({ const Value t165508 = K_75341; ({ const Value t165509[] = {Value(({ double t165510 = (num(get(q2_75342, NM(78), SITE(111215))) - 5.0); (t165510 - (e_75354 * 0.8)); })), get(q2_75342, NM(139), SITE(111216)), ({ Obj* t165511 = object(3); copyInto(t165511, ({ const Value t165512 = K_75341; ({ const Value t165513[] = {({ Value t165514 = add(get(q2_75342, NM(141), SITE(111217)), Value(5.0)); add(t165514, Value(e_75354)); })}; invoke(t165512, NM(379), SITE(111218), t165513, uint32_t(1)); }); })); t165511->put(NM(145), Value(1.0)); t165511->put(NM(144), ((e_75354 == 1.0) ? TX(68) : TX(70))); Value{t165511}; })}; invoke(t165508, NM(157), SITE(111219), t165509, uint32_t(3)); }); });
} }
return undefined;
}
// claymosque 81839
Value w12255(const Call& c) { Globals& G = *now_; (void)c;     Value K_75842 = c[0]; Value i_75843 = c[1]; Value T5_75844 = c[2]; 
const Value t166791 = T5_75844; needObject(t166791); Value r_75845 = get(t166791, NM(158), SITE(111916)); Value P15_75846 = ({ const Value t166792[] = {K_75842, T5_75844, Value(1.0), Value(2.0)}; call(G.P02_2627, undefined, t166792, uint32_t(4)); }); Value q2_75847 = element(G.MUD_2644, 3.0); Value col_75848 = ({ const Value t166793 = T5_75844; ({ const Value t166794[] = {q2_75847}; invoke(t166793, NM(270), SITE(111917), t166794, uint32_t(1)); }); }); Value wood4_75849 = ({ const Value t166795 = T5_75844; ({ const Value t166796[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t166795, NM(270), SITE(111918), t166796, uint32_t(1)); }); }); Value l_75850 = Value(array());
(void)({ const Value t166797 = P15_75846; ({ const Value t166798[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t166799 = T5_75844; ({ const Value t166800[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t166799, NM(270), SITE(111919), t166800, uint32_t(1)); }); })}; invoke(t166797, NM(275), SITE(111920), t166798, uint32_t(2)); }); });
double w_75851 = 22.0;
(void)({ const Value t166801 = P15_75846; ({ const Value t166802[] = {Value((-w_75851)), Value(2.2), Value((2.0 * w_75851)), Value(8.0), col_75848}; invoke(t166801, NM(113), SITE(111921), t166802, uint32_t(5)); }); });
{ double e_75852 = 0.0;
for (; (e_75852 < 14.0); (e_75852 = (e_75852 + 1.0))) {
{
double a2_75853 = (((-w_75851) + 0.6) + (e_75852 * 3.3));
(void)({ const Value t166804 = P15_75846; ({ const Value t166805[] = {listed({listed({Value((a2_75853 - 0.7)), Value(2.2)}), listed({Value((a2_75853 - 0.5)), Value(9.0)}), listed({Value((a2_75853 - 0.5)), Value(11.6), Value(a2_75853), Value(12.2)}), listed({Value((a2_75853 + 0.5)), Value(11.6), Value((a2_75853 + 0.5)), Value(9.0)}), listed({Value((a2_75853 + 0.7)), Value(2.2)})}), col_75848}; invoke(t166804, NM(513), SITE(111922), t166805, uint32_t(2)); }); });
}
} }
for (Walk t166806(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t166806.next();) { const Value t166807 = listOf(t166806.now()); Value a2_75854 = element(t166807, 0.0); Value h4_75855 = element(t166807, 1.0); Value u_75856 = element(t166807, 2.0);
{
(void)({ const Value t166808 = P15_75846; ({ const Value t166809[] = {listed({listed({Value((num(a2_75854) - num(u_75856))), Value(2.2)}), listed({Value((num(a2_75854) - (num(u_75856) * 0.8))), Value((num(h4_75855) - 3.0))}), listed({Value((num(a2_75854) - (num(u_75856) * 0.7))), Value((num(h4_75855) - 1.4)), Value((num(a2_75854) - 0.3)), h4_75855}), listed({add(a2_75854, Value(0.3)), h4_75855}), listed({add(a2_75854, Value((num(u_75856) * 0.7))), Value((num(h4_75855) - 1.4)), add(a2_75854, Value((num(u_75856) * 0.8))), Value((num(h4_75855) - 3.0))}), listed({add(a2_75854, u_75856), Value(2.2)})}), col_75848}; invoke(t166808, NM(513), SITE(111923), t166809, uint32_t(2)); }); });
(void)({ const Value t166810 = P15_75846; ({ const Value t166811[] = {listed({listed({listed({a2_75854, h4_75855}), listed({a2_75854, add(h4_75855, Value(1.0))})})}), wood4_75849, Value(1.2)}; invoke(t166810, NM(276), SITE(111924), t166811, uint32_t(3)); }); });
(void)({ const Value t166812 = P15_75846; ({ const Value t166813[] = {a2_75854, add(h4_75855, Value(1.2)), Value(0.28), ({ const Value t166814 = T5_75844; ({ const Value t166815[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t166814, NM(270), SITE(111925), t166815, uint32_t(1)); }); })}; invoke(t166812, NM(262), SITE(111926), t166813, uint32_t(4)); }); });
{ double y_75857 = 0.0;
for (; (y_75857 < 4.0); (y_75857 = (y_75857 + 1.0))) {
for (Walk t166817(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t166817.next();) { Value d_75858 = t166817.now();
(void)({ const Value t166818 = l_75850; ({ const Value t166819[] = {listed({listed({Value((num(add(a2_75854, Value((num(d_75858) * num(u_75856))))) - 0.1)), Value((5.0 + (y_75857 * 2.5)))}), listed({add(add(a2_75854, Value((num(d_75858) * num(u_75856)))), Value(0.75)), Value((5.1 + (y_75857 * 2.5)))})})}; invoke(t166818, NM(2), SITE(111927), t166819, uint32_t(1)); }); });
}
} }
(void)({ const Value t166820 = P15_75846; ({ const Value t166821[] = {Value((num(a2_75854) - 0.3)), Value((num(h4_75855) - 3.6)), Value(0.6), Value(0.9), ({ const Value t166822[] = {K_75842, Value(0.5)}; call(G.shade6_2629, undefined, t166822, uint32_t(2)); })}; invoke(t166820, NM(113), SITE(111928), t166821, uint32_t(5)); }); });
(void)({ const Value t166823 = P15_75846; ({ const Value t166824[] = {Value((num(a2_75854) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_75849}; invoke(t166823, NM(113), SITE(111929), t166824, uint32_t(5)); }); });
}
}
{ double e_75859 = 0.0;
for (; (e_75859 < 11.0); (e_75859 = (e_75859 + 1.0))) {
if (!(Jmod(e_75859, 4.0) == 2.0)) {
(void)({ const Value t166826 = l_75850; ({ const Value t166827[] = {listed({listed({Value(((-19.0) + (e_75859 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_75859 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_75859 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_75859 * 3.7))), Value(9.1)})})}; invoke(t166826, NM(2), SITE(111930), t166827, uint32_t(2)); }); });
}
} }
(void)({ const Value t166828 = P15_75846; ({ const Value t166829[] = {l_75850, wood4_75849, Value(Jmax(1.0, (0.2 * num(get(T5_75844, NM(265), SITE(111931))))))}; invoke(t166828, NM(276), SITE(111932), t166829, uint32_t(3)); }); });
(void)({ const Value t166830[] = {K_75842, P15_75846, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2631, undefined, t166830, uint32_t(4)); });
(void)({ const Value t166831[] = {K_75842, ({ const Value t166832[] = {K_75842, get(i_75843, NM(137), SITE(111933))}; call(G.day10_2419, undefined, t166832, uint32_t(2)); }), Value(function(w12256, "", 0, {K_75842, i_75843}, 2))}; call(G.show_2421, undefined, t166831, uint32_t(3)); });
if (less(get(get(K_75842, NM(192), SITE(111934)), NM(224), SITE(111935)), Value(0.01), 1)) {
(void)({ const Value t166833[] = {K_75842, P15_75846, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2626, Value(1.0), Value(3.4)}; call(G.lampRow_2569, undefined, t166833, uint32_t(6)); });
}
(void)({ r_75845; undefined; });
return undefined;
}
// function 82105
Value w12281(const Call& c) { (void)c;   const Value K_76019 = c.fn->held_()[0]; const Value i_76020 = c.fn->held_()[1]; const Value P15_76022 = c.fn->held_()[2];   
(void)({ const Value t167461 = K_76019; ({ const Value t167462[] = {TX(1309), ({ Value t167463 = get(i_76020, NM(78), SITE(112313)); add(t167463, Value((num(get(P15_76022, NM(145), SITE(112314))) * 13.0))); }), Value((num(get(i_76020, NM(139), SITE(112315))) - 0.5)), made(SHAPE(1858), {Value(1.0), get(K_76019, NM(154), SITE(112316)), TX(8239), Value(0.86)})}; invoke(t167461, NM(1087), SITE(112317), t167462, uint32_t(4)); }); });
(void)({ const Value t167464 = K_76019; ({ const Value t167465[] = {TX(1309), ({ Value t167466 = get(i_76020, NM(78), SITE(112318)); add(t167466, Value((num(get(P15_76022, NM(145), SITE(112319))) * 16.6))); }), Value((num(get(i_76020, NM(139), SITE(112320))) - 0.5)), made(SHAPE(1859), {Value((-1.0)), add(get(K_76019, NM(154), SITE(112321)), Value(2.0)), TX(6740), Value(0.86), Value(0.7)})}; invoke(t167464, NM(1087), SITE(112322), t167465, uint32_t(4)); }); });
(void)({ double t167468 = ({ Value t167467 = get(i_76020, NM(78), SITE(112323)); (num(t167467) - (num(get(P15_76022, NM(145), SITE(112324))) * 4.0)); }); double t167469 = (num(get(i_76020, NM(139), SITE(112325))) - 1.0); Value t167470 = get(i_76020, NM(137), SITE(112326)); f3033(K_76019, Value(t167468), Value(t167469), t167470, get(P15_76022, NM(145), SITE(112327)), undefined); });
(void)({ double t167472 = ({ Value t167471 = get(i_76020, NM(78), SITE(112328)); (num(t167471) - (num(get(P15_76022, NM(145), SITE(112329))) * 5.4)); }); double t167473 = (num(get(i_76020, NM(139), SITE(112330))) - 1.0); Value t167474 = add(get(i_76020, NM(137), SITE(112331)), Value(1.0)); f3033(K_76019, Value(t167472), Value(t167473), t167474, Value((-num(get(P15_76022, NM(145), SITE(112332))))), undefined); });
return undefined;
}
// function 82176
Value w12289(const Call& c) { (void)c;   const Value q2_76071 = c.fn->held_()[0]; const Value K_76070 = c.fn->held_()[1];  Value X_76077 = c[0]; 
return (less(get(q2_76071, NM(139), SITE(112399)), Value(52.0), 0) ? ({ const Value t167558 = get(K_76070, NM(150), SITE(112394)); ({ const Value t167559[] = {X_76077}; invoke(t167558, NM(42), SITE(112395), t167559, uint32_t(1)); }); }) : ({ const Value t167560 = get(K_76070, NM(79), SITE(112396)); ({ const Value t167561[] = {X_76077, get(q2_76071, NM(139), SITE(112397))}; invoke(t167560, NM(54), SITE(112398), t167561, uint32_t(2)); }); }));
}
// byCape 82459
Value w12337(const Call& c) { (void)c;     Value a2_76358 = c[0]; Value b_76359 = c[1]; Value t168133 = c[2]; if (t168133.undef()) t168133 = Value(1.0); Value most2_76360 = t168133; 
return Value(function(w12338, "", 1, {a2_76358, b_76359, most2_76360}, 2));
}
// function 84073
Value w12441(const Call& c) { (void)c;   const double x_76604 = num(c.fn->held_()[0]);  Value __76605 = c[0]; Value k_76606 = c[1]; 
return listed({listed({Value((x_76604 + 0.1)), Value((4.0 + (num(k_76606) * 0.5)))}), listed({Value((x_76604 + 2.1)), Value((4.0 + (num(k_76606) * 0.5)))})});
}
// function 86682
Value w12635(const Call& c) { (void)c;   const Value K_77724 = c.fn->held_()[0]; const Value q2_77725 = c.fn->held_()[1];  Value X_77728 = c[0]; 
return ({ const Value t171825 = get(K_77724, NM(79), SITE(114860)); ({ const Value t171826[] = {X_77728, get(q2_77725, NM(139), SITE(114861))}; invoke(t171825, NM(54), SITE(114862), t171826, uint32_t(2)); }); });
}
// heron 86834
Value w12654(const Call& c) { (void)c;     Value K_77847 = c[0]; Value q2_77848 = c[1]; Value T5_77849 = c[2]; 
(void)({ const Value t172161 = K_77847; ({ const Value t172162[] = {TX(8483), get(q2_77848, NM(78), SITE(115106)), get(q2_77848, NM(139), SITE(115107)), made(SHAPE(1688), {Value((less(({ const Value t172163 = T5_77849; ({ const Value t172164[] = {Value(1.0)}; invoke(t172163, NM(158), SITE(115108), t172164, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t172165 = T5_77849; ({ const Value t172166[] = {Value(2.0)}; invoke(t172165, NM(158), SITE(115109), t172166, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8484) : TX(8485))})}; invoke(t172161, NM(1087), SITE(115110), t172162, uint32_t(4)); }); });
return undefined;
}
// evac 86866
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value K_77863 = c[0]; Value q2_77864 = c[1]; Value T5_77865 = c[2]; 
Value P15_77866 = ({ const Value t172230[] = {K_77863, T5_77865}; call(G.small6_2759, undefined, t172230, uint32_t(2)); }); const Value t172231 = K_77863; needObject(t172231); Value c2_77867 = get(t172231, NM(160), SITE(115144));
(void)({ const Value t172232 = P15_77866; ({ const Value t172233[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t172234 = T5_77865; ({ const Value t172235[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t172234, NM(182), SITE(115145), t172235, uint32_t(1)); }); }), Value(1.7)}; invoke(t172232, NM(276), SITE(115146), t172233, uint32_t(3)); }); });
(void)({ const Value t172236 = P15_77866; ({ const Value t172237[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t172238 = T5_77865; ({ const Value t172239[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t172238, NM(182), SITE(115147), t172239, uint32_t(1)); }); })}; invoke(t172236, NM(113), SITE(115148), t172237, uint32_t(5)); }); });
(void)({ const Value t172240 = c2_77867; invoke(t172240, NM(180), SITE(115149), nullptr, uint32_t(0)); });
(void)({ const Value t172241 = c2_77867; ({ const Value t172242[] = {({ const Value t172243 = P15_77866; ({ const Value t172244[] = {Value(0.0)}; invoke(t172243, NM(114), SITE(115150), t172244, uint32_t(1)); }); }), ({ const Value t172245 = P15_77866; ({ const Value t172246[] = {Value(2.75)}; invoke(t172245, NM(271), SITE(115151), t172246, uint32_t(1)); }); }), Value((0.34 * num(get(P15_77866, NM(265), SITE(115152))))), Value(0.0), Value(G.TAU43_2746)}; invoke(t172241, NM(196), SITE(115153), t172242, uint32_t(5)); }); });
(void)({ const Value t172249 = ({ const Value t172247 = K_77863; ({ const Value t172248[] = {G.WHITE16_2747, Value(0.95)}; invoke(t172247, NM(263), SITE(115154), t172248, uint32_t(2)); }); }); set(c2_77867, NM(179), t172249, SITE(115155)); t172249; });
(void)({ const double t172250 = Jmax(1.0, (0.09 * num(get(P15_77866, NM(265), SITE(115156))))); set(c2_77867, NM(183), Value(t172250), SITE(115157)); t172250; });
(void)({ const Value t172251 = c2_77867; invoke(t172251, NM(184), SITE(115158), nullptr, uint32_t(0)); });
(void)({ const double t172252 = 0.9; set(c2_77867, NM(183), Value(t172252), SITE(115159)); t172252; });
(void)({ const Value t172253 = P15_77866; ({ const Value t172254[] = {TX(8487), Value(0.0), Value(2.1), Value(0.2), ({ const Value t172255 = K_77863; ({ const Value t172256[] = {G.WHITE16_2747, Value(0.95)}; invoke(t172255, NM(263), SITE(115160), t172256, uint32_t(2)); }); })}; invoke(t172253, NM(39), SITE(115161), t172254, uint32_t(5)); }); });
(void)({ const Value t172257 = P15_77866; ({ const Value t172258[] = {TX(8488), Value(0.0), Value(1.84), Value(0.22), ({ const Value t172259 = K_77863; ({ const Value t172260[] = {G.WHITE16_2747, Value(0.95)}; invoke(t172259, NM(263), SITE(115162), t172260, uint32_t(2)); }); })}; invoke(t172257, NM(39), SITE(115163), t172258, uint32_t(5)); }); });
return undefined;
}
// pickers 86989
Value w12676(const Call& c) { Globals& G = *now_; (void)c;     Value K_77980 = c[0]; Value q2_77981 = c[1]; Value T5_77982 = c[2]; 
Value P15_77983 = ({ const Value t172550[] = {K_77980, T5_77982}; call(G.small6_2759, undefined, t172550, uint32_t(2)); }); Value f3_77984 = get(T5_77982, NM(182), SITE(115369));
(void)({ const Value t172551 = P15_77983; ({ const Value t172552[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t172553[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_77984, undefined, t172553, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_77983, NM(265), SITE(115370))))))}; invoke(t172551, NM(276), SITE(115371), t172552, uint32_t(3)); }); });
(void)({ const Value t172554 = P15_77983; ({ const Value t172555[] = {({ const Value t172556[] = {get(q2_77981, NM(141), SITE(115372)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2527, undefined, t172556, uint32_t(7)); }), ({ const Value t172557[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_77984, undefined, t172557, uint32_t(1)); })}; invoke(t172554, NM(275), SITE(115373), t172555, uint32_t(2)); }); });
{ double e_77985 = 0.0;
for (; (e_77985 < 11.0); (e_77985 = (e_77985 + 1.0))) {
(void)({ const Value t172559 = P15_77983; ({ const Value t172560[] = {Value((1.4 + ({ double t172561 = (1.5 * std::cos((e_77985 * 2.4))); (t172561 * std::sqrt(((e_77985 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t172562 = (1.35 * std::sin((e_77985 * 2.4))); (t172562 * std::sqrt(((e_77985 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t172563[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_77984, undefined, t172563, uint32_t(1)); }), Value(false)}; invoke(t172559, NM(262), SITE(115374), t172560, uint32_t(5)); }); });
} }
(void)({ const Value t172564 = P15_77983; ({ const Value t172565[] = {({ Arr* t172566 = array(3); t172566->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t172566->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t172566, ({ const Value t172567 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t172568[] = {Value(function(w12677, "", 1, {}, 2))}; invoke(t172567, NM(16), SITE(115375), t172568, uint32_t(1)); }); })); Value{t172566}; }), ({ const Value t172569[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_77984, undefined, t172569, uint32_t(1)); }), Value(1.3)}; invoke(t172564, NM(276), SITE(115376), t172565, uint32_t(3)); }); });
(void)({ const Value t172570 = K_77980; ({ const Value t172571[] = {Value((num(get(q2_77981, NM(78), SITE(115377))) - 2.0)), get(q2_77981, NM(139), SITE(115378)), ({ Obj* t172572 = object(7); copyInto(t172572, ({ const Value t172573 = K_77980; ({ const Value t172574[] = {get(q2_77981, NM(141), SITE(115379))}; invoke(t172573, NM(379), SITE(115380), t172574, uint32_t(1)); }); })); t172572->put(NM(104), Value(2.0)); t172572->put(NM(105), TX(8152)); t172572->put(NM(144), TX(951)); t172572->put(NM(154), get(K_77980, NM(154), SITE(115381))); t172572->put(NM(58), TX(81)); t172572->put(NM(169), TX(8152)); Value{t172572}; })}; invoke(t172570, NM(157), SITE(115382), t172571, uint32_t(3)); }); });
(void)({ const Value t172575 = K_77980; ({ const Value t172576[] = {add(get(q2_77981, NM(78), SITE(115383)), Value(3.4)), get(q2_77981, NM(139), SITE(115384)), ({ Obj* t172577 = object(3); copyInto(t172577, ({ const Value t172578 = K_77980; ({ const Value t172579[] = {add(get(q2_77981, NM(141), SITE(115385)), Value(2.0))}; invoke(t172578, NM(379), SITE(115386), t172579, uint32_t(1)); }); })); t172577->put(NM(104), Value(2.0)); t172577->put(NM(105), TX(8152)); Value{t172577}; })}; invoke(t172575, NM(157), SITE(115387), t172576, uint32_t(3)); }); });
{ double j_77987 = 0.0;
for (; (j_77987 < 3.0); (j_77987 = (j_77987 + 1.0))) {
{
(void)({ const Value t172581 = P15_77983; ({ const Value t172582[] = {Value((4.4 + (j_77987 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t172583[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_77984, undefined, t172583, uint32_t(1)); })}; invoke(t172581, NM(113), SITE(115388), t172582, uint32_t(5)); }); });
{ double e_77988 = 0.0;
for (; (e_77988 < 5.0); (e_77988 = (e_77988 + 1.0))) {
(void)({ const Value t172585 = P15_77983; ({ const Value t172586[] = {Value(({ double t172587 = (4.55 + (j_77987 * 1.3)); (t172587 + (e_77988 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t172588[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_77984, undefined, t172588, uint32_t(1)); }), Value(false)}; invoke(t172585, NM(262), SITE(115389), t172586, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// day13 87484
Value w12707(const Call& c) { (void)c;     Value K_78127 = c[0]; 
return Value((less(get(get(K_78127, NM(152), SITE(115708)), NM(153), SITE(115709)), Value(8.0), 1) && less(get(get(K_78127, NM(152), SITE(115710)), NM(153), SITE(115711)), Value(19.0), 0)));
}
// folkAt 87492
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value K_78136 = c[0]; Value P15_78137 = c[1]; Value X_78138 = c[2]; Value z_78139 = c[3]; Value o_78140 = c[4]; 
const Value t173038 = K_78136; needObject(t173038); Value c2_78141 = get(t173038, NM(160), SITE(115724));
(void)({ const Value t173039 = c2_78141; invoke(t173039, NM(35), SITE(115725), nullptr, uint32_t(0)); });
(void)({ const Value t173040 = c2_78141; ({ const Value t173041[] = {Value(0.0), Value(({ Value t173045 = ({ const Value t173042 = P15_78137; ({ const Value t173043[] = {Value(0.0)}; invoke(t173042, NM(271), SITE(115726), t173043, uint32_t(1)); }); }); (num(t173045) - num(element(({ const Value t173044[] = {K_78136, X_78138, z_78139}; call(G.foot4_2560, undefined, t173044, uint32_t(3)); }), 1.0))); }))}; invoke(t173040, NM(201), SITE(115727), t173041, uint32_t(2)); }); });
(void)({ const Value t173046 = K_78136; ({ const Value t173047[] = {X_78138, z_78139, o_78140}; invoke(t173046, NM(157), SITE(115728), t173047, uint32_t(3)); }); });
(void)({ const Value t173048 = c2_78141; invoke(t173048, NM(40), SITE(115729), nullptr, uint32_t(0)); });
return undefined;
}
// f3 88541
Value f12771(Value q2_78559, Value mat5_78552) { 
return ({ const Value t174219[] = {q2_78559}; call(mat5_78552, undefined, t174219, uint32_t(1)); });
}
// function 89508
Value w12871(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79262 = c.fn->held_()[0]; const Value q2_79263 = c.fn->held_()[1]; const double dir_79265 = num(c.fn->held_()[2]); const Value u_79266 = c.fn->held_()[3]; const Value T5_79264 = c.fn->held_()[4];   
{ double e_79272 = 0.0;
for (; (e_79272 < 6.0); (e_79272 = (e_79272 + 1.0))) {
(void)({ const Value t176488 = K_79262; ({ const Value t176489[] = {({ Value t176491 = get(q2_79263, NM(78), SITE(117538)); add(t176491, Value((dir_79265 * ({ double t176490 = (num(u_79266) - (truthy(e_79272) ? 1.6 : 0.0)); (t176490 - (e_79272 * 0.8)); })))); }), ({ Value t176492 = get(q2_79263, NM(139), SITE(117539)); add(t176492, Value((Jmod(e_79272, 3.0) * 0.4))); }), ({ Obj* t176493 = object(4); copyInto(t176493, ({ const Value t176494 = K_79262; ({ const Value t176495[] = {({ Value t176496 = get(q2_79263, NM(141), SITE(117540)); add(t176496, Value(e_79272)); })}; invoke(t176494, NM(379), SITE(117541), t176495, uint32_t(1)); }); })); t176493->put(NM(145), Value(dir_79265)); t176493->put(NM(142), Value(({ double t176497 = (num(u_79266) * 4.0); (t176497 + e_79272); }))); copyInto(t176493, (truthy(e_79272) ? Value(object()) : made(SHAPE(207), {TX(8552), TX(8552)}))); Value{t176493}; })}; invoke(t176488, NM(157), SITE(117542), t176489, uint32_t(3)); }); });
} }
const Value t176500 = listOf(({ const Value t176498[] = {K_79262, ({ Value t176499 = get(q2_79263, NM(78), SITE(117543)); add(t176499, Value((dir_79265 * num(add(u_79266, Value(0.5)))))); }), get(q2_79263, NM(139), SITE(117544))}; call(G.foot4_2560, undefined, t176498, uint32_t(3)); })); Value x_79268 = element(t176500, 0.0); Value y_79269 = element(t176500, 1.0); Value m3_79270 = element(t176500, 2.0); Value P15_79271 = ({ const Value t176501[] = {K_79262, x_79268, y_79269, m3_79270, get(T5_79264, NM(269), SITE(117545)), Value(dir_79265)}; call(G.pen5_2513, undefined, t176501, uint32_t(6)); });
(void)({ const Value t176502 = P15_79271; ({ const Value t176503[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t176504 = K_79262; ({ const Value t176505[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t176504, NM(263), SITE(117546), t176505, uint32_t(1)); }); })}; invoke(t176502, NM(113), SITE(117547), t176503, uint32_t(5)); }); });
(void)({ const Value t176506 = P15_79271; ({ const Value t176507[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t176508 = T5_79264; ({ const Value t176509[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t176508, NM(182), SITE(117548), t176509, uint32_t(1)); }); }), Value(1.0)}; invoke(t176506, NM(276), SITE(117549), t176507, uint32_t(3)); }); });
(void)({ const Value t176510[] = {K_79262, ({ const Value t176511 = P15_79271; ({ const Value t176512[] = {Value(0.0)}; invoke(t176511, NM(114), SITE(117550), t176512, uint32_t(1)); }); }), ({ const Value t176513 = P15_79271; ({ const Value t176514[] = {Value(0.83)}; invoke(t176513, NM(271), SITE(117551), t176514, uint32_t(1)); }); }), Value((6.0 * num(m3_79270))), G.WARM18_2815, Value(0.6)}; call(G.glow3_2514, undefined, t176510, uint32_t(6)); });
return undefined;
}
// day14 89922
Value w12914(const Call& c) { (void)c;     Value e_79461 = c[0]; 
return Value(less(get(e_79461, NM(224), SITE(117838)), Value(0.6), 0));
}
// function 90509
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value e_79543 = c[0]; 
return ({ const Value t177072 = ({ const Value t177071[] = {e_79543}; call(G.night6_2898, undefined, t177071, uint32_t(1)); }); !truthy(t177072) ? t177072 : Value(less(get(get(e_79543, NM(151), SITE(117888)), NM(134), SITE(117889)), Value(0.05), 0)); });
}
// function 90781
Value w12975(const Call& c) { (void)c;     Value k_79558 = c[0]; 
return listed({k_79558, listed({(equal(k_79558, TX(8608)) ? listed({TX(8582), TX(3292), TX(8583), TX(8584), TX(8585), TX(8586), TX(8070), TX(8587), TX(8588)}) : (equal(k_79558, TX(8607)) ? listed({TX(8589), TX(8590), TX(8591), TX(8592), TX(8593), TX(8594), TX(8057)}) : listed({TX(8595), TX(8596), TX(8597), TX(8598), TX(8599), TX(8600), TX(8601), TX(8602), TX(8603), TX(8604), TX(8605), TX(8606)}))), (equal(k_79558, TX(4252)) ? listed({TX(8609), TX(8610), TX(8611), TX(8612), TX(8609)}) : (equal(k_79558, TX(8607)) ? listed({TX(8613), TX(8614), TX(8615), TX(8616), TX(8617)}) : (equal(k_79558, TX(8608)) ? listed({TX(8618), TX(8619), TX(8584), TX(8078), TX(8583), TX(8620)}) : listed({TX(8621), TX(8622), TX(8623), TX(8624), TX(8625), TX(8078), TX(8626), TX(8627)}))))})});
}
// yoga 92435
Value w13158(const Call& c) { (void)c;     Value E2_80439 = c[0]; 
if (less(get(E2_80439, NM(1067), SITE(118892)), Value(0.3), 0)) {
return undefined;
}
Value p_80440 = ({ Value t178869 = listed({TX(1367), TX(572), TX(7943), TX(8672)}); element(t178869, std::floor(double(i32(num(({ double t178868 = (num(get(E2_80439, NM(153), SITE(118893))) / 9.0); add(Value(t178868), get(E2_80439, NM(141), SITE(118894))); }))) & i32(3.0)))); });
{ double k_80441 = 0.0;
for (; (k_80441 < 5.0); (k_80441 = (k_80441 + 1.0))) {
{
(void)({ const Value t178871 = get(E2_80439, NM(794), SITE(118895)); ({ const Value t178872[] = {Value(((-3.6) + (k_80441 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t178873 = E2_80439; ({ const Value t178874[] = {({ Value t178875 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t178875, Jmod(k_80441, 3.0)); })}; invoke(t178873, NM(194), SITE(118896), t178874, uint32_t(1)); }); }), Value(false)}; invoke(t178871, NM(113), SITE(118897), t178872, uint32_t(6)); }); });
(void)({ const Value t178876 = E2_80439; ({ const Value t178877[] = {Value((1.0 + k_80441)), Value(((-3.0) + (k_80441 * 1.8))), made(SHAPE(1923), {p_80440, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178876, NM(696), SITE(118898), t178877, uint32_t(3)); }); });
}
} }
return undefined;
}
// hallPlace 92669
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value w_80520 = c[0]; Value h4_80521 = c[1]; 
return ({ const Value t179036[] = {w_80520, add(TX(850), Value(Jround(num(get(h4_80521, NM(126), SITE(119003)))))), Value(function(w13183, "", 0, {h4_80521, w_80520}, 2))}; call(G.remember_3025, undefined, t179036, uint32_t(3)); });
}
// brushes 94996
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80801 = c[0]; Value w_80802 = c[1]; Value h4_80803 = c[2]; Value sd_80804 = c[3]; 
(void)({ const Value t179632[] = {B13_80801, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3101, undefined, t179632, uint32_t(3)); });
for (Walk t179633(listed({Value((-3.6)), Value(3.6)})); t179633.next();) { Value x_80805 = t179633.now();
{
(void)({ const Value t179634 = B13_80801; ({ const Value t179635[] = {Value((num(x_80805) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t179634, NM(113), SITE(119366), t179635, uint32_t(6)); }); });
{ double y_80806 = 0.3;
for (; (y_80806 < 5.4); (void)(y_80806 = (y_80806 + 0.3))) {
(void)({ const Value t179637 = B13_80801; ({ const Value t179638[] = {Value((num(x_80805) - 0.8)), Value(y_80806), Value(1.6), Value(0.16), ({ Value t179639 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t179639, double(i32(std::floor((y_80806 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t179637, NM(113), SITE(119367), t179638, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t179640 = B13_80801; ({ const Value t179641[] = {TX(8704), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t179640, NM(39), SITE(119368), t179641, uint32_t(5)); }); });
(void)({ const Value t179642 = B13_80801; ({ const Value t179643[] = {(truthy(Jmod(num(sd_80804), 2.0)) ? TX(8705) : TX(8706)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t179642, NM(39), SITE(119369), t179643, uint32_t(5)); }); });
{ double e_80807 = 0.0;
for (; (e_80807 < 6.0); (e_80807 = (e_80807 + 1.0))) {
(void)({ const Value t179645 = B13_80801; ({ const Value t179646[] = {Value(((-1.7) + (e_80807 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t179645, NM(262), SITE(119370), t179646, uint32_t(5)); }); });
} }
(void)({ const Value t179647[] = {B13_80801, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3100, undefined, t179647, uint32_t(2)); });
return undefined;
}
// x 95656
double f13320(double q2_81017, double d_81008) { 
return (q2_81017 * d_81008);
}
// beaconmast 95820
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value K_81079 = c[0]; Value q2_81080 = c[1]; Value T5_81081 = c[2]; 
Value P15_81082 = ({ const Value t180376[] = {K_81079, T5_81081}; call(G.small8_3177, undefined, t180376, uint32_t(2)); }); Value f3_81083 = get(T5_81081, NM(182), SITE(119829)); double on13_81084 = ((Jmod(num(({ double t180379 = (num(get(K_81079, NM(154), SITE(119830))) * 0.6); add(Value(t180379), ({ const Value t180377 = q2_81080; ({ const Value t180378[] = {Value(1.0)}; invoke(t180377, NM(158), SITE(119831), t180378, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t180380 = P15_81082; ({ const Value t180381[] = {f3501(P15_81082, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t180380, NM(276), SITE(119832), t180381, uint32_t(3)); }); });
(void)({ const Value t180382 = P15_81082; ({ const Value t180383[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t180384[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_81083, undefined, t180384, uint32_t(1)); })}; invoke(t180382, NM(113), SITE(119833), t180383, uint32_t(5)); }); });
(void)({ Value t180388 = get(K_81079, NM(160), SITE(119835)); ({ const Value t180387 = ({ const Value t180385 = K_81079; ({ const Value t180386[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_81084)))}; invoke(t180385, NM(263), SITE(119834), t180386, uint32_t(2)); }); }); set(t180388, NM(27), t180387, SITE(119836)); t180387; }); });
(void)({ const Value t180389 = get(K_81079, NM(160), SITE(119837)); ({ const Value t180390[] = {({ const Value t180391 = P15_81082; ({ const Value t180392[] = {Value((-0.26))}; invoke(t180391, NM(114), SITE(119838), t180392, uint32_t(1)); }); }), ({ const Value t180393 = P15_81082; ({ const Value t180394[] = {Value(6.96)}; invoke(t180393, NM(271), SITE(119839), t180394, uint32_t(1)); }); }), Value((0.52 * num(get(T5_81081, NM(265), SITE(119840))))), Value((0.5 * num(get(T5_81081, NM(265), SITE(119841)))))}; invoke(t180389, NM(46), SITE(119842), t180390, uint32_t(4)); }); });
if ((on13_81084 > 0.5)) {
(void)({ const Value t180395[] = {K_81079, ({ const Value t180396 = P15_81082; ({ const Value t180397[] = {Value(0.0)}; invoke(t180396, NM(114), SITE(119843), t180397, uint32_t(1)); }); }), ({ const Value t180398 = P15_81082; ({ const Value t180399[] = {Value(6.8)}; invoke(t180398, NM(271), SITE(119844), t180399, uint32_t(1)); }); }), Value((5.0 * num(get(T5_81081, NM(265), SITE(119845))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_81079, NM(192), SITE(119846)), NM(224), SITE(119847))))))}; call(G.glow3_2514, undefined, t180395, uint32_t(6)); });
}
(void)({ const Value t180400 = P15_81082; ({ const Value t180401[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t180402[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_81083, undefined, t180402, uint32_t(1)); })}; invoke(t180400, NM(113), SITE(119848), t180401, uint32_t(5)); }); });
return undefined;
}
// stroll 97098
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K_81615 = c[0]; Value q2_81616 = c[1]; Value T5_81617 = c[2]; 
const Value t181861 = q2_81616; needObject(t181861); Value r_81618 = get(t181861, NM(158), SITE(120664)); double v_81619 = 0.95; double half6_81620 = (14.0 + (12.0 * num(({ const Value t181862[] = {Value(2.0)}; call(r_81618, undefined, t181862, uint32_t(1)); })))); const Value t181866 = listOf(({ const Value t181863[] = {({ Value t181865 = get(K_81615, NM(154), SITE(120665)); add(t181865, Value((300.0 * num(({ const Value t181864[] = {Value(1.0)}; call(r_81618, undefined, t181864, uint32_t(1)); }))))); }), Value(v_81619), Value(half6_81620)}; call(G.turn2_3179, undefined, t181863, uint32_t(3)); })); Value u_81621 = element(t181866, 0.0); Value dir_81622 = element(t181866, 1.0); double id_81623 = ((num(get(q2_81616, NM(141), SITE(120666))) * 7.0) + 5.0); Value kind3_81624 = ({ Value t181869 = G.STROLL_3184; element(t181869, std::floor(({ Value t181868 = ({ const Value t181867[] = {Value(3.0)}; call(r_81618, undefined, t181867, uint32_t(1)); }); (num(t181868) * num(lengthOf(G.STROLL_3184, SITE(120667)))); }))); }); double k_81625 = (less(({ const Value t181870[] = {Value(4.0)}; call(r_81618, undefined, t181870, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_81626 = add(get(q2_81616, NM(78), SITE(120668)), u_81621); Value D10_81627 = add(X_81626, Value((num(dir_81622) * (1.15 + (0.25 * std::sin(((num(get(K_81615, NM(154), SITE(120669))) * 0.5) + id_81623))))))); double eat_81628 = (num(({ const Value t181871[] = {Value(std::sin(((num(get(K_81615, NM(154), SITE(120670))) * 0.31) + id_81623))), Value(0.55), Value(0.8)}; call(G.ease_259, undefined, t181871, uint32_t(3)); })) * 0.8); Value P15_81629 = ({ const Value t181872 = element(G.PACE_1511, kind3_81624); truthy(t181872) ? t181872 : Value((num(get(element(G.BEASTS_1298, kind3_81624), NM(455), SITE(120671))) * 0.85)); }); double m3_81630 = ({ Value t181874 = get(K_81615, NM(202), SITE(120672)); (num(t181874) / num(({ Value t181873 = get(q2_81616, NM(139), SITE(120673)); add(t181873, get(K_81615, NM(314), SITE(120674))); }))); });
(void)({ const Value t181875[] = {K_81615, X_81626, get(q2_81616, NM(139), SITE(120675)), made(SHAPE(1955), {dir_81622, Value(id_81623), ({ const double t181876 = k_81625; truthy(t181876) ? Value(t181876) : ({ 0.0; undefined; }); }), Value(({ double t181878 = (((num(get(K_81615, NM(154), SITE(120676))) * v_81619) / 0.72) * M_PI); (t181878 / ({ const double t181877 = k_81625; truthy(t181877) ? t181877 : 1.0; })); }))})}; call(G.who_3186, undefined, t181875, uint32_t(4)); });
if (less(({ const Value t181879[] = {Value(5.0)}; call(r_81618, undefined, t181879, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t181880[] = {K_81615, Value((num(X_81626) - (num(dir_81622) * 1.1))), add(get(q2_81616, NM(139), SITE(120677)), Value(0.3)), made(SHAPE(1956), {dir_81622, Value((id_81623 + 1.0)), Value(((((num(get(K_81615, NM(154), SITE(120678))) * v_81619) / 0.72) * M_PI) + 1.0))})}; call(G.who_3186, undefined, t181880, uint32_t(4)); });
}
(void)({ double t181882 = (num(get(q2_81616, NM(139), SITE(120679))) - 0.1); f3471(K_81615, D10_81627, t181882, kind3_81624, id_81623, made(SHAPE(1957), {dir_81622, Value(({ double t181881 = ((num(get(K_81615, NM(154), SITE(120680))) * v_81619) / num(P15_81629)); (t181881 * G.TAU52_3164); })), Value(eat_81628)})); });
const Value t181883 = K_81615; needObject(t181883); Value c2_81632 = get(t181883, NM(160), SITE(120681)); Value a2_81633 = listed({({ Value t181886 = ({ const Value t181884 = K_81615; ({ const Value t181885[] = {X_81626, get(q2_81616, NM(139), SITE(120682))}; invoke(t181884, NM(323), SITE(120683), t181885, uint32_t(2)); }); }); add(t181886, Value(((num(dir_81622) * 0.14) * m3_81630))); }), Value(({ Value t181888 = f13419(X_81626, K_81615, q2_81616); (num(t181888) - ((0.86 * m3_81630) * ({ const double t181887 = k_81625; truthy(t181887) ? t181887 : 1.0; }))); }))}); Value b_81634 = listed({({ Value t181891 = ({ const Value t181889 = K_81615; ({ const Value t181890[] = {D10_81627, get(q2_81616, NM(139), SITE(120684))}; invoke(t181889, NM(323), SITE(120685), t181890, uint32_t(2)); }); }); add(t181891, Value(((num(dir_81622) * 0.12) * m3_81630))); }), Value(({ Value t181892 = f13419(D10_81627, K_81615, q2_81616); (num(t181892) - ((num(get(element(G.BEASTS_1298, kind3_81624), NM(455), SITE(120686))) * 0.8) * m3_81630)); }))});
(void)({ const Value t181893 = c2_81632; invoke(t181893, NM(180), SITE(120687), nullptr, uint32_t(0)); });
(void)({ const Value t181894 = c2_81632; ({ Arr* t181895 = array(1); spread(t181895, a2_81633); const Value t181895r = invoke(t181894, NM(187), SITE(120688), t181895->a, uint32_t(t181895->n)); keep(t181895); t181895r; }); });
(void)({ const Value t181896 = c2_81632; ({ Arr* t181897 = array(3); t181897->push(Value((num(({ Value t181898 = element(a2_81633, 0.0); add(t181898, element(b_81634, 0.0)); })) / 2.0))); t181897->push(Value((({ Value t181899 = element(a2_81633, 1.0); Jmax(num(t181899), num(element(b_81634, 1.0))); }) + (0.08 * m3_81630)))); spread(t181897, b_81634); const Value t181897r = invoke(t181896, NM(243), SITE(120689), t181897->a, uint32_t(t181897->n)); keep(t181897); t181897r; }); });
(void)({ const Value t181906 = ({ const Value t181900 = K_81615; ({ const Value t181901[] = {({ const Value t181902 = K_81615; ({ const Value t181903[] = {({ const Value t181904 = get(K_81615, NM(192), SITE(120690)); ({ const Value t181905[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t181904, NM(297), SITE(120691), t181905, uint32_t(1)); }); }), get(get(K_81615, NM(192), SITE(120692)), NM(79), SITE(120693)), Value(0.2)}; invoke(t181902, NM(264), SITE(120694), t181903, uint32_t(3)); }); })}; invoke(t181900, NM(263), SITE(120695), t181901, uint32_t(1)); }); }); set(c2_81632, NM(179), t181906, SITE(120696)); t181906; });
(void)({ const double t181907 = Jmax(0.9, (0.02 * m3_81630)); set(c2_81632, NM(183), Value(t181907), SITE(120697)); t181907; });
(void)({ const Value t181908 = c2_81632; invoke(t181908, NM(184), SITE(120698), nullptr, uint32_t(0)); });
(void)({ T5_81617; undefined; });
return undefined;
}
// pole 100086
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value K_82658 = c[0]; Value P15_82659 = c[1]; Value a2_82660 = c[2]; Value h4_82661 = c[3]; Value w_82662 = c[4]; Value hh_82663 = c[5]; Value t_82664 = c[6]; Value q2_82665 = c[7]; Value t183675 = c[8]; if (t183675.undef()) t183675 = Value(object()); Value o_82666 = t183675; 
Value f3_82667 = ({ const Value t183676[] = {K_82658}; call(G.near6_2510, undefined, t183676, uint32_t(1)); });
(void)({ const Value t183677 = P15_82659; ({ const Value t183678[] = {listed({listed({listed({a2_82660, Value(0.0)}), listed({a2_82660, h4_82661})})}), ({ const Value t183679[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_82667, undefined, t183679, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_82659, NM(265), SITE(121581))))))}; invoke(t183677, NM(276), SITE(121582), t183678, uint32_t(3)); }); });
(void)({ const Value t183680[] = {K_82658, P15_82659, Value((num(a2_82660) - (num(w_82662) / 2.0))), h4_82661, w_82662, hh_82663, t_82664, q2_82665, o_82666}; call(G.plate4_3248, undefined, t183680, uint32_t(9)); });
return undefined;
}
// sawmill 101060
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value K_82940 = c[0]; Value i_82941 = c[1]; Value T5_82942 = c[2]; 
Value P15_82943 = ({ const Value t184461[] = {K_82940, T5_82942}; call(G.at7_3349, undefined, t184461, uint32_t(2)); }); Value f3_82944 = ({ const Value t184462[] = {K_82940}; call(G.near6_2510, undefined, t184462, uint32_t(1)); }); Value s2_82945 = get(i_82941, NM(137), SITE(121999));
(void)({ const Value t184463 = P15_82943; ({ const Value t184464[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t184465[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_82944, undefined, t184465, uint32_t(1)); })}; invoke(t184463, NM(113), SITE(122000), t184464, uint32_t(5)); }); });
(void)({ const Value t184466 = P15_82943; ({ const Value t184467[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t184468[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_82944, undefined, t184468, uint32_t(1)); })}; invoke(t184466, NM(113), SITE(122001), t184467, uint32_t(5)); }); });
(void)({ const Value t184469 = P15_82943; ({ const Value t184470[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t184471[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_82944, undefined, t184471, uint32_t(1)); })}; invoke(t184469, NM(275), SITE(122002), t184470, uint32_t(2)); }); });
{ double j_82946 = 0.0;
for (; (j_82946 < 3.0); (j_82946 = (j_82946 + 1.0))) {
{
double a2_82947 = ((-26.0) + (j_82946 * 5.2));
{ double y_82948 = 0.0;
for (; (y_82948 < 4.0); (y_82948 = (y_82948 + 1.0))) {
{ double e_82949 = 0.0;
for (; ({ double t184475 = e_82949; (t184475 < (5.0 - y_82948)); }); (e_82949 = (e_82949 + 1.0))) {
(void)({ const Value t184476 = P15_82943; ({ const Value t184477[] = {Value(({ double t184478 = (a2_82947 + (e_82949 * 0.92)); (t184478 + (y_82948 * 0.46)); })), Value((0.46 + (y_82948 * 0.8))), Value(0.45), ({ const Value t184479[] = {({ const Value t184480 = K_82940; ({ const Value t184481[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t184482[] = {s2_82945, Value(j_82946), Value(({ double t184483 = (y_82948 * 5.0); (t184483 + e_82949); }))}; call(G.hash_260, undefined, t184482, uint32_t(3)); })}; invoke(t184480, NM(264), SITE(122003), t184481, uint32_t(3)); }); })}; call(f3_82944, undefined, t184479, uint32_t(1)); })}; invoke(t184476, NM(262), SITE(122004), t184477, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_82950 = 0.0;
for (; (e_82950 < 4.0); (e_82950 = (e_82950 + 1.0))) {
{
double a2_82951 = (14.5 + (e_82950 * 3.4));
(void)({ const Value t184485 = P15_82943; ({ const Value t184486[] = {Value(a2_82951), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t184487 = T5_82942; ({ const Value t184488[] = {Value(e_82950)}; invoke(t184487, NM(158), SITE(122005), t184488, uint32_t(1)); }); })), ({ const Value t184489[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_82944, undefined, t184489, uint32_t(1)); })}; invoke(t184485, NM(113), SITE(122006), t184486, uint32_t(5)); }); });
(void)({ const Value t184490 = P15_82943; ({ const Value t184491[] = {({ const Value t184492 = global(NM(175), SITE(122007)); ({ const Value t184493[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13659, "", 2, {Value(a2_82951)}, 2))}; invoke(t184492, NM(131), SITE(122008), t184493, uint32_t(2)); }); }), ({ const Value t184494[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_82944, undefined, t184494, uint32_t(1)); }), Value(0.8)}; invoke(t184490, NM(276), SITE(122009), t184491, uint32_t(3)); }); });
}
} }
(void)({ const Value t184495[] = {K_82940, add(get(i_82941, NM(78), SITE(122010)), Value(4.0)), Value((num(get(i_82941, NM(139), SITE(122011))) - 3.0)), TX(2417), Value(1.0), s2_82945}; call(G.park3_3352, undefined, t184495, uint32_t(6)); });
(void)({ const Value t184496[] = {K_82940, P15_82943, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_82945}; call(G.steam_3291, undefined, t184496, uint32_t(8)); });
return undefined;
}
// waterwheel 101362
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value K_83157 = c[0]; Value i_83158 = c[1]; Value T5_83159 = c[2]; 
Value P15_83160 = ({ const Value t185165[] = {K_83157, T5_83159}; call(G.at7_3349, undefined, t185165, uint32_t(2)); }); Value f3_83161 = ({ const Value t185166[] = {K_83157}; call(G.near6_2510, undefined, t185166, uint32_t(1)); }); const Value t185167 = K_83157; needObject(t185167); Value c2_83162 = get(t185167, NM(160), SITE(122360)); Value a2_83163 = ({ const Value t185168 = K_83157; ({ const Value t185169[] = {add(TX(8130), ({ const Value t185170[] = {get(i_83158, NM(137), SITE(122361)), Value(9.0)}; call(G.mod2_3296, undefined, t185170, uint32_t(2)); })), Value(0.5)}; invoke(t185168, NM(391), SITE(122362), t185169, uint32_t(2)); }); }); double R5_83164 = 2.6;
(void)({ const Value t185171 = P15_83160; ({ const Value t185172[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t185173[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_83161, undefined, t185173, uint32_t(1)); })}; invoke(t185171, NM(113), SITE(122363), t185172, uint32_t(5)); }); });
(void)({ const Value t185174 = P15_83160; ({ const Value t185175[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t185176[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_83161, undefined, t185176, uint32_t(1)); })}; invoke(t185174, NM(113), SITE(122364), t185175, uint32_t(5)); }); });
(void)({ const Value t185177[] = {K_83157, P15_83160, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t185178[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_83161, undefined, t185178, uint32_t(1)); }), get(i_83158, NM(137), SITE(122365))}; call(G.lattice2_3342, undefined, t185177, uint32_t(8)); });
(void)({ const Value t185179[] = {K_83157, P15_83160, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t185180[] = {G.THATCH4_3364}; call(f3_83161, undefined, t185180, uint32_t(1)); }), made(SHAPE(1970), {Value(0.9), Value(1.0)})}; call(G.roof2_3251, undefined, t185179, uint32_t(8)); });
(void)({ const Value t185181 = P15_83160; ({ const Value t185182[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t185183[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_83161, undefined, t185183, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_83160, NM(265), SITE(122366))))))}; invoke(t185181, NM(276), SITE(122367), t185182, uint32_t(3)); }); });
(void)({ const Value t185185 = ({ const Value t185184[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_83161, undefined, t185184, uint32_t(1)); }); set(c2_83162, NM(179), t185185, SITE(122368)); t185185; });
(void)({ const double t185186 = Jmax(1.4, (0.26 * num(get(P15_83160, NM(265), SITE(122369))))); set(c2_83162, NM(183), Value(t185186), SITE(122370)); t185186; });
(void)({ const Value t185187 = c2_83162; invoke(t185187, NM(180), SITE(122371), nullptr, uint32_t(0)); });
(void)({ const Value t185188 = c2_83162; ({ const Value t185189[] = {({ const Value t185190 = P15_83160; ({ const Value t185191[] = {Value(2.8)}; invoke(t185190, NM(114), SITE(122372), t185191, uint32_t(1)); }); }), ({ const Value t185192 = P15_83160; ({ const Value t185193[] = {Value(2.5)}; invoke(t185192, NM(271), SITE(122373), t185193, uint32_t(1)); }); }), Value((R5_83164 * num(get(P15_83160, NM(265), SITE(122374))))), Value(0.0), Value(G.TAU53_3221)}; invoke(t185188, NM(196), SITE(122375), t185189, uint32_t(5)); }); });
(void)({ const Value t185194 = c2_83162; ({ const Value t185195[] = {({ const Value t185196 = P15_83160; ({ const Value t185197[] = {Value((2.8 + (R5_83164 * 0.8)))}; invoke(t185196, NM(114), SITE(122376), t185197, uint32_t(1)); }); }), ({ const Value t185198 = P15_83160; ({ const Value t185199[] = {Value(2.5)}; invoke(t185198, NM(271), SITE(122377), t185199, uint32_t(1)); }); })}; invoke(t185194, NM(187), SITE(122378), t185195, uint32_t(2)); }); });
(void)({ const Value t185200 = c2_83162; ({ const Value t185201[] = {({ const Value t185202 = P15_83160; ({ const Value t185203[] = {Value(2.8)}; invoke(t185202, NM(114), SITE(122379), t185203, uint32_t(1)); }); }), ({ const Value t185204 = P15_83160; ({ const Value t185205[] = {Value(2.5)}; invoke(t185204, NM(271), SITE(122380), t185205, uint32_t(1)); }); }), Value(((R5_83164 * 0.8) * num(get(P15_83160, NM(265), SITE(122381))))), Value(0.0), Value(G.TAU53_3221)}; invoke(t185200, NM(196), SITE(122382), t185201, uint32_t(5)); }); });
(void)({ const Value t185206 = c2_83162; invoke(t185206, NM(184), SITE(122383), nullptr, uint32_t(0)); });
(void)({ const Value t185207 = P15_83160; ({ const Value t185208[] = {({ const Value t185209 = global(NM(175), SITE(122384)); ({ const Value t185210[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w13683, "", 2, {a2_83163, Value(R5_83164)}, 2))}; invoke(t185209, NM(131), SITE(122385), t185210, uint32_t(2)); }); }), ({ const Value t185211[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_83161, undefined, t185211, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_83160, NM(265), SITE(122386))))))}; invoke(t185207, NM(276), SITE(122387), t185208, uint32_t(3)); }); });
{
Value wet7_83167 = ({ const Value t185212 = K_83157; ({ const Value t185213[] = {({ const Value t185214 = get(K_83157, NM(192), SITE(122388)); ({ const Value t185215[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t185214, NM(297), SITE(122389), t185215, uint32_t(1)); }); }), Value(0.62)}; invoke(t185212, NM(263), SITE(122390), t185213, uint32_t(2)); }); }); Value l_83168 = Value(array());
{ double e_83169 = 0.0;
for (; (e_83169 < 14.0); (e_83169 = (e_83169 + 1.0))) {
{
Value u_83170 = ({ Value t185217 = get(K_83157, NM(154), SITE(122391)); double t185218 = e_83169; f61(t185217, 0.5, t185218, Value(14.0), get(i_83158, NM(137), SITE(122392))); }); double g_83171 = ((-1.25) + (2.5 * num(u_83170))); double r_83172 = (R5_83164 * (1.06 + (0.1 * num(({ const Value t185219[] = {Value(e_83169), Value(3.0)}; call(G.hash_260, undefined, t185219, uint32_t(2)); }))))); double x_83173 = (2.8 + (std::cos(g_83171) * r_83172)); double y_83174 = Jmax(0.2, (2.5 - (std::sin(g_83171) * r_83172)));
(void)({ const Value t185220 = l_83168; ({ const Value t185221[] = {listed({listed({Value(x_83173), Value(y_83174)}), listed({Value((x_83173 + 0.02)), Value(Jmax(0.1, (y_83174 - 0.34)))})})}; invoke(t185220, NM(2), SITE(122393), t185221, uint32_t(1)); }); });
}
} }
(void)({ const Value t185222 = P15_83160; ({ const Value t185223[] = {l_83168, wet7_83167, Value(Jmax(1.0, (0.07 * num(get(P15_83160, NM(265), SITE(122394))))))}; invoke(t185222, NM(276), SITE(122395), t185223, uint32_t(3)); }); });
(void)({ const Value t185224 = P15_83160; ({ const Value t185225[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_83167}; invoke(t185224, NM(513), SITE(122396), t185225, uint32_t(3)); }); });
(void)({ const Value t185226 = P15_83160; ({ const Value t185227[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t185228[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_83161, undefined, t185228, uint32_t(1)); }), Value(1.3)}; invoke(t185226, NM(276), SITE(122397), t185227, uint32_t(3)); }); });
}
(void)({ const Value t185229 = P15_83160; ({ const Value t185230[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t185231 = K_83157; ({ const Value t185232[] = {({ const Value t185233 = K_83157; ({ const Value t185234[] = {get(get(K_83157, NM(192), SITE(122398)), NM(303), SITE(122399)), ({ const Value t185235 = get(K_83157, NM(192), SITE(122400)); ({ const Value t185236[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t185235, NM(297), SITE(122401), t185236, uint32_t(1)); }); }), Value(0.4)}; invoke(t185233, NM(264), SITE(122402), t185234, uint32_t(3)); }); }), Value(0.9)}; invoke(t185231, NM(263), SITE(122403), t185232, uint32_t(2)); }); }), Value(false)}; invoke(t185229, NM(275), SITE(122404), t185230, uint32_t(3)); }); });
(void)({ const Value t185237[] = {K_83157, P15_83160, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_83158, NM(137), SITE(122405)), Value(9.0)}; call(G.rim_3372, undefined, t185237, uint32_t(7)); });
(void)({ const Value t185238[] = {K_83157, P15_83160, Value(11.4), Value(6.0), TX(2365), ({ const Value t185239[] = {get(i_83158, NM(137), SITE(122406)), Value(6.0)}; call(G.mod2_3296, undefined, t185239, uint32_t(2)); })}; call(G.grow2_3283, undefined, t185238, uint32_t(6)); });
return undefined;
}
// dogwalk 102083
Value w13754(const Call& c) { Globals& G = *now_; (void)c;     Value K_83599 = c[0]; Value q2_83600 = c[1]; Value T5_83601 = c[2]; 
(void)({ const Value t186356[] = {K_83599, get(q2_83600, NM(78), SITE(122974)), get(q2_83600, NM(139), SITE(122975)), get(q2_83600, NM(141), SITE(122976)), Value(46.0), Value(1.1), Value(object()), Value(function(w13755, "", 3, {K_83599, q2_83600, T5_83601}, 2))}; call(G.goes_3353, undefined, t186356, uint32_t(8)); });
return undefined;
}
// scarecrow 102189
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value K_83673 = c[0]; Value q2_83674 = c[1]; Value T5_83675 = c[2]; 
Value P15_83676 = ({ const Value t186630[] = {K_83673, T5_83675}; call(G.at8_3388, undefined, t186630, uint32_t(2)); }); Value f3_83677 = ({ const Value t186631[] = {K_83673}; call(G.near6_2510, undefined, t186631, uint32_t(1)); });
(void)({ const Value t186632 = P15_83676; ({ const Value t186633[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t186634[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_83677, undefined, t186634, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_83676, NM(265), SITE(123150))))))}; invoke(t186632, NM(276), SITE(123151), t186633, uint32_t(3)); }); });
(void)({ const Value t186635 = P15_83676; ({ const Value t186636[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t186637[] = {({ Value t186638 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t186638, double(i32(Jmod(num(get(q2_83674, NM(141), SITE(123152))), 3.0)) | i32(0.0))); })}; call(f3_83677, undefined, t186637, uint32_t(1)); })}; invoke(t186635, NM(275), SITE(123153), t186636, uint32_t(2)); }); });
(void)({ const Value t186639 = P15_83676; ({ const Value t186640[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t186641[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_83677, undefined, t186641, uint32_t(1)); })}; invoke(t186639, NM(262), SITE(123154), t186640, uint32_t(4)); }); });
(void)({ const Value t186642 = P15_83676; ({ const Value t186643[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t186644[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_83677, undefined, t186644, uint32_t(1)); })}; invoke(t186642, NM(275), SITE(123155), t186643, uint32_t(2)); }); });
if (less(get(P15_83676, NM(265), SITE(123156)), Value(9.0), 1)) {
(void)({ const Value t186645 = P15_83676; ({ const Value t186646[] = {TX(8824), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t186645, NM(39), SITE(123157), t186646, uint32_t(5)); }); });
}
{ double e_83678 = 0.0;
for (; (e_83678 < 5.0); (e_83678 = (e_83678 + 1.0))) {
{
double a2_83679 = (3.0 + (e_83678 * 1.2));
(void)({ const Value t186648 = P15_83676; ({ const Value t186649[] = {listed({listed({listed({Value(a2_83679), Value(0.0)}), listed({Value(a2_83679), Value(0.9)})})}), ({ const Value t186650[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_83677, undefined, t186650, uint32_t(1)); }), Value(1.0)}; invoke(t186648, NM(276), SITE(123158), t186649, uint32_t(3)); }); });
double s2_83680 = std::sin(({ double t186651 = (num(get(K_83673, NM(154), SITE(123159))) * 6.0); (t186651 + e_83678); }));
(void)({ const Value t186652 = P15_83676; ({ const Value t186653[] = {listed({listed({listed({Value(a2_83679), Value(0.9)}), listed({Value((a2_83679 + 0.5)), Value((0.8 + (0.06 * s2_83680)))})})}), ({ const Value t186654 = K_83673; ({ const Value t186655[] = {({ const Value t186656 = K_83673; ({ const Value t186657[] = {({ const Value t186658 = get(K_83673, NM(192), SITE(123160)); ({ const Value t186659[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t186658, NM(297), SITE(123161), t186659, uint32_t(1)); }); }), G.WHITE24_3222, Value((0.3 + ((0.3 * s2_83680) * s2_83680)))}; invoke(t186656, NM(264), SITE(123162), t186657, uint32_t(3)); }); })}; invoke(t186654, NM(263), SITE(123163), t186655, uint32_t(1)); }); }), Value(1.2)}; invoke(t186652, NM(276), SITE(123164), t186653, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 103080
Value f13860(Value q2_84298, Value K_84286, Value T5_84289) { 
return ({ const Value t188420 = K_84286; ({ const Value t188421[] = {({ const Value t188422 = T5_84289; ({ const Value t188423[] = {q2_84298}; invoke(t188422, NM(794), SITE(124165), t188423, uint32_t(1)); }); })}; invoke(t188420, NM(263), SITE(124166), t188421, uint32_t(1)); }); });
}
// dim4 105890
Value w14043(const Call& c) { (void)c;     Value c2_84976 = c[0]; Value k_84977 = c[1]; 
return listed({Value((num(element(c2_84976, 0.0)) * num(k_84977))), Value((num(element(c2_84976, 1.0)) * num(k_84977))), Value((num(element(c2_84976, 2.0)) * num(k_84977)))});
}
// quad2 106697
Value f14135(Value o0_85533, Value h0_85534, Value k0_85535, Value o1_85536, Value h1_85537, Value k1_85538, Value col_85539, double k_85540, Value L3_85500, Value at15_85502, Value a2_85520, Value b_85521, Value o_85510) { if (missing(k_85540)) k_85540 = 3.0; 
return ({ const Value t190433 = L3_85500; ({ const Value t190434[] = {({ const Value t190435[] = {a2_85520, o0_85533, h0_85534}; call(at15_85502, undefined, t190435, uint32_t(3)); }), ({ const Value t190436[] = {b_85521, o1_85536, h1_85537}; call(at15_85502, undefined, t190436, uint32_t(3)); }), ({ const Value t190437[] = {b_85521, element(k1_85538, 0.0), element(k1_85538, 1.0)}; call(at15_85502, undefined, t190437, uint32_t(3)); }), ({ const Value t190438[] = {a2_85520, element(k0_85535, 0.0), element(k0_85535, 1.0)}; call(at15_85502, undefined, t190438, uint32_t(3)); }), col_85539, Value(k_85540), f14134(a2_85520, o_85510), f14134(b_85521, o_85510), f14134(b_85521, o_85510), f14134(a2_85520, o_85510)}; invoke(t190433, NM(1663), SITE(125435), t190434, uint32_t(10)); }); });
}
// nose 107967
Value w14203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85964 = c[0]; Value d_85965 = c[1]; Value c2_85966 = c[2]; Value t190894 = c[3]; if (t190894.undef()) t190894 = Value(0.0); Value h4_85967 = t190894; 
(void)({ const Value t190895 = self; ({ const Value t190896[] = {add(X_85964, Value(1.2)), d_85965}; invoke(t190895, NM(54), SITE(125730), t190896, uint32_t(2)); }); });
double w_85968 = 1.76; Value x_85969 = add(X_85964, Value(0.35)); Value D10_85970 = add(d_85965, Value(4.2)); double T5_85971 = (less(h4_85967, Value(0.4), 0) ? 1.62 : 1.4); bool on13_85972 = less(h4_85967, Value(0.5), 0);
(void)({ const Value t190897 = self; ({ const Value t190898[] = {x_85969, add(x_85969, Value(w_85968)), d_85965, D10_85970, Value(0.28), Value(0.82), c2_85966}; invoke(t190897, NM(113), SITE(125731), t190898, uint32_t(7)); }); });
(void)({ const Value t190899 = self; ({ const Value t190900[] = {listed({listed({add(x_85969, Value(0.1)), Value(0.82), add(d_85965, Value((on13_85972 ? 0.5 : 1.1)))}), listed({Value((num(add(x_85969, Value(w_85968))) - 0.1)), Value(0.82), add(d_85965, Value((on13_85972 ? 0.5 : 1.1)))}), listed({Value((num(add(x_85969, Value(w_85968))) - 0.24)), Value(T5_85971), add(d_85965, Value((on13_85972 ? 0.95 : 1.9)))}), listed({add(x_85969, Value(0.24)), Value(T5_85971), add(d_85965, Value((on13_85972 ? 0.95 : 1.9)))})}), get(G.C2_3670, NM(296), SITE(125732))}; invoke(t190899, NM(801), SITE(125733), t190900, uint32_t(2)); }); });
(void)({ const Value t190901 = self; ({ const Value t190902[] = {add(x_85969, Value(0.24)), Value((num(add(x_85969, Value(w_85968))) - 0.24)), add(d_85965, Value((on13_85972 ? 0.95 : 1.9))), Value((num(D10_85970) - 1.0)), Value(T5_85971), Value(T5_85971), ({ const Value t190903[] = {c2_85966, Value(1.05)}; call(G.dim8_3669, undefined, t190903, uint32_t(2)); })}; invoke(t190901, NM(445), SITE(125734), t190902, uint32_t(7)); }); });
for (Walk t190904(listed({listed({add(x_85969, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_85969, Value(w_85968))) - 0.1)), Value(0.78)})})); t190904.next();) { const Value t190905 = listOf(t190904.now()); Value q2_85973 = element(t190905, 0.0); Value f3_85974 = element(t190905, 1.0);
(void)({ const Value t190906 = self; ({ const Value t190907[] = {listed({listed({q2_85973, Value(0.82), add(d_85965, Value(0.6))}), listed({q2_85973, Value(0.82), Value((num(D10_85970) - 0.4))}), listed({add(q2_85973, Value((less(f3_85974, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_85971), Value((num(D10_85970) - 1.0))}), listed({add(q2_85973, Value((less(f3_85974, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_85971), add(d_85965, Value(1.4))})}), ({ const Value t190908[] = {get(G.C2_3670, NM(296), SITE(125735)), f3_85974}; call(G.dim8_3669, undefined, t190908, uint32_t(2)); })}; invoke(t190906, NM(801), SITE(125736), t190907, uint32_t(2)); }); });
}
for (Walk t190909(listed({Value(0.08), Value((w_85968 - 0.42))})); t190909.next();) { Value q2_85975 = t190909.now();
(void)({ const Value t190910 = self; ({ const Value t190911[] = {add(x_85969, q2_85975), add(add(x_85969, q2_85975), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_85965) - 0.015)), (on13_85972 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t190910, NM(367), SITE(125737), t190911, uint32_t(6)); }); });
}
(void)({ const Value t190912 = self; ({ const Value t190913[] = {Value((num(add(x_85969, Value((w_85968 / 2.0)))) - 0.26)), add(add(x_85969, Value((w_85968 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_85965) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t190912, NM(367), SITE(125738), t190913, uint32_t(6)); }); });
for (Walk t190914(listed({Value(0.06), Value((w_85968 - 0.28))})); t190914.next();) { Value q2_85976 = t190914.now();
(void)({ const Value t190915 = self; ({ const Value t190916[] = {add(x_85969, q2_85976), add(add(x_85969, q2_85976), Value(0.22)), Value(0.0), Value(0.3), add(d_85965, Value(0.1)), get(G.C2_3670, NM(905), SITE(125739))}; invoke(t190915, NM(367), SITE(125740), t190916, uint32_t(6)); }); });
}
(void)({ const Value t190917 = self; ({ const Value t190918[] = {Value((num(x_85969) - 0.01)), add(d_85965, Value(0.5)), add(d_85965, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3670, NM(905), SITE(125741))}; invoke(t190917, NM(115), SITE(125742), t190918, uint32_t(6)); }); });
(void)({ const Value t190919 = self; ({ const Value t190920[] = {Value((num(x_85969) - 0.01)), Value((num(D10_85970) - 1.2)), Value((num(D10_85970) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3670, NM(905), SITE(125743))}; invoke(t190919, NM(115), SITE(125744), t190920, uint32_t(6)); }); });
(void)({ const Value t190921 = self; ({ const Value t190922[] = {add(add(x_85969, Value(w_85968)), Value(0.01)), add(d_85965, Value(0.5)), add(d_85965, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3670, NM(905), SITE(125745))}; invoke(t190921, NM(115), SITE(125746), t190922, uint32_t(6)); }); });
(void)({ const Value t190923 = self; ({ const Value t190924[] = {add(add(x_85969, Value(w_85968)), Value(0.01)), Value((num(D10_85970) - 1.2)), Value((num(D10_85970) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3670, NM(905), SITE(125747))}; invoke(t190923, NM(115), SITE(125748), t190924, uint32_t(6)); }); });
return undefined;
}
// drum 108152
Value w14226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86121 = c[0]; Value d_86122 = c[1]; Value y02_86123 = c[2]; Value y12_86124 = c[3]; Value r_86125 = c[4]; Value c2_86126 = c[5]; Value top3_86127 = c[6]; 
if (!truthy(get(self, NM(1760), SITE(125895)))) {
{
(void)({ const Value t191204 = self; ({ const Value t191205[] = {Value((num(X_86121) - num(r_86125))), add(X_86121, r_86125), y02_86123, y12_86124, Value((num(d_86122) - num(r_86125))), ({ const Value t191206[] = {c2_86126, Value(0.92)}; call(G.dim8_3669, undefined, t191206, uint32_t(2)); })}; invoke(t191204, NM(367), SITE(125896), t191205, uint32_t(6)); }); });
(void)({ const Value t191207 = self; ({ const Value t191208[] = {add(X_86121, Value((num(r_86125) * 0.5))), add(X_86121, r_86125), y02_86123, y12_86124, Value(((num(d_86122) - num(r_86125)) - 0.005)), ({ const Value t191209[] = {c2_86126, Value(0.76)}; call(G.dim8_3669, undefined, t191209, uint32_t(2)); })}; invoke(t191207, NM(367), SITE(125897), t191208, uint32_t(6)); }); });
return undefined;
}
}
double n3_86128 = 8.0;
{ double i_86132 = 0.0;
for (; (i_86132 < n3_86128); (i_86132 = (i_86132 + 1.0))) {
(void)({ const Value t191211 = self; ({ const Value t191212[] = {listed({f14227(Value(i_86132), y02_86123, X_86121, r_86125, d_86122), f14227(Value((i_86132 + 1.0)), y02_86123, X_86121, r_86125, d_86122), f14227(Value((i_86132 + 1.0)), y12_86124, X_86121, r_86125, d_86122), f14227(Value(i_86132), y12_86124, X_86121, r_86125, d_86122)}), ({ const Value t191213[] = {c2_86126, Value((0.84 + (0.14 * std::cos((((i_86132 * M_PI) / 4.0) + 3.9)))))}; call(G.dim8_3669, undefined, t191213, uint32_t(2)); })}; invoke(t191211, NM(801), SITE(125898), t191212, uint32_t(2)); }); });
} }
if (truthy(top3_86127)) {
for (Walk t191214(listed({Value(0.0), Value(2.0), Value(4.0)})); t191214.next();) { Value i_86133 = t191214.now();
(void)({ const Value t191215 = self; ({ const Value t191216[] = {listed({f14227(i_86133, y12_86124, X_86121, r_86125, d_86122), f14227(add(i_86133, Value(1.0)), y12_86124, X_86121, r_86125, d_86122), f14227(add(i_86133, Value(2.0)), y12_86124, X_86121, r_86125, d_86122), (equal(i_86133, Value(4.0)) ? f14227(Value(7.0), y12_86124, X_86121, r_86125, d_86122) : f14227(add(i_86133, Value(3.0)), y12_86124, X_86121, r_86125, d_86122))}), ({ const Value t191217[] = {c2_86126, Value(1.06)}; call(G.dim8_3669, undefined, t191217, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191215, NM(801), SITE(125899), t191216, uint32_t(4)); }); });
}
}
return undefined;
}
// scaffold 108350
Value w14240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86274 = c[0]; Value w_86275 = c[1]; Value d_86276 = c[2]; Value t191538 = c[3]; if (t191538.undef()) t191538 = Value(2.0); Value levels_86277 = t191538; 
(void)({ const Value t191539 = self; ({ const Value t191540[] = {add(X_86274, Value((num(w_86275) / 2.0))), d_86276}; invoke(t191539, NM(54), SITE(126023), t191540, uint32_t(2)); }); });
Value bam_86278 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_86279 = std::ceil((num(w_86275) / 2.2)); double H6_86280 = ((num(levels_86277) * 1.75) + 1.1);
for (Walk t191541(listed({d_86276, add(d_86276, Value(1.3))})); t191541.next();) { Value e_86281 = t191541.now();
{ double i_86282 = 0.0;
for (; (i_86282 <= n3_86279); (i_86282 = (i_86282 + 1.0))) {
{
Value x_86283 = add(X_86274, Value(((i_86282 * num(w_86275)) / n3_86279)));
(void)({ const Value t191543 = self; ({ const Value t191544[] = {x_86283, e_86281, Value(0.0), Value((H6_86280 + (0.25 * std::sin(num(add(Value((i_86282 * 5.3)), e_86281)))))), Value(0.085), ({ const Value t191545[] = {bam_86278, Value((equal(e_86281, d_86276) ? 1.0 : 0.84))}; call(G.dim8_3669, undefined, t191545, uint32_t(2)); })}; invoke(t191543, NM(489), SITE(126024), t191544, uint32_t(6)); }); });
}
} }
}
{ double l_86284 = 0.0;
for (; less(Value(l_86284), levels_86277, 0); (l_86284 = (l_86284 + 1.0))) {
{
double y_86285 = (1.75 + (l_86284 * 1.75));
for (Walk t191547(listed({Value((num(d_86276) - 0.05)), add(d_86276, Value(1.35))})); t191547.next();) { Value e_86286 = t191547.now();
{
(void)({ const Value t191548 = self; ({ const Value t191549[] = {Value((num(X_86274) - 0.4)), Value((y_86285 - 0.12)), e_86286, add(add(X_86274, w_86275), Value(0.35)), Value((y_86285 - 0.08)), e_86286, Value(0.08), ({ const Value t191550[] = {bam_86278, Value(0.94)}; call(G.dim8_3669, undefined, t191550, uint32_t(2)); })}; invoke(t191548, NM(741), SITE(126025), t191549, uint32_t(8)); }); });
(void)({ const Value t191551 = self; ({ const Value t191552[] = {Value((num(X_86274) - 0.3)), Value((y_86285 + 0.82)), e_86286, add(add(X_86274, w_86275), Value(0.4)), Value((y_86285 + 0.86)), e_86286, Value(0.07), ({ const Value t191553[] = {bam_86278, Value(0.9)}; call(G.dim8_3669, undefined, t191553, uint32_t(2)); })}; invoke(t191551, NM(741), SITE(126026), t191552, uint32_t(8)); }); });
}
}
(void)({ const Value t191554 = self; ({ const Value t191555[] = {Value((num(X_86274) - 0.1)), add(add(X_86274, w_86275), Value(0.1)), add(d_86276, Value(0.05)), add(d_86276, Value(1.2)), Value((y_86285 - 0.04)), Value((y_86285 + 0.03)), ({ const Value t191556[] = {get(G.C2_3670, NM(785), SITE(126027)), Value((1.0 + (0.1 * l_86284)))}; call(G.dim8_3669, undefined, t191556, uint32_t(2)); })}; invoke(t191554, NM(113), SITE(126028), t191555, uint32_t(7)); }); });
{ Value x_86287 = add(X_86274, Value(0.4));
for (; ({ Value t191558 = x_86287; less(t191558, Value((num(add(X_86274, w_86275)) - 0.2)), 0); }); (void)(x_86287 = add(x_86287, Value(0.78)))) {
if (less(({ const Value t191559 = self; invoke(t191559, NM(158), SITE(126029), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t191560 = self; ({ const Value t191561[] = {x_86287, add(d_86276, Value(0.5)), Value((y_86285 + 0.04)), Value((less(({ const Value t191562 = self; invoke(t191562, NM(158), SITE(126030), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t191560, NM(1692), SITE(126031), t191561, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t191563 = self; ({ const Value t191564[] = {X_86274, Value(0.2), Value((num(d_86276) - 0.07)), add(X_86274, Value((num(w_86275) * 0.5))), Value((H6_86280 - 0.9)), Value((num(d_86276) - 0.07)), Value(0.07), ({ const Value t191565[] = {bam_86278, Value(0.96)}; call(G.dim8_3669, undefined, t191565, uint32_t(2)); })}; invoke(t191563, NM(741), SITE(126032), t191564, uint32_t(8)); }); });
return undefined;
}
// horns 108399
Value w14244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86303 = c[0]; Value d_86304 = c[1]; Value t191607 = c[2]; if (t191607.undef()) t191607 = Value(4.6); Value h4_86305 = t191607; Value t191608 = c[3]; if (t191608.undef()) t191608 = Value(2.0); Value n3_86306 = t191608; 
(void)({ const Value t191609 = self; ({ const Value t191610[] = {X_86303, d_86304}; invoke(t191609, NM(54), SITE(126056), t191610, uint32_t(2)); }); });
(void)({ const Value t191611 = self; ({ const Value t191612[] = {X_86303, d_86304, Value(0.0), h4_86305, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t191611, NM(489), SITE(126057), t191612, uint32_t(6)); }); });
{ double i_86307 = 0.0;
for (; less(Value(i_86307), n3_86306, 0); (i_86307 = (i_86307 + 1.0))) {
{
double e_86308 = (truthy(double(i32(i_86307) & i32(1.0))) ? 1.0 : (-1.0)); double y_86309 = ({ double t191614 = (num(h4_86305) - 0.35); (t191614 - (i_86307 * 0.42)); });
(void)({ const Value t191615 = self; ({ const Value t191616[] = {listed({listed({X_86303, Value((y_86309 - 0.09)), d_86304}), listed({add(X_86303, Value((e_86308 * 0.75))), Value((y_86309 - 0.34)), Value((num(d_86304) - 0.35))}), listed({add(X_86303, Value((e_86308 * 0.75))), Value((y_86309 + 0.34)), Value((num(d_86304) - 0.35))}), listed({X_86303, Value((y_86309 + 0.09)), d_86304})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t191615, NM(801), SITE(126058), t191616, uint32_t(2)); }); });
(void)({ const Value t191617 = self; ({ const Value t191618[] = {add(X_86303, Value((e_86308 * 0.76))), Value(y_86309), Value(0.35), Value((num(d_86304) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t191617, NM(262), SITE(126059), t191618, uint32_t(5)); }); });
if (truthy(get(self, NM(1760), SITE(126060)))) {
(void)({ const Value t191619 = self; ({ const Value t191620[] = {add(X_86303, Value((e_86308 * 0.77))), Value((num(d_86304) - 0.7)), Value((num(d_86304) - 0.02)), Value((y_86309 - 0.33)), Value((y_86309 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t191619, NM(115), SITE(126061), t191620, uint32_t(6)); }); });
}
(void)({ const Value t191621 = self; ({ const Value t191622[] = {Value((num(add(X_86303, Value((e_86308 * 0.02)))) - 0.1)), add(add(X_86303, Value((e_86308 * 0.02))), Value(0.1)), Value((num(d_86304) - 0.1)), add(d_86304, Value(0.1)), Value((y_86309 - 0.14)), Value((y_86309 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t191621, NM(113), SITE(126062), t191622, uint32_t(7)); }); });
}
} }
return undefined;
}
// up 109421
Value w14332(const Call& c) { (void)c;      
return TX(3044);
}
// europe 110703
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87029 = c[0]; 
return (truthy(get(R5_87029, NM(3204), SITE(127084))) ? ({ const Value t193586[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_3751, undefined, t193586, uint32_t(2)); }) : (truthy(get(R5_87029, NM(417), SITE(127083))) ? ({ const Value t193587[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_3751, undefined, t193587, uint32_t(1)); }) : (truthy(get(R5_87029, NM(416), SITE(127082))) ? ({ const Value t193588[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_3751, undefined, t193588, uint32_t(2)); }) : (truthy(get(R5_87029, NM(2728), SITE(127081))) ? ({ const Value t193589[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_3751, undefined, t193589, uint32_t(2)); }) : (truthy(get(R5_87029, NM(2729), SITE(127080))) ? ({ const Value t193590[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_3751, undefined, t193590, uint32_t(2)); }) : null)))));
}
// dim10 110986
Value w14419(const Call& c) { (void)c;     Value q2_87232 = c[0]; Value k_87233 = c[1]; 
return listed({Value((num(element(q2_87232, 0.0)) * num(k_87233))), Value((num(element(q2_87232, 1.0)) * num(k_87233))), Value((num(element(q2_87232, 2.0)) * num(k_87233)))});
}
// sub2 111534
Value f14539(Value p_87881, Value q2_87882) { 
return listed({Value(({ Value t195022 = element(p_87881, 0.0); (num(t195022) - num(element(q2_87882, 0.0))); })), Value(({ Value t195023 = element(p_87881, 1.0); (num(t195023) - num(element(q2_87882, 1.0))); })), Value(({ Value t195024 = element(p_87881, 2.0); (num(t195024) - num(element(q2_87882, 2.0))); }))});
}
// function 111739
Value w14619(const Call& c) { (void)c;   const Value o_88195 = c.fn->held_()[0]; const Value x_88201 = c.fn->held_()[1];  Value f3_88203 = c[0]; 
return add(add(({ const Value t195384[] = {f3_88203}; call(o_88195, undefined, t195384, uint32_t(1)); }), x_88201), Value(0.06));
}
// function 111793
Value w14633(const Call& c) { (void)c;   const Value o_88300 = c.fn->held_()[0]; const Value e_88309 = c.fn->held_()[1];  Value f3_88310 = c[0]; 
return add(({ const Value t195514[] = {f3_88310}; call(o_88300, undefined, t195514, uint32_t(1)); }), e_88309);
}
// P15 112174
Value f14686(Value f3_88578, Value o_88579, Value u_88580, Value out10_88565) { 
return listed({({ Value t195994 = get(f3_88578, NM(7), SITE(128811)); add(t195994, Value((num(get(f3_88578, NM(160), SITE(128812))) * num(o_88579)))); }), add(Value(({ Value t195995 = get(f3_88578, NM(221), SITE(128813)); (num(t195995) - num(get(out10_88565, NM(8), SITE(128814)))); })), u_88580), ({ Value t195996 = get(f3_88578, NM(139), SITE(128815)); add(t195996, Value((num(get(f3_88578, NM(146), SITE(128816))) * num(o_88579)))); })});
}
// without3 112697
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value l_88724 = c[0]; Value q2_88725 = c[1]; 
Value left_88726 = Value(array()); Value gone2_88727 = Value(array());
for (Walk t196161(l_88724); t196161.next();) { Value p_88728 = t196161.now();
{
{ double i_88729 = 0.0;
for (; truthy(({ const bool t196164 = ({ double t196163 = i_88729; less(Value(t196163), lengthOf(q2_88725, SITE(128930)), 0); }); !t196164 ? Value(t196164) : p_88728; })); (i_88729 = (i_88729 + 1.0))) {
{
Value a2_88730 = element(q2_88725, i_88729); Value b_88731 = element(q2_88725, ({ double t196165 = (i_88729 + 1.0); Jmod(t196165, num(lengthOf(q2_88725, SITE(128931)))); })); Value o_88732 = ({ const Value t196166[] = {p_88728, a2_88730, b_88731, Value((-1.0))}; call(G.half_3805, undefined, t196166, uint32_t(4)); });
if (truthy(o_88732)) {
(void)({ const Value t196167 = left_88726; ({ const Value t196168[] = {o_88732}; invoke(t196167, NM(2), SITE(128932), t196168, uint32_t(1)); }); });
}
(void)(p_88728 = ({ const Value t196169[] = {p_88728, a2_88730, b_88731, Value(1.0)}; call(G.half_3805, undefined, t196169, uint32_t(4)); }));
}
} }
if (truthy(p_88728)) {
(void)({ const Value t196170 = gone2_88727; ({ const Value t196171[] = {p_88728}; invoke(t196170, NM(2), SITE(128933), t196171, uint32_t(1)); }); });
}
}
}
return listed({left_88726, gone2_88727});
}
// STRIP 113638
Value w14748(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3894;
}
// function 113794
Value w14778(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_88844 = c.fn->held_()[0]; const Value Q6_88843 = c.fn->held_()[1]; const Value dt_88838 = c.fn->held_()[2];  Value i_88852 = c[0]; 
return ({ const Value t196393[] = {element(get(P15_88844, NM(203), SITE(129122)), i_88852), element(get(Q6_88843, NM(203), SITE(129123)), i_88852), Value(f14776(11.0, dt_88838))}; call(G.mix8_3832, undefined, t196393, uint32_t(3)); });
}
// boards9 114926
Value w14814(const Call& c) { (void)c;     Value m3_89028 = c[0]; Value a2_89029 = c[1]; Value b_89030 = c[2]; 
Value l_89031 = Value(array());
{ double X_89032 = 100.0;
for (; ({ double t196920 = X_89032; (t196920 < (num(get(m3_89028, NM(1763), SITE(129446))) - 20.0)); }); (void)(X_89032 = (X_89032 + 100.0))) {
(void)({ const Value t196921 = l_89031; ({ const Value t196922[] = {listed({Value(X_89032), add(Value(X_89032), TX(1843)), Value(0.0)})}; invoke(t196921, NM(2), SITE(129447), t196922, uint32_t(1)); }); });
} }
for (Walk t196923(listed({Value(100.0), Value(50.0)})); t196923.next();) { Value q2_89033 = t196923.now();
if (({ double t196924 = (num(get(m3_89028, NM(76), SITE(129448))) - num(q2_89033)); less(Value(t196924), add(get(m3_89028, NM(1763), SITE(129449)), Value(20.0)), 1); })) {
(void)({ const Value t196925 = l_89031; ({ const Value t196926[] = {listed({Value((num(get(m3_89028, NM(76), SITE(129450))) - num(q2_89033))), add(q2_89033, TX(1843)), Value(1.0)})}; invoke(t196925, NM(2), SITE(129451), t196926, uint32_t(1)); }); });
}
}
return ({ const Value t196927 = l_89031; ({ const Value t196928[] = {Value(function(w14815, "", 1, {m3_89028, a2_89029, b_89030}, 2))}; invoke(t196927, NM(53), SITE(129452), t196928, uint32_t(1)); }); });
}
// under 115849
Value w14866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89175 = c[0]; Value z_89176 = c[1]; Value side7_89177 = c[2]; Value h4_89178 = c[3]; 
Value b_89179 = ({ const bool t197297 = less(z_89176, Value(60.0), 0); !t197297 ? Value(t197297) : ({ const Value t197296[] = {get(self, NM(4), SITE(129772)), X_89175}; call(G.at9_3533, undefined, t197296, uint32_t(2)); }); }); Value v_89180 = (((less(z_89176, Value(53.0), 0) && !truthy(get(self, NM(351), SITE(129775)))) && !truthy(get(get(get(self, NM(4), SITE(129776)), NM(79), SITE(129777)), NM(159), SITE(129778)))) ? ({ const Value t197298 = get(self, NM(79), SITE(129773)); ({ const Value t197299[] = {X_89175, z_89176, side7_89177}; invoke(t197298, NM(333), SITE(129774), t197299, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_89179) && !less(v_89180, Value(0.02), 1))) {
return h4_89178;
}
Value H6_89181 = ({ const Value t197300 = get(self, NM(4), SITE(129779)); ({ const Value t197301[] = {X_89175}; invoke(t197300, NM(42), SITE(129780), t197301, uint32_t(1)); }); });
if (less(z_89176, Value(53.0), 0)) {
(void)(h4_89178 = Value(({ Value t197313 = ({ const Value t197302[] = {Value((num(H6_89181) - 0.06)), ({ Value t197309 = (less(side7_89177, Value(0.0), 0) ? ({ const Value t197303 = self; ({ const Value t197304[] = {X_89175, Value(53.0)}; invoke(t197303, NM(3252), SITE(129781), t197304, uint32_t(2)); }); }) : ({ const Value t197305 = self; ({ const Value t197306[] = {X_89175, Value(53.0)}; invoke(t197305, NM(3253), SITE(129782), t197306, uint32_t(2)); }); })); add(t197309, ({ const Value t197307 = get(self, NM(79), SITE(129783)); ({ const Value t197308[] = {X_89175, Value(53.0), side7_89177}; invoke(t197307, NM(333), SITE(129784), t197308, uint32_t(3)); }); })); }), ({ const Value t197310[] = {Value(((num(z_89176) - 45.0) / 8.0))}; call(G.clamp4_256, undefined, t197310, uint32_t(1)); })}; call(G.mix3_257, undefined, t197302, uint32_t(3)); }); (num(t197313) - num((truthy(b_89179) ? ({ const Value t197311 = get(self, NM(79), SITE(129785)); ({ const Value t197312[] = {X_89175, z_89176, side7_89177}; invoke(t197311, NM(333), SITE(129786), t197312, uint32_t(3)); }); }) : v_89180))); })));
}
if (!truthy(b_89179)) {
return h4_89178;
}
return Value(({ Value t197319 = h4_89178; Jmin(num(t197319), ({ double t197318 = (num(H6_89181) - ({ Value t197314 = get(self, NM(4), SITE(129787)); f3882(t197314, get(self, NM(79), SITE(129788)), X_89175, z_89176, side7_89177); })); (t197318 + (1.25 * Jmax(0.0, ((num(z_89176) - num((less(side7_89177, Value(0.0), 0) ? ({ const Value t197315[] = {({ const Value t197316 = get(self, NM(4), SITE(129789)); ({ const Value t197317[] = {X_89175}; invoke(t197316, NM(147), SITE(129790), t197317, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t197315, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// a2 115864
double f14868(Value q2_89188, Value l_89185, Value X_89182, Value H6_89186) { 
return ({ Value t197336 = ({ const Value t197333 = l_89185; ({ const Value t197334[] = {X_89182, q2_89188}; invoke(t197333, NM(54), SITE(129799), t197334, uint32_t(2)); }); }); Jmin(num(t197336), num(({ Value t197335 = add(H6_89186, Value(5.0)); add(t197335, Value(((num(q2_89188) - 45.0) * 1.05))); }))); });
}
// lowOf 115896
Value w14877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89208 = c[0]; 
Value M7_89209 = ({ const Value t197376 = self; Value t197375 = get(t197376, NM(1289), SITE(129826)); if (t197375.none()) { t197375 = construct(global(NM(423), SITE(129828)), nullptr, uint32_t(0)); set(t197376, NM(1289), t197375, SITE(129827)); } t197375; });
Value v_89210 = ({ const Value t197377 = M7_89209; ({ const Value t197378[] = {s2_89208}; invoke(t197377, NM(197), SITE(129829), t197378, uint32_t(1)); }); });
if (({ Value t197379 = v_89210; equal(t197379, ({ 0.0; undefined; })); })) {
{
(void)(v_89210 = Value(1000000000.0));
{ double e_89211 = (-2400.0);
for (; (e_89211 <= 6400.0); (void)(e_89211 = (e_89211 + 400.0))) {
(void)(v_89210 = Value(({ Value t197383 = v_89210; Jmin(num(t197383), num(({ const Value t197381 = get(self, NM(4), SITE(129830)); ({ const Value t197382[] = {add(s2_89208, Value(e_89211))}; invoke(t197381, NM(42), SITE(129831), t197382, uint32_t(1)); }); }))); })));
} }
(void)(v_89210 = Value((num(v_89210) - 40.0)));
if (less(get(M7_89209, NM(198), SITE(129832)), Value(600.0), 1)) {
(void)({ const Value t197384 = M7_89209; invoke(t197384, NM(199), SITE(129833), nullptr, uint32_t(0)); });
}
(void)({ const Value t197385 = M7_89209; ({ const Value t197386[] = {s2_89208, v_89210}; invoke(t197385, NM(200), SITE(129834), t197386, uint32_t(2)); }); });
}
}
return v_89210;
}
// f3 116154
Value f14907(Value l_89428, Value X_89425, Value z_89426, Value side7_89423, Value d_89427) { 
(void)({ const double t197798 = 0.0; set(l_89428, NM(3041), Value(t197798), SITE(130153)); t197798; });
Value v_89431 = ({ const Value t197799 = l_89428; ({ const Value t197800[] = {X_89425, z_89426, side7_89423}; invoke(t197799, NM(333), SITE(130154), t197800, uint32_t(3)); }); }); Value fan3_89432 = (less(v_89431, Value(9.0), 1) ? get(l_89428, NM(3041), SITE(130155)) : Value(0.0)); double r_89433 = (2.5 + (num(d_89427) * 0.04));
return listed({v_89431, ({ const Value t197801 = l_89428; ({ const Value t197802[] = {Value((num(X_89425) - 3.0)), z_89426, side7_89423}; invoke(t197801, NM(333), SITE(130156), t197802, uint32_t(3)); }); }), ({ const Value t197803 = l_89428; ({ const Value t197804[] = {add(X_89425, Value(3.0)), z_89426, side7_89423}; invoke(t197803, NM(333), SITE(130157), t197804, uint32_t(3)); }); }), ({ const Value t197805 = l_89428; ({ const Value t197806[] = {X_89425, Value((num(z_89426) - r_89433)), side7_89423}; invoke(t197805, NM(333), SITE(130158), t197806, uint32_t(3)); }); }), ({ const Value t197807 = l_89428; ({ const Value t197808[] = {X_89425, add(z_89426, Value(r_89433)), side7_89423}; invoke(t197807, NM(333), SITE(130159), t197808, uint32_t(3)); }); }), fan3_89432});
}
// F7 116357
Value f14931(Value c2_89640, double l_89641, double r__89642, double e_89643, double k_89635, double i_89632, Value n3_89633) { 
return made(SHAPE(2071), {({ const Value t198163 = c2_89640; ({ const Value t198164[] = {Value(function(w14932, "", 1, {Value(k_89635)}, 2))}; invoke(t198163, NM(16), SITE(130414), t198164, uint32_t(1)); }); }), Value(0.8), Value(l_89641), Value(r__89642), Value(((num(add(Value((((i_89632 + 90000.0) * 64.0) + 40.0)), n3_89633)) * 2.0) + e_89643))});
}
// function 116384
Value w14948(const Call& c) { (void)c;     Value a2_89714 = c[0]; Value b_89715 = c[1]; 
return Value(({ Value t198633 = get(a2_89714, NM(78), SITE(130862)); (num(t198633) - num(get(b_89715, NM(78), SITE(130863)))); }));
}
// function 116392
Value w14952(const Call& c) { (void)c;     Value g_89722 = c[0]; 
return Value(less(get(g_89722, NM(139), SITE(130870)), Value(420.0), 2));
}
// function 116947
Value w15046(const Call& c) { (void)c;   const Value X_90176 = c.fn->held_()[0];  Value q2_90181 = c[0]; 
return Value((less(X_90176, get(q2_90181, NM(78), SITE(131464)), 1) && less(X_90176, get(q2_90181, NM(76), SITE(131465)), 0)));
}
// function 117371
Value w15123(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value K_90668 = c[0]; 
return (truthy(get(i_90627, NM(549), SITE(132762))) ? ({ const Value t200522 = K_90668; ({ const Value t200523[] = {get(i_90627, NM(141), SITE(132758))}; invoke(t200522, NM(1404), SITE(132759), t200523, uint32_t(1)); }); }) : ({ const Value t200524 = K_90668; ({ const Value t200525[] = {get(i_90627, NM(141), SITE(132760)), Value(function(w15124, "", 0, {}, 2))}; invoke(t200524, NM(407), SITE(132761), t200525, uint32_t(2)); }); }));
}
// function 117584
Value w15141(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_90627 = c.fn->held_()[0]; const Value out10_90628 = c.fn->held_()[1]; const bool flip4_90747 = truthy(c.fn->held_()[2]); const Value c3_90746 = c.fn->held_()[3]; const Value p_90658 = c.fn->held_()[4]; const Value l0_90748 = c.fn->held_()[5];  Value x_90749 = c[0]; Value y_90750 = c[1]; 
if (truthy(get(i_90627, NM(96), SITE(132816)))) {
{
Value r_90751 = ({ const Value t200568 = self; ({ const Value t200569[] = {Value(({ Value t200571 = get(i_90627, NM(114), SITE(132817)); (num(t200571) - ({ Value t200570 = get(i_90627, NM(115), SITE(132818)); (num(t200570) * num(x_90749)); })); })), out10_90628}; invoke(t200568, NM(194), SITE(132819), t200569, uint32_t(2)); }); }); Value l_90752 = ({ const Value t200572[] = {r_90751, Value(({ Value t200574 = get(i_90627, NM(115), SITE(132820)); (num(t200574) * ({ double t200573 = std::fabs(num(get(i_90627, NM(421), SITE(132821)))); Jmax(t200573, num(add((less(get(i_90627, NM(115), SITE(132824)), Value(0.0), 0) ? get(r_90751, NM(1698), SITE(132822)) : get(r_90751, NM(1699), SITE(132823))), Value(12.0)))); })); }))}; call(G.bow2_3475, undefined, t200572, uint32_t(2)); });
return listed({({ Value t200575 = get(r_90751, NM(7), SITE(132825)); add(t200575, Value((num(get(r_90751, NM(160), SITE(132826))) * num(l_90752)))); }), add(Value(({ Value t200576 = get(i_90627, NM(209), SITE(132827)); (num(t200576) - num(get(out10_90628, NM(8), SITE(132828)))); })), y_90750), ({ Value t200577 = get(r_90751, NM(139), SITE(132829)); add(t200577, Value((num(get(r_90751, NM(146), SITE(132830))) * num(l_90752)))); })});
}
}
if (flip4_90747) {
(void)(x_90749 = Value(({ Value t200579 = ({ Value t200578 = get(c3_90746, NM(255), SITE(132831)); add(t200578, get(c3_90746, NM(256), SITE(132832))); }); (num(t200579) - num(x_90749)); })));
}
return listed({({ Value t200581 = get(p_90658, NM(7), SITE(132833)); add(t200581, Value(({ Value t200580 = get(p_90658, NM(160), SITE(132834)); (num(t200580) * num(add(l0_90748, x_90749))); }))); }), add(Value(({ Value t200582 = get(i_90627, NM(209), SITE(132835)); (num(t200582) - num(get(out10_90628, NM(8), SITE(132836)))); })), y_90750), ({ Value t200584 = get(p_90658, NM(139), SITE(132837)); add(t200584, Value(({ Value t200583 = get(p_90658, NM(146), SITE(132838)); (num(t200583) * num(add(l0_90748, x_90749))); }))); })});
}
// foot8 117696
Value f15159(Value X_90916, Value o_90917, double dx_90918, Value dy_90919, Value F7_90885, Value land2_90891) { 
double r_90920 = 0.0; Value h4_90921 = F7_90885;
{ double e_90922 = 0.0;
for (; (e_90922 < 3.0); (e_90922 = (e_90922 + 1.0))) {
{
(void)(h4_90921 = Value(({ double t200824 = (num(F7_90885) - 0.05); Jmin(t200824, num(({ const Value t200823[] = {add(X_90916, Value((dx_90918 * r_90920))), add(o_90917, Value((num(dy_90919) * r_90920)))}; call(land2_90891, undefined, t200823, uint32_t(2)); }))); })));
(void)(r_90920 = f15153(Jmax(0.0, (num(F7_90885) - num(h4_90921)))));
}
} }
return listed({add(X_90916, Value((dx_90918 * r_90920))), add(o_90917, Value((num(dy_90919) * r_90920))), Value((num(h4_90921) - 0.15))});
}
// N4 119752
Value w15276(const Call& c) { (void)c;     Value v_91545 = c[0]; 
return Value(num(({ const Value t202249 = v_91545; ({ const Value t202250[] = {Value(2.0)}; invoke(t202249, NM(195), SITE(134484), t202250, uint32_t(1)); }); })));
}
// back 121781
Value w15436(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91955 = c[0]; 
(void)({ const Value t204381[] = {P15_91955, ({ const Value t204382[] = {G.KTRU_4099}; call(G.shell2_4030, undefined, t204382, uint32_t(1)); }), Value(function(w15437, "", 0, {P15_91955}, 2))}; call(G.inside9_4032, undefined, t204381, uint32_t(3)); });
(void)({ const Value t204383[] = {P15_91955, ({ const Value t204384[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_4027, undefined, t204384, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_4068, undefined, t204383, uint32_t(5)); });
(void)({ const Value t204385 = P15_91955; ({ const Value t204386[] = {TX(9138), Value(2.6), TX(2581), Value(1.0)}; invoke(t204385, NM(204), SITE(135095), t204386, uint32_t(4)); }); });
for (Walk t204387(listed({Value(20.0), Value(40.0)})); t204387.next();) { Value x_91957 = t204387.now();
(void)({ const Value t204388 = P15_91955; ({ const Value t204389[] = {glue({TX(260), x_91957, TX(9037), x_91957, TX(9139)}), Value(1.8), TX(2581), Value(1.0)}; invoke(t204388, NM(570), SITE(135096), t204389, uint32_t(4)); }); });
}
Value g_91956 = ({ const Value t204390[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx2_4025, undefined, t204390, uint32_t(5)); });
(void)({ const Value t204391 = P15_91955; ({ const Value t204392[] = {g_91956}; invoke(t204391, NM(202), SITE(135097), t204392, uint32_t(1)); }); });
(void)({ const Value t204393 = P15_91955; ({ const Value t204394[] = {g_91956, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_4033, Value(0.3)}), listed({Value(0.5), G.SH_4033, Value(0.06)}), listed({Value(0.92), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t204393, NM(266), SITE(135098), t204394, uint32_t(4)); }); });
(void)({ const Value t204395 = P15_91955; ({ const Value t204396[] = {g_91956, Value(0.7), TX(2576), Value(0.8)}; invoke(t204395, NM(204), SITE(135099), t204396, uint32_t(4)); }); });
for (Walk t204397(listed({Value(70.0), Value(79.0), Value(88.0)})); t204397.next();) { Value y_91958 = t204397.now();
(void)({ const Value t204398 = P15_91955; ({ const Value t204399[] = {glue({TX(9112), y_91958, TX(9113), y_91958}), Value(0.7), TX(2576), Value(0.5)}; invoke(t204398, NM(204), SITE(135100), t204399, uint32_t(4)); }); });
}
(void)({ const Value t204400 = P15_91955; ({ const Value t204401[] = {({ const Value t204402[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx2_4025, undefined, t204402, uint32_t(5)); }), TX(2581)}; invoke(t204400, NM(127), SITE(135101), t204401, uint32_t(2)); }); });
for (Walk t204403(listed({Value(30.0)})); t204403.next();) { Value x_91959 = t204403.now();
(void)({ const Value t204404 = P15_91955; ({ const Value t204405[] = {({ const Value t204406[] = {Value((num(x_91959) - 3.0)), Value(58.0), add(x_91959, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx2_4025, undefined, t204406, uint32_t(5)); }), TX(2581)}; invoke(t204404, NM(127), SITE(135102), t204405, uint32_t(2)); }); });
}
(void)({ const Value t204407 = P15_91955; ({ const Value t204408[] = {({ const Value t204409[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx2_4025, undefined, t204409, uint32_t(5)); }), TX(2581)}; invoke(t204407, NM(202), SITE(135103), t204408, uint32_t(2)); }); });
(void)({ const Value t204410 = P15_91955; ({ const Value t204411[] = {({ const Value t204412[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx2_4025, undefined, t204412, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t204410, NM(266), SITE(135104), t204411, uint32_t(4)); }); });
(void)({ const Value t204413[] = {P15_91955, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(9140), Value(false), Value(1.0), TX(2581)}; call(G.lam_7252, undefined, t204413, uint32_t(6)); });
(void)({ const Value t204414[] = {P15_91955, Value(47.0)}; call(G.keip_4096, undefined, t204414, uint32_t(2)); });
(void)({ const Value t204415[] = {P15_91955, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_4040, undefined, t204415, uint32_t(4)); });
return undefined;
}
// back 122103
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92017 = c[0]; 
(void)f4940(P15_92017, MISSING);
(void)({ const Value t204679 = P15_92017; ({ const Value t204680[] = {({ const Value t204681[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx2_4025, undefined, t204681, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t204679, NM(202), SITE(135176), t204680, uint32_t(2)); }); });
(void)({ const Value t204682 = P15_92017; ({ const Value t204683[] = {({ const Value t204684[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx2_4025, undefined, t204684, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t204682, NM(202), SITE(135177), t204683, uint32_t(2)); }); });
(void)({ const Value t204685 = P15_92017; ({ const Value t204686[] = {({ const Value t204687[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4025, undefined, t204687, uint32_t(5)); }), TX(2603)}; invoke(t204685, NM(127), SITE(135178), t204686, uint32_t(2)); }); });
(void)f4933(P15_92017, 132.0, undefined);
(void)({ const Value t204688[] = {P15_92017, Value(116.0), Value(126.0)}; call(G.tops_4104, undefined, t204688, uint32_t(3)); });
return undefined;
}
// face 124567
Value w15641(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92500 = c[0]; 
(void)({ const Value t207427 = P15_92500; ({ const Value t207428[] = {({ const Value t207429[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx2_4025, undefined, t207429, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207427, NM(202), SITE(136113), t207428, uint32_t(3)); }); });
return undefined;
}
// round11 124768
Value w15671(const Call& c) { (void)c;     Value P15_92554 = c[0]; Value d_92555 = c[1]; Value w_92556 = c[2]; Value top3_92557 = c[3]; Value t207613 = c[4]; if (t207613.undef()) t207613 = Value(14.0); Value low9_92558 = t207613; Value t207614 = c[5]; if (t207614.undef()) t207614 = Value(62.0); Value belt2_92559 = t207614; 
(void)({ const Value t207615 = P15_92554; ({ const Value t207616[] = {d_92555, low9_92558, belt2_92559, listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(0.45), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t207615, NM(266), SITE(136171), t207616, uint32_t(4)); }); });
(void)({ const Value t207617 = P15_92554; ({ const Value t207618[] = {d_92555, Value(((-num(w_92556)) / 2.0)), Value((num(w_92556) / 2.0)), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.05), TX(1850), Value(0.42)}), listed({Value(0.16), TX(1850), Value(0.0)}), listed({Value(0.84), TX(1850), Value(0.0)}), listed({Value(0.95), TX(1850), Value(0.42)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t207617, NM(1868), SITE(136172), t207618, uint32_t(4)); }); });
(void)({ const Value t207619 = P15_92554; ({ const Value t207620[] = {d_92555, belt2_92559, top3_92557, listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t207619, NM(266), SITE(136173), t207620, uint32_t(4)); }); });
return undefined;
}
// ov3 126946
Value w15749(const Call& c) { (void)c;     Value x_93124 = c[0]; Value y_93125 = c[1]; Value a2_93126 = c[2]; Value t212078 = c[3]; if (t212078.undef()) t212078 = a2_93126; Value b_93127 = t212078; 
return glue({TX(260), Value((num(x_93124) - num(a2_93126))), TX(1), y_93125, TX(9003), a2_93126, TX(1), b_93127, TX(2665), Value((2.0 * num(a2_93126))), TX(9004), a2_93126, TX(1), b_93127, TX(2665), Value(((-2.0) * num(a2_93126))), TX(6765)});
}
// rear 129856
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93808 = c[0]; 
Value D10_93809 = ({ const Value t217664[] = {G.B21_4248}; call(G.sym_4232, undefined, t217664, uint32_t(1)); });
(void)({ const Value t217665 = P15_93808; ({ const Value t217666[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t217665, NM(719), SITE(139635), t217666, uint32_t(3)); }); });
(void)({ const Value t217667[] = {P15_93808, Value(128.0), Value(13.0), Value(30.0)}; call(G.under9_4238, undefined, t217667, uint32_t(4)); });
(void)({ const Value t217668 = P15_93808; ({ const Value t217669[] = {D10_93809}; invoke(t217668, NM(202), SITE(139636), t217669, uint32_t(1)); }); });
(void)({ const Value t217670[] = {P15_93808, D10_93809, Value(89.8), Value(23.0), Value(144.2)}; call(G.round12_4236, undefined, t217670, uint32_t(5)); });
(void)({ const Value t217671[] = {P15_93808, D10_93809, Value(54.0), Value(62.0), Value(68.0), TX(289), Value(0.5)}; call(G.band6_4237, undefined, t217671, uint32_t(7)); });
(void)({ const Value t217672[] = {P15_93808, D10_93809, Value(33.0), Value(45.0), Value(57.0), TX(356), Value(0.3)}; call(G.band6_4237, undefined, t217672, uint32_t(7)); });
Value W9_93810 = TX(11290);
(void)({ const Value t217673[] = {P15_93808, W9_93810, TX(11291), Value(103.0), Value(132.0)}; call(G.pane7_4239, undefined, t217673, uint32_t(5)); });
(void)({ const Value t217674 = P15_93808; ({ const Value t217675[] = {W9_93810, Value(0.45), TX(2576), Value(0.7)}; invoke(t217674, NM(204), SITE(139637), t217675, uint32_t(4)); }); });
Value S37_93811 = TX(11292);
(void)({ const Value t217676 = P15_93808; ({ const Value t217677[] = {S37_93811}; invoke(t217676, NM(202), SITE(139638), t217677, uint32_t(1)); }); });
(void)({ const Value t217678 = P15_93808; ({ const Value t217679[] = {S37_93811, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.4), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t217678, NM(266), SITE(139639), t217679, uint32_t(4)); }); });
(void)({ const Value t217680 = P15_93808; ({ const Value t217681[] = {TX(11293), Value(0.5), TX(2576), Value(0.8)}; invoke(t217680, NM(204), SITE(139640), t217681, uint32_t(4)); }); });
(void)({ const Value t217682 = P15_93808; ({ const Value t217683[] = {TX(362), TX(11294), TX(8997)}; invoke(t217682, NM(287), SITE(139641), t217683, uint32_t(3)); }); });
(void)({ const Value t217684 = P15_93808; ({ const Value t217685[] = {({ const Value t217686[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_4234, undefined, t217686, uint32_t(4)); }), TX(242)}; invoke(t217684, NM(202), SITE(139642), t217685, uint32_t(2)); }); });
(void)({ const Value t217687 = P15_93808; ({ const Value t217688[] = {TX(11295), Value(1.2), TX(242), Value(1.0)}; invoke(t217687, NM(204), SITE(139643), t217688, uint32_t(4)); }); });
(void)({ const Value t217689 = P15_93808; ({ const Value t217690[] = {TX(11296), Value(0.8), TX(242), Value(1.0)}; invoke(t217689, NM(204), SITE(139644), t217690, uint32_t(4)); }); });
(void)({ const Value t217691 = P15_93808; ({ const Value t217692[] = {TX(11297), TX(2581)}; invoke(t217691, NM(202), SITE(139645), t217692, uint32_t(2)); }); });
(void)({ const Value t217693 = P15_93808; ({ const Value t217694[] = {TX(11298), Value(0.55), TX(2576), Value(0.85)}; invoke(t217693, NM(570), SITE(139646), t217694, uint32_t(4)); }); });
(void)({ const Value t217695 = P15_93808; ({ const Value t217696[] = {TX(11299), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t217695, NM(1869), SITE(139647), t217696, uint32_t(4)); }); });
(void)({ const Value t217697 = P15_93808; ({ const Value t217698[] = {TX(11300), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t217697, NM(1869), SITE(139648), t217698, uint32_t(4)); }); });
(void)({ const Value t217699 = P15_93808; ({ const Value t217700[] = {({ const Value t217701[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_4234, undefined, t217701, uint32_t(3)); }), TX(2603)}; invoke(t217699, NM(202), SITE(139649), t217700, uint32_t(2)); }); });
(void)({ const Value t217702 = P15_93808; ({ const Value t217703[] = {({ const Value t217704[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_4234, undefined, t217704, uint32_t(3)); }), TX(242)}; invoke(t217702, NM(202), SITE(139650), t217703, uint32_t(2)); }); });
(void)({ const Value t217705 = P15_93808; ({ const Value t217706[] = {({ const Value t217707[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_4234, undefined, t217707, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.9)}; invoke(t217705, NM(204), SITE(139651), t217706, uint32_t(4)); }); });
Value L3_93812 = TX(11301);
(void)({ const Value t217708 = P15_93808; ({ const Value t217709[] = {L3_93812, TX(242)}; invoke(t217708, NM(127), SITE(139652), t217709, uint32_t(2)); }); });
(void)({ const Value t217710 = P15_93808; ({ const Value t217711[] = {TX(47), TX(11302), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t217710, NM(287), SITE(139653), t217711, uint32_t(3)); }); });
(void)({ const Value t217712 = P15_93808; ({ const Value t217713[] = {TX(11303), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t217712, NM(127), SITE(139654), t217713, uint32_t(2)); }); });
(void)({ const Value t217714 = P15_93808; ({ const Value t217715[] = {TX(11304), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t217714, NM(127), SITE(139655), t217715, uint32_t(2)); }); });
(void)({ const Value t217716 = P15_93808; ({ const Value t217717[] = {TX(1937), TX(11305), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t217716, NM(287), SITE(139656), t217717, uint32_t(3)); }); });
(void)({ const Value t217718 = P15_93808; ({ const Value t217719[] = {TX(2595), TX(11306), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t217718, NM(287), SITE(139657), t217719, uint32_t(3)); }); });
(void)({ const Value t217720 = P15_93808; ({ const Value t217721[] = {TX(11307), Value(0.7), TX(242), Value(1.0)}; invoke(t217720, NM(570), SITE(139658), t217721, uint32_t(4)); }); });
(void)({ const Value t217722 = P15_93808; ({ const Value t217723[] = {L3_93812, Value(0.45), TX(2576), Value(0.8)}; invoke(t217722, NM(570), SITE(139659), t217723, uint32_t(4)); }); });
(void)({ const Value t217724 = P15_93808; ({ const Value t217725[] = {TX(11308), Value(0.4), TX(2576), Value(0.45)}; invoke(t217724, NM(570), SITE(139660), t217725, uint32_t(4)); }); });
Value N8_93813 = TX(11309);
(void)({ const Value t217726 = P15_93808; ({ const Value t217727[] = {N8_93813, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(356), Value(0.15)}), listed({Value(0.7), TX(356), Value(0.45)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t217726, NM(266), SITE(139661), t217727, uint32_t(4)); }); });
(void)({ const Value t217728 = P15_93808; ({ const Value t217729[] = {({ const Value t217730[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_4235, undefined, t217730, uint32_t(5)); }), TX(242)}; invoke(t217728, NM(202), SITE(139662), t217729, uint32_t(2)); }); });
(void)({ const Value t217731 = P15_93808; ({ const Value t217732[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t217731, NM(631), SITE(139663), t217732, uint32_t(4)); }); });
(void)({ const Value t217733 = P15_93808; ({ const Value t217734[] = {TX(192), TX(11310), TX(8997)}; invoke(t217733, NM(287), SITE(139664), t217734, uint32_t(3)); }); });
Value U2_93814 = TX(11311);
(void)({ const Value t217735 = P15_93808; ({ const Value t217736[] = {U2_93814, TX(2581)}; invoke(t217735, NM(202), SITE(139665), t217736, uint32_t(2)); }); });
(void)({ const Value t217737 = P15_93808; ({ const Value t217738[] = {U2_93814, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t217737, NM(266), SITE(139666), t217738, uint32_t(4)); }); });
(void)({ const Value t217739 = P15_93808; ({ const Value t217740[] = {TX(11312), TX(242)}; invoke(t217739, NM(202), SITE(139667), t217740, uint32_t(2)); }); });
{ double x_93815 = (-40.0);
for (; (x_93815 <= 40.0); (void)(x_93815 = (x_93815 + 4.0))) {
(void)({ const Value t217742 = P15_93808; ({ const Value t217743[] = {glue({TX(260), Value(x_93815), TX(11313)}), Value(0.4), TX(2603), Value(0.5)}; invoke(t217742, NM(204), SITE(139668), t217743, uint32_t(4)); }); });
} }
(void)({ const Value t217744 = P15_93808; ({ const Value t217745[] = {U2_93814, Value(0.4), TX(2576), Value(0.6)}; invoke(t217744, NM(204), SITE(139669), t217745, uint32_t(4)); }); });
(void)({ const Value t217746 = P15_93808; ({ const Value t217747[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t217746, NM(898), SITE(139670), t217747, uint32_t(3)); }); });
(void)({ const Value t217748 = P15_93808; ({ const Value t217749[] = {({ const Value t217750[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_4234, undefined, t217750, uint32_t(3)); }), Value(0.8), TX(363), Value(0.9)}; invoke(t217748, NM(570), SITE(139671), t217749, uint32_t(4)); }); });
return undefined;
}
// front 130385
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93915 = c[0]; 
Value D10_93916 = ({ const Value t218575[] = {G.F22_4255}; call(G.sym_4232, undefined, t218575, uint32_t(1)); }); Value R5_93917 = ({ const Value t218576[] = {TX(11499)}; call(G.sym_4232, undefined, t218576, uint32_t(1)); });
(void)({ const Value t218577 = P15_93915; ({ const Value t218578[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t218577, NM(719), SITE(139998), t218578, uint32_t(3)); }); });
(void)({ const Value t218579[] = {P15_93915, Value(123.0), Value(14.0), Value(36.0)}; call(G.under9_4238, undefined, t218579, uint32_t(4)); });
(void)({ const Value t218580 = P15_93915; ({ const Value t218581[] = {D10_93916}; invoke(t218580, NM(202), SITE(139999), t218581, uint32_t(1)); }); });
(void)({ const Value t218582[] = {P15_93915, D10_93916, Value(86.0), Value(34.0), Value(182.0)}; call(G.round12_4236, undefined, t218582, uint32_t(5)); });
(void)({ const Value t218583[] = {P15_93915, D10_93916, Value(88.0), Value(104.0), Value(126.0), TX(289), Value(0.2)}; call(G.band6_4237, undefined, t218583, uint32_t(7)); });
(void)({ const Value t218584 = P15_93915; ({ const Value t218585[] = {R5_93917, TX(2632)}; invoke(t218584, NM(202), SITE(140000), t218585, uint32_t(2)); }); });
(void)({ const Value t218586 = P15_93915; ({ const Value t218587[] = {R5_93917, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t218586, NM(266), SITE(140001), t218587, uint32_t(4)); }); });
(void)({ const Value t218588 = P15_93915; ({ const Value t218589[] = {TX(11500), Value(0.8), TX(2576), Value(0.6)}; invoke(t218588, NM(204), SITE(140002), t218589, uint32_t(4)); }); });
Value W9_93918 = TX(11501);
(void)({ const Value t218590[] = {P15_93915, W9_93918, TX(11502), Value(133.0), Value(175.0)}; call(G.pane7_4239, undefined, t218590, uint32_t(5)); });
(void)({ const Value t218591 = P15_93915; ({ const Value t218592[] = {W9_93918, Value(0.6), TX(2619), Value(0.7)}; invoke(t218591, NM(204), SITE(140003), t218592, uint32_t(4)); }); });
(void)({ const Value t218593 = P15_93915; ({ const Value t218594[] = {W9_93918, Value(0.25), TX(2576), Value(0.4)}; invoke(t218593, NM(204), SITE(140004), t218594, uint32_t(4)); }); });
(void)({ const Value t218595 = P15_93915; ({ const Value t218596[] = {TX(11503), Value(0.9), TX(2619), Value(0.95)}; invoke(t218595, NM(204), SITE(140005), t218596, uint32_t(4)); }); });
(void)({ const Value t218597 = P15_93915; ({ const Value t218598[] = {TX(11504), Value(0.9), TX(2619), Value(0.95)}; invoke(t218597, NM(204), SITE(140006), t218598, uint32_t(4)); }); });
for (Walk t218599(listed({Value(11.0), Value(57.0)})); t218599.next();) { Value x_93922 = t218599.now();
(void)({ const Value t218600 = P15_93915; ({ const Value t218601[] = {({ const Value t218602[] = {x_93922, Value(131.6), Value(1.3)}; call(G.ell_4234, undefined, t218602, uint32_t(3)); }), TX(2619)}; invoke(t218600, NM(202), SITE(140007), t218601, uint32_t(2)); }); });
}
(void)({ const Value t218603 = P15_93915; ({ const Value t218604[] = {TX(11505), Value(0.45), TX(2576), Value(0.45)}; invoke(t218603, NM(570), SITE(140008), t218604, uint32_t(4)); }); });
(void)({ const Value t218605 = P15_93915; ({ const Value t218606[] = {TX(11506), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t218605, NM(266), SITE(140009), t218606, uint32_t(4)); }); });
(void)({ const Value t218607 = P15_93915; ({ const Value t218608[] = {TX(11507), Value(0.45), TX(356), Value(0.6)}; invoke(t218607, NM(204), SITE(140010), t218608, uint32_t(4)); }); });
(void)({ const Value t218609 = P15_93915; ({ const Value t218610[] = {TX(11508), Value(0.4), TX(356), Value(0.55)}; invoke(t218609, NM(204), SITE(140011), t218610, uint32_t(4)); }); });
Value G17_93919 = TX(11509);
(void)({ const Value t218611 = P15_93915; ({ const Value t218612[] = {G17_93919}; invoke(t218611, NM(202), SITE(140012), t218612, uint32_t(1)); }); });
(void)({ const Value t218613 = P15_93915; ({ const Value t218614[] = {G17_93919, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(289), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t218613, NM(266), SITE(140013), t218614, uint32_t(4)); }); });
(void)({ const Value t218615 = P15_93915; ({ const Value t218616[] = {G17_93919, Value(0.8), TX(2619), Value(0.8)}; invoke(t218615, NM(204), SITE(140014), t218616, uint32_t(4)); }); });
(void)({ const Value t218617 = P15_93915; ({ const Value t218618[] = {G17_93919, Value(0.3), TX(2576), Value(0.5)}; invoke(t218617, NM(204), SITE(140015), t218618, uint32_t(4)); }); });
{ double x_93923 = 6.0;
for (; (x_93923 < 58.0); (void)(x_93923 = (x_93923 + 2.3))) {
(void)({ const Value t218620 = P15_93915; ({ const Value t218621[] = {glue({TX(260), Value(x_93923), TX(11510), Value(x_93923), TX(9139)}), Value(1.2), TX(242), Value(1.0)}; invoke(t218620, NM(570), SITE(140016), t218621, uint32_t(4)); }); });
} }
(void)({ const Value t218622 = P15_93915; ({ const Value t218623[] = {({ const Value t218624[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_4234, undefined, t218624, uint32_t(3)); }), TX(356), Value(0.35)}; invoke(t218622, NM(202), SITE(140017), t218623, uint32_t(3)); }); });
(void)({ const Value t218625 = P15_93915; ({ const Value t218626[] = {({ const Value t218627[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_4234, undefined, t218627, uint32_t(3)); })}; invoke(t218625, NM(202), SITE(140018), t218626, uint32_t(1)); }); });
(void)({ const Value t218628 = P15_93915; ({ const Value t218629[] = {({ const Value t218630[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_4234, undefined, t218630, uint32_t(3)); }), Value(1.6), TX(2619), Value(0.95)}; invoke(t218628, NM(204), SITE(140019), t218629, uint32_t(4)); }); });
(void)({ const Value t218631 = P15_93915; ({ const Value t218632[] = {({ const Value t218633[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_4234, undefined, t218633, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.5)}; invoke(t218631, NM(204), SITE(140020), t218632, uint32_t(4)); }); });
(void)({ const Value t218634 = P15_93915; ({ const Value t218635[] = {({ const Value t218636[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_4234, undefined, t218636, uint32_t(4)); }), TX(356), Value(0.5)}; invoke(t218634, NM(127), SITE(140021), t218635, uint32_t(3)); }); });
(void)({ const Value t218637 = P15_93915; ({ const Value t218638[] = {({ const Value t218639[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4234, undefined, t218639, uint32_t(3)); }), TX(363)}; invoke(t218637, NM(127), SITE(140022), t218638, uint32_t(2)); }); });
(void)({ const Value t218640 = P15_93915; ({ const Value t218641[] = {({ const Value t218642[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_4234, undefined, t218642, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t218640, NM(570), SITE(140023), t218641, uint32_t(4)); }); });
(void)({ const Value t218643 = P15_93915; ({ const Value t218644[] = {({ const Value t218645[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_4234, undefined, t218645, uint32_t(3)); }), TX(2603)}; invoke(t218643, NM(127), SITE(140024), t218644, uint32_t(2)); }); });
(void)({ const Value t218646 = P15_93915; ({ const Value t218647[] = {TX(212), ({ const Value t218648[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_4234, undefined, t218648, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t218646, NM(287), SITE(140025), t218647, uint32_t(3)); }); });
{ double x_93924 = 55.6;
for (; (x_93924 < 70.0); (void)(x_93924 = (x_93924 + 1.9))) {
(void)({ const Value t218650 = P15_93915; ({ const Value t218651[] = {glue({TX(260), Value(x_93924), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_93924 - 62.4), 2.0))))), TX(241), Value(x_93924), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_93924 - 62.4), 2.0)))))}), Value(0.25), TX(2603), Value(0.6)}; invoke(t218650, NM(570), SITE(140026), t218651, uint32_t(4)); }); });
} }
Value V5_93920 = ({ const Value t218652[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_4235, undefined, t218652, uint32_t(5)); });
(void)({ const Value t218653 = P15_93915; ({ const Value t218654[] = {V5_93920, TX(2619)}; invoke(t218653, NM(127), SITE(140027), t218654, uint32_t(2)); }); });
(void)({ const Value t218655 = P15_93915; ({ const Value t218656[] = {V5_93920, Value(0.35), TX(2576), Value(0.7)}; invoke(t218655, NM(570), SITE(140028), t218656, uint32_t(4)); }); });
(void)({ const Value t218657 = P15_93915; ({ const Value t218658[] = {TX(1937), ({ const Value t218659[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_4235, undefined, t218659, uint32_t(5)); }), TX(365)}; invoke(t218657, NM(287), SITE(140029), t218658, uint32_t(3)); }); });
{ double x_93925 = 55.0;
for (; (x_93925 < 72.0); (void)(x_93925 = (x_93925 + 2.0))) {
(void)({ const Value t218661 = P15_93915; ({ const Value t218662[] = {glue({TX(260), Value(x_93925), TX(11511)}), Value(0.25), TX(2576), Value(0.25)}; invoke(t218661, NM(570), SITE(140030), t218662, uint32_t(4)); }); });
} }
Value K_93921 = ({ const Value t218663[] = {TX(11512)}; call(G.sym_4232, undefined, t218663, uint32_t(1)); });
(void)({ const Value t218664 = P15_93915; ({ const Value t218665[] = {K_93921, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t218664, NM(202), SITE(140031), t218665, uint32_t(2)); }); });
(void)({ const Value t218666 = P15_93915; ({ const Value t218667[] = {K_93921, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2576), Value(0.6)}), listed({Value(0.25), TX(2576), Value(0.22)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(0.68), TX(263), Value(0.5)}), listed({Value(0.82), TX(2576), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t218666, NM(266), SITE(140032), t218667, uint32_t(4)); }); });
(void)({ const Value t218668 = P15_93915; ({ const Value t218669[] = {K_93921, Value(0.4), TX(2576), Value(0.7)}; invoke(t218668, NM(204), SITE(140033), t218669, uint32_t(4)); }); });
(void)({ const Value t218670 = P15_93915; ({ const Value t218671[] = {TX(11513), Value(0.4), TX(2576), Value(0.6)}; invoke(t218670, NM(570), SITE(140034), t218671, uint32_t(4)); }); });
(void)({ const Value t218672 = P15_93915; ({ const Value t218673[] = {({ const Value t218674[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4235, undefined, t218674, uint32_t(5)); }), TX(242)}; invoke(t218672, NM(202), SITE(140035), t218673, uint32_t(2)); }); });
(void)({ const Value t218675 = P15_93915; ({ const Value t218676[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t218675, NM(631), SITE(140036), t218676, uint32_t(4)); }); });
return undefined;
}
// function 130701
Value w15913(const Call& c) { (void)c;     const Value t219229 = listOf(c[0]); Value q2_93998 = element(t219229, 0.0); Value a2_93999 = element(t219229, 1.0); 
return listed({q2_93998, (less(a2_93999, Value(0.0), 0) ? TX(263) : TX(242)), Value(std::fabs(num(a2_93999)))});
}
// front 131272
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94193 = c[0]; 
(void)({ const Value t220138 = P15_94193; ({ const Value t220139[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t220138, NM(719), SITE(140616), t220139, uint32_t(3)); }); });
(void)({ const Value t220140 = P15_94193; ({ const Value t220141[] = {TX(11813), TX(242)}; invoke(t220140, NM(202), SITE(140617), t220141, uint32_t(2)); }); });
(void)({ const Value t220142 = P15_94193; ({ const Value t220143[] = {TX(11814), TX(1850)}; invoke(t220142, NM(202), SITE(140618), t220143, uint32_t(2)); }); });
(void)({ const Value t220144 = P15_94193; ({ const Value t220145[] = {TX(11815), TX(356)}; invoke(t220144, NM(127), SITE(140619), t220145, uint32_t(2)); }); });
Value O2_94194 = ({ const Value t220146[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_4264, undefined, t220146, uint32_t(1)); });
(void)({ const Value t220147[] = {P15_94193, O2_94194, Value(89.2), Value(136.0), made(SHAPE(2146), {Value(0.3)})}; call(G.shell3_4268, undefined, t220147, uint32_t(5)); });
(void)({ const Value t220148[] = {P15_94193, ({ const Value t220149[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4264, undefined, t220149, uint32_t(1)); }), ({ const Value t220150[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_4264, undefined, t220150, uint32_t(1)); }), Value(96.0), Value(130.0)}; call(G.pane8_4269, undefined, t220148, uint32_t(5)); });
(void)({ const Value t220151 = P15_94193; ({ const Value t220152[] = {TX(11816), Value(0.9), TX(242)}; invoke(t220151, NM(204), SITE(140620), t220152, uint32_t(3)); }); });
(void)({ const Value t220153 = P15_94193; ({ const Value t220154[] = {TX(11817), Value(0.9), TX(242)}; invoke(t220153, NM(204), SITE(140621), t220154, uint32_t(3)); }); });
(void)({ const Value t220155 = P15_94193; ({ const Value t220156[] = {({ const Value t220157[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4264, undefined, t220157, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.45), TX(289), Value(0.28)}), listed({Value(1.0), TX(356), Value(0.25)})})}; invoke(t220155, NM(266), SITE(140622), t220156, uint32_t(4)); }); });
(void)({ const Value t220158 = P15_94193; ({ const Value t220159[] = {TX(11818), Value(0.5), TX(2576), Value(0.8)}; invoke(t220158, NM(570), SITE(140623), t220159, uint32_t(4)); }); });
(void)({ const Value t220160 = P15_94193; ({ const Value t220161[] = {TX(11819), TX(356), Value(0.5)}; invoke(t220160, NM(127), SITE(140624), t220161, uint32_t(3)); }); });
(void)({ const Value t220162 = P15_94193; ({ const Value t220163[] = {TX(11820), Value(0.8), TX(289), Value(0.6)}; invoke(t220162, NM(570), SITE(140625), t220163, uint32_t(4)); }); });
(void)({ const Value t220164 = P15_94193; ({ const Value t220165[] = {TX(11821), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t220164, NM(1869), SITE(140626), t220165, uint32_t(4)); }); });
(void)({ const Value t220166 = P15_94193; ({ const Value t220167[] = {({ const Value t220168[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4264, undefined, t220168, uint32_t(1)); }), TX(387)}; invoke(t220166, NM(202), SITE(140627), t220167, uint32_t(2)); }); });
(void)({ const Value t220169 = P15_94193; ({ const Value t220170[] = {({ const Value t220171[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4264, undefined, t220171, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t220169, NM(266), SITE(140628), t220170, uint32_t(4)); }); });
(void)({ const Value t220172 = P15_94193; ({ const Value t220173[] = {({ const Value t220175 = ({ const Value t220174[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4264, undefined, t220174, uint32_t(1)); }); ({ const Value t220176[] = {TX(3766), TX(2)}; invoke(t220175, NM(1573), SITE(140629), t220176, uint32_t(2)); }); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t220172, NM(204), SITE(140630), t220173, uint32_t(4)); }); });
Value g_94195 = ({ const Value t220177[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_4264, undefined, t220177, uint32_t(1)); });
(void)({ const Value t220178 = P15_94193; ({ const Value t220179[] = {g_94195, TX(242)}; invoke(t220178, NM(202), SITE(140631), t220179, uint32_t(2)); }); });
{ double y_94199 = 55.6;
for (; (y_94199 < 64.6); (void)(y_94199 = (y_94199 + 1.8))) {
(void)({ const Value t220181 = P15_94193; ({ const Value t220182[] = {glue({TX(260), Value(((-37.0) - ((y_94199 - 56.0) * 0.2))), TX(1), Value(y_94199), TX(241), Value((37.0 + ((y_94199 - 56.0) * 0.2))), TX(1), Value(y_94199)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t220181, NM(204), SITE(140632), t220182, uint32_t(4)); }); });
} }
(void)({ const Value t220183 = P15_94193; ({ const Value t220184[] = {g_94195, Value(0.4), TX(2576), Value(0.8)}; invoke(t220183, NM(204), SITE(140633), t220184, uint32_t(4)); }); });
Value L3_94196 = TX(11822);
(void)({ const Value t220185 = P15_94193; ({ const Value t220186[] = {L3_94196, TX(242)}; invoke(t220185, NM(127), SITE(140634), t220186, uint32_t(2)); }); });
(void)({ const Value t220187 = P15_94193; ({ const Value t220188[] = {TX(212), L3_94196, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t220187, NM(287), SITE(140635), t220188, uint32_t(3)); }); });
if (!truthy(({ const Value t220189[] = {P15_94193, TX(212)}; call(G.on2_4270, undefined, t220189, uint32_t(2)); }))) {
{
(void)({ const Value t220190 = P15_94193; ({ const Value t220191[] = {L3_94196, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t220190, NM(1869), SITE(140636), t220191, uint32_t(4)); }); });
(void)({ const Value t220192 = P15_94193; ({ const Value t220193[] = {({ const Value t220194[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4267, undefined, t220194, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t220192, NM(127), SITE(140637), t220193, uint32_t(2)); }); });
(void)({ const Value t220195 = P15_94193; ({ const Value t220196[] = {({ const Value t220197[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4267, undefined, t220197, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(263), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t220195, NM(1869), SITE(140638), t220196, uint32_t(4)); }); });
(void)({ const Value t220198 = P15_94193; ({ const Value t220199[] = {({ const Value t220200[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_4267, undefined, t220200, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t220198, NM(127), SITE(140639), t220199, uint32_t(2)); }); });
(void)({ const Value t220201 = P15_94193; ({ const Value t220202[] = {({ const Value t220203[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4267, undefined, t220203, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t220201, NM(127), SITE(140640), t220202, uint32_t(2)); }); });
(void)({ const Value t220204 = P15_94193; ({ const Value t220205[] = {({ const Value t220206[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4267, undefined, t220206, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(263), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t220204, NM(1869), SITE(140641), t220205, uint32_t(4)); }); });
(void)({ const Value t220207 = P15_94193; ({ const Value t220208[] = {({ const Value t220209[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_4267, undefined, t220209, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t220207, NM(127), SITE(140642), t220208, uint32_t(2)); }); });
(void)({ const Value t220210 = P15_94193; ({ const Value t220211[] = {TX(11823), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t220210, NM(127), SITE(140643), t220211, uint32_t(3)); }); });
}
}
(void)({ const Value t220212 = P15_94193; ({ const Value t220213[] = {TX(11824), TX(263), Value(0.3)}; invoke(t220212, NM(127), SITE(140644), t220213, uint32_t(3)); }); });
(void)({ const Value t220214 = P15_94193; ({ const Value t220215[] = {L3_94196, Value(0.5), TX(242), Value(0.9)}; invoke(t220214, NM(570), SITE(140645), t220215, uint32_t(4)); }); });
(void)({ const Value t220216 = P15_94193; ({ const Value t220217[] = {TX(11825), Value(0.5), TX(2576), Value(0.8)}; invoke(t220216, NM(570), SITE(140646), t220217, uint32_t(4)); }); });
(void)({ const Value t220218 = P15_94193; ({ const Value t220219[] = {({ const Value t220220[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_4264, undefined, t220220, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t220218, NM(266), SITE(140647), t220219, uint32_t(4)); }); });
(void)({ const Value t220221 = P15_94193; ({ const Value t220222[] = {TX(11826), TX(356)}; invoke(t220221, NM(127), SITE(140648), t220222, uint32_t(2)); }); });
(void)({ const Value t220223 = P15_94193; ({ const Value t220224[] = {TX(11827), TX(242)}; invoke(t220223, NM(127), SITE(140649), t220224, uint32_t(2)); }); });
(void)({ const Value t220225 = P15_94193; ({ const Value t220226[] = {TX(1937), TX(11828), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t220225, NM(287), SITE(140650), t220226, uint32_t(3)); }); });
{ double x_94200 = 70.4;
for (; (x_94200 < 79.0); (void)(x_94200 = (x_94200 + 1.5))) {
(void)({ const Value t220228 = P15_94193; ({ const Value t220229[] = {glue({TX(260), Value(x_94200), TX(11829), Value(x_94200), TX(11830)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t220228, NM(570), SITE(140651), t220229, uint32_t(4)); }); });
} }
(void)({ const Value t220230 = P15_94193; ({ const Value t220231[] = {TX(11831), TX(242)}; invoke(t220230, NM(127), SITE(140652), t220231, uint32_t(2)); }); });
(void)({ const Value t220232 = P15_94193; ({ const Value t220233[] = {TX(11832), Value(0.4), TX(2576), Value(0.45)}; invoke(t220232, NM(570), SITE(140653), t220233, uint32_t(4)); }); });
(void)({ const Value t220234 = P15_94193; ({ const Value t220235[] = {TX(11833), TX(289), Value(0.3)}; invoke(t220234, NM(127), SITE(140654), t220235, uint32_t(3)); }); });
Value m3_94197 = TX(11834);
(void)({ const Value t220236 = P15_94193; ({ const Value t220237[] = {m3_94197, TX(242)}; invoke(t220236, NM(202), SITE(140655), t220237, uint32_t(2)); }); });
(void)({ const Value t220238 = P15_94193; ({ const Value t220239[] = {TX(11835), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t220238, NM(266), SITE(140656), t220239, uint32_t(4)); }); });
{ double y_94201 = 29.8;
for (; (y_94201 < 42.6); (void)(y_94201 = (y_94201 + 1.7))) {
(void)({ const Value t220241 = P15_94193; ({ const Value t220242[] = {glue({TX(11836), Value(y_94201), TX(11837), Value(y_94201)}), Value(0.7), TX(242), Value(0.75)}; invoke(t220241, NM(204), SITE(140657), t220242, uint32_t(4)); }); });
} }
(void)({ const Value t220243 = P15_94193; ({ const Value t220244[] = {TX(11838), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t220243, NM(127), SITE(140658), t220244, uint32_t(2)); }); });
(void)({ const Value t220245 = P15_94193; ({ const Value t220246[] = {m3_94197, Value(0.5), TX(2576), Value(0.8)}; invoke(t220245, NM(204), SITE(140659), t220246, uint32_t(4)); }); });
(void)({ const Value t220247 = P15_94193; ({ const Value t220248[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t220247, NM(631), SITE(140660), t220248, uint32_t(4)); }); });
(void)({ const Value t220249 = P15_94193; ({ const Value t220250[] = {TX(11839), TX(242)}; invoke(t220249, NM(127), SITE(140661), t220250, uint32_t(2)); }); });
(void)({ const Value t220251 = P15_94193; ({ const Value t220252[] = {TX(11840), Value(0.8), TX(356)}; invoke(t220251, NM(570), SITE(140662), t220252, uint32_t(3)); }); });
(void)({ const Value t220253 = P15_94193; ({ const Value t220254[] = {TX(11841), Value(0.4), TX(2576), Value(0.5)}; invoke(t220253, NM(204), SITE(140663), t220254, uint32_t(4)); }); });
Value li_94198 = TX(11842);
(void)({ const Value t220255 = P15_94193; ({ const Value t220256[] = {li_94198, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t220255, NM(202), SITE(140664), t220256, uint32_t(2)); }); });
(void)({ const Value t220257 = P15_94193; ({ const Value t220258[] = {li_94198, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t220257, NM(266), SITE(140665), t220258, uint32_t(4)); }); });
(void)({ const Value t220259 = P15_94193; ({ const Value t220260[] = {TX(11843), Value(0.5), TX(2576), Value(0.5)}; invoke(t220259, NM(570), SITE(140666), t220260, uint32_t(4)); }); });
return undefined;
}
// g 132782
Value f16015(double d_94582) { Globals& G = *now_; 
return ({ const Value t222725[] = {glue({TX(2598), Value((61.0 - d_94582)), TX(12284), Value((61.4 - d_94582)), TX(2599), Value((88.0 + d_94582)), TX(1), Value((61.5 - d_94582)), TX(231), Value((90.0 + d_94582)), TX(1), Value((62.6 - d_94582)), TX(231), Value((90.6 + d_94582)), TX(12316), Value((90.4 + d_94582)), TX(12317), Value((90.0 + d_94582)), TX(1), Value((78.6 + d_94582)), TX(231), Value((88.0 + d_94582)), TX(1), Value((79.6 + d_94582)), TX(12287), Value((79.8 + d_94582)), TX(12318), Value((80.6 + d_94582)), TX(9183), Value((80.8 + d_94582)), TX(2627), Value((80.8 + d_94582))})}; call(G.sym_4232, undefined, t222725, uint32_t(1)); });
}
// dash 132837
Value w16018(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94591 = c[0]; 
Value T5_94592 = TX(12331);
(void)({ const Value t222739 = P15_94591; ({ const Value t222740[] = {T5_94592, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t222739, NM(202), SITE(141634), t222740, uint32_t(2)); }); });
(void)({ const Value t222741 = P15_94591; ({ const Value t222742[] = {TX(12332), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t222741, NM(266), SITE(141635), t222742, uint32_t(4)); }); });
Value A3_94593 = TX(12333);
(void)({ const Value t222743[] = {P15_94591, A3_94593, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_4300, undefined, t222743, uint32_t(6)); });
(void)({ const Value t222744 = P15_94591; ({ const Value t222745[] = {A3_94593, Value(0.5), TX(2619), Value(0.85)}; invoke(t222744, NM(204), SITE(141636), t222745, uint32_t(4)); }); });
for (Walk t222746(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t222746.next();) { const Value t222747 = listOf(t222746.now()); Value x_94596 = element(t222747, 0.0); Value y_94597 = element(t222747, 1.0);
{
(void)({ const Value t222748 = P15_94591; ({ const Value t222749[] = {({ const Value t222750[] = {x_94596, y_94597, Value(0.5)}; call(G.ell_4234, undefined, t222750, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t222748, NM(202), SITE(141637), t222749, uint32_t(2)); }); });
(void)({ const Value t222751 = P15_94591; ({ const Value t222752[] = {({ const Value t222753[] = {x_94596, y_94597, Value(0.5)}; call(G.ell_4234, undefined, t222753, uint32_t(3)); }), Value(0.15), TX(2619), Value(0.7)}; invoke(t222751, NM(204), SITE(141638), t222752, uint32_t(4)); }); });
}
}
for (Walk t222754(listed({Value((-42.0)), Value((-37.2))})); t222754.next();) { Value x_94598 = t222754.now();
{
(void)({ const Value t222755[] = {P15_94591, x_94598, Value((-26.0))}; call(G.rocker_4301, undefined, t222755, uint32_t(3)); });
}
}
(void)({ const Value t222756 = P15_94591; ({ const Value t222757[] = {({ const Value t222758[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4235, undefined, t222758, uint32_t(5)); }), TX(242)}; invoke(t222756, NM(202), SITE(141639), t222757, uint32_t(2)); }); });
(void)({ const Value t222759 = P15_94591; ({ const Value t222760[] = {({ const Value t222761[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_4235, undefined, t222761, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t222759, NM(202), SITE(141640), t222760, uint32_t(2)); }); });
(void)({ const Value t222762 = P15_94591; ({ const Value t222763[] = {({ const Value t222764[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4235, undefined, t222764, uint32_t(5)); }), Value(0.3), TX(2619), Value(0.85)}; invoke(t222762, NM(204), SITE(141641), t222763, uint32_t(4)); }); });
(void)({ const Value t222765[] = {P15_94591, Value((-37.2)), Value((-32.6))}; call(G.rocker_4301, undefined, t222765, uint32_t(3)); });
(void)({ const Value t222766[] = {P15_94591, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_4301, undefined, t222766, uint32_t(5)); });
(void)({ const Value t222767[] = {P15_94591, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_4301, undefined, t222767, uint32_t(5)); });
Value B13_94594 = TX(12334); Value G17_94595 = TX(12335);
(void)({ const Value t222768[] = {P15_94591, B13_94594, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_4300, undefined, t222768, uint32_t(6)); });
(void)({ const Value t222769[] = {P15_94591, G17_94595, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_4300, undefined, t222769, uint32_t(6)); });
(void)({ const Value t222770 = P15_94591; ({ const Value t222771[] = {G17_94595, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t222770, NM(266), SITE(141642), t222771, uint32_t(4)); }); });
(void)({ const Value t222772 = P15_94591; ({ const Value t222773[] = {TX(12336), Value(0.5), TX(2619), Value(0.8)}; invoke(t222772, NM(204), SITE(141643), t222773, uint32_t(4)); }); });
(void)({ const Value t222774 = P15_94591; ({ const Value t222775[] = {({ const Value t222776[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4235, undefined, t222776, uint32_t(5)); }), TX(242)}; invoke(t222774, NM(202), SITE(141644), t222775, uint32_t(2)); }); });
(void)({ const Value t222777 = P15_94591; ({ const Value t222778[] = {({ const Value t222779[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4235, undefined, t222779, uint32_t(5)); }), Value(0.3), TX(2619), Value(0.8)}; invoke(t222777, NM(204), SITE(141645), t222778, uint32_t(4)); }); });
(void)({ const Value t222780 = P15_94591; ({ const Value t222781[] = {({ const Value t222782[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_4235, undefined, t222782, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t222780, NM(202), SITE(141646), t222781, uint32_t(2)); }); });
(void)({ const Value t222783 = P15_94591; ({ const Value t222784[] = {TX(12337), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t222783, NM(204), SITE(141647), t222784, uint32_t(4)); }); });
{ double i_94599 = 0.0;
for (; (i_94599 < 5.0); (i_94599 = (i_94599 + 1.0))) {
(void)({ const Value t222786 = P15_94591; ({ const Value t222787[] = {({ const Value t222788[] = {Value((30.8 + (i_94599 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_4235, undefined, t222788, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t222786, NM(202), SITE(141648), t222787, uint32_t(2)); }); });
} }
for (Walk t222789(listed({Value(27.8), Value(41.4)})); t222789.next();) { Value x_94600 = t222789.now();
{
(void)({ const Value t222790 = P15_94591; ({ const Value t222791[] = {({ const Value t222792[] = {x_94600, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t222792, uint32_t(5)); }), TX(2619)}; invoke(t222790, NM(202), SITE(141649), t222791, uint32_t(2)); }); });
(void)({ const Value t222793 = P15_94591; ({ const Value t222794[] = {glue({TX(260), x_94600, TX(12338)}), Value(0.3), TX(242), Value(0.7)}; invoke(t222793, NM(204), SITE(141650), t222794, uint32_t(4)); }); });
}
}
(void)({ const Value t222795 = P15_94591; ({ const Value t222796[] = {TX(12339), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t222795, NM(202), SITE(141651), t222796, uint32_t(2)); }); });
(void)({ const Value t222797 = P15_94591; ({ const Value t222798[] = {TX(12340), Value(0.4), TX(242), Value(0.8)}; invoke(t222797, NM(204), SITE(141652), t222798, uint32_t(4)); }); });
(void)({ const Value t222799[] = {P15_94591, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2619)}; call(G.slats2_4261, undefined, t222799, uint32_t(7)); });
(void)({ const Value t222800[] = {P15_94591, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2619)}; call(G.slats2_4261, undefined, t222800, uint32_t(7)); });
(void)({ const Value t222801 = P15_94591; ({ const Value t222802[] = {TX(12341), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t222801, NM(202), SITE(141653), t222802, uint32_t(2)); }); });
(void)({ const Value t222803 = P15_94591; ({ const Value t222804[] = {TX(12342), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t222803, NM(266), SITE(141654), t222804, uint32_t(4)); }); });
(void)({ const Value t222805 = P15_94591; ({ const Value t222806[] = {TX(12343), Value(0.4), TX(242), Value(0.8)}; invoke(t222805, NM(204), SITE(141655), t222806, uint32_t(4)); }); });
(void)({ const Value t222807 = P15_94591; ({ const Value t222808[] = {({ const Value t222809[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_4234, undefined, t222809, uint32_t(3)); }), TX(2619)}; invoke(t222807, NM(202), SITE(141656), t222808, uint32_t(2)); }); });
(void)({ const Value t222810 = P15_94591; ({ const Value t222811[] = {({ const Value t222812[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_4234, undefined, t222812, uint32_t(3)); }), TX(242)}; invoke(t222810, NM(202), SITE(141657), t222811, uint32_t(2)); }); });
(void)({ const Value t222813 = P15_94591; ({ const Value t222814[] = {TX(12344), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t222813, NM(266), SITE(141658), t222814, uint32_t(4)); }); });
(void)({ const Value t222815 = P15_94591; ({ const Value t222816[] = {({ const Value t222817[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_4234, undefined, t222817, uint32_t(3)); }), TX(242)}; invoke(t222815, NM(202), SITE(141659), t222816, uint32_t(2)); }); });
(void)({ const Value t222818 = P15_94591; ({ const Value t222819[] = {({ const Value t222820[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_4234, undefined, t222820, uint32_t(3)); }), TX(2619)}; invoke(t222818, NM(202), SITE(141660), t222819, uint32_t(2)); }); });
(void)({ const Value t222821 = P15_94591; ({ const Value t222822[] = {TX(12345), Value(0.3), TX(242), Value(0.9)}; invoke(t222821, NM(204), SITE(141661), t222822, uint32_t(4)); }); });
(void)({ const Value t222823[] = {P15_94591, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_4240, undefined, t222823, uint32_t(5)); });
return undefined;
}
// q2 133956
Value f16050(Value p_94895, Value s2_94892) { 
return ({ const Value t224829 = p_94895; ({ const Value t224830[] = {Value(function(w16051, "", 1, {s2_94892}, 2))}; invoke(t224829, NM(16), SITE(142452), t224830, uint32_t(1)); }); });
}
// draw 136359
Value w16165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95607 = c[0]; Value L3_95608 = c[1]; Value X_95609 = c[2]; 
const Value t229277 = listOf(({ const Value t229276[] = {P15_95607, L3_95608, X_95609, made(SHAPE(2161), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_4367, undefined, t229276, uint32_t(4)); })); Value x_95610 = element(t229277, 0.0); Value y_95611 = element(t229277, 1.0);
(void)({ const Value t229278[] = {P15_95607, ({ const Value t229279[] = {Value((num(x_95610) * 0.6)), Value(0.0), Value((num(x_95610) * 0.36)), Value((num(y_95611) - 3.0))}; call(G.two7_4364, undefined, t229279, uint32_t(4)); }), Value(0.24)}; call(G.fold_4357, undefined, t229278, uint32_t(3)); });
return undefined;
}
// function 137704
Value w16355(const Call& c) { Globals& G = *now_; (void)c;   const Value K_96304 = c.fn->held_()[0]; const Value g_96331 = c.fn->held_()[1];   
return f1777(K_96304, ({ Value t231038 = get(g_96331, NM(78), SITE(145114)); (num(t231038) - G.SIGN2_1582); }), g_96331);
}
// put 138982
Value w16451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97034 = c[0]; Value s2_97035 = c[1]; Value o_97036 = c[2]; Value d_97037 = c[3]; 
Value i_97038 = get(self, NM(146), SITE(146431)); double j_97039 = (num(i_97038) * G.RP_4466); Value P15_97040 = get(self, NM(794), SITE(146432));
(void)({ const double t232624 = ({ Value t232623 = add(i_97038, Value(1.0)); Jmod(num(t232623), G.NR_4465); }); set(self, NM(146), Value(t232624), SITE(146433)); t232624; });
{ double e_97041 = 0.0;
for (; (e_97041 < 2.0); (e_97041 = (e_97041 + 1.0))) {
if (equal(({ Value t232626 = get(self, NM(132), SITE(146434)); element(t232626, e_97041); }), i_97038)) {
(void)({ Value t232628 = get(self, NM(132), SITE(146435)); ({ const double t232627 = (-1.0); put(t232628, Value(e_97041), Value(t232627)); t232627; }); });
}
} }
(void)({ const Value t232630 = ({ const Value t232629 = s2_97035; put(P15_97040, Value((j_97039 + 3.0)), t232629); t232629; }); put(P15_97040, Value(j_97039), t232630); t232630; });
(void)({ const Value t232632 = ({ const Value t232631 = o_97036; put(P15_97040, Value((j_97039 + 4.0)), t232631); t232631; }); put(P15_97040, Value((j_97039 + 1.0)), t232632); t232632; });
(void)({ const Value t232634 = ({ const Value t232633 = d_97037; put(P15_97040, Value((j_97039 + 5.0)), t232633); t232633; }); put(P15_97040, Value((j_97039 + 2.0)), t232634); t232634; });
(void)({ const Value t232635 = a2_97034; put(P15_97040, Value((j_97039 + 6.0)), t232635); t232635; });
(void)({ const Value t232636 = get(self, NM(154), SITE(146436)); put(P15_97040, Value((j_97039 + 7.0)), t232636); t232636; });
(void)({ Value t232642 = get(self, NM(561), SITE(146439)); ({ const double t232641 = ({ const Value t232637 = self; const Value t232639 = get(t232637, NM(1379), SITE(146437)); const double t232640 = (num(t232639) + 1.0); set(t232637, NM(1379), Value(t232640), SITE(146438)); t232640; }); put(t232642, i_97038, Value(t232641)); t232641; }); });
({ const Value t232643 = self; const Value t232645 = get(t232643, NM(1888), SITE(146440)); const double t232646 = (num(t232645) + 1.0); set(t232643, NM(1888), Value(t232646), SITE(146441)); t232646; });
return i_97038;
}
// constructor 139336
Value w16465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232773 = Value(array()); set(self, NM(204), t232773, SITE(146527)); t232773; });
(void)({ const Value t232774 = null; set(self, NM(994), t232774, SITE(146528)); t232774; });
(void)({ const double t232775 = 0.0; set(self, NM(565), Value(t232775), SITE(146529)); t232775; });
(void)({ const double t232776 = 0.0; set(self, NM(769), Value(t232776), SITE(146530)); t232776; });
(void)({ const Value t232777 = null; set(self, NM(188), t232777, SITE(146531)); t232777; });
(void)({ const double t232778 = 0.0; set(self, NM(143), Value(t232778), SITE(146532)); t232778; });
(void)({ const double t232779 = 0.0; set(self, NM(563), Value(t232779), SITE(146533)); t232779; });
(void)({ const double t232780 = 0.0; set(self, NM(115), Value(t232780), SITE(146534)); t232780; });
(void)({ const double t232781 = 0.0; set(self, NM(2828), Value(t232781), SITE(146535)); t232781; });
(void)({ const double t232783 = ({ const double t232782 = 0.0; set(self, NM(3402), Value(t232782), SITE(146536)); t232782; }); set(self, NM(3403), Value(t232783), SITE(146537)); t232783; });
return self;
}
// function 140698
Value w16594(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_97798 = c[0]; Value i_97799 = c[1]; 
return add(v2_97798, element(get(self, NM(954), SITE(148524)), i_97799));
}
// door 142053
Value w16727(const Call& c) { (void)c;     Value D10_98568 = c[0]; 
(void)({ const Value t237063 = D10_98568; ({ const Value t237064[] = {TX(13692), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t237063, NM(202), SITE(149867), t237064, uint32_t(2)); }); });
(void)({ const Value t237065 = D10_98568; ({ const Value t237066[] = {TX(13692), Value(0.4), TX(242), Value(0.7)}; invoke(t237065, NM(48), SITE(149868), t237066, uint32_t(4)); }); });
(void)({ const Value t237067 = D10_98568; ({ const Value t237068[] = {TX(13693), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t237067, NM(204), SITE(149869), t237068, uint32_t(4)); }); });
(void)({ const Value t237069 = D10_98568; ({ const Value t237070[] = {TX(13694), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t237069, NM(202), SITE(149870), t237070, uint32_t(4)); }); });
(void)({ const Value t237071 = D10_98568; ({ const Value t237072[] = {TX(13695), TX(242), Value(0.85), Value(1.5)}; invoke(t237071, NM(202), SITE(149871), t237072, uint32_t(4)); }); });
(void)({ const Value t237073 = D10_98568; ({ const Value t237074[] = {TX(13696), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t237073, NM(202), SITE(149872), t237074, uint32_t(4)); }); });
(void)({ const Value t237075 = D10_98568; ({ const Value t237076[] = {TX(13696), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})}), Value(3.0)}; invoke(t237075, NM(266), SITE(149873), t237076, uint32_t(3)); }); });
(void)({ const Value t237077 = D10_98568; ({ const Value t237078[] = {TX(13697), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t237077, NM(202), SITE(149874), t237078, uint32_t(2)); }); });
(void)({ const Value t237079 = D10_98568; ({ const Value t237080[] = {TX(13697), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t237079, NM(48), SITE(149875), t237080, uint32_t(4)); }); });
return undefined;
}
// door 142591
Value w16762(const Call& c) { (void)c;     Value D10_98677 = c[0]; 
(void)({ const Value t237746 = D10_98677; ({ const Value t237747[] = {TX(13782), Value(0.4), TX(242), Value(0.5)}; invoke(t237746, NM(204), SITE(150193), t237747, uint32_t(4)); }); });
Value I2_98678 = TX(13786);
(void)({ const Value t237748 = D10_98677; ({ const Value t237749[] = {I2_98678, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t237748, NM(202), SITE(150194), t237749, uint32_t(2)); }); });
(void)({ const Value t237750 = D10_98677; ({ const Value t237751[] = {I2_98678, listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t237750, NM(266), SITE(150195), t237751, uint32_t(2)); }); });
(void)({ const Value t237752 = D10_98677; ({ const Value t237753[] = {I2_98678, Value(0.4), TX(242), Value(0.6)}; invoke(t237752, NM(48), SITE(150196), t237753, uint32_t(4)); }); });
(void)({ const Value t237754 = D10_98677; ({ const Value t237755[] = {({ const Value t237756 = D10_98677; ({ const Value t237757[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t237756, NM(113), SITE(150197), t237757, uint32_t(5)); }); }), TX(242)}; invoke(t237754, NM(202), SITE(150198), t237755, uint32_t(2)); }); });
(void)({ const Value t237758 = D10_98677; ({ const Value t237759[] = {({ const Value t237760 = D10_98677; ({ const Value t237761[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t237760, NM(113), SITE(150199), t237761, uint32_t(5)); }); }), TX(2603), Value(1.0), Value(1.4)}; invoke(t237758, NM(202), SITE(150200), t237759, uint32_t(4)); }); });
(void)({ const Value t237762 = D10_98677; ({ const Value t237763[] = {TX(13787), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t237762, NM(202), SITE(150201), t237763, uint32_t(4)); }); });
(void)({ const Value t237764 = D10_98677; ({ const Value t237765[] = {TX(13788), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t237764, NM(204), SITE(150202), t237765, uint32_t(5)); }); });
for (Walk t237766(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t237766.next();) { const Value t237767 = listOf(t237766.now()); Value x_98679 = element(t237767, 0.0); Value y_98680 = element(t237767, 1.0);
(void)({ const Value t237768 = D10_98677; ({ const Value t237769[] = {({ const Value t237770 = D10_98677; ({ const Value t237771[] = {x_98679, y_98680, add(x_98679, Value(3.6)), add(y_98680, Value(2.0)), Value(0.4)}; invoke(t237770, NM(113), SITE(150203), t237771, uint32_t(5)); }); }), TX(242), Value(0.9), Value(6.3)}; invoke(t237768, NM(202), SITE(150204), t237769, uint32_t(4)); }); });
}
(void)({ const Value t237772 = D10_98677; ({ const Value t237773[] = {TX(13789), TX(242), Value(0.8), Value(6.3)}; invoke(t237772, NM(202), SITE(150205), t237773, uint32_t(4)); }); });
(void)({ const Value t237774 = D10_98677; ({ const Value t237775[] = {TX(13790), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t237774, NM(202), SITE(150206), t237775, uint32_t(4)); }); });
(void)({ const Value t237776 = D10_98677; ({ const Value t237777[] = {TX(13790), Value(0.4), TX(242), Value(0.6), Value(3.0)}; invoke(t237776, NM(48), SITE(150207), t237777, uint32_t(5)); }); });
(void)({ const Value t237778 = D10_98677; ({ const Value t237779[] = {({ const Value t237780 = D10_98677; ({ const Value t237781[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t237780, NM(15), SITE(150208), t237781, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t237778, NM(202), SITE(150209), t237779, uint32_t(4)); }); });
return undefined;
}
// seat2 142999
Value w16789(const Call& c) { Globals& G = *now_; (void)c;     Value i_98781 = c[0]; 
Value C6_98782 = ({ Value t238228; t238228 = ({ const Value t238229 = element(G.ENDS2_4370, i_98781); if (t238229.none()) goto L238227; get(t238229, NM(1489), SITE(150437)); }); L238227: t238228; });
return Value((truthy(({ const bool t238230 = !truthy(C6_98782); t238230 ? Value(t238230) : get(element(G.ENDS2_4370, i_98781), NM(573), SITE(150440)); })) ? 0.0 : (equal(get(C6_98782, NM(115), SITE(150439)), TX(13)) ? (-0.35) : (equal(get(C6_98782, NM(115), SITE(150438)), TX(9)) ? 0.35 : 0.0))));
}
// function 143094
Value w16809(const Call& c) { (void)c;   const Value L3_98818 = c.fn->held_()[0];  Value v_98819 = c[0]; 
Value q2_98820 = ({ const Value t238287 = L3_98818; ({ const Value t238288[] = {v_98819}; invoke(t238287, NM(297), SITE(150495), t238288, uint32_t(1)); }); });
return ({ const Value t238289 = q2_98820; ({ const Value t238290[] = {Value(function(w16810, "", 2, {v_98819, L3_98818}, 2))}; invoke(t238289, NM(16), SITE(150496), t238290, uint32_t(1)); }); });
}
// leafOf 143946
Value w16870(const Call& c) { Globals& G = *now_; (void)c;     Value i_99183 = c[0]; 
if (({ Value t239170 = element(G.LEAF5_4652, i_99183); !equal(t239170, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_4652, i_99183);
}
Value d_99184 = element(G.DOORS_4631, i_99183);
if (!truthy(d_99184)) {
return ({ const Value t239171 = null; put(G.LEAF5_4652, i_99183, t239171); t239171; });
}
Value l_99186 = f16871(get(d_99184, NM(204), SITE(151340))); Value r_99187 = f16871(get(d_99184, NM(158), SITE(151341))); double belt2_99188 = (num(get(d_99184, NM(812), SITE(151342))) / 100.0); Value low9_99189 = ({ const Value t239172 = r_99187; ({ const Value t239173[] = {Value(function(w16874, "", 1, {Value(belt2_99188)}, 2))}; invoke(t239172, NM(53), SITE(151343), t239173, uint32_t(1)); }); });
return ({ Value t239192 = G.LEAF5_4652; ({ const Value t239191 = made(SHAPE(2255), {l_99186, r_99187, Value(belt2_99188), get(d_99184, NM(664), SITE(151344)), get(d_99184, NM(716), SITE(151345)), get(d_99184, NM(665), SITE(151346)), f16871(get(d_99184, NM(1318), SITE(151347))), f16871(get(d_99184, NM(677), SITE(151348))), Value(({ Value t239174 = element(element(l_99186, 0.0), 1.0); Jmin(num(t239174), num(element(element(r_99187, 0.0), 1.0))); })), Value(({ Value t239179 = element(({ const Value t239175 = l_99186; ({ const Value t239176[] = {Value((-1.0))}; invoke(t239175, NM(54), SITE(151349), t239176, uint32_t(1)); }); }), 1.0); Jmax(num(t239179), num(element(({ const Value t239177 = r_99187; ({ const Value t239178[] = {Value((-1.0))}; invoke(t239177, NM(54), SITE(151350), t239178, uint32_t(1)); }); }), 1.0))); })), ({ const Value t239180 = global(NM(14), SITE(151351)); ({ Arr* t239181 = array(1); spread(t239181, ({ const Value t239182 = l_99186; ({ const Value t239183[] = {Value(function(w16875, "", 1, {}, 2))}; invoke(t239182, NM(16), SITE(151352), t239183, uint32_t(1)); }); })); const Value t239181r = invoke(t239180, NM(252), SITE(151353), t239181->a, uint32_t(t239181->n)); keep(t239181); t239181r; }); }), ({ const Value t239184 = global(NM(14), SITE(151354)); ({ Arr* t239185 = array(1); spread(t239185, ({ const Value t239186 = r_99187; ({ const Value t239187[] = {Value(function(w16876, "", 1, {}, 2))}; invoke(t239186, NM(16), SITE(151355), t239187, uint32_t(1)); }); })); const Value t239185r = invoke(t239184, NM(251), SITE(151356), t239185->a, uint32_t(t239185->n)); keep(t239185); t239185r; }); }), Value(({ Value t239190 = ({ const Value t239188 = low9_99189; ({ const Value t239189[] = {Value(function(w16877, "", 2, {}, 2)), Value(0.0)}; invoke(t239188, NM(470), SITE(151357), t239189, uint32_t(2)); }); }); (num(t239190) / num(lengthOf(low9_99189, SITE(151358)))); }))}); put(t239192, i_99183, t239191); t239191; }); });
}
// stand 146661
Value w17062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100326 = c[0]; Value u_100327 = c[1]; Value h4_100328 = c[2]; Value pitch_100329 = c[3]; Value heave_100330 = c[4]; Value lie2_100331 = c[5]; 
Value C6_100332 = get(self, NM(160), SITE(154300)); Value s2_100333 = get(self, NM(137), SITE(154301)); double big3_100334 = Jmin(1.0, num(h4_100328)); Value k_100335 = get(C6_100332, NM(57), SITE(154302)); double heavy_100336 = ((equal(k_100335, TX(1615)) || equal(k_100335, TX(3049))) ? 0.35 : 1.0); double sw_100337 = (1.0 - std::exp(((-Jmax(0.0, (num(u_100327) - 0.03))) * 5.5))); double way3_100338 = ({ const double t242791 = (less(element(s2_100333, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(111), Value(t242791), SITE(154303)); t242791; });
(void)({ const double t242792 = ((((way3_100338 * (0.06 + (0.17 * std::fabs(num(element(s2_100333, 0.0)))))) * big3_100334) * sw_100337) * heavy_100336); set(p_100326, NM(767), Value(t242792), SITE(154304)); t242792; });
(void)({ const double t242795 = ({ double t242794 = (-std::sin(num(get(p_100326, NM(767), SITE(154305))))); (t242794 * ({ double t242793 = (num(get(C6_100332, NM(59), SITE(154306))) / 2.0); (t242793 - num(get(p_100326, NM(1906), SITE(154307)))); })); }); set(p_100326, NM(115), Value(t242795), SITE(154308)); t242795; });
(void)({ const double t242798 = ({ double t242797 = ({ double t242796 = ((((way3_100338 * 0.1) * big3_100334) * heavy_100336) * std::exp(((-num(u_100327)) * 2.6))); (t242796 * std::sin(((num(u_100327) * G.TAU63_4723) * 1.35))); }); (t242797 + ((num(element(s2_100333, 1.0)) * 0.012) * big3_100334)); }); set(p_100326, NM(565), Value(t242798), SITE(154309)); t242798; });
(void)({ const Value t242799 = heave_100330; set(p_100326, NM(664), t242799, SITE(154310)); t242799; });
if (truthy(pitch_100329)) {
(void)({ const Value t242800 = self; ({ const Value t242801[] = {p_100326, pitch_100329, get(C6_100332, NM(387), SITE(154311))}; invoke(t242800, NM(617), SITE(154312), t242801, uint32_t(3)); }); });
}
if (less(lie2_100331, Value(0.0), 1)) {
{
(void)({ const double t242803 = ({ double t242802 = ((way3_100338 * num(lie2_100331)) * 82.0); (t242802 * G.D7_4724); }); set(p_100326, NM(565), Value(t242803), SITE(154313)); t242803; });
(void)({ const Value t242804 = p_100326; const Value t242806 = get(t242804, NM(664), SITE(154314)); const Value t242807 = add(t242806, Value((0.16 * num(lie2_100331)))); set(t242804, NM(664), t242807, SITE(154315)); t242807; });
(void)({ const Value t242808 = p_100326; const Value t242810 = get(t242808, NM(190), SITE(154316)); const double t242811 = (num(t242810) * (1.0 - num(lie2_100331))); set(t242808, NM(190), Value(t242811), SITE(154317)); t242811; });
}
}
return undefined;
}
// esc 148325
Value w17185(const Call& c) { (void)c;     Value s2_101216 = c[0]; 
return ({ const Value t245314 = ({ const Value t245312 = Value(toStr(s2_101216)); ({ const Value t245313[] = {regex(TX(13945), "g"), TX(13946)}; invoke(t245312, NM(1573), SITE(156774), t245313, uint32_t(2)); }); }); ({ const Value t245315[] = {regex(TX(13947), "g"), TX(13948)}; invoke(t245314, NM(1573), SITE(156775), t245315, uint32_t(2)); }); });
}
// tidy 148614
Value f17246(Value side7_101304) { 
for (Keys t245594(side7_101304); t245594.next();) { Value d_101321 = t245594.now();
{
(void)({ const Value t245595 = element(side7_101304, d_101321); invoke(t245595, NM(2444), SITE(157042), nullptr, uint32_t(0)); });
(void)eraseAt(side7_101304, d_101321);
}
}
return undefined;
}
// maybe 149725
Value w17344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101587 = c[0]; Value pri_101588 = c[1]; Value g_101589 = c[2]; Value o_101590 = c[3]; 
if (({ Value t246844 = ({ const Value t246841 = self; invoke(t246841, NM(1305), SITE(158262), nullptr, uint32_t(0)); }); less(t246844, Value((1.0 - ({ double t246843 = (1.0 - num(({ const Value t246842[] = {p_101587, Value(0.0), Value(0.98)}; call(G.lim2_4822, undefined, t246842, uint32_t(3)); }))); Jpow(t246843, (2.0 * num(get(self, NM(3688), SITE(158263))))); }))), 0); })) {
return ({ const Value t246845 = self; ({ const Value t246846[] = {pri_101588, g_101589, o_101590}; invoke(t246845, NM(1037), SITE(158264), t246846, uint32_t(3)); }); });
}
return undefined;
}
// function 149775
Value w17352(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_101622 = c[0]; 
return Value(((num(get(self, NM(153), SITE(158339))) - num(t_101622)) < 60.0));
}
// function 150245
Value w17492(const Call& c) { Globals& G = *now_; (void)c;     Value e_101890 = c[0]; 
return Value((({ double t248224 = ({ Value t248221 = ({ Value t248218 = ({ const Value t248216[] = {e_101890, TX(1982), TX(14156), TX(8133), TX(14158)}; call(G.at13_4830, undefined, t248216, uint32_t(5)); }); add(t248218, Value((0.5 * num(({ const Value t248217[] = {e_101890, TX(14157), TX(61)}; call(G.at13_4830, undefined, t248217, uint32_t(3)); }))))); }); (num(t248221) * num(({ const Value t248219 = e_101890; ({ const Value t248220[] = {Value((-1.0)), Value(4.0)}; invoke(t248219, NM(405), SITE(159311), t248220, uint32_t(2)); }); }))); }); (t248224 * num(({ const Value t248222 = e_101890; ({ const Value t248223[] = {Value(235.0), Value(95.0)}; invoke(t248222, NM(422), SITE(159312), t248223, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150287
Value w17530(const Call& c) { (void)c;     Value e_101928 = c[0]; 
return Value((({ double t248463 = ({ Value t248460 = ({ const Value t248456 = e_101928; ({ const Value t248457[] = {TX(3405)}; invoke(t248456, NM(54), SITE(159433), t248457, uint32_t(1)); }); }); (num(t248460) * num(({ const Value t248458 = e_101928; ({ const Value t248459[] = {Value((-3.0)), Value(2.0)}; invoke(t248458, NM(405), SITE(159434), t248459, uint32_t(2)); }); }))); }); (t248463 * num(({ const Value t248461 = e_101928; ({ const Value t248462[] = {Value(52.0), Value(196.0)}; invoke(t248461, NM(422), SITE(159435), t248462, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150289
Value w17532(const Call& c) { (void)c;     Value e_101930 = c[0]; 
return Value((({ double t248481 = ({ Value t248478 = ({ const Value t248474 = e_101930; ({ const Value t248475[] = {TX(1934), TX(61), TX(214)}; invoke(t248474, NM(54), SITE(159439), t248475, uint32_t(3)); }); }); (num(t248478) * num(({ const Value t248476 = e_101930; ({ const Value t248477[] = {Value((-1.0)), Value(3.0)}; invoke(t248476, NM(405), SITE(159440), t248477, uint32_t(2)); }); }))); }); (t248481 * num(add(Value(0.35), ({ const Value t248479 = e_101930; ({ const Value t248480[] = {Value(25.0), Value(195.0)}; invoke(t248479, NM(422), SITE(159441), t248480, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150472
Value w17653(const Call& c) { (void)c;     Value e_102059 = c[0]; 
return Value((({ Value t249212 = ({ const Value t249208 = e_102059; ({ const Value t249209[] = {TX(187)}; invoke(t249208, NM(54), SITE(159767), t249209, uint32_t(1)); }); }); (num(t249212) * num(({ const Value t249210 = e_102059; ({ const Value t249211[] = {Value((-5.0)), Value(0.0)}; invoke(t249210, NM(405), SITE(159768), t249211, uint32_t(2)); }); }))); }) * 1.3));
}
// function 150494
Value w17674(const Call& c) { (void)c;     Value e_102080 = c[0]; 
return Value(({ double t249384 = ({ double t249383 = ({ Value t249380 = ({ const Value t249376 = e_102080; ({ const Value t249377[] = {TX(14145), TX(61), TX(222), TX(1912), TX(2122)}; invoke(t249376, NM(54), SITE(159864), t249377, uint32_t(5)); }); }); (num(t249380) * num(({ const Value t249378 = e_102080; ({ const Value t249379[] = {Value((-3.0)), Value(2.0)}; invoke(t249378, NM(405), SITE(159865), t249379, uint32_t(2)); }); }))); }); (t249383 * num(add(Value(0.3), ({ const Value t249381 = e_102080; ({ const Value t249382[] = {Value(60.0), Value(240.0)}; invoke(t249381, NM(422), SITE(159866), t249382, uint32_t(2)); }); })))); }); (t249384 * (truthy(get(e_102080, NM(1794), SITE(159867))) ? 0.5 : 1.0)); }));
}
// function 150587
Value w17776(const Call& c) { Globals& G = *now_; (void)c;     Value e_102182 = c[0]; 
return Value(({ double t250083 = ({ double t250081 = ({ Value t250078 = ({ Value t250075 = get(e_102182, NM(352), SITE(160250)); add(t250075, Value((0.7 * num(get(e_102182, NM(3774), SITE(160251)))))); }); (num(t250078) * num(({ const Value t250076 = e_102182; ({ const Value t250077[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t250076, NM(422), SITE(160252), t250077, uint32_t(3)); }); }))); }); (t250081 * num(({ const Value t250079 = e_102182; ({ const Value t250080[] = {TX(2122), TX(14151), TX(61)}; invoke(t250079, NM(54), SITE(160253), t250080, uint32_t(3)); }); }))); }); (t250083 * num(({ const Value t250082[] = {get(e_102182, NM(135), SITE(160254)), Value(14.0), Value(20.0)}; call(G.up4_4850, undefined, t250082, uint32_t(3)); }))); }));
}
// i_ 150594
Value w17780(const Call& c) { (void)c;     Value z_102187 = c[0]; 
return (truthy(({ const Value t250092 = global(NM(597), SITE(160265)); ({ const Value t250093[] = {z_102187}; invoke(t250092, NM(1258), SITE(160266), t250093, uint32_t(1)); }); })) ? z_102187 : Value(600.0));
}
// function 151361
Value w17876(const Call& c) { (void)c;     const Value t251420 = c[0]; needObject(t251420); Value title_102539 = get(t251420, NM(82), SITE(161519)); Value by3_102540 = get(t251420, NM(1543), SITE(161520)); Value land2_102541 = get(t251420, NM(79), SITE(161521)); 
return made(SHAPE(2393), {title_102539, by3_102540, land2_102541});
}
// dim15 151789
Value f17921(Value v2_102729) { 
return ({ Value t252152; t252152 = ({ const Value t252153 = get(v2_102729, NM(188), SITE(162204)); if (t252153.none()) goto L252151; ({ const Value t252154[] = {TX(331)}; invoke(t252153, NM(614), SITE(162205), t252154, uint32_t(1)); }); }); L252151: t252152; });
}
// open11 152747
static Sleeper g18028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_103138 = c.fn->held_()[0]; const Value on13_103134 = c.fn->held_()[1]; const Value more8_103137 = c.fn->held_()[2]; Value who3_103158 = c[0]; Value name_103159 = c[1]; 
Value j_103160 = (co_await Wait{({ const Value t253567[] = {f18025(add(name_103159, TX(14258)))}; call(global(NM(1244), SITE(163544)), undefined, t253567, uint32_t(1)); })});
if (!truthy(get(j_103160, NM(1251), SITE(163545)))) {
co_return undefined;
}
Value d_103161 = (co_await Wait{({ const Value t253568 = j_103160; invoke(t253568, NM(1252), SITE(163546), nullptr, uint32_t(0)); })}); Value files_103162 = ({ const Value t253569 = get(d_103161, NM(715), SITE(163547)); truthy(t253569) ? t253569 : listed({add(name_103159, TX(14134))}); }); Value all6_103163 = ({ const Value t253570 = global(NM(51), SITE(163548)); ({ const Value t253571[] = {({ const Value t253572 = get(d_103161, NM(3687), SITE(163549)); truthy(t253572) ? t253572 : d_103161; })}; invoke(t253570, NM(52), SITE(163550), t253571, uint32_t(1)); }); });
for (Walk t253573(all6_103163); t253573.next();) { const Value t253574 = listOf(t253573.now()); Value id_103167 = element(t253574, 0.0); Value c2_103168 = element(t253574, 1.0);
(void)({ const Value t253582 = ({ const Value t253576 = get(self, NM(300), SITE(163551)); const Value t253577 = add(who3_103158, ({ const Value t253578 = id_103167; ({ const Value t253579[] = {Value(0.0), ({ const Value t253580 = id_103167; ({ const Value t253581[] = {TX(2873)}; invoke(t253580, NM(582), SITE(163552), t253581, uint32_t(1)); }); })}; invoke(t253578, NM(232), SITE(163553), t253579, uint32_t(2)); }); })); Value t253575 = element(t253576, t253577); if (!truthy(t253575)) { t253575 = Value(array()); put(t253576, t253577, t253575); } t253575; }); ({ const Value t253583[] = {({ const Value t253584 = element(c2_103168, 4.0); !t253584.none() ? t253584 : Value(0.2); })}; invoke(t253582, NM(2), SITE(163554), t253583, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t253585[] = {who3_103158, element(files_103162, 0.0), f18029(Value(0.0), all6_103163), ({ const Value t253586 = get(d_103161, NM(1627), SITE(163555)); truthy(t253586) ? t253586 : Value(24000.0); })}; call(take3_103138, undefined, t253585, uint32_t(4)); })});
for (Walk t253587(({ const Value t253588 = get(d_103161, NM(1743), SITE(163556)); truthy(t253588) ? t253588 : Value(array()); })); t253587.next();) { Value n3_103169 = t253587.now();
if (truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253591 = ({ const Value t253589[] = {who3_103158, element(files_103162, n3_103169), f18029(n3_103169, all6_103163), ({ const Value t253590 = get(d_103161, NM(1627), SITE(163557)); truthy(t253590) ? t253590 : Value(24000.0); })}; call(take3_103138, undefined, t253589, uint32_t(4)); }); ({ const Value t253592[] = {Value(function(w18031, "", 1, {files_103162, n3_103169}, 2))}; invoke(t253591, NM(2666), SITE(163558), t253592, uint32_t(1)); }); })});
}
}
(void)({ const Value t253595 = ({ const Value t253593 = files_103162; ({ const Value t253594[] = {Value(1.0)}; invoke(t253593, NM(232), SITE(163559), t253594, uint32_t(1)); }); }); ({ const Value t253596[] = {Value(function(w18032, "", 2, {d_103161, more8_103137, who3_103158, all6_103163}, 2))}; invoke(t253595, NM(21), SITE(163560), t253596, uint32_t(1)); }); });
co_return undefined;
}
Value w18028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152838
Value w18055(const Call& c) { (void)c;   const double low9_103224 = num(c.fn->held_()[0]);  Value c2_103242 = c[0]; 
return Value(less(get(c2_103242, NM(595), SITE(163669)), Value((low9_103224 + 0.101)), 2));
}
// function 152910
Value w18079(const Call& c) { (void)c;     Value c2_103293 = c[0]; 
return get(c2_103293, NM(2603), SITE(163816));
}
// write 152929
Value w18088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_103308 = c[0]; Value w_103309 = c[1]; Value cut3_103310 = c[2]; 
if (truthy(cut3_103310)) {
(void)({ const Value t253965 = self; invoke(t253965, NM(1878), SITE(163825), nullptr, uint32_t(0)); });
}
if (less(ms_103308, Value(20.0), 0)) {
(void)({ Value t253967; t253967 = ({ const Value t253968 = self; const Value t253969 = get(t253968, NM(3871), SITE(163826)); if (t253969.none()) goto L253966; ({ Arr* t253970 = array(1); spread(t253970, w_103309); const Value t253970r = call(t253969, t253968, t253970->a, uint32_t(t253970->n)); keep(t253970); t253970r; }); }); L253966: t253967; });
} else {
(void)({ const Value t253973 = ({ const Value t253972 = self; Value t253971 = get(t253972, NM(2264), SITE(163827)); if (!truthy(t253971)) { t253971 = Value(array()); set(t253972, NM(2264), t253971, SITE(163828)); } t253971; }); ({ const Value t253974[] = {({ const Value t253975[] = {Value(function(w18089, "", 0, {w_103309, self}, 2)), ms_103308}; call(global(NM(579), SITE(163829)), undefined, t253975, uint32_t(2)); })}; invoke(t253973, NM(2), SITE(163830), t253974, uint32_t(1)); }); });
}
return undefined;
}
// function 152970
Value w18102(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_103348 = c[0]; 
return Value(({ Value t254097 = get(c3_103348, NM(595), SITE(163921)); less(t254097, add(({ Value t254096 = G.LIMIT_4895; element(t254096, get(get(self, NM(200), SITE(163922)), NM(595), SITE(163923))); }), Value(0.001)), 2); }));
}
// room 153351
Value w18142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103499 = c[0]; Value w_103500 = c[1]; Value h4_103501 = c[2]; 
const Value t254523 = get(self, NM(188), SITE(164416)); needObject(t254523); Value k_103502 = get(t254523, NM(164), SITE(164417)); Value X_103503 = get(t254523, NM(114), SITE(164418)); Value g_103504 = get(get(self, NM(188), SITE(164419)), NM(8), SITE(164420)); Value A3_103505 = ({ Value t254524 = G.ART_971; element(t254524, get(self, NM(141), SITE(164421))); }); bool plane2_103506 = equal(get(get(self, NM(2067), SITE(164422)), NM(57), SITE(164423)), TX(144)); Value W9_103507 = get(self, NM(653), SITE(164424)); Value B13_103508 = get(self, NM(119), SITE(164425)); double top3_103509 = Jmax(8.0, (num(h4_103501) * 0.055)); Value box10_103510 = Value(function(w18143, "box10", 5, {x_103499}, 2)); Value foot8_103511 = Value(function(w18144, "foot8", 3, {x_103499, k_103502}, 2));
Value G17_103512 = ({ const Value t254525 = x_103499; ({ const Value t254526[] = {Value(0.0), Value(top3_103509), Value(0.0), W9_103507}; invoke(t254525, NM(295), SITE(164426), t254526, uint32_t(4)); }); });
(void)({ const Value t254527 = G17_103512; ({ const Value t254528[] = {Value(0.0), TX(407)}; invoke(t254527, NM(45), SITE(164427), t254528, uint32_t(2)); }); });
(void)({ const Value t254529 = G17_103512; ({ const Value t254530[] = {Value(0.22), TX(14267)}; invoke(t254529, NM(45), SITE(164428), t254530, uint32_t(2)); }); });
(void)({ const Value t254531 = G17_103512; ({ const Value t254532[] = {Value(1.0), TX(14268)}; invoke(t254531, NM(45), SITE(164429), t254532, uint32_t(2)); }); });
(void)({ const Value t254533 = G17_103512; set(x_103499, NM(27), t254533, SITE(164430)); t254533; });
(void)({ const Value t254534 = x_103499; ({ const Value t254535[] = {Value(0.0), Value(0.0), w_103500, W9_103507}; invoke(t254534, NM(46), SITE(164431), t254535, uint32_t(4)); }); });
(void)({ const Value t254536 = TX(14269); set(x_103499, NM(27), t254536, SITE(164432)); t254536; });
double P15_103513 = (2.1 * num(k_103502));
{ double q3_103533 = Jmod(({ Value t254539 = ({ const Value t254538[] = {get(A3_103505, NM(665), SITE(164433))}; call(X_103503, undefined, t254538, uint32_t(1)); }); (num(t254539) - (0.9 * num(k_103502))); }), P15_103513);
for (; less(Value(q3_103533), w_103500, 0); (void)(q3_103533 = (q3_103533 + P15_103513))) {
(void)({ const Value t254540 = x_103499; ({ const Value t254541[] = {Value(q3_103533), Value(top3_103509), Value(1.0), Value((num(W9_103507) - top3_103509))}; invoke(t254540, NM(46), SITE(164434), t254541, uint32_t(4)); }); });
} }
(void)({ const Value t254542 = TX(14270); set(x_103499, NM(27), t254542, SITE(164435)); t254542; });
(void)({ const Value t254543 = x_103499; ({ const Value t254544[] = {Value(0.0), Value((num(W9_103507) - (2.1 * num(k_103502)))), w_103500, Value(1.0)}; invoke(t254543, NM(46), SITE(164436), t254544, uint32_t(4)); }); });
(void)({ const Value t254545 = TX(3984); set(x_103499, NM(27), t254545, SITE(164437)); t254545; });
(void)({ const Value t254546 = x_103499; ({ const Value t254547[] = {Value(0.0), Value((num(W9_103507) - (0.32 * num(k_103502)))), w_103500, Value((0.32 * num(k_103502)))}; invoke(t254546, NM(46), SITE(164438), t254547, uint32_t(4)); }); });
(void)({ const Value t254548 = G.RED19_4913; set(x_103499, NM(27), t254548, SITE(164439)); t254548; });
(void)({ const Value t254549 = x_103499; ({ const Value t254550[] = {Value(0.0), Value((num(W9_103507) - (0.34 * num(k_103502)))), w_103500, Value(Jmax(1.0, (0.025 * num(k_103502))))}; invoke(t254549, NM(46), SITE(164440), t254550, uint32_t(4)); }); });
(void)({ const Value t254551 = TX(14271); set(x_103499, NM(27), t254551, SITE(164441)); t254551; });
(void)({ const Value t254552 = x_103499; ({ const Value t254553[] = {Value(0.0), Value(0.0), w_103500, Value(top3_103509)}; invoke(t254552, NM(46), SITE(164442), t254553, uint32_t(4)); }); });
(void)({ const Value t254554 = TX(14272); set(x_103499, NM(27), t254554, SITE(164443)); t254554; });
(void)({ const Value t254555 = x_103499; ({ const Value t254556[] = {Value(0.0), Value((top3_103509 - 1.0)), w_103500, Value(1.0)}; invoke(t254555, NM(46), SITE(164444), t254556, uint32_t(4)); }); });
(void)(G17_103512 = ({ const Value t254557 = x_103499; ({ const Value t254558[] = {Value(0.0), W9_103507, Value(0.0), g_103504}; invoke(t254557, NM(295), SITE(164445), t254558, uint32_t(4)); }); }));
(void)({ const Value t254559 = G17_103512; ({ const Value t254560[] = {Value(0.0), TX(3964)}; invoke(t254559, NM(45), SITE(164446), t254560, uint32_t(2)); }); });
(void)({ const Value t254561 = G17_103512; ({ const Value t254562[] = {Value(1.0), TX(501)}; invoke(t254561, NM(45), SITE(164447), t254562, uint32_t(2)); }); });
(void)({ const Value t254563 = G17_103512; set(x_103499, NM(27), t254563, SITE(164448)); t254563; });
(void)({ const Value t254564 = x_103499; ({ const Value t254565[] = {Value(0.0), W9_103507, w_103500, Value((num(g_103504) - num(W9_103507)))}; invoke(t254564, NM(46), SITE(164449), t254565, uint32_t(4)); }); });
for (Walk t254566(listed({Value(0.17), Value(0.5), Value(0.83)})); t254566.next();) { Value f3_103534 = t254566.now();
{
double L3_103535 = (num(w_103500) * num(f3_103534)); double l_103536 = Jmin(130.0, (num(w_103500) * 0.2));
(void)({ double t254567 = (num(h4_103501) * 0.3); f1856(x_103499, Value(L3_103535), Value((top3_103509 + 4.0)), Value((l_103536 * 0.95)), Value(t254567), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t254568 = (num(h4_103501) * 0.28); f1856(x_103499, Value(L3_103535), W9_103507, Value((l_103536 * 0.8)), Value(t254568), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t254569 = TX(14273); set(x_103499, NM(27), t254569, SITE(164450)); t254569; });
(void)({ const Value t254570 = x_103499; ({ const Value t254571[] = {Value((L3_103535 - (l_103536 / 2.0))), Value((top3_103509 - 3.0)), Value(l_103536), Value(3.0)}; invoke(t254570, NM(46), SITE(164451), t254571, uint32_t(4)); }); });
(void)({ const Value t254572 = TX(4616); set(x_103499, NM(27), t254572, SITE(164452)); t254572; });
(void)({ const Value t254573 = x_103499; ({ const Value t254574[] = {Value((L3_103535 - (l_103536 * 0.45))), add(W9_103507, Value(((num(g_103504) - num(W9_103507)) * 0.45))), Value((l_103536 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_103502))))}; invoke(t254573, NM(46), SITE(164453), t254574, uint32_t(4)); }); });
}
}
Box* q2_103514 = box(Value((0.16 * num(k_103502))));
bool door4_103515 = ((num(get(self, NM(3877), SITE(164454))) * 0.47) > 1.5);
if (door4_103515) {
{
(void)({ Value t254575 = q2_103514->v; double t254576 = (num(W9_103507) - (2.15 * num(k_103502))); double t254577 = (1.05 * num(k_103502)); f18143(t254575, Value(t254576), Value(t254577), Value((2.15 * num(k_103502))), TX(14274), TX(14275), Value(1.4), undefined, x_103499); });
(void)({ const Value t254578 = TX(13868); set(x_103499, NM(179), t254578, SITE(164455)); t254578; });
(void)({ const double t254579 = (0.1 * num(k_103502)); set(x_103499, NM(183), Value(t254579), SITE(164456)); t254579; });
(void)({ const Value t254580 = x_103499; invoke(t254580, NM(180), SITE(164457), nullptr, uint32_t(0)); });
(void)({ const Value t254581 = x_103499; ({ const Value t254582[] = {({ Value t254583 = q2_103514->v; add(t254583, Value((0.22 * num(k_103502)))); }), Value((num(W9_103507) - (1.95 * num(k_103502))))}; invoke(t254581, NM(187), SITE(164458), t254582, uint32_t(2)); }); });
(void)({ const Value t254584 = x_103499; ({ const Value t254585[] = {({ Value t254586 = q2_103514->v; add(t254586, Value((0.62 * num(k_103502)))); }), Value((num(W9_103507) - (0.3 * num(k_103502))))}; invoke(t254584, NM(186), SITE(164459), t254585, uint32_t(2)); }); });
(void)({ const Value t254587 = x_103499; invoke(t254587, NM(184), SITE(164460), nullptr, uint32_t(0)); });
(void)({ Value t254589 = ({ Value t254588 = q2_103514->v; add(t254588, Value((0.9 * num(k_103502)))); }); double t254590 = (num(W9_103507) - (1.15 * num(k_103502))); double t254591 = (0.05 * num(k_103502)); double t254592 = (0.34 * num(k_103502)); f18143(t254589, Value(t254590), Value(t254591), Value(t254592), G.DARK13_4912, null, undefined, undefined, x_103499); });
(void)(q2_103514->v = ({ Value t254593 = q2_103514->v; add(t254593, Value((1.35 * num(k_103502)))); }));
}
}
{
double cw_103537 = (0.98 * num(k_103502)); double ch2_103538 = (1.5 * num(k_103502)); double y_103539 = ({ double t254594 = (num(B13_103508) - ch2_103538); (t254594 - (0.1 * num(k_103502))); });
(void)f18144(add(q2_103514->v, Value((cw_103537 / 2.0))), B13_103508, Value((cw_103537 * 0.62)), undefined, x_103499, k_103502);
(void)(G17_103512 = ({ const Value t254595 = x_103499; ({ const Value t254596[] = {q2_103514->v, Value(0.0), add(q2_103514->v, Value(cw_103537)), Value(0.0)}; invoke(t254595, NM(295), SITE(164461), t254596, uint32_t(4)); }); }));
(void)({ const Value t254597 = G17_103512; ({ const Value t254598[] = {Value(0.0), TX(7285)}; invoke(t254597, NM(45), SITE(164462), t254598, uint32_t(2)); }); });
(void)({ const Value t254599 = G17_103512; ({ const Value t254600[] = {Value(0.35), TX(3966)}; invoke(t254599, NM(45), SITE(164463), t254600, uint32_t(2)); }); });
(void)({ const Value t254601 = G17_103512; ({ const Value t254602[] = {Value(1.0), TX(7285)}; invoke(t254601, NM(45), SITE(164464), t254602, uint32_t(2)); }); });
(void)({ Value t254603 = q2_103514->v; Value t254604 = G17_103512; f18143(t254603, Value(y_103539), Value(cw_103537), Value(ch2_103538), t254604, G.INK8_4908, Value(1.1), Value(2.0), x_103499); });
double Y_103540 = (y_103539 + (0.07 * num(k_103502)));
for (Walk t254605(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t254605.next();) { Value d_103542 = t254605.now();
{
(void)({ Value t254607 = ({ Value t254606 = q2_103514->v; add(t254606, Value((0.06 * num(k_103502)))); }); double t254608 = Y_103540; double t254609 = (cw_103537 - (0.12 * num(k_103502))); f18143(t254607, Value(t254608), Value(t254609), Value(((num(d_103542) * num(k_103502)) - 1.0)), TX(14276), TX(14277), Value(0.7), Value(0.8), x_103499); });
(void)({ const Value t254610 = TX(3828); set(x_103499, NM(27), t254610, SITE(164465)); t254610; });
(void)({ const Value t254611 = x_103499; ({ const Value t254612[] = {({ Value t254613 = q2_103514->v; add(t254613, Value((0.27 * num(k_103502)))); }), Value(({ double t254614 = Y_103540; (t254614 + Jmax(1.0, (0.025 * num(k_103502)))); })), Value((cw_103537 - (0.54 * num(k_103502)))), Value(Jmax(1.0, (0.03 * num(k_103502))))}; invoke(t254611, NM(46), SITE(164466), t254612, uint32_t(4)); }); });
(void)(Y_103540 = ({ double t254616 = Y_103540; (t254616 + ({ double t254615 = (num(d_103542) * num(k_103502)); (t254615 + (0.02 * num(k_103502))); })); }));
}
}
(void)({ const Value t254617 = G.INK8_4908; set(x_103499, NM(27), t254617, SITE(164467)); t254617; });
for (Walk t254618(listed({Value(0.14), Value(0.84)})); t254618.next();) { Value e_103543 = t254618.now();
{
(void)({ const Value t254619 = x_103499; invoke(t254619, NM(180), SITE(164468), nullptr, uint32_t(0)); });
(void)({ const Value t254620 = x_103499; ({ const Value t254621[] = {({ Value t254622 = q2_103514->v; add(t254622, Value((num(e_103543) * num(k_103502)))); }), Value((num(B13_103508) - (0.05 * num(k_103502)))), Value((0.055 * num(k_103502))), Value(0.0), Value(G.TAU65_4906)}; invoke(t254620, NM(196), SITE(164469), t254621, uint32_t(5)); }); });
(void)({ const Value t254623 = x_103499; invoke(t254623, NM(182), SITE(164470), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254624 = listed({q2_103514->v, Value(y_103539), Value(cw_103537)}); set(self, NM(2258), t254624, SITE(164471)); t254624; });
(void)({ Value t254628 = get(self, NM(2067), SITE(164473)); ({ const double t254627 = (({ Value t254626 = ({ Value t254625 = add(q2_103514->v, Value(cw_103537)); add(t254625, Value((0.12 * num(k_103502)))); }); (num(t254626) - num(get(self, NM(613), SITE(164472)))); }) / num(k_103502)); set(t254628, NM(3235), Value(t254627), SITE(164474)); t254627; }); });
(void)({ const Value t254631 = listed({add(q2_103514->v, Value((cw_103537 / 2.0))), Value(({ double t254629 = (top3_103509 + (0.3 * num(k_103502))); Jmax(t254629, (y_103539 - (0.62 * num(k_103502)))); })), Value((({ double t254630 = (y_103539 - (0.62 * num(k_103502))); (t254630 > (top3_103509 + (0.27 * num(k_103502)))); }) ? (0.2 * num(k_103502)) : 0.0))}); set(self, NM(2132), t254631, SITE(164475)); t254631; });

(void)({ Value t254633 = ({ Value t254632 = q2_103514->v; add(t254632, Value((0.05 * num(k_103502)))); }); double t254634 = (y_103539 - (0.34 * num(k_103502))); double t254635 = (0.29 * num(k_103502)); double t254636 = (0.34 * num(k_103502)); f18143(t254633, Value(t254634), Value(t254635), Value(t254636), TX(3978), G.INK8_4908, Value(0.8), Value(1.5), x_103499); });
(void)({ const Value t254637 = G.DARK13_4912; set(x_103499, NM(27), t254637, SITE(164476)); t254637; });
(void)({ const Value t254638 = x_103499; ({ const Value t254639[] = {({ Value t254640 = q2_103514->v; add(t254640, Value((0.09 * num(k_103502)))); }), Value((y_103539 - (0.3 * num(k_103502)))), Value((0.21 * num(k_103502))), Value((0.07 * num(k_103502)))}; invoke(t254638, NM(46), SITE(164477), t254639, uint32_t(4)); }); });
(void)({ const Value t254641 = x_103499; ({ const Value t254642[] = {({ Value t254643 = q2_103514->v; add(t254643, Value((0.1 * num(k_103502)))); }), Value((y_103539 - (0.17 * num(k_103502)))), Value((0.19 * num(k_103502))), Value((0.13 * num(k_103502)))}; invoke(t254641, NM(46), SITE(164478), t254642, uint32_t(4)); }); });
(void)f18145(0.155, TX(2699), box10_103510, q2_103514, k_103502, y_103539, x_103499);
(void)f18145(0.385, TX(2699), box10_103510, q2_103514, k_103502, y_103539, x_103499);
(void)f18145(0.48, TX(2699), box10_103510, q2_103514, k_103502, y_103539, x_103499);
(void)f18145(0.585, G.RED19_4913, box10_103510, q2_103514, k_103502, y_103539, x_103499);
{
double a2_103546 = num(({ Value t254644 = q2_103514->v; add(t254644, Value((0.69 * num(k_103502)))); })); double b_103547 = (y_103539 - (0.17 * num(k_103502))); double c2_103548 = (0.27 * num(k_103502)); double d_103549 = (0.17 * num(k_103502));
(void)({ const Value t254645 = G.INK8_4908; set(x_103499, NM(179), t254645, SITE(164479)); t254645; });
(void)({ const double t254646 = Jmax(0.9, (0.02 * num(k_103502))); set(x_103499, NM(183), Value(t254646), SITE(164480)); t254646; });
(void)({ const Value t254647 = x_103499; invoke(t254647, NM(180), SITE(164481), nullptr, uint32_t(0)); });
(void)({ const Value t254648 = x_103499; ({ const Value t254649[] = {Value((a2_103546 + (0.04 * num(k_103502)))), Value(b_103547)}; invoke(t254648, NM(187), SITE(164482), t254649, uint32_t(2)); }); });
(void)({ const Value t254650 = x_103499; ({ const Value t254651[] = {Value((a2_103546 + (0.04 * num(k_103502)))), Value((b_103547 - (0.045 * num(k_103502))))}; invoke(t254650, NM(186), SITE(164483), t254651, uint32_t(2)); }); });
(void)({ const Value t254652 = x_103499; ({ const Value t254653[] = {Value(((a2_103546 + c2_103548) - (0.04 * num(k_103502)))), Value((b_103547 - (0.045 * num(k_103502))))}; invoke(t254652, NM(186), SITE(164484), t254653, uint32_t(2)); }); });
(void)({ const Value t254654 = x_103499; ({ const Value t254655[] = {Value(((a2_103546 + c2_103548) - (0.04 * num(k_103502)))), Value(b_103547)}; invoke(t254654, NM(186), SITE(164485), t254655, uint32_t(2)); }); });
(void)({ const Value t254656 = x_103499; invoke(t254656, NM(184), SITE(164486), nullptr, uint32_t(0)); });
(void)({ const double t254657 = Jmax(0.6, (0.008 * num(k_103502))); set(x_103499, NM(183), Value(t254657), SITE(164487)); t254657; });
(void)({ const Value t254658 = TX(7211); set(x_103499, NM(179), t254658, SITE(164488)); t254658; });
(void)({ const Value t254659 = x_103499; invoke(t254659, NM(180), SITE(164489), nullptr, uint32_t(0)); });
(void)({ const Value t254660 = x_103499; ({ const Value t254661[] = {Value(((a2_103546 + c2_103548) - (0.02 * num(k_103502)))), Value(b_103547)}; invoke(t254660, NM(187), SITE(164490), t254661, uint32_t(2)); }); });
(void)({ const Value t254662 = x_103499; ({ const Value t254663[] = {Value(((a2_103546 + c2_103548) + (0.1 * num(k_103502)))), Value((b_103547 - (0.34 * num(k_103502))))}; invoke(t254662, NM(186), SITE(164491), t254663, uint32_t(2)); }); });
(void)({ const Value t254664 = x_103499; invoke(t254664, NM(184), SITE(164492), nullptr, uint32_t(0)); });
(void)f18143(Value(a2_103546), Value(b_103547), Value(c2_103548), Value(d_103549), TX(14278), G.INK8_4908, Value(0.8), Value(1.5), x_103499);
(void)({ const Value t254665 = TX(14279); set(x_103499, NM(27), t254665, SITE(164493)); t254665; });
(void)({ const Value t254666 = x_103499; invoke(t254666, NM(180), SITE(164494), nullptr, uint32_t(0)); });
(void)({ const Value t254667 = x_103499; ({ const Value t254668[] = {Value((a2_103546 + (d_103549 * 0.5))), Value((b_103547 + (d_103549 * 0.52))), Value((d_103549 * 0.37)), Value(0.0), Value(G.TAU65_4906)}; invoke(t254667, NM(196), SITE(164495), t254668, uint32_t(5)); }); });
(void)({ const Value t254669 = x_103499; invoke(t254669, NM(182), SITE(164496), nullptr, uint32_t(0)); });
if (less(k_103502, Value(34.0), 1)) {
{
(void)({ const Value t254670 = TX(489); set(x_103499, NM(179), t254670, SITE(164497)); t254670; });
(void)({ const double t254671 = 0.5; set(x_103499, NM(183), Value(t254671), SITE(164498)); t254671; });
for (Walk t254672(listed({Value(0.14), Value(0.26)})); t254672.next();) { Value r_103550 = t254672.now();
{
(void)({ const Value t254673 = x_103499; invoke(t254673, NM(180), SITE(164499), nullptr, uint32_t(0)); });
(void)({ const Value t254674 = x_103499; ({ const Value t254675[] = {Value((a2_103546 + (d_103549 * 0.5))), Value((b_103547 + (d_103549 * 0.52))), Value((d_103549 * num(r_103550))), Value(0.0), Value(G.TAU65_4906)}; invoke(t254674, NM(196), SITE(164500), t254675, uint32_t(5)); }); });
(void)({ const Value t254676 = x_103499; invoke(t254676, NM(184), SITE(164501), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t254677 = TX(4743); set(x_103499, NM(27), t254677, SITE(164502)); t254677; });
(void)({ const Value t254678 = x_103499; ({ const Value t254679[] = {Value((a2_103546 + (d_103549 * 0.98))), Value((b_103547 + (d_103549 * 0.2))), Value((c2_103548 - (d_103549 * 1.1))), Value((d_103549 * 0.24))}; invoke(t254678, NM(46), SITE(164503), t254679, uint32_t(4)); }); });
(void)({ const Value t254680 = G.RED19_4913; set(x_103499, NM(27), t254680, SITE(164504)); t254680; });
(void)({ const Value t254681 = x_103499; ({ const Value t254682[] = {Value((a2_103546 + (d_103549 * 1.2))), Value((b_103547 + (d_103549 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_103502)))), Value((d_103549 * 0.24))}; invoke(t254681, NM(46), SITE(164505), t254682, uint32_t(4)); }); });
(void)({ const Value t254683 = TX(7211); set(x_103499, NM(27), t254683, SITE(164506)); t254683; });
for (Walk t254684(listed({Value(1.1), Value(1.42)})); t254684.next();) { Value e_103551 = t254684.now();
{
(void)({ const Value t254685 = x_103499; invoke(t254685, NM(180), SITE(164507), nullptr, uint32_t(0)); });
(void)({ const Value t254686 = x_103499; ({ const Value t254687[] = {Value((a2_103546 + (d_103549 * num(e_103551)))), Value((b_103547 + (d_103549 * 0.7))), Value((d_103549 * 0.1)), Value(0.0), Value(G.TAU65_4906)}; invoke(t254686, NM(196), SITE(164508), t254687, uint32_t(5)); }); });
(void)({ const Value t254688 = x_103499; invoke(t254688, NM(182), SITE(164509), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_103552 = (num(w_103500) - (0.1 * num(k_103502))); double s3_103553 = (0.34 * num(k_103502)); double y_103554 = (num(W9_103507) - (1.98 * num(k_103502))); const Value t254689 = listOf(get(self, NM(367), SITE(164510))); Value wx_103555 = element(t254689, 0.0); Value wy_103556 = element(t254689, 1.0); Value ww_103557 = element(t254689, 2.0); Value wh_103558 = element(t254689, 3.0); double r_103559 = ({ Value t254692 = ({ Value t254691 = ({ const Value t254690[] = {get(A3_103505, NM(716), SITE(164511))}; call(X_103503, undefined, t254690, uint32_t(1)); }); add(t254691, Value((1.52 * num(k_103502)))); }); Jmax(num(t254692), num((less(Value(y_103554), add(add(wy_103556, wh_103558), Value(4.0)), 0) ? add(add(wx_103555, ww_103557), Value(8.0)) : Value(0.0)))); });
if (((r_103559 + s3_103553) < e_103552)) {
{
(void)f18143(Value(r_103559), Value(y_103554), Value(s3_103553), Value(s3_103553), TX(14280), G.INK8_4908, Value(0.7), Value((s3_103553 / 2.0)), x_103499);
(void)({ const Value t254693 = TX(291); set(x_103499, NM(179), t254693, SITE(164512)); t254693; });
(void)({ const double t254694 = Jmax(1.0, (0.035 * num(k_103502))); set(x_103499, NM(183), Value(t254694), SITE(164513)); t254694; });
(void)({ const Value t254695 = x_103499; invoke(t254695, NM(180), SITE(164514), nullptr, uint32_t(0)); });
(void)({ const Value t254696 = x_103499; ({ const Value t254697[] = {Value((r_103559 + (s3_103553 / 2.0))), Value((y_103554 + (s3_103553 * 0.5))), Value((s3_103553 * 0.22)), Value(M_PI), Value(G.TAU65_4906)}; invoke(t254696, NM(196), SITE(164515), t254697, uint32_t(5)); }); });
(void)({ const Value t254698 = x_103499; invoke(t254698, NM(184), SITE(164516), nullptr, uint32_t(0)); });
(void)({ const Value t254699 = TX(291); set(x_103499, NM(27), t254699, SITE(164517)); t254699; });
for (Walk t254700(listed({Value((-1.0)), Value(1.0)})); t254700.next();) { Value d_103562 = t254700.now();
{
(void)({ const Value t254701 = x_103499; invoke(t254701, NM(180), SITE(164518), nullptr, uint32_t(0)); });
(void)({ const Value t254702 = x_103499; ({ const Value t254703[] = {Value(((r_103559 + (s3_103553 / 2.0)) + ((num(d_103562) * s3_103553) * 0.22))), Value((y_103554 + (s3_103553 * 0.56))), Value((s3_103553 * 0.08)), Value((s3_103553 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t254702, NM(181), SITE(164519), t254703, uint32_t(7)); }); });
(void)({ const Value t254704 = x_103499; invoke(t254704, NM(182), SITE(164520), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_103563 = ({ Value t254706 = ({ const Value t254705[] = {get(A3_103505, NM(716), SITE(164521))}; call(X_103503, undefined, t254705, uint32_t(1)); }); add(t254706, Value((2.86 * num(k_103502)))); });
if ((less(add(a2_103563, Value((0.15 * num(k_103502)))), w_103500, 0) && !truthy(get(self, NM(2879), SITE(164522))))) {
{
(void)({ double t254707 = (num(W9_103507) - (1.2 * num(k_103502))); double t254708 = (0.155 * num(k_103502)); double t254709 = (0.5 * num(k_103502)); f18143(a2_103563, Value(t254707), Value(t254708), Value(t254709), TX(698), G.INK8_4908, Value(0.8), Value(2.5), x_103499); });
(void)({ Value t254710 = add(a2_103563, Value((0.048 * num(k_103502)))); double t254711 = (num(W9_103507) - (1.28 * num(k_103502))); double t254712 = (0.06 * num(k_103502)); double t254713 = (0.09 * num(k_103502)); f18143(t254710, Value(t254711), Value(t254712), Value(t254713), G.DARK13_4912, null, undefined, undefined, x_103499); });
(void)({ const Value t254714 = TX(2699); set(x_103499, NM(27), t254714, SITE(164523)); t254714; });
(void)({ const Value t254715 = x_103499; ({ const Value t254716[] = {add(a2_103563, Value((0.032 * num(k_103502)))), Value((num(W9_103507) - (1.0 * num(k_103502)))), Value((0.09 * num(k_103502))), Value((0.1 * num(k_103502)))}; invoke(t254715, NM(46), SITE(164524), t254716, uint32_t(4)); }); });
}
}
}
bool stand8_103560 = ((num(get(self, NM(3877), SITE(164525))) * 0.53) > 1.9);
double pw_103561 = ({ double t254719 = (1.5 * num(k_103502)); Jmin(t254719, ({ double t254718 = (e_103552 - num(({ const Value t254717[] = {get(A3_103505, NM(716), SITE(164526))}; call(X_103503, undefined, t254717, uint32_t(1)); }))); (t254718 - (3.2 * num(k_103502))); })); });
if (({ double t254720 = pw_103561; (t254720 > (1.05 * num(k_103502))); })) {
{
if (stand8_103560) {
(void)(pw_103561 = ({ double t254721 = pw_103561; Jmin(t254721, ((((num(B13_103508) - (1.28 * num(k_103502))) - top3_103509) - 5.0) / 0.56)); }));
}
double px3_103564 = ({ double t254722 = (e_103552 - pw_103561); (t254722 - (0.02 * num(k_103502))); }); double ph_103565 = (pw_103561 * 0.56); double py2_103566 = Jmax((top3_103509 + 5.0), ((num(W9_103507) - (2.62 * num(k_103502))) - (ph_103565 * 0.3)));
(void)({ double t254723 = pw_103561; f18143(Value(px3_103564), Value(py2_103566), Value(t254723), Value(ph_103565), TX(507), G.INK8_4908, Value(1.3), Value(0.5), x_103499); });
(void)({ double t254725 = ({ double t254724 = (px3_103564 + (pw_103561 * 0.5)); (t254724 - ((1.14 * pw_103561) * 0.185)); }); double t254726 = (pw_103561 * 0.185); f626(x_103499, Value(27.0), Value(t254725), Value((py2_103566 + (ph_103565 * 0.7))), Value(t254726), made(SHAPE(884), {TX(471), TX(1771)})); });
if ((pw_103561 > 58.0)) {
{
(void)({ const Value t254727 = TX(14281); set(x_103499, NM(27), t254727, SITE(164527)); t254727; });
(void)({ const Value t254729 = ({ const Value t254728[] = {Value(Jmax(7.0, (pw_103561 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t254728, uint32_t(2)); }); set(x_103499, NM(26), t254729, SITE(164528)); t254729; });
(void)({ const Value t254730 = TX(11); set(x_103499, NM(31), t254730, SITE(164529)); t254730; });
(void)({ const Value t254731 = x_103499; ({ const Value t254732[] = {TX(14282), Value((px3_103564 + (pw_103561 / 2.0))), Value((py2_103566 + (ph_103565 * 0.92)))}; invoke(t254731, NM(33), SITE(164530), t254732, uint32_t(3)); }); });
}
}
}
}
if (stand8_103560) {
(void)({ const Value t254733 = self; ({ const Value t254734[] = {x_103499, Value((num(w_103500) - (0.95 * num(k_103502)))), B13_103508, k_103502, box10_103510, foot8_103511}; invoke(t254733, NM(793), SITE(164531), t254734, uint32_t(6)); }); });
}
}
(void)(G17_103512 = ({ const Value t254735 = x_103499; ({ const Value t254736[] = {Value(0.0), g_103504, Value(0.0), h4_103501}; invoke(t254735, NM(295), SITE(164532), t254736, uint32_t(4)); }); }));
(void)({ const Value t254737 = G17_103512; ({ const Value t254738[] = {Value(0.0), TX(5902)}; invoke(t254737, NM(45), SITE(164533), t254738, uint32_t(2)); }); });
(void)({ const Value t254739 = G17_103512; ({ const Value t254740[] = {Value(1.0), TX(2560)}; invoke(t254739, NM(45), SITE(164534), t254740, uint32_t(2)); }); });
(void)({ const Value t254741 = G17_103512; set(x_103499, NM(27), t254741, SITE(164535)); t254741; });
(void)({ const Value t254742 = x_103499; ({ const Value t254743[] = {Value(0.0), g_103504, w_103500, Value((num(h4_103501) - num(g_103504)))}; invoke(t254742, NM(46), SITE(164536), t254743, uint32_t(4)); }); });
Box* s2_103516 = box(Value(7.0));

{ double n3_103567 = double(i32(((num(w_103500) * (num(h4_103501) - num(g_103504))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t254745 = n3_103567; n3_103567 = (t254745 - 1.0); t254745; })); ) {
{
(void)({ const Value t254746 = ((f18146(s2_103516) < 0.5) ? TX(14283) : TX(820)); set(x_103499, NM(27), t254746, SITE(164537)); t254746; });
double r_103568 = (0.5 + (f18146(s2_103516) * 1.1));
(void)({ const Value t254747 = x_103499; ({ const Value t254748[] = {Value((f18146(s2_103516) * num(w_103500))), ({ Value t254750 = add(g_103504, Value(3.0)); add(t254750, Value(({ double t254749 = f18146(s2_103516); (t254749 * (num(h4_103501) - num(g_103504))); }))); }), Value((r_103568 * 1.6)), Value(r_103568)}; invoke(t254747, NM(46), SITE(164538), t254748, uint32_t(4)); }); });
}
} }
(void)({ const Value t254751 = TX(4374); set(x_103499, NM(27), t254751, SITE(164539)); t254751; });
(void)({ const Value t254752 = x_103499; ({ const Value t254753[] = {Value(0.0), g_103504, w_103500, Value(1.2)}; invoke(t254752, NM(46), SITE(164540), t254753, uint32_t(4)); }); });
(void)({ const Value t254754 = TX(13879); set(x_103499, NM(27), t254754, SITE(164541)); t254754; });
(void)({ const Value t254755 = x_103499; ({ const Value t254756[] = {Value(0.0), add(g_103504, Value(1.2)), w_103500, Value(Jmax(1.0, (0.035 * num(k_103502))))}; invoke(t254755, NM(46), SITE(164542), t254756, uint32_t(4)); }); });
if (plane2_103506) {
return undefined;
}
double D10_103518 = (num(h4_103501) - num(g_103504)); Value rolls_103519 = get(self, NM(1112), SITE(164543)); Value ends4_103520 = Value(array());
for (Walk t254757(rolls_103519); t254757.next();) { Value a2_103569 = t254757.now();
{
Value c2_103570 = ({ const Value t254758[] = {get(a2_103569, NM(7), SITE(164544))}; call(X_103503, undefined, t254758, uint32_t(1)); }); double l_103571 = (num(c2_103570) - (0.92 * num(k_103502))); Value r_103572 = add(c2_103570, Value((0.92 * num(k_103502))));
if (truthy(({ const Value t254762 = lengthOf(ends4_103520, SITE(164545)); !truthy(t254762) ? t254762 : Value(less(Value(l_103571), ({ Value t254761 = element(({ const Value t254759 = ends4_103520; ({ const Value t254760[] = {Value((-1.0))}; invoke(t254759, NM(54), SITE(164546), t254760, uint32_t(1)); }); }), 1.0); add(t254761, Value((0.2 * num(k_103502)))); }), 0)); }))) {
(void)({ const Value t254765 = r_103572; put(({ const Value t254763 = ends4_103520; ({ const Value t254764[] = {Value((-1.0))}; invoke(t254763, NM(54), SITE(164547), t254764, uint32_t(1)); }); }), Value(1.0), t254765); t254765; });
} else {
(void)({ const Value t254766 = ends4_103520; ({ const Value t254767[] = {listed({Value(l_103571), r_103572})}; invoke(t254766, NM(2), SITE(164548), t254767, uint32_t(1)); }); });
}
}
}
for (Walk t254768(ends4_103520); t254768.next();) { const Value t254769 = listOf(t254768.now()); Value l_103573 = element(t254769, 0.0); Value r_103574 = element(t254769, 1.0);
{
(void)(G17_103512 = ({ const Value t254770 = x_103499; ({ const Value t254771[] = {Value(0.0), g_103504, Value(0.0), h4_103501}; invoke(t254770, NM(295), SITE(164549), t254771, uint32_t(4)); }); }));
(void)({ const Value t254772 = G17_103512; ({ const Value t254773[] = {Value(0.0), TX(14284)}; invoke(t254772, NM(45), SITE(164550), t254773, uint32_t(2)); }); });
(void)({ const Value t254774 = G17_103512; ({ const Value t254775[] = {Value(1.0), TX(14285)}; invoke(t254774, NM(45), SITE(164551), t254775, uint32_t(2)); }); });
(void)({ const Value t254776 = G17_103512; set(x_103499, NM(27), t254776, SITE(164552)); t254776; });
(void)({ const Value t254777 = x_103499; ({ const Value t254778[] = {l_103573, g_103504, Value((num(r_103574) - num(l_103573))), Value((D10_103518 - (0.05 * num(k_103502))))}; invoke(t254777, NM(46), SITE(164553), t254778, uint32_t(4)); }); });
(void)({ const Value t254779 = TX(3960); set(x_103499, NM(179), t254779, SITE(164554)); t254779; });
(void)({ const double t254780 = 1.0; set(x_103499, NM(183), Value(t254780), SITE(164555)); t254780; });
(void)({ const Value t254781 = x_103499; ({ const Value t254782[] = {add(l_103573, Value(0.5)), add(g_103504, Value(0.5)), Value(((num(r_103574) - num(l_103573)) - 1.0)), Value(((D10_103518 - (0.05 * num(k_103502))) - 1.0))}; invoke(t254781, NM(389), SITE(164556), t254782, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2067), SITE(164557)), NM(1925), SITE(164558)), Value(2.0)) && less(lengthOf(rolls_103519, SITE(164559)), Value(1.0), 1))) {
{
Value a2_103575 = ({ const Value t254783[] = {get(element(rolls_103519, 0.0), NM(7), SITE(164560))}; call(X_103503, undefined, t254783, uint32_t(1)); }); Value b_103576 = ({ const Value t254784[] = {get(({ const Value t254785 = rolls_103519; ({ const Value t254786[] = {Value((-1.0))}; invoke(t254785, NM(54), SITE(164561), t254786, uint32_t(1)); }); }), NM(7), SITE(164562))}; call(X_103503, undefined, t254784, uint32_t(1)); }); Value y_103577 = add(g_103504, Value((G.DRUM_4907 * num(k_103502))));
(void)({ const Value t254787 = TX(14286); set(x_103499, NM(27), t254787, SITE(164563)); t254787; });
(void)({ const Value t254788 = x_103499; ({ const Value t254789[] = {a2_103575, Value((num(y_103577) - (0.09 * num(k_103502)))), Value((num(b_103576) - num(a2_103575))), Value((0.18 * num(k_103502)))}; invoke(t254788, NM(46), SITE(164564), t254789, uint32_t(4)); }); });
(void)({ double t254790 = (num(y_103577) - (0.035 * num(k_103502))); double t254791 = (num(b_103576) - num(a2_103575)); double t254792 = (0.07 * num(k_103502)); Value t254793 = G.STEEL9_4911; f18143(a2_103575, Value(t254790), Value(t254791), Value(t254792), t254793, G.INK8_4908, Value(0.7), Value(0.0), x_103499); });
}
}
for (Walk t254794(rolls_103519); t254794.next();) { Value a2_103578 = t254794.now();
{
Value c2_103579 = ({ const Value t254795[] = {get(a2_103578, NM(7), SITE(164565))}; call(X_103503, undefined, t254795, uint32_t(1)); }); Value y_103580 = add(g_103504, Value((G.DRUM_4907 * num(k_103502))));
(void)({ const Value t254796 = TX(14287); set(x_103499, NM(27), t254796, SITE(164566)); t254796; });
(void)({ const Value t254797 = G.INK8_4908; set(x_103499, NM(179), t254797, SITE(164567)); t254797; });
(void)({ const double t254798 = 0.8; set(x_103499, NM(183), Value(t254798), SITE(164568)); t254798; });
(void)({ const Value t254799 = x_103499; invoke(t254799, NM(180), SITE(164569), nullptr, uint32_t(0)); });
(void)({ const Value t254800 = x_103499; ({ const Value t254801[] = {Value((num(c2_103579) - (0.1 * num(k_103502)))), y_103580}; invoke(t254800, NM(187), SITE(164570), t254801, uint32_t(2)); }); });
(void)({ const Value t254802 = x_103499; ({ const Value t254803[] = {add(c2_103579, Value((0.1 * num(k_103502)))), y_103580}; invoke(t254802, NM(186), SITE(164571), t254803, uint32_t(2)); }); });
(void)({ const Value t254804 = x_103499; ({ const Value t254805[] = {add(c2_103579, Value((0.3 * num(k_103502)))), Value((num(h4_103501) - (0.05 * num(k_103502))))}; invoke(t254804, NM(186), SITE(164572), t254805, uint32_t(2)); }); });
(void)({ const Value t254806 = x_103499; ({ const Value t254807[] = {Value((num(c2_103579) - (0.3 * num(k_103502)))), Value((num(h4_103501) - (0.05 * num(k_103502))))}; invoke(t254806, NM(186), SITE(164573), t254807, uint32_t(2)); }); });
(void)({ const Value t254808 = x_103499; invoke(t254808, NM(185), SITE(164574), nullptr, uint32_t(0)); });
(void)({ const Value t254809 = x_103499; invoke(t254809, NM(182), SITE(164575), nullptr, uint32_t(0)); });
(void)({ const Value t254810 = x_103499; invoke(t254810, NM(184), SITE(164576), nullptr, uint32_t(0)); });
}
}
for (Walk t254811(ends4_103520); t254811.next();) { const Value t254812 = listOf(t254811.now()); Value l_103581 = element(t254812, 0.0); Value r_103582 = element(t254812, 1.0);
{
Value cut3_103583 = ({ const Value t254815 = ({ const Value t254813 = rolls_103519; ({ const Value t254814[] = {Value(function(w18147, "", 1, {X_103503}, 2))}; invoke(t254813, NM(16), SITE(164577), t254814, uint32_t(1)); }); }); ({ const Value t254816[] = {Value(function(w18148, "", 1, {l_103581, r_103582}, 2))}; invoke(t254815, NM(53), SITE(164578), t254816, uint32_t(1)); }); });
Value p_103584 = l_103581;
for (Walk t254817(({ Arr* t254818 = array(2); spread(t254818, cut3_103583); t254818->push(null); Value{t254818}; })); t254817.next();) { Value c2_103587 = t254817.now();
{
Value e_103588 = (equal(c2_103587, null) ? r_103582 : Value((num(c2_103587) - (0.33 * num(k_103502)))));
if (less(e_103588, p_103584, 1)) {
{
(void)({ Value t254819 = p_103584; double t254820 = (num(g_103504) - 0.5); double t254821 = (num(e_103588) - num(p_103584)); double t254822 = Jmax(2.0, (0.05 * num(k_103502))); f18143(t254819, Value(t254820), Value(t254821), Value(t254822), TX(3959), G.INK8_4908, Value(0.6), Value(0.0), x_103499); });
{ Value u_103589 = add(p_103584, Value(1.0));
for (; ({ Value t254824 = u_103589; less(t254824, Value((num(e_103588) - 3.0)), 0); }); (void)(u_103589 = add(u_103589, Value(7.0)))) {
{
(void)({ const Value t254825 = TX(14288); set(x_103499, NM(27), t254825, SITE(164579)); t254825; });
(void)({ const Value t254826 = x_103499; ({ const Value t254827[] = {u_103589, add(g_103504, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_103502))))}; invoke(t254826, NM(46), SITE(164580), t254827, uint32_t(4)); }); });
}
} }
}
}
(void)(p_103584 = (equal(c2_103587, null) ? r_103582 : add(c2_103587, Value((0.33 * num(k_103502))))));
}
}
}
}
{
const Value t254828 = listOf(element(ends4_103520, 0.0)); Value l_103590 = element(t254828, 0.0); double y_103591 = ((num(h4_103501) - (0.05 * num(k_103502))) - 1.0);
(void)({ const Value t254829 = TX(1747); set(x_103499, NM(27), t254829, SITE(164581)); t254829; });
(void)({ const Value t254830 = x_103499; ({ const Value t254831[] = {add(l_103590, Value((0.13 * num(k_103502)))), Value((y_103591 - (0.055 * num(k_103502)))), Value((0.075 * num(k_103502))), Value((0.055 * num(k_103502)))}; invoke(t254830, NM(46), SITE(164582), t254831, uint32_t(4)); }); });
(void)({ const Value t254832 = TX(14284); set(x_103499, NM(27), t254832, SITE(164583)); t254832; });
(void)({ const Value t254833 = x_103499; ({ const Value t254834[] = {add(l_103590, Value((0.15 * num(k_103502)))), Value((y_103591 - (0.055 * num(k_103502)))), Value((0.035 * num(k_103502))), Value((0.02 * num(k_103502)))}; invoke(t254833, NM(46), SITE(164584), t254834, uint32_t(4)); }); });
}
return undefined;
}
// q_ 154736
double f18265(Value v_104240) { 
return (Jround((num(v_104240) / 10.0)) * 10.0);
}
Value w18265(const Call& c) { (void)c;  return Value(f18265(c[0])); }
// watch 155972
Value w18375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_104828 = c[0]; 
(void)({ const double t258292 = ({ const double t258291 = ({ const double t258290 = ({ const double t258289 = 0.0; set(self, NM(668), Value(t258289), SITE(167751)); t258289; }); set(self, NM(3908), Value(t258290), SITE(167752)); t258290; }); set(self, NM(122), Value(t258291), SITE(167753)); t258291; }); set(self, NM(981), Value(t258292), SITE(167754)); t258292; });
Box* at15_104829 = box(null); Box* tap_104830 = box(Value(0.0));
(void)({ const Value t258293 = TX(237); set(get(el2_104828, NM(22), SITE(167755)), NM(3909), t258293, SITE(167756)); t258293; });
Value end_104831 = Value(function(w18376, "end", 1, {Value(reinterpret_cast<uint64_t>(at15_104829), 0), Value(reinterpret_cast<uint64_t>(tap_104830), 0), self}, 2));
Box* go4_104832 = box(null);
(void)({ const Value t258294 = el2_104828; ({ const Value t258295[] = {TX(4876), Value(function(w18377, "", 1, {Value(reinterpret_cast<uint64_t>(go4_104832), 0), Value(reinterpret_cast<uint64_t>(at15_104829), 0), el2_104828, self}, 2))}; invoke(t258294, NM(2422), SITE(167757), t258295, uint32_t(2)); }); });
(void)({ const Value t258296 = el2_104828; ({ const Value t258297[] = {TX(4877), Value(function(w18378, "", 1, {Value(reinterpret_cast<uint64_t>(go4_104832), 0), Value(reinterpret_cast<uint64_t>(at15_104829), 0), self}, 2))}; invoke(t258296, NM(2422), SITE(167758), t258297, uint32_t(2)); }); });
(void)({ const Value t258298 = el2_104828; ({ const Value t258299[] = {TX(4878), end_104831}; invoke(t258298, NM(2422), SITE(167759), t258299, uint32_t(2)); }); });
(void)({ const Value t258300 = el2_104828; ({ const Value t258301[] = {TX(4879), end_104831}; invoke(t258300, NM(2422), SITE(167760), t258301, uint32_t(2)); }); });
return undefined;
}
// walk 156114
Value w18397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_104862 = c[0]; 
if (truthy(({ const bool t258411 = !truthy(get(self, NM(2449), SITE(167900))); t258411 ? Value(t258411) : get(self, NM(581), SITE(167901)); }))) {
return Value(false);
}
return ({ const Value t258412 = get(self, NM(1015), SITE(167902)); ({ const Value t258413[] = {kind3_104862}; invoke(t258412, NM(2643), SITE(167903), t258413, uint32_t(1)); }); });
}
// draw4 156677
Value f18452(Value P15_105191, Value X_105192, Value Y_105193, Value x_105038, Value soft9_105063) { 
(void)({ const Value t259820 = x_105038; invoke(t259820, NM(35), SITE(169683), nullptr, uint32_t(0)); });
(void)({ const Value t259821 = soft9_105063; set(x_105038, NM(179), t259821, SITE(169684)); t259821; });
(void)({ const double t259822 = 1.2; set(x_105038, NM(183), Value(t259822), SITE(169685)); t259822; });
(void)({ const Value t259823 = TX(91); set(x_105038, NM(177), t259823, SITE(169686)); t259823; });
(void)({ const Value t259824 = x_105038; invoke(t259824, NM(180), SITE(169687), nullptr, uint32_t(0)); });
(void)({ const Value t259825 = P15_105191; ({ const Value t259826[] = {Value(function(w18453, "", 2, {x_105038, X_105192, Y_105193}, 2))}; invoke(t259825, NM(21), SITE(169688), t259826, uint32_t(1)); }); });
(void)({ const Value t259827 = x_105038; invoke(t259827, NM(184), SITE(169689), nullptr, uint32_t(0)); });
(void)({ const Value t259828 = x_105038; invoke(t259828, NM(40), SITE(169690), nullptr, uint32_t(0)); });
return undefined;
}
// function 157340
Value w18522(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260373 = self; ({ const Value t260374[] = {Value(1.0)}; invoke(t260373, NM(391), SITE(170090), t260374, uint32_t(1)); }); });
}
// ask 158963
Value w18661(const Call& c) { (void)c;      
return listed({TX(14704), listed({listed({TX(3301), TX(14705), TX(14706)}), listed({TX(2855), TX(14707), TX(14708)})})});
}
// act 159014
Value w18679(const Call& c) { (void)c;     Value x_105900 = c[0]; Value k_105901 = c[1]; 
(void)({ const double t261428 = 1.0; set(get(x_105900, NM(202), SITE(171081)), NM(1621), Value(t261428), SITE(171082)); t261428; });
if (equal(k_105901, TX(152))) {
(void)({ const double t261429 = 1.0; set(get(x_105900, NM(202), SITE(171083)), NM(2078), Value(t261429), SITE(171084)); t261429; });
}
return undefined;
}
// act 159338
Value w18784(const Call& c) { (void)c;     Value x_105993 = c[0]; 
(void)({ const double t261493 = 1.0; set(get(x_105993, NM(202), SITE(171179)), NM(2083), Value(t261493), SITE(171180)); t261493; });
return undefined;
}
// none 159655
Value w18870(const Call& c) { (void)c;      
return TX(15533);
}
// function 159717
Value w18887(const Call& c) { (void)c;     Value x_106098 = c[0]; 
return Value(equal(get(get(get(x_106098, NM(78), SITE(171376)), NM(2062), SITE(171377)), NM(76), SITE(171378)), TX(3036)));
}
// function 159744
Value w18905(const Call& c) { (void)c;     Value x_106117 = c[0]; 
return Value((less(get(x_106117, NM(146), SITE(171418)), Value(2.0), 1) && less(get(x_106117, NM(146), SITE(171419)), Value(18.0), 0)));
}
// title 160905
Value w19097(const Call& c) { (void)c;      
return TX(15602);
}
// function 160925
Value w19163(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106501 = c.fn->held_()[0];  Value c2_106502 = c[0]; 
return ({ const bool t262275 = ({ Value t262273 = get(c2_106502, NM(50), SITE(171892)); equal(t262273, ({ Value t262270; t262270 = ({ const Value t262272 = ({ const Value t262271 = get(s2_106501, NM(594), SITE(171893)); if (t262271.none()) goto L262269; get(t262271, NM(266), SITE(171894)); }); if (t262272.none()) goto L262269; get(t262272, NM(1072), SITE(171895)); }); L262269: t262270; })); }); !t262275 ? Value(t262275) : ({ const Value t262274[] = {s2_106501, c2_106502}; call(G.fit2_5238, undefined, t262274, uint32_t(2)); }); });
}
// dyno 161283
Value w19213(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106626 = c[0]; Value id_106627 = c[1]; 
(void)({ const Value t262705[] = {s2_106626}; call(G.free2_5247, undefined, t262705, uint32_t(1)); });
Value c2_106628 = ({ const Value t262706[] = {s2_106626, id_106627}; call(G.own8_5174, undefined, t262706, uint32_t(2)); });
(void)({ const Value t262707[] = {({ const Value t262709 = c2_106628; !truthy(t262709) ? t262709 : ({ const Value t262708[] = {s2_106626, c2_106628}; call(G.ready6_5171, undefined, t262708, uint32_t(2)); }); }), TX(3164)}; call(G.need2_5246, undefined, t262707, uint32_t(2)); });
(void)({ const Value t262710[] = {s2_106626, Value(200.0)}; call(G.cash_5249, undefined, t262710, uint32_t(2)); });
(void)({ const Value t262711[] = {s2_106626}; call(G.evening_5248, undefined, t262711, uint32_t(1)); });
(void)f5338(s2_106626, Value((-200.0)), TX(3003));
(void)({ const Value t262712[] = {s2_106626, TX(2805), get(c2_106628, NM(141), SITE(172212)), TX(2974), listed({TX(15706), TX(1004)}), Value(6.0), Value(false)}; call(G.show3_5243, undefined, t262712, uint32_t(7)); });
if (truthy(get(c2_106628, NM(2009), SITE(172213)))) {
{
(void)({ const Value t262713 = G.W8_5325; ({ const Value t262714[] = {s2_106626, c2_106628, TX(2805)}; invoke(t262713, NM(1984), SITE(172214), t262714, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t262715 = G.W8_5325; ({ const Value t262716[] = {s2_106626, c2_106628}; invoke(t262715, NM(709), SITE(172215), t262716, uint32_t(2)); }); });
for (Walk t262717(get(c2_106628, NM(1992), SITE(172216))); t262717.next();) { Value x_106630 = t262717.now();
if (truthy(({ const Value t262718 = listed({TX(2823), TX(2824), TX(2980)}); ({ const Value t262719[] = {get(({ Value t262720 = G.FAULTS_5092; element(t262720, get(x_106630, NM(202), SITE(172217))); }), NM(1849), SITE(172218))}; invoke(t262718, NM(306), SITE(172219), t262719, uint32_t(1)); }); }))) {
(void)({ const bool t262722 = ({ const bool t262721 = true; set(x_106630, NM(1976), Value(t262721), SITE(172220)); t262721; }); set(x_106630, NM(1956), Value(t262722), SITE(172221)); t262722; });
}
}
(void)({ const Value t262724 = ({ const Value t262723[] = {s2_106626}; call(G.stamp2_5173, undefined, t262723, uint32_t(1)); }); set(c2_106628, NM(2003), t262724, SITE(172222)); t262724; });
if (truthy(get(c2_106628, NM(750), SITE(172223)))) {
(void)({ const bool t262725 = true; set(get(c2_106628, NM(750), SITE(172224)), NM(1251), Value(t262725), SITE(172225)); t262725; });
}
Value k_106629 = ({ Value t262726 = G.CARS4_5070; element(t262726, get(c2_106628, NM(141), SITE(172226))); });
(void)({ const Value t262727[] = {s2_106626, glue({TX(15707), ({ const Value t262728[] = {get(c2_106628, NM(141), SITE(172227))}; call(G.the_5080, undefined, t262728, uint32_t(1)); }), TX(2834), ((less(get(k_106629, NM(790), SITE(172231)), Value(0.02), 1) && ({ Value t262732 = get(c2_106628, NM(2002), SITE(172232)); !equal(t262732, get(k_106629, NM(2002), SITE(172233))); })) ? glue({TX(15708), ({ const Value t262729[] = {({ const Value t262730[] = {get(c2_106628, NM(141), SITE(172228)), get(k_106629, NM(2002), SITE(172229))}; call(G.finalName_5255, undefined, t262730, uint32_t(2)); })}; call(G.low6_5134, undefined, t262729, uint32_t(1)); }), TX(15709), ({ const Value t262731[] = {get(k_106629, NM(790), SITE(172230))}; call(G.sec5_5061, undefined, t262731, uint32_t(1)); }), TX(15710)}) : TX(15711))})}; call(G.note_5136, undefined, t262727, uint32_t(2)); });
return undefined;
}
// function 161461
Value w19230(const Call& c) { (void)c;     Value c2_106697 = c[0]; 
return Value(!truthy(get(c2_106697, NM(2165), SITE(172390))));
}
// price 161838
Value w19270(const Call& c) { (void)c;      
return Value(400.0);
}
// function 163003
Value w19369(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106968 = c.fn->held_()[0];  Value c2_106994 = c[0]; 
return ({ const bool t263951 = less(get(c2_106994, NM(1538), SITE(173295)), Value(800.0), 0); !t263951 ? Value(t263951) : ({ const Value t263950[] = {s2_106968, c2_106994}; call(G.ready6_5171, undefined, t263950, uint32_t(2)); }); });
}
// function 163104
Value w19425(const Call& c) { (void)c;   const Value s2_107098 = c.fn->held_()[0]; const Value c2_107101 = c.fn->held_()[1]; const Value j_107120 = c.fn->held_()[2];  Value h4_107122 = c[0]; 
return made(SHAPE(2613), {h4_107122, f5423(s2_107098, c2_107101, j_107120, h4_107122)});
}
// rented 163130
Value w19448(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107153 = c[0]; 
Value c2_107154 = get(s2_107153, NM(2105), SITE(174167));
if (!truthy(c2_107154)) {
return ({ const Value t264839 = G.V4_5324; ({ const Value t264840[] = {s2_107153}; invoke(t264839, NM(1981), SITE(174168), t264840, uint32_t(1)); }); });
}
Value k_107155 = ({ Value t264841 = G.CARS4_5070; element(t264841, get(c2_107154, NM(141), SITE(174169))); }); Value l_107156 = ({ const Value t264846 = ({ const Value t264844 = ({ const Value t264842 = f5437(s2_107153); ({ const Value t264843[] = {Value(function(w19449, "", 1, {s2_107153}, 2))}; invoke(t264842, NM(16), SITE(174170), t264843, uint32_t(1)); }); }); ({ const Value t264845[] = {Value(function(w19450, "", 1, {}, 2))}; invoke(t264844, NM(53), SITE(174171), t264845, uint32_t(1)); }); }); ({ const Value t264847[] = {Value(function(w19451, "", 2, {}, 2))}; invoke(t264846, NM(68), SITE(174172), t264847, uint32_t(1)); }); });
return made(SHAPE(2617), {TX(16249), glue({({ const Value t264848[] = {get(c2_107154, NM(141), SITE(174173))}; call(G.carName_5076, undefined, t264848, uint32_t(1)); }), TX(16002)}), glue({TX(16250), ({ const Value t264849[] = {get(c2_107154, NM(2106), SITE(174174))}; call(G.money_5059, undefined, t264849, uint32_t(1)); }), TX(3564), (truthy(get(c2_107154, NM(2220), SITE(174176))) ? glue({TX(231), ({ const Value t264850[] = {get(c2_107154, NM(2220), SITE(174175))}; call(G.money_5059, undefined, t264850, uint32_t(1)); }), TX(16251)}) : TX(2))}), get(c2_107154, NM(141), SITE(174177)), ({ const Value t264851[] = {c2_107154}; call(G.coatOf_5149, undefined, t264851, uint32_t(1)); }), listed({listed({TX(16252), Value(toStr(get(k_107155, NM(422), SITE(174178))))}), listed({TX(16253), glue({({ const Value t264852[] = {({ const Value t264853[] = {c2_107154}; call(G.expected_5167, undefined, t264853, uint32_t(1)); })}; call(G.sec5_5061, undefined, t264852, uint32_t(1)); }), TX(2756)})}), listed({TX(2732), ({ const Value t264854[] = {get(c2_107154, NM(1917), SITE(174179))}; call(G.cond_5315, undefined, t264854, uint32_t(1)); })}), listed({TX(2750), ({ const Value t264855[] = {get(c2_107154, NM(1924), SITE(174180))}; call(G.cond_5315, undefined, t264855, uint32_t(1)); })}), listed({TX(2765), glue({Value(Jround(num(get(get(c2_107154, NM(1755), SITE(174181)), NM(12), SITE(174182))))), TX(4881)})})}), listed({TX(2964)}), listed({made(SHAPE(751), {TX(16254), (truthy(lengthOf(l_107156, SITE(174183))) ? TX(2) : TX(16255)), ({ const Value t264856 = l_107156; ({ const Value t264857[] = {Value(function(w19452, "", 2, {s2_107153}, 2))}; invoke(t264856, NM(16), SITE(174184), t264857, uint32_t(1)); }); })})})});
}
// function 163297
Value w19523(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_107291 = c.fn->held_()[0];  Value l_107293 = c[0]; 
return Value(equal(({ const Value t265280[] = {get(l_107293, NM(50), SITE(174640))}; call(G.landOf3_5206, undefined, t265280, uint32_t(1)); }), land2_107291));
}
// hit3 163395
Value w19535(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_107327 = c.fn->held_()[0];  Value k_107342 = c[0]; 
if (truthy(({ const Value t265486 = get(r_107327, NM(1983), SITE(174901)); ({ const Value t265487[] = {k_107342}; invoke(t265486, NM(58), SITE(174902), t265487, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t265488 = get(r_107327, NM(1983), SITE(174903)); ({ const Value t265489[] = {k_107342}; invoke(t265488, NM(241), SITE(174904), t265489, uint32_t(1)); }); });
Value x_107343 = ({ Value t265491; t265491 = ({ const Value t265492 = get(get(r_107327, NM(1652), SITE(174905)), NM(2019), SITE(174906)); if (t265492.none()) goto L265490; ({ const Value t265493[] = {Value(function(w19536, "", 1, {k_107342}, 2))}; invoke(t265492, NM(381), SITE(174907), t265493, uint32_t(1)); }); }); L265490: t265491; });
if (truthy(x_107343)) {
{
(void)({ const bool t265494 = true; set(x_107343, NM(2409), Value(t265494), SITE(174908)); t265494; });
(void)({ const Value t265495 = get(self, NM(3636), SITE(174909)); ({ const Value t265496[] = {get(x_107343, NM(153), SITE(174910)), TX(5039), Value(6000.0)}; invoke(t265495, NM(1108), SITE(174911), t265496, uint32_t(3)); }); });
}
}
return undefined;
}
// function 163483
Value w19545(const Call& c) { (void)c;   const Value S37_107359 = c.fn->held_()[0]; const Value host4_107358 = c.fn->held_()[1];   
return f19543(76.0, ({ const Value t265557 = ({ Value t265554; t265554 = ({ const Value t265556 = ({ const Value t265555 = get(S37_107359, NM(1847), SITE(175003)); if (t265555.none()) goto L265553; get(t265555, NM(1072), SITE(175004)); }); if (t265556.none()) goto L265553; get(t265556, NM(939), SITE(175005)); }); L265553: t265554; }); truthy(t265557) ? t265557 : Value(0.0); }), host4_107358);
}
// pumping 163593
Value w19571(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_5356;
}
// plan 164228
Value w19624(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_7431;
}
// function 164680
Value w19672(const Call& c) { (void)c;     Value c2_107697 = c[0]; 
return ({ const Value t266407 = get(c2_107697, NM(254), SITE(175950)); ({ const Value t266408[] = {({ const Value t266409 = c2_107697; ({ const Value t266410[] = {add(get(get(get(get(c2_107697, NM(794), SITE(175951)), NM(54), SITE(175952)), NM(3207), SITE(175953)), NM(7), SITE(175954)), Value(0.52))}; invoke(t266409, NM(114), SITE(175955), t266410, uint32_t(1)); }); }), get(get(c2_107697, NM(561), SITE(175956)), NM(119), SITE(175957)), Value(function(w19673, "", 1, {c2_107697}, 2))}; invoke(t266407, NM(54), SITE(175958), t266408, uint32_t(3)); }); });
}
// highFor 164941
Value w19741(const Call& c) { (void)c;     Value G17_107784 = c[0]; Value t266531 = c[1]; if (t266531.undef()) t266531 = get(G17_107784, NM(221), SITE(176045)); Value H6_107785 = t266531; 
return Value(Jmax(0.42, ({ Value t266532 = add(H6_107785, Value(0.27)); (num(t266532) - num(get(G17_107784, NM(713), SITE(176046)))); })));
}
// parked 165428
Value w19770(const Call& c) { (void)c;     Value p_107878 = c[0]; Value V5_107879 = c[1]; Value P15_107880 = c[2]; 
return ({ const Value t266846 = p_107878; ({ const Value t266847[] = {({ const Value t266848 = V5_107879; ({ const Value t266849[] = {get(P15_107880, NM(160), SITE(176210))}; invoke(t266848, NM(114), SITE(176211), t266849, uint32_t(1)); }); }), Value(({ Value t266850 = get(V5_107879, NM(8), SITE(176212)); (num(t266850) - (0.32 * num(get(V5_107879, NM(164), SITE(176213))))); })), Value(function(w19771, "", 1, {P15_107880}, 2))}; invoke(t266846, NM(54), SITE(176214), t266847, uint32_t(3)); }); });
}
// lidAt 165687
Value w19822(const Call& c) { (void)c;     Value shop2_108024 = c[0]; Value x_108025 = c[1]; 
Value L3_108026 = get(get(get(shop2_108024, NM(1072), SITE(176486)), NM(1183), SITE(176487)), NM(999), SITE(176488)); Value q2_108027 = ({ const Value t267202 = L3_108026; !truthy(t267202) ? t267202 : (truthy(get(get(shop2_108024, NM(452), SITE(176491)), NM(727), SITE(176492))) ? get(L3_108026, NM(677), SITE(176489)) : get(L3_108026, NM(1318), SITE(176490))); });
Value y_108028 = Value(0.0); double r_108029 = 0.0;
if (truthy(q2_108027)) {
{ double n3_108030 = 1.0;
for (; ({ double t267204 = n3_108030; less(Value(t267204), lengthOf(q2_108027, SITE(176493)), 0); }); (n3_108030 = (n3_108030 + 1.0))) {
{
const Value t267205 = listOf(element(q2_108027, (n3_108030 - 1.0))); Value a2_108031 = element(t267205, 0.0); Value b_108032 = element(t267205, 1.0); const Value t267206 = listOf(element(q2_108027, n3_108030)); Value c2_108033 = element(t267206, 0.0); Value d_108034 = element(t267206, 1.0);
if ((((std::fabs((num(c2_108033) - num(a2_108031))) > 0.01) && less(x_108025, Value(Jmin(num(a2_108031), num(c2_108033))), 3)) && less(x_108025, Value(Jmax(num(a2_108031), num(c2_108033))), 2))) {
{
Value v_108035 = add(b_108032, Value(({ double t267208 = ({ double t267207 = (num(d_108034) - num(b_108032)); (t267207 * (num(x_108025) - num(a2_108031))); }); (t267208 / (num(c2_108033) - num(a2_108031))); })));
if (less(v_108035, y_108028, 1)) {
{
(void)(y_108028 = v_108035);
(void)(r_108029 = std::atan(({ double t267209 = (num(d_108034) - num(b_108032)); (t267209 / (num(c2_108033) - num(a2_108031))); })));
}
}
}
}
}
} }
}
return (less(y_108028, Value(0.3), 1) ? listed({y_108028, Value(r_108029)}) : null);
}
// function 165884
Value w19847(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108104 = c.fn->held_()[0];  Value p2_108106 = c[0]; 
return ({ const Value t267345[] = {p2_108106, t_108104}; call(G.kettle_5427, undefined, t267345, uint32_t(2)); });
}
// function 165961
Value w19873(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108160 = c[0]; 
const Value t267520 = c2_108160; needObject(t267520); Value P15_108161 = get(t267520, NM(794), SITE(176732)); Value w_108162 = ({ const Value t267521[] = {TX(2957), get(P15_108161, NM(476), SITE(176733))}; construct(G.Way2_5384, t267521, uint32_t(2)); });
(void)({ const Value t267530 = ({ const Value t267528 = ({ const Value t267526 = ({ const Value t267524 = ({ const Value t267522 = w_108162; ({ const Value t267523[] = {Value(1.0)}; invoke(t267522, NM(801), SITE(176734), t267523, uint32_t(1)); }); }); ({ const Value t267525[] = {TX(70), Value(3.4), made(SHAPE(2668), {made(SHAPE(1444), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4008)})}; invoke(t267524, NM(1066), SITE(176735), t267525, uint32_t(3)); }); }); ({ const Value t267527[] = {TX(4431), Value(2.4), made(SHAPE(927), {made(SHAPE(2669), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t267526, NM(1066), SITE(176736), t267527, uint32_t(3)); }); }); ({ const Value t267529[] = {TX(1138), Value(1.6)}; invoke(t267528, NM(1066), SITE(176737), t267529, uint32_t(2)); }); }); invoke(t267530, NM(76), SITE(176738), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108162, NM(153), SITE(176739)), listed({listed({Value(4.0), TX(2957), TX(16595)})}), ({ const Value t267531 = G.RING_5462; ({ const Value t267532[] = {Value(function(w19874, "", 1, {}, 2))}; invoke(t267531, NM(16), SITE(176740), t267532, uint32_t(1)); }); }), Value(function(w19875, "at", 1, {w_108162, P15_108161}, 2))});
}
// function 167527
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108628 = c[0]; 
const Value t268934 = c2_108628; needObject(t268934); Value P15_108629 = get(t268934, NM(794), SITE(177778)); Value w_108630 = ({ const Value t268935[] = {TX(2952), get(P15_108629, NM(476), SITE(177779))}; construct(G.Way2_5384, t268935, uint32_t(2)); });
(void)({ const Value t268946 = ({ const Value t268944 = ({ const Value t268942 = ({ const Value t268940 = ({ const Value t268938 = ({ const Value t268936 = w_108630; ({ const Value t268937[] = {Value(1.0)}; invoke(t268936, NM(801), SITE(177780), t268937, uint32_t(1)); }); }); ({ const Value t268939[] = {TX(1055), Value(3.0)}; invoke(t268938, NM(1066), SITE(177781), t268939, uint32_t(2)); }); }); ({ const Value t268941[] = {TX(1547), Value(3.0)}; invoke(t268940, NM(1066), SITE(177782), t268941, uint32_t(2)); }); }); ({ const Value t268943[] = {TX(1282), Value(1.6)}; invoke(t268942, NM(1066), SITE(177783), t268943, uint32_t(2)); }); }); ({ const Value t268945[] = {TX(1385), Value(2.6)}; invoke(t268944, NM(1066), SITE(177784), t268945, uint32_t(2)); }); }); invoke(t268946, NM(76), SITE(177785), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108630, NM(153), SITE(177786)), Value(array()), Value(array()), Value(function(w20103, "at", 1, {w_108630}, 2))});
}
// function 167734
Value w20133(const Call& c) { (void)c;   Box* n3_108697 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_108698 = c[0]; 
(void)({ const Value t269127 = p3_108698; ({ const Value t269128[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4407)}; invoke(t269127, NM(158), SITE(177878), t269128, uint32_t(5)); }); });
(void)({ const Value t269129 = p3_108698; ({ const Value t269130[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16786), Value(0.0)}; invoke(t269129, NM(158), SITE(177879), t269130, uint32_t(6)); }); });
(void)({ const Value t269131 = p3_108698; ({ const Value t269132[] = {Value(0.016), Value(0.027), Value(0.01), TX(1783), Value(0.0)}; invoke(t269131, NM(143), SITE(177880), t269132, uint32_t(5)); }); });
(void)({ const Value t269133 = p3_108698; ({ const Value t269134[] = {glue({TX(16787)}), Value(0.0), ({ Value t269135 = listed({TX(1762), TX(1820), TX(1821)}); element(t269135, Jmod(num(n3_108697->v), 3.0)); }), Value(0.008)}; invoke(t269133, NM(248), SITE(177881), t269134, uint32_t(4)); }); });
return undefined;
}
// function 167926
Value w20163(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_108773 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_108776 = c[0]; 
(void)({ const Value t269388 = p_108776; ({ const Value t269389[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t269390 = listed({TX(4209), TX(1717), TX(3922), TX(4210), TX(1824)}); element(t269390, Jmod(num(n3_108773->v), 5.0)); }), G.INK14_5542, Value(0.06)}; invoke(t269388, NM(158), SITE(178052), t269389, uint32_t(7)); }); });
(void)({ const Value t269391 = p_108776; ({ const Value t269392[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t269393 = listed({TX(4211), TX(4212), TX(3904)}); element(t269393, Jmod(num(n3_108773->v), 3.0)); }), G.INK14_5542, Value(0.01)}; invoke(t269391, NM(143), SITE(178053), t269392, uint32_t(6)); }); });
(void)({ const Value t269394 = p_108776; ({ const Value t269395[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t269396 = listed({TX(6253), TX(16834), TX(4386)}); element(t269396, Jmod(num(n3_108773->v), 3.0)); }), Value(0.06)}; invoke(t269394, NM(196), SITE(178054), t269395, uint32_t(7)); }); });
if (equal(n3_108773->v, Value(4.0))) {
(void)({ const Value t269397 = p_108776; ({ const Value t269398[] = {Value(0.02), Value(0.54), Value(function(w20164, "", 1, {}, 2))}; invoke(t269397, NM(458), SITE(178055), t269398, uint32_t(3)); }); });
}
return undefined;
}
// function 168201
Value w20225(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108942 = c.fn->held_()[0];  Value p2_108944 = c[0]; 
return ({ const Value t269763[] = {p2_108944, o_108942}; call(G.hung_1840, undefined, t269763, uint32_t(2)); });
}
// function 169799
Value w20350(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_109281 = c.fn->held_()[0]; const Value x_109295 = c.fn->held_()[1]; const Value r_109282 = c.fn->held_()[2]; const Value c2_109279 = c.fn->held_()[3];  Value p2_109297 = c[0]; 
return ({ const Value t270454[] = {p2_109297, get(G17_109281, NM(141), SITE(178775)), get(G17_109281, NM(719), SITE(178776)), Value(((-num(x_109295)) / num(r_109282))), get(c2_109279, NM(1160), SITE(178777))}; call(G.wheel4_1772, undefined, t270454, uint32_t(5)); });
}
// over21 171728
Value w20684(const Call& c) { (void)c;     Value p_110205 = c[0]; Value x_110206 = c[1]; Value y_110207 = c[2]; Value what_110208 = c[3]; 
return (equal(what_110208, TX(3084)) ? ({ const Value t273317 = p_110205; ({ const Value t273318[] = {x_110206, y_110207, Value(function(w20685, "", 1, {}, 2))}; invoke(t273317, NM(458), SITE(181501), t273318, uint32_t(3)); }); }) : ({ const Value t273319 = p_110205; ({ const Value t273320[] = {x_110206, y_110207, Value(function(w20687, "", 1, {}, 2))}; invoke(t273319, NM(458), SITE(181502), t273320, uint32_t(3)); }); }));
}
// bale 172523
Value f20794(double a2_110554, double y_110555, Value p_110532, Value R5_110534) { 
(void)({ const Value t274193 = p_110532; ({ const Value t274194[] = {Value(a2_110554), Value(y_110555), Value(0.92), Value(0.46), ({ const Value t274195 = p_110532; ({ const Value t274196[] = {Value(0.0), Value((y_110555 + 0.46)), Value(0.0), Value(y_110555), listed({Value(0.0), TX(17144)}), listed({Value(1.0), TX(17145)})}; invoke(t274195, NM(266), SITE(182044), t274196, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t274193, NM(158), SITE(182045), t274194, uint32_t(7)); }); });
{ double i_110556 = 0.0;
for (; (i_110556 < 26.0); (i_110556 = (i_110556 + 1.0))) {
{
double u_110557 = ((a2_110554 + 0.05) + (num(call(R5_110534, undefined, nullptr, uint32_t(0))) * 0.74)); double v_110558 = ((y_110555 + 0.05) + (num(call(R5_110534, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t274198 = p_110532; ({ const Value t274199[] = {listed({listed({Value(u_110557), Value(v_110558)}), listed({Value((u_110557 + 0.1)), Value((v_110558 + (0.03 * (num(call(R5_110534, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17146), Value(0.008)}; invoke(t274198, NM(204), SITE(182046), t274199, uint32_t(3)); }); });
}
} }
for (Walk t274200(listed({Value(0.26), Value(0.66)})); t274200.next();) { Value q2_110559 = t274200.now();
(void)({ const Value t274201 = p_110532; ({ const Value t274202[] = {listed({listed({add(Value(a2_110554), q2_110559), Value(y_110555)}), listed({add(Value(a2_110554), q2_110559), Value((y_110555 + 0.46))})}), TX(4138), Value(0.012)}; invoke(t274201, NM(204), SITE(182047), t274202, uint32_t(3)); }); });
}
return undefined;
}
// put 173064
Value w20874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110869 = c[0]; 
(void)({ const Value t274983 = made(SHAPE(2789), {get(d_110869, NM(2101), SITE(182533)), get(d_110869, NM(1793), SITE(182534)), get(d_110869, NM(2038), SITE(182535)), get(d_110869, NM(3526), SITE(182536))}); set(self, NM(248), t274983, SITE(182537)); t274983; });
(void)({ const Value t274984 = get(d_110869, NM(2231), SITE(182538)); set(self, NM(2231), t274984, SITE(182539)); t274984; });
for (Walk t274985(get(d_110869, NM(2231), SITE(182540))); t274985.next();) { Value s2_110870 = t274985.now();
(void)({ Value t274988 = ({ Value t274986 = get(self, NM(4115), SITE(182543)); element(t274986, get(s2_110870, NM(50), SITE(182544))); }); ({ const Value t274987 = glue({TX(13988), get(s2_110870, NM(65), SITE(182541)), TX(17252), get(s2_110870, NM(1875), SITE(182542)), TX(17253)}); set(t274988, NM(83), t274987, SITE(182545)); t274987; }); });
}
(void)({ const Value t274990 = ({ const Value t274989 = null; set(self, NM(1311), t274989, SITE(182546)); t274989; }); set(self, NM(132), t274990, SITE(182547)); t274990; });
(void)({ const Value t274991 = null; set(self, NM(1350), t274991, SITE(182548)); t274991; });
(void)({ const double t274992 = 0.0; set(self, NM(153), Value(t274992), SITE(182549)); t274992; });
(void)({ const Value t274993 = Value(object()); set(self, NM(3702), t274993, SITE(182550)); t274993; });
(void)({ const bool t274994 = false; set(self, NM(362), Value(t274994), SITE(182551)); t274994; });
(void)({ const Value t274995 = null; set(self, NM(4123), t274995, SITE(182552)); t274995; });
(void)({ const Value t274996 = made(SHAPE(2788), {TX(17245), null, Value(1.0)}); set(self, NM(709), t274996, SITE(182553)); t274996; });
(void)({ const Value t274997 = made(SHAPE(2787), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1380), t274997, SITE(182554)); t274997; });
(void)({ const Value t274998 = Value(object()); set(self, NM(4124), t274998, SITE(182555)); t274998; });
(void)({ const Value t274999 = null; set(self, NM(1072), t274999, SITE(182556)); t274999; });
(void)({ const bool t275000 = true; set(self, NM(1313), Value(t275000), SITE(182557)); t275000; });
(void)({ const Value t275001 = self; invoke(t275001, NM(2032), SITE(182558), nullptr, uint32_t(0)); });
return undefined;
}
// board 174122
Value w21001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111430 = c[0]; 
(void)({ const Value t276464 = p_111430; ({ const Value t276465[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t276466 = p_111430; ({ const Value t276467[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17377)}), listed({Value(0.3), TX(17378)}), listed({Value(1.0), TX(17379)})}; invoke(t276466, NM(266), SITE(183851), t276467, uint32_t(7)); }); })}; invoke(t276464, NM(158), SITE(183852), t276465, uint32_t(5)); }); });
{ double i_111431 = 0.0;
for (; (i_111431 < 9.0); (i_111431 = (i_111431 + 1.0))) {
{
Value a2_111432 = ({ const Value t276469[] = {Value(5.0), Value(i_111431)}; call(G.hash_260, undefined, t276469, uint32_t(2)); }); double l_111433 = (0.05 + (0.12 * num(({ const Value t276470[] = {Value(6.0), Value(i_111431)}; call(G.hash_260, undefined, t276470, uint32_t(2)); }))));
(void)({ const Value t276471 = p_111430; ({ const Value t276472[] = {listed({listed({a2_111432, Value(((-0.006) - (0.013 * num(({ const Value t276473[] = {Value(7.0), Value(i_111431)}; call(G.hash_260, undefined, t276473, uint32_t(2)); })))))}), listed({add(a2_111432, Value(l_111433)), Value(((-0.006) - (0.013 * num(({ const Value t276474[] = {Value(7.0), Value(i_111431)}; call(G.hash_260, undefined, t276474, uint32_t(2)); })))))})}), TX(17380), Value(0.0016)}; invoke(t276471, NM(204), SITE(183853), t276472, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 174288
Value w21022(const Call& c) { (void)c;   const Value w_111514 = c.fn->held_()[0]; const Value h4_111515 = c.fn->held_()[1];  Value p2_111517 = c[0]; 
return ({ const Value t276739 = p2_111517; ({ const Value t276740[] = {Value(((-num(w_111514)) / 2.0)), Value((-num(h4_111515))), w_111514, h4_111515, TX(17414), Value(0.0)}; invoke(t276739, NM(158), SITE(184066), t276740, uint32_t(6)); }); });
}
// function 174394
Value w21043(const Call& c) { (void)c;   const double f3_111580 = num(c.fn->held_()[0]);  Value p2_111581 = c[0]; 
for (Walk t276923(listed({Value((-1.0)), Value(1.0)})); t276923.next();) { Value d_111582 = t276923.now();
(void)({ const Value t276924 = p2_111581; ({ const Value t276925[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_111582) * (0.006 + (0.017 * f3_111580)))), Value(0.017)}), listed({Value((num(d_111582) * (0.008 + (0.012 * f3_111580)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17444), TX(17445), Value(0.0012)}; invoke(t276924, NM(254), SITE(184194), t276925, uint32_t(4)); }); });
}
(void)({ const Value t276926 = p2_111581; ({ const Value t276927[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17446), Value(0.0)}; invoke(t276926, NM(247), SITE(184195), t276927, uint32_t(6)); }); });
return undefined;
}
// function 174600
Value w21064(const Call& c) { Globals& G = *now_; (void)c;   const Value e_111694 = c.fn->held_()[0];  const Value t277275 = listOf(c[0]); Value q2_111699 = element(t277275, 0.0); Value r_111700 = element(t277275, 1.0); 
return Value(Jround(num(({ const Value t277276[] = {q2_111699, r_111700, e_111694}; call(G.mix37_5848, undefined, t277276, uint32_t(3)); }))));
}
// rain 174791
Value w21090(const Call& c) { Globals& G = *now_; (void)c;     Value p_111816 = c[0]; Value t_111817 = c[1]; Value w_111818 = c[2]; Value h4_111819 = c[3]; Value n3_111820 = c[4]; Value t277444 = c[5]; if (t277444.undef()) t277444 = Value(0.0); Value seed2_111821 = t277444; 
Value x_111822 = get(p_111816, NM(7), SITE(184519));
(void)({ const Value t277445 = TX(17469); set(x_111822, NM(179), t277445, SITE(184520)); t277445; });
(void)({ const Value t277448 = ({ const Value t277446 = p_111816; ({ const Value t277447[] = {Value(0.011)}; invoke(t277446, NM(4), SITE(184521), t277447, uint32_t(1)); }); }); set(x_111822, NM(183), t277448, SITE(184522)); t277448; });
(void)({ const Value t277449 = x_111822; invoke(t277449, NM(180), SITE(184523), nullptr, uint32_t(0)); });
{ double i_111823 = 0.0;
for (; less(Value(i_111823), n3_111820, 0); (i_111823 = (i_111823 + 1.0))) {
{
const Value t277451 = listOf(f62(t_111817, Value(1.5), Value(i_111823), seed2_111821)); Value u_111824 = element(t277451, 0.0); Value r_111825 = element(t277451, 1.0); double a2_111826 = ({ Value t277453 = ({ const Value t277452[] = {Value(1.0)}; call(r_111825, undefined, t277452, uint32_t(1)); }); (num(t277453) * num(add(w_111818, Value(0.5)))); }); Value y_111827 = ({ const Value t277454[] = {add(h4_111819, Value(0.2)), Value(((-0.3) * num(({ const Value t277455[] = {Value(2.0)}; call(r_111825, undefined, t277455, uint32_t(1)); })))), u_111824}; call(G.mix38_5870, undefined, t277454, uint32_t(3)); });
(void)({ const Value t277456 = x_111822; ({ const Value t277457[] = {Value(a2_111826), y_111827}; invoke(t277456, NM(187), SITE(184524), t277457, uint32_t(2)); }); });
(void)({ const Value t277458 = x_111822; ({ const Value t277459[] = {Value((a2_111826 - 0.035)), ({ Value t277461 = add(y_111827, Value(0.17)); add(t277461, Value((0.08 * num(({ const Value t277460[] = {Value(3.0)}; call(r_111825, undefined, t277460, uint32_t(1)); }))))); })}; invoke(t277458, NM(186), SITE(184525), t277459, uint32_t(2)); }); });
}
} }
(void)({ const Value t277462 = x_111822; invoke(t277462, NM(184), SITE(184526), nullptr, uint32_t(0)); });
return undefined;
}
// tarmac2 174820
Value w21098(const Call& c) { Globals& G = *now_; (void)c;     Value p_111868 = c[0]; Value w_111869 = c[1]; Value t277492 = c[2]; if (t277492.undef()) t277492 = TX(17471); Value c2_111870 = t277492; Value t277493 = c[3]; if (t277493.undef()) t277493 = Value(G.BACK6_5872); Value y_111871 = t277493; 
(void)({ const Value t277494 = p_111868; ({ const Value t277495[] = {Value((-0.1)), Value((-2.0)), add(w_111869, Value(0.2)), add(Value(2.0), y_111871), ({ const Value t277496 = p_111868; ({ const Value t277497[] = {Value(0.0), y_111871, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17472)}), listed({Value(1.0), c2_111870})}; invoke(t277496, NM(266), SITE(184531), t277497, uint32_t(6)); }); }), Value(0.0)}; invoke(t277494, NM(158), SITE(184532), t277495, uint32_t(6)); }); });
{ double i_111872 = 0.0;
for (; ({ double t277499 = i_111872; (t277499 < (num(w_111869) * 26.0)); }); (i_111872 = (i_111872 + 1.0))) {
(void)({ const Value t277500 = p_111868; ({ const Value t277501[] = {Value((num(({ const Value t277502[] = {Value(3.0), Value(i_111872)}; call(G.hash_260, undefined, t277502, uint32_t(2)); })) * num(w_111869))), Value((num(y_111871) - ({ Value t277504 = ({ const Value t277503[] = {Value(4.0), Value(i_111872)}; call(G.hash_260, undefined, t277503, uint32_t(2)); }); (num(t277504) * num(add(y_111871, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_111872, 2.0)) ? TX(17473) : TX(17474)), Value(0.0)}; invoke(t277500, NM(158), SITE(184533), t277501, uint32_t(6)); }); });
} }
return undefined;
}
// pumpAt 174835
Value w21100(const Call& c) { Globals& G = *now_; (void)c;     Value p_111884 = c[0]; Value a2_111885 = c[1]; Value n3_111886 = c[2]; Value t277521 = c[3]; if (t277521.undef()) t277521 = Value((G.BACK6_5872 - 0.06)); Value y_111887 = t277521; 
return ({ const Value t277522 = p_111884; ({ const Value t277523[] = {a2_111885, y_111887, Value(function(w21101, "", 1, {n3_111886}, 2))}; invoke(t277522, NM(458), SITE(184538), t277523, uint32_t(3)); }); });
}
// function 175606
Value w21215(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112234 = c[0]; 
(void)({ const Value t278478 = p2_112234; ({ const Value t278479[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t278478, NM(341), SITE(184932), t278479, uint32_t(4)); }); });
(void)({ const Value t278480 = p2_112234; ({ const Value t278481[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16758), G.INK21_5868, Value(0.003), Value(0.003)}; invoke(t278480, NM(158), SITE(184933), t278481, uint32_t(8)); }); });
(void)({ const Value t278482 = p2_112234; ({ const Value t278483[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4186), G.INK21_5868, Value(0.003), Value(0.003)}; invoke(t278482, NM(158), SITE(184934), t278483, uint32_t(8)); }); });
(void)({ const Value t278484 = p2_112234; ({ const Value t278485[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17617), Value(0.0)}; invoke(t278484, NM(158), SITE(184935), t278485, uint32_t(6)); }); });
{ double i_112235 = 0.0;
for (; (i_112235 < 5.0); (i_112235 = (i_112235 + 1.0))) {
(void)({ const Value t278487 = p2_112234; ({ const Value t278488[] = {Value((0.12 + (0.05 * num(({ const Value t278489[] = {Value(1.0), Value(i_112235)}; call(G.hash_260, undefined, t278489, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t278490[] = {Value(2.0), Value(i_112235)}; call(G.hash_260, undefined, t278490, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4182), Value(0.0)}; invoke(t278487, NM(158), SITE(184936), t278488, uint32_t(6)); }); });
} }
return undefined;
}
// back 175921
Value w21271(const Call& c) { Globals& G = *now_; (void)c;   const bool T5_112366 = truthy(c.fn->held_()[0]);  Value p_112373 = c[0]; Value w_112374 = c[1]; Value h4_112375 = c[2]; 
(void)({ const Value t278932 = p_112373; ({ const Value t278933[] = {Value((-0.1)), Value((-0.1)), add(w_112374, Value(0.2)), add(h4_112375, Value(0.2)), TX(17692), Value(0.0)}; invoke(t278932, NM(158), SITE(185084), t278933, uint32_t(6)); }); });
{ double a2_112376 = 0.0; double n3_112377 = 0.0;
for (; less(Value(a2_112376), w_112374, 0); (n3_112377 = (n3_112377 + 1.0))) {
{
double b_112378 = (0.15 + (num(({ const Value t278935[] = {Value(n3_112377), Value(1.0)}; call(G.hash_260, undefined, t278935, uint32_t(2)); })) * 0.06));
(void)({ const Value t278936 = p_112373; ({ const Value t278937[] = {Value(a2_112376), Value(0.0), Value((b_112378 - 0.008)), h4_112375, glue({TX(2477), Value(double(i32((92.0 + (num(({ const Value t278938[] = {Value(n3_112377), Value(2.0)}; call(G.hash_260, undefined, t278938, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t278939[] = {Value(n3_112377), Value(2.0)}; call(G.hash_260, undefined, t278939, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t278940[] = {Value(n3_112377), Value(2.0)}; call(G.hash_260, undefined, t278940, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t278936, NM(158), SITE(185085), t278937, uint32_t(6)); }); });
(void)(a2_112376 = (a2_112376 + b_112378));
}
} }
(void)({ const Value t278941 = p_112373; ({ const Value t278942[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_112375, TX(4080), Value(0.0)}; invoke(t278941, NM(158), SITE(185086), t278942, uint32_t(6)); }); });
for (Walk t278943(listed({Value(0.5), Value(1.5)})); t278943.next();) { Value y_112379 = t278943.now();
(void)({ const Value t278944 = p_112373; ({ const Value t278945[] = {Value((-0.1)), y_112379, add(w_112374, Value(0.2)), Value(0.08), TX(17693), Value(0.0)}; invoke(t278944, NM(158), SITE(185087), t278945, uint32_t(6)); }); });
}
if (T5_112366) {
{
(void)({ const Value t278946 = p_112373; ({ const Value t278947[] = {Value(0.25), Value(0.0), Value(1.5), h4_112375, TX(17694), G.INK21_5868}; invoke(t278946, NM(158), SITE(185088), t278947, uint32_t(6)); }); });
(void)({ const Value t278948 = p_112373; ({ const Value t278949[] = {Value(0.25), Value(0.7), Value(1.5), h4_112375, TX(17695), Value(0.0)}; invoke(t278948, NM(158), SITE(185089), t278949, uint32_t(6)); }); });
(void)({ const Value t278950 = p_112373; ({ const Value t278951[] = {Value(0.2), Value(0.0), Value(0.1), h4_112375, TX(7173)}; invoke(t278950, NM(158), SITE(185090), t278951, uint32_t(5)); }); });
(void)({ const Value t278952 = p_112373; ({ const Value t278953[] = {Value(1.72), Value(0.0), Value(0.1), h4_112375, TX(7173)}; invoke(t278952, NM(158), SITE(185091), t278953, uint32_t(5)); }); });
{ double i_112380 = 0.0;
for (; (i_112380 < 26.0); (i_112380 = (i_112380 + 1.0))) {
(void)({ const Value t278955 = p_112373; ({ const Value t278956[] = {listed({listed({Value((0.3 + (num(({ const Value t278957[] = {Value(i_112380), Value(3.0)}; call(G.hash_260, undefined, t278957, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t278958[] = {Value(i_112380), Value(3.0)}; call(G.hash_260, undefined, t278958, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t278959[] = {Value(i_112380), Value(4.0)}; call(G.hash_260, undefined, t278959, uint32_t(2)); })))))})}), TX(16777), Value(0.012)}; invoke(t278955, NM(204), SITE(185092), t278956, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t278960 = p_112373; ({ const Value t278961[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7173)}; invoke(t278960, NM(158), SITE(185093), t278961, uint32_t(5)); }); });
{ double i_112381 = 0.0;
for (; (i_112381 < 6.0); (i_112381 = (i_112381 + 1.0))) {
{
(void)({ const Value t278963 = p_112373; ({ const Value t278964[] = {Value((4.76 + (i_112381 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4407), G.INK21_5868, Value(0.01)}; invoke(t278963, NM(158), SITE(185094), t278964, uint32_t(7)); }); });
(void)({ const Value t278965 = p_112373; ({ const Value t278966[] = {Value((4.8 + (i_112381 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16786), Value(0.0)}; invoke(t278965, NM(158), SITE(185095), t278966, uint32_t(6)); }); });
}
} }
(void)({ const Value t278967[] = {p_112373, w_112374, TX(17696), Value(0.06)}; call(G.tarmac2_5889, undefined, t278967, uint32_t(4)); });
return undefined;
}
// function 177177
Value w21454(const Call& c) { (void)c;     Value p2_112930 = c[0]; 
(void)({ const Value t280409 = p2_112930; ({ const Value t280410[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17811)}; invoke(t280409, NM(247), SITE(185836), t280410, uint32_t(5)); }); });
(void)({ const Value t280411 = p2_112930; ({ const Value t280412[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17811), Value(0.022)}; invoke(t280411, NM(285), SITE(185837), t280412, uint32_t(3)); }); });
(void)({ const Value t280413 = p2_112930; ({ const Value t280414[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17811), Value(0.018)}; invoke(t280413, NM(196), SITE(185838), t280414, uint32_t(7)); }); });
return undefined;
}
// lightout 177277
Value w21472(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17878), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21473, "back", 3, {}, 2)), Value(function(w21474, "live", 3, {}, 2)), Value(function(w21475, "over", 1, {}, 2))});
}
// helmet2 177786
Value w21548(const Call& c) { (void)c;     Value p_113183 = c[0]; Value a2_113184 = c[1]; Value b_113185 = c[2]; Value s2_113186 = c[3]; Value t_113187 = c[4]; Value wet7_113188 = c[5]; 
return ({ const Value t281156 = p_113183; ({ const Value t281157[] = {a2_113184, b_113185, Value(function(w21549, "", 1, {wet7_113188, t_113187}, 2)), Value(0.0), s2_113186}; invoke(t281156, NM(458), SITE(186166), t281157, uint32_t(5)); }); });
}
// function 178115
Value w21624(const Call& c) { Globals& G = *now_; (void)c;     Value p_113427 = c[0]; Value w_113428 = c[1]; Value h4_113429 = c[2]; 
(void)({ const Value t281735[] = {p_113427, w_113428, h4_113429, TX(4789)}; call(G.speck2_5977, undefined, t281735, uint32_t(4)); });
{ double i_113430 = 0.0;
for (; (i_113430 < 90.0); (i_113430 = (i_113430 + 1.0))) {
{
double a2_113431 = (num(({ const Value t281737[] = {Value(1.0), Value(i_113430)}; call(G.hash_260, undefined, t281737, uint32_t(2)); })) * num(w_113428)); double b_113432 = (num(({ const Value t281738[] = {Value(2.0), Value(i_113430)}; call(G.hash_260, undefined, t281738, uint32_t(2)); })) * num(h4_113429));
(void)({ const Value t281739 = p_113427; ({ const Value t281740[] = {listed({listed({Value(a2_113431), Value((b_113432 - 0.04))}), listed({Value((a2_113431 + (0.03 * (num(({ const Value t281741[] = {Value(3.0), Value(i_113430)}; call(G.hash_260, undefined, t281741, uint32_t(2)); })) - 0.5)))), Value((b_113432 + 0.05))})}), (truthy(Jmod(i_113430, 3.0)) ? TX(18170) : TX(18171)), Value(0.005)}; invoke(t281739, NM(204), SITE(186426), t281740, uint32_t(3)); }); });
}
} }
(void)({ const Value t281742 = p_113427; ({ const Value t281743[] = {Value(0.12), Value((num(h4_113429) * 0.72)), Value(function(w21625, "", 1, {}, 2)), Value((-0.3))}; invoke(t281742, NM(458), SITE(186427), t281743, uint32_t(4)); }); });
return undefined;
}
// live 178342
Value w21671(const Call& c) { Globals& G = *now_; (void)c;     Value p_113573 = c[0]; Value t_113574 = c[1]; Value q3_113575 = c[2]; 
Value h4_113576 = get(q3_113575, NM(221), SITE(186602)); bool later_113577 = less(({ Value t282087; t282087 = ({ const Value t282088 = get(q3_113575, NM(248), SITE(186603)); if (t282088.none()) goto L282086; get(t282088, NM(146), SITE(186604)); }); L282086: t282087; }), Value(20.0), 1);
(void)({ const Value t282089 = p_113573; ({ const Value t282090[] = {Value(0.42), Value((num(h4_113576) * 0.13)), Value(0.34), Value((num(h4_113576) * 0.42)), ({ const Value t282091 = p_113573; ({ const Value t282092[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4232)}), listed({Value(0.5), TX(1747)}), listed({Value(1.0), TX(4232)})}; invoke(t282091, NM(266), SITE(186605), t282092, uint32_t(7)); }); }), G.INK22_5923, Value(0.012), Value(0.003)}; invoke(t282089, NM(158), SITE(186606), t282090, uint32_t(8)); }); });
(void)({ const Value t282093 = p_113573; ({ const Value t282094[] = {Value(0.53), Value((num(h4_113576) * 0.24)), Value(0.12), Value((num(h4_113576) * 0.2)), TX(4547), G.INK22_5923, Value(0.01), Value(0.003)}; invoke(t282093, NM(158), SITE(186607), t282094, uint32_t(8)); }); });
(void)({ const Value t282095 = p_113573; ({ const Value t282096[] = {Value(0.59), Value((num(h4_113576) * 0.34)), Value(0.028), TX(3893), G.INK22_5923, Value(0.003)}; invoke(t282095, NM(143), SITE(186608), t282096, uint32_t(6)); }); });
(void)({ const Value t282097 = p_113573; ({ const Value t282098[] = {Value(0.582), Value(((num(h4_113576) * 0.34) + 0.008)), Value(0.008), TX(18220), Value(0.0)}; invoke(t282097, NM(143), SITE(186609), t282098, uint32_t(5)); }); });
for (Walk t282099(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t282099.next();) { const Value t282100 = listOf(t282099.now()); Value a2_113579 = element(t282100, 0.0); Value b_113580 = element(t282100, 1.0);
(void)({ const Value t282101[] = {p_113573, a2_113579, Value((num(h4_113576) * num(b_113580))), Value(0.015)}; call(G.bolt_5980, undefined, t282101, uint32_t(4)); });
}
if (later_113577) {
{
if (!equal(get(q3_113575, NM(1063), SITE(186610)), TX(2557))) {
for (Walk t282102(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t282102.next();) { const Value t282103 = listOf(t282102.now()); Value a2_113581 = element(t282103, 0.0); Value s2_113582 = element(t282103, 1.0);
(void)({ const Value t282104 = p_113573; ({ const Value t282105[] = {add(a2_113581, Value(0.02)), Value((num(h4_113576) * 0.82)), Value(function(w21672, "", 1, {}, 2)), Value(0.0), s2_113582}; invoke(t282104, NM(458), SITE(186611), t282105, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_113578 = (truthy(get(q3_113575, NM(553), SITE(186612))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t282106[] = {Value((num(t_113574) * 2.4))}; call(G.sin11_5926, undefined, t282106, uint32_t(1)); })))));
(void)({ const Value t282107 = p_113573; ({ const Value t282108[] = {Value(0.725), Value((num(h4_113576) * 0.49)), Value(function(w21673, "", 1, {}, 2)), Value(((-0.2) + r_113578))}; invoke(t282107, NM(458), SITE(186613), t282108, uint32_t(4)); }); });
(void)({ const Value t282109 = p_113573; ({ const Value t282110[] = {Value(0.42), Value((num(h4_113576) * 0.6)), Value(0.26), Value(0.035), TX(3922), G.INK22_5923, Value(0.004), Value(0.0025)}; invoke(t282109, NM(158), SITE(186614), t282110, uint32_t(8)); }); });
(void)({ const Value t282111 = p_113573; ({ const Value t282112[] = {Value(0.52), Value(((num(h4_113576) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18221), G.INK22_5923, Value(0.008), Value(0.002)}; invoke(t282111, NM(158), SITE(186615), t282112, uint32_t(8)); }); });
(void)({ const Value t282113 = p_113573; ({ const Value t282114[] = {Value((0.55 + (0.006 * num(({ const Value t282115[] = {Value((num(t_113574) * 0.8))}; call(G.sin11_5926, undefined, t282115, uint32_t(1)); }))))), Value(((num(h4_113576) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16977), TX(18222), Value(0.0014)}; invoke(t282113, NM(247), SITE(186616), t282114, uint32_t(7)); }); });
(void)({ const Value t282116[] = {p_113573, t_113574, Value(0.9), h4_113576, Value(34.0)}; call(G.drops_5945, undefined, t282116, uint32_t(5)); });
return undefined;
}
// say 178631
Value w21733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113754 = c[0]; Value s2_113755 = c[1]; 
(void)({ const double t282515 = 0.0; set(self, NM(1941), Value(t282515), SITE(186831)); t282515; });
(void)({ const bool t282516 = true; set(self, NM(1313), Value(t282516), SITE(186832)); t282516; });
(void)({ const Value t282517 = who3_113754; set(self, NM(696), t282517, SITE(186833)); t282517; });
(void)({ const Value t282518 = get(self, NM(153), SITE(186834)); set(self, NM(131), t282518, SITE(186835)); t282518; });
(void)({ const Value t282519 = add(get(self, NM(153), SITE(186836)), s2_113755); set(self, NM(1013), t282519, SITE(186837)); t282519; });
if (truthy(({ const Value t282521 = who3_113754; !truthy(t282521) ? t282521 : Value(({ Value t282520 = element(get(self, NM(486), SITE(186838)), who3_113754); equal(t282520, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t282523 = get(self, NM(486), SITE(186840)); ({ const Value t282522 = get(self, NM(153), SITE(186839)); put(t282523, who3_113754, t282522); t282522; }); });
}
if ((!truthy(who3_113754) && ({ Value t282524 = get(get(self, NM(486), SITE(186841)), NM(2080), SITE(186842)); !equal(t282524, ({ 0.0; undefined; })); }))) {
(void)({ const Value t282526 = self; Value t282525 = get(t282526, NM(2181), SITE(186843)); if (t282525.none()) { t282525 = get(self, NM(153), SITE(186845)); set(t282526, NM(2181), t282525, SITE(186844)); } t282525; });
}
return undefined;
}
// act 178671
Value w21741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113767 = c[0]; Value t_113768 = c[1]; Value who3_113769 = c[2]; Value a2_113770 = c[3]; Value t282555 = c[4]; if (t282555.undef()) t282555 = Value(object()); Value o_113771 = t282555; Value t282556 = c[5]; if (t282556.undef()) t282556 = Value(0.0); Value y_113772 = t282556; 
if ((!truthy(get(o_113771, NM(1743), SITE(186870))) && !truthy(({ const Value t282557 = self; ({ const Value t282558[] = {who3_113769}; invoke(t282557, NM(58), SITE(186871), t282558, uint32_t(1)); }); })))) {
return null;
}
Value on13_113773 = ({ const Value t282559 = self; ({ const Value t282560[] = {who3_113769, t_113768}; invoke(t282559, NM(2357), SITE(186872), t282560, uint32_t(2)); }); });
Value x_113774 = a2_113770; Value go4_113775 = Value(object());
if (truthy(({ const bool t282566 = ({ Value t282561 = get(o_113771, NM(1678), SITE(186873)); !equal(t282561, ({ 0.0; undefined; })); }); !t282566 ? Value(t282566) : ({ Value t282563; t282563 = ({ const Value t282564 = get(self, NM(151), SITE(186874)); if (t282564.none()) goto L282562; ({ const Value t282565[] = {who3_113769}; invoke(t282564, NM(58), SITE(186875), t282565, uint32_t(1)); }); }); L282562: t282563; }); }))) {
} else {
if ((({ Value t282567 = get(o_113771, NM(1678), SITE(186876)); !equal(t282567, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1730), SITE(186877))))) {
{
Value f3_113780 = element(get(self, NM(486), SITE(186878)), who3_113769);
if (equal(f3_113780, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(553), SITE(186879)))) {
{
Value u_113781 = ({ const Value t282568[] = {Value(((num(t_113768) - num(f3_113780)) / 2.2))}; call(G.clamp53_5924, undefined, t282568, uint32_t(1)); }); double v_113782 = (1.0 - Jpow((1.0 - num(u_113781)), 2.0));
(void)(x_113774 = ({ const Value t282569[] = {get(o_113771, NM(1678), SITE(186880)), a2_113770, Value(v_113782)}; call(G.mix39_5925, undefined, t282569, uint32_t(3)); }));
if ((less(u_113781, Value(1.0), 0) && !truthy(get(o_113771, NM(718), SITE(186881))))) {
(void)(go4_113775 = made(SHAPE(2942), {Value(({ double t282570 = (num(x_113774) * 4.8); (t282570 * Jsign((num(a2_113770) - num(get(o_113771, NM(1678), SITE(186882)))))); })), Value((truthy(get(o_113771, NM(58), SITE(186883))) ? 1.0 : 0.0)), Value(Jsign((num(a2_113770) - num(get(o_113771, NM(1678), SITE(186884))))))}));
}
}
}
}
} else {
if (({ Value t282571 = get(o_113771, NM(1678), SITE(186885)); !equal(t282571, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_113776 = ({ Value t282573; t282573 = ({ const Value t282574 = get(self, NM(4142), SITE(186886)); if (t282574.none()) goto L282572; element(t282574, who3_113769); }); L282572: t282573; }); Value own9_113777 = element(G.DOES_5986, does_113776); Value pose3_113778 = (truthy(does_113776) ? ({ const Value t282578 = ({ Value t282576; t282576 = ({ const Value t282577 = own9_113777; if (t282577.none()) goto L282575; get(t282577, NM(144), SITE(186887)); }); L282575: t282576; }); truthy(t282578) ? t282578 : does_113776; }) : (truthy(on13_113773) ? ({ const Value t282581 = ({ const Value t282580 = get(o_113771, NM(1108), SITE(186888)); truthy(t282580) ? t282580 : ({ Value t282579 = G.SAY6_5985; element(t282579, get(o_113771, NM(144), SITE(186889))); }); }); truthy(t282581) ? t282581 : (truthy(get(o_113771, NM(718), SITE(186890))) ? TX(1342) : TX(67)); }) : get(o_113771, NM(144), SITE(186891)))); Value q2_113779 = ({ Obj* t282582 = object(7); copyInto(t282582, ({ const Value t282583[] = {who3_113769}; call(G.LOOK7_5930, undefined, t282583, uint32_t(1)); })); copyInto(t282582, o_113771); copyInto(t282582, (truthy(get(o_113771, NM(599), SITE(186892))) ? made(SHAPE(2943), {Value(0.0), TX(18275), Value(0.0)}) : Value(0.0))); t282582->put(NM(144), pose3_113778); t282582->put(NM(153), add(t_113768, Value((num(lengthOf(who3_113769, SITE(186893))) * 1.7)))); copyInto(t282582, own9_113777); copyInto(t282582, go4_113775); Value{t282582}; });
if (truthy(({ const Value t282584 = on13_113773; !truthy(t282584) ? t282584 : Value(equal(get(o_113771, NM(144), SITE(186894)), TX(1341))); }))) {
(void)({ const double t282585 = 0.0; set(q2_113779, NM(58), Value(t282585), SITE(186895)); t282585; });
}
if (truthy(get(o_113771, NM(1422), SITE(186896)))) {
(void)({ const Value t282586 = p_113767; ({ const Value t282587[] = {x_113774, Value(0.3), Value(0.3), Value(0.04)}; invoke(t282586, NM(341), SITE(186897), t282587, uint32_t(4)); }); });
}
(void)({ const Value t282588[] = {p_113767, x_113774, who3_113769, q2_113779, ({ const Value t282589 = y_113772; truthy(t282589) ? t282589 : Value((truthy(get(o_113771, NM(1422), SITE(186898))) ? 0.001 : 0.0)); })}; call(G.man2_5878, undefined, t282588, uint32_t(5)); });
if (truthy(get(o_113771, NM(599), SITE(186899)))) {
(void)({ const Value t282590[] = {p_113767, x_113774, y_113772, Value(function(w21742, "", 2, {o_113771}, 2))}; call(G.px2_5750, undefined, t282590, uint32_t(4)); });
}
return x_113774;
}
// function 179508
Value w21881(const Call& c) { (void)c;   const Value i_114061 = c.fn->held_()[0];  Value c2_114062 = c[0]; 
return Value(equal(get(c2_114062, NM(141), SITE(188276)), i_114061));
}
// function 179549
Value w21905(const Call& c) { (void)c;     Value g_114116 = c[0]; 
return get(g_114116, NM(2031), SITE(188576));
}
// gained 179622
Value w21933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114190 = c[0]; 
Value p_114191 = get(get(self, NM(78), SITE(188697)), NM(2072), SITE(188698)); Value m3_114192 = ({ const Value t284277 = get(p_114191, NM(2125), SITE(188699)); truthy(t284277) ? t284277 : Value(array()); });
if (!truthy(lengthOf(m3_114192, SITE(188700)))) {
return listed({TX(2), get(v_114190, NM(1913), SITE(188701))});
}
bool all6_114193 = ({ Value t284279 = lengthOf(({ const Value t284278[] = {m3_114192}; call(G.slipsOf_5840, undefined, t284278, uint32_t(1)); }), SITE(188702)); equal(t284279, lengthOf(m3_114192, SITE(188703))); }); Value own9_114194 = ({ const Value t284280[] = {({ const Value t284281 = m3_114192; ({ const Value t284282[] = {Value(function(w21934, "", 1, {}, 2))}; invoke(t284281, NM(16), SITE(188704), t284282, uint32_t(1)); }); })}; construct(global(NM(483), SITE(188705)), t284280, uint32_t(1)); });
return listed({({ const Value t284283 = self; ({ const Value t284284[] = {glue({TX(18529), get(get(self, NM(78), SITE(188706)), NM(422), SITE(188707)), TX(231), get(get(self, NM(78), SITE(188708)), NM(1981), SITE(188709)), TX(231), get(get(self, NM(78), SITE(188710)), NM(137), SITE(188711)), TX(231), get(p_114191, NM(65), SITE(188712)), TX(231), lengthOf(get(get(self, NM(78), SITE(188713)), NM(2114), SITE(188714)), SITE(188715))}), m3_114192}; invoke(t284283, NM(1012), SITE(188716), t284284, uint32_t(2)); }); }), (all6_114193 ? ({ const Value t284285 = get(v_114190, NM(1913), SITE(188717)); ({ const Value t284286[] = {Value(function(w21935, "", 1, {own9_114194}, 2))}; invoke(t284285, NM(53), SITE(188718), t284286, uint32_t(1)); }); }) : get(v_114190, NM(1913), SITE(188719)))});
}
// buzz 180230
Value w22045(const Call& c) { Globals& G = *now_; (void)c;     Value ms_114374 = c[0]; 
if (truthy(get(get(G.S36_6039, NM(2427), SITE(189361)), NM(3403), SITE(189362)))) {
{
Box* at15_114375 = box(Value(0.0));
if (truthy(({ const Value t284914 = global(NM(175), SITE(189363)); ({ const Value t284915[] = {ms_114374}; invoke(t284914, NM(1504), SITE(189364), t284915, uint32_t(1)); }); }))) {
(void)({ const Value t284916 = ms_114374; ({ const Value t284917[] = {Value(function(w22046, "", 2, {Value(reinterpret_cast<uint64_t>(at15_114375), 0)}, 2))}; invoke(t284916, NM(21), SITE(189365), t284917, uint32_t(1)); }); });
} else {
if (less(ms_114374, Value(30.0), 3)) {
(void)({ const Value t284918 = G.rum_6355; ({ const Value t284919[] = {Value(Jmax(60.0, num(ms_114374))), Value((less(ms_114374, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_114374, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t284918, NM(1002), SITE(189366), t284919, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t284923 = get(get(G.S36_6039, NM(2427), SITE(189367)), NM(3403), SITE(189368)); !truthy(t284923) ? t284923 : ({ Value t284921; t284921 = ({ const Value t284922 = get(global(NM(2494), SITE(189369)), NM(4172), SITE(189370)); if (t284922.none()) goto L284920; get(t284922, NM(4173), SITE(189371)); }); L284920: t284921; }); }))) {
{ try {
(void)({ Value t284926; t284926 = ({ const Value t284927 = global(NM(2494), SITE(189372)); const Value t284928 = get(t284927, NM(4174), SITE(189373)); if (t284928.none()) goto L284925; ({ const Value t284929[] = {ms_114374}; call(t284928, t284927, t284929, uint32_t(1)); }); }); L284925: t284926; });
}
 catch (Thrown& t284924) { (void)t284924; 
} }
}
return undefined;
}
// function 180469
Value w22056(const Call& c) { Globals& G = *now_; (void)c;     Value e_114399 = c[0]; 
if (!truthy(call(G.ended_6081, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_114400 = !truthy(get(({ const Value t285158[] = {TX(4829)}; call(G.__6012, undefined, t285158, uint32_t(1)); }), NM(1093), SITE(189541)));
if (truthy(({ const bool t285161 = up6_114400; !t285161 ? Value(t285161) : ({ const Value t285159 = get(e_114399, NM(3658), SITE(189542)); ({ const Value t285160[] = {TX(18677)}; invoke(t285159, NM(3659), SITE(189543), t285160, uint32_t(1)); }); }); }))) {
{
(void)f6395(false);
(void)(G.swallow_6083 = ({ const Value t285162 = global(NM(576), SITE(189544)); invoke(t285162, NM(577), SITE(189545), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t285163 = get(e_114399, NM(3658), SITE(189546)); ({ const Value t285164[] = {TX(18678)}; invoke(t285163, NM(3659), SITE(189547), t285164, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_114401 = ({ const Value t285165 = get(e_114399, NM(3658), SITE(189548)); ({ const Value t285166[] = {TX(18679)}; invoke(t285165, NM(3659), SITE(189549), t285166, uint32_t(1)); }); });
if (truthy(({ const Value t285167 = pedal2_114401; !truthy(t285167) ? t285167 : Value(!up6_114400); }))) {
return undefined;
}
(void)f6395(!up6_114400);
(void)({ const Value t285168 = e_114399; invoke(t285168, NM(2424), SITE(189550), nullptr, uint32_t(0)); });
if (truthy(pedal2_114401)) {
(void)({ const Value t285169 = e_114399; invoke(t285169, NM(3682), SITE(189551), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6082 = ({ const Value t285170 = global(NM(576), SITE(189552)); invoke(t285170, NM(577), SITE(189553), nullptr, uint32_t(0)); }));
}
return undefined;
}
// cycBox 181409
Value w22189(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6039, NM(1158), SITE(190270)), TX(39)) ? f6415(TX(60), Value((equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_6039, NM(2396), SITE(190266)), NM(113), SITE(190267)), Value(0.0)) && less(get(get(G.S36_6039, NM(2396), SITE(190268)), NM(1409), SITE(190269)), Value(2.0), 0)) ? f6415(TX(381), add(get(get(G.S36_6039, NM(2396), SITE(190262)), NM(1409), SITE(190263)), Value(1.0))) : ({ ({ const bool t285869 = equal(get(get(G.S36_6039, NM(2396), SITE(190264)), NM(113), SITE(190265)), Value(2.0)); !t285869 ? Value(t285869) : f6415(TX(381), Value(0.0)); }); (({ const Value t285870[] = {TX(60), Value(3.0)}; call(G.flip3_6223, undefined, t285870, uint32_t(2)); })); })));
}
// function 181465
Value w22201(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_6225, undefined, nullptr, uint32_t(0));
(void)({ const Value t285910[] = {glue({TX(18724), (truthy(get(call(G.ruled2_6116, undefined, nullptr, uint32_t(0)), NM(2611), SITE(190307))) ? TX(2490) : TX(3306))})}; call(G.spellOut_6231, undefined, t285910, uint32_t(1)); });
return undefined;
}
// unfold 181607
Value w22225(const Call& c) { Globals& G = *now_; (void)c;     Value k_114580 = c[0]; Value name_114581 = c[1]; 
return glue({TX(18751), name_114581, TX(18750), ({ const Value t285994[] = {TX(18299), k_114580, TX(2), name_114581}; call(G.hit2_6263, undefined, t285994, uint32_t(4)); }), TX(2767)});
}
// function 181743
Value w22310(const Call& c) { Globals& G = *now_; (void)c;     const Value t286522 = listOf(c[0]); Value k_114722 = element(t286522, 0.0); Value n3_114723 = element(t286522, 1.0); 
return glue({TX(19138), k_114722, TX(14039), (truthy(({ const Value t286524 = ({ const Value t286523[] = {element(get(G.pad2_6356, NM(16), SITE(190818)), k_114722)}; call(G.codes_5006, undefined, t286523, uint32_t(1)); }); ({ const Value t286525[] = {G.chosen_6281}; invoke(t286524, NM(306), SITE(190819), t286525, uint32_t(1)); }); })) ? TX(2490) : TX(2)), TX(4865), n3_114723, TX(4908)});
}
// function 181901
Value w22360(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_114769 = c.fn->held_()[0];  Value e_114771 = c[0]; 
Value q2_114772 = ({ const Value t286776 = second4_114769; ({ const Value t286777[] = {get(e_114771, NM(2425), SITE(191023))}; invoke(t286776, NM(197), SITE(191024), t286777, uint32_t(1)); }); });
(void)({ const Value t286778 = second4_114769; ({ const Value t286779[] = {get(e_114771, NM(2425), SITE(191025))}; invoke(t286778, NM(528), SITE(191026), t286779, uint32_t(1)); }); });
if ((!truthy(({ Value t286781; t286781 = ({ const Value t286782 = q2_114772; if (t286782.none()) goto L286780; element(t286782, 0.0); }); L286780: t286781; })) || (({ double t286785 = ({ Value t286783 = get(e_114771, NM(2420), SITE(191027)); (num(t286783) - num(element(q2_114772, 1.0))); }); Jhypot(t286785, ({ Value t286784 = get(e_114771, NM(2421), SITE(191028)); (num(t286784) - num(element(q2_114772, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_6325 = false);
(void)({ const Value t286786[] = {Value(function(w22361, "", 0, {q2_114772}, 2)), Value(30.0)}; call(global(NM(579), SITE(191029)), undefined, t286786, uint32_t(2)); });
return undefined;
}
// function 182200
Value w22384(const Call& c) { (void)c;      
return f6419(TX(3097), undefined);
}
// things20 182503
Value w22441(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287215 = ({ Arr* t287212 = array(1); spread(t287212, ({ const Value t287213 = call(G.room7_6343, undefined, nullptr, uint32_t(0)); ({ const Value t287214[] = {TX(19206)}; invoke(t287213, NM(2441), SITE(191394), t287214, uint32_t(1)); }); })); Value{t287212}; }); ({ const Value t287216[] = {Value(function(w22442, "", 1, {}, 2))}; invoke(t287215, NM(53), SITE(191395), t287216, uint32_t(1)); }); });
}
// function 182567
Value w22471(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6174, undefined, nullptr, uint32_t(0));
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f86, "shadows.js:40 half6"},
{(const void*)w163, "germanykit.js:31 lamps"},
{(const void*)w175, "germanykit.js:64 function"},
{(const void*)w176, "germanykit.js:65 r"},
{(const void*)f196, "waterface.js:36 path4"},
{(const void*)w234, "germanydom.js:26 function"},
{(const void*)w305, "germanyland.js:128 function"},
{(const void*)w391, "road.js:170 function"},
{(const void*)f409, "road.js:35 wished"}, {(const void*)w409, "road.js:35 wished"},
{(const void*)f535, "bodylight.js:24 Y"},
{(const void*)w549, "carpipes.js:23 function"},
{(const void*)w576, "carart.js:1218 function"},
{(const void*)f579, "carart.js:1220 bend3"},
{(const void*)w631, "carart.js:1356 function"},
{(const void*)f703, "roadfine.js:77 tubes"},
{(const void*)f753, "massif.js:22 X"},
{(const void*)f796, "figure.js:200 ln"},
{(const void*)w866, "figure.js:213 trumpet"},
{(const void*)w875, "figure.js:214 plug"},
{(const void*)f983, "nature.js:18 tamed"},
{(const void*)f997, "roadyard.js:42 look"},
{(const void*)w1014, "stationroom.js:78 function"},
{(const void*)w1020, "stationroom.js:83 function"},
{(const void*)g1285, "stationlocal.js:127 function"}, {(const void*)w1285, "stationlocal.js:127 function"},
{(const void*)w1376, "stationwild.js:19 function"},
{(const void*)g1480, "stationwild.js:61 function"}, {(const void*)w1480, "stationwild.js:61 function"},
{(const void*)w1509, "stationrest.js:45 function"},
{(const void*)w1571, "stationrest.js:71 function"},
{(const void*)g1610, "stationmoonrest.js:36 function"}, {(const void*)w1610, "stationmoonrest.js:36 function"},
{(const void*)w1613, "stationmoonrest.js:38 function"},
{(const void*)w1666, "stationmoon.js:17 function"},
{(const void*)w1864, "shopthings.js:72 function"},
{(const void*)f2089, "roadview.js:257 cirrus"},
{(const void*)f2136, "roadview.js:401 sideStreets"},
{(const void*)f2176, "roadview.js:460 fronts14"}, {(const void*)w2176, "roadview.js:460 fronts14"},
{(const void*)w2182, "roadview.js:475 function"},
{(const void*)w2202, "roadview.js:508 function"},
{(const void*)w2204, "roadview.js:508 function"},
{(const void*)f2275, "roadview.js:670 at15"},
{(const void*)w2414, "roadview.js:295 function"},
{(const void*)f2429, "roadview.js:309 rimFrom"},
{(const void*)f2437, "roadview.js:324 open11"}, {(const void*)w2437, "roadview.js:324 open11"},
{(const void*)f2476, "roadview.js:835 flood2"},
{(const void*)f2486, "roadview.js:866 end"},
{(const void*)w2543, "tow.js:10 function"},
{(const void*)f2597, "nevadaview.js:319 porch"},
{(const void*)w2694, "nevadacanyon.js:39 function"},
{(const void*)w2709, "nevadacity.js:127 function"},
{(const void*)w2735, "nevadacity.js:160 function"},
{(const void*)f2753, "africahouses.js:31 l"},
{(const void*)w2783, "africaview.js:91 Y"},
{(const void*)w2886, "asiaview.js:142 function"},
{(const void*)w2903, "asiaview.js:163 function"},
{(const void*)f3080, "floridaview.js:323 spread3"},
{(const void*)w3086, "floridaview.js:334 function"},
{(const void*)w3118, "floridaplaces.js:98 function"},
{(const void*)w3125, "floridaplaces.js:116 function"},
{(const void*)w3158, "moonlock.js:48 function"},
{(const void*)w3179, "moontown.js:139 function"},
{(const void*)f3198, "mooncity.js:36 lift2"},
{(const void*)w3282, "mooncity.js:128 function"},
{(const void*)w3389, "moonsky.js:16 function"},
{(const void*)f3425, "moonlockview.js:75 frame2"},
{(const void*)f3523, "japankit.js:123 fuji"},
{(const void*)w3529, "japankit.js:130 function"},
{(const void*)w3541, "japankit.js:157 function"},
{(const void*)f3547, "japankit.js:170 wood4"},
{(const void*)w3582, "japantokyo.js:62 function"},
{(const void*)f3585, "japantokyo.js:72 half6"},
{(const void*)w3805, "coarse.js:23 function"},
{(const void*)f4001, "earth.js:116 bedOf2"},
{(const void*)f4025, "roofs.js:131 outline2"},
{(const void*)f4044, "gallery.js:16 strip5"},
{(const void*)w4048, "gallery.js:17 function"},
{(const void*)f4108, "borewall.js:57 X"},
{(const void*)w4259, "form3.js:21 function"},
{(const void*)f4363, "form3.js:136 hid"},
{(const void*)f4399, "form3.js:199 r"},
{(const void*)w4437, "houses.js:36 at"},
{(const void*)w4443, "houses.js:42 function"},
{(const void*)f4474, "loose.js:32 hash3"},
{(const void*)w4520, "meet.js:41 function"},
{(const void*)w4549, "meet.js:82 function"},
{(const void*)f4595, "tokyo.js:6 tokyo"},
{(const void*)f4610, "tokyo.js:35 up6"}, {(const void*)w4610, "tokyo.js:35 up6"},
{(const void*)f4857, "solid.js:115 at15"},
{(const void*)w4928, "traffic.js:152 front"},
{(const void*)f4930, "traffic.js:155 screen3"},
{(const void*)f5095, "carbook.js:18 row7"},
{(const void*)f5188, "builder.js:90 put8"},
{(const void*)w5193, "builder.js:105 function"},
{(const void*)f5235, "builder.js:34 start3"},
{(const void*)f5272, "builder.js:95 seen2"}, {(const void*)w5272, "builder.js:95 seen2"},
{(const void*)f5276, "builder.js:99 safety"},
{(const void*)f5339, "career.js:191 prize"},
{(const void*)w5369, "career.js:359 function"},
{(const void*)f5383, "career.js:375 drop4"},
{(const void*)w5442, "career.js:690 function"},
{(const void*)f5708, "shopunder.js:46 at15"}, {(const void*)w5708, "shopunder.js:46 at15"},
{(const void*)w5748, "shopollie.js:72 function"},
{(const void*)w5772, "shopollie.js:131 function"},
{(const void*)w5795, "shopdrive.js:23 function"},
{(const void*)w5879, "shophome.js:64 function"},
{(const void*)f6004, "shopshed.js:222 smells"}, {(const void*)w6004, "shopshed.js:222 smells"},
{(const void*)w6083, "shopshed.js:296 function"},
{(const void*)w6115, "shoppaint.js:65 function"},
{(const void*)f6117, "shopacts.js:14 wheels"}, {(const void*)w6117, "shopacts.js:14 wheels"},
{(const void*)w6143, "shopacts.js:47 function"},
{(const void*)w6160, "shopacts.js:67 function"},
{(const void*)w6322, "shopbig.js:54 function"},
{(const void*)w6420, "main.js:467 function"},
{(const void*)f6426, "main.js:509 go2"}, {(const void*)w6426, "main.js:509 go2"},
{(const void*)w6517, "draw.js:60 begin"},
{(const void*)w6559, "draw.js:184 band"},
{(const void*)w6656, "draw.js:334 Y"},
{(const void*)w6672, "draw.js:362 function"},
{(const void*)w6714, "dials2.js:68 back"},
{(const void*)w6803, "dials2.js:316 function"},
{(const void*)w6903, "dials.js:81 box"},
{(const void*)w6907, "dials.js:85 lin"},
{(const void*)w6981, "dials.js:193 function"},
{(const void*)w7005, "dials.js:276 X"},
{(const void*)w7114, "dials.js:439 live"},
{(const void*)w7123, "dials.js:448 back"},
{(const void*)w7167, "dials.js:578 worn"},
{(const void*)w7221, "clocks.js:94 on"},
{(const void*)w7346, "report.js:32 stop"},
{(const void*)w7455, "peoples.js:10 peopleOf"},
{(const void*)w7503, "flow.js:22 turn"},
{(const void*)w7504, "trains.js:6 n"},
{(const void*)w7758, "pumproofs.js:18 familyOf"},
{(const void*)w7828, "germanystation.js:57 shop"},
{(const void*)w7850, "germanystation.js:96 function"},
{(const void*)w7936, "alpsview.js:132 marmots"},
{(const void*)w8026, "germanysights.js:99 function"},
{(const void*)w8078, "germanyland.js:20 lignite"},
{(const void*)w8132, "germanyland.js:140 heartsOf"},
{(const void*)w8280, "road.js:256 boardsOf"},
{(const void*)w8292, "roadlean.js:10 secs"},
{(const void*)w8502, "roadcars.js:137 function"},
{(const void*)w8621, "roadclose.js:76 thin"},
{(const void*)w8889, "figure.js:67 sing"},
{(const void*)w8921, "figure.js:99 wai"},
{(const void*)w9248, "restplace.js:16 lookOf3"},
{(const void*)w9279, "stationlocal.js:30 oddPet"},
{(const void*)w9302, "stationrest.js:30 function"},
{(const void*)g9388, "stationplays.js:113 function"}, {(const void*)w9388, "stationplays.js:113 function"},
{(const void*)g9430, "stationlife.js:45 through"}, {(const void*)w9430, "stationlife.js:45 through"},
{(const void*)w9478, "stationlife.js:106 back"},
{(const void*)w9498, "stationlife.js:126 function"},
{(const void*)w9574, "stationlife.js:219 function"},
{(const void*)w9580, "stationlife.js:224 at15"},
{(const void*)w9603, "stationlife.js:253 packets"},
{(const void*)w9667, "roadsky.js:40 come"},
{(const void*)w9752, "shopthings.js:1 compressor"},
{(const void*)w10026, "weather.js:90 function"},
{(const void*)w10045, "weather.js:196 h4"},
{(const void*)w10093, "wild.js:71 cone"},
{(const void*)w10212, "shopthings.js:5 mix6"},
{(const void*)w10227, "shopthings.js:29 o"},
{(const void*)w10415, "roadpaint.js:14 function"},
{(const void*)w10459, "stills.js:10 under4"},
{(const void*)w10464, "stills.js:21 drop"},
{(const void*)w10538, "roadview.js:178 spread"},
{(const void*)w10687, "alpsland.js:27 function"},
{(const void*)w10739, "alpsregions.js:41 function"},
{(const void*)w10792, "alpslittles.js:77 eisstock"},
{(const void*)w10819, "alps.js:65 larch"},
{(const void*)w10821, "alps.js:69 loads"},
{(const void*)w10994, "nevadaview.js:347 roof"},
{(const void*)w11047, "nevadaland.js:125 function"},
{(const void*)w11324, "nevadalittles.js:74 balloons"},
{(const void*)w11474, "nevadacity.js:109 rapids"},
{(const void*)w11594, "africalittles.js:27 van"},
{(const void*)w11600, "africalittles.js:33 each"},
{(const void*)w11659, "africalittles.js:74 craft"},
{(const void*)w11755, "africaview.js:67 mosque"},
{(const void*)w11761, "africaview.js:71 function"},
{(const void*)w11908, "asiaview.js:33 set7"},
{(const void*)w11915, "asiaview.js:40 frond"},
{(const void*)w11943, "asiaview.js:61 reed"},
{(const void*)w11956, "asiaview.js:114 towering"},
{(const void*)w12013, "asiaview.js:299 ledboards"},
{(const void*)w12043, "asiaview.js:349 buffalojam"},
{(const void*)w12131, "asiaplaces.js:187 function"},
{(const void*)w12141, "asiaplaces.js:199 function"},
{(const void*)w12166, "asiaplaces.js:227 sulphur"},
{(const void*)w12182, "asiaplaces.js:247 foodcarts"},
{(const void*)w12255, "africaplaces.js:164 claymosque"},
{(const void*)w12281, "africaplaces.js:190 function"},
{(const void*)w12289, "africaplaces.js:205 function"},
{(const void*)w12337, "africa.js:32 byCape"},
{(const void*)w12441, "asiabazaar.js:66 function"},
{(const void*)w12635, "floridaview.js:241 function"},
{(const void*)w12654, "floridaview.js:259 heron"},
{(const void*)w12657, "floridaview.js:262 evac"},
{(const void*)w12676, "floridaview.js:283 pickers"},
{(const void*)w12707, "floridaplaces.js:9 day13"},
{(const void*)w12710, "floridaplaces.js:13 folkAt"},
{(const void*)f12771, "floridaplaces.js:181 f3"},
{(const void*)w12871, "floridaplaces.js:282 function"},
{(const void*)w12914, "floridacity.js:57 day14"},
{(const void*)w12960, "florida.js:81 function"},
{(const void*)w12975, "florida.js:121 function"},
{(const void*)w13158, "moontown.js:108 yoga"},
{(const void*)w13182, "mooncity.js:15 hallPlace"},
{(const void*)w13278, "moonlockview.js:31 brushes"},
{(const void*)f13320, "moonsights.js:25 x"},
{(const void*)w13328, "moonsights.js:54 beaconmast"},
{(const void*)w13418, "dreamview.js:141 stroll"},
{(const void*)w13622, "japansights.js:14 pole"},
{(const void*)w13658, "japanplaces.js:42 sawmill"},
{(const void*)w13682, "japanplaces.js:69 waterwheel"},
{(const void*)w13754, "japanlittles.js:60 dogwalk"},
{(const void*)w13765, "japanlittles.js:69 scarecrow"},
{(const void*)f13860, "japancars.js:37 mat5"},
{(const void*)w14043, "roofs.js:6 dim4"},
{(const void*)f14135, "rails.js:30 quad2"},
{(const void*)w14203, "sites.js:47 nose"},
{(const void*)w14226, "sites.js:76 drum"},
{(const void*)w14240, "sites.js:100 scaffold"},
{(const void*)w14244, "sites.js:106 horns"},
{(const void*)w14332, "sites.js:251 up"},
{(const void*)w14381, "backs.js:10 europe"},
{(const void*)w14419, "moon.js:4 dim10"},
{(const void*)f14539, "moon.js:130 sub2"},
{(const void*)w14619, "moon.js:161 function"},
{(const void*)w14633, "moon.js:167 function"},
{(const void*)f14686, "moon.js:238 P15"},
{(const void*)w14716, "form3.js:92 without3"},
{(const void*)w14748, "meet.js:1 STRIP"},
{(const void*)w14778, "lineup.js:35 function"},
{(const void*)w14814, "meet.js:76 boards9"},
{(const void*)w14866, "scene.js:50 under"},
{(const void*)f14868, "scene.js:51 a2"},
{(const void*)w14877, "scene.js:63 lowOf"},
{(const void*)f14907, "scene.js:125 f3"},
{(const void*)f14931, "scene.js:171 F7"},
{(const void*)w14948, "scene.js:183 function"},
{(const void*)w14952, "scene.js:185 function"},
{(const void*)w15046, "scene.js:271 function"},
{(const void*)w15123, "scene.js:356 function"},
{(const void*)w15141, "scene.js:374 function"},
{(const void*)f15159, "scene.js:408 foot8"},
{(const void*)w15276, "traffic.js:7 N4"},
{(const void*)w15436, "traffic.js:315 back"},
{(const void*)w15462, "traffic.js:366 back"},
{(const void*)w15641, "traffic.js:667 face"},
{(const void*)w15671, "eight.js:19 round11"},
{(const void*)w15749, "young.js:14 ov3"},
{(const void*)w15879, "street.js:216 rear"},
{(const void*)w15899, "street.js:392 front"},
{(const void*)w15913, "street.js:505 function"},
{(const void*)w15951, "icons.js:200 front"},
{(const void*)f16015, "cars3.js:69 g"},
{(const void*)w16018, "cars3.js:83 dash"},
{(const void*)f16050, "cars3.js:382 q2"},
{(const void*)w16165, "hoods.js:55 draw"},
{(const void*)w16355, "herd.js:19 function"},
{(const void*)w16451, "rubber.js:11 put"},
{(const void*)w16465, "others.js:20 constructor"},
{(const void*)w16594, "view.js:84 function"},
{(const void*)w16727, "eight.js:39 door"},
{(const void*)w16762, "cars3.js:32 door"},
{(const void*)w16789, "cab.js:19 seat2"},
{(const void*)w16809, "cab.js:44 function"},
{(const void*)w16870, "scene.js:87 leafOf"},
{(const void*)w17062, "crash.js:25 stand"},
{(const void*)w17185, "carbook.js:13 esc"},
{(const void*)f17246, "garage.js:35 tidy"},
{(const void*)w17344, "crowd.js:210 maybe"},
{(const void*)w17352, "crowd.js:227 function"},
{(const void*)w17492, "surroundlife.js:93 function"},
{(const void*)w17530, "surroundlife.js:133 function"},
{(const void*)w17532, "surroundlife.js:135 function"},
{(const void*)w17653, "surround.js:52 function"},
{(const void*)w17674, "surround.js:74 function"},
{(const void*)w17776, "surround.js:166 function"},
{(const void*)w17780, "surround.js:173 i_"},
{(const void*)w17876, "station.js:47 function"},
{(const void*)f17921, "station.js:145 dim15"},
{(const void*)g18028, "announcer.js:62 open11"}, {(const void*)w18028, "announcer.js:62 open11"},
{(const void*)w18055, "announcer.js:79 function"},
{(const void*)w18079, "announcer.js:103 function"},
{(const void*)w18088, "announcer.js:107 write"},
{(const void*)w18102, "announcer.js:117 function"},
{(const void*)w18142, "stage.js:82 room"},
{(const void*)f18265, "venue.js:128 q_"}, {(const void*)w18265, "venue.js:128 q_"},
{(const void*)w18375, "tour.js:54 watch"},
{(const void*)w18397, "tour.js:85 walk"},
{(const void*)f18452, "tour.js:208 draw4"},
{(const void*)w18522, "hello.js:31 function"},
{(const void*)w18661, "story.js:92 ask"},
{(const void*)w18679, "story.js:122 act"},
{(const void*)w18784, "story.js:306 act"},
{(const void*)w18870, "story.js:442 none"},
{(const void*)w18887, "story.js:488 function"},
{(const void*)w18905, "story.js:516 function"},
{(const void*)w19097, "career.js:486 title"},
{(const void*)w19163, "career.js:503 function"},
{(const void*)w19213, "career.js:571 dyno"},
{(const void*)w19230, "career.js:591 function"},
{(const void*)w19270, "career.js:638 price"},
{(const void*)w19369, "career.js:967 function"},
{(const void*)w19425, "career.js:1016 function"},
{(const void*)w19448, "career.js:1028 rented"},
{(const void*)w19523, "careerrun.js:38 function"},
{(const void*)w19535, "careerrun.js:62 hit3"},
{(const void*)w19545, "careerrun.js:85 function"},
{(const void*)w19571, "shoprudy.js:1 pumping"},
{(const void*)w19624, "shopmarta.js:1 plan"},
{(const void*)w19672, "shopmarta.js:45 function"},
{(const void*)w19741, "shopunder.js:43 highFor"},
{(const void*)w19770, "shopollie.js:81 parked"},
{(const void*)w19822, "shopollie.js:118 lidAt"},
{(const void*)w19847, "shopollie.js:177 function"},
{(const void*)w19873, "shopollie.js:184 function"},
{(const void*)w20102, "shophome.js:141 function"},
{(const void*)w20133, "shopshed.js:49 function"},
{(const void*)w20163, "shopshed.js:72 function"},
{(const void*)w20225, "shopshed.js:160 function"},
{(const void*)w20350, "shoplife.js:36 function"},
{(const void*)w20684, "shopdeal.js:83 over21"},
{(const void*)f20794, "firstplaces.js:69 bale"},
{(const void*)w20874, "firstevening.js:43 put"},
{(const void*)w21001, "tin.js:56 board"},
{(const void*)w21022, "tin.js:99 function"},
{(const void*)w21043, "tin.js:118 function"},
{(const void*)w21064, "lastweek.js:65 function"},
{(const void*)w21090, "weekcard.js:28 rain"},
{(const void*)w21098, "weekcard.js:34 tarmac2"},
{(const void*)w21100, "weekcard.js:37 pumpAt"},
{(const void*)w21215, "weekcard.js:143 function"},
{(const void*)w21271, "weekcard.js:181 back"},
{(const void*)w21454, "storyart.js:115 function"},
{(const void*)w21472, "storyart.js:122 lightout"},
{(const void*)w21548, "storyart.js:166 helmet2"},
{(const void*)w21624, "storyart.js:196 function"},
{(const void*)w21671, "storyart.js:213 live"},
{(const void*)w21733, "storyart.js:247 say"},
{(const void*)w21741, "storyart.js:255 act"},
{(const void*)w21881, "careerview.js:171 function"},
{(const void*)w21905, "careerview.js:197 function"},
{(const void*)w21933, "careerview.js:237 gained"},
{(const void*)w22045, "main.js:123 buzz"},
{(const void*)w22056, "main.js:173 function"},
{(const void*)w22189, "main.js:326 cycBox"},
{(const void*)w22201, "main.js:330 function"},
{(const void*)w22225, "main.js:369 unfold"},
{(const void*)w22310, "main.js:427 function"},
{(const void*)w22360, "main.js:461 function"},
{(const void*)w22384, "main.js:496 function"},
{(const void*)w22441, "main.js:542 things20"},
{(const void*)w22471, "main.js:552 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
