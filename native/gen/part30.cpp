#include "game.hpp"
// surfaces 555
Value f7(Value top2_6697, Value land_6698, Value R3_6699, Value road6_6700, Value seed2_6701, Value id_6702, Value L3_6703, Value items_6704) { Globals& G = *now_; 
Value out9_6705 = Value(array());
(void)({ const Value t51 = top2_6697; ({ const Value t52[] = {Value(function(w8, "", 2, {seed2_6701, id_6702, top2_6697, L3_6703, out9_6705, land_6698}, 2))}; invoke(t51, NM(12), SITE(23), t52, uint32_t(1)); }); });
Value D9_6706 = ({ Value t53 = G.DIRT_58; element(t53, get(land_6698, NM(1), SITE(24))); }); Value share6_6707 = ({ const Value t58 = get(R3_6699, NM(13), SITE(25)); !t58.none() ? t58 : (truthy(({ const Value t57 = ({ const Value t56 = ({ const Value t55 = ({ const bool t54 = equal(road6_6700, TX(4)); !t54 ? Value(t54) : D9_6706; }); !truthy(t55) ? t55 : Value(!truthy(get(R3_6699, NM(15), SITE(27)))); }); !truthy(t56) ? t56 : Value(!truthy(get(R3_6699, NM(16), SITE(28)))); }); !truthy(t57) ? t57 : Value(!truthy(get(R3_6699, NM(17), SITE(29)))); })) ? get(D9_6706, NM(14), SITE(26)) : Value(0.0)); });
if ((less(share6_6707, Value(0.0), 1) && less(L3_6703, Value(6000.0), 1))) {
{ Box* k_6721 = box(Value(0.0));
for (bool t59 = false;; t59 = true) { if (t59) { k_6721 = box(k_6721->v); (k_6721->v = Value((num(k_6721->v) + 1.0)));
 } if (!({ double t60 = (num(add(k_6721->v, Value(0.5))) * 9000.0); (t60 < (num(L3_6703) - 2000.0)); })) break;
{

if (({ Value t61 = f10(0.0, seed2_6701, id_6702, k_6721); less(t61, Value((num(share6_6707) * 4.2)), 1); })) {
continue;
}
double a2_6723 = Jmax(1800.0, ({ double t62 = (num(k_6721->v) * 9000.0); (t62 + (5200.0 * num(f10(1.0, seed2_6701, id_6702, k_6721)))); })); double b_6724 = ({ double t63 = (num(L3_6703) - 1800.0); Jmin(t63, ((a2_6723 + 1200.0) + (1700.0 * num(f10(2.0, seed2_6701, id_6702, k_6721))))); });
if (truthy(({ const bool t66 = ((b_6724 - a2_6723) < 700.0); t66 ? Value(t66) : ({ const Value t64 = items_6704; ({ const Value t65[] = {Value(function(w11, "", 1, {Value(b_6724), Value(a2_6723)}, 2))}; invoke(t64, NM(8), SITE(30), t65, uint32_t(1)); }); }); }))) {
continue;
}
Value after_6726 = f12(b_6724, out9_6705); Value keep4_6727 = ({ const Value t67 = out9_6705; ({ const Value t68[] = {Value(function(w13, "", 1, {Value(a2_6723), Value(b_6724)}, 2))}; invoke(t67, NM(4), SITE(31), t68, uint32_t(1)); }); });
(void)({ const double t69 = 0.0; set(out9_6705, NM(7), Value(t69), SITE(32)); t69; });
(void)({ const Value t70 = out9_6705; ({ Arr* t71 = array(3); spread(t71, keep4_6727); t71->push(made(SHAPE(1), {Value(a2_6723), TX(5), Value(0.7), TX(5)})); t71->push(({ Obj* t72 = object(2); copyInto(t72, after_6726); t72->put(NM(0), Value(b_6724)); Value{t72}; })); const Value t71r = invoke(t70, NM(5), SITE(33), t71->a, uint32_t(t71->n)); keep(t71); t71r; }); });
(void)({ const Value t73 = out9_6705; ({ const Value t74[] = {Value(function(w14, "", 2, {}, 2))}; invoke(t73, NM(21), SITE(34), t74, uint32_t(1)); }); });
}
} }
}
return out9_6705;
}
// function 16941
Value w364(const Call& c) { (void)c;   const Value j_9323 = c.fn->held_()[0]; const Value key7_9324 = c.fn->held_()[1]; Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t4861 = ({ Value t4858; t4858 = ({ const Value t4860 = f360(j_9323, key7_9324, listed({f359(Value((num(j_9323) - 1.0)), key7_9324, seed2_8851, REG_8854, journeys9_8861, JOURNEYS_8855), ({ double t4859 = (num(j_9323) - 1.0); f360(Value(t4859), key7_9324, listed({f359(Value((num(j_9323) - 2.0)), key7_9324, seed2_8851, REG_8854, journeys9_8861, JOURNEYS_8855)}), seed2_8851, REG_8854, journeys9_8861, JOURNEYS_8855); })}), seed2_8851, REG_8854, journeys9_8861, JOURNEYS_8855); if (t4860.none()) goto L4857; get(t4860, NM(92), SITE(3087)); }); L4857: t4858; }); !t4861.none() ? t4861 : Value((-1.0)); });
}
// put6 17373
Value f378(Value s2_9380, Value p_9381, Value q2_9382, Value r_9377) { Globals& G = *now_; 
Value A3_9383 = element(G.SHAPES_36, p_9381); Value B12_9384 = element(G.SHAPES_36, q2_9382);
if (({ Value t4947 = get(A3_9383, NM(97), SITE(3189)); !equal(t4947, get(B12_9384, NM(97), SITE(3190))); })) {
(void)({ const Value t4948 = r_9377; ({ const Value t4949[] = {made(SHAPE(63), {Value((num(s2_9380) - num(({ const Value t4950[] = {p_9381, q2_9382}; call(G.taper_57, undefined, t4950, uint32_t(2)); })))), Value(1.0), get(A3_9383, NM(97), SITE(3191)), get(B12_9384, NM(97), SITE(3192))})}; invoke(t4948, NM(5), SITE(3193), t4949, uint32_t(1)); }); });
}
if (({ Value t4951 = get(A3_9383, NM(200), SITE(3194)); !equal(t4951, get(B12_9384, NM(200), SITE(3195))); })) {
(void)({ const Value t4952 = r_9377; ({ const Value t4953[] = {made(SHAPE(63), {add(s2_9380, ({ const Value t4954[] = {p_9381, q2_9382}; call(G.taper_57, undefined, t4954, uint32_t(2)); })), Value((-1.0)), get(B12_9384, NM(200), SITE(3196)), get(A3_9383, NM(200), SITE(3197))})}; invoke(t4952, NM(5), SITE(3198), t4953, uint32_t(1)); }); });
}
return undefined;
}
// ink 18164
Value f443(Value p_9777, Value f3_9778, double W8_9779, double A3_9780, Value c2_9751, Value al_9768, double w_9766) { if (missing(W8_9779)) W8_9779 = 1.0; if (missing(A3_9780)) A3_9780 = 1.0; 
if (!truthy(p_9777)) {
return undefined;
}
if (truthy(f3_9778)) {
{
(void)({ const Value t5775 = f3_9778; set(c2_9751, NM(49), t5775, SITE(3825)); t5775; });
(void)({ const Value t5776 = c2_9751; ({ const Value t5777[] = {p_9777}; invoke(t5776, NM(143), SITE(3826), t5777, uint32_t(1)); }); });
}
}
if (truthy(W8_9779)) {
{
(void)({ const double t5778 = (num(al_9768) * A3_9780); set(c2_9751, NM(163), Value(t5778), SITE(3827)); t5778; });
(void)({ const double t5779 = (w_9766 * W8_9779); set(c2_9751, NM(144), Value(t5779), SITE(3828)); t5779; });
(void)({ const Value t5780 = c2_9751; ({ const Value t5781[] = {p_9777}; invoke(t5780, NM(145), SITE(3829), t5781, uint32_t(1)); }); });
(void)({ const Value t5782 = al_9768; set(c2_9751, NM(163), t5782, SITE(3830)); t5782; });
}
}
return undefined;
}
// ratchet 23070
Value w569(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value disc_10396 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6];   
(void)({ Value t7561 = listed({listed({Value((num(x_10400) - 0.05)), Value((num(y_10401) - 0.012))}), listed({add(x_10400, Value(0.06)), add(y_10401, Value(0.008))})}); f516(t7561, 0.034, ({ const Value t7560[] = {TX(65)}; call(tint4_10392, undefined, t7560, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ Value t7563 = listed({listed({add(x_10400, Value(0.05)), add(y_10401, Value(0.006))}), listed({add(x_10400, Value(0.17)), add(y_10401, Value(0.028))})}); f516(t7563, 0.02, ({ const Value t7562[] = {TX(385)}; call(tint4_10392, undefined, t7562, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7564[] = {add(x_10400, Value(0.185)), add(y_10401, Value(0.032)), Value(0.026), ({ const Value t7565[] = {TX(384)}; call(tint4_10392, undefined, t7565, uint32_t(1)); })}; call(disc_10396, undefined, t7564, uint32_t(4)); });
return undefined;
}
// flute 23134
Value w584(const Call& c) { (void)c;   const Value S37_10397 = c.fn->held_()[0]; const Value tint4_10392 = c.fn->held_()[1]; const Value line8_10393 = c.fn->held_()[2]; const Value c2_10389 = c.fn->held_()[3]; const Value w_10390 = c.fn->held_()[4];   
return ({ Value t7649 = listed({listed({add(element(S37_10397, 0.0), Value(0.13)), add(element(S37_10397, 1.0), Value(0.17))}), listed({add(element(S37_10397, 0.0), Value(0.55)), add(element(S37_10397, 1.0), Value(0.02))})}); f516(t7649, 0.025, ({ const Value t7648[] = {TX(407)}; call(tint4_10392, undefined, t7648, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
}
// R3 23503
Value w611(const Call& c) { (void)c;   const Value px0_10525 = c.fn->held_()[0]; const Value py0_10526 = c.fn->held_()[1]; const Value ct_10527 = c.fn->held_()[2]; const Value st4_10528 = c.fn->held_()[3]; const double drop3_10521 = num(c.fn->held_()[4]); const double bob_10519 = num(c.fn->held_()[5]);  Value X_10568 = c[0]; Value Y_10569 = c[1]; 
double u_10570 = (num(X_10568) - num(px0_10525)); double v_10571 = (num(Y_10569) - num(py0_10526));
return listed({Value(({ Value t8155 = add(px0_10525, Value((u_10570 * num(ct_10527)))); (num(t8155) - (v_10571 * num(st4_10528))); })), Value(((num(({ Value t8156 = add(py0_10526, Value((u_10570 * num(st4_10528)))); add(t8156, Value((v_10571 * num(ct_10527)))); })) - drop3_10521) + bob_10519))});
}
// hump2 23957
Value f634(Value q2_10480, Box* c2_10474) { 
if ((!truthy(get(q2_10480, NM(16), SITE(5621))) && !truthy(get(q2_10480, NM(778), SITE(5622))))) {
return undefined;
}
(void)({ const Value t8692 = c2_10474->v; invoke(t8692, NM(141), SITE(5623), nullptr, uint32_t(0)); });
if (truthy(get(q2_10480, NM(16), SITE(5624)))) {
{
(void)({ const Value t8693 = c2_10474->v; ({ const Value t8694[] = {Value(0.16), Value(0.94)}; invoke(t8693, NM(148), SITE(5625), t8694, uint32_t(2)); }); });
(void)({ const Value t8695 = c2_10474->v; ({ const Value t8696[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t8695, NM(329), SITE(5626), t8696, uint32_t(4)); }); });
(void)({ const Value t8697 = c2_10474->v; ({ const Value t8698[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t8697, NM(329), SITE(5627), t8698, uint32_t(4)); }); });
(void)({ const Value t8699 = c2_10474->v; invoke(t8699, NM(146), SITE(5628), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10480, NM(778), SITE(5629)))) {
{
(void)({ const Value t8700 = c2_10474->v; ({ const Value t8701[] = {Value(0.4), Value(0.62)}; invoke(t8700, NM(148), SITE(5630), t8701, uint32_t(2)); }); });
(void)({ const Value t8702 = c2_10474->v; ({ const Value t8703[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t8702, NM(329), SITE(5631), t8703, uint32_t(4)); }); });
(void)({ const Value t8704 = c2_10474->v; invoke(t8704, NM(146), SITE(5632), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 24193
Value w645(const Call& c) { (void)c;   Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_10494 = c.fn->held_()[1]; const bool fine_10489 = truthy(c.fn->held_()[2]);   
double Y_10784 = 0.98;
(void)({ const Value t8844 = c2_10474->v; invoke(t8844, NM(141), SITE(5747), nullptr, uint32_t(0)); });
(void)({ const Value t8845 = c2_10474->v; ({ const Value t8846[] = {Value((-0.28)), Value((Y_10784 + 0.02))}; invoke(t8845, NM(148), SITE(5748), t8846, uint32_t(2)); }); });
(void)({ const Value t8847 = c2_10474->v; ({ const Value t8848[] = {Value(0.12), Value((Y_10784 + 0.03))}; invoke(t8847, NM(147), SITE(5749), t8848, uint32_t(2)); }); });
(void)({ Value t8850 = c2_10474->v; ({ const Value t8849 = get(suit2_10494, NM(129), SITE(5750)); set(t8850, NM(140), t8849, SITE(5751)); t8849; }); });
(void)({ const double t8851 = 0.1; set(c2_10474->v, NM(144), Value(t8851), SITE(5752)); t8851; });
(void)({ const Value t8852 = c2_10474->v; invoke(t8852, NM(145), SITE(5753), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8853 = get(suit2_10494, NM(554), SITE(5754)); !truthy(t8853) ? t8853 : Value(fine_10489); }))) {
{
(void)({ const Value t8854 = c2_10474->v; invoke(t8854, NM(141), SITE(5755), nullptr, uint32_t(0)); });
(void)({ const Value t8855 = c2_10474->v; ({ const Value t8856[] = {Value((-0.55)), Value(0.74)}; invoke(t8855, NM(148), SITE(5756), t8856, uint32_t(2)); }); });
(void)({ const Value t8857 = c2_10474->v; ({ const Value t8858[] = {Value(0.4), Value(0.72)}; invoke(t8857, NM(147), SITE(5757), t8858, uint32_t(2)); }); });
(void)({ Value t8860 = c2_10474->v; ({ const Value t8859 = get(suit2_10494, NM(554), SITE(5758)); set(t8860, NM(140), t8859, SITE(5759)); t8859; }); });
(void)({ const double t8861 = 0.035; set(c2_10474->v, NM(144), Value(t8861), SITE(5760)); t8861; });
(void)({ const Value t8862 = c2_10474->v; invoke(t8862, NM(145), SITE(5761), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 28150
Value f803(Value z_12006, double al_12007, double w_12008, Value c2_11966, double n3_11979, Value XS_11978, Value css11_11968, Value mark_11985, Value PX_11971, Value PY_11972, Value world_11967) { 
(void)({ const Value t12796 = c2_11966; invoke(t12796, NM(141), SITE(8230), nullptr, uint32_t(0)); });
{ double q2_12009 = 0.0;
for (; (q2_12009 <= n3_11979); (q2_12009 = (q2_12009 + 1.0))) {
{
Value X_12010 = element(XS_11978, q2_12009);
(void)({ const Value t12798 = c2_11966; const Value t12799 = element(t12798, (truthy(q2_12009) ? TX(89) : TX(90))); ({ Arr* t12800 = array(1); spread(t12800, f798(X_12010, ({ const Value t12801[] = {X_12010}; call(z_12006, undefined, t12801, uint32_t(1)); }), PX_11971, PY_11972, world_11967)); const Value t12800r = call(t12799, t12798, t12800->a, uint32_t(t12800->n)); keep(t12800); t12800r; }); });
}
} }
(void)({ const Value t12803 = ({ const Value t12802[] = {mark_11985, Value(al_12007)}; call(css11_11968, undefined, t12802, uint32_t(2)); }); set(c2_11966, NM(140), t12803, SITE(8231)); t12803; });
(void)({ const double t12804 = w_12008; set(c2_11966, NM(144), Value(t12804), SITE(8232)); t12804; });
(void)({ const Value t12805 = c2_11966; invoke(t12805, NM(145), SITE(8233), nullptr, uint32_t(0)); });
return undefined;
}
// stay 28195
Value f809(Value key7_12046, Value z_12047, double x02_12048, Value x12_12049, double up6_12050, Value draw4_12051, double side7_12052, Value box10_12030, Value out9_12031, Value c2_12022, Value K_12020, Value i_12021, Value ink_12029) { if (missing(side7_12052)) side7_12052 = 0.5; 
Value B12_12053 = ({ const Value t12849[] = {z_12047}; call(box10_12030, undefined, t12849, uint32_t(1)); }); double x_12054 = (num(add(Value(x02_12048), x12_12049)) / 2.0); double w_12055 = (((num(x12_12049) - x02_12048) / 2.0) + side7_12052);
if (truthy(({ const Value t12850 = B12_12053; ({ const Value t12851[] = {Value((x02_12048 - side7_12052)), add(x12_12049, Value(side7_12052))}; invoke(t12850, NM(857), SITE(8269), t12851, uint32_t(2)); }); }))) {
(void)({ const Value t12852 = out9_12031; ({ const Value t12853[] = {listed({z_12047, Value(function(w810, "", 0, {c2_12022, K_12020, i_12021, key7_12046, B12_12053, Value(x_12054), Value(w_12055), Value(up6_12050), draw4_12051, ink_12029, z_12047}, 2))})}; invoke(t12852, NM(5), SITE(8270), t12853, uint32_t(1)); }); });
}
return undefined;
}
// playground 28412
Value f846(Value K_12201, Value B12_12202, Value P14_12203, Value r_12204) { Globals& G = *now_; 
Value wood4_12205 = ({ const Value t13203[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_12203, undefined, t13203, uint32_t(1)); }); Value red_12206 = ({ const Value t13204[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_12203, undefined, t13204, uint32_t(1)); }); double a2_12207 = ({ double t13211 = std::sin((num(get(K_12201, NM(105), SITE(8480))) * 1.9)); (t13211 * num(({ const Value t13205[] = {Value((num(({ const Value t13210 = ({ const Value t13209 = ({ Value t13207; t13207 = ({ const Value t13208 = get(get(K_12201, NM(102), SITE(8481)), NM(245), SITE(8482)); if (t13208.none()) goto L13206; get(t13208, NM(881), SITE(8483)); }); L13206: t13207; }); !t13209.none() ? t13209 : get(get(K_12201, NM(102), SITE(8484)), NM(245), SITE(8485)); }); !t13210.none() ? t13210 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp_25, undefined, t13205, uint32_t(3)); }))); });
(void)({ const Value t13212 = B12_12202; ({ const Value t13213[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B12_12202, NM(200), SITE(8486)))))), Value(1.0), wood4_12205}; invoke(t13212, NM(213), SITE(8487), t13213, uint32_t(4)); }); });
for (Walk t13214(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t13214.next();) { const Value t13215 = listOf(t13214.now()); Value x_12208 = element(t13215, 0.0); Value k_12209 = element(t13215, 1.0);
{
Value X_12210 = add(x_12208, Value((1.7 * std::sin((a2_12207 * num(k_12209)))))); double Y_12211 = (2.2 - (1.7 * std::cos((a2_12207 * num(k_12209)))));
(void)({ const Value t13216 = B12_12202; ({ const Value t13217[] = {listed({listed({listed({Value((num(x_12208) - 0.14)), Value(2.2)}), listed({Value((num(X_12210) - 0.14)), Value(Y_12211)})}), listed({listed({add(x_12208, Value(0.14)), Value(2.2)}), listed({add(X_12210, Value(0.14)), Value(Y_12211)})})}), Value(1.0), Value(0.8)}; invoke(t13216, NM(213), SITE(8488), t13217, uint32_t(3)); }); });
(void)({ const Value t13218 = B12_12202; ({ const Value t13219[] = {Value((num(X_12210) - 0.22)), Value((Y_12211 - 0.04)), Value(0.44), Value(0.07), red_12206}; invoke(t13218, NM(235), SITE(8489), t13219, uint32_t(5)); }); });
}
}
(void)({ const Value t13220 = B12_12202; ({ const Value t13221[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_12205, Value(false)}; invoke(t13220, NM(235), SITE(8490), t13221, uint32_t(6)); }); });
(void)({ const Value t13222 = B12_12202; ({ const Value t13223[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_12205, Value(false)}; invoke(t13222, NM(235), SITE(8491), t13223, uint32_t(6)); }); });
(void)({ const Value t13224 = B12_12202; ({ const Value t13225[] = {({ const Value t13226 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t13227[] = {Value(function(w847, "", 1, {}, 2))}; invoke(t13226, NM(41), SITE(8492), t13227, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t13224, NM(213), SITE(8493), t13225, uint32_t(3)); }); });
(void)({ const Value t13228 = B12_12202; ({ const Value t13229[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_12206}; invoke(t13228, NM(250), SITE(8494), t13229, uint32_t(2)); }); });
(void)({ r_12204; undefined; });
return undefined;
}
// function 28914
Value w893(const Call& c) { (void)c;     Value a2_12333 = c[0]; 
return ({ const Value t14020 = a2_12333; ({ const Value t14021[] = {TX(665), Value(5.0), made(SHAPE(98), {TX(805)})}; invoke(t14020, NM(904), SITE(8895), t14021, uint32_t(3)); }); });
}
// function 30224
static Sleeper g1096(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12767 = c[0]; 
Value a2_12768 = ({ const Value t16919 = S37_12767; ({ const Value t16920[] = {TX(901), null, made(SHAPE(191), {Value((num(element(get(S37_12767, NM(296), SITE(10839)), 0.0)) - 1.0)), get(S37_12767, NM(88), SITE(10840))})}; invoke(t16919, NM(903), SITE(10841), t16920, uint32_t(3)); }); }); Value b_12769 = ({ const Value t16921 = S37_12767; ({ const Value t16922[] = {TX(901), null, made(SHAPE(191), {add(element(get(S37_12767, NM(296), SITE(10842)), 1.0), Value(1.0)), get(S37_12767, NM(88), SITE(10843))})}; invoke(t16921, NM(903), SITE(10844), t16922, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16923 = S37_12767; ({ const Value t16924[] = {({ const Value t16925 = a2_12768; ({ const Value t16926[] = {Value((num(get(S37_12767, NM(0), SITE(10845))) - 0.5)), get(S37_12767, NM(88), SITE(10846))}; invoke(t16925, NM(900), SITE(10847), t16926, uint32_t(2)); }); }), ({ const Value t16927 = b_12769; ({ const Value t16928[] = {add(get(S37_12767, NM(0), SITE(10848)), Value(0.5)), get(S37_12767, NM(88), SITE(10849))}; invoke(t16927, NM(900), SITE(10850), t16928, uint32_t(2)); }); })}; invoke(t16923, NM(240), SITE(10851), t16924, uint32_t(2)); }); })});
(void)({ const double t16929 = 1.0; set(a2_12768, NM(96), Value(t16929), SITE(10852)); t16929; });
(void)({ const double t16930 = (-1.0); set(b_12769, NM(96), Value(t16930), SITE(10853)); t16930; });
(void)({ const Value t16931 = S37_12767; ({ const Value t16932[] = {TX(1123), Value((-14.0)), a2_12768}; invoke(t16931, NM(884), SITE(10854), t16932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16933 = S37_12767; ({ const Value t16934[] = {Value(3.0)}; invoke(t16933, NM(837), SITE(10855), t16934, uint32_t(1)); }); })});
(void)({ const Value t16935 = S37_12767; ({ const Value t16936[] = {TX(1075), Value((-10.0)), a2_12768}; invoke(t16935, NM(884), SITE(10856), t16936, uint32_t(3)); }); });
Value f3_12770 = ({ const Value t16937 = S37_12767; ({ const Value t16938[] = {TX(1124), get(S37_12767, NM(0), SITE(10857)), Value((num(get(S37_12767, NM(88), SITE(10858))) - 0.1))}; invoke(t16937, NM(909), SITE(10859), t16938, uint32_t(3)); }); });
Value t_12771 = Value(0.0);
while (less(t_12771, Value(2.2), 0)) {
{
(void)(t_12771 = ({ Value t16939 = t_12771; add(t16939, (co_await Rest{undefined})); }));
(void)({ const double t16941 = ({ double t16940 = (num(get(S37_12767, NM(0), SITE(10860))) - 0.3); (t16940 + (0.2 * std::sin((num(t_12771) * 17.0)))); }); set(a2_12768, NM(0), Value(t16941), SITE(10861)); t16941; });
(void)({ const Value t16943 = ({ Value t16942 = add(get(S37_12767, NM(0), SITE(10862)), Value(0.3)); add(t16942, Value((0.2 * std::cos((num(t_12771) * 15.0))))); }); set(b_12769, NM(0), t16943, SITE(10863)); t16943; });
}
}
(void)({ const bool t16944 = true; set(f3_12770, NM(910), Value(t16944), SITE(10864)); t16944; });
Value o_12772 = ({ const Value t16945 = S37_12767; ({ const Value t16946[] = {TX(675), ({ const Value t16947 = S37_12767; ({ const Value t16948[] = {TX(35), TX(32)}; invoke(t16947, NM(901), SITE(10865), t16948, uint32_t(2)); }); })}; invoke(t16945, NM(902), SITE(10866), t16946, uint32_t(2)); }); });
(void)({ const Value t16949 = S37_12767; ({ const Value t16950[] = {({ const Value t16951 = Value(function(w1097, "", 0, {o_12772, S37_12767}, 0)); call(t16951, undefined, nullptr, uint32_t(0)); })}; invoke(t16949, NM(291), SITE(10867), t16950, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16952 = S37_12767; ({ const Value t16953[] = {({ const Value t16954 = a2_12768; ({ const Value t16955[] = {Value((num(element(get(S37_12767, NM(296), SITE(10868)), 0.0)) - 1.0)), get(S37_12767, NM(88), SITE(10869)), made(SHAPE(175), {Value(5.0)})}; invoke(t16954, NM(900), SITE(10870), t16955, uint32_t(3)); }); }), ({ const Value t16956 = b_12769; ({ const Value t16957[] = {add(element(get(S37_12767, NM(296), SITE(10871)), 1.0), Value(1.0)), get(S37_12767, NM(88), SITE(10872)), made(SHAPE(175), {Value(5.0)})}; invoke(t16956, NM(900), SITE(10873), t16957, uint32_t(3)); }); })}; invoke(t16952, NM(240), SITE(10874), t16953, uint32_t(2)); }); })});
(void)({ const bool t16959 = ({ const bool t16958 = true; set(b_12769, NM(910), Value(t16958), SITE(10875)); t16958; }); set(a2_12768, NM(910), Value(t16959), SITE(10876)); t16959; });
(void)(co_await Each{({ const Value t16960 = S37_12767; ({ const Value t16961[] = {Value(function(w1098, "", 0, {o_12772}, 2)), Value(60.0)}; invoke(t16960, NM(917), SITE(10877), t16961, uint32_t(2)); }); })});
co_return undefined;
}
Value w1096(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1096(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30241
static Sleeper g1097(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_12772 = c.fn->held_()[0]; const Value S37_12767 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16962 = o_12772; ({ const Value t16963[] = {add(get(S37_12767, NM(0), SITE(10878)), Value(2.0)), get(S37_12767, NM(88), SITE(10879))}; invoke(t16962, NM(900), SITE(10880), t16963, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16964 = o_12772; ({ const Value t16965[] = {TX(753), Value(2.0)}; invoke(t16964, NM(904), SITE(10881), t16965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16966 = o_12772; invoke(t16966, NM(906), SITE(10882), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1097(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1097(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31769
Value w1272(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13191 = c.fn->held_()[0]; const Value k_13192 = c.fn->held_()[1];  Value __13196 = c[0]; Value i_13197 = c[1]; 
return ({ const Value t20090 = S37_13191; ({ const Value t20091[] = {k_13192, null, made(SHAPE(191), {Value(Jmax((-60.0), ({ double t20092 = (num(element(get(S37_13191, NM(296), SITE(12991)), 0.0)) - 1.5); (t20092 - (num(i_13197) * 0.8)); }))), ({ Value t20093 = get(G.Z_987, NM(513), SITE(12992)); add(t20093, Value(((Jmod(num(i_13197), 3.0) - 1.0) * 0.35))); })})}; invoke(t20090, NM(903), SITE(12993), t20091, uint32_t(3)); }); });
}
// function 33604
static Sleeper g1347(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13482 = c[0]; 
const Value t21756 = listOf(({ const Value t21755[] = {S37_13482, TX(663), Value(2.0)}; call(G.group4_998, undefined, t21755, uint32_t(3)); })); Value a2_13483 = element(t21756, 0.0); Value b_13484 = element(t21756, 1.0);
(void)(co_await Each{({ const Value t21757 = S37_13482; ({ const Value t21758[] = {({ const Value t21759 = a2_13483; ({ const Value t21760[] = {add(get(S37_13482, NM(0), SITE(14033)), Value(0.5)), get(S37_13482, NM(88), SITE(14034)), G.slow2_997}; invoke(t21759, NM(900), SITE(14035), t21760, uint32_t(3)); }); }), ({ const Value t21761 = b_13484; ({ const Value t21762[] = {Value((num(get(S37_13482, NM(0), SITE(14036))) - 0.5)), get(S37_13482, NM(88), SITE(14037)), G.slow2_997}; invoke(t21761, NM(900), SITE(14038), t21762, uint32_t(3)); }); })}; invoke(t21757, NM(240), SITE(14039), t21758, uint32_t(2)); }); })});
(void)({ const double t21763 = 1.0; set(a2_13483, NM(96), Value(t21763), SITE(14040)); t21763; });
(void)({ const double t21764 = 1.0; set(b_13484, NM(96), Value(t21764), SITE(14041)); t21764; });
(void)(co_await Each{({ const Value t21765 = S37_13482; ({ const Value t21766[] = {({ const Value t21767 = b_13484; ({ const Value t21768[] = {TX(618), ({ const Value t21769 = S37_13482; ({ const Value t21770[] = {Value(6.0), Value(9.0)}; invoke(t21769, NM(97), SITE(14042), t21770, uint32_t(2)); }); }), made(SHAPE(98), {TX(617)})}; invoke(t21767, NM(904), SITE(14043), t21768, uint32_t(3)); }); }), ({ const Value t21771 = a2_13483; ({ const Value t21772[] = {TX(50), Value(6.0)}; invoke(t21771, NM(904), SITE(14044), t21772, uint32_t(2)); }); })}; invoke(t21765, NM(240), SITE(14045), t21766, uint32_t(2)); }); })});
(void)({ const double t21773 = (-1.0); set(a2_13483, NM(96), Value(t21773), SITE(14046)); t21773; });
(void)({ const double t21774 = (-1.0); set(b_13484, NM(96), Value(t21774), SITE(14047)); t21774; });
(void)(co_await Each{({ const Value t21775 = S37_13482; ({ const Value t21776[] = {({ const Value t21777 = a2_13483; ({ const Value t21778[] = {TX(683), ({ const Value t21779 = S37_13482; ({ const Value t21780[] = {Value(5.0), Value(8.0)}; invoke(t21779, NM(97), SITE(14048), t21780, uint32_t(2)); }); }), made(SHAPE(98), {TX(772)})}; invoke(t21777, NM(904), SITE(14049), t21778, uint32_t(3)); }); }), ({ const Value t21781 = b_13484; ({ const Value t21782[] = {TX(781), Value(5.0)}; invoke(t21781, NM(904), SITE(14050), t21782, uint32_t(2)); }); })}; invoke(t21775, NM(240), SITE(14051), t21776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21783 = S37_13482; ({ const Value t21784[] = {({ const Value t21785 = a2_13483; ({ const Value t21786[] = {TX(807), Value(1.6)}; invoke(t21785, NM(904), SITE(14052), t21786, uint32_t(2)); }); }), ({ const Value t21787 = b_13484; ({ const Value t21788[] = {TX(807), Value(1.6)}; invoke(t21787, NM(904), SITE(14053), t21788, uint32_t(2)); }); })}; invoke(t21783, NM(240), SITE(14054), t21784, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21789 = S37_13482; ({ const Value t21790[] = {({ const Value t21791 = a2_13483; ({ const Value t21792[] = {G.slow2_997}; invoke(t21791, NM(426), SITE(14055), t21792, uint32_t(1)); }); }), ({ const Value t21793 = b_13484; ({ const Value t21794[] = {G.slow2_997}; invoke(t21793, NM(426), SITE(14056), t21794, uint32_t(1)); }); })}; invoke(t21789, NM(240), SITE(14057), t21790, uint32_t(2)); }); })});
co_return undefined;
}
Value w1347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shape3 38141
Value f1490(Value i_14197, Value d_14198, Value p_14199, Value foot7_14200, double s2_14201, Value now4_14202, Value gloss_14203) { Globals& G = *now_; 
Value key7_14204 = ({ Value t23964 = add(add(i_14197, TX(190)), Value(s2_14201)); add(t23964, (truthy(gloss_14203) ? TX(1347) : TX(26))); });
Value m3_14205 = ({ const Value t23965 = G.kept3_1101; ({ const Value t23966[] = {key7_14204}; invoke(t23965, NM(159), SITE(15795), t23966, uint32_t(1)); }); });
if (truthy(m3_14205)) {
{
(void)({ const Value t23967 = G.kept3_1101; ({ const Value t23968[] = {key7_14204}; invoke(t23967, NM(476), SITE(15796), t23968, uint32_t(1)); }); });
(void)({ const Value t23969 = G.kept3_1101; ({ const Value t23970[] = {key7_14204, m3_14205}; invoke(t23969, NM(162), SITE(15797), t23970, uint32_t(2)); }); });
(void)({ const double t23973 = (truthy(get(m3_14205, NM(6), SITE(15801))) ? Jmin(1.0, (({ Value t23972 = ({ const Value t23971 = global(NM(1010), SITE(15798)); invoke(t23971, NM(921), SITE(15799), nullptr, uint32_t(0)); }); (num(t23972) - num(get(m3_14205, NM(6), SITE(15800)))); }) / 450.0)) : 1.0); set(m3_14205, NM(81), Value(t23973), SITE(15802)); t23973; });
return m3_14205;
}
}
if ((equal(m3_14205, null) || equal(Value(kindOf(globalOr(NM(31)))), TX(24)))) {
return null;
}
Value make6_14206 = Value(function(w1491, "make6", 1, {d_14198, p_14199, foot7_14200, Value(s2_14201), gloss_14203, key7_14204}, 2));
if (truthy(now4_14202)) {
return f1491(Value(false), d_14198, p_14199, foot7_14200, s2_14201, gloss_14203, key7_14204);
}
if (!truthy(({ const Value t23974 = G.queue_1102; ({ const Value t23975[] = {Value(function(w1492, "", 1, {key7_14204}, 2))}; invoke(t23974, NM(8), SITE(15803), t23975, uint32_t(1)); }); }))) {
(void)({ const Value t23976 = G.queue_1102; ({ const Value t23977[] = {made(SHAPE(283), {key7_14204, make6_14206})}; invoke(t23976, NM(5), SITE(15804), t23977, uint32_t(1)); }); });
}
if (!G.busy2_1106) {
{
(void)(G.busy2_1106 = true);
(void)({ const Value t23978[] = {G.next_5770, Value(40.0)}; call(global(NM(1012), SITE(15805)), undefined, t23978, uint32_t(2)); });
}
}
return null;
}
// f3 41574
Value f1548(Value x_14753, Value y_14754, double c2_14750, double d_14751) { 
return listed({Value(({ double t25103 = (num(x_14753) * c2_14750); (t25103 - (num(y_14754) * d_14751)); })), Value(({ double t25104 = (num(x_14753) * d_14751); (t25104 + (num(y_14754) * c2_14750)); }))});
}
// spokes 41598
Value f1557(Value st4_14787) { Globals& G = *now_; 
if (truthy(({ const Value t25125 = st4_14787; ({ const Value t25126[] = {TX(1279)}; invoke(t25125, NM(331), SITE(16462), t25126, uint32_t(1)); }); }))) {
return f1560(st4_14787);
}
const Value t25129 = listOf(({ const Value t25127 = st4_14787; ({ const Value t25128[] = {TX(190)}; invoke(t25127, NM(45), SITE(16463), t25128, uint32_t(1)); }); })); Value kind3_14788 = element(t25129, 0.0); Value v_14789 = tail(t25129, 1); Value a2_14790 = ({ const Value t25130 = v_14789; ({ const Value t25131[] = {global(NM(1025), SITE(16464))}; invoke(t25130, NM(41), SITE(16465), t25131, uint32_t(1)); }); }); Value p_14791 = construct(global(NM(348), SITE(16466)), nullptr, uint32_t(0)); Value q2_14792 = construct(global(NM(348), SITE(16467)), nullptr, uint32_t(0));
if (equal(kind3_14788, TX(1390))) {
{
const Value t25132 = listOf(a2_14790); Value n3_14805 = element(t25132, 0.0); Value w0_14806 = element(t25132, 1.0); Value w1_14807 = element(t25132, 2.0); Value t25133 = element(t25132, 3.0); if (t25133.undef()) t25133 = Value(0.0); Value twin_14808 = t25133;
{ double i_14809 = 0.0;
for (; less(Value(i_14809), n3_14805, 0); (i_14809 = (i_14809 + 1.0))) {
{
double t_14810 = (({ double t25135 = i_14809; (t25135 * G.TAU21_1140); }) / num(n3_14805));
for (Walk t25136((truthy(twin_14808) ? listed({Value((-num(twin_14808))), twin_14808}) : listed({Value(0.0)}))); t25136.next();) { Value o_14811 = t25136.now();
{
(void)({ double t25137 = ((num(o_14811) * 0.4) - num(w0_14806)); f1558(p_14791, t_14810, 0.2, Value(t25137), Value(0.95), Value((num(o_14811) - num(w1_14807)))); });
(void)({ Value t25138 = add(Value((num(o_14811) * 0.4)), w0_14806); f1558(p_14791, t_14810, 0.2, t25138, Value(0.95), add(o_14811, w1_14807)); });
}
}
(void)f1558(q2_14792, t_14810, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_14788, TX(1391))) {
{
const Value t25139 = listOf(a2_14790); Value n3_14812 = element(t25139, 0.0); Value t25140 = element(t25139, 1.0); if (t25140.undef()) t25140 = Value(0.0); Value lean5_14813 = t25140;
{ double i_14814 = 0.0;
for (; less(Value(i_14814), n3_14812, 0); (i_14814 = (i_14814 + 1.0))) {
{
double t_14815 = (({ double t25142 = i_14814; (t25142 * G.TAU21_1140); }) / num(n3_14812));
(void)f1558(p_14791, t_14815, 0.22, Value(0.0), Value(0.95), lean5_14813);
if (((Jmod(i_14814, 2.0) == 0.0) || less(n3_14812, Value(9.0), 0))) {
(void)f1558(q2_14792, t_14815, 0.2, Value(0.0), Value(0.95), lean5_14813);
}
}
} }
}
}
if (equal(kind3_14788, TX(1392))) {
{
const Value t25143 = listOf(a2_14790); Value n3_14816 = element(t25143, 0.0); Value t25144 = element(t25143, 1.0); if (t25144.undef()) t25144 = Value(0.98); Value R3_14817 = t25144;
if (less(R3_14817, Value(0.98), 0)) {
{
(void)({ const Value t25145 = p_14791; ({ const Value t25146[] = {R3_14817, Value(0.0)}; invoke(t25145, NM(148), SITE(16468), t25146, uint32_t(2)); }); });
(void)({ const Value t25147 = p_14791; ({ const Value t25148[] = {Value(0.0), Value(0.0), R3_14817, Value(0.0), Value(G.TAU21_1140)}; invoke(t25147, NM(158), SITE(16469), t25148, uint32_t(5)); }); });
}
}
{ double i_14818 = 0.0;
for (; less(Value(i_14818), n3_14816, 0); (i_14818 = (i_14818 + 1.0))) {
{
double t_14819 = (({ double t25150 = i_14818; (t25150 * G.TAU21_1140); }) / num(n3_14816));
(void)({ double t25151 = (truthy(Jmod(i_14818, 2.0)) ? 0.13 : (-0.13)); f1558(p_14791, t_14819, 0.13, Value(t25151), R3_14817, Value((truthy(Jmod(i_14818, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_14818, 4.0) == 0.0)) {
(void)f1558(q2_14792, t_14819, 0.1, Value(0.0), R3_14817, Value(0.0));
}
}
} }
return ({ const Value t25152 = global(NM(2), SITE(16470)); ({ const Value t25153[] = {listed({p_14791, q2_14792}), made(SHAPE(297), {R3_14817})}; invoke(t25152, NM(406), SITE(16471), t25153, uint32_t(2)); }); });
}
}
if (equal(kind3_14788, TX(1393))) {
{
const Value t25154 = listOf(a2_14790); Value n3_14820 = element(t25154, 0.0); Value r_14821 = element(t25154, 1.0); Value h4_14822 = element(t25154, 2.0); Value ring6_14823 = element(t25154, 3.0);
if (truthy(ring6_14823)) {
{
(void)({ const Value t25155 = p_14791; ({ const Value t25156[] = {ring6_14823, Value(0.0)}; invoke(t25155, NM(148), SITE(16472), t25156, uint32_t(2)); }); });
(void)({ const Value t25157 = p_14791; ({ const Value t25158[] = {Value(0.0), Value(0.0), ring6_14823, Value(0.0), Value(G.TAU21_1140)}; invoke(t25157, NM(158), SITE(16473), t25158, uint32_t(5)); }); });
}
}
{ double i_14824 = 0.0;
for (; less(Value(i_14824), n3_14820, 0); (i_14824 = (i_14824 + 1.0))) {
{
double t_14825 = (({ double t25160 = i_14824; (t25160 * G.TAU21_1140); }) / num(n3_14820));
(void)({ const Value t25161 = p_14791; ({ const Value t25162[] = {add(Value((num(r_14821) * std::cos(t_14825))), h4_14822), Value((num(r_14821) * std::sin(t_14825)))}; invoke(t25161, NM(148), SITE(16474), t25162, uint32_t(2)); }); });
(void)({ const Value t25163 = p_14791; ({ const Value t25164[] = {Value((num(r_14821) * std::cos(t_14825))), Value((num(r_14821) * std::sin(t_14825))), h4_14822, Value(0.0), Value(G.TAU21_1140)}; invoke(t25163, NM(158), SITE(16475), t25164, uint32_t(5)); }); });
if ((Jmod(i_14824, 2.0) == 0.0)) {
(void)({ double t25165 = (num(r_14821) - num(h4_14822)); f1558(q2_14792, t_14825, t25165, Value(0.0), add(r_14821, h4_14822), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_14788, TX(1394))) {
{
(void)f1535(p_14791, q2_14792, ({ const Value t25166 = st4_14787; ({ const Value t25167[] = {Value(4.0)}; invoke(t25166, NM(197), SITE(16476), t25167, uint32_t(1)); }); }), undefined);
Value plate5_14826 = construct(global(NM(348), SITE(16477)), nullptr, uint32_t(0)); Value hole4_14827 = construct(global(NM(348), SITE(16478)), nullptr, uint32_t(0));
(void)({ const Value t25168 = plate5_14826; ({ const Value t25169[] = {Value(1.0), Value(0.0)}; invoke(t25168, NM(148), SITE(16479), t25169, uint32_t(2)); }); });
(void)({ const Value t25170 = plate5_14826; ({ const Value t25171[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1140)}; invoke(t25170, NM(158), SITE(16480), t25171, uint32_t(5)); }); });
(void)({ const Value t25172 = plate5_14826; invoke(t25172, NM(146), SITE(16481), nullptr, uint32_t(0)); });
(void)f1535(plate5_14826, hole4_14827, element(({ const Value t25175 = ({ const Value t25173 = st4_14787; ({ const Value t25174[] = {Value(4.0)}; invoke(t25173, NM(197), SITE(16482), t25174, uint32_t(1)); }); }); ({ const Value t25176[] = {TX(478)}; invoke(t25175, NM(45), SITE(16483), t25176, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_14791, q2_14792, Value(1.0), plate5_14826});
}
}
if (equal(kind3_14788, TX(198))) {
return f1544(({ const Value t25177 = st4_14787; ({ const Value t25178[] = {Value(5.0)}; invoke(t25177, NM(197), SITE(16484), t25178, uint32_t(1)); }); }));
}
if (equal(kind3_14788, TX(1395))) {
{
const Value t25179 = listOf(a2_14790); Value n3_14828 = element(t25179, 0.0); Value lean5_14829 = element(t25179, 1.0); Value wide4_14830 = element(t25179, 2.0); Value X_14831 = construct(global(NM(348), SITE(16485)), nullptr, uint32_t(0));
{ double i_14832 = 0.0;
for (; less(Value(i_14832), n3_14828, 0); (i_14832 = (i_14832 + 1.0))) {
for (Walk t25181(listed({Value((-num(lean5_14829))), lean5_14829})); t25181.next();) { Value g_14833 = t25181.now();
{
double t_14834 = (({ double t25182 = i_14832; (t25182 * G.TAU21_1140); }) / num(n3_14828));
(void)({ const Value t25183 = X_14831; ({ const Value t25184[] = {Value((0.26 * std::cos(t_14834))), Value((0.26 * std::sin(t_14834)))}; invoke(t25183, NM(148), SITE(16486), t25184, uint32_t(2)); }); });
(void)({ const Value t25185 = X_14831; ({ const Value t25186[] = {Value((0.9 * std::cos(num(add(Value(t_14834), g_14833))))), Value((0.9 * std::sin(num(add(Value(t_14834), g_14833)))))}; invoke(t25185, NM(147), SITE(16487), t25186, uint32_t(2)); }); });
if ((Jmod(i_14832, 2.0) == 0.0)) {
{
(void)({ const Value t25187 = q2_14792; ({ const Value t25188[] = {Value((0.2 * std::cos(t_14834))), Value((0.2 * std::sin(t_14834)))}; invoke(t25187, NM(148), SITE(16488), t25188, uint32_t(2)); }); });
(void)({ const Value t25189 = q2_14792; ({ const Value t25190[] = {Value((0.92 * std::cos(num(add(Value(t_14834), g_14833))))), Value((0.92 * std::sin(num(add(Value(t_14834), g_14833)))))}; invoke(t25189, NM(147), SITE(16489), t25190, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_14831, q2_14792, Value(1.0), null, wide4_14830});
}
}
if (equal(kind3_14788, TX(1396))) {
{
(void)({ const Value t25191 = p_14791; ({ const Value t25192[] = {Value(0.55), Value(0.0)}; invoke(t25191, NM(148), SITE(16490), t25192, uint32_t(2)); }); });
(void)({ const Value t25193 = p_14791; ({ const Value t25194[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU21_1140)}; invoke(t25193, NM(158), SITE(16491), t25194, uint32_t(5)); }); });
(void)f1558(p_14791, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1558(p_14791, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1558(q2_14792, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_14788, TX(1397))) {
{
{ double i_14835 = 0.0;
for (; (i_14835 < 3.0); (i_14835 = (i_14835 + 1.0))) {
(void)f1558(p_14791, (({ double t25196 = i_14835; (t25196 * G.TAU21_1140); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1558(q2_14792, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t25197 = p_14791; ({ const Value t25198[] = {Value(0.17), Value(0.0)}; invoke(t25197, NM(148), SITE(16492), t25198, uint32_t(2)); }); });
(void)({ const Value t25199 = p_14791; ({ const Value t25200[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU21_1140)}; invoke(t25199, NM(158), SITE(16493), t25200, uint32_t(5)); }); });
return listed({p_14791, q2_14792, Value((equal(kind3_14788, TX(1393)) ? (truthy(element(a2_14790, 3.0)) ? 2.0 : (less(element(a2_14790, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// function 43092
Value w1645(const Call& c) { (void)c;     Value t_15313 = c[0]; 
return ({ const Value t26970 = regex(TX(1574), ""); ({ const Value t26971[] = {t_15313}; invoke(t26970, NM(196), SITE(17877), t26971, uint32_t(1)); }); });
}
// list4 49445
Value f1759(double gap3_16617, double k_16618, double share6_16619, Value fn_16620, Value a2_16498, Value b_16499, Value sd_16507, Value top2_16500, Value q2_16484) { Globals& G = *now_; 
{ double i_16621 = std::floor((num(a2_16498) / gap3_16617));
for (; ({ double t29438 = i_16621; (t29438 < (num(b_16499) / gap3_16617)); }); (i_16621 = (i_16621 + 1.0))) {
if (less(({ const Value t29439[] = {sd_16507, Value(k_16618), Value(i_16621)}; call(G.hash_29, undefined, t29439, uint32_t(3)); }), Value(share6_16619), 0)) {
{
double X_16622 = (num(({ double t29441 = i_16621; add(Value(t29441), ({ const Value t29440[] = {sd_16507, Value((k_16618 + 1.0)), Value(i_16621)}; call(G.hash_29, undefined, t29440, uint32_t(3)); })); })) * gap3_16617); Value t_16623 = ({ const Value t29442[] = {Value(X_16622)}; call(top2_16500, undefined, t29442, uint32_t(1)); });
if (((less(Value(X_16622), add(get(q2_16484, NM(75), SITE(19083)), Value(1.0)), 1) && (X_16622 < (num(get(q2_16484, NM(76), SITE(19084))) - 1.0))) && less(t_16623, Value(1.0), 1))) {
(void)({ const Value t29443[] = {Value(X_16622), t_16623, Value(i_16621)}; call(fn_16620, undefined, t29443, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// mul 50856
Value f1896(Value k_17611, double s2_17612, double b__17485, Value bare6_17484) { 
return listed({Value(({ double t31080 = ((b__17485 * s2_17612) * num(element(bare6_17484, 0.0))); (t31080 * num(element(k_17611, 0.0))); })), Value(({ double t31081 = ((b__17485 * s2_17612) * num(element(bare6_17484, 1.0))); (t31081 * num(element(k_17611, 1.0))); })), Value(({ double t31082 = ((b__17485 * s2_17612) * num(element(bare6_17484, 2.0))); (t31082 * num(element(k_17611, 2.0))); }))});
}
// function 50863
Value w1900(const Call& c) { (void)c;   const Value M22_17492 = c.fn->held_()[0]; const double grey_17486 = num(c.fn->held_()[1]); const Value land_17493 = c.fn->held_()[2]; const Value dusty2_17488 = c.fn->held_()[3]; const double share__17487 = num(c.fn->held_()[4]);  Value o_17621 = c[0]; 
return f1897(o_17621, M22_17492, grey_17486, land_17493, dusty2_17488, share__17487);
}
// lane_ 52446
Value f1940(Value o_18327, double a3_18328, Box* view10_17949, Value box10_17912, Box* w_17916, Box* f3_17932, Value st4_17914, Box* here3_17939) { Globals& G = *now_; 
double d_18329 = (num(get(o_18327, NM(301), SITE(21504))) - num(view10_17949->v));
(void)(d_18329 = ({ double t33267 = d_18329; (t33267 - ({ double t33266 = G.TAU32_1533; (t33266 * Jround(({ double t33265 = d_18329; (t33265 / G.TAU32_1533); }))); })); }));
return listed({({ Value t33270 = ({ Value t33268 = get(box10_17912, NM(0), SITE(21505)); add(t33268, Value((num(w_17916->v) * 0.5))); }); add(t33270, Value((num(f3_17932->v) * (truthy(get(st4_17914, NM(40), SITE(21506))) ? d_18329 : std::tan(num(({ const Value t33269[] = {Value(d_18329), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t33269, uint32_t(3)); }))))))); }), Value(({ double t33272 = (a3_18328 * (1.0 - num(({ const Value t33271[] = {Value(std::fabs(d_18329)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t33271, uint32_t(3)); })))); (t33272 * (1.0 - (num(get(here3_17939->v, NM(171), SITE(21507))) * 0.9))); }))});
}
// looks 54338
Value f2042(Value i_19163, Value world_17913) { Globals& G = *now_; 
Value P15_19165 = ({ const Value t35630 = get(get(world_17913, NM(63), SITE(22846)), NM(111), SITE(22847)); truthy(t35630) ? t35630 : Value(object()); }); Value S_2_19166 = ({ const Value t35631 = get(P15_19165, NM(119), SITE(22848)); truthy(t35631) ? t35631 : G.SHIRTS_1591; }); Value T_2_19167 = ({ const Value t35632 = get(P15_19165, NM(113), SITE(22849)); truthy(t35632) ? t35632 : G.TROUSERS_1592; }); Value H_2_19168 = ({ const Value t35633 = get(P15_19165, NM(114), SITE(22850)); truthy(t35633) ? t35633 : G.HAIRS_1593; }); Value K_2_19169 = ({ const Value t35634 = get(P15_19165, NM(115), SITE(22851)); truthy(t35634) ? t35634 : listed({TX(297), TX(1018), TX(1798)}); });
return made(SHAPE(392), {element(S_2_19166, double(i32(({ Value t35635 = f2043(0.0, world_17913, i_19163); (num(t35635) * num(lengthOf(S_2_19166, SITE(22852)))); })) | i32(0.0))), element(T_2_19167, double(i32(({ Value t35636 = f2043(1.0, world_17913, i_19163); (num(t35636) * num(lengthOf(T_2_19167, SITE(22853)))); })) | i32(0.0))), element(H_2_19168, double(i32(({ Value t35637 = f2043(2.0, world_17913, i_19163); (num(t35637) * num(lengthOf(H_2_19168, SITE(22854)))); })) | i32(0.0))), element(K_2_19169, double(i32(({ Value t35638 = f2043(3.0, world_17913, i_19163); (num(t35638) * num(lengthOf(K_2_19169, SITE(22855)))); })) | i32(0.0)))});
}
Value w2042(const Call& c) { (void)c; const Value world_17913 = c.fn->held_()[0]; return Value(f2042(c[0], world_17913)); }
// strip5 54832
Value f2080(double d0_19393, double d1_19394, double a2_19395, Box* c2_17911, double z0_19383, Value z1_19384, Box* frost_17998, Value col_19386, Value q2_19382, Value world_17913, Box* land_17929, Box* PX_17947, Box* PY_17948, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941, Box* snowy7_17997, Box* white2_17962) { Globals& G = *now_; 
(void)({ const Value t36206 = c2_17911->v; invoke(t36206, NM(141), SITE(23185), nullptr, uint32_t(0)); });
{ double i_19396 = 0.0;
for (; (i_19396 <= 8.0); (i_19396 = (i_19396 + 1.0))) {
(void)({ const Value t36208 = c2_17911->v; const Value t36209 = element(t36208, (truthy(i_19396) ? TX(89) : TX(90))); ({ Arr* t36210 = array(1); spread(t36210, f2079(({ const Value t36211[] = {Value(z0_19383), z1_19384, Value((i_19396 / 8.0))}; call(G.mix_26, undefined, t36211, uint32_t(3)); }), d0_19393, z0_19383, q2_19382, world_17913, land_17929, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); const Value t36210r = call(t36209, t36208, t36210->a, uint32_t(t36210->n)); keep(t36210); t36210r; }); });
} }
{ double i_19397 = 8.0;
for (; (i_19397 >= 0.0); (i_19397 = (i_19397 - 1.0))) {
(void)({ const Value t36213 = c2_17911->v; ({ Arr* t36214 = array(1); spread(t36214, f2079(({ const Value t36215[] = {Value(z0_19383), z1_19384, Value((i_19397 / 8.0))}; call(G.mix_26, undefined, t36215, uint32_t(3)); }), d1_19394, z0_19383, q2_19382, world_17913, land_17929, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); const Value t36214r = invoke(t36213, NM(147), SITE(23186), t36214->a, uint32_t(t36214->n)); keep(t36214); t36214r; }); });
} }
(void)({ const Value t36216 = c2_17911->v; invoke(t36216, NM(146), SITE(23187), nullptr, uint32_t(0)); });
(void)({ Value t36219 = c2_17911->v; ({ const Value t36218 = ({ const Value t36217[] = {f2170(col_19386, Value(0.7), snowy7_17997, white2_17962), Value(a2_19395)}; call(G.css_1468, undefined, t36217, uint32_t(2)); }); set(t36219, NM(49), t36218, SITE(23188)); t36218; }); });
(void)({ const Value t36220 = c2_17911->v; invoke(t36220, NM(143), SITE(23189), nullptr, uint32_t(0)); });
return undefined;
}
// part 51999
Value f2159(Value q2_19960, Box* RG_17925, Box* ra_17963, Box* rt_17965, Box* rb_17964) { 
return ({ double t37745 = (truthy(element(element(RG_17925->v, ra_17963->v), q2_19960)) ? (1.0 - num(rt_17965->v)) : 0.0); add(Value(t37745), (truthy(element(element(RG_17925->v, rb_17964->v), q2_19960)) ? rt_17965->v : Value(0.0))); });
}
// part_ 52690
Value f2231(Value k2_20224, Value way2_20225, double u2_20215, double q2_20216) { Globals& G = *now_; 
double u_20226 = (u2_20215 + (num(k2_20224) * q2_20216)); double m3_20227 = Jround(u_20226);
return ({ const Value t38104[] = {Value(((less(way2_20225, Value(0.0), 1) ? ((u_20226 - m3_20227) + 0.5) : ((m3_20227 + 0.5) - u_20226)) / q2_20216)), Value(0.001), Value(1.0)}; call(G.clamp_25, undefined, t38104, uint32_t(3)); });
}
// function 54673
Value w2246(const Call& c) { (void)c;   const Value RR__18126 = c.fn->held_()[0]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17912 = c.fn->held_()[9]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17913 = c.fn->held_()[11]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17914 = c.fn->held_()[13]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1787(f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), RR__18126);
}
// long3 57500
Value f2307(double a2_20668, double w2_20669, double H6_20670, double R3_20671, Value wall4_20672, Value roof4_20673, Value walls2_20647, Value dim11_20642, Value css11_20636, Value mixc14_20637, Value K_20630, Value o_20634, Value L3_20638, Value c2_20635, Value X_20644, Value Yb_20645, Value x_20631, Value m3_20633, Value y_20632) { 
(void)({ const Value t38850 = walls2_20647; ({ const Value t38851[] = {listed({Value(a2_20668), Value(w2_20669), Value(H6_20670), Value(0.0)})}; invoke(t38850, NM(5), SITE(24884), t38851, uint32_t(1)); }); });
(void)({ Value t38852 = listed({listed({Value(a2_20668), Value(0.0)}), listed({Value(a2_20668), Value(H6_20670)}), listed({Value((a2_20668 + w2_20669)), Value(H6_20670)}), listed({Value((a2_20668 + w2_20669)), Value(0.0)})}); f2305(t38852, f2301(wall4_20672, css11_20636, mixc14_20637, K_20630, o_20634, L3_20638), c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
(void)({ Value t38853 = listed({listed({Value((a2_20668 - 0.6)), Value((H6_20670 - 0.1))}), listed({Value((a2_20668 + 1.4)), Value((H6_20670 + R3_20671))}), listed({Value(((a2_20668 + w2_20669) - 1.4)), Value((H6_20670 + R3_20671))}), listed({Value(((a2_20668 + w2_20669) + 0.6)), Value((H6_20670 - 0.1))})}); f2305(t38853, f2302(roof4_20673, K_20630, dim11_20642, css11_20636, mixc14_20637, o_20634, L3_20638), c2_20635, X_20644, Yb_20645, x_20631, m3_20633, y_20632); });
return undefined;
}
// at14 60803
Value f2390(double e_21232, double j_21233, Value z_21234, Value sd_21225, Value zs_21226) { Globals& G = *now_; 
double G15_21235 = (5.6 + (num(z_21234) * 0.034));
return listed({Value((((j_21233 + (0.5 * double(i32(e_21232) & i32(1.0)))) + (0.5 * (num(({ const Value t40060[] = {sd_21225, Value(1790.0), Value(e_21232), Value(j_21233)}; call(G.hash_29, undefined, t40060, uint32_t(4)); })) - 0.5))) * G15_21235)), add(z_21234, Value(({ double t40062 = ((num(element(zs_21226, Jmin(13.0, (e_21232 + 1.0)))) - num(z_21234)) * 0.4); (t40062 * (num(({ const Value t40061[] = {sd_21225, Value(1791.0), Value(e_21232), Value(j_21233)}; call(G.hash_29, undefined, t40061, uint32_t(4)); })) - 0.5)); })))});
}
// function 61251
Value w2437(const Call& c) { (void)c;   const double a2_21572 = num(c.fn->held_()[0]); const double w_21573 = num(c.fn->held_()[1]);  Value K2_21592 = c[0]; Value P15_21593 = c[1]; 
(void)({ const Value t40656 = P15_21593; ({ const Value t40657[] = {Value(14.0), Value(function(w2438, "", 1, {Value(a2_21572), Value(w_21573), K2_21592}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t40656, NM(226), SITE(26006), t40657, uint32_t(4)); }); });
(void)({ const Value t40658 = P15_21593; ({ const Value t40659[] = {Value((a2_21572 + (w_21573 / 2.0))), Value(3.0), Value((w_21573 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t40658, NM(227), SITE(26007), t40659, uint32_t(5)); }); });
return undefined;
}
// eyes 67546
Value f2540(Value K_22268, Value q2_22269, Value T4_22270, double r_22271, double h4_22272) { Globals& G = *now_; 
Value see3_22273 = ({ const Value t42234 = get(K_22268, NM(154), SITE(26953)); ({ const Value t42235[] = {({ const Value t42236 = T4_22270; ({ const Value t42237[] = {Value(89.0)}; invoke(t42236, NM(108), SITE(26954), t42237, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t42234, NM(81), SITE(26955), t42235, uint32_t(4)); }); });
if (less(see3_22273, Value(0.01), 0)) {
return undefined;
}
{ double j_22274 = 0.0;
for (; (j_22274 < 2.0); (j_22274 = (j_22274 + 1.0))) {
{
Value P14_22275 = ({ const Value t42239[] = {K_22268, ({ Value t42242 = get(q2_22269, NM(64), SITE(26956)); add(t42242, Value(((r_22271 * (num(({ const Value t42240 = T4_22270; ({ const Value t42241[] = {Value((90.0 + j_22274))}; invoke(t42240, NM(108), SITE(26957), t42241, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_22269, NM(88), SITE(26958))}; call(G.spot_1993, undefined, t42239, uint32_t(3)); });
if ((std::sin(({ double t42243 = (num(get(K_22268, NM(105), SITE(26959))) * 0.7); (t42243 + (j_22274 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t42244(listed({Value(0.0), Value(0.14)})); t42244.next();) { Value a2_22276 = t42244.now();
{
(void)({ Value t42248 = get(K_22268, NM(110), SITE(26961)); ({ const Value t42247 = ({ const Value t42245 = K_22268; ({ const Value t42246[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_22273)))}; invoke(t42245, NM(198), SITE(26960), t42246, uint32_t(2)); }); }); set(t42248, NM(49), t42247, SITE(26962)); t42247; }); });
(void)({ const Value t42249 = get(K_22268, NM(110), SITE(26963)); ({ const Value t42250[] = {({ const Value t42251 = P14_22275; ({ const Value t42252[] = {a2_22276}; invoke(t42251, NM(90), SITE(26964), t42252, uint32_t(1)); }); }), ({ const Value t42253 = P14_22275; ({ const Value t42254[] = {Value(h4_22272)}; invoke(t42253, NM(207), SITE(26965), t42254, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t42249, NM(243), SITE(26966), t42250, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 68915
Value w2592(const Call& c) { (void)c;   const double out9_22664 = num(c.fn->held_()[0]); const Value K_22651 = c.fn->held_()[1];  Value f3_22678 = c[0]; 
if ((out9_22664 < 0.02)) {
return undefined;
}
const Value t43107 = K_22651; needObject(t43107); Value c2_22679 = get(t43107, NM(110), SITE(27515)); Value a2_22680 = get(c2_22679, NM(163), SITE(27516));
(void)({ const double t43108 = (num(a2_22680) * out9_22664); set(c2_22679, NM(163), Value(t43108), SITE(27517)); t43108; });
(void)call(f3_22678, undefined, nullptr, uint32_t(0));
(void)({ const Value t43109 = a2_22680; set(c2_22679, NM(163), t43109, SITE(27518)); t43109; });
return undefined;
}
// function 69414
Value w2611(const Call& c) { (void)c;     Value v_22836 = c[0]; 
return Value((num(v_22836) * 0.8));
}
// function 69444
Value w2615(const Call& c) { (void)c;   const Value w_22814 = c.fn->held_()[0];  Value __22849 = c[0]; Value e_22850 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_22814, Value(0.8))) * num(e_22850)) / 17.0))), Value(2.72)}), listed({Value(((num(w_22814) * num(e_22850)) / 17.0)), Value(3.28)})});
}
// either3 72468
Value f2729(Value k_23821, Value A3_23818, Value B12_23819) { 
return ({ const Value t45483 = element(A3_23818, k_23821); truthy(t45483) ? t45483 : element(B12_23819, k_23821); });
}
// towers 85632
Value f2963(Value K_25941, Value Q_25942, Value z_25943, Value o_25944) { Globals& G = *now_; 
const Value t50188 = listOf(({ const Value t50187[] = {K_25941, z_25943, Value(46.0)}; call(G.span3_2577, undefined, t50187, uint32_t(3)); })); Value x02_25945 = element(t50188, 0.0); Value x12_25946 = element(t50188, 1.0); Value a2_25947 = ({ const Value t50189 = Q_25942; ({ const Value t50190[] = {z_25943}; invoke(t50189, NM(75), SITE(31582), t50190, uint32_t(1)); }); }); Value b_25948 = ({ const Value t50191 = Q_25942; ({ const Value t50192[] = {z_25943}; invoke(t50191, NM(76), SITE(31583), t50192, uint32_t(1)); }); }); double i0_25949 = std::floor((Jmax(num(x02_25945), num(a2_25947)) / num(get(o_25944, NM(1582), SITE(31584))))); double i1_25950 = std::ceil((Jmin(num(x12_25946), num(b_25948)) / num(get(o_25944, NM(1582), SITE(31585)))));
{ Box* i_25951 = box(Value(i0_25949));
for (bool t50193 = false;; t50193 = true) { if (t50193) { i_25951 = box(i_25951->v); (i_25951->v = Value((num(i_25951->v) + 1.0)));
 } if (!less(i_25951->v, Value(i1_25950), 2)) break;
{

if (({ Value t50195 = f2964(0.0, Q_25942, z_25943, i_25951); less(t50195, ({ const Value t50194 = get(o_25944, NM(14), SITE(31586)); !t50194.none() ? t50194 : Value(0.85); }), 1); })) {
continue;
}
double X_25954 = ({ Value t50197 = ({ Value t50196 = add(i_25951->v, Value(0.5)); add(t50196, Value((0.3 * (num(f2964(1.0, Q_25942, z_25943, i_25951)) - 0.5)))); }); (num(t50197) * num(get(o_25944, NM(1582), SITE(31587)))); }); Value D9_25955 = ({ Obj* t50198 = object(1); copyInto(t50198, f2959(Q_25942, z_25943, (({ double t50199 = f2965(num(i_25951->v), Q_25942, z_25943, o_25944); (t50199 == f2965((num(i_25951->v) - 1.0), Q_25942, z_25943, o_25944)); }) ? (f2965(num(i_25951->v), Q_25942, z_25943, o_25944) + 1.0) : f2965(num(i_25951->v), Q_25942, z_25943, o_25944)), o_25944)); Value{t50198}; });
if ((({ double t50200 = (X_25954 - (num(get(D9_25955, NM(30), SITE(31588))) / 2.0)); less(Value(t50200), add(a2_25947, Value(3.0)), 0); }) || ({ double t50201 = (X_25954 + (num(get(D9_25955, NM(30), SITE(31589))) / 2.0)); (t50201 > (num(b_25948) - 3.0)); }))) {
continue;
}
Value most_25956 = ({ const Value t50202 = Q_25942; ({ const Value t50203[] = {Value(X_25954), z_25943}; invoke(t50202, NM(1578), SITE(31590), t50203, uint32_t(2)); }); });
if (less(get(D9_25955, NM(167), SITE(31591)), most_25956, 1)) {
{
if (less(most_25956, Value(7.0), 0)) {
continue;
}
(void)({ const double t50204 = Jmax(6.0, (std::floor((num(most_25956) / 12.0)) * 12.0)); set(D9_25955, NM(167), Value(t50204), SITE(31592)); t50204; });
}
}
(void)({ Value t50209 = ({ Value t50208 = ({ const Value t50205 = Q_25942; ({ const Value t50206[] = {Value(X_25954)}; invoke(t50205, NM(342), SITE(31593), t50206, uint32_t(1)); }); }); add(t50208, ({ const Value t50207 = get(o_25944, NM(626), SITE(31594)); truthy(t50207) ? t50207 : Value(0.0); })); }); f2961(K_25941, Q_25942, D9_25955, Value(X_25954), z_25943, t50209, ((equal(get(o_25944, NM(9), SITE(31595)), TX(2092)) && less(f2964(8.0, Q_25942, z_25943, i_25951), Value(0.5), 0)) ? made(SHAPE(460), {Value(true)}) : Value(object()))); });
if (({ Value t50210 = get(o_25944, NM(1081), SITE(31596)); !equal(t50210, ({ 0.0; undefined; })); })) {
(void)f2966(K_25941, Q_25942, D9_25955, X_25954, z_25943, o_25944);
}
if (truthy(({ const Value t50213 = ({ const Value t50212 = get(o_25944, NM(953), SITE(31597)); !truthy(t50212) ? t50212 : Value(({ Value t50211 = f2964(5.0, Q_25942, z_25943, i_25951); less(t50211, get(o_25944, NM(953), SITE(31598)), 0); })); }); !truthy(t50213) ? t50213 : Value(less(get(D9_25955, NM(167), SITE(31599)), Value(40.0), 1)); }))) {
(void)({ double t50219 = (X_25954 + (({ double t50214 = (num(f2964(6.0, Q_25942, z_25943, i_25951)) - 0.5); (t50214 * num(get(D9_25955, NM(30), SITE(31600)))); }) * 0.8)); Value t50220 = ({ const Value t50215 = Q_25942; ({ const Value t50216[] = {Value(X_25954)}; invoke(t50215, NM(342), SITE(31601), t50216, uint32_t(1)); }); }); double t50221 = ({ double t50218 = (num(get(D9_25955, NM(167), SITE(31602))) - 4.0); Jmin(t50218, num(({ const Value t50217[] = {K_25941, z_25943}; call(G.up2_2590, undefined, t50217, uint32_t(2)); }))); }); f2967(K_25941, t50219, z_25943, t50220, t50221, f2964(7.0, Q_25942, z_25943, i_25951)); });
}
}
} }
return undefined;
}
// function 86218
Value w3029(const Call& c) { (void)c;   const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1]; const Value st4_26257 = c.fn->held_()[2];   
return f3043(K_26255, Q_26256, 40.4, get(st4_26257, NM(1594), SITE(32207)));
}
// cut3 87083
Value f3122(Value p_26969, Value q2_26970, double near13_26956) { 
if ((less(element(p_26969, 1.0), Value(near13_26956), 0) && less(element(q2_26970, 1.0), Value(near13_26956), 0))) {
return null;
}
if ((less(element(p_26969, 1.0), Value(near13_26956), 3) && less(element(q2_26970, 1.0), Value(near13_26956), 3))) {
return listed({p_26969, q2_26970});
}
double u_26971 = ({ double t52839 = (near13_26956 - num(element(p_26969, 1.0))); (t52839 / ({ Value t52838 = element(q2_26970, 1.0); (num(t52838) - num(element(p_26969, 1.0))); })); }); Value m3_26972 = ({ const Value t52840 = p_26969; ({ const Value t52841[] = {Value(function(w3123, "", 2, {q2_26970, Value(u_26971)}, 2))}; invoke(t52840, NM(41), SITE(33187), t52841, uint32_t(1)); }); });
return (less(element(p_26969, 1.0), Value(near13_26956), 0) ? listed({m3_26972, q2_26970}) : listed({p_26969, m3_26972}));
}
// G15 88075
Value f3190(Value X2_27506, Value K_27493) { 
return ({ const Value t53763 = get(K_27493, NM(101), SITE(33798)); ({ const Value t53764[] = {X2_27506}; invoke(t53763, NM(344), SITE(33799), t53764, uint32_t(1)); }); });
}
// function 89229
Value w3232(const Call& c) { (void)c;   const Value a2_27776 = c.fn->held_()[0]; const Value b_27777 = c.fn->held_()[1]; const double H6_27781 = num(c.fn->held_()[2]);  Value u_27784 = c[0]; 
return listed({listed({add(a2_27776, Value(((num(b_27777) - num(a2_27776)) * num(u_27784)))), Value(0.3)}), listed({add(a2_27776, Value(((num(b_27777) - num(a2_27776)) * num(u_27784)))), Value((H6_27781 - 0.12))})});
}
// function 91338
Value w3324(const Call& c) { (void)c;   const Value z_28441 = c.fn->held_()[0];  Value q2_28495 = c[0]; 
return listed({get(q2_28495, NM(64), SITE(35158)), Value((60.0 + (num(z_28441) * 0.14)))});
}
// redtower 91751
Value f3354(Value K_28749, double X_28750, double D9_28751) { Globals& G = *now_; if (missing(D9_28751)) D9_28751 = 820.0; 
const Value t56412 = K_28749; needObject(t56412); Value L3_28752 = get(t56412, NM(154), SITE(35440)); Value mixc14_28753 = get(t56412, NM(199), SITE(35441)); Value css11_28754 = get(t56412, NM(198), SITE(35442)); Value tone3_28755 = get(t56412, NM(256), SITE(35443)); Value c2_28756 = get(t56412, NM(110), SITE(35444)); double m3_28757 = ({ Value t56413 = get(K_28749, NM(166), SITE(35445)); (num(t56413) / num(add(Value(D9_28751), get(K_28749, NM(257), SITE(35446))))); }); Value x_28758 = ({ const Value t56414 = K_28749; ({ const Value t56415[] = {Value(X_28750), Value(D9_28751)}; invoke(t56414, NM(268), SITE(35447), t56415, uint32_t(2)); }); });
if ((less(x_28758, Value((num(get(get(K_28749, NM(212), SITE(35448)), NM(0), SITE(35449))) - (70.0 * m3_28757))), 0) || less(x_28758, add(get(K_28749, NM(272), SITE(35450)), Value((70.0 * m3_28757))), 1))) {
return undefined;
}
Value P14_28759 = ({ const Value t56416[] = {K_28749, x_28758, ({ const Value t56417 = K_28749; ({ const Value t56418[] = {Value((num(({ const Value t56419 = get(K_28749, NM(101), SITE(35451)); ({ const Value t56420[] = {Value(X_28750)}; invoke(t56419, NM(344), SITE(35452), t56420, uint32_t(1)); }); })) - 4.0)), Value(D9_28751)}; invoke(t56417, NM(269), SITE(35453), t56418, uint32_t(2)); }); }), Value(m3_28757), TX(1434)}; call(G.pen6_2793, undefined, t56416, uint32_t(5)); }); Value n3_28760 = ({ const Value t56421[] = {K_28749}; call(G.eve3_2802, undefined, t56421, uint32_t(1)); }); Value o_28761 = ({ const Value t56422[] = {({ const Value t56423[] = {({ const Value t56424[] = {({ const Value t56425[] = {Value(D9_28751), ({ const Value t56426 = L3_28752; ({ const Value t56427[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t56426, NM(237), SITE(35454), t56427, uint32_t(1)); }); })}; call(tone3_28755, undefined, t56425, uint32_t(2)); }), get(L3_28752, NM(63), SITE(35455)), Value((0.3 * (1.0 - num(get(L3_28752, NM(231), SITE(35456))))))}; call(mixc14_28753, undefined, t56424, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_28760)))}; call(mixc14_28753, undefined, t56423, uint32_t(3)); })}; call(css11_28754, undefined, t56422, uint32_t(1)); }); Value w_28762 = ({ const Value t56428[] = {({ const Value t56429[] = {({ const Value t56430[] = {({ const Value t56431[] = {Value(D9_28751), ({ const Value t56432 = L3_28752; ({ const Value t56433[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t56432, NM(237), SITE(35457), t56433, uint32_t(1)); }); })}; call(tone3_28755, undefined, t56431, uint32_t(2)); }), get(L3_28752, NM(63), SITE(35458)), Value((0.3 * (1.0 - num(get(L3_28752, NM(231), SITE(35459))))))}; call(mixc14_28753, undefined, t56430, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_28760)))}; call(mixc14_28753, undefined, t56429, uint32_t(3)); })}; call(css11_28754, undefined, t56428, uint32_t(1)); });
if (less(n3_28760, Value(0.05), 1)) {
(void)({ const Value t56434[] = {K_28749, x_28758, ({ const Value t56435 = P14_28759; ({ const Value t56436[] = {Value(150.0)}; invoke(t56435, NM(207), SITE(35460), t56436, uint32_t(1)); }); }), Value((190.0 * m3_28757)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_28760)))}; call(G.glow2_2080, undefined, t56434, uint32_t(6)); });
}
double lw_28764 = Jmax(1.0, (2.6 * m3_28757));
(void)f3356(0.0, 145.0, o_28761, (lw_28764 * 1.7), lw_28764, P14_28759);
Value X12_28766 = Value(array());
{ double h4_28774 = 0.0; double i_28775 = 0.0;
for (; (h4_28774 < 250.0); (i_28775 = (i_28775 + 1.0))) {
{
double s2_28776 = ((h4_28774 < 145.0) ? Jmax(9.0, (num(f3355(h4_28774)) * 0.75)) : 9.0); double q2_28777 = Jmin(250.0, (h4_28774 + s2_28776));
(void)({ const Value t56438 = X12_28766; ({ const Value t56439[] = {listed({listed({Value((-num(f3355(h4_28774)))), Value(h4_28774)}), listed({f3355(q2_28777), Value(q2_28777)})}), listed({listed({f3355(h4_28774), Value(h4_28774)}), listed({Value((-num(f3355(q2_28777)))), Value(q2_28777)})}), listed({listed({Value((-num(f3355(q2_28777)))), Value(q2_28777)}), listed({f3355(q2_28777), Value(q2_28777)})})}; invoke(t56438, NM(5), SITE(35461), t56439, uint32_t(3)); }); });
(void)(h4_28774 = q2_28777);
}
} }
(void)({ const Value t56440 = P14_28759; ({ const Value t56441[] = {X12_28766, o_28761, Value(Jmax(0.55, (lw_28764 * 0.42)))}; invoke(t56440, NM(213), SITE(35462), t56441, uint32_t(3)); }); });
(void)({ const Value t56442 = P14_28759; ({ const Value t56443[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_28761}; invoke(t56442, NM(461), SITE(35463), t56443, uint32_t(3)); }); });
(void)f3356(145.0, 170.0, o_28761, (lw_28764 * 1.4), lw_28764, P14_28759);
(void)f3356(170.0, 198.0, w_28762, (lw_28764 * 1.4), lw_28764, P14_28759);
(void)f3356(198.0, 226.0, o_28761, (lw_28764 * 1.3), lw_28764, P14_28759);
(void)f3356(226.0, 250.0, w_28762, (lw_28764 * 1.2), lw_28764, P14_28759);
(void)({ const Value t56444 = P14_28759; ({ const Value t56445[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_28761, Value(false)}; invoke(t56444, NM(211), SITE(35464), t56445, uint32_t(3)); }); });
(void)({ const Value t56446 = P14_28759; ({ const Value t56447[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_28762, Value(false)}; invoke(t56446, NM(212), SITE(35465), t56447, uint32_t(6)); }); });
(void)({ const Value t56448 = P14_28759; ({ const Value t56449[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_28762, Value(false)}; invoke(t56448, NM(212), SITE(35466), t56449, uint32_t(6)); }); });
(void)({ const Value t56450 = P14_28759; ({ const Value t56451[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_28762, Value(false)}; invoke(t56450, NM(212), SITE(35467), t56451, uint32_t(6)); }); });
(void)({ const Value t56452 = P14_28759; ({ const Value t56453[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t56454[] = {({ const Value t56455[] = {({ const Value t56456[] = {({ const Value t56457 = L3_28752; ({ const Value t56458[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t56457, NM(237), SITE(35468), t56458, uint32_t(1)); }); }), get(L3_28752, NM(246), SITE(35469)), Value(0.3)}; call(mixc14_28753, undefined, t56456, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_28760}; call(mixc14_28753, undefined, t56455, uint32_t(3)); })}; call(css11_28754, undefined, t56454, uint32_t(1)); }), Value(false)}; invoke(t56452, NM(212), SITE(35470), t56453, uint32_t(6)); }); });
(void)({ const Value t56459 = P14_28759; ({ const Value t56460[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_28762, Value(false)}; invoke(t56459, NM(212), SITE(35471), t56460, uint32_t(6)); }); });
if (less(n3_28760, Value(0.05), 1)) {
{
(void)({ const Value t56462 = ({ const Value t56461[] = {G.RED13_2786, n3_28760}; call(css11_28754, undefined, t56461, uint32_t(2)); }); set(c2_28756, NM(49), t56462, SITE(35472)); t56462; });
(void)({ const Value t56463 = c2_28756; ({ const Value t56464[] = {Value((num(x_28758) - 1.0)), Value((num(({ const Value t56465 = P14_28759; ({ const Value t56466[] = {Value(334.0)}; invoke(t56465, NM(207), SITE(35473), t56466, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t56463, NM(243), SITE(35474), t56464, uint32_t(4)); }); });
}
}
return undefined;
}
// function 92202
Value w3399(const Call& c) { (void)c;     Value v_29078 = c[0]; 
return Value((num(v_29078) * 0.74));
}
// function 92488
Value w3433(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29289 = c.fn->held_()[0]; const Value P14_29290 = c.fn->held_()[1]; const Value G15_29293 = c.fn->held_()[2]; const double n3_29296 = num(c.fn->held_()[3]); const Value X_29294 = c.fn->held_()[4]; const Value r_29291 = c.fn->held_()[5];   
return ({ const Value t57935[] = {K_29289, P14_29290, Value((num(G15_29293) * 0.5)), Value((num(G15_29293) * 0.46)), Value((n3_29296 + 1.0)), X_29294, Value((6.0 + double(i32((num(({ const Value t57936[] = {Value(4.0)}; call(r_29291, undefined, t57936, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2882, undefined, t57935, uint32_t(7)); });
}
// tunnelmouth 93221
Value f3496(Value K_29731, Value i_29732, Value T4_29733) { Globals& G = *now_; 
Value P14_29734 = ({ const Value t59094[] = {K_29731, T4_29733}; call(G.at6_2908, undefined, t59094, uint32_t(2)); }); Value f3_29735 = ({ const Value t59095[] = {K_29731}; call(G.near6_2076, undefined, t59095, uint32_t(1)); }); const Value t59096 = K_29731; needObject(t59096); Value L3_29736 = get(t59096, NM(154), SITE(36662)); Value n3_29737 = ({ const Value t59097[] = {K_29731}; call(G.eve3_2802, undefined, t59097, uint32_t(1)); });
(void)({ const Value t59098 = P14_29734; ({ const Value t59099[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t59100 = K_29731; ({ const Value t59101[] = {({ const Value t59102 = K_29731; ({ const Value t59103[] = {({ const Value t59104 = K_29731; ({ const Value t59105[] = {({ const Value t59106 = L3_29736; ({ const Value t59107[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t59106, NM(237), SITE(36663), t59107, uint32_t(1)); }); }), get(L3_29736, NM(246), SITE(36664)), Value(0.3)}; invoke(t59104, NM(199), SITE(36665), t59105, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_29737)))}; invoke(t59102, NM(199), SITE(36666), t59103, uint32_t(3)); }); }), Value(0.9)}; invoke(t59100, NM(198), SITE(36667), t59101, uint32_t(2)); }); })}; invoke(t59098, NM(212), SITE(36668), t59099, uint32_t(5)); }); });
(void)({ const Value t59108 = P14_29734; ({ const Value t59109[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t59110 = K_29731; ({ const Value t59111[] = {({ const Value t59112 = K_29731; ({ const Value t59113[] = {({ const Value t59114 = L3_29736; ({ const Value t59115[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t59114, NM(237), SITE(36669), t59115, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_29737))))}; invoke(t59112, NM(199), SITE(36670), t59113, uint32_t(3)); }); })}; invoke(t59110, NM(198), SITE(36671), t59111, uint32_t(1)); }); })}; invoke(t59108, NM(212), SITE(36672), t59109, uint32_t(5)); }); });
(void)({ const Value t59116 = P14_29734; ({ const Value t59117[] = {({ const Value t59118 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t59119[] = {Value(function(w3497, "", 1, {}, 2))}; invoke(t59118, NM(41), SITE(36673), t59119, uint32_t(1)); }); }), ({ const Value t59120[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_29735, undefined, t59120, uint32_t(1)); }), Value(1.0)}; invoke(t59116, NM(213), SITE(36674), t59117, uint32_t(3)); }); });
(void)({ const Value t59121 = P14_29734; ({ const Value t59122[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t59123[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_29735, undefined, t59123, uint32_t(1)); })}; invoke(t59121, NM(212), SITE(36675), t59122, uint32_t(5)); }); });
(void)({ const Value t59124[] = {K_29731, P14_29734, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2289), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate3_2808, undefined, t59124, uint32_t(9)); });
(void)({ const Value t59125[] = {K_29731, P14_29734, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2290), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_2914, undefined, t59125, uint32_t(8)); });
Value t_29738 = ({ const Value t59126[] = {K_29731}; call(G.hourOf_2791, undefined, t59126, uint32_t(1)); });
if ((less(t_29738, Value(5.5), 1) || less(t_29738, Value(0.5), 0))) {
{ double e_29740 = 0.0;
for (; (e_29740 < 3.0); (e_29740 = (e_29740 + 1.0))) {
(void)({ const Value t59128[] = {K_29731, add(get(i_29732, NM(64), SITE(36676)), Value(3.0)), Value((num(get(i_29732, NM(88), SITE(36677))) - 0.5)), Value(({ double t59129 = (num(get(i_29732, NM(86), SITE(36678))) * 5.0); (t59129 + e_29740); })), Value(26.0), Value(1.2)}; call(G.goes_2912, undefined, t59128, uint32_t(6)); });
} }
}
(void)({ const Value t59130[] = {K_29731, P14_29734, Value((-8.0)), Value(6.5), TX(2231), ({ const Value t59131[] = {get(i_29732, NM(86), SITE(36679)), Value(6.0)}; call(G.mod2_2856, undefined, t59131, uint32_t(2)); })}; call(G.grow2_2843, undefined, t59130, uint32_t(6)); });
return undefined;
}
Value w3496(const Call& c) { (void)c;  return Value(f3496(c[0], c[1], c[2])); }
// walls 97591
Value f3586(Value c2_30449, double W8_30450, double H6_30451, double k_30452, double k2_30453, Value m3_30454, double ox_30455, double oy_30456) { 
Value d_30457 = get(({ const Value t60930 = c2_30449; ({ const Value t60931[] = {Value(0.0), Value(0.0), Value(W8_30450), Value(H6_30451)}; invoke(t60930, NM(1022), SITE(37591), t60931, uint32_t(4)); }); }), NM(607), SITE(37592)); double step4_30458 = Jmax(1.0, Jround(((k_30452 * num(m3_30454)) * 0.5))); double foot7_30459 = std::floor(Jmin((H6_30451 - 1.0), Jround((oy_30456 * k2_30453)))); Value top2_30460 = Value(array()); Value out9_30461 = Value(array());
{ double x_30467 = 0.0;
for (; (x_30467 < W8_30450); (void)(x_30467 = (x_30467 + step4_30458))) {
{
double y_30468 = 0.0;
while (((y_30468 < foot7_30459) && less(element(d_30457, ((({ double t60933 = (y_30468 * W8_30450); (t60933 + x_30467); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_30468 = (y_30468 + 1.0));
}
double full_30469 = 0.0;
{ double e_30471 = y_30468;
for (; (e_30471 < foot7_30459); (void)(e_30471 = (e_30471 + 4.0))) {
if (less(element(d_30457, ((({ double t60935 = (e_30471 * W8_30450); (t60935 + x_30467); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_30469 = (full_30469 + 1.0));
}
} }
bool solid3_30470 = ({ double t60936 = (full_30469 * 4.0); (t60936 > ((foot7_30459 - y_30468) * 0.8)); });
(void)({ const Value t60937 = top2_30460; ({ const Value t60938[] = {Value((solid3_30470 ? (((foot7_30459 - y_30468) / k2_30453) / num(m3_30454)) : 0.0))}; invoke(t60937, NM(5), SITE(37593), t60938, uint32_t(1)); }); });
}
} }
Value raw_30462 = ({ const Value t60939 = top2_30460; invoke(t60939, NM(197), SITE(37594), nullptr, uint32_t(0)); }); double n3_30463 = Jmax(2.0, Jround((((2.6 * k_30452) * num(m3_30454)) / step4_30458))); Value low9_30464 = ({ const Value t60940 = top2_30460; ({ const Value t60941[] = {Value(function(w3587, "", 2, {Value(n3_30463), top2_30460}, 2))}; invoke(t60940, NM(41), SITE(37595), t60941, uint32_t(1)); }); });
{ double i_30476 = 0.0;
for (; ({ double t60943 = i_30476; less(Value(t60943), lengthOf(top2_30460, SITE(37596)), 0); }); (i_30476 = (i_30476 + 1.0))) {
{
double v_30477 = 0.0;
{ double e_30478 = Jmax(0.0, ((i_30476 - n3_30463) + 1.0));
for (; ({ double t60945 = e_30478; (t60945 <= i_30476); }); (e_30478 = (e_30478 + 1.0))) {
(void)(v_30477 = ({ double t60946 = v_30477; Jmax(t60946, num(element(low9_30464, e_30478))); }));
} }
(void)({ double t60948 = i_30476; ({ const double t60947 = v_30477; put(top2_30460, Value(t60948), Value(t60947)); t60947; }); });
}
} }
Value thin2_30465 = Value(array());
{ double i_30479 = 0.0;
for (; ({ double t60950 = i_30479; less(Value(t60950), lengthOf(raw_30462, SITE(37597)), 0); }); (i_30479 = (i_30479 + 1.0))) {
if ((less(element(raw_30462, i_30479), Value(3.5), 1) && less(element(top2_30460, i_30479), Value(2.0), 0))) {
{
double e_30480 = i_30479;
while (((({ double t60951 = (e_30480 + 1.0); less(Value(t60951), lengthOf(raw_30462, SITE(37598)), 0); }) && less(element(raw_30462, (e_30480 + 1.0)), Value(3.5), 1)) && less(element(top2_30460, (e_30480 + 1.0)), Value(2.0), 0))) {
(e_30480 = (e_30480 + 1.0));
}
(void)({ const Value t60952 = thin2_30465; ({ const Value t60953[] = {listed({Value(((((((({ double t60954 = i_30479; (t60954 + e_30480); }) + 1.0) / 2.0) * step4_30458) / k_30452) - ox_30455) / num(m3_30454))), ({ const Value t60955 = global(NM(39), SITE(37599)); ({ Arr* t60956 = array(1); spread(t60956, ({ const Value t60957 = raw_30462; ({ const Value t60958[] = {Value(i_30479), Value((e_30480 + 1.0))}; invoke(t60957, NM(197), SITE(37600), t60958, uint32_t(2)); }); })); const Value t60956r = invoke(t60955, NM(260), SITE(37601), t60956->a, uint32_t(t60956->n)); keep(t60956); t60956r; }); })})}; invoke(t60952, NM(5), SITE(37602), t60953, uint32_t(1)); }); });
(void)(i_30479 = e_30480);
}
}
} }
(void)({ const Value t60960 = made(SHAPE(563), {Value(((-ox_30455) / num(m3_30454))), Value(((step4_30458 / k_30452) / num(m3_30454))), ({ const Value t60959 = top2_30460; invoke(t60959, NM(197), SITE(37603), nullptr, uint32_t(0)); }), thin2_30465}); set(out9_30461, NM(383), t60960, SITE(37604)); t60960; });

{ double i_30495 = 1.0;
for (; ({ double t60962 = i_30495; less(Value(t60962), lengthOf(top2_30460, SITE(37605)), 0); }); (i_30495 = (i_30495 + 1.0))) {
for (Walk t60963(listed({Value(1.0), Value((-1.0))})); t60963.next();) { Value s2_30496 = t60963.now();
{
Value a2_30497 = (less(s2_30496, Value(0.0), 1) ? element(top2_30460, (i_30495 - 1.0)) : element(top2_30460, i_30495)); Value b_30498 = (less(s2_30496, Value(0.0), 1) ? element(top2_30460, i_30495) : element(top2_30460, (i_30495 - 1.0)));
if ((((num(b_30498) - num(a2_30497)) < 1.6) || less(b_30498, Value(2.5), 0))) {
continue;
}
double x_30499 = Jmin((W8_30450 - 1.0), Jmax(0.0, ((less(s2_30496, Value(0.0), 1) ? (i_30495 + 1.0) : (i_30495 - 2.0)) * step4_30458)));
Value up6_30500 = f3588(x_30499, s2_30496, 3.4, (num(b_30498) * 0.85), k_30452, m3_30454, k2_30453, foot7_30459, W8_30450, d_30457);
if (truthy(f3589(up6_30500))) {
continue;
}
Value l0_30502 = f3588(x_30499, s2_30496, 0.7, 2.5, k_30452, m3_30454, k2_30453, foot7_30459, W8_30450, d_30457); Value low10_30504 = (truthy(({ const bool t60972 = !truthy(up6_30500); t60972 ? Value(t60972) : ({ const Value t60971 = ({ const Value t60965 = l0_30502; !truthy(t60965) ? t60965 : Value(({ Value t60964 = f3590(l0_30502); less(t60964, add(f3590(up6_30500), Value(20.0)), 1); })); }); !truthy(t60971) ? t60971 : Value((({ Value t60970 = ({ const Value t60966 = global(NM(39), SITE(37606)); ({ Arr* t60967 = array(1); spread(t60967, l0_30502); const Value t60967r = invoke(t60966, NM(260), SITE(37607), t60967->a, uint32_t(t60967->n)); keep(t60967); t60967r; }); }); (num(t60970) - num(({ const Value t60968 = global(NM(39), SITE(37608)); ({ Arr* t60969 = array(1); spread(t60969, l0_30502); const Value t60969r = invoke(t60968, NM(259), SITE(37609), t60969->a, uint32_t(t60969->n)); keep(t60969); t60969r; }); }))); }) < 90.0)); }); })) ? l0_30502 : up6_30500);
if (truthy(low10_30504)) {
(void)({ const Value t60973 = out9_30461; ({ const Value t60974[] = {listed({Value(((((i_30495 * step4_30458) / k_30452) - ox_30455) / num(m3_30454))), b_30498, ({ const Value t60975 = up6_30500; truthy(t60975) ? t60975 : low10_30504; }), s2_30496, low10_30504})}; invoke(t60973, NM(5), SITE(37610), t60974, uint32_t(1)); }); });
}
}
}
} }
return out9_30461;
}
// sh3 97860
Value f3622(Value c2_30733, double k_30734) { 
return listed({Value((num(element(c2_30733, 0.0)) * k_30734)), Value((num(element(c2_30733, 1.0)) * k_30734)), Value((num(element(c2_30733, 2.0)) * k_30734))});
}
// at14 97869
Value f3625(Value a2_30767, double b_30768, Value y_30769, Value q2_30744, double v_30757, Value side7_30735, Value y02_30746, Value out9_30721) { 
return listed({({ Value t61314 = ({ Value t61313 = get(q2_30744, NM(0), SITE(37782)); add(t61313, Value(({ Value t61312 = get(q2_30744, NM(110), SITE(37783)); (num(t61312) * (v_30757 + (num(side7_30735) * b_30768))); }))); }); add(t61314, Value((num(get(q2_30744, NM(97), SITE(37784))) * num(a2_30767)))); }), add(Value((num(y02_30746) - num(get(out9_30721, NM(33), SITE(37785))))), y_30769), Value(({ Value t61317 = ({ Value t61316 = get(q2_30744, NM(88), SITE(37786)); add(t61316, Value(({ Value t61315 = get(q2_30744, NM(97), SITE(37787)); (num(t61315) * (v_30757 + (num(side7_30735) * b_30768))); }))); }); (num(t61317) - (num(get(q2_30744, NM(110), SITE(37788))) * num(a2_30767))); }))});
}
// frameOf 99102
double f3712(Value time_31406, Value die2_31407, Value cheer_31408) { 
double t_31409 = ({ double t62222 = (num(time_31406) * (0.45 + (0.5 * num(die2_31407)))); (t62222 + (num(die2_31407) * 37.0)); }); double k_31410 = std::floor(t_31409); double r_31411 = Jmod(std::fabs((std::sin(((k_31410 * 12.9898) + (num(die2_31407) * 78.233))) * 43758.5453)), 1.0);
if ((r_31411 > (0.1 + (0.86 * num(cheer_31408))))) {
return 0.0;
}
double q2_31412 = Jmod((r_31411 * 7.3), 1.0);
return ((q2_31412 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t62223 = (num(time_31406) * (3.2 + (2.2 * num(die2_31407)))); (t62223 + (num(die2_31407) * 9.0)); })), 2.0)));
}
// over21 101363
Value f3772(Value f3_31778, double s2_31779, Value A3_31750) { 
Value t_31780 = get(({ const Value t62865 = A3_31750; ({ const Value t62866[] = {Value(s2_31779)}; invoke(t62865, NM(70), SITE(38469), t62866, uint32_t(1)); }); }), NM(263), SITE(38470));
return ({ const Value t62867 = f3_31778; ({ const Value t62868[] = {Value(function(w3773, "", 2, {t_31780}, 2))}; invoke(t62867, NM(41), SITE(38471), t62868, uint32_t(1)); }); });
}
// function 103969
Value w3925(const Call& c) { (void)c;   const Value p_32656 = c.fn->held_()[0];  const Value t64585 = listOf(c[0]); Value q2_32657 = element(t64585, 0.0); Value close3_32658 = element(t64585, 2.0); 
return ({ const Value t64587 = ({ const Value t64586 = close3_32658; !truthy(t64586) ? t64586 : get(q2_32657, NM(1197), SITE(39914)); }); !truthy(t64587) ? t64587 : Value((f3920(p_32656, q2_32657) < 0.7)); });
}
// function 104017
Value w3926(const Call& c) { (void)c;     Value s2_32683 = c[0]; 
return get(s2_32683, NM(76), SITE(39915));
}
// function 104115
Value w3936(const Call& c) { (void)c;   const Value r_32772 = c.fn->held_()[0];  Value o_32774 = c[0]; 
return Value((({ Value t64723 = element(o_32774, 0.0); equal(t64723, element(r_32772, 0.0)); }) && ({ Value t64724 = element(o_32774, 1.0); equal(t64724, element(r_32772, 1.0)); })));
}
// meet 105361
Value f4016(Value w_33293, Value m3_33294) { Globals& G = *now_; 
Value o_33295 = ({ const Value t65701 = global(NM(2), SITE(40762)); ({ const Value t65702[] = {w_33293}; invoke(t65701, NM(1467), SITE(40763), t65702, uint32_t(1)); }); }); Value WAY5_33296 = (equal(({ Value t65704; t65704 = ({ const Value t65708 = ({ Value t65707 = G.SITES_3152; element(t65707, ({ const Value t65706 = get(m3_33294, NM(1716), SITE(40764)); truthy(t65706) ? t65706 : ({ const Value t65705[] = {w_33293}; call(G.idOf2_3162, undefined, t65705, uint32_t(1)); }); })); }); if (t65708.none()) goto L65703; get(t65708, NM(463), SITE(40765)); }); L65703: t65704; }), TX(448)) ? G.LANE3_3334 : G.STRIP2_3333); Value H0_33297 = ({ const Value t65709 = w_33293; ({ const Value t65710[] = {get(m3_33294, NM(64), SITE(40766))}; invoke(t65709, NM(344), SITE(40767), t65710, uint32_t(1)); }); }); Value a0_33298 = ({ const Value t65711 = w_33293; ({ const Value t65712[] = {get(m3_33294, NM(64), SITE(40768))}; invoke(t65711, NM(390), SITE(40769), t65712, uint32_t(1)); }); }); Value height_33300 = Value(function(w4018, "height", 1, {H0_33297, w_33293, m3_33294}, 2));
(void)({ const Value t65714 = m3_33294; Value t65713 = get(t65714, NM(1716), SITE(40770)); if (!truthy(t65713)) { t65713 = ({ const Value t65715[] = {w_33293}; call(G.idOf2_3162, undefined, t65715, uint32_t(1)); }); set(t65714, NM(1716), t65713, SITE(40771)); } t65713; });
return ({ const Value t65716 = global(NM(2), SITE(40772)); ({ const Value t65717[] = {o_33295, made(SHAPE(610), {m3_33294, ({ Value t65718 = G.SITES_3152; element(t65718, get(m3_33294, NM(1716), SITE(40773))); }), a0_33298, height_33300, Value(function(w4019, "heading", 0, {a0_33298}, 2)), Value(function(w4020, "across", 0, {WAY5_33296}, 2)), Value(function(w4021, "z", 2, {WAY5_33296}, 2)), Value(function(w4022, "lanes", 0, {}, 2)), Value(function(w4023, "lanesEach", 0, {}, 2)), Value(function(w4024, "blind", 0, {}, 2)), Value(function(w4025, "made", 0, {}, 2)), Value(function(w4026, "wires", 0, {}, 2)), Value(function(w4027, "list", 3, {w_33293}, 2)), null, null, Value(function(w4028, "at", 2, {w_33293, height_33300, a0_33298, H0_33297, m3_33294}, 0))})}; invoke(t65716, NM(406), SITE(40774), t65717, uint32_t(2)); }); });
}
Value w4016(const Call& c) { (void)c;  return Value(f4016(c[0], c[1])); }
// function 105507
Value w4039(const Call& c) { (void)c;   const Value S37_33331 = c.fn->held_()[0]; const Value out9_33315 = c.fn->held_()[1]; Box* n3_33358 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_33357 = c.fn->held_()[3]; const double a2_33318 = num(c.fn->held_()[4]); const Value b_33319 = c.fn->held_()[5]; const Value cache2_33320 = c.fn->held_()[6]; const Value sc_33313 = c.fn->held_()[7]; const Value S03_33317 = c.fn->held_()[8];  Value e_33383 = c[0]; Value i_33384 = c[1]; 
if (truthy(({ const bool t66101 = f4050(get(e_33383, NM(90), SITE(40891)), a2_33318, b_33319); !t66101 ? Value(t66101) : ({ const Value t66100 = ({ const bool t66099 = !truthy(get(e_33383, NM(1115), SITE(40892))); t66099 ? Value(t66099) : get(S37_33331, NM(217), SITE(40893)); }); truthy(t66100) ? t66100 : Value((Jmod(num(i_33384), 2.0) == 0.0)); }); }))) {
(void)({ const Value t66102 = get(out9_33315, NM(226), SITE(40894)); ({ const Value t66103[] = {({ Obj* t66104 = object(7); t66104->put(NM(584), ({ Value t66105 = get(e_33383, NM(90), SITE(40895)); Value t66106 = f4034(get(e_33383, NM(768), SITE(40896)), s2_33357); f4048(t66105, t66106, get(e_33383, NM(33), SITE(40897)), out9_33315, cache2_33320, sc_33313, S03_33317); })); t66104->put(NM(108), get(e_33383, NM(108), SITE(40898))); t66104->put(NM(110), get(e_33383, NM(110), SITE(40899))); t66104->put(NM(75), get(e_33383, NM(75), SITE(40900))); t66104->put(NM(179), add(Value((num(n3_33358->v) * 2.0)), s2_33357)); copyInto(t66104, get(e_33383, NM(1595), SITE(40901))); copyInto(t66104, (truthy(get(e_33383, NM(1650), SITE(40905))) ? made(SHAPE(611), {({ Value t66108 = get(e_33383, NM(90), SITE(40902)); f4048(t66108, f4034(Value(({ Value t66107 = get(e_33383, NM(768), SITE(40903)); (num(t66107) - num(get(e_33383, NM(1650), SITE(40904)))); })), s2_33357), Value(0.05), out9_33315, cache2_33320, sc_33313, S03_33317); })}) : Value(object()))); Value{t66104}; })}; invoke(t66102, NM(5), SITE(40906), t66103, uint32_t(1)); }); });
}
return undefined;
}
// disc 105591
Value f4041(double X_33396, Value o_33397, Value y_33398, double r_33399, Value c2_33400, Value L3_33314, Value out9_33315, Value cache2_33320, Value sc_33313, Value S03_33317) { 
{ double i_33401 = 0.0;
for (; (i_33401 < 6.0); (i_33401 = (i_33401 + 1.0))) {
{
double t_33402 = ((i_33401 * M_PI) / 3.0); double u_33403 = (t_33402 + (M_PI / 3.0));
(void)({ const Value t66115 = L3_33314; ({ const Value t66116[] = {f4042(t_33402, 1.0, X_33396, o_33397, r_33399, y_33398, out9_33315, cache2_33320, sc_33313, S03_33317), f4042(u_33403, 1.0, X_33396, o_33397, r_33399, y_33398, out9_33315, cache2_33320, sc_33313, S03_33317), f4042(u_33403, 0.02, X_33396, o_33397, r_33399, y_33398, out9_33315, cache2_33320, sc_33313, S03_33317), f4042(t_33402, 0.02, X_33396, o_33397, r_33399, y_33398, out9_33315, cache2_33320, sc_33313, S03_33317), c2_33400, Value(2.0)}; invoke(t66115, NM(1606), SITE(40908), t66116, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 106227
Value w4138(const Call& c) { (void)c;   const double z_34055 = num(c.fn->held_()[0]);  Value d_34060 = c[0]; 
return Value(less(add(d_34060, Value(60.0)), Value(z_34055), 1));
}
// function 108385
Value w4173(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_34245 = c.fn->held_()[0]; const Value from3_34241 = c.fn->held_()[1]; const Value len_34240 = c.fn->held_()[2]; const Value turn5_34249 = c.fn->held_()[3]; const Value W8_34237 = c.fn->held_()[4]; const double reach6_34248 = num(c.fn->held_()[5]); const Value X_34238 = c.fn->held_()[6];  Value y_34272 = c[0]; 
return Value(({ Value t67259 = f4171(y_34272, 1.0, from3_34241, len_34240, corner4_34245, turn5_34249, W8_34237, reach6_34248, X_34238); Jmax(num(t67259), (truthy(corner4_34245) ? ({ Value t67258 = ({ const Value t67256[] = {corner4_34245, y_34272}; call(G.round8_3440, undefined, t67256, uint32_t(2)); }); (num(t67258) * num(({ const Value t67257 = get(corner4_34245, NM(464), SITE(41692)); !t67257.none() ? t67257 : element(element(get(corner4_34245, NM(6), SITE(41693)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 108597
Value w4216(const Call& c) { (void)c;   const Value A3_34525 = c.fn->held_()[0];  Value a2_34526 = c[0]; 
return made(SHAPE(630), {Value((({ Value t67572 = get(a2_34526, NM(0), SITE(41873)); (num(t67572) - num(get(A3_34525, NM(514), SITE(41874)))); }) * 100.0)), Value((num(get(a2_34526, NM(108), SITE(41875))) * 100.0))});
}
// function 108959
Value w4287(const Call& c) { (void)c;     Value t_34912 = c[0]; 
return Value((-num(t_34912)));
}
// function 109108
Value w4331(const Call& c) { (void)c;   const Value q2_35047 = c.fn->held_()[0]; const Value ring6_34846 = c.fn->held_()[1]; const Value nor_34849 = c.fn->held_()[2];  const Value t68724 = listOf(c[0]); Value a2_35061 = element(t68724, 0.0); Value b_35062 = element(t68724, 1.0); 
Value p_35063 = ({ const Value t68725[] = {element(element(ring6_34846, a2_35061), b_35062)}; call(q2_35047, undefined, t68725, uint32_t(1)); });
return made(SHAPE(626), {listed({Value((num(element(p_35063, 0.0)) * 0.996)), Value((num(element(p_35063, 1.0)) - 0.3)), element(p_35063, 2.0)}), ({ const Value t68726[] = {element(element(nor_34849, a2_35061), b_35062)}; call(q2_35047, undefined, t68726, uint32_t(1)); })});
}
// function 109170
Value w4344(const Call& c) { (void)c;   const Value p_35114 = c.fn->held_()[0]; const Value a2_35122 = c.fn->held_()[1]; const double kS_34627 = num(c.fn->held_()[2]); const double S37_34619 = num(c.fn->held_()[3]); const double sideY_34628 = num(c.fn->held_()[4]); const double TT_34621 = num(c.fn->held_()[5]);  Value v_35164 = c[0]; 
return (truthy(get(p_35114, NM(616), SITE(42498))) ? ({ Value t68792 = add(a2_35122, Value(3.0)); f4273(t68792, element(v_35164, 1.0), kS_34627, S37_34619, sideY_34628, TT_34621); }) : listed({Value(0.0), Value(0.0)}));
}
// function 146396
Value w4651(const Call& c) { (void)c;   const Value s2_36913 = c.fn->held_()[0];  Value k_36932 = c[0]; 
return Value((!truthy(element(f4671(s2_36913), k_36932)) && f4672(s2_36913, k_36932)));
}
// function 147521
Value w4755(const Call& c) { (void)c;   const Value q2_37226 = c.fn->held_()[0];  Value k2_37234 = c[0]; 
return Value(!truthy(({ const Value t72932 = q2_37226; ({ const Value t72933[] = {k2_37234}; invoke(t72932, NM(249), SITE(45259), t72933, uint32_t(1)); }); })));
}
// age 148059
Value f4812(Value s2_37435, Value car3_37436, double k_37437) { Globals& G = *now_; 
if (truthy(({ const Value t73447 = get(car3_37436, NM(1901), SITE(45702)); truthy(t73447) ? t73447 : Value(!truthy(({ Value t73446 = G.CARS4_4412; element(t73446, get(car3_37436, NM(92), SITE(45703))); }))); }))) {
return undefined;
}
for (Walk t73448(get(car3_37436, NM(1861), SITE(45704))); t73448.next();) { Value x_37438 = t73448.now();
if (!looseEqual(get(x_37438, NM(201), SITE(45705)), null)) {
(void)({ const double t73450 = Jmin(1.0, num(({ const Value t73449[] = {add(get(x_37438, NM(201), SITE(45706)), Value((0.035 * k_37437)))}; call(G.r3_4399, undefined, t73449, uint32_t(1)); }))); set(x_37438, NM(201), Value(t73450), SITE(45707)); t73450; });
}
}
if (truthy(({ const bool t73452 = less(lengthOf(get(car3_37436, NM(1861), SITE(45708)), SITE(45709)), Value(3.0), 0); !t73452 ? Value(t73452) : ({ const Value t73451[] = {s2_37435, Value((0.035 * k_37437))}; call(G.hit_4408, undefined, t73451, uint32_t(2)); }); }))) {
{
Value f3_37439 = ({ const Value t73453[] = {s2_37435, ({ const Value t73455 = ({ const Value t73454[] = {get(car3_37436, NM(92), SITE(45710))}; call(G.canHave_4433, undefined, t73454, uint32_t(1)); }); ({ const Value t73456[] = {Value(function(w4813, "", 1, {car3_37436}, 2))}; invoke(t73455, NM(4), SITE(45711), t73456, uint32_t(1)); }); })}; call(G.pick4_4406, undefined, t73453, uint32_t(2)); });
if (truthy(f3_37439)) {
(void)({ const Value t73457 = get(car3_37436, NM(1861), SITE(45712)); ({ const Value t73458[] = {made(SHAPE(745), {f3_37439, Value(false), Value(0.1)})}; invoke(t73457, NM(5), SITE(45713), t73458, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 148316
Value w4850(const Call& c) { Globals& G = *now_; (void)c;     Value x_37551 = c[0]; Value y_37552 = c[1]; 
return Value(({ Value t73938 = get(element(G.CARS4_4412, x_37551), NM(1965), SITE(46140)); (num(t73938) - num(get(element(G.CARS4_4412, y_37552), NM(1965), SITE(46141)))); }));
}
// function 149572
Value w4895(const Call& c) { (void)c;     Value x_37725 = c[0]; 
return get(x_37725, NM(97), SITE(46765));
}
// function 150397
Value w4998(const Call& c) { (void)c;     Value g_38060 = c[0]; 
return Value(equal(get(g_38060, NM(1888), SITE(48281)), TX(2750)));
}
// function 151441
Value w5064(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38317 = c[0]; 
return ({ const Value t76677[] = {p2_38317}; call(G.bench_1368, undefined, t76677, uint32_t(1)); });
}
// hang2 151983
Value f5104(Value id_38462, Value f3_38463, Value P14_38454, Value p_38460, Value X_38458, Value B12_38459, Value k_38457) { 
Value q2_38464 = element(get(P14_38454, NM(6), SITE(48904)), id_38462);
if (truthy(q2_38464)) {
(void)({ const Value t76976 = p_38460; ({ const Value t76977[] = {({ const Value t76978[] = {get(q2_38464, NM(0), SITE(48905))}; call(X_38458, undefined, t76978, uint32_t(1)); }), Value((num(B12_38459) - (num(get(q2_38464, NM(33), SITE(48906))) * num(k_38457)))), f3_38463}; invoke(t76976, NM(6), SITE(48907), t76977, uint32_t(3)); }); });
}
return undefined;
}
// function 153204
Value w5210(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38815 = c.fn->held_()[0]; const Value s2_38814 = c.fn->held_()[1];  Value p3_38825 = c[0]; 
return ({ const Value t77803[] = {p3_38825, t_38815, made(SHAPE(844), {get(s2_38814, NM(2130), SITE(49363)), get(s2_38814, NM(2130), SITE(49364))})}; call(G.cat2_4739, undefined, t77803, uint32_t(3)); });
}
// function 154549
Value w5330(const Call& c) { (void)c;     Value p3_39201 = c[0]; 
(void)({ const Value t79073 = p3_39201; ({ const Value t79074[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t79073, NM(289), SITE(50013), t79074, uint32_t(3)); }); });
for (Walk t79075(listed({Value(0.03), Value(0.37)})); t79075.next();) { Value a2_39202 = t79075.now();
(void)({ const Value t79076 = p3_39201; ({ const Value t79077[] = {listed({listed({a2_39202, Value(0.0)}), listed({a2_39202, Value(2.28)})}), TX(4163), Value(0.03)}; invoke(t79076, NM(223), SITE(50014), t79077, uint32_t(3)); }); });
}
{ double n3_39203 = 0.0;
for (; (n3_39203 < 8.0); (n3_39203 = (n3_39203 + 1.0))) {
(void)({ const Value t79079 = p3_39201; ({ const Value t79080[] = {Value(0.04), Value((0.2 + (n3_39203 * 0.27))), Value(0.32), Value(0.025), TX(1680)}; invoke(t79079, NM(108), SITE(50015), t79080, uint32_t(5)); }); });
} }
(void)({ const Value t79081 = p3_39201; ({ const Value t79082[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4119), Value(0.0)}; invoke(t79081, NM(108), SITE(50016), t79082, uint32_t(6)); }); });
(void)({ const Value t79083 = p3_39201; ({ const Value t79084[] = {TX(4164), Value(0.2), Value(1.045), Value(0.055), TX(4101)}; invoke(t79083, NM(104), SITE(50017), t79084, uint32_t(5)); }); });
return undefined;
}
// fx 155861
Value w5446(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39542 = c.fn->held_()[0]; const Value t_39550 = c.fn->held_()[1]; const double len_39545 = num(c.fn->held_()[2]); const double dx_39551 = num(c.fn->held_()[3]);  Value x__39554 = c[0]; Value V3_39555 = c[1]; 
return ({ const Value t79866[] = {x__39554, V3_39555, G15_39542, t_39550, Value((0.6 * (1.0 - (0.5 * num(({ const Value t79867[] = {t_39550, Value(6.0), Value(len_39545)}; call(G.S19_4850, undefined, t79867, uint32_t(3)); })))))), Value(dx_39551)}; call(G.fumes2_4883, undefined, t79866, uint32_t(6)); });
}
// function 155954
Value w5484(const Call& c) { (void)c;     Value p3_39669 = c[0]; 
return ({ const Value t80058 = p3_39669; ({ const Value t80059[] = {Value(0.0), Value(0.28), Value(function(w5485, "", 1, {}, 2))}; invoke(t80058, NM(410), SITE(50625), t80059, uint32_t(3)); }); });
}
// view 156032
Value w5512(const Call& c) { Globals& G = *now_; (void)c;   const bool v_39745 = truthy(c.fn->held_()[0]); const Value X_39746 = c.fn->held_()[1];  Value t_39748 = c[0]; 
return (truthy(({ const bool t80181 = v_39745; !t80181 ? Value(t80181) : ({ const Value t80180[] = {t_39748, Value(4.2), Value(7.6)}; call(G.on6_4851, undefined, t80180, uint32_t(3)); }); })) ? listed({add(X_39746, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_39746, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 156348
Value w5560(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39971 = c.fn->held_()[0]; const Value hx7_39957 = c.fn->held_()[1]; const Value hy2_39958 = c.fn->held_()[2]; const Value G15_39953 = c.fn->held_()[3]; const bool off3_39972 = truthy(c.fn->held_()[4]); const Value ox_39975 = c.fn->held_()[5]; const Value oy_39977 = c.fn->held_()[6]; const Value r_39959 = c.fn->held_()[7]; const Value n3_39954 = c.fn->held_()[8]; const Value c2_39952 = c.fn->held_()[9]; const Value nx_39979 = c.fn->held_()[10]; const Value ny_39980 = c.fn->held_()[11]; const double wait_39962 = num(c.fn->held_()[12]);  Value p_39988 = c[0]; 
if (less(t_39971, Value(0.95), 0)) {
(void)({ const Value t80661[] = {p_39988, hx7_39957, hy2_39958, t_39971, Value(0.054), Value(equal(get(G15_39953, NM(9), SITE(51016)), TX(1217)))}; call(G.nuts_4914, undefined, t80661, uint32_t(6)); });
}
if (off3_39972) {
{
if (less(ox_39975, add(hx7_39957, Value(5.0)), 0)) {
{
if (less(oy_39977, add(r_39959, Value(0.02)), 0)) {
(void)({ const Value t80662 = p_39988; ({ const Value t80663[] = {ox_39975, Value(0.0), Value(function(w5561, "", 1, {}, 2))}; invoke(t80662, NM(410), SITE(51017), t80663, uint32_t(3)); }); });
}
(void)({ const Value t80664 = p_39988; ({ const Value t80665[] = {ox_39975, oy_39977, Value(function(w5562, "", 1, {G15_39953, n3_39954, ox_39975, hx7_39957, r_39959, c2_39952}, 2))}; invoke(t80664, NM(410), SITE(51018), t80665, uint32_t(3)); }); });
}
}
}
}
if (less(t_39971, Value(2.98), 0)) {
{
(void)({ const Value t80666 = p_39988; ({ const Value t80667[] = {nx_39979, Value(0.0), Value(function(w5563, "", 1, {t_39971}, 2))}; invoke(t80666, NM(410), SITE(51019), t80667, uint32_t(3)); }); });
(void)({ const Value t80668 = p_39988; ({ const Value t80669[] = {nx_39979, ny_39980, Value(function(w5564, "", 1, {G15_39953, n3_39954, nx_39979, Value(wait_39962), r_39959, c2_39952}, 2))}; invoke(t80668, NM(410), SITE(51020), t80669, uint32_t(3)); }); });
}
}
return undefined;
}
// function 156531
Value w5612(const Call& c) { (void)c;   const Value t_40160 = c.fn->held_()[0]; const double X_40156 = num(c.fn->held_()[1]); const Value y_40164 = c.fn->held_()[2]; const Value down5_40161 = c.fn->held_()[3]; const Value HITS_40159 = c.fn->held_()[4]; const double F6_40155 = num(c.fn->held_()[5]);  Value p_40165 = c[0]; 
if (less(t_40160, Value(1.7), 0)) {
(void)({ const Value t80967 = p_40165; ({ const Value t80968[] = {Value((X_40156 + 0.1)), y_40164, Value(function(w5613, "", 1, {}, 2)), Value((less(t_40160, Value(0.75), 1) ? ((-0.12) * num(down5_40161)) : ({ double t80973 = (0.035 * std::sin(((num(t_40160) - 0.16) * 60.0))); (t80973 * num(({ const Value t80969 = global(NM(39), SITE(51176)); ({ Arr* t80970 = array(1); spread(t80970, ({ const Value t80971 = HITS_40159; ({ const Value t80972[] = {Value(function(w5614, "", 1, {t_40160}, 2))}; invoke(t80971, NM(41), SITE(51177), t80972, uint32_t(1)); }); })); const Value t80970r = invoke(t80969, NM(260), SITE(51178), t80970->a, uint32_t(t80970->n)); keep(t80970); t80970r; }); }))); })))}; invoke(t80967, NM(410), SITE(51179), t80968, uint32_t(4)); }); });
} else {
{
(void)({ const Value t80974 = p_40165; ({ const Value t80975[] = {Value((X_40156 + 0.1)), Value((F6_40155 + 0.02)), Value(function(w5615, "", 1, {}, 2)), Value((-0.12))}; invoke(t80974, NM(410), SITE(51180), t80975, uint32_t(4)); }); });
(void)({ const Value t80976 = p_40165; ({ const Value t80977[] = {Value((X_40156 + 0.1)), y_40164, Value(function(w5616, "", 1, {}, 2))}; invoke(t80976, NM(410), SITE(51181), t80977, uint32_t(3)); }); });
}
}
return undefined;
}
// function 158990
Value w5680(const Call& c) { (void)c;     Value m4_40465 = c[0]; 
return listed({Value((num(element(m4_40465, 1.0)) / 100.0)), Value((num(element(m4_40465, 2.0)) / 100.0))});
}
// hand2 159177
Value f5696(Value a2_40541, Value b_40542, Value t_40543, Value t0_40544, Value what_40545) { Globals& G = *now_; 
Value u_40546 = ({ const Value t81649[] = {t_40543, t0_40544, add(t0_40544, Value(0.9))}; call(G.S24_4994, undefined, t81649, uint32_t(3)); }); Value x_40547 = ({ const Value t81650[] = {({ Value t81651 = get(a2_40541, NM(0), SITE(51649)); add(t81651, Value((0.4 * num(get(a2_40541, NM(96), SITE(51650)))))); }), ({ Value t81652 = get(b_40542, NM(0), SITE(51651)); add(t81652, Value((0.4 * num(get(b_40542, NM(96), SITE(51652)))))); }), u_40546}; call(G.mix30_4991, undefined, t81650, uint32_t(3)); });
for (Walk t81653(listed({listed({a2_40541, Value((less(t_40543, Value((num(t0_40544) - 0.5)), 1) && less(t_40543, add(t0_40544, Value(1.0)), 0)))}), listed({b_40542, Value((less(t_40543, Value((num(t0_40544) - 0.2)), 1) && less(t_40543, add(t0_40544, Value(1.5)), 0)))})})); t81653.next();) { const Value t81654 = listOf(t81653.now()); Value m3_40548 = element(t81654, 0.0); Value k_40549 = element(t81654, 1.0);
if (truthy(k_40549)) {
{
(void)({ const Value t81655 = TX(51); set(m3_40548, NM(95), t81655, SITE(51653)); t81655; });
(void)f5118(m3_40548, (((less(u_40546, Value(0.0), 1) && less(u_40546, Value(1.0), 0)) || equal(m3_40548, (less(u_40546, Value(0.5), 0) ? a2_40541 : b_40542))) ? x_40547 : ({ Value t81656 = get(m3_40548, NM(0), SITE(51654)); add(t81656, Value((0.4 * num(get(m3_40548, NM(96), SITE(51655)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_40543, Value((num(t0_40544) - 0.5)), 1) && less(t_40543, add(t0_40544, Value(1.4)), 0)) ? Value(function(w5697, "", 1, {x_40547, what_40545}, 2)) : null);
}
// function 159292
Value w5724(const Call& c) { Globals& G = *now_; (void)c;   const Value d_40630 = c.fn->held_()[0];  Value l_40636 = c[0]; 
return ({ const Value t81842 = element(l_40636, 2.0); !truthy(t81842) ? t81842 : Value(!truthy(({ const Value t81841 = get(d_40630, NM(527), SITE(51812)); !truthy(t81841) ? t81841 : Value(({ Value t81840 = element(l_40636, 1.0); equal(t81840, ({ const Value t81839[] = {get(d_40630, NM(398), SITE(51813))}; call(G.HOST_4981, undefined, t81839, uint32_t(1)); })); })); }))); });
}
// keep2 159666
Value f5772(Value store5_40813, Value s2_40814, Value f3_40815) { Globals& G = *now_; 
Value m3_40816 = ({ const Value t82095 = store5_40813; ({ const Value t82096[] = {TX(4477), Value(object())}; invoke(t82095, NM(159), SITE(52017), t82096, uint32_t(2)); }); }); Value l_40817 = ({ const Value t82097 = get(s2_40814, NM(1986), SITE(52018)); ({ const Value t82098[] = {Value((-1.0))}; invoke(t82097, NM(6), SITE(52019), t82098, uint32_t(1)); }); });
if (!truthy(l_40817)) {
return undefined;
}
Value k_40818 = ({ const Value t82099[] = {s2_40814, l_40817}; call(G.line7_5041, undefined, t82099, uint32_t(2)); }); Value q2_40819 = ({ const Value t82101 = m3_40816; const Value t82102 = k_40818; Value t82100 = element(t82101, t82102); if (!truthy(t82100)) { t82100 = Value(array()); put(t82101, t82102, t82100); } t82100; });
if (!truthy(({ const Value t82103 = q2_40819; ({ const Value t82104[] = {Value(function(w5773, "", 1, {f3_40815}, 2))}; invoke(t82103, NM(8), SITE(52020), t82104, uint32_t(1)); }); }))) {
(void)({ const Value t82105 = q2_40819; ({ const Value t82106[] = {f3_40815}; invoke(t82105, NM(5), SITE(52021), t82106, uint32_t(1)); }); });
}
Value all6_40820 = ({ const Value t82107 = global(NM(2), SITE(52022)); ({ const Value t82108[] = {m3_40816}; invoke(t82107, NM(421), SITE(52023), t82108, uint32_t(1)); }); });
while (less(lengthOf(all6_40820, SITE(52024)), Value(60.0), 1)) {
(void)eraseAt(m3_40816, ({ const Value t82109 = all6_40820; invoke(t82109, NM(208), SITE(52025), nullptr, uint32_t(0)); }));
}
(void)({ const Value t82110 = store5_40813; ({ const Value t82111[] = {TX(4477), m3_40816}; invoke(t82110, NM(162), SITE(52026), t82111, uint32_t(2)); }); });
return undefined;
}
// applyCar 167031
Value f5812(Value load_41009) { Globals& G = *now_; if (missing(load_41009)) load_41009 = Value(true); 
(void)f5806();
(void)call(G.mineNow_5348, undefined, nullptr, uint32_t(0));
if (truthy(load_41009)) {
(void)f5866();
}
Value car3_41010 = ({ Value t82573 = G.S36_5332; ({ const Value t82572 = ({ Value t82571 = get(G.S36_5332, NM(92), SITE(52368)); f5809(t82571, get(G.S36_5332, NM(1001), SITE(52369))); }); set(t82573, NM(912), t82572, SITE(52370)); t82572; }); });
if (!truthy(get(G.S36_5332, NM(2253), SITE(52371)))) {
(void)({ const Value t82574 = G.store4_4149; ({ const Value t82575[] = {TX(2496), get(G.S36_5332, NM(92), SITE(52372))}; invoke(t82574, NM(162), SITE(52373), t82575, uint32_t(2)); }); });
}
(void)({ const Value t82576 = G.U_107; ({ const Value t82577[] = {get(get(G.S36_5332, NM(1016), SITE(52374)), NM(845), SITE(52375)), ({ Value t82578 = G.cars5_5310; element(t82578, get(G.S36_5332, NM(92), SITE(52376))); })}; invoke(t82576, NM(162), SITE(52377), t82577, uint32_t(2)); }); });
(void)({ Value t82580 = G.mini_5320; ({ const Value t82579 = call(G.sideWant_5459, undefined, nullptr, uint32_t(0)); set(t82580, NM(2264), t82579, SITE(52378)); t82579; }); });
for (Walk t82581(listed({G.tach_5318, G.mini_5320, G.chan_5319, G.traces_5321, G.cyl_5322})); t82581.next();) { Value g_41011 = t82581.now();
(void)({ const Value t82582 = g_41011; ({ const Value t82583[] = {car3_41010, get(get(car3_41010, NM(2066), SITE(52379)), NM(2255), SITE(52380))}; invoke(t82582, NM(2265), SITE(52381), t82583, uint32_t(2)); }); });
}
(void)({ Value t82585 = G.chan_5319; ({ const Value t82584 = (truthy(get(get(G.mini_5320, NM(64), SITE(52383)), NM(30), SITE(52384))) ? get(G.mini_5320, NM(421), SITE(52382)) : null); set(t82585, NM(2266), t82584, SITE(52385)); t82584; }); });
(void)({ const Value t82586 = G.curve6_5323; ({ const Value t82587[] = {car3_41010, get(car3_41010, NM(1872), SITE(52386)), get(car3_41010, NM(2262), SITE(52387))}; invoke(t82586, NM(162), SITE(52388), t82587, uint32_t(3)); }); });
(void)({ const Value t82588 = G.strip4_5324; ({ const Value t82589[] = {get(G.S36_5332, NM(92), SITE(52389)), car3_41010, get(car3_41010, NM(1416), SITE(52390))}; invoke(t82588, NM(2265), SITE(52391), t82589, uint32_t(3)); }); });
(void)({ const Value t82590 = G.stage_5325; ({ const Value t82591[] = {get(G.S36_5332, NM(92), SITE(52392)), car3_41010}; invoke(t82590, NM(2265), SITE(52393), t82591, uint32_t(2)); }); });
(void)({ Value t82594 = ({ const Value t82592[] = {TX(4590)}; call(G.__5305, undefined, t82592, uint32_t(1)); }); ({ const Value t82593 = get(car3_41010, NM(18), SITE(52394)); set(t82594, NM(2267), t82593, SITE(52395)); t82593; }); });
(void)({ Value t82599 = ({ const Value t82597[] = {TX(4591)}; call(G.__5305, undefined, t82597, uint32_t(1)); }); ({ const Value t82598 = (truthy(({ const Value t82596 = get(G.S36_5332, NM(2253), SITE(52398)); !truthy(t82596) ? t82596 : Value(!truthy(get(get(G.S36_5332, NM(2253), SITE(52399)), NM(1915), SITE(52400)))); })) ? ({ const Value t82595 = G.runs4_5516; invoke(t82595, NM(1888), SITE(52396), nullptr, uint32_t(0)); }) : get(car3_41010, NM(2268), SITE(52397))); set(t82599, NM(2267), t82598, SITE(52401)); t82598; }); });
(void)({ const Value t82600 = get(G.body2_5306, NM(43), SITE(52402)); ({ const Value t82601[] = {TX(4592), Value(!!truthy(get(G.S36_5332, NM(2253), SITE(52403))))}; invoke(t82600, NM(44), SITE(52404), t82601, uint32_t(2)); }); });
(void)({ const Value t82602 = get(G.body2_5306, NM(43), SITE(52405)); ({ const Value t82603[] = {TX(4593), Value(!truthy(get(get(G.S36_5332, NM(1016), SITE(52406)), NM(18), SITE(52407))))}; invoke(t82602, NM(44), SITE(52408), t82603, uint32_t(2)); }); });
if (({ Value t82604 = G.wasCar_5461; !equal(t82604, get(G.S36_5332, NM(92), SITE(52409))); })) {
{
if (less(G.wasCar_5461, Value(0.0), 3)) {
(void)call(G.showName_5462, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5461 = get(G.S36_5332, NM(92), SITE(52410)));
}
}
if (truthy(load_41009)) {
(void)f5814(car3_41010);
} else {
{
(void)({ const Value t82605 = G.host3_5313; ({ const Value t82606[] = {TX(2995), made(SHAPE(1026), {get(get(car3_41010, NM(2066), SITE(52411)), NM(729), SITE(52412)), get(get(car3_41010, NM(2066), SITE(52413)), NM(271), SITE(52414))})}; invoke(t82605, NM(2269), SITE(52415), t82606, uint32_t(2)); }); });
(void)({ const Value t82607 = G.host3_5313; ({ const Value t82608[] = {TX(4594), made(SHAPE(1027), {get(car3_41010, NM(2066), SITE(52416)), get(car3_41010, NM(2254), SITE(52417))})}; invoke(t82607, NM(2269), SITE(52418), t82608, uint32_t(2)); }); });
}
}
(void)f5820();
(void)f5828();
(void)f5857();
return undefined;
}
Value w5812(const Call& c) { (void)c;  return Value(f5812(c[0])); }
// function 363
Value w5955(const Call& c) { (void)c;   const Value v_41389 = c.fn->held_()[0];  const Value t84623 = listOf(c[0]); Value w_41393 = element(t84623, 0.0); Value g_41394 = element(t84623, 1.0); Value i_41395 = c[1]; 
return listed({w_41393, element(v_41389, i_41395), g_41394});
}
// live 3366
Value w6251(const Call& c) { (void)c; Value self = c.self;  const Value water5_42353 = c.fn->held_()[0]; const Value fuel2_42354 = c.fn->held_()[1]; const Value oilP2_42351 = c.fn->held_()[2]; const Value volt2_42356 = c.fn->held_()[3]; const Value clk2_42348 = c.fn->held_()[4]; const Value clamp52_42350 = c.fn->held_()[5]; const Value press3_42355 = c.fn->held_()[6]; const Value SANS3_42361 = c.fn->held_()[7]; const Value SOFT7_42365 = c.fn->held_()[8]; const Value U2_42359 = c.fn->held_()[9];  Value p_43106 = c[0]; Value S37_43107 = c[1]; Value D9_43108 = c[2]; Value v_43109 = c[3]; 
Value t_43110 = get(v_43109, NM(104), SITE(57550)); Value N8_43111 = TX(5465); Value hub2_43112 = TX(5078);
(void)({ const Value t88609 = listed({listed({({ const Value t88605[] = {t_43110}; call(water5_42353, undefined, t88605, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t88606[] = {t_43110, D9_43108}; call(fuel2_42354, undefined, t88606, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t88607[] = {t_43110}; call(oilP2_42351, undefined, t88607, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t88608[] = {t_43110}; call(volt2_42356, undefined, t88608, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t88610[] = {Value(function(w6252, "", 1, {clk2_42348, clamp52_42350, p_43106, N8_43111, self}, 2))}; invoke(t88609, NM(12), SITE(57551), t88610, uint32_t(1)); }); });
for (Walk t88611(get(self, NM(1136), SITE(57552))); t88611.next();) { const Value t88612 = listOf(t88611.now()); Value X_43120 = element(t88612, 0.0); Value y_43121 = element(t88612, 1.0);
{
(void)({ const Value t88613 = p_43106; ({ const Value t88614[] = {X_43120, y_43121, Value(6.0), hub2_43112}; invoke(t88613, NM(215), SITE(57553), t88614, uint32_t(4)); }); });
(void)({ const Value t88615 = p_43106; ({ const Value t88616[] = {X_43120, y_43121, Value(6.0), Value(0.7), TX(5466)}; invoke(t88615, NM(313), SITE(57554), t88616, uint32_t(5)); }); });
}
}
Value b_43113 = ({ const Value t88617[] = {({ const Value t88618[] = {t_43110, D9_43108}; call(press3_42355, undefined, t88618, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_42350, undefined, t88617, uint32_t(3)); });
{ double k_43122 = 0.0;
for (; (k_43122 < 8.0); (k_43122 = (k_43122 + 1.0))) {
{
Value w_43123 = ({ const Value t88620[] = {Value((210.0 - (7.6 * k_43122)))}; call(clk2_42348, undefined, t88620, uint32_t(1)); }); double c2_43124 = std::cos(num(w_43123)); double s2_43125 = std::sin(num(w_43123));
(void)({ const Value t88621 = p_43106; ({ const Value t88622[] = {(({ double t88623 = (num(b_43113) * 8.0); (t88623 > (k_43122 + 0.5)); }) ? TX(5068) : TX(5211)), Value(3.0), Value((58.0 + (c2_43124 * 48.5))), Value((2.0 + (s2_43125 * 48.5))), Value((58.0 + (c2_43124 * 44.5))), Value((2.0 + (s2_43125 * 44.5)))}; invoke(t88621, NM(204), SITE(57555), t88622, uint32_t(6)); }); });
}
} }
(void)({ const Value t88629 = listed({listed({TX(5342), ({ const Value t88624 = get(v_43109, NM(81), SITE(57556)); !truthy(t88624) ? t88624 : Value(!truthy(get(t_43110, NM(2273), SITE(57557)))); })}), listed({TX(5342), ({ const Value t88627 = ({ const Value t88625 = get(v_43109, NM(81), SITE(57558)); !truthy(t88625) ? t88625 : get(t_43110, NM(2273), SITE(57559)); }); !truthy(t88627) ? t88627 : Value(less(({ const Value t88626 = get(t_43110, NM(2511), SITE(57560)); truthy(t88626) ? t88626 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t88628 = get(v_43109, NM(81), SITE(57561)); !truthy(t88628) ? t88628 : Value(!!truthy(get(t_43110, NM(2535), SITE(57562)))); })}), listed({TX(5342), Value(!!truthy(get(t_43110, NM(527), SITE(57563))))})}); ({ const Value t88630[] = {Value(function(w6253, "", 2, {p_43106}, 2))}; invoke(t88629, NM(12), SITE(57564), t88630, uint32_t(1)); }); });
(void)f6146(p_43106, get(v_43109, NM(881), SITE(57565)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ const Value t88631 = p_43106; ({ const Value t88632[] = {get(v_43109, NM(57), SITE(57566)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t88633 = v_43109; ({ const Value t88634[] = {TX(5458), TX(5467)}; invoke(t88633, NM(205), SITE(57567), t88634, uint32_t(2)); }); }), ({ Obj* t88635 = object(2); copyInto(t88635, SANS3_42361); t88635->put(NM(2493), Value(15.0)); Value{t88635}; })}; invoke(t88631, NM(2521), SITE(57568), t88632, uint32_t(6)); }); });
for (Walk t88636(listed({listed({Value((-58.0)), ({ const Value t88638[] = {Value(((-132.0) + (264.0 * num(f6151(v_43109, f6147(D9_43108), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t88638, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t88639 = p_43106; ({ const Value t88640[] = {S37_43107, get(v_43109, NM(28), SITE(57569))}; invoke(t88639, NM(1370), SITE(57570), t88640, uint32_t(2)); }); })})})); t88636.next();) { const Value t88637 = listOf(t88636.now()); Value X_43129 = element(t88637, 0.0); Value w_43130 = element(t88637, 1.0);
{
(void)({ const Value t88641 = p_43106; ({ const Value t88642[] = {X_43129, Value(2.0), w_43130, TX(5047), Value(51.0), Value(3.6), N8_43111, Value(0.0)}; invoke(t88641, NM(527), SITE(57571), t88642, uint32_t(8)); }); });
(void)({ const Value t88643 = p_43106; ({ const Value t88644[] = {X_43129, Value(2.0), Value(10.4), hub2_43112}; invoke(t88643, NM(215), SITE(57572), t88644, uint32_t(4)); }); });
(void)({ const Value t88645 = p_43106; ({ const Value t88646[] = {X_43129, Value(2.0), Value(10.4), Value(0.9), TX(5466)}; invoke(t88645, NM(313), SITE(57573), t88646, uint32_t(5)); }); });
}
}
return undefined;
}
// shape11 5073
Value f6367(Value x_43907, Value kind3_43901, Value T4_43908, double h4_43909, Value L3_43902, Value w_43903, Value o_43906) { 
(void)({ const Value t90227 = x_43907; invoke(t90227, NM(141), SITE(58520), nullptr, uint32_t(0)); });
if (equal(kind3_43901, TX(5047))) {
{
(void)({ const Value t90228 = x_43907; ({ const Value t90229[] = {Value((-num(T4_43908))), Value(((-h4_43909) * 1.15))}; invoke(t90228, NM(148), SITE(58521), t90229, uint32_t(2)); }); });
(void)({ const Value t90230 = x_43907; ({ const Value t90231[] = {L3_43902, Value((-0.5))}; invoke(t90230, NM(147), SITE(58522), t90231, uint32_t(2)); }); });
(void)({ const Value t90232 = x_43907; ({ const Value t90233[] = {L3_43902, Value(0.5)}; invoke(t90232, NM(147), SITE(58523), t90233, uint32_t(2)); }); });
(void)({ const Value t90234 = x_43907; ({ const Value t90235[] = {Value((-num(T4_43908))), Value((h4_43909 * 1.15))}; invoke(t90234, NM(147), SITE(58524), t90235, uint32_t(2)); }); });
}
} else {
if (equal(kind3_43901, TX(5076))) {
{
(void)({ const Value t90236 = x_43907; ({ const Value t90237[] = {Value((-num(T4_43908))), Value((-h4_43909))}; invoke(t90236, NM(148), SITE(58525), t90237, uint32_t(2)); }); });
(void)({ const Value t90238 = x_43907; ({ const Value t90239[] = {Value((num(L3_43902) - num(w_43903))), Value((-h4_43909))}; invoke(t90238, NM(147), SITE(58526), t90239, uint32_t(2)); }); });
(void)({ const Value t90240 = x_43907; ({ const Value t90241[] = {L3_43902, Value(0.0)}; invoke(t90240, NM(147), SITE(58527), t90241, uint32_t(2)); }); });
(void)({ const Value t90242 = x_43907; ({ const Value t90243[] = {Value((num(L3_43902) - num(w_43903))), Value(h4_43909)}; invoke(t90242, NM(147), SITE(58528), t90243, uint32_t(2)); }); });
(void)({ const Value t90244 = x_43907; ({ const Value t90245[] = {Value((-num(T4_43908))), Value(h4_43909)}; invoke(t90244, NM(147), SITE(58529), t90245, uint32_t(2)); }); });
}
} else {
if (equal(kind3_43901, TX(925))) {
{
(void)({ const Value t90246 = x_43907; ({ const Value t90247[] = {Value((-num(T4_43908))), Value((-h4_43909)), add(L3_43902, T4_43908), w_43903}; invoke(t90246, NM(235), SITE(58530), t90247, uint32_t(4)); }); });
}
} else {
if (equal(kind3_43901, TX(5123))) {
{
(void)({ const Value t90248 = x_43907; ({ const Value t90249[] = {Value((-num(T4_43908))), Value((-h4_43909))}; invoke(t90248, NM(148), SITE(58531), t90249, uint32_t(2)); }); });
(void)({ const Value t90250 = x_43907; ({ const Value t90251[] = {Value(((-num(T4_43908)) * 0.5)), Value(((-h4_43909) * 0.4))}; invoke(t90250, NM(147), SITE(58532), t90251, uint32_t(2)); }); });
(void)({ const Value t90252 = x_43907; ({ const Value t90253[] = {Value((num(L3_43902) * 0.56)), Value(((-h4_43909) * 0.4))}; invoke(t90252, NM(147), SITE(58533), t90253, uint32_t(2)); }); });
(void)({ const Value t90254 = x_43907; ({ const Value t90255[] = {Value((num(L3_43902) * 0.66)), Value((-h4_43909))}; invoke(t90254, NM(147), SITE(58534), t90255, uint32_t(2)); }); });
(void)({ const Value t90256 = x_43907; ({ const Value t90257[] = {L3_43902, Value(0.0)}; invoke(t90256, NM(147), SITE(58535), t90257, uint32_t(2)); }); });
(void)({ const Value t90258 = x_43907; ({ const Value t90259[] = {Value((num(L3_43902) * 0.66)), Value(h4_43909)}; invoke(t90258, NM(147), SITE(58536), t90259, uint32_t(2)); }); });
(void)({ const Value t90260 = x_43907; ({ const Value t90261[] = {Value((num(L3_43902) * 0.56)), Value((h4_43909 * 0.4))}; invoke(t90260, NM(147), SITE(58537), t90261, uint32_t(2)); }); });
(void)({ const Value t90262 = x_43907; ({ const Value t90263[] = {Value(((-num(T4_43908)) * 0.5)), Value((h4_43909 * 0.4))}; invoke(t90262, NM(147), SITE(58538), t90263, uint32_t(2)); }); });
(void)({ const Value t90264 = x_43907; ({ const Value t90265[] = {Value((-num(T4_43908))), Value(h4_43909)}; invoke(t90264, NM(147), SITE(58539), t90265, uint32_t(2)); }); });
}
} else {
if (equal(kind3_43901, TX(5644))) {
{
(void)({ const Value t90266 = x_43907; ({ const Value t90267[] = {Value((-num(T4_43908))), Value(0.0)}; invoke(t90266, NM(148), SITE(58540), t90267, uint32_t(2)); }); });
(void)({ const Value t90268 = x_43907; ({ const Value t90269[] = {Value(0.0), Value(((-h4_43909) * 0.5))}; invoke(t90268, NM(147), SITE(58541), t90269, uint32_t(2)); }); });
(void)({ const Value t90270 = x_43907; ({ const Value t90271[] = {Value((num(L3_43902) * 0.62)), Value(((-h4_43909) * 0.35))}; invoke(t90270, NM(147), SITE(58542), t90271, uint32_t(2)); }); });
(void)({ const Value t90272 = x_43907; ({ const Value t90273[] = {Value((num(L3_43902) * 0.74)), Value(((-h4_43909) * 1.7)), L3_43902, Value(0.0)}; invoke(t90272, NM(329), SITE(58543), t90273, uint32_t(4)); }); });
(void)({ const Value t90274 = x_43907; ({ const Value t90275[] = {Value((num(L3_43902) * 0.74)), Value((h4_43909 * 1.7)), Value((num(L3_43902) * 0.62)), Value((h4_43909 * 0.35))}; invoke(t90274, NM(329), SITE(58544), t90275, uint32_t(4)); }); });
(void)({ const Value t90276 = x_43907; ({ const Value t90277[] = {Value(0.0), Value((h4_43909 * 0.5))}; invoke(t90276, NM(147), SITE(58545), t90277, uint32_t(2)); }); });
}
} else {
if (equal(kind3_43901, TX(4483))) {
{
Value q2_43911 = ({ const Value t90278 = get(o_43906, NM(80), SITE(58546)); !t90278.none() ? t90278 : Value((num(L3_43902) * 0.6)); });
(void)({ const Value t90279 = x_43907; ({ const Value t90280[] = {q2_43911, Value((-h4_43909))}; invoke(t90279, NM(148), SITE(58547), t90280, uint32_t(2)); }); });
(void)({ const Value t90281 = x_43907; ({ const Value t90282[] = {L3_43902, Value((-0.7))}; invoke(t90281, NM(147), SITE(58548), t90282, uint32_t(2)); }); });
(void)({ const Value t90283 = x_43907; ({ const Value t90284[] = {L3_43902, Value(0.7)}; invoke(t90283, NM(147), SITE(58549), t90284, uint32_t(2)); }); });
(void)({ const Value t90285 = x_43907; ({ const Value t90286[] = {q2_43911, Value(h4_43909)}; invoke(t90285, NM(147), SITE(58550), t90286, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// live 5329
Value w6392(const Call& c) { Globals& G = *now_; (void)c;     Value p_44047 = c[0]; Value S37_44048 = c[1]; Value D9_44049 = c[2]; Value v_44050 = c[3]; 
(void)({ const Value t90602 = p_44047; ({ const Value t90603[] = {Value(0.0), Value((-20.0)), ({ const Value t90604 = p_44047; ({ const Value t90605[] = {S37_44048, get(v_44050, NM(28), SITE(58767))}; invoke(t90604, NM(1370), SITE(58768), t90605, uint32_t(2)); }); }), TX(5047), Value(63.0), Value(6.0), TX(5681), Value(14.0)}; invoke(t90602, NM(527), SITE(58769), t90603, uint32_t(8)); }); });
(void)({ const Value t90606 = p_44047; ({ const Value t90607[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(238)}; invoke(t90606, NM(215), SITE(58770), t90607, uint32_t(4)); }); });
(void)({ const Value t90608 = p_44047; ({ const Value t90609[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3564)}; invoke(t90608, NM(313), SITE(58771), t90609, uint32_t(5)); }); });
(void)({ const Value t90610 = p_44047; ({ const Value t90611[] = {Value(78.0), Value((-80.0)), Value(14.5), TX(5682), get(v_44050, NM(208), SITE(58772)), TX(5368)}; invoke(t90610, NM(225), SITE(58773), t90611, uint32_t(6)); }); });
(void)({ const Value t90612 = p_44047; ({ const Value t90613[] = {get(v_44050, NM(57), SITE(58774)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t90614 = v_44050; ({ const Value t90615[] = {TX(5683), TX(5684)}; invoke(t90614, NM(205), SITE(58775), t90615, uint32_t(2)); }); }), ({ Obj* t90616 = object(2); copyInto(t90616, G.BOLD_196); t90616->put(NM(2493), Value(22.0)); Value{t90616}; })}; invoke(t90612, NM(2521), SITE(58776), t90613, uint32_t(6)); }); });
(void)({ const Value t90617 = p_44047; ({ const Value t90618[] = {get(v_44050, NM(881), SITE(58777)), Value(15.5), Value(69.5), Value(12.5), TX(5683), ({ Obj* t90619 = object(2); copyInto(t90619, G.SANS_192); t90619->put(NM(2493), Value(34.0)); Value{t90619}; })}; invoke(t90617, NM(2521), SITE(58778), t90618, uint32_t(6)); }); });
(void)({ const Value t90620 = p_44047; ({ const Value t90621[] = {get(v_44050, NM(2530), SITE(58779)), Value(15.5), Value(83.0), Value(6.6), TX(5685), made(SHAPE(1111), {Value(1.0), Value(34.0)})}; invoke(t90620, NM(60), SITE(58780), t90621, uint32_t(6)); }); });
return undefined;
}
// pos 5480
Value w6406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_44108 = c[0]; Value r_44109 = c[1]; 
return listed({({ const Value t90840 = self; ({ const Value t90841[] = {({ const Value t90842[] = {Value((num(r_44109) / num(get(S37_44108, NM(260), SITE(58914)))))}; call(G.clamp3_170, undefined, t90842, uint32_t(1)); })}; invoke(t90840, NM(90), SITE(58915), t90841, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// live 5905
Value w6433(const Call& c) { (void)c; Value self = c.self;    Value p_44277 = c[0]; Value S37_44278 = c[1]; Value D9_44279 = c[2]; Value v_44280 = c[3]; 
(void)({ const Value t91518 = TX(5873); set(get(p_44277, NM(0), SITE(59329)), NM(49), t91518, SITE(59330)); t91518; });
{ double i_44281 = 0.0;
for (; (i_44281 < 40.0); (i_44281 = (i_44281 + 1.0))) {
if (truthy(({ const Value t91520 = v_44280; ({ const Value t91521[] = {Value(({ double t91522 = ((i_44281 + 0.5) / 40.0); (t91522 * num(get(S37_44278, NM(260), SITE(59331)))); }))}; invoke(t91520, NM(190), SITE(59332), t91521, uint32_t(1)); }); }))) {
{
Value u_44282 = ({ const Value t91523 = self; ({ const Value t91524[] = {Value((i_44281 / 40.0))}; invoke(t91523, NM(616), SITE(59333), t91524, uint32_t(1)); }); });
(void)({ const Value t91525 = get(p_44277, NM(0), SITE(59334)); ({ const Value t91526[] = {({ const Value t91527 = self; ({ const Value t91528[] = {Value((i_44281 / 40.0))}; invoke(t91527, NM(90), SITE(59335), t91528, uint32_t(1)); }); }), add(Value(10.0), u_44282), Value(3.4), Value((36.0 - num(u_44282)))}; invoke(t91525, NM(243), SITE(59336), t91526, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t91529 = p_44277; ({ const Value t91530[] = {get(v_44280, NM(57), SITE(59337)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t91531 = v_44280; ({ const Value t91532[] = {TX(5873), TX(5874)}; invoke(t91531, NM(205), SITE(59338), t91532, uint32_t(2)); }); }), TX(5875), made(SHAPE(1109), {Value(20.0)})}; invoke(t91529, NM(2529), SITE(59339), t91530, uint32_t(7)); }); });
(void)({ const Value t91533 = p_44277; ({ const Value t91534[] = {get(v_44280, NM(881), SITE(59340)), Value(4.0), Value((-32.0)), Value(24.0), TX(5873), TX(5875), made(SHAPE(1110), {Value(3.0), Value(50.0)})}; invoke(t91533, NM(2529), SITE(59341), t91534, uint32_t(7)); }); });
return undefined;
}
// back 6255
Value w6458(const Call& c) { Globals& G = *now_; (void)c;     Value p_44434 = c[0]; Value S37_44435 = c[1]; Value D9_44436 = c[2]; 
(void)({ const Value t91992 = p_44434; ({ const Value t91993[] = {Value((-117.0)), Value((-80.0)), Value(234.0), Value(160.0), Value(9.0), TX(5960), TX(5961), Value(1.4)}; invoke(t91992, NM(212), SITE(59619), t91993, uint32_t(8)); }); });
(void)({ const Value t91994 = p_44434; ({ const Value t91995[] = {Value(0.0), Value(0.0), Value(100.0), TX(5960)}; invoke(t91994, NM(215), SITE(59620), t91995, uint32_t(4)); }); });
(void)({ const Value t91996 = p_44434; ({ const Value t91997[] = {Value(0.0), Value(0.0), Value(98.6), Value(2.0), ({ const Value t91998 = p_44434; ({ const Value t91999[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5962), TX(5963), TX(4197)}; invoke(t91998, NM(1044), SITE(59621), t91999, uint32_t(7)); }); })}; invoke(t91996, NM(313), SITE(59622), t91997, uint32_t(5)); }); });
(void)({ const Value t92000 = p_44434; ({ const Value t92001[] = {Value(0.0), Value(0.0), Value(97.0), TX(3754), TX(1440)}; invoke(t92000, NM(663), SITE(59623), t92001, uint32_t(5)); }); });
(void)({ const Value t92002 = p_44434; ({ const Value t92003[] = {S37_44435, Value(95.0), made(SHAPE(1105), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.4), Value(1.2), Value(1.0)}), listed({TX(5964), TX(5965), TX(1549)}), TX(5966)})}; invoke(t92002, NM(2522), SITE(59624), t92003, uint32_t(3)); }); });
(void)({ const Value t92004 = p_44434; ({ const Value t92005[] = {S37_44435, get(S37_44435, NM(1080), SITE(59625)), get(S37_44435, NM(260), SITE(59626)), Value(94.0), Value(3.0), TX(5966)}; invoke(t92004, NM(883), SITE(59627), t92005, uint32_t(6)); }); });
(void)({ const Value t92006 = p_44434; ({ const Value t92007[] = {S37_44435, Value(74.0), Value(12.0), TX(5964), made(SHAPE(1106), {({ Obj* t92008 = object(2); copyInto(t92008, G.DIN_193); t92008->put(NM(104), Value(0.12)); Value{t92008}; }), TX(5967)})}; invoke(t92006, NM(2523), SITE(59628), t92007, uint32_t(5)); }); });
(void)({ const Value t92009 = p_44434; ({ const Value t92010[] = {Value(0.0), Value(0.0), Value(56.0), Value(1.4), TX(5968)}; invoke(t92009, NM(313), SITE(59629), t92010, uint32_t(5)); }); });
(void)({ const Value t92011 = p_44434; ({ const Value t92012[] = {add(TX(5093), get(S37_44435, NM(2524), SITE(59630))), Value(0.0), Value(78.0), Value(7.6), TX(1536)}; invoke(t92011, NM(570), SITE(59631), t92012, uint32_t(5)); }); });
(void)({ const Value t92013 = p_44434; ({ const Value t92014[] = {(equal(get(get(D9_44436, NM(912), SITE(59632)), NM(1971), SITE(59633)), TX(2931)) ? TX(5969) : TX(5015)), Value((-34.0)), Value(62.0), Value(7.6), TX(1536), made(SHAPE(102), {Value(6.8)})}; invoke(t92013, NM(570), SITE(59634), t92014, uint32_t(6)); }); });
(void)({ const Value t92015 = p_44434; ({ const Value t92016[] = {TX(3970), Value(34.0), Value(62.0), Value(7.6), TX(1536), made(SHAPE(102), {Value(6.8)})}; invoke(t92015, NM(570), SITE(59635), t92016, uint32_t(6)); }); });
return undefined;
}
// function 6378
Value w6467(const Call& c) { (void)c;   const Value v_44478 = c.fn->held_()[0];  Value f3_44479 = c[0]; 
return (truthy(({ const Value t92198 = v_44478; ({ const Value t92199[] = {f3_44479}; invoke(t92198, NM(190), SITE(59755), t92199, uint32_t(1)); }); })) ? TX(5997) : Value(0.0));
}
// rowOf 6390
Value w6468(const Call& c) { (void)c;     Value n3_44481 = c[0]; Value f3_44482 = c[1]; 
{ double i_44483 = 0.0;
for (; less(Value(i_44483), n3_44481, 0); (i_44483 = (i_44483 + 1.0))) {
(void)({ const Value t92201[] = {Value(i_44483), Value(((i_44483 + 0.5) / num(n3_44481)))}; call(f3_44482, undefined, t92201, uint32_t(2)); });
} }
return undefined;
}
// see 8726
Value w6624(const Call& c) { Globals& G = *now_; (void)c;     Value x_45168 = c[0]; Value y_45169 = c[1]; 
if (less(x_45168, G.x0_291, 0)) {
(void)(G.x0_291 = x_45168);
}
if (less(x_45168, G.x1_293, 1)) {
(void)(G.x1_293 = x_45168);
}
if (less(y_45169, G.y0_292, 0)) {
(void)(G.y0_292 = y_45169);
}
if (less(y_45169, G.y1_294, 1)) {
(void)(G.y1_294 = y_45169);
}
return undefined;
}
// transform 8937
Value w6645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_45218 = c[0]; Value b_45219 = c[1]; Value d_45220 = c[2]; Value e_45221 = c[3]; Value x_45222 = c[4]; Value y_45223 = c[5]; 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)(G.kx_298 = Value((num(G.kx_298) * Jhypot(num(a2_45218), num(b_45219)))));
(void)(G.ky_299 = Value((num(G.ky_299) * Jhypot(num(d_45220), num(e_45221)))));
(void)({ const Value t93922 = get(G.P_288, NM(1478), SITE(61056)); ({ const Value t93923[] = {self, a2_45218, b_45219, d_45220, e_45221, x_45222, y_45223}; invoke(t93922, NM(280), SITE(61057), t93923, uint32_t(7)); }); });
return undefined;
}
// winevillage 9599
Value w6693(const Call& c) { Globals& G = *now_; (void)c;     Value K_45419 = c[0]; Value i_45420 = c[1]; Value T4_45421 = c[2]; 
const Value t94270 = T4_45421; needObject(t94270); Value r_45422 = get(t94270, NM(108), SITE(61371)); Value R3_45423 = ({ const Value t94271[] = {K_45419}; call(G.river_351, undefined, t94271, uint32_t(1)); }); double g_45424 = ({ double t94272 = Jmax(num(get(T4_45421, NM(200), SITE(61372))), 1.05); (t94272 / num(get(T4_45421, NM(200), SITE(61373)))); }); double m3_45425 = (num(get(T4_45421, NM(200), SITE(61374))) * g_45424); Value X02_45426 = get(T4_45421, NM(90), SITE(61375)); double y02_45427 = ({ Value t94275 = get(T4_45421, NM(33), SITE(61376)); Jmin(num(t94275), num(({ const Value t94273 = K_45419; ({ const Value t94274[] = {(truthy(R3_45423) ? add(get(R3_45423, NM(401), SITE(61377)), Value(2.0)) : Value((-9.0))), get(i_45420, NM(88), SITE(61378))}; invoke(t94273, NM(269), SITE(61379), t94274, uint32_t(2)); }); }))); }); double n3_45428 = (9.0 + double(i32((num(({ const Value t94276[] = {Value(1.0)}; call(r_45422, undefined, t94276, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_45429 = Value(array());
{ double j_45433 = 0.0;
for (; (j_45433 < n3_45428); (j_45433 = (j_45433 + 1.0))) {
{
double a2_45434 = ({ double t94279 = ((j_45433 - (n3_45428 / 2.0)) * 10.4); (t94279 + (num(({ const Value t94278[] = {Value(2.0), Value(j_45433)}; call(r_45422, undefined, t94278, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_45434 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t94280 = l_45429; ({ const Value t94281[] = {listed({Value(a2_45434), Value((truthy(Jmod(j_45433, 2.0)) ? (5.0 + (3.0 * num(({ const Value t94282[] = {Value(3.0), Value(j_45433)}; call(r_45422, undefined, t94282, uint32_t(2)); })))) : 0.0)), Value(j_45433)})}; invoke(t94280, NM(5), SITE(61380), t94281, uint32_t(1)); }); });
}
} }
(void)({ const Value t94283 = l_45429; ({ const Value t94284[] = {Value(function(w6694, "", 2, {}, 2))}; invoke(t94283, NM(21), SITE(61381), t94284, uint32_t(1)); }); });
Value P14_45430 = ({ const Value t94285[] = {K_45419, X02_45426, Value(y02_45427), Value(m3_45425), get(T4_45421, NM(204), SITE(61382))}; call(G.pen_347, undefined, t94285, uint32_t(5)); }); Value wall4_45431 = listed({({ const Value t94286 = T4_45421; ({ const Value t94287[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t94286, NM(206), SITE(61383), t94287, uint32_t(1)); }); }), ({ const Value t94288 = K_45419; ({ const Value t94289[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t94290 = get(K_45419, NM(154), SITE(61384)); ({ const Value t94291[] = {({ const Value t94292[] = {Value(8.0)}; call(r_45422, undefined, t94292, uint32_t(1)); })}; invoke(t94290, NM(232), SITE(61385), t94291, uint32_t(1)); }); }))))}; invoke(t94288, NM(198), SITE(61386), t94289, uint32_t(2)); }); })}); Value slate_45432 = (less(get(K_45419, NM(307), SITE(61389)), Value(0.4), 1) ? ({ const Value t94293 = T4_45421; ({ const Value t94294[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t94293, NM(206), SITE(61387), t94294, uint32_t(1)); }); }) : ({ const Value t94295 = T4_45421; ({ const Value t94296[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t94295, NM(206), SITE(61388), t94296, uint32_t(1)); }); }));
(void)({ const double t94297 = 0.8; set(get(K_45419, NM(110), SITE(61390)), NM(144), Value(t94297), SITE(61391)); t94297; });
for (Walk t94298(l_45429); t94298.next();) { const Value t94299 = listOf(t94298.now()); Value a2_45437 = element(t94299, 0.0); Value up6_45438 = element(t94299, 1.0); Value j_45439 = element(t94299, 2.0);
if (truthy(up6_45438)) {
(void)({ Value t94302 = add(X02_45426, Value((num(a2_45437) * m3_45425))); double t94303 = (y02_45427 - (num(up6_45438) * m3_45425)); f156(K_45419, t94302, Value(t94303), Value((m3_45425 * 0.95)), made(SHAPE(1190), {Value((7.5 + (3.0 * num(({ const Value t94300[] = {Value(4.0), j_45439}; call(r_45422, undefined, t94300, uint32_t(2)); }))))), Value(2.0), add(get(i_45420, NM(86), SITE(61392)), j_45439), get(T4_45421, NM(206), SITE(61393)), get(T4_45421, NM(204), SITE(61394)), Value(less(({ const Value t94301[] = {Value(6.0), j_45439}; call(r_45422, undefined, t94301, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t94304 = P14_45430; ({ const Value t94305[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_45431}; invoke(t94304, NM(212), SITE(61395), t94305, uint32_t(5)); }); });
(void)({ const Value t94306 = P14_45430; ({ const Value t94307[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_45432}; invoke(t94306, NM(211), SITE(61396), t94307, uint32_t(2)); }); });
(void)({ const Value t94308 = P14_45430; ({ const Value t94309[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_45431}; invoke(t94308, NM(212), SITE(61397), t94309, uint32_t(5)); }); });
(void)({ const Value t94310 = P14_45430; ({ const Value t94311[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_45432}; invoke(t94310, NM(211), SITE(61398), t94311, uint32_t(2)); }); });
(void)({ const Value t94312 = P14_45430; ({ const Value t94313[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t94314[] = {K_45419, Value(0.1)}; call(G.pane_348, undefined, t94314, uint32_t(2)); }), Value(false)}; invoke(t94312, NM(212), SITE(61399), t94313, uint32_t(6)); }); });
for (Walk t94315(l_45429); t94315.next();) { const Value t94316 = listOf(t94315.now()); Value a2_45440 = element(t94316, 0.0); Value up6_45441 = element(t94316, 1.0); Value j_45442 = element(t94316, 2.0);
if (!truthy(up6_45441)) {
(void)({ Value t94320 = add(X02_45426, Value((num(a2_45440) * m3_45425))); f156(K_45419, t94320, Value(y02_45427), Value(m3_45425), made(SHAPE(1190), {Value((7.5 + (3.0 * num(({ const Value t94317[] = {Value(4.0), j_45442}; call(r_45422, undefined, t94317, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t94318[] = {Value(5.0), j_45442}; call(r_45422, undefined, t94318, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_45420, NM(86), SITE(61400)), j_45442), get(T4_45421, NM(206), SITE(61401)), get(T4_45421, NM(204), SITE(61402)), Value(less(({ const Value t94319[] = {Value(6.0), j_45442}; call(r_45422, undefined, t94319, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t94321 = P14_45430; ({ const Value t94322[] = {Value((((-(n3_45428 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_45428 * 10.4) + 16.0)), Value(3.1), ({ const Value t94323 = T4_45421; ({ const Value t94324[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t94323, NM(206), SITE(61403), t94324, uint32_t(1)); }); })}; invoke(t94321, NM(212), SITE(61404), t94322, uint32_t(5)); }); });
return undefined;
}
// ground 9849
Value w6714(const Call& c) { (void)c;     Value K_45620 = c[0]; Value X_45621 = c[1]; 
Value h4_45622 = Value(array());
{ double e_45623 = 0.0;
for (; (e_45623 < 7.0); (e_45623 = (e_45623 + 1.0))) {
(void)({ const Value t94891 = h4_45622; ({ const Value t94892[] = {({ const Value t94893 = get(K_45620, NM(63), SITE(61773)); ({ const Value t94894[] = {Value(({ double t94895 = (num(X_45621) - 27.0); (t94895 + (e_45623 * 9.0)); })), Value(53.0)}; invoke(t94893, NM(6), SITE(61774), t94894, uint32_t(2)); }); })}; invoke(t94891, NM(5), SITE(61775), t94892, uint32_t(1)); }); });
} }
return Value(function(w6715, "", 1, {X_45621, K_45620, h4_45622}, 2));
}
// function 11636
Value w6867(const Call& c) { (void)c;   const Value c2_46496 = c.fn->held_()[0];  Value p_46514 = c[0]; 
return ({ const Value t97129 = c2_46496; ({ const Value t97130[] = {({ Value t97131 = element(p_46514, 0.0); add(t97131, Value((num(element(p_46514, 2.0)) / 2.0))); }), element(p_46514, 1.0)}; invoke(t97129, NM(147), SITE(63226), t97130, uint32_t(2)); }); });
}
// manor 13921
Value w6992(const Call& c) { (void)c;     Value K_47569 = c[0]; Value i_47570 = c[1]; Value T4_47571 = c[2]; 
Value P14_47572 = f92(K_47569, T4_47571, made(SHAPE(1199), {Value(1.0)})); Value wall4_47573 = ({ Value t100452 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t100452, double(i32((num(({ const Value t100450 = T4_47571; ({ const Value t100451[] = {Value(1.0)}; invoke(t100450, NM(108), SITE(65500), t100451, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t100453 = P14_47572; ({ const Value t100454[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_47573, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t100453, NM(133), SITE(65501), t100454, uint32_t(8)); }); });
(void)({ const Value t100455 = P14_47572; ({ const Value t100456[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_47570, NM(86), SITE(65502)), made(SHAPE(1234), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t100455, NM(222), SITE(65503), t100456, uint32_t(10)); }); });
(void)({ const Value t100457 = P14_47572; ({ const Value t100458[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_47573}; invoke(t100457, NM(212), SITE(65504), t100458, uint32_t(5)); }); });
(void)({ const Value t100459 = P14_47572; ({ const Value t100460[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t100459, NM(211), SITE(65505), t100460, uint32_t(2)); }); });
{ double e_47574 = 0.0;
for (; (e_47574 < 5.0); (e_47574 = (e_47574 + 1.0))) {
(void)({ const Value t100462 = P14_47572; ({ const Value t100463[] = {Value(((-6.9) + (e_47574 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t100462, NM(212), SITE(65506), t100463, uint32_t(5)); }); });
} }
(void)({ const Value t100464 = P14_47572; ({ const Value t100465[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_47570, NM(86), SITE(65507)), Value(1.0))}; invoke(t100464, NM(222), SITE(65508), t100465, uint32_t(9)); }); });
(void)({ const Value t100466 = P14_47572; ({ const Value t100467[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t100466, NM(212), SITE(65509), t100467, uint32_t(5)); }); });
(void)({ const Value t100468 = P14_47572; ({ const Value t100469[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t100468, NM(215), SITE(65510), t100469, uint32_t(4)); }); });
for (Walk t100470(listed({Value((-16.0)), Value(14.0)})); t100470.next();) { Value a2_47575 = t100470.now();
(void)({ const Value t100471 = P14_47572; ({ const Value t100472[] = {a2_47575, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t100471, NM(212), SITE(65511), t100472, uint32_t(5)); }); });
}
(void)({ const Value t100473 = P14_47572; ({ const Value t100474[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(72), Value(2.0)}; invoke(t100473, NM(229), SITE(65512), t100474, uint32_t(5)); }); });
(void)({ const Value t100475 = P14_47572; ({ const Value t100476[] = {Value(38.0), Value(0.0), Value(21.0), TX(72), Value(4.0)}; invoke(t100475, NM(229), SITE(65513), t100476, uint32_t(5)); }); });
(void)({ const Value t100477 = P14_47572; ({ const Value t100478[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(72), Value(5.0)}; invoke(t100477, NM(229), SITE(65514), t100478, uint32_t(5)); }); });
(void)({ const Value t100479 = P14_47572; ({ const Value t100480[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t100479, NM(220), SITE(65515), t100480, uint32_t(3)); }); });
if (less(get(T4_47571, NM(200), SITE(65516)), Value(1.2), 1)) {
(void)({ const Value t100481 = P14_47572; ({ const Value t100482[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_47569, NM(307), SITE(65517)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t100481, NM(216), SITE(65518), t100482, uint32_t(5)); }); });
}
return undefined;
}
// function 14437
Value w7040(const Call& c) { (void)c;   const Value c2_47895 = c.fn->held_()[0]; const Value p_47912 = c.fn->held_()[1]; const double k_47914 = num(c.fn->held_()[2]);  const Value t101479 = listOf(c[0]); Value a2_47915 = element(t101479, 0.0); Value b_47916 = element(t101479, 1.0); Value e_47917 = c[1]; 
return ({ const Value t101480 = c2_47895; const Value t101481 = element(t101480, (truthy(e_47917) ? TX(89) : TX(90))); ({ const Value t101482[] = {({ Value t101483 = get(p_47912, NM(0), SITE(66068)); add(t101483, Value((num(a2_47915) * k_47914))); }), Value(({ Value t101484 = get(p_47912, NM(33), SITE(66069)); (num(t101484) - (num(b_47916) * k_47914)); }))}; call(t101481, t101480, t101482, uint32_t(2)); }); });
}
// function 14747
Value w7080(const Call& c) { (void)c;   const Value barns_48151 = c.fn->held_()[0]; const Value gate3_48153 = c.fn->held_()[1]; const Value pane9_48152 = c.fn->held_()[2];  const Value t101980 = listOf(c[0]); Value a2_48154 = element(t101980, 0.0); Value w_48155 = element(t101980, 1.0); Value H6_48156 = element(t101980, 2.0); Value R3_48157 = element(t101980, 3.0); Value e_48158 = c[1]; 
if (truthy(({ const Value t101981 = e_48158; !truthy(t101981) ? t101981 : barns_48151; }))) {
{
(void)({ const Value t101982 = gate3_48153; ({ const Value t101983[] = {listed({add(a2_48154, Value((num(w_48155) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_48155) * 0.4))), Value(Jmin(3.6, (num(H6_48156) - 0.8)))})}; invoke(t101982, NM(5), SITE(66407), t101983, uint32_t(1)); }); });
if (less(w_48155, Value(10.0), 1)) {
(void)({ const Value t101984 = pane9_48152; ({ const Value t101985[] = {listed({add(a2_48154, Value((num(w_48155) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_48154, Value((num(w_48155) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t101984, NM(5), SITE(66408), t101985, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_48159 = Jmax(2.0, Jround((num(w_48155) / 2.9))); double d_48160 = (num(w_48155) / n3_48159); double q2_48161 = double(i32((n3_48159 / 2.0)) | i32(0.0));
{ double g_48162 = 0.0;
for (; (g_48162 < n3_48159); (g_48162 = (g_48162 + 1.0))) {
{
Value u_48163 = add(a2_48154, Value((d_48160 * (g_48162 + 0.5))));
if ((g_48162 == q2_48161)) {
(void)({ const Value t101987 = gate3_48153; ({ const Value t101988[] = {listed({Value((num(u_48163) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t101987, NM(5), SITE(66409), t101988, uint32_t(1)); }); });
} else {
(void)({ const Value t101989 = pane9_48152; ({ const Value t101990[] = {listed({Value((num(u_48163) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t101989, NM(5), SITE(66410), t101990, uint32_t(1)); }); });
}
{ double b_48164 = 3.5;
for (; less(Value((b_48164 + 1.6)), H6_48156, 0); (void)(b_48164 = (b_48164 + 2.8))) {
(void)({ const Value t101992 = pane9_48152; ({ const Value t101993[] = {listed({Value((num(u_48163) - 0.5)), Value(b_48164), Value(1.0), Value(1.2)})}; invoke(t101992, NM(5), SITE(66411), t101993, uint32_t(1)); }); });
} }
}
} }
if (less(R3_48157, Value(3.6), 1)) {
(void)({ const Value t101994 = pane9_48152; ({ const Value t101995[] = {listed({Value((num(add(a2_48154, Value((num(w_48155) / 2.0)))) - 0.5)), add(H6_48156, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t101994, NM(5), SITE(66412), t101995, uint32_t(1)); }); });
}
return undefined;
}
// bonfire 16305
Value w7187(const Call& c) { Globals& G = *now_; (void)c;     Value K_48682 = c[0]; Value q2_48683 = c[1]; Value T4_48684 = c[2]; 
Value P14_48685 = f92(K_48682, T4_48684, undefined);
(void)({ const Value t103275 = T4_48684; ({ const Value t103276[] = {get(T4_48684, NM(0), SITE(67263)), get(T4_48684, NM(33), SITE(67264)), Value(4.0)}; invoke(t103275, NM(289), SITE(67265), t103276, uint32_t(3)); }); });
{ double e_48688 = 0.0;
for (; (e_48688 < 26.0); (e_48688 = (e_48688 + 1.0))) {
{
double u_48689 = Jmod((e_48688 * 0.618), 1.0); double a2_48690 = ((-3.7) + (7.4 * u_48689)); double h4_48691 = (1.0 + ({ double t103281 = (2.7 * std::sin((M_PI * num(({ const Value t103278[] = {Value((0.06 + (0.88 * u_48689)))}; call(G.clamp_25, undefined, t103278, uint32_t(1)); }))))); (t103281 * (0.75 + (0.35 * num(({ const Value t103279 = T4_48684; ({ const Value t103280[] = {Value(e_48688)}; invoke(t103279, NM(108), SITE(67266), t103280, uint32_t(1)); }); }))))); })); double lean5_48692 = ({ double t103286 = ((0.5 - u_48689) * num(add(Value(1.6), ({ const Value t103282 = T4_48684; ({ const Value t103283[] = {Value((e_48688 + 30.0))}; invoke(t103282, NM(108), SITE(67267), t103283, uint32_t(1)); }); })))); (t103286 + ((num(({ const Value t103284 = T4_48684; ({ const Value t103285[] = {Value((e_48688 + 60.0))}; invoke(t103284, NM(108), SITE(67268), t103285, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t103287 = P14_48685; ({ const Value t103288[] = {listed({listed({listed({Value(a2_48690), Value(0.0)}), listed({Value((a2_48690 + lean5_48692)), Value(h4_48691)})})}), ({ Value t103289 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t103289, double(i32(e_48688) & i32(3.0))); }), Value(Jmax(1.2, ({ double t103292 = (0.12 + (0.14 * num(({ const Value t103290 = T4_48684; ({ const Value t103291[] = {Value((e_48688 + 90.0))}; invoke(t103290, NM(108), SITE(67269), t103291, uint32_t(1)); }); })))); (t103292 * num(get(T4_48684, NM(200), SITE(67270)))); })))}; invoke(t103287, NM(213), SITE(67271), t103288, uint32_t(3)); }); });
}
} }
(void)({ const Value t103293 = P14_48685; ({ const Value t103294[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t103293, NM(211), SITE(67272), t103294, uint32_t(3)); }); });
{ double e_48693 = 0.0;
for (; (e_48693 < 14.0); (e_48693 = (e_48693 + 1.0))) {
{
Value u_48694 = ({ const Value t103296 = T4_48684; ({ const Value t103297[] = {Value((e_48693 + 120.0))}; invoke(t103296, NM(108), SITE(67273), t103297, uint32_t(1)); }); }); double a2_48695 = ((-3.0) + (5.2 * num(u_48694)));
(void)({ const Value t103298 = P14_48685; ({ const Value t103299[] = {listed({listed({listed({Value(a2_48695), Value((0.15 + ({ double t103302 = (1.5 * std::sin((M_PI * num(u_48694)))); (t103302 * num(({ const Value t103300 = T4_48684; ({ const Value t103301[] = {Value((e_48693 + 140.0))}; invoke(t103300, NM(108), SITE(67274), t103301, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_48695 + 0.9)), ({ const Value t103303 = T4_48684; ({ const Value t103304[] = {Value(e_48693)}; invoke(t103303, NM(108), SITE(67275), t103304, uint32_t(1)); }); })), Value((0.3 + ({ double t103307 = (1.7 * std::sin((M_PI * num(u_48694)))); (t103307 * num(({ const Value t103305 = T4_48684; ({ const Value t103306[] = {Value((e_48693 + 160.0))}; invoke(t103305, NM(108), SITE(67276), t103306, uint32_t(1)); }); }))); })))})})}), ({ Value t103308 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t103308, Jmod(e_48693, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_48684, NM(200), SITE(67277))))))}; invoke(t103298, NM(213), SITE(67278), t103299, uint32_t(3)); }); });
}
} }
double on13_48686 = ({ double t103315 = ({ double t103313 = ({ Value t103312 = ({ const Value t103309 = get(K_48682, NM(154), SITE(67279)); ({ const Value t103310[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t103309, NM(81), SITE(67280), t103310, uint32_t(4)); }); }); (num(t103312) * (1.0 - num(({ const Value t103311[] = {get(K_48682, NM(82), SITE(67281)), Value(23.0), Value(23.9)}; call(G.ease_28, undefined, t103311, uint32_t(3)); })))); }); (t103313 * (less(get(K_48682, NM(82), SITE(67282)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t103315 * (1.0 - num(({ const Value t103314[] = {get(get(K_48682, NM(102), SITE(67283)), NM(83), SITE(67284)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t103314, uint32_t(3)); })))); });
if ((on13_48686 < 0.02)) {
return undefined;
}
(void)({ const Value t103316 = P14_48685; ({ const Value t103317[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_48686)), Value(0.1)}; invoke(t103316, NM(227), SITE(67285), t103317, uint32_t(6)); }); });
const Value t103318 = K_48682; needObject(t103318); Value c2_48687 = get(t103318, NM(110), SITE(67286));
for (Walk t103319(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t103319.next();) { const Value t103320 = listOf(t103319.now()); Value w_48696 = element(t103320, 0.0); Value h4_48697 = element(t103320, 1.0); Value q1_48698 = element(t103320, 2.0);
{
(void)({ const Value t103321 = c2_48687; invoke(t103321, NM(141), SITE(67287), nullptr, uint32_t(0)); });
(void)({ const Value t103322 = c2_48687; ({ const Value t103323[] = {({ const Value t103324 = P14_48685; ({ const Value t103325[] = {Value((-num(w_48696)))}; invoke(t103324, NM(90), SITE(67288), t103325, uint32_t(1)); }); }), ({ const Value t103326 = P14_48685; ({ const Value t103327[] = {Value(0.4)}; invoke(t103326, NM(207), SITE(67289), t103327, uint32_t(1)); }); })}; invoke(t103322, NM(148), SITE(67290), t103323, uint32_t(2)); }); });
{ double e_48699 = 0.0;
for (; (e_48699 <= 8.0); (e_48699 = (e_48699 + 1.0))) {
{
double u_48700 = (e_48699 / 8.0);
(void)({ const Value t103329 = c2_48687; ({ const Value t103330[] = {({ const Value t103331 = P14_48685; ({ const Value t103332[] = {({ Value t103335 = ({ const Value t103333[] = {Value((-num(w_48696))), w_48696, Value(u_48700)}; call(G.mix_26, undefined, t103333, uint32_t(3)); }); add(t103335, Value((0.14 * std::sin(({ double t103334 = (num(get(K_48682, NM(105), SITE(67291))) * 9.0); (t103334 + e_48699); }))))); })}; invoke(t103331, NM(90), SITE(67292), t103332, uint32_t(1)); }); }), ({ const Value t103336 = P14_48685; ({ const Value t103337[] = {Value((0.4 + ({ double t103339 = (num(h4_48697) * Jpow(std::sin((M_PI * u_48700)), 0.7)); (t103339 * (truthy(double(i32(e_48699) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t103338 = (num(get(K_48682, NM(105), SITE(67293))) * 11.0); (t103338 + (e_48699 * 2.0)); })))))); })))}; invoke(t103336, NM(207), SITE(67294), t103337, uint32_t(1)); }); })}; invoke(t103329, NM(147), SITE(67295), t103330, uint32_t(2)); }); });
}
} }
(void)({ const Value t103340 = c2_48687; ({ const Value t103341[] = {({ const Value t103342 = P14_48685; ({ const Value t103343[] = {w_48696}; invoke(t103342, NM(90), SITE(67296), t103343, uint32_t(1)); }); }), ({ const Value t103344 = P14_48685; ({ const Value t103345[] = {Value(0.4)}; invoke(t103344, NM(207), SITE(67297), t103345, uint32_t(1)); }); })}; invoke(t103340, NM(147), SITE(67298), t103341, uint32_t(2)); }); });
(void)({ const Value t103346 = c2_48687; invoke(t103346, NM(146), SITE(67299), nullptr, uint32_t(0)); });
(void)({ const Value t103349 = ({ const Value t103347 = K_48682; ({ const Value t103348[] = {q1_48698, Value((0.82 * on13_48686))}; invoke(t103347, NM(198), SITE(67300), t103348, uint32_t(2)); }); }); set(c2_48687, NM(49), t103349, SITE(67301)); t103349; });
(void)({ const Value t103350 = c2_48687; invoke(t103350, NM(143), SITE(67302), nullptr, uint32_t(0)); });
}
}
{ double e_48701 = 0.0;
for (; (e_48701 < 8.0); (e_48701 = (e_48701 + 1.0))) {
(void)({ const Value t103352[] = {K_48682, q2_48683, Value(({ double t103353 = ((e_48701 < 4.0) ? (-9.0) : 4.4); (t103353 + (Jmod(e_48701, 4.0) * 1.2)); })), made(SHAPE(1262), {Value(((e_48701 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_48701, 3.0) == 1.0) ? TX(614) : ({ 0.0; undefined; })), Value(3.0), ({ Value t103354 = listed({TX(6284), TX(6336), TX(6365)}); element(t103354, Jmod(e_48701, 3.0)); })}), Value(e_48701)}; call(G.one2_524, undefined, t103352, uint32_t(5)); });
} }
return undefined;
}
// birch 16487
Value w7204(const Call& c) { (void)c;     Value set7_48783 = c[0]; Value h4_48784 = c[1]; 
return ({ const Value t103583[] = {Value(6.0), Value(function(w7205, "", 1, {h4_48784}, 2))}; call(set7_48783, undefined, t103583, uint32_t(2)); });
}
// step 18706
Value w7280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48976 = c[0]; Value s2_48977 = c[1]; Value v_48978 = c[2]; Value here3_48979 = c[3]; const Value t103912 = c[4]; needObject(t103912); Value off3_48980 = get(t103912, NM(835), SITE(67628)); Value special_48981 = get(t103912, NM(1380), SITE(67629)); Value odd3_48982 = get(t103912, NM(2588), SITE(67630)); Value idler_48983 = get(t103912, NM(2589), SITE(67631)); 
const Value t103913 = self; needObject(t103913); Value Q_48984 = get(t103913, NM(1136), SITE(67632)); Value T4_48985 = get(t103913, NM(811), SITE(67633)); Value t_48986 = get(T4_48985, NM(105), SITE(67634)); double kmh_48987 = (num(v_48978) * 3.6); double me_48988 = (num(get(T4_48985, NM(11), SITE(67635))) / 2.0);
(void)({ const double t103915 = Jmax(0.0, ({ Value t103914 = get(self, NM(1961), SITE(67636)); (num(t103914) - (num(dt_48976) / 13.0)); })); set(self, NM(1961), Value(t103915), SITE(67637)); t103915; });
(void)({ const double t103917 = Jmax(0.0, ({ Value t103916 = get(self, NM(2134), SITE(67638)); (num(t103916) - (num(dt_48976) / 9.0)); })); set(self, NM(2134), Value(t103917), SITE(67639)); t103917; });
{ double i_48993 = (num(lengthOf(get(self, NM(1896), SITE(67640)), SITE(67641))) - 1.0);
for (; (i_48993 >= 0.0); (i_48993 = (i_48993 - 1.0))) {
{
Value q2_48994 = ({ Value t103919 = get(self, NM(1896), SITE(67642)); element(t103919, i_48993); });
if ((({ const Value t103920 = q2_48994; const Value t103922 = get(t103920, NM(104), SITE(67643)); const double t103923 = (num(t103922) - num(dt_48976)); set(t103920, NM(104), Value(t103923), SITE(67644)); t103923; }) <= 0.0)) {
{
(void)({ const Value t103924 = get(self, NM(1896), SITE(67645)); ({ const Value t103925[] = {Value(i_48993), Value(1.0)}; invoke(t103924, NM(292), SITE(67646), t103925, uint32_t(2)); }); });
if (truthy(({ const Value t103926 = get(T4_48985, NM(168), SITE(67647)); ({ const Value t103927[] = {get(q2_48994, NM(94), SITE(67648))}; invoke(t103926, NM(249), SITE(67649), t103927, uint32_t(1)); }); }))) {
(void)({ const Value t103928 = q2_48994; ({ const Value t103929[] = {get(q2_48994, NM(94), SITE(67650))}; invoke(t103928, NM(904), SITE(67651), t103929, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t103931 = self; Value t103930 = get(t103931, NM(2586), SITE(67652)); if (t103930.none()) { t103930 = Value(({ Value t103935 = ({ const Value t103932 = self; invoke(t103932, NM(1251), SITE(67654), nullptr, uint32_t(0)); }); (num(t103935) * num(({ const Value t103933 = self; ({ const Value t103934[] = {get(Q_48984, NM(881), SITE(67655))}; invoke(t103933, NM(837), SITE(67656), t103934, uint32_t(1)); }); }))); })); set(t103931, NM(2586), t103930, SITE(67653)); } t103930; });
(void)({ const Value t103937 = self; Value t103936 = get(t103937, NM(2585), SITE(67657)); if (t103936.none()) { t103936 = Value(({ Value t103941 = ({ const Value t103938 = self; invoke(t103938, NM(1251), SITE(67659), nullptr, uint32_t(0)); }); (num(t103941) * num(({ const Value t103939 = self; ({ const Value t103940[] = {get(Q_48984, NM(1715), SITE(67660))}; invoke(t103939, NM(837), SITE(67661), t103940, uint32_t(1)); }); }))); })); set(t103937, NM(2585), t103936, SITE(67658)); } t103936; });
(void)({ const Value t103943 = self; Value t103942 = get(t103943, NM(2584), SITE(67662)); if (t103942.none()) { t103942 = Value(0.0); set(t103943, NM(2584), t103942, SITE(67663)); } t103942; });
(void)({ const Value t103944 = self; const Value t103946 = get(t103944, NM(2584), SITE(67664)); const double t103947 = (num(t103946) - num(dt_48976)); set(t103944, NM(2584), Value(t103947), SITE(67665)); t103947; });
bool fast_48989 = ((less(Value(kmh_48987), get(get(Q_48984, NM(881), SITE(67666)), NM(2590), SITE(67667)), 1) && !truthy(off3_48980)) && !equal(get(here3_48979, NM(448), SITE(67668)), Value(0.0)));
if (fast_48989) {
(void)({ const Value t103948 = self; const Value t103950 = get(t103948, NM(2586), SITE(67669)); const double t103951 = (num(t103950) - num(dt_48976)); set(t103948, NM(2586), Value(t103951), SITE(67670)); t103951; });
}
Value known4_48990 = ({ const Value t103954 = ({ const Value t103953 = ({ const Value t103952 = special_48981; !truthy(t103952) ? t103952 : Value((kmh_48987 > 25.0)); }); !truthy(t103953) ? t103953 : Value((kmh_48987 < 190.0)); }); !truthy(t103954) ? t103954 : Value(!truthy(off3_48980)); });
if (truthy(known4_48990)) {
(void)({ const Value t103955 = self; const Value t103957 = get(t103955, NM(2585), SITE(67671)); const double t103958 = (num(t103957) - num(dt_48976)); set(t103955, NM(2585), Value(t103958), SITE(67672)); t103958; });
}
Value tear_48991 = ({ const Value t103961 = ({ const Value t103960 = ({ const Value t103959 = get(here3_48979, NM(79), SITE(67673)); !truthy(t103959) ? t103959 : Value(!truthy(off3_48980)); }); !truthy(t103960) ? t103960 : Value(less(get(here3_48979, NM(448), SITE(67674)), Value(0.0), 1)); }); !truthy(t103961) ? t103961 : Value((kmh_48987 > Jmax(75.0, (1.5 * num(get(here3_48979, NM(448), SITE(67675))))))); });
(void)({ const Value t103963 = self; Value t103962 = get(t103963, NM(2591), SITE(67676)); if (t103962.none()) { t103962 = Value((2.0 + (3.0 * num(({ const Value t103964 = self; invoke(t103964, NM(1251), SITE(67678), nullptr, uint32_t(0)); }))))); set(t103963, NM(2591), t103962, SITE(67677)); } t103962; });
if (truthy(tear_48991)) {
(void)({ const Value t103965 = self; const Value t103967 = get(t103965, NM(2591), SITE(67679)); const double t103968 = (num(t103967) - num(dt_48976)); set(t103965, NM(2591), Value(t103968), SITE(67680)); t103968; });
}
Value way2_48992 = ({ const Value t103970 = self; Value t103969 = get(t103970, NM(1181), SITE(67681)); if (t103969.none()) { t103969 = ({ const Value t103971[] = {get(get(Q_48984, NM(881), SITE(67683)), NM(2587), SITE(67684)), ({ const Value t103972 = self; invoke(t103972, NM(1251), SITE(67685), nullptr, uint32_t(0)); })}; call(G.pickWay_630, undefined, t103971, uint32_t(2)); }); set(t103970, NM(1181), t103969, SITE(67682)); } t103969; });
for (Walk t103973(get(T4_48985, NM(168), SITE(67686))); t103973.next();) { Value o_48995 = t103973.now();
{
if (truthy(({ const Value t103974 = get(o_48995, NM(502), SITE(67687)); truthy(t103974) ? t103974 : get(o_48995, NM(552), SITE(67688)); }))) {
continue;
}
double d_48996 = (num(get(o_48995, NM(64), SITE(67689))) - num(s2_48977)); double rel_48997 = (({ Value t103975 = get(o_48995, NM(150), SITE(67690)); (num(t103975) * num(get(o_48995, NM(96), SITE(67691)))); }) - num(v_48978)); double ttc_48998 = (((rel_48997 * d_48996) < 0.0) ? ((-d_48996) / rel_48997) : 99.0); Value was_48999 = ({ const Value t103976 = get(o_48995, NM(2592), SITE(67692)); !t103976.none() ? t103976 : Value(99.0); });
(void)({ const double t103977 = ttc_48998; set(o_48995, NM(2592), Value(t103977), SITE(67693)); t103977; });
if (truthy(({ const Value t103981 = ({ const Value t103978 = get(T4_48985, NM(2593), SITE(67694)); !truthy(t103978) ? t103978 : Value(less(v_48978, Value(3.0), 1)); }); !truthy(t103981) ? t103981 : Value(!truthy(({ const Value t103979 = G.SILENT_621; ({ const Value t103980[] = {get(o_48995, NM(117), SITE(67695))}; invoke(t103979, NM(10), SITE(67696), t103980, uint32_t(1)); }); }))); }))) {
{
bool first3_49001 = ((({ Value t103982 = get(o_48995, NM(2136), SITE(67697)); equal(t103982, ({ 0.0; undefined; })); }) && (ttc_48998 < 1.7)) && (less(get(o_48995, NM(96), SITE(67698)), Value(0.0), 0) ? (d_48996 > 0.0) : (d_48996 < 0.0)));
if ((first3_49001 || (((less(get(o_48995, NM(96), SITE(67699)), Value(0.0), 1) && (d_48996 < (-4.0))) && (d_48996 > ((-30.0) - (num(v_48978) * 0.5)))) && (({ const double t103985 = (num(({ const Value t103984 = get(o_48995, NM(2136), SITE(67700)); !t103984.none() ? t103984 : Value((0.4 + (2.0 * num(({ const Value t103983 = self; invoke(t103983, NM(1251), SITE(67701), nullptr, uint32_t(0)); }))))); })) - num(dt_48976)); set(o_48995, NM(2136), Value(t103985), SITE(67702)); t103985; }) < 0.0)))) {
{
(void)({ const double t103987 = (9.0 + (22.0 * num(({ const Value t103986 = self; invoke(t103986, NM(1251), SITE(67703), nullptr, uint32_t(0)); })))); set(o_48995, NM(2136), Value(t103987), SITE(67704)); t103987; });
(void)({ const Value t103988 = self; ({ const Value t103989[] = {o_48995, Value(true)}; invoke(t103988, NM(857), SITE(67705), t103989, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t103990 = off3_48980; truthy(t103990) ? t103990 : Value(less(t_48986, get(self, NM(2052), SITE(67706)), 0)); }))) {
continue;
}

if (truthy(({ const Value t103994 = ({ const Value t103992 = ({ const Value t103991 = tear_48991; !truthy(t103991) ? t103991 : Value(less(get(self, NM(2591), SITE(67707)), Value(0.0), 0)); }); !truthy(t103992) ? t103992 : Value(f7281(element(G.LEAD3_631, way2_48992), was_48999, ttc_48998)); }); !truthy(t103994) ? t103994 : Value((less(get(o_48995, NM(96), SITE(67708)), Value(0.0), 0) || less(({ const Value t103993 = self; invoke(t103993, NM(1251), SITE(67709), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t103995 = self; ({ const Value t103996[] = {o_48995, ({ const Value t103997 = self; ({ const Value t103998[] = {way2_48992}; invoke(t103997, NM(1306), SITE(67710), t103998, uint32_t(1)); }); }), TX(40)}; invoke(t103995, NM(2583), SITE(67711), t103996, uint32_t(3)); }); }))) {
{
(void)({ const double t104002 = ({ double t104001 = (4.0 + (9.0 * num(({ const Value t103999 = self; invoke(t103999, NM(1251), SITE(67712), nullptr, uint32_t(0)); })))); (t104001 * num(({ const Value t104000[] = {Value((90.0 / kmh_48987)), Value(0.5), Value(1.2)}; call(G.clamp_25, undefined, t104000, uint32_t(3)); }))); }); set(self, NM(2591), Value(t104002), SITE(67713)); t104002; });
(void)({ const Value t104003 = null; set(self, NM(1181), t104003, SITE(67714)); t104003; });
(void)({ const Value t104004 = add(t_48986, Value(2.5)); set(self, NM(2052), t104004, SITE(67715)); t104004; });
return undefined;
}
}
}
}
if (((((fast_48989 && less(get(self, NM(2586), SITE(67716)), Value(0.0), 0)) && f7281(element(G.LEAD3_631, way2_48992), was_48999, ttc_48998)) && (less(get(o_48995, NM(96), SITE(67717)), Value(0.0), 0) || less(({ const Value t104005 = self; invoke(t104005, NM(1251), SITE(67718), nullptr, uint32_t(0)); }), Value(0.3), 0))) && !truthy(get(here3_48979, NM(79), SITE(67719))))) {
{
if (truthy(({ const Value t104006 = self; ({ const Value t104007[] = {o_48995, way2_48992, TX(4948)}; invoke(t104006, NM(2583), SITE(67720), t104007, uint32_t(3)); }); }))) {
{
(void)({ const Value t104010 = ({ const Value t104008 = self; ({ const Value t104009[] = {get(Q_48984, NM(881), SITE(67721))}; invoke(t104008, NM(837), SITE(67722), t104009, uint32_t(1)); }); }); set(self, NM(2586), t104010, SITE(67723)); t104010; });
(void)({ const Value t104011 = null; set(self, NM(1181), t104011, SITE(67724)); t104011; });
(void)({ const Value t104012 = add(t_48986, Value(20.0)); set(self, NM(2052), t104012, SITE(67725)); t104012; });
return undefined;
}
}
}
}
if ((((((((less(get(self, NM(2584), SITE(67726)), Value(0.0), 0) && !fast_48989) && !equal(get(here3_48979, NM(448), SITE(67727)), Value(0.0))) && less(get(o_48995, NM(96), SITE(67728)), Value(0.0), 1)) && ((-rel_48997) > 30.0)) && (std::fabs(num(({ const Value t104013 = self; ({ const Value t104014[] = {o_48995}; invoke(t104013, NM(91), SITE(67729), t104014, uint32_t(1)); }); }))) < 4.0)) && f7281(Value(0.12), was_48999, ttc_48998)) && ({ Value t104016 = ({ const Value t104015 = self; invoke(t104015, NM(1251), SITE(67730), nullptr, uint32_t(0)); }); less(t104016, get(get(Q_48984, NM(814), SITE(67731)), NM(930), SITE(67732)), 0); }))) {
{
if (truthy(({ const Value t104017 = self; ({ const Value t104018[] = {o_48995, ({ const Value t104019[] = {({ const Value t104020 = get(get(Q_48984, NM(814), SITE(67733)), NM(2587), SITE(67734)); truthy(t104020) ? t104020 : get(Q_48984, NM(2587), SITE(67735)); }), ({ const Value t104021 = self; invoke(t104021, NM(1251), SITE(67736), nullptr, uint32_t(0)); })}; call(G.pickWay_630, undefined, t104019, uint32_t(2)); }), TX(4836)}; invoke(t104017, NM(2583), SITE(67737), t104018, uint32_t(3)); }); }))) {
{
(void)({ const Value t104024 = ({ const Value t104022 = self; ({ const Value t104023[] = {get(Q_48984, NM(814), SITE(67738))}; invoke(t104022, NM(837), SITE(67739), t104023, uint32_t(1)); }); }); set(self, NM(2584), t104024, SITE(67740)); t104024; });
(void)({ const Value t104025 = add(t_48986, Value(12.0)); set(self, NM(2052), t104025, SITE(67741)); t104025; });
return undefined;
}
}
}
}
if (truthy(({ const Value t104029 = ({ const Value t104027 = ({ const Value t104026 = known4_48990; !truthy(t104026) ? t104026 : Value(less(get(self, NM(2585), SITE(67742)), Value(0.0), 0)); }); !truthy(t104027) ? t104027 : Value(f7281(Value(0.7), was_48999, ttc_48998)); }); !truthy(t104029) ? t104029 : Value(less(({ const Value t104028 = self; invoke(t104028, NM(1251), SITE(67743), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t104030 = self; ({ const Value t104031[] = {o_48995, Value((less(({ const Value t104032 = self; invoke(t104032, NM(1251), SITE(67744), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_628 : G.TAP_625)), TX(6393)}; invoke(t104030, NM(2583), SITE(67745), t104031, uint32_t(3)); }); }))) {
{
if (less(({ const Value t104033 = self; invoke(t104033, NM(1251), SITE(67746), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t104034 = 0.8; set(o_48995, NM(190), Value(t104034), SITE(67747)); t104034; });
}
(void)({ const Value t104037 = ({ const Value t104035 = self; ({ const Value t104036[] = {get(Q_48984, NM(1715), SITE(67748))}; invoke(t104035, NM(837), SITE(67749), t104036, uint32_t(1)); }); }); set(self, NM(2585), t104037, SITE(67750)); t104037; });
(void)({ const Value t104038 = add(t_48986, Value(20.0)); set(self, NM(2052), t104038, SITE(67751)); t104038; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// function 19085
Value w7304(const Call& c) { (void)c;     Value __49070 = c[0]; Value i_49071 = c[1]; 
return add(i_49071, Value(5.0));
}
// do 19781
Value w7379(const Call& c) { (void)c;   const Value T4_49457 = c.fn->held_()[0];  Value q2_49460 = c[0]; 
(void)({ const double t105248 = 1.0; set(q2_49460, NM(190), Value(t105248), SITE(69071)); t105248; });
(void)({ const Value t105249 = get(T4_49457, NM(1317), SITE(69072)); ({ const Value t105250[] = {q2_49460, ({ const Value t105251 = get(T4_49457, NM(1317), SITE(69073)); ({ const Value t105252[] = {Value(2.0)}; invoke(t105251, NM(1306), SITE(69074), t105252, uint32_t(1)); }); }), TX(6407)}; invoke(t105249, NM(2583), SITE(69075), t105250, uint32_t(3)); }); });
return undefined;
}
// m3 20340
Value w7432(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_49759 = c.fn->held_()[0]; const Value o_49749 = c.fn->held_()[1]; const Value h4_49761 = c.fn->held_()[2];  Value k_49768 = c[0]; 
return made(SHAPE(1301), {Value(({ double t105909 = (num(get(r_49759, NM(88), SITE(69723))) - num(k_49768)); Jmin(t105909, (num(({ const Value t105907 = self; ({ const Value t105908[] = {o_49749}; invoke(t105907, NM(88), SITE(69724), t105908, uint32_t(1)); }); })) - num(h4_49761))); })), Value(({ Value t105912 = add(get(r_49759, NM(88), SITE(69725)), k_49768); Jmax(num(t105912), num(add(({ const Value t105910 = self; ({ const Value t105911[] = {o_49749}; invoke(t105910, NM(88), SITE(69726), t105911, uint32_t(1)); }); }), h4_49761))); }))});
}
// step 21184
Value w7504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_50163 = c[0]; 
if (truthy(({ const Value t107137 = get(st4_50163, NM(835), SITE(71032)); truthy(t107137) ? t107137 : Value((std::fabs(({ Value t107136 = get(st4_50163, NM(64), SITE(71033)); (num(t107136) - num(get(self, NM(64), SITE(71034)))); })) > 400.0)); }))) {
(void)({ const bool t107138 = false; set(self, NM(1704), Value(t107138), SITE(71035)); t107138; });
} else {
if (truthy(({ const Value t107140 = ({ const Value t107139 = get(get(self, NM(527), SITE(71036)), NM(81), SITE(71037)); !truthy(t107139) ? t107139 : Value(!truthy(get(st4_50163, NM(527), SITE(71038)))); }); !truthy(t107140) ? t107140 : Value(!equal(get(get(self, NM(527), SITE(71039)), NM(117), SITE(71040)), null)); }))) {
(void)({ const bool t107141 = true; set(self, NM(1704), Value(t107141), SITE(71041)); t107141; });
} else {
if (truthy(({ const Value t107144 = ({ const Value t107142 = get(self, NM(1704), SITE(71042)); !truthy(t107142) ? t107142 : Value(equal(get(get(self, NM(527), SITE(71043)), NM(117), SITE(71044)), null)); }); !truthy(t107144) ? t107144 : Value(({ Value t107143 = get(self, NM(906), SITE(71045)); less(t107143, Value((num(get(self, NM(1377), SITE(71046))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t107145 = false; set(self, NM(1704), Value(t107145), SITE(71047)); t107145; });
(void)({ const bool t107146 = ((!truthy(get(self, NM(915), SITE(71048))) && less(get(get(self, NM(527), SITE(71049)), NM(168), SITE(71050)), Value(0.0), 1)) && less(get(self, NM(1377), SITE(71051)), Value(1.0), 1)); set(self, NM(37), Value(t107146), SITE(71052)); t107146; });
(void)({ const double t107147 = 0.0; set(self, NM(900), Value(t107147), SITE(71053)); t107147; });
(void)({ const double t107148 = 0.0; set(self, NM(896), Value(t107148), SITE(71054)); t107148; });
}
}
}
}
(void)({ Value t107151 = get(self, NM(527), SITE(71057)); ({ const Value t107150 = ({ const bool t107149 = !!truthy(get(st4_50163, NM(527), SITE(71055))); t107149 ? Value(t107149) : get(self, NM(1704), SITE(71056)); }); set(t107151, NM(81), t107150, SITE(71058)); t107150; }); });
const Value t107152 = st4_50163; needObject(t107152); Value s2_50164 = get(t107152, NM(64), SITE(71059)); Value v_50165 = get(t107152, NM(150), SITE(71060)); Value time_50166 = get(t107152, NM(105), SITE(71061)); Value w_50167 = get(self, NM(30), SITE(71062)); double a2_50168 = std::fabs(num(v_50165)); Value R3_50169 = add(({ const Value t107154 = ({ const Value t107153 = get(st4_50163, NM(312), SITE(71063)); truthy(t107153) ? t107153 : Value(260.0); }); set(self, NM(312), t107154, SITE(71064)); t107154; }), Value((a2_50168 * 2.5))); double back4_50170 = (170.0 + a2_50168);
double dt_50171 = (equal(get(self, NM(105), SITE(71066)), null) ? 9.0 : (num(time_50166) - num(get(self, NM(105), SITE(71065)))));
(void)({ const Value t107155 = get(st4_50163, NM(189), SITE(71067)); set(self, NM(189), t107155, SITE(71068)); t107155; });
(void)({ const Value t107157 = ({ Obj* t107156 = object(4); t107156->put(NM(307), Value(0.0)); t107156->put(NM(1382), Value(false)); copyInto(t107156, get(st4_50163, NM(921), SITE(71069))); t107156->put(NM(189), get(st4_50163, NM(189), SITE(71070))); Value{t107156}; }); set(self, NM(921), t107157, SITE(71071)); t107157; });
(void)({ const Value t107158 = get(st4_50163, NM(1378), SITE(71072)); set(self, NM(1378), t107158, SITE(71073)); t107158; });
(void)({ const Value t107160 = ({ const Value t107159 = get(st4_50163, NM(11), SITE(71074)); truthy(t107159) ? t107159 : Value(4.6); }); set(self, NM(11), t107160, SITE(71075)); t107160; });
bool jump_50172 = (std::fabs(({ double t107161 = (num(s2_50164) - num(get(self, NM(64), SITE(71076)))); (t107161 - (num(v_50165) * dt_50171)); })) > (25.0 + (a2_50168 * 0.5)));
(void)({ const Value t107162 = time_50166; set(self, NM(105), t107162, SITE(71077)); t107162; });
Value here3_50173 = ({ const Value t107163 = w_50167; ({ const Value t107164[] = {s2_50164, ({ const Value t107165 = get(st4_50163, NM(104), SITE(71078)); truthy(t107165) ? t107165 : Value(0.0); })}; invoke(t107163, NM(6), SITE(71079), t107164, uint32_t(2)); }); }); bool moto2_50174 = ({ const bool t107166 = equal(get(here3_50173, NM(391), SITE(71080)), TX(167)); set(self, NM(1054), Value(t107166), SITE(71081)); t107166; });
(void)({ const Value t107169 = ({ const Value t107167 = w_50167; ({ const Value t107168[] = {s2_50164}; invoke(t107167, NM(98), SITE(71082), t107168, uint32_t(1)); }); }); set(self, NM(447), t107169, SITE(71083)); t107169; });
(void)({ const Value t107171 = ({ const Value t107170[] = {get(self, NM(447), SITE(71084)), Value(1.0)}; call(G.lanesOf_44, undefined, t107170, uint32_t(2)); }); set(self, NM(1377), t107171, SITE(71085)); t107171; });
(void)({ const Value t107172 = get(get(self, NM(527), SITE(71086)), NM(575), SITE(71087)); ({ const Value t107173[] = {here3_50173, get(get(self, NM(921), SITE(71088)), NM(307), SITE(71089)), ({ Value t107175; t107175 = ({ const Value t107176 = w_50167; const Value t107177 = get(t107176, NM(20), SITE(71090)); if (t107177.none()) goto L107174; ({ const Value t107178[] = {s2_50164}; call(t107177, t107176, t107178, uint32_t(1)); }); }); L107174: t107175; })}; invoke(t107172, NM(1923), SITE(71091), t107173, uint32_t(3)); }); });
double busy3_50175 = ({ double t107187 = ({ Value t107182 = ({ const Value t107179 = get(st4_50163, NM(14), SITE(71092)); !t107179.none() ? t107179 : Value(1.0); }); (num(t107182) * num(({ const Value t107181 = get(({ Value t107180 = get(get(w_50167, NM(63), SITE(71093)), NM(371), SITE(71094)); element(t107180, get(here3_50173, NM(355), SITE(71095))); }), NM(14), SITE(71096)); !t107181.none() ? t107181 : Value(1.0); }))); }); (t107187 * num(({ const Value t107183[] = {Value(1.0), ({ const Value t107186 = get(get(self, NM(811), SITE(71097)), NM(300), SITE(71098)); !t107186.none() ? t107186 : Value(Jmin(0.95, (num(({ const Value t107184 = self; ({ const Value t107185[] = {get(st4_50163, NM(104), SITE(71099))}; invoke(t107184, NM(300), SITE(71100), t107185, uint32_t(1)); }); })) * (moto2_50174 ? 1.0 : 1.4)))); }), get(st4_50163, NM(189), SITE(71101))}; call(G.mix_26, undefined, t107183, uint32_t(3)); }))); }); double flow2_50176 = ((num(({ const Value t107189 = ({ Value t107188 = get(get(self, NM(811), SITE(71102)), NM(2687), SITE(71103)); element(t107188, get(here3_50173, NM(391), SITE(71104))); }); truthy(t107189) ? t107189 : Value(150.0); })) / 3600.0) * busy3_50175);
(void)({ const double t107190 = busy3_50175; set(self, NM(905), Value(t107190), SITE(71105)); t107190; });
(void)({ const double t107192 = Jmax(0.0, num(({ const Value t107191 = get(st4_50163, NM(208), SITE(71106)); truthy(t107191) ? t107191 : Value(0.0); }))); set(self, NM(208), Value(t107192), SITE(71107)); t107192; });
Value lamps3_50177 = get(st4_50163, NM(226), SITE(71108));
(void)({ const bool t107193 = (((!!truthy(lamps3_50177) && !(less(get(lamps3_50177, NM(429), SITE(71109)), Value(0.05), 1) || less(get(lamps3_50177, NM(407), SITE(71110)), Value(0.05), 1))) && (less(get(st4_50163, NM(189), SITE(71111)), Value(0.35), 1) || !!truthy(get(here3_50173, NM(432), SITE(71112))))) && !truthy(get(st4_50163, NM(835), SITE(71113)))); set(self, NM(2593), Value(t107193), SITE(71114)); t107193; });
(void)({ const bool t107194 = (equal(get(st4_50163, NM(1379), SITE(71115)), Value(false)) && !truthy(get(st4_50163, NM(835), SITE(71116)))); set(self, NM(2077), Value(t107194), SITE(71117)); t107194; });
(void)({ const Value t107196 = (((a2_50168 < 3.0) && (dt_50171 < 2.0)) ? ({ Value t107195 = get(self, NM(1810), SITE(71118)); add(t107195, Value(Jmax(0.0, dt_50171))); }) : Value(0.0)); set(self, NM(1810), t107196, SITE(71119)); t107196; });
if (truthy(lamps3_50177)) {
{
if (((less(get(lamps3_50177, NM(407), SITE(71120)), Value(0.3), 1) && less(get(self, NM(407), SITE(71121)), Value(0.3), 2)) && !truthy(get(st4_50163, NM(835), SITE(71122))))) {
(void)({ const Value t107197 = get(self, NM(1317), SITE(71123)); invoke(t107197, NM(548), SITE(71124), nullptr, uint32_t(0)); });
}
(void)({ const Value t107199 = ({ const Value t107198 = get(lamps3_50177, NM(407), SITE(71125)); truthy(t107198) ? t107198 : Value(0.0); }); set(self, NM(407), t107199, SITE(71126)); t107199; });
}
}
if ((((dt_50171 < 0.0) || (dt_50171 > 2.0)) || jump_50172)) {
{
(void)({ const double t107200 = 0.0; set(get(self, NM(168), SITE(71127)), NM(7), Value(t107200), SITE(71128)); t107200; });
(void)({ const double t107201 = Jmod(((std::fabs(Jround(num(s2_50164))) * 7.0) + Jround(num(time_50166))), 100000.0); set(self, NM(97), Value(t107201), SITE(71129)); t107201; });
(void)(dt_50171 = 0.0);
(void)({ const Value t107203 = ({ const Value t107202 = v_50165; set(self, NM(150), t107202, SITE(71130)); t107202; }); set(self, NM(1097), t107203, SITE(71131)); t107203; });
(void)({ const Value t107204 = get(self, NM(504), SITE(71132)); invoke(t107204, NM(1255), SITE(71133), nullptr, uint32_t(0)); });
(void)({ const Value t107205 = get(self, NM(814), SITE(71134)); invoke(t107205, NM(1255), SITE(71135), nullptr, uint32_t(0)); });
(void)({ const Value t107206 = get(self, NM(960), SITE(71136)); invoke(t107206, NM(1255), SITE(71137), nullptr, uint32_t(0)); });
(void)({ const Value t107207 = get(self, NM(1824), SITE(71138)); invoke(t107207, NM(1255), SITE(71139), nullptr, uint32_t(0)); });
(void)({ const Value t107208 = get(self, NM(527), SITE(71140)); invoke(t107208, NM(1255), SITE(71141), nullptr, uint32_t(0)); });
(void)({ const bool t107209 = false; set(self, NM(1704), Value(t107209), SITE(71142)); t107209; });
(void)({ Value t107211 = get(self, NM(527), SITE(71144)); ({ const bool t107210 = !!truthy(get(st4_50163, NM(527), SITE(71143))); set(t107211, NM(81), Value(t107210), SITE(71145)); t107210; }); });
(void)({ const double t107214 = ({ const double t107213 = ({ const double t107212 = 0.0; set(self, NM(1441), Value(t107212), SITE(71146)); t107212; }); set(self, NM(1442), Value(t107213), SITE(71147)); t107213; }); set(self, NM(906), Value(t107214), SITE(71148)); t107214; });
(void)({ const double t107215 = 99.0; set(self, NM(2413), Value(t107215), SITE(71149)); t107215; });
double q0_50178 = (num(v_50165) * 8.0); Value per_50179 = ({ const Value t107216 = self; ({ const Value t107217[] = {here3_50173}; invoke(t107216, NM(1893), SITE(71150), t107217, uint32_t(1)); }); });
(void)({ const double t107218 = (num(s2_50164) - q0_50178); set(self, NM(64), Value(t107218), SITE(71151)); t107218; });
(void)({ const bool t107219 = (a2_50168 < 0.5); set(self, NM(91), Value(t107219), SITE(71152)); t107219; });
if (truthy(({ const Value t107220 = get(self, NM(91), SITE(71153)); !truthy(t107220) ? t107220 : Value(!truthy(get(st4_50163, NM(835), SITE(71154)))); }))) {
(void)({ const double t107224 = ({ const double t107223 = Jmax((-1.0), num(({ const Value t107221 = self; ({ const Value t107222[] = {self}; invoke(t107221, NM(398), SITE(71155), t107222, uint32_t(1)); }); }))); set(self, NM(1442), Value(t107223), SITE(71156)); t107223; }); set(self, NM(906), Value(t107224), SITE(71157)); t107224; });
}
if (truthy(flow2_50176)) {
{
for (Walk t107225(listed({Value((-1.0)), Value(1.0)})); t107225.next();) { Value dir_50182 = t107225.now();
{ double q2_50183 = ({ double t107227 = (num(s2_50164) - 130.0); (t107227 - (less(dir_50182, Value(0.0), 0) ? 0.0 : q0_50178)); });
for (; ({ double t107229 = q2_50183; less(Value(t107229), ({ Value t107228 = add(add(s2_50164, get(self, NM(312), SITE(71158))), Value(40.0)); add(t107228, Value((less(dir_50182, Value(0.0), 0) ? (num(per_50179) * 8.0) : 0.0))); }), 0); }); (void)(q2_50183 = (q2_50183 + 14.0))) {
if (({ Value t107231 = ({ const Value t107230 = self; invoke(t107230, NM(1251), SITE(71159), nullptr, uint32_t(0)); }); less(t107231, Value(((flow2_50176 / num(per_50179)) * 14.0)), 0); })) {
(void)({ const Value t107232 = self; ({ const Value t107233[] = {Value(q2_50183), dir_50182, ({ const Value t107234 = w_50167; ({ const Value t107235[] = {Value(q2_50183), Value(0.0)}; invoke(t107234, NM(6), SITE(71160), t107235, uint32_t(2)); }); }), Value(0.0), get(st4_50163, NM(1378), SITE(71161))}; invoke(t107232, NM(437), SITE(71162), t107233, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_50184 = (num(lengthOf(get(self, NM(168), SITE(71163)), SITE(71164))) - 1.0);
for (; (i_50184 >= 0.0); (i_50184 = (i_50184 - 1.0))) {
if ((less(get(({ Value t107237 = get(self, NM(168), SITE(71165)); element(t107237, i_50184); }), NM(96), SITE(71166)), Value(0.0), 1) && (std::fabs(({ Value t107239 = get(({ Value t107238 = get(self, NM(168), SITE(71167)); element(t107238, i_50184); }), NM(64), SITE(71168)); (num(t107239) - num(get(self, NM(64), SITE(71169)))); })) < 16.0))) {
(void)({ const Value t107240 = get(self, NM(168), SITE(71170)); ({ const Value t107241[] = {Value(i_50184), Value(1.0)}; invoke(t107240, NM(292), SITE(71171), t107241, uint32_t(2)); }); });
}
} }
Value calm2_50180 = lengthOf(get(self, NM(1320), SITE(71172)), SITE(71173)); Value quiet3_50181 = get(get(self, NM(1317), SITE(71174)), NM(2052), SITE(71175));
(void)({ const double t107242 = 1000000000000.0; set(get(self, NM(1317), SITE(71176)), NM(2052), Value(t107242), SITE(71177)); t107242; });
{ double t_50185 = 8.0;
for (; (t_50185 > 0.000001); (void)(t_50185 = (t_50185 - 0.05))) {
(void)({ const Value t107244 = self; ({ const Value t107245[] = {Value(0.05), Value((num(s2_50164) - (num(v_50165) * Jmax(0.0, (t_50185 - 0.05))))), v_50165, here3_50173, Value(moto2_50174), Value(0.0), R3_50169, Value(back4_50170), st4_50163, Value(true)}; invoke(t107244, NM(2364), SITE(71178), t107245, uint32_t(10)); }); });
} }
(void)({ const Value t107246 = quiet3_50181; set(get(self, NM(1317), SITE(71179)), NM(2052), t107246, SITE(71180)); t107246; });
(void)({ Value t107248 = get(self, NM(1320), SITE(71183)); ({ const double t107247 = Jmin(num(calm2_50180), num(lengthOf(get(self, NM(1320), SITE(71181)), SITE(71182)))); set(t107248, NM(7), Value(t107247), SITE(71184)); t107247; }); });
}
}
{ double left_50186 = Jmin(dt_50171, 1.0);
for (; (left_50186 > 0.0); (void)(left_50186 = (left_50186 - 0.05))) {
(void)({ const Value t107250 = self; ({ const Value t107251[] = {Value(Jmin(0.05, left_50186)), Value((num(s2_50164) - (num(v_50165) * Jmax(0.0, (left_50186 - 0.05))))), v_50165, here3_50173, Value(moto2_50174), Value(flow2_50176), R3_50169, Value(back4_50170), st4_50163}; invoke(t107250, NM(2364), SITE(71185), t107251, uint32_t(9)); }); });
} }
(void)({ const Value t107252 = get(self, NM(1824), SITE(71186)); ({ const Value t107253[] = {Value(Jmin(dt_50171, 1.0)), s2_50164, v_50165, R3_50169, Value(back4_50170)}; invoke(t107252, NM(376), SITE(71187), t107253, uint32_t(5)); }); });
(void)({ const Value t107254 = s2_50164; set(self, NM(64), t107254, SITE(71188)); t107254; });
(void)({ const Value t107255 = v_50165; set(self, NM(150), t107255, SITE(71189)); t107255; });
(void)({ const Value t107256 = v_50165; set(self, NM(1097), t107256, SITE(71190)); t107256; });
(void)({ const Value t107257 = get(self, NM(504), SITE(71191)); ({ const Value t107258[] = {st4_50163}; invoke(t107257, NM(1919), SITE(71192), t107258, uint32_t(1)); }); });
return self;
}
// at 21911
Value w7522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_50419 = c[0]; 
double q2_50420 = double(i32(num(i_50419)) & i32(1023.0));
if (equal(element(get(self, NM(92), SITE(72402)), q2_50420), i_50419)) {
return element(get(self, NM(167), SITE(72403)), q2_50420);
}
const Value t108162 = self; needObject(t108162); Value R3_50421 = get(t108162, NM(69), SITE(72404)); Value dx_50422 = get(t108162, NM(202), SITE(72405)); Value sd_50423 = get(t108162, NM(1579), SITE(72406)); Value n3_50424 = get(t108162, NM(97), SITE(72407)); double X_50425 = (num(i_50419) * num(dx_50422)); double c2_50426 = std::floor((X_50425 / num(get(R3_50421, NM(275), SITE(72408)))));
double h4_50427 = (-1000000000.0);
{ double e_50432 = (c2_50426 - 2.0);
for (; (e_50432 <= (c2_50426 + 2.0)); (e_50432 = (e_50432 + 1.0))) {
{
Value p_50433 = ({ const Value t108164 = self; ({ const Value t108165[] = {Value(e_50432)}; invoke(t108164, NM(399), SITE(72409), t108165, uint32_t(1)); }); }); double d_50434 = (X_50425 - num(get(p_50433, NM(90), SITE(72410)))); Value w_50435 = ((d_50434 < 0.0) ? get(p_50433, NM(168), SITE(72411)) : get(p_50433, NM(108), SITE(72412)));
double u_50436 = (std::fabs(d_50434) / num(w_50435)); double y_50437 = ({ Value t108168 = get(p_50433, NM(167), SITE(72413)); (num(t108168) - ({ double t108167 = ({ Value t108166 = get(p_50433, NM(167), SITE(72414)); (num(t108166) - num(get(R3_50421, NM(173), SITE(72415)))); }); (t108167 * Jpow(Jmin(1.6, u_50436), num(get(p_50433, NM(584), SITE(72416))))); })); });
if ((equal(get(p_50433, NM(9), SITE(72417)), TX(308)) && (std::fabs(d_50434) < (num(get(R3_50421, NM(275), SITE(72418))) * 0.3)))) {
{
double t_50438 = std::floor((((d_50434 / num(get(R3_50421, NM(275), SITE(72419)))) + 0.3) / 0.12)); double f3_50439 = Jmod((((d_50434 / num(get(R3_50421, NM(275), SITE(72420)))) + 0.3) / 0.12), 1.0);
(void)(y_50437 = ({ double t108171 = y_50437; Jmax(t108171, (({ double t108170 = (num(get(p_50433, NM(167), SITE(72421))) - 90.0); (t108170 - (260.0 * num(({ const Value t108169[] = {sd_50423, add(Value(1290.0), get(p_50433, NM(92), SITE(72422))), Value(t_50438)}; call(G.hash_29, undefined, t108169, uint32_t(3)); })))); }) - ((f3_50439 > 0.74) ? 420.0 : ((f3_50439 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_50439 - 0.4))))))); }));
}
}
(void)(h4_50427 = ({ double t108172 = h4_50427; Jmax(t108172, y_50437); }));
}
} }
double s2_50428 = (num(get(R3_50421, NM(275), SITE(72423))) / 9.0); double r12_50429 = (1.0 - std::fabs(num(({ const Value t108173[] = {sd_50423, add(Value(1240.0), n3_50424), Value((X_50425 / s2_50428))}; call(G.noise_30, undefined, t108173, uint32_t(3)); })))); double r22_50430 = (1.0 - std::fabs(num(({ const Value t108174[] = {sd_50423, add(Value(1260.0), n3_50424), Value((X_50425 / (s2_50428 * 0.36)))}; call(G.noise_30, undefined, t108174, uint32_t(3)); })))); double k_50431 = ({ double t108176 = ({ Value t108175 = get(R3_50421, NM(407), SITE(72424)); (num(t108175) - num(get(R3_50421, NM(173), SITE(72425)))); }); (t108176 * (truthy(get(R3_50421, NM(40), SITE(72426))) ? 0.05 : 0.1)); });
(void)(h4_50427 = (h4_50427 + ((k_50431 * ((r12_50429 * r12_50429) - 0.5)) + ((k_50431 * 0.55) * (r22_50430 - 0.6)))));
(void)({ const Value t108177 = i_50419; put(get(self, NM(92), SITE(72427)), Value(q2_50420), t108177); t108177; });
(void)({ Value t108179 = get(self, NM(167), SITE(72428)); ({ const double t108178 = h4_50427; put(t108179, Value(q2_50420), Value(t108178)); t108178; }); });
return Value(h4_50427);
}
// lie 22297
Value w7567(const Call& c) { Globals& G = *now_; (void)c;     Value t_50512 = c[0]; 
return made(SHAPE(1330), {Value(0.14), Value(((-num(G.PI3_714)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t108286[] = {Value((num(t_50512) * 1.1))}; call(G.sin2_709, undefined, t108286, uint32_t(1)); }))))});
}
// harp 22330
Value w7582(const Call& c) { Globals& G = *now_; (void)c;     Value t_50533 = c[0]; 
return made(SHAPE(1338), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t108333[] = {Value((num(t_50533) * 5.0))}; call(G.sin2_709, undefined, t108333, uint32_t(1)); })))), Value((0.03 * num(({ const Value t108334[] = {Value((num(t_50533) * 2.5))}; call(G.sin2_709, undefined, t108334, uint32_t(1)); }))))});
}
// shove 22353
Value w7596(const Call& c) { (void)c;     Value t_50550 = c[0]; 
return made(SHAPE(1343), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// read 22368
Value w7611(const Call& c) { Globals& G = *now_; (void)c;     Value t_50560 = c[0]; 
return made(SHAPE(1321), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t108376[] = {Value((num(t_50560) * 0.7))}; call(G.sin2_709, undefined, t108376, uint32_t(1)); })))))});
}
// function 23441
Value w7677(const Call& c) { Globals& G = *now_; (void)c;     Value __50720 = c[0]; Value i_50721 = c[1]; 
double x_50722 = ({ double t108640 = ((-0.56) + ((0.94 * ({ double t108638 = Jmod(num(i_50721), 10.0); (t108638 + (0.5 * double(i32(num(({ const Value t108637[] = {Value((num(i_50721) / 10.0))}; call(G.floor_737, undefined, t108637, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t108640 + (0.02 * num(({ const Value t108639[] = {Value(3.0), i_50721}; call(G.hash_29, undefined, t108639, uint32_t(2)); })))); }); double y_50723 = ({ double t108643 = (0.92 - (0.085 * num(({ const Value t108641[] = {Value((num(i_50721) / 10.0))}; call(G.floor_737, undefined, t108641, uint32_t(1)); })))); (t108643 + (0.02 * num(({ const Value t108642[] = {Value(4.0), i_50721}; call(G.hash_29, undefined, t108642, uint32_t(2)); })))); }); double r_50724 = (0.013 + (0.006 * num(({ const Value t108644[] = {Value(8.0), i_50721}; call(G.hash_29, undefined, t108644, uint32_t(2)); }))));
return glue({TX(1626), Value((x_50722 - r_50724)), TX(190), Value(y_50723), TX(1424), Value(r_50724), TX(190), Value(r_50724), TX(2565), Value((2.0 * r_50724)), TX(6430), Value(r_50724), TX(190), Value(r_50724), TX(2565), Value(((-2.0) * r_50724)), TX(6431)});
}
// iguana 25915
Value w7701(const Call& c) { (void)c;      
return Value(0.24);
}
// function 31157
Value w7953(const Call& c) { (void)c;   const Value S37_51716 = c.fn->held_()[0]; const Value eat_51723 = c.fn->held_()[1];  Value a2_51732 = c[0]; 
const Value t111730 = listOf((truthy(({ const Value t111728 = S37_51716; ({ const Value t111729[] = {Value(0.32)}; invoke(t111728, NM(584), SITE(74992), t111729, uint32_t(1)); }); })) ? listed({TX(1001)}) : (truthy(({ const Value t111726 = S37_51716; ({ const Value t111727[] = {Value(0.15)}; invoke(t111726, NM(584), SITE(74991), t111727, uint32_t(1)); }); })) ? listed({TX(857)}) : ({ const Value t111724 = S37_51716; ({ const Value t111725[] = {eat_51723}; invoke(t111724, NM(901), SITE(74990), t111725, uint32_t(1)); }); })))); Value p_51733 = element(t111730, 0.0); Value h4_51734 = element(t111730, 1.0); Value c2_51735 = element(t111730, 2.0);
return ({ const Value t111731 = a2_51732; ({ const Value t111732[] = {p_51733, ({ const Value t111733 = S37_51716; ({ const Value t111734[] = {Value(4.0), Value(9.0)}; invoke(t111733, NM(97), SITE(74993), t111734, uint32_t(2)); }); }), made(SHAPE(101), {h4_51734, c2_51735})}; invoke(t111731, NM(904), SITE(74994), t111732, uint32_t(3)); }); });
}
// function 32744
static Sleeper g7982(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_51811 = c[0]; 
Value a2_51812 = ({ const Value t112123 = S37_51811; ({ const Value t112124[] = {TX(675), TX(35)}; invoke(t112123, NM(902), SITE(75287), t112124, uint32_t(2)); }); }); Value b_51813 = ({ const Value t112125 = S37_51811; ({ const Value t112126[] = {TX(675), TX(32)}; invoke(t112125, NM(902), SITE(75288), t112126, uint32_t(2)); }); }); Value d_51814 = ({ const Value t112127 = S37_51811; ({ const Value t112128[] = {({ const Value t112129[] = {S37_51811}; call(G.breed_990, undefined, t112129, uint32_t(1)); }), a2_51812}; invoke(t112127, NM(903), SITE(75289), t112128, uint32_t(2)); }); }); Value e_51815 = ({ const Value t112130 = S37_51811; ({ const Value t112131[] = {({ const Value t112132[] = {S37_51811}; call(G.breed_990, undefined, t112132, uint32_t(1)); }), b_51813}; invoke(t112130, NM(903), SITE(75290), t112131, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t112133 = S37_51811; ({ const Value t112134[] = {({ const Value t112135 = a2_51812; ({ const Value t112136[] = {Value((num(get(S37_51811, NM(0), SITE(75291))) - 1.4)), get(S37_51811, NM(88), SITE(75292))}; invoke(t112135, NM(900), SITE(75293), t112136, uint32_t(2)); }); }), ({ const Value t112137 = b_51813; ({ const Value t112138[] = {add(get(S37_51811, NM(0), SITE(75294)), Value(1.4)), get(S37_51811, NM(88), SITE(75295))}; invoke(t112137, NM(900), SITE(75296), t112138, uint32_t(2)); }); })}; invoke(t112133, NM(240), SITE(75297), t112134, uint32_t(2)); }); })});
(void)({ const bool t112140 = ({ const bool t112139 = true; set(e_51815, NM(905), Value(t112139), SITE(75298)); t112139; }); set(d_51814, NM(905), Value(t112140), SITE(75299)); t112140; });
Value D9_51816 = add(({ const Value t112141 = S37_51811; ({ const Value t112142[] = {d_51814}; invoke(t112141, NM(321), SITE(75300), t112142, uint32_t(1)); }); }), Value(0.08)); Value F6_51817 = add(({ const Value t112143 = S37_51811; ({ const Value t112144[] = {e_51815}; invoke(t112143, NM(321), SITE(75301), t112144, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t112145 = S37_51811; ({ const Value t112146[] = {({ const Value t112147 = d_51814; ({ const Value t112148[] = {Value((num(get(S37_51811, NM(0), SITE(75302))) - num(D9_51816))), Value((num(get(S37_51811, NM(88), SITE(75303))) - 0.5))}; invoke(t112147, NM(900), SITE(75304), t112148, uint32_t(2)); }); }), ({ const Value t112149 = e_51815; ({ const Value t112150[] = {add(get(S37_51811, NM(0), SITE(75305)), F6_51817), Value((num(get(S37_51811, NM(88), SITE(75306))) - 0.5))}; invoke(t112149, NM(900), SITE(75307), t112150, uint32_t(2)); }); })}; invoke(t112145, NM(240), SITE(75308), t112146, uint32_t(2)); }); })});
(void)({ const double t112151 = 1.0; set(d_51814, NM(96), Value(t112151), SITE(75309)); t112151; });
(void)({ const double t112152 = (-1.0); set(e_51815, NM(96), Value(t112152), SITE(75310)); t112152; });
(void)({ const double t112154 = ({ const double t112153 = 0.4; set(e_51815, NM(740), Value(t112153), SITE(75311)); t112153; }); set(d_51814, NM(740), Value(t112154), SITE(75312)); t112154; });
(void)({ const Value t112155[] = {S37_51811, d_51814, Value((-22.0))}; call(G.bark_991, undefined, t112155, uint32_t(3)); });
Value q2_51818 = ({ const Value t112156 = S37_51811; ({ const Value t112157[] = {({ const Value t112158[] = {S37_51811, a2_51812, b_51813, ({ const Value t112159 = S37_51811; ({ const Value t112160[] = {Value(9.0), Value(18.0)}; invoke(t112159, NM(97), SITE(75313), t112160, uint32_t(2)); }); })}; call(G.chat_5743, undefined, t112158, uint32_t(4)); })}; invoke(t112156, NM(291), SITE(75314), t112157, uint32_t(1)); }); });
{ double i_51819 = 0.0;
for (; (i_51819 < 3.0); (i_51819 = (i_51819 + 1.0))) {
{
(void)(co_await Each{({ const Value t112162 = S37_51811; ({ const Value t112163[] = {({ const Value t112164 = S37_51811; ({ const Value t112165[] = {Value(1.0), Value(3.0)}; invoke(t112164, NM(97), SITE(75315), t112165, uint32_t(2)); }); })}; invoke(t112162, NM(837), SITE(75316), t112163, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t112166 = S37_51811; ({ const Value t112167[] = {({ const Value t112168 = d_51814; ({ const Value t112169[] = {({ Value t112170 = get(S37_51811, NM(0), SITE(75317)); add(t112170, (truthy(double(i32(i_51819) & i32(1.0))) ? Value((-num(D9_51816))) : D9_51816)); }), Value((num(get(S37_51811, NM(88), SITE(75318))) - 0.5))}; invoke(t112168, NM(900), SITE(75319), t112169, uint32_t(2)); }); }), ({ const Value t112171 = e_51815; ({ const Value t112172[] = {({ Value t112173 = get(S37_51811, NM(0), SITE(75320)); add(t112173, (truthy(double(i32(i_51819) & i32(1.0))) ? F6_51817 : Value((-num(F6_51817))))); }), Value((num(get(S37_51811, NM(88), SITE(75321))) - 0.9))}; invoke(t112171, NM(900), SITE(75322), t112172, uint32_t(2)); }); })}; invoke(t112166, NM(240), SITE(75323), t112167, uint32_t(2)); }); })});
(void)({ const double t112175 = (({ Value t112174 = get(d_51814, NM(0), SITE(75324)); less(t112174, get(e_51815, NM(0), SITE(75325)), 0); }) ? 1.0 : (-1.0)); set(d_51814, NM(96), Value(t112175), SITE(75326)); t112175; });
(void)({ const double t112176 = (-num(get(d_51814, NM(96), SITE(75327)))); set(e_51815, NM(96), Value(t112176), SITE(75328)); t112176; });
}
} }
(void)(co_await Each{({ const Value t112177 = S37_51811; ({ const Value t112178[] = {Value(function(w7983, "", 0, {q2_51818}, 2))}; invoke(t112177, NM(917), SITE(75329), t112178, uint32_t(1)); }); })});
(void)({ const double t112180 = ({ const double t112179 = 0.0; set(e_51815, NM(740), Value(t112179), SITE(75330)); t112179; }); set(d_51814, NM(740), Value(t112180), SITE(75331)); t112180; });
(void)({ const bool t112182 = ({ const bool t112181 = false; set(e_51815, NM(905), Value(t112181), SITE(75332)); t112181; }); set(d_51814, NM(905), Value(t112182), SITE(75333)); t112182; });
(void)(co_await Each{({ const Value t112183 = S37_51811; ({ const Value t112184[] = {({ const Value t112185 = a2_51812; ({ const Value t112186[] = {Value(1.0)}; invoke(t112185, NM(906), SITE(75334), t112186, uint32_t(1)); }); }), ({ const Value t112187 = b_51813; ({ const Value t112188[] = {Value((-1.0))}; invoke(t112187, NM(906), SITE(75335), t112188, uint32_t(1)); }); })}; invoke(t112183, NM(240), SITE(75336), t112184, uint32_t(2)); }); })});
co_return undefined;
}
Value w7982(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7982(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll4 32891
static Sleeper g7993(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_51848 = c.fn->held_()[0]; const Value b_51849 = c.fn->held_()[1]; const Value S37_51846 = c.fn->held_()[2]; Value x_51851 = c[0]; Value end_51852 = c[1]; 
(void)({ const Value t112433 = TX(1840); set(a2_51848, NM(438), t112433, SITE(75514)); t112433; });
(void)({ const Value t112434 = TX(1840); set(a2_51848, NM(95), t112434, SITE(75515)); t112434; });
double dir_51853 = (less(x_51851, get(a2_51848, NM(0), SITE(75516)), 0) ? (-1.0) : 1.0);
(void)({ const double t112436 = ({ const double t112435 = dir_51853; set(b_51849, NM(96), Value(t112435), SITE(75517)); t112435; }); set(a2_51848, NM(96), Value(t112436), SITE(75518)); t112436; });
while ((((num(x_51851) - num(get(a2_51848, NM(0), SITE(75519)))) * dir_51853) > 0.0)) {
{
Value dt_51854 = (co_await Rest{undefined});
if (truthy(({ const Value t112437 = get(S37_51846, NM(854), SITE(75520)); ({ const Value t112438[] = {add(get(a2_51848, NM(0), SITE(75521)), Value((dir_51853 * 1.2))), get(a2_51848, NM(88), SITE(75522)), get(a2_51848, NM(0), SITE(75523)), get(a2_51848, NM(88), SITE(75524))}; invoke(t112437, NM(923), SITE(75525), t112438, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t112439 = a2_51848; const Value t112441 = get(t112439, NM(0), SITE(75526)); const Value t112442 = add(t112441, Value(((dir_51853 * 3.4) * num(dt_51854)))); set(t112439, NM(0), t112442, SITE(75527)); t112442; });
(void)({ const Value t112443 = add(get(a2_51848, NM(0), SITE(75528)), Value((dir_51853 * 0.1))); set(b_51849, NM(0), t112443, SITE(75529)); t112443; });
}
}
co_return undefined;
}
Value w7993(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7993(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33531
static Sleeper g8058(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_52026 = c[0]; 
(void)({ const Value t113734 = S37_52026; ({ const Value t113735[] = {TX(930), get(S37_52026, NM(0), SITE(76420)), add(get(S37_52026, NM(88), SITE(76421)), Value(0.05)), made(SHAPE(183), {TX(6489)})}; invoke(t113734, NM(909), SITE(76422), t113735, uint32_t(4)); }); });
Value a2_52027 = ({ const Value t113736 = S37_52026; ({ const Value t113737[] = {TX(675), TX(35)}; invoke(t113736, NM(902), SITE(76423), t113737, uint32_t(2)); }); }); Value b_52028 = ({ const Value t113738 = S37_52026; ({ const Value t113739[] = {TX(675), TX(35)}; invoke(t113738, NM(902), SITE(76424), t113739, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t113740 = S37_52026; ({ const Value t113741[] = {({ const Value t113742 = a2_52027; ({ const Value t113743[] = {Value((num(get(S37_52026, NM(0), SITE(76425))) - 0.7)), get(S37_52026, NM(88), SITE(76426))}; invoke(t113742, NM(900), SITE(76427), t113743, uint32_t(2)); }); }), ({ const Value t113744 = b_52028; ({ const Value t113745[] = {add(get(S37_52026, NM(0), SITE(76428)), Value(0.9)), get(S37_52026, NM(88), SITE(76429))}; invoke(t113744, NM(900), SITE(76430), t113745, uint32_t(2)); }); })}; invoke(t113740, NM(240), SITE(76431), t113741, uint32_t(2)); }); })});
(void)({ const Value t113747 = ({ const Value t113746 = TX(1207); set(b_52028, NM(438), t113746, SITE(76432)); t113746; }); set(a2_52027, NM(438), t113747, SITE(76433)); t113747; });
(void)({ const double t113748 = (-1.0); set(b_52028, NM(96), Value(t113748), SITE(76434)); t113748; });
(void)(co_await Each{({ const Value t113749 = S37_52026; ({ const Value t113750[] = {({ const Value t113751 = a2_52027; ({ const Value t113752[] = {TX(1207), ({ const Value t113753 = S37_52026; ({ const Value t113754[] = {Value(20.0), Value(45.0)}; invoke(t113753, NM(97), SITE(76435), t113754, uint32_t(2)); }); })}; invoke(t113751, NM(904), SITE(76436), t113752, uint32_t(2)); }); }), ({ const Value t113755 = b_52028; ({ const Value t113756[] = {TX(1207), Value(20.0)}; invoke(t113755, NM(904), SITE(76437), t113756, uint32_t(2)); }); })}; invoke(t113749, NM(240), SITE(76438), t113750, uint32_t(2)); }); })});
(void)({ const double t113757 = 0.0; set(a2_52027, NM(438), Value(t113757), SITE(76439)); t113757; });
(void)(co_await Each{({ const Value t113758 = a2_52027; ({ const Value t113759[] = {TX(620), Value(1.4)}; invoke(t113758, NM(904), SITE(76440), t113759, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113760 = a2_52027; ({ const Value t113761[] = {TX(460), Value(3.0)}; invoke(t113760, NM(904), SITE(76441), t113761, uint32_t(2)); }); })});
(void)({ const double t113762 = 0.0; set(b_52028, NM(438), Value(t113762), SITE(76442)); t113762; });
(void)(co_await Each{({ const Value t113763 = S37_52026; ({ const Value t113764[] = {({ const Value t113765 = a2_52027; ({ const Value t113766[] = {Value(1.0)}; invoke(t113765, NM(906), SITE(76443), t113766, uint32_t(1)); }); }), ({ const Value t113767 = b_52028; ({ const Value t113768[] = {Value(1.0)}; invoke(t113767, NM(906), SITE(76444), t113768, uint32_t(1)); }); })}; invoke(t113763, NM(240), SITE(76445), t113764, uint32_t(2)); }); })});
co_return undefined;
}
Value w8058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear 34984
Value w8162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t114898(({ Arr* t114899 = array(1); spread(t114899, get(self, NM(2730), SITE(77470))); Value{t114899}; })); t114898.next();) { Value S37_52361 = t114898.now();
(void)({ const Value t114900 = self; ({ const Value t114901[] = {S37_52361}; invoke(t114900, NM(65), SITE(77471), t114901, uint32_t(1)); }); });
}
(void)({ const Value t114903 = ({ const Value t114902 = null; set(self, NM(398), t114902, SITE(77472)); t114902; }); set(self, NM(2733), t114903, SITE(77473)); t114903; });
(void)({ const Value t114904 = Value(array()); set(self, NM(37), t114904, SITE(77474)); t114904; });
(void)({ const Value t114905 = get(self, NM(2728), SITE(77475)); invoke(t114905, NM(161), SITE(77476), nullptr, uint32_t(0)); });
(void)({ const double t114906 = 0.0; set(get(self, NM(906), SITE(77477)), NM(7), Value(t114906), SITE(77478)); t114906; });
return undefined;
}
// function 35075
Value w8179(const Call& c) { (void)c;   const Value H6_52406 = c.fn->held_()[0];  Value p_52418 = c[0]; 
return element(H6_52406, get(p_52418, NM(1), SITE(77643)));
}
// at14 35252
Value w8223(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_52576 = c.fn->held_()[0]; const Value K_52574 = c.fn->held_()[1]; const Value out9_52575 = c.fn->held_()[2];  Value a2_52578 = c[0]; 
if (truthy(({ const Value t115429 = ({ const Value t115427 = ({ const Value t115426 = get(a2_52578, NM(933), SITE(77942)); truthy(t115426) ? t115426 : get(a2_52578, NM(910), SITE(77943)); }); truthy(t115427) ? t115427 : get(a2_52578, NM(410), SITE(77944)); }); truthy(t115429) ? t115429 : ({ const Value t115428 = get(a2_52578, NM(959), SITE(77945)); !truthy(t115428) ? t115428 : Value(less(get(a2_52578, NM(88), SITE(77946)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_52579 = ({ Value t115430 = get(P14_52576, NM(64), SITE(77947)); add(t115430, get(a2_52578, NM(0), SITE(77948))); }); double m3_52580 = ({ Value t115432 = get(K_52574, NM(166), SITE(77949)); (num(t115432) / num(({ Value t115431 = get(a2_52578, NM(88), SITE(77950)); add(t115431, get(K_52574, NM(257), SITE(77951))); }))); }); Value x_52581 = ({ const Value t115433 = K_52574; ({ const Value t115434[] = {X_52579, get(a2_52578, NM(88), SITE(77952))}; invoke(t115433, NM(268), SITE(77953), t115434, uint32_t(2)); }); }); Value y_52582 = ({ const Value t115435 = K_52574; ({ const Value t115436[] = {({ Value t115440 = ({ const Value t115437 = get(K_52574, NM(101), SITE(77954)); ({ const Value t115438[] = {X_52579}; invoke(t115437, NM(344), SITE(77955), t115438, uint32_t(1)); }); }); add(t115440, ({ const Value t115439 = get(a2_52578, NM(616), SITE(77956)); truthy(t115439) ? t115439 : Value(0.0); })); }), get(a2_52578, NM(88), SITE(77957))}; invoke(t115435, NM(269), SITE(77958), t115436, uint32_t(2)); }); });
if ((less(x_52581, Value(({ double t115442 = (num(get(get(K_52574, NM(212), SITE(77959)), NM(0), SITE(77960))) - 60.0); (t115442 - (num(({ const Value t115441 = get(a2_52578, NM(271), SITE(77961)); truthy(t115441) ? t115441 : Value(0.0); })) * m3_52580)); })), 0) || less(x_52581, ({ Value t115444 = add(get(K_52574, NM(272), SITE(77962)), Value(60.0)); add(t115444, Value((num(({ const Value t115443 = get(a2_52578, NM(271), SITE(77963)); truthy(t115443) ? t115443 : Value(0.0); })) * m3_52580))); }), 1))) {
return undefined;
}
(void)({ const Value t115445 = out9_52575; ({ const Value t115446[] = {listed({Value(({ Value t115448 = get(a2_52578, NM(88), SITE(77964)); (num(t115448) - num(({ const Value t115447 = get(a2_52578, NM(2501), SITE(77965)); truthy(t115447) ? t115447 : Value(0.0); }))); })), Value(function(w8224, "", 0, {K_52574, a2_52578, x_52581, y_52582, Value(m3_52580), self}, 2))})}; invoke(t115445, NM(5), SITE(77966), t115446, uint32_t(1)); }); });
return undefined;
}
// cone 35536
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value K_52895 = c[0]; Value a2_52896 = c[1]; Value x_52897 = c[2]; Value y_52898 = c[3]; Value m3_52899 = c[4]; Value t_52900 = c[5]; Value line8_52901 = c[6]; 
return ({ const Value t115828 = ({ const Value t115827[] = {K_52895, a2_52896, x_52897, y_52898, m3_52899, line8_52901}; call(G.pen2_1046, undefined, t115827, uint32_t(6)); }); ({ const Value t115829[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t115830[] = {TX(6550)}; call(t_52900, undefined, t115830, uint32_t(1)); })}; invoke(t115828, NM(250), SITE(78147), t115829, uint32_t(2)); }); });
}
// propeller 36000
Value w8320(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53222 = c[0]; Value x_53223 = c[1]; Value y_53224 = c[2]; Value m3_53225 = c[3]; Value d_53226 = c[4]; Value o_53227 = c[5]; 
double k_53228 = Jmax(num(m3_53225), 0.8);
(void)({ const Value t116530 = c2_53222; invoke(t116530, NM(54), SITE(78646), nullptr, uint32_t(0)); });
(void)({ const Value t116531 = c2_53222; ({ const Value t116532[] = {x_53223, y_53224}; invoke(t116531, NM(165), SITE(78647), t116532, uint32_t(2)); }); });
(void)({ const Value t116533 = c2_53222; ({ const Value t116534[] = {Value((num(d_53226) * k_53228)), Value(k_53228)}; invoke(t116533, NM(137), SITE(78648), t116534, uint32_t(2)); }); });
(void)({ const Value t116535 = get(o_53227, NM(205), SITE(78649)); set(c2_53222, NM(140), t116535, SITE(78650)); t116535; });
(void)({ const double t116536 = (0.7 / k_53228); set(c2_53222, NM(144), Value(t116536), SITE(78651)); t116536; });
(void)({ const Value t116537 = get(o_53227, NM(205), SITE(78652)); set(c2_53222, NM(49), t116537, SITE(78653)); t116537; });
(void)({ const Value t116538 = c2_53222; invoke(t116538, NM(141), SITE(78654), nullptr, uint32_t(0)); });
for (Walk t116539(listed({Value(2.5), Value(0.4)})); t116539.next();) { Value e_53229 = t116539.now();
{
(void)({ const Value t116540 = c2_53222; ({ const Value t116541[] = {add(e_53229, Value(0.28)), Value(1.25)}; invoke(t116540, NM(148), SITE(78655), t116541, uint32_t(2)); }); });
(void)({ const Value t116542 = c2_53222; ({ const Value t116543[] = {e_53229, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU19_1052)}; invoke(t116542, NM(158), SITE(78656), t116543, uint32_t(5)); }); });
}
}
(void)({ const Value t116544 = c2_53222; invoke(t116544, NM(143), SITE(78657), nullptr, uint32_t(0)); });
(void)({ const Value t116545 = c2_53222; invoke(t116545, NM(141), SITE(78658), nullptr, uint32_t(0)); });
(void)({ const Value t116546 = c2_53222; ({ const Value t116547[] = {Value(2.5), Value(0.5)}; invoke(t116546, NM(148), SITE(78659), t116547, uint32_t(2)); }); });
(void)({ const Value t116548 = c2_53222; ({ const Value t116549[] = {Value(2.5), Value(1.2)}; invoke(t116548, NM(147), SITE(78660), t116549, uint32_t(2)); }); });
(void)({ const Value t116550 = c2_53222; ({ const Value t116551[] = {Value(0.8), Value(0.5)}; invoke(t116550, NM(148), SITE(78661), t116551, uint32_t(2)); }); });
(void)({ const Value t116552 = c2_53222; ({ const Value t116553[] = {Value(0.4), Value(1.2)}; invoke(t116552, NM(147), SITE(78662), t116553, uint32_t(2)); }); });
(void)({ const Value t116554 = c2_53222; invoke(t116554, NM(145), SITE(78663), nullptr, uint32_t(0)); });
(void)({ const Value t116557 = ({ const Value t116555 = o_53227; ({ const Value t116556[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t116555, NM(156), SITE(78664), t116556, uint32_t(1)); }); }); set(c2_53222, NM(49), t116557, SITE(78665)); t116557; });
(void)({ const Value t116558 = c2_53222; invoke(t116558, NM(141), SITE(78666), nullptr, uint32_t(0)); });
(void)({ const Value t116559 = c2_53222; ({ const Value t116560[] = {Value(3.3), Value(0.3)}; invoke(t116559, NM(148), SITE(78667), t116560, uint32_t(2)); }); });
(void)({ const Value t116561 = c2_53222; ({ const Value t116562[] = {Value(3.4), Value((-0.35))}; invoke(t116561, NM(147), SITE(78668), t116562, uint32_t(2)); }); });
(void)({ const Value t116563 = c2_53222; ({ const Value t116564[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t116563, NM(329), SITE(78669), t116564, uint32_t(4)); }); });
(void)({ const Value t116565 = c2_53222; ({ const Value t116566[] = {Value(1.3), Value((-1.2))}; invoke(t116565, NM(147), SITE(78670), t116566, uint32_t(2)); }); });
(void)({ const Value t116567 = c2_53222; ({ const Value t116568[] = {Value((-0.6)), Value((-1.2))}; invoke(t116567, NM(147), SITE(78671), t116568, uint32_t(2)); }); });
(void)({ const Value t116569 = c2_53222; ({ const Value t116570[] = {Value((-3.4)), Value((-0.45))}; invoke(t116569, NM(147), SITE(78672), t116570, uint32_t(2)); }); });
(void)({ const Value t116571 = c2_53222; ({ const Value t116572[] = {Value((-4.3)), Value((-1.75))}; invoke(t116571, NM(147), SITE(78673), t116572, uint32_t(2)); }); });
(void)({ const Value t116573 = c2_53222; ({ const Value t116574[] = {Value((-4.75)), Value((-1.75))}; invoke(t116573, NM(147), SITE(78674), t116574, uint32_t(2)); }); });
(void)({ const Value t116575 = c2_53222; ({ const Value t116576[] = {Value((-4.4)), Value((-0.05))}; invoke(t116575, NM(147), SITE(78675), t116576, uint32_t(2)); }); });
(void)({ const Value t116577 = c2_53222; ({ const Value t116578[] = {Value((-1.0)), Value(0.6)}; invoke(t116577, NM(147), SITE(78676), t116578, uint32_t(2)); }); });
(void)({ const Value t116579 = c2_53222; ({ const Value t116580[] = {Value(2.4), Value(0.6)}; invoke(t116579, NM(147), SITE(78677), t116580, uint32_t(2)); }); });
(void)({ const Value t116581 = c2_53222; invoke(t116581, NM(146), SITE(78678), nullptr, uint32_t(0)); });
(void)({ const Value t116582 = c2_53222; invoke(t116582, NM(143), SITE(78679), nullptr, uint32_t(0)); });
(void)({ const Value t116583 = c2_53222; invoke(t116583, NM(145), SITE(78680), nullptr, uint32_t(0)); });
(void)({ const Value t116586 = ({ const Value t116584 = o_53227; ({ const Value t116585[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t116584, NM(156), SITE(78681), t116585, uint32_t(1)); }); }); set(c2_53222, NM(49), t116586, SITE(78682)); t116586; });
(void)({ const Value t116587 = c2_53222; invoke(t116587, NM(141), SITE(78683), nullptr, uint32_t(0)); });
(void)({ const Value t116588 = c2_53222; ({ const Value t116589[] = {Value(1.7), Value((-0.5))}; invoke(t116588, NM(148), SITE(78684), t116589, uint32_t(2)); }); });
(void)({ const Value t116590 = c2_53222; ({ const Value t116591[] = {Value(1.2), Value((-1.05))}; invoke(t116590, NM(147), SITE(78685), t116591, uint32_t(2)); }); });
(void)({ const Value t116592 = c2_53222; ({ const Value t116593[] = {Value((-0.7)), Value((-1.05))}; invoke(t116592, NM(147), SITE(78686), t116593, uint32_t(2)); }); });
(void)({ const Value t116594 = c2_53222; ({ const Value t116595[] = {Value((-1.0)), Value((-0.5))}; invoke(t116594, NM(147), SITE(78687), t116595, uint32_t(2)); }); });
(void)({ const Value t116596 = c2_53222; invoke(t116596, NM(146), SITE(78688), nullptr, uint32_t(0)); });
(void)({ const Value t116597 = c2_53222; invoke(t116597, NM(143), SITE(78689), nullptr, uint32_t(0)); });
(void)({ const Value t116600 = ({ const Value t116598 = o_53227; ({ const Value t116599[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t116598, NM(156), SITE(78690), t116599, uint32_t(1)); }); }); set(c2_53222, NM(49), t116600, SITE(78691)); t116600; });
(void)({ const Value t116601 = c2_53222; ({ const Value t116602[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t116601, NM(243), SITE(78692), t116602, uint32_t(4)); }); });
(void)({ const Value t116603 = c2_53222; ({ const Value t116604[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t116603, NM(243), SITE(78693), t116604, uint32_t(4)); }); });
(void)({ const double t116605 = 0.5; set(c2_53222, NM(163), Value(t116605), SITE(78694)); t116605; });
(void)({ const Value t116606 = c2_53222; invoke(t116606, NM(141), SITE(78695), nullptr, uint32_t(0)); });
(void)({ const Value t116607 = c2_53222; ({ const Value t116608[] = {Value(3.5), Value((-1.0))}; invoke(t116607, NM(148), SITE(78696), t116608, uint32_t(2)); }); });
(void)({ const Value t116609 = c2_53222; ({ const Value t116610[] = {Value(3.5), Value(1.0)}; invoke(t116609, NM(147), SITE(78697), t116610, uint32_t(2)); }); });
(void)({ const Value t116611 = c2_53222; invoke(t116611, NM(145), SITE(78698), nullptr, uint32_t(0)); });
(void)({ const double t116612 = 1.0; set(c2_53222, NM(163), Value(t116612), SITE(78699)); t116612; });
(void)({ const Value t116613 = c2_53222; invoke(t116613, NM(61), SITE(78700), nullptr, uint32_t(0)); });
if (less(get(o_53227, NM(189), SITE(78701)), Value(0.1), 1)) {
(void)({ const Value t116614[] = {c2_53222, x_53223, y_53224, o_53227}; call(G.blink_1055, undefined, t116614, uint32_t(4)); });
}
return undefined;
}
// constructor 36943
Value w8336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53319 = c[0]; 
(void)({ const Value t116916 = w_53319; set(self, NM(30), t116916, SITE(78898)); t116916; });
(void)({ const Value t116917 = null; set(self, NM(104), t116917, SITE(78899)); t116917; });
(void)({ const double t116918 = 0.0; set(self, NM(64), Value(t116918), SITE(78900)); t116918; });
(void)({ const double t116919 = 0.0; set(self, NM(150), Value(t116919), SITE(78901)); t116919; });
(void)({ const Value t116920 = construct(global(NM(375), SITE(78902)), nullptr, uint32_t(0)); set(self, NM(770), t116920, SITE(78903)); t116920; });
(void)({ const Value t116921 = construct(global(NM(375), SITE(78904)), nullptr, uint32_t(0)); set(self, NM(840), t116921, SITE(78905)); t116921; });
(void)({ const Value t116922 = construct(global(NM(375), SITE(78906)), nullptr, uint32_t(0)); set(self, NM(781), t116922, SITE(78907)); t116922; });
(void)({ const double t116923 = 0.0; set(self, NM(1431), Value(t116923), SITE(78908)); t116923; });
(void)({ const double t116924 = 0.0; set(self, NM(189), Value(t116924), SITE(78909)); t116924; });
return self;
}
// soon2 37034
Value w8349(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_53385 = c.fn->held_()[0]; const Value v_53386 = c.fn->held_()[1]; const Value len_53387 = c.fn->held_()[2]; const Value cars6_53388 = c.fn->held_()[3];  Value X_53397 = c[0]; Value own8_53398 = c[1]; 
Box* t_53399 = box(Value(99.0));

if (!equal(own8_53398, get(self, NM(459), SITE(79141)))) {
(void)f8350((({ double t117155 = ({ double t117154 = (num(X_53397) - num(s2_53385)); (t117154 * Jsign(num(({ const Value t117153 = v_53386; truthy(t117153) ? t117153 : Value(1.0); })))); }); (t117155 - (num(len_53387) / 2.0)); }) - 1.2), Value(std::fabs(num(v_53386))), len_53387, t_53399);
}
for (Walk t117156(cars6_53388); t117156.next();) { Value o_53405 = t117156.now();
if (((!truthy(get(o_53405, NM(502), SITE(79142))) && equal(Value((less(get(o_53405, NM(96), SITE(79143)), Value(0.0), 1) && less(({ const Value t117157 = get(o_53405, NM(6), SITE(79144)); truthy(t117157) ? t117157 : Value(0.0); }), Value((-0.5)), 1))), own8_53398)) && (std::fabs((num(get(o_53405, NM(64), SITE(79145))) - num(X_53397))) < 420.0))) {
(void)({ double t117160 = (({ double t117159 = ({ double t117158 = (num(X_53397) - num(get(o_53405, NM(64), SITE(79146)))); (t117158 * num(get(o_53405, NM(96), SITE(79147)))); }); (t117159 - (num(get(o_53405, NM(11), SITE(79148))) / 2.0)); }) - 1.2); Value t117161 = get(o_53405, NM(150), SITE(79149)); f8350(t117160, t117161, get(o_53405, NM(11), SITE(79150)), t_53399); });
}
}
return t_53399->v;
}
// function 37134
Value w8359(const Call& c) { (void)c;   const Value K_53445 = c.fn->held_()[0]; const double X_53448 = num(c.fn->held_()[1]); const Value g_53447 = c.fn->held_()[2];   
return f1471(K_53445, X_53448, g_53447);
}
// wear2 38703
Value w8409(const Call& c) { Globals& G = *now_; (void)c;     Value i_53682 = c[0]; Value v_53683 = c[1]; 
(void)({ const Value t117618 = v_53683; put(G.mine2_1125, i_53682, t117618); t117618; });
return undefined;
}
// kitOf2 41706
Value w8430(const Call& c) { (void)c;     Value L3_53763 = c[0]; Value ax2_53764 = c[1]; 
return ({ const Value t117810 = L3_53763; !truthy(t117810) ? t117810 : ({ const Value t117808 = ({ const Value t117806 = Value(array()); ({ const Value t117807[] = {L3_53763}; invoke(t117806, NM(366), SITE(79510), t117807, uint32_t(1)); }); }); ({ const Value t117809[] = {Value(function(w8431, "", 1, {ax2_53764}, 2))}; invoke(t117808, NM(41), SITE(79511), t117809, uint32_t(1)); }); }); });
}
// box 43254
Value w8495(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1382;
}
// clutch 43262
Value w8503(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1358;
}
// wallfan 43302
Value w8543(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1378;
}
// function 43560
Value w8605(const Call& c) { Globals& G = *now_; (void)c;   const double S03_54021 = num(c.fn->held_()[0]); const Value someLane_54035 = c.fn->held_()[1]; const Value on13_54044 = c.fn->held_()[2]; const Value area5_54027 = c.fn->held_()[3]; const Value w_54019 = c.fn->held_()[4]; const Value free4_54029 = c.fn->held_()[5]; const Value N8_54022 = c.fn->held_()[6]; const Value out9_54018 = c.fn->held_()[7];  Value h4_54106 = c[0]; 
double X_54107 = (S03_54021 + (5.0 * num(({ const Value t118492[] = {Value((1.0 + (9.0 * num(({ const Value t118493[] = {Value(0.0)}; call(h4_54106, undefined, t118493, uint32_t(1)); })))))}; call(G.floor4_1186, undefined, t118492, uint32_t(1)); })))); double o_54108 = ({ double t118498 = f8601(Value(X_54107), ({ const Value t118494[] = {Value(1.0)}; call(h4_54106, undefined, t118494, uint32_t(1)); }), w_54019); (t118498 + ({ double t118497 = (less(({ const Value t118495[] = {Value(2.0)}; call(h4_54106, undefined, t118495, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t118497 * (1.25 + (0.3 * num(({ const Value t118496[] = {Value(3.0)}; call(h4_54106, undefined, t118496, uint32_t(1)); }))))); })); }); double a2_54109 = (0.3 + (0.4 * num(({ const Value t118499[] = {Value(4.0)}; call(h4_54106, undefined, t118499, uint32_t(1)); })))); double b_54110 = (0.25 + (0.3 * num(({ const Value t118500[] = {Value(5.0)}; call(h4_54106, undefined, t118500, uint32_t(1)); }))));
if (truthy(f8603(Value((X_54107 - 2.0)), Value((X_54107 + 2.0)), free4_54029, N8_54022))) {
(void)f8591(listed({listed({Value((X_54107 - a2_54109)), Value((o_54108 - b_54110))}), listed({Value((X_54107 + (a2_54109 * 0.8))), Value((o_54108 - (b_54110 * 0.9)))}), listed({Value((X_54107 + a2_54109)), Value((o_54108 + (b_54110 * 0.8)))}), listed({Value((X_54107 - (a2_54109 * 0.7))), Value((o_54108 + b_54110))})}), Value(0.66), undefined, out9_54018);
}
return undefined;
}
// fog 44313
Value w8687(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54752 = c[0]; Value seed2_54753 = c[1]; Value ph_54754 = c[2]; 
Value s2_54755 = ({ const Value t119481[] = {seed2_54753, Value(5.0)}; call(G.hash_29, undefined, t119481, uint32_t(2)); }); Value s22_54756 = ({ const Value t119482[] = {seed2_54753, Value(6.0)}; call(G.hash_29, undefined, t119482, uint32_t(2)); });
return Value(function(w8688, "", 2, {s2_54755, ph_54754, s22_54756, W8_54752}, 2));
}
// function 44357
Value w8696(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_54825 = c.fn->held_()[0]; const Value s1_54826 = c.fn->held_()[1]; const Value ph_54819 = c.fn->held_()[2]; const double ca_54822 = num(c.fn->held_()[3]); const double sa_54823 = num(c.fn->held_()[4]); const Value k_54824 = c.fn->held_()[5]; const Value s2_54818 = c.fn->held_()[6];  Value U2_54827 = c[0]; Value Z6_54828 = c[1]; Value lod_54829 = c[2]; 
Value m3_54830 = ({ const Value t119551[] = {add(Value((num(U2_54827) * 0.12)), s0_54825), ({ Value t119552 = add(Value((num(Z6_54828) * 0.12)), s1_54826); add(t119552, Value((num(ph_54819) * 0.003))); })}; call(G.fb_1220, undefined, t119551, uint32_t(2)); }); Value n3_54831 = ({ const Value t119553[] = {add(Value((num(U2_54827) * 0.5)), s1_54826), Value((num(Z6_54828) * 0.5))}; call(G.fb_1220, undefined, t119553, uint32_t(2)); }); double X_54832 = (({ double t119556 = ({ double t119555 = ({ double t119554 = (num(U2_54827) * ca_54822); (t119554 + (num(Z6_54828) * sa_54823)); }); (t119555 + (0.16 * num(m3_54830))); }); (t119556 + (0.06 * num(n3_54831))); }) * num(k_54824)); double Y_54833 = (({ double t119558 = (({ double t119557 = ((-num(U2_54827)) * sa_54823); (t119557 + (num(Z6_54828) * ca_54822)); }) * 0.62); (t119558 + (0.16 * num(m3_54830))); }) * num(k_54824));
double best2_54834 = 0.0; double foot7_54835 = 9.0;
double i_54836 = std::floor(X_54832); double j_54837 = std::floor(Y_54833);
{ double e_54839 = (-1.0);
for (; (e_54839 < 2.0); (e_54839 = (e_54839 + 1.0))) {
{ double q2_54840 = (-1.0);
for (; (q2_54840 < 2.0); (q2_54840 = (q2_54840 + 1.0))) {
{
double cx_54841 = ({ double t119562 = ((i_54836 + q2_54840) + 0.5); (t119562 + (0.62 * (num(({ const Value t119561[] = {s2_54818, Value(41.0), Value((i_54836 + q2_54840)), Value((j_54837 + e_54839))}; call(G.hash_29, undefined, t119561, uint32_t(4)); })) - 0.5))); }); double cy_54842 = ({ double t119564 = ((j_54837 + e_54839) + 0.5); (t119564 + (0.62 * (num(({ const Value t119563[] = {s2_54818, Value(42.0), Value((i_54836 + q2_54840)), Value((j_54837 + e_54839))}; call(G.hash_29, undefined, t119563, uint32_t(4)); })) - 0.5))); }); double R3_54843 = (0.46 + (0.22 * num(({ const Value t119565[] = {s2_54818, Value(43.0), Value((i_54836 + q2_54840)), Value((j_54837 + e_54839))}; call(G.hash_29, undefined, t119565, uint32_t(4)); })))); double d_54844 = ((Jpow((X_54832 - cx_54841), 2.0) + Jpow((Y_54833 - cy_54842), 2.0)) / (R3_54843 * R3_54843));
if ((d_54844 < foot7_54835)) {
(void)(foot7_54835 = d_54844);
}
double h4_54845 = (1.0 - d_54844);
if ((h4_54845 > 0.0)) {
(void)(best2_54834 = Jmax(best2_54834, (R3_54843 * std::sqrt(h4_54845))));
}
}
} }
} }
Value thick_54838 = ({ const Value t119566[] = {({ Value t119568 = ({ const Value t119567[] = {add(Value((num(U2_54827) * 0.1)), s1_54826), add(Value((num(Z6_54828) * 0.1)), s0_54825)}; call(G.fb_1220, undefined, t119567, uint32_t(2)); }); add(t119568, Value((0.3 * num(n3_54831)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_28, undefined, t119566, uint32_t(3)); });
(void)(G.A_1222 = ({ const Value t119569[] = {Value((num(thick_54838) * (0.86 + (0.2 * num(m3_54830)))))}; call(G.clamp_25, undefined, t119569, uint32_t(1)); }));
(void)(G.H2_1223 = Value((((0.42 * best2_54834) * num(lod_54829)) * num(thick_54838))));
(void)(G.O_1224 = ({ const Value t119570[] = {Value(({ double t119573 = ({ double t119572 = (0.3 + ((0.42 * num(({ const Value t119571[] = {Value(foot7_54835), Value(0.45), Value(1.5)}; call(G.ease_28, undefined, t119571, uint32_t(3)); }))) * num(lod_54829))); (t119572 - (0.16 * best2_54834)); }); (t119573 + (0.3 * num(m3_54830))); }))}; call(G.clamp_25, undefined, t119570, uint32_t(1)); }));
return undefined;
}
// heavenOf 45330
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value w_55114 = c[0]; 
Value h4_55115 = ({ const Value t120208 = G.heavens2_1281; ({ const Value t120209[] = {w_55114}; invoke(t120208, NM(159), SITE(80648), t120209, uint32_t(1)); }); });
if (!truthy(h4_55115)) {
(void)({ const Value t120210 = G.heavens2_1281; ({ const Value t120211[] = {w_55114, (h4_55115 = ({ const Value t120212[] = {w_55114}; construct(G.Heaven_1280, t120212, uint32_t(1)); }))}; invoke(t120210, NM(162), SITE(80649), t120211, uint32_t(2)); }); });
}
return h4_55115;
}
// launch 46226
Value w8791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55334 = c[0]; Value k_55335 = c[1]; 
Value R3_55336 = element(G.RATES2_1312, k_55335); Value r_55337 = get(self, NM(1251), SITE(81481)); Value z_55338 = ({ const Value t121092[] = {element(get(R3_55336, NM(88), SITE(81482)), 0.0), element(get(R3_55336, NM(88), SITE(81483)), 1.0), call(r_55337, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t121092, uint32_t(3)); }); double m3_55339 = ({ Value t121093 = get(K_55334, NM(166), SITE(81484)); (num(t121093) / num(add(z_55338, get(K_55334, NM(257), SITE(81485))))); }); Value L3_55340 = ({ Value t121097 = get(K_55334, NM(64), SITE(81486)); add(t121097, Value((({ Value t121096 = get(get(K_55334, NM(212), SITE(81487)), NM(0), SITE(81488)); (num(t121096) - num(({ const Value t121094 = K_55334; ({ const Value t121095[] = {get(K_55334, NM(64), SITE(81489)), z_55338}; invoke(t121094, NM(268), SITE(81490), t121095, uint32_t(2)); }); }))); }) / m3_55339))); }); Value Q_55341 = ({ Value t121101 = get(K_55334, NM(64), SITE(81491)); add(t121101, Value((({ Value t121100 = get(K_55334, NM(272), SITE(81492)); (num(t121100) - num(({ const Value t121098 = K_55334; ({ const Value t121099[] = {get(K_55334, NM(64), SITE(81493)), z_55338}; invoke(t121098, NM(268), SITE(81494), t121099, uint32_t(2)); }); }))); }) / m3_55339))); }); double W8_55342 = (num(Q_55341) - num(L3_55340)); double wd_55343 = (less(get(get(K_55334, NM(102), SITE(81495)), NM(245), SITE(81496)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_55344 = ({ const Value t121102 = get(get(K_55334, NM(103), SITE(81497)), NM(150), SITE(81498)); truthy(t121102) ? t121102 : Value(0.0); });
if (truthy(({ const Value t121104 = ({ const Value t121103 = get(K_55334, NM(393), SITE(81499)); !truthy(t121103) ? t121103 : get(R3_55336, NM(800), SITE(81500)); }); !truthy(t121104) ? t121104 : Value(less(z_55338, Value(45.0), 0)); }))) {
return null;
}
double sp_55345 = ({ double t121105 = Jmax(5.0, std::fabs(num(get(get(K_55334, NM(102), SITE(81501)), NM(245), SITE(81502))))); (t121105 * num(get(R3_55336, NM(166), SITE(81503)))); });
double rel_55346 = ((wd_55343 * sp_55345) - num(v_55344));
double s2_55347 = ((rel_55346 < 0.0) ? (-1.0) : 1.0);
(void)(rel_55346 = (s2_55347 * num(({ const Value t121106[] = {Value(std::fabs(rel_55346)), Value((W8_55342 / 13.0)), Value((W8_55342 / num(get(R3_55336, NM(811), SITE(81504)))))}; call(G.clamp_25, undefined, t121106, uint32_t(3)); }))));
Value X_55348 = ((s2_55347 < 0.0) ? add(Q_55341, Value(3.0)) : Value((num(L3_55340) - 3.0)));
Value e_55349 = made(SHAPE(1503), {k_55335, z_55338, X_55348, add(Value(rel_55346), v_55344), Value(rel_55346), Value(s2_55347), Value(wd_55343), Value(0.0), Value(({ double t121111 = (({ const Value t121107 = self; const Value t121109 = get(t121107, NM(97), SITE(81505)); const double t121110 = (num(t121109) + 1.0); set(t121107, NM(97), Value(t121110), SITE(81506)); t121110; }) * 7.0); (t121111 + double(i32((num(call(r_55337, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_55336, NM(800), SITE(81509))) ? Value(0.0) : ({ const Value t121112[] = {get(R3_55336, NM(2796), SITE(81507)), get(R3_55336, NM(2797), SITE(81508)), call(r_55337, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t121112, uint32_t(3)); })), call(r_55337, undefined, nullptr, uint32_t(0)), Value(({ double t121113 = (less(call(r_55337, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t121113 * (1.5 + (3.0 * num(call(r_55337, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t121114 = get(self, NM(168), SITE(81510)); ({ const Value t121115[] = {e_55349}; invoke(t121114, NM(5), SITE(81511), t121115, uint32_t(1)); }); });
return e_55349;
}
// dress 46801
Value w8831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55532 = c[0]; Value X_55533 = c[1]; Value K_55534 = c[2]; 
Value q2_55535 = ({ const Value t121949 = get(self, NM(529), SITE(82063)); truthy(t121949) ? t121949 : ({ const Value t121947 = self; ({ const Value t121948[] = {get(K_55534, NM(102), SITE(82064))}; invoke(t121947, NM(499), SITE(82065), t121948, uint32_t(1)); }); }); }); Value id_55536 = ({ const Value t121950 = get(o_55532, NM(1), SITE(82066)); !t121950.none() ? t121950 : Value(Jround((num(X_55533) / 25.0))); }); Value r_55537 = Value(function(w8832, "r", 1, {id_55536, self}, 2)); Value n3_55538 = id_55536;
Value g_55539 = ({ const Value t121951 = get(self, NM(1948), SITE(82067)); ({ const Value t121952[] = {n3_55538}; invoke(t121951, NM(159), SITE(82068), t121952, uint32_t(1)); }); });
if (({ Value t121953 = g_55539; equal(t121953, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1948), SITE(82069)), NM(160), SITE(82070)), Value(90.0), 1)) {
(void)({ const Value t121954 = get(self, NM(1948), SITE(82071)); ({ const Value t121955[] = {get(({ const Value t121957 = ({ const Value t121956 = get(self, NM(1948), SITE(82072)); invoke(t121956, NM(421), SITE(82073), nullptr, uint32_t(0)); }); invoke(t121957, NM(474), SITE(82074), nullptr, uint32_t(0)); }), NM(475), SITE(82075))}; invoke(t121954, NM(476), SITE(82076), t121955, uint32_t(1)); }); });
}
(void)(g_55539 = Value(((equal(get(o_55532, NM(95), SITE(82077)), TX(857)) && less(({ Value t121958 = get(q2_55535, NM(83), SITE(82078)); add(t121958, get(q2_55535, NM(209), SITE(82079))); }), Value(0.1), 1)) || ({ Value t121963 = ({ const Value t121959[] = {Value(1.0)}; call(r_55537, undefined, t121959, uint32_t(1)); }); less(t121963, Value((0.9 * ({ Value t121962 = ({ const Value t121960[] = {get(q2_55535, NM(103), SITE(82080)), Value(0.3), Value(0.75)}; call(G.ease_28, undefined, t121960, uint32_t(3)); }); Jmax(num(t121962), (0.7 * num(({ const Value t121961[] = {get(q2_55535, NM(83), SITE(82081)), Value(0.35), Value(0.9)}; call(G.ease_28, undefined, t121961, uint32_t(3)); })))); }))), 0); }))));
(void)(g_55539 = made(SHAPE(1506), {g_55539, get(q2_55535, NM(888), SITE(82082))}));
(void)({ const Value t121964 = get(self, NM(1948), SITE(82083)); ({ const Value t121965[] = {n3_55538, g_55539}; invoke(t121964, NM(162), SITE(82084), t121965, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t121967 = ({ const Value t121966 = get(g_55539, NM(426), SITE(82085)); !truthy(t121966) ? t121966 : Value(!truthy(get(o_55532, NM(311), SITE(82086)))); }); !truthy(t121967) ? t121967 : Value(!truthy(get(o_55532, NM(903), SITE(82087)))); }))) {
return null;
}
Value p_55540 = ({ Obj* t121968 = object(1); copyInto(t121968, o_55532); Value{t121968}; });
if (truthy(({ const Value t121969 = get(g_55539, NM(888), SITE(82088)); !truthy(t121969) ? t121969 : Value(!truthy(get(p_55540, NM(125), SITE(82089)))); }))) {
{
(void)({ const double t121970 = 3.0; set(p_55540, NM(125), Value(t121970), SITE(82090)); t121970; });
(void)({ const Value t121973 = ({ Value t121972 = listed({TX(66), TX(6336), TX(6685), TX(6686)}); element(t121972, double(i32((num(({ const Value t121971[] = {Value(2.0)}; call(r_55537, undefined, t121971, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_55540, NM(126), t121973, SITE(82091)); t121973; });
}
}
if (truthy(({ const Value t121975 = ({ const Value t121974 = get(o_55532, NM(311), SITE(82092)); truthy(t121974) ? t121974 : Value(equal(get(o_55532, NM(95), SITE(82093)), TX(648))); }); truthy(t121975) ? t121975 : Value(equal(get(o_55532, NM(95), SITE(82094)), TX(616))); }))) {
return p_55540;
}
if (truthy(({ const Value t121982 = ({ const bool t121980 = less(({ Value t121976 = get(q2_55535, NM(83), SITE(82095)); add(t121976, get(q2_55535, NM(209), SITE(82096))); }), Value(0.06), 1); !t121980 ? Value(t121980) : ({ const Value t121979 = ({ const Value t121977 = get(o_55532, NM(903), SITE(82097)); truthy(t121977) ? t121977 : Value(equal(get(o_55532, NM(95), SITE(82098)), TX(857))); }); truthy(t121979) ? t121979 : Value(less(({ const Value t121978[] = {Value(3.0)}; call(r_55537, undefined, t121978, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t121982) ? t121982 : Value(!truthy(({ const Value t121981 = get(o_55532, NM(10), SITE(82099)); !truthy(t121981) ? t121981 : Value(!equal(get(o_55532, NM(10), SITE(82100)), TX(614))); }))); }))) {
{
(void)({ const double t121983 = (less(get(q2_55535, NM(103), SITE(82101)), Value(0.27), 1) ? 2.0 : 1.0); set(p_55540, NM(130), Value(t121983), SITE(82102)); t121983; });
(void)({ const Value t121986 = ({ const Value t121984[] = {({ Value t121985 = get(q2_55535, NM(83), SITE(82103)); add(t121985, get(q2_55535, NM(209), SITE(82104))); }), Value(0.06), Value(0.16)}; call(G.ease_28, undefined, t121984, uint32_t(3)); }); set(p_55540, NM(350), t121986, SITE(82105)); t121986; });
(void)({ const Value t121989 = ({ Value t121988 = listed({TX(6687), TX(6688), TX(6689), TX(6690), TX(6691)}); element(t121988, double(i32((num(({ const Value t121987[] = {Value(4.0)}; call(r_55537, undefined, t121987, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_55540, NM(2241), t121989, SITE(82106)); t121989; });
}
}
(void)({ const Value t121990 = get(q2_55535, NM(103), SITE(82107)); set(p_55540, NM(245), t121990, SITE(82108)); t121990; });
return p_55540;
}
// fires 48326
Value w8966(const Call& c) { Globals& G = *now_; (void)c;     Value place8_56770 = c[0]; 
Value i_56771 = ({ const Value t124268[] = {place8_56770}; call(G.engineOf_162, undefined, t124268, uint32_t(1)); });
if (truthy(element(G.OWN5_1354, i_56771))) {
return element(G.OWN5_1354, i_56771);
}
const Value t124270 = listOf(({ const Value t124269 = element(G.ENGINES_1352, i_56771); truthy(t124269) ? t124269 : listed({Value(4.0), TX(1604)}); })); Value n3_56772 = element(t124270, 0.0); Value k_56773 = element(t124270, 1.0);
return ({ const Value t124272 = ({ Value t124271 = G.FIRES_1353; element(t124271, add(k_56773, n3_56772)); }); truthy(t124272) ? t124272 : TX(26); });
}
// function 48888
Value w9040(const Call& c) { (void)c;   const Value p_56992 = c.fn->held_()[0]; const Value r_56994 = c.fn->held_()[1];  const Value t125022 = listOf(c[0]); Value x_56995 = element(t125022, 0.0); Value y_56996 = element(t125022, 1.0); Value n3_56997 = c[1]; 
return ({ const Value t125023 = p_56992; ({ const Value t125024[] = {x_56995, y_56996, Value(function(w9041, "", 1, {n3_56997, r_56994}, 2))}; invoke(t125023, NM(410), SITE(84420), t125024, uint32_t(3)); }); });
}
// function 49059
Value w9054(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_57030 = c.fn->held_()[0]; const Value j_57032 = c.fn->held_()[1]; const Value o_57033 = c.fn->held_()[2];  Value p2_57034 = c[0]; 
Value y_57035 = add(Value((-num(get(G15_57030, NM(108), SITE(84451))))), j_57032); Value on13_57036 = get(o_57033, NM(311), SITE(84452)); Value t_57037 = ({ const Value t125088 = get(o_57033, NM(104), SITE(84453)); truthy(t125088) ? t125088 : Value(0.0); });
(void)({ const Value t125089 = p2_57034; ({ const Value t125090[] = {listed({listed({Value(2.38), add(y_57035, Value(0.8))}), listed({Value(3.8), add(y_57035, Value(0.74))}), listed({Value(3.8), add(y_57035, Value(0.99))}), listed({Value(2.38), add(y_57035, Value(1.02))})}), TX(5196), G.INK4_1401, Value(0.01)}; invoke(t125089, NM(584), SITE(84454), t125090, uint32_t(4)); }); });
(void)({ const Value t125091 = p2_57034; ({ const Value t125092[] = {glue({TX(6882), add(y_57035, Value(1.0)), TX(6883), add(y_57035, Value(1.09)), TX(6884), add(y_57035, Value(1.13)), TX(6885), add(y_57035, Value(1.13)), TX(6886), add(y_57035, Value(1.13)), TX(6887), add(y_57035, Value(1.13)), TX(6888), add(y_57035, Value(1.09)), TX(6889), add(y_57035, Value(1.0)), TX(3552)}), ({ const Value t125093 = p2_57034; ({ const Value t125094[] = {Value(0.0), add(y_57035, Value(1.0)), Value(0.0), add(y_57035, Value(1.13)), listed({Value(0.0), TX(6890)}), listed({Value(0.6), TX(204)}), listed({Value(1.0), TX(5311)})}; invoke(t125093, NM(201), SITE(84455), t125094, uint32_t(7)); }); }), G.INK4_1401, Value(0.012)}; invoke(t125091, NM(768), SITE(84456), t125092, uint32_t(4)); }); });
(void)({ const Value t125095 = p2_57034; ({ const Value t125096[] = {listed({listed({Value(2.38), add(y_57035, Value(1.012))}), listed({Value(3.81), add(y_57035, Value(1.012))})}), TX(6891), Value(0.01)}; invoke(t125095, NM(168), SITE(84457), t125096, uint32_t(3)); }); });
{ double n3_57038 = 0.0;
for (; (n3_57038 < 9.0); (n3_57038 = (n3_57038 + 1.0))) {
(void)({ const Value t125098 = p2_57034; ({ const Value t125099[] = {Value((2.44 + (n3_57038 * 0.163))), add(y_57035, Value(1.027)), Value(0.009), TX(1642), G.INK4_1401, Value(0.002)}; invoke(t125098, NM(94), SITE(84458), t125099, uint32_t(6)); }); });
} }
(void)({ const Value t125100 = p2_57034; ({ const Value t125101[] = {listed({listed({Value(2.46), add(y_57035, Value(1.112))}), listed({Value(3.72), add(y_57035, Value(1.112))})}), TX(6892), Value(0.008)}; invoke(t125100, NM(168), SITE(84459), t125101, uint32_t(3)); }); });
{ double n3_57039 = 0.0;
for (; (n3_57039 < 6.0); (n3_57039 = (n3_57039 + 1.0))) {
{
double x_57040 = (2.52 + (n3_57039 * 0.228)); Value f3_57041 = glue({TX(1626), Value((x_57040 + 0.06)), TX(190), add(y_57035, Value(0.86)), TX(1508), Value((x_57040 + 0.05)), TX(190), add(y_57035, Value(0.955)), TX(190), Value((x_57040 - 0.015)), TX(190), add(y_57035, Value(0.985)), TX(1879), Value((x_57040 - 0.075)), TX(190), add(y_57035, Value(1.02))});
(void)({ const Value t125103 = p2_57034; ({ const Value t125104[] = {f3_57041, Value(0.0), G.INK4_1401, Value(0.074)}; invoke(t125103, NM(768), SITE(84460), t125104, uint32_t(4)); }); });
(void)({ const Value t125105 = p2_57034; ({ const Value t125106[] = {f3_57041, Value(0.0), TX(6893), Value(0.056)}; invoke(t125105, NM(768), SITE(84461), t125106, uint32_t(4)); }); });
(void)({ const Value t125107 = p2_57034; ({ const Value t125108[] = {glue({TX(1626), Value((x_57040 + 0.045)), TX(190), add(y_57035, Value(0.9)), TX(1508), Value((x_57040 + 0.03)), TX(190), add(y_57035, Value(0.96)), TX(190), Value((x_57040 - 0.02)), TX(190), add(y_57035, Value(0.99))}), Value(0.0), TX(6894), Value(0.014)}; invoke(t125107, NM(768), SITE(84462), t125108, uint32_t(4)); }); });
(void)({ const Value t125109 = p2_57034; ({ const Value t125110[] = {Value((x_57040 - 0.078)), add(y_57035, Value(1.021)), Value(0.014), Value(0.028), TX(6895), G.INK4_1401, Value(0.003)}; invoke(t125109, NM(599), SITE(84463), t125110, uint32_t(7)); }); });
if (truthy(({ const Value t125112 = on13_57036; !truthy(t125112) ? t125112 : Value((std::sin(({ double t125111 = (num(t_57037) * 31.0); (t125111 + (n3_57039 * 11.0)); })) > 0.35)); }))) {
{
double h4_57042 = (0.07 + (0.08 * std::fabs(std::sin(({ double t125113 = (num(t_57037) * 47.0); (t125113 + (n3_57039 * 5.0)); })))));
(void)({ const Value t125114 = p2_57034; ({ const Value t125115[] = {glue({TX(1626), Value((x_57040 - 0.075)), TX(190), add(y_57035, Value(0.998)), TX(1508), Value(((x_57040 - 0.1) - (h4_57042 * 0.5))), TX(190), add(y_57035, Value(1.0)), TX(190), Value(((x_57040 - 0.1) - h4_57042)), TX(190), add(y_57035, Value(1.05)), TX(1508), Value(((x_57040 - 0.08) - (h4_57042 * 0.4))), TX(190), add(y_57035, Value(1.055)), TX(190), Value((x_57040 - 0.075)), TX(190), add(y_57035, Value(1.045)), TX(3552)}), TX(6896), Value(0.0)}; invoke(t125114, NM(768), SITE(84464), t125115, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// clamp9 49721
Value w9099(const Call& c) { (void)c;     Value x_57165 = c[0]; Value t125378 = c[1]; if (t125378.undef()) t125378 = Value(0.0); Value a2_57166 = t125378; Value t125379 = c[2]; if (t125379.undef()) t125379 = Value(1.0); Value b_57167 = t125379; 
return (less(x_57165, a2_57166, 0) ? a2_57166 : (less(x_57165, b_57167, 1) ? b_57167 : x_57165));
}
// tarCol 49932
Value w9121(const Call& c) { Globals& G = *now_; (void)c;     Value K_57356 = c[0]; Value q2_57357 = c[1]; 
return ({ const Value t125722[] = {K_57356, q2_57357, Value((0.1 + (0.06 * (1.0 - num(get(get(K_57356, NM(154), SITE(84910)), NM(300), SITE(84911)))))))}; call(G.mixc__1453, undefined, t125722, uint32_t(3)); });
}
// function 51650
Value w9204(const Call& c) { (void)c;   const double X_57748 = num(c.fn->held_()[0]); const double half5_57752 = num(c.fn->held_()[1]);  Value b2_57754 = c[0]; 
return Value((less(get(b2_57754, NM(183), SITE(85465)), Value(1300.0), 0) && ({ double t126562 = std::fabs((num(get(b2_57754, NM(64), SITE(85466))) - X_57748)); less(Value(t126562), add(get(b2_57754, NM(321), SITE(85467)), Value(half5_57752)), 0); })));
}
// boulder 51715
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57804 = c[0]; 
Value l_57805 = Value(array()); Value c2_57806 = Value(array());
{ double i_57807 = 0.0;
for (; (i_57807 <= 7.0); (i_57807 = (i_57807 + 1.0))) {
{
double a2_57808 = (M_PI * (1.0 - (i_57807 / 7.0))); double r_57809 = (0.84 + (0.22 * num(({ const Value t126623[] = {s2_57804, Value(i_57807)}; call(G.hash_29, undefined, t126623, uint32_t(2)); })))); Value p_57810 = listed({Value(((std::cos(a2_57808) * r_57809) * (1.0 + (0.3 * num(({ const Value t126624[] = {s2_57804, Value(20.0)}; call(G.hash_29, undefined, t126624, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_57808), 0.72) * r_57809) * (0.7 + (0.2 * num(({ const Value t126625[] = {s2_57804, Value(21.0)}; call(G.hash_29, undefined, t126625, uint32_t(2)); })))))))});
(void)({ const Value t126626 = l_57805; ({ const Value t126627[] = {p_57810}; invoke(t126626, NM(5), SITE(85487), t126627, uint32_t(1)); }); });
if (((i_57807 > 1.0) && (i_57807 < 7.0))) {
(void)({ const Value t126628 = c2_57806; ({ const Value t126629[] = {p_57810}; invoke(t126628, NM(5), SITE(85488), t126629, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t126635 = listed({({ Arr* t126630 = array(2); spread(t126630, c2_57806); spread(t126630, ({ const Value t126633 = ({ const Value t126632 = ({ const Value t126631 = c2_57806; invoke(t126631, NM(197), SITE(85489), nullptr, uint32_t(0)); }); invoke(t126632, NM(187), SITE(85490), nullptr, uint32_t(0)); }); ({ const Value t126634[] = {Value(function(w9210, "", 2, {s2_57804}, 2))}; invoke(t126633, NM(41), SITE(85491), t126634, uint32_t(1)); }); })); Value{t126630}; })}); set(l_57805, NM(209), t126635, SITE(85492)); t126635; });
return l_57805;
}
// function 56969
Value w9330(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_58595 = c.fn->held_()[0];  Value p_58599 = c[0]; 
return Value(!truthy(({ const Value t128591[] = {K2_58595, get(p_58599, NM(90), SITE(86649)), Value(9.0)}; call(G.room2_1634, undefined, t128591, uint32_t(3)); })));
}
// warm4 57667
Value w9413(const Call& c) { (void)c;     Value e_58991 = c[0]; 
return Value(less(get(e_58991, NM(307), SITE(87220)), Value(0.25), 0));
}
// Pk 57959
Value w9449(const Call& c) { (void)c;     Value K_59065 = c[0]; Value T4_59066 = c[1]; 
return ({ const Value t129606 = global(NM(2), SITE(87298)); ({ const Value t129607[] = {f92(K_59065, T4_59066, undefined), made(SHAPE(414), {K_59065})}; invoke(t129606, NM(406), SITE(87299), t129607, uint32_t(2)); }); });
}
// dwarf 58700
Value w9515(const Call& c) { (void)c;     Value set7_59379 = c[0]; Value h4_59380 = c[1]; Value S37_59381 = c[2]; 
return get(S37_59381, NM(869), SITE(87686));
}
// stall 60257
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value K_60170 = c[0]; Value q2_60171 = c[1]; Value T4_60172 = c[2]; 
Value P14_60173 = ({ const Value t132595[] = {K_60170, q2_60171, T4_60172}; call(G.straight_1768, undefined, t132595, uint32_t(3)); }); Value wood4_60174 = ({ const Value t132596 = T4_60172; ({ const Value t132597[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t132596, NM(143), SITE(89138), t132597, uint32_t(1)); }); });
(void)({ const Value t132598 = P14_60173; ({ const Value t132599[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_60174, Value(Jmax(1.5, (0.09 * num(get(T4_60172, NM(200), SITE(89139))))))}; invoke(t132598, NM(213), SITE(89140), t132599, uint32_t(3)); }); });
(void)({ const Value t132600 = P14_60173; ({ const Value t132601[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t132602 = T4_60172; ({ const Value t132603[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t132602, NM(143), SITE(89141), t132603, uint32_t(1)); }); })}; invoke(t132600, NM(211), SITE(89142), t132601, uint32_t(2)); }); });
(void)({ const Value t132604 = P14_60173; ({ const Value t132605[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_60174}; invoke(t132604, NM(212), SITE(89143), t132605, uint32_t(5)); }); });
{ double e_60175 = 0.0;
for (; (e_60175 < 5.0); (e_60175 = (e_60175 + 1.0))) {
(void)({ const Value t132607 = P14_60173; ({ const Value t132608[] = {Value(((-2.0) + (e_60175 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t132609 = T4_60172; ({ const Value t132610[] = {({ Value t132611 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t132611, Jmod(e_60175, 3.0)); })}; invoke(t132609, NM(143), SITE(89144), t132610, uint32_t(1)); }); }), Value(false)}; invoke(t132607, NM(212), SITE(89145), t132608, uint32_t(6)); }); });
} }
{ double e_60176 = 0.0;
for (; (e_60176 < 9.0); (e_60176 = (e_60176 + 1.0))) {
(void)({ const Value t132613 = P14_60173; ({ const Value t132614[] = {Value(((-1.9) + (e_60176 * 0.46))), Value(0.86), Value(0.06), ({ const Value t132615 = T4_60172; ({ const Value t132616[] = {(truthy(double(i32(e_60176) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t132615, NM(143), SITE(89146), t132616, uint32_t(1)); }); })}; invoke(t132613, NM(215), SITE(89147), t132614, uint32_t(4)); }); });
} }
(void)({ const Value t132617 = P14_60173; ({ const Value t132618[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t132619 = T4_60172; ({ const Value t132620[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t132619, NM(143), SITE(89148), t132620, uint32_t(1)); }); })}; invoke(t132617, NM(212), SITE(89149), t132618, uint32_t(5)); }); });
(void)({ const Value t132621 = P14_60173; ({ const Value t132622[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t132623 = T4_60172; ({ const Value t132624[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t132623, NM(143), SITE(89150), t132624, uint32_t(1)); }); }), Value(1.2)}; invoke(t132621, NM(213), SITE(89151), t132622, uint32_t(3)); }); });
(void)({ const Value t132625 = K_60170; ({ const Value t132626[] = {Value((num(get(q2_60171, NM(64), SITE(89152))) - 1.2)), add(get(q2_60171, NM(88), SITE(89153)), Value(0.5)), ({ Obj* t132627 = object(4); copyInto(t132627, ({ const Value t132628 = K_60170; ({ const Value t132629[] = {get(q2_60171, NM(92), SITE(89154))}; invoke(t132628, NM(330), SITE(89155), t132629, uint32_t(1)); }); })); t132627->put(NM(114), TX(438)); t132627->put(NM(95), TX(857)); t132627->put(NM(517), TX(919)); Value{t132627}; })}; invoke(t132625, NM(107), SITE(89156), t132626, uint32_t(3)); }); });
if (less(({ const Value t132630 = T4_60172; ({ const Value t132631[] = {Value(1.0)}; invoke(t132630, NM(108), SITE(89157), t132631, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t132632 = K_60170; ({ const Value t132633[] = {add(get(q2_60171, NM(64), SITE(89158)), Value(3.4)), Value((num(get(q2_60171, NM(88), SITE(89159))) - 0.4)), ({ Obj* t132634 = object(3); copyInto(t132634, ({ const Value t132635 = K_60170; ({ const Value t132636[] = {add(get(q2_60171, NM(92), SITE(89160)), Value(9.0))}; invoke(t132635, NM(330), SITE(89161), t132636, uint32_t(1)); }); })); t132634->put(NM(96), Value((-1.0))); t132634->put(NM(10), TX(615)); Value{t132634}; })}; invoke(t132632, NM(107), SITE(89162), t132633, uint32_t(3)); }); });
}
return undefined;
}
// function 60982
Value w9728(const Call& c) { (void)c;     Value R3_60505 = c[0]; 
return Value((truthy(get(R3_60505, NM(1140), SITE(89505))) ? 1.0 : 0.0));
}
// greatsOf 61267
Value w9749(const Call& c) { Globals& G = *now_; (void)c;     Value world_60581 = c[0]; Value t_60582 = c[1]; 
return (truthy(get(t_60582, NM(74), SITE(89608))) ? Value(array()) : ({ const Value t133402[] = {made(SHAPE(1578), {world_60581}), t_60582}; call(G.greats_1822, undefined, t133402, uint32_t(2)); }));
}
// function 62500
Value w9824(const Call& c) { (void)c;     Value p_60818 = c[0]; 
return element(p_60818, 0.0);
}
// function 62540
Value w9831(const Call& c) { (void)c;   const Value R3_60849 = c.fn->held_()[0];  Value p_60854 = c[0]; 
return ({ Arr* t133813 = array(1); spread(t133813, p_60854); const Value t133813r = call(R3_60849, undefined, t133813->a, uint32_t(t133813->n)); keep(t133813); t133813r; });
}
// weaver 64212
Value w10001(const Call& c) { Globals& G = *now_; (void)c;     Value K_61913 = c[0]; Value q2_61914 = c[1]; Value T4_61915 = c[2]; 
Value P14_61916 = f92(K_61913, T4_61915, undefined);
(void)({ const Value t136726 = P14_61916; ({ const Value t136727[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t136726, NM(213), SITE(91651), t136727, uint32_t(3)); }); });
(void)({ const Value t136728 = P14_61916; ({ const Value t136729[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t136728, NM(211), SITE(91652), t136729, uint32_t(2)); }); });
(void)({ const Value t136730 = P14_61916; ({ const Value t136731[] = {({ const Value t136732 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t136733[] = {Value(function(w10002, "", 1, {}, 2))}; invoke(t136732, NM(41), SITE(91653), t136733, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t136730, NM(213), SITE(91654), t136731, uint32_t(3)); }); });
(void)({ const Value t136734 = P14_61916; ({ const Value t136735[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t136734, NM(212), SITE(91655), t136735, uint32_t(5)); }); });
(void)({ const Value t136736 = P14_61916; ({ const Value t136737[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t136736, NM(211), SITE(91656), t136737, uint32_t(3)); }); });
(void)({ const Value t136738 = P14_61916; ({ const Value t136739[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t136738, NM(211), SITE(91657), t136739, uint32_t(3)); }); });
if (truthy(({ const Value t136740[] = {K_61913}; call(G.out5_1903, undefined, t136740, uint32_t(1)); }))) {
{
(void)({ const Value t136741[] = {K_61913, q2_61914, Value(1.9), made(SHAPE(1606), {TX(857), Value((-1.0)), TX(7525), TX(961), TX(7526)})}; call(G.one4_1906, undefined, t136741, uint32_t(4)); });
(void)({ const Value t136742[] = {K_61913, q2_61914, Value((-4.4)), made(SHAPE(177), {Value(1.0)}), Value(1.0)}; call(G.one4_1906, undefined, t136742, uint32_t(5)); });
(void)({ const Value t136743[] = {K_61913, q2_61914, Value((-5.4)), made(SHAPE(181), {Value(1.0), TX(615)}), Value(2.0)}; call(G.one4_1906, undefined, t136743, uint32_t(5)); });
}
}
return undefined;
}
// swimmers 64576
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value K_62123 = c[0]; Value q2_62124 = c[1]; Value T4_62125 = c[2]; 
if (!truthy(({ const Value t137257[] = {K_62123, q2_62124}; call(G.byWater_1901, undefined, t137257, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t137258[] = {K_62123}; call(G.out5_1903, undefined, t137258, uint32_t(1)); }))) {
return undefined;
}
Value P14_62126 = f92(K_62123, T4_62125, undefined);
{ double e_62127 = 0.0;
for (; (e_62127 < 3.0); (e_62127 = (e_62127 + 1.0))) {
{
(void)({ const Value t137260 = P14_62126; ({ const Value t137261[] = {Value(((-4.0) + (e_62127 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t137262 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t137262, e_62127); }), Value(false)}; invoke(t137260, NM(212), SITE(91976), t137261, uint32_t(6)); }); });
(void)({ const Value t137263[] = {K_62123, q2_62124, Value(((-3.0) + (e_62127 * 2.7))), made(SHAPE(1627), {((e_62127 == 1.0) ? TX(950) : TX(857)), TX(7548), Value((truthy(double(i32(e_62127) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_62127)}; call(G.one4_1906, undefined, t137263, uint32_t(5)); });
}
} }
(void)({ const Value t137264 = K_62123; ({ const Value t137265[] = {add(get(q2_62124, NM(64), SITE(91977)), Value(5.0)), get(q2_62124, NM(88), SITE(91978)), ({ const Value t137266[] = {K_62123, get(q2_62124, NM(92), SITE(91979)), made(SHAPE(1628), {Value(1.0), TX(7549), TX(950)})}; call(G.kids_285, undefined, t137266, uint32_t(3)); })}; invoke(t137264, NM(107), SITE(91980), t137265, uint32_t(3)); }); });
(void)({ const Value t137267 = P14_62126; ({ const Value t137268[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t137267, NM(215), SITE(91981), t137268, uint32_t(4)); }); });
(void)({ const Value t137269 = P14_62126; ({ const Value t137270[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t137269, NM(215), SITE(91982), t137270, uint32_t(5)); }); });
return undefined;
}
// snowshoes 64640
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value K_62160 = c[0]; Value q2_62161 = c[1]; Value T4_62162 = c[2]; 
(void)({ const Value t137365[] = {K_62160, q2_62161, Value(2.0), Value(6.0), made(SHAPE(1633), {TX(610), Value(3.0)})}; call(G.walkers_1920, undefined, t137365, uint32_t(5)); });
return undefined;
}
// species 66365
Value w10188(const Call& c) { (void)c;     Value r_62983 = c[0]; 
return (less(r_62983, Value(0.4), 0) ? listed({TX(7443), Value(7.0), Value(12.0)}) : (less(r_62983, Value(0.7), 0) ? listed({TX(7263), Value(1.0), Value(2.0)}) : listed({TX(7264), Value(1.0), Value(2.0)})));
}
// quiver 66693
Value w10252(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139773[] = {Value(5.0), G.quiver_1977}; call(G.set5_1955, undefined, t139773, uint32_t(2)); });
}
// weddingtaxi 67383
Value w10353(const Call& c) { Globals& G = *now_; (void)c;     Value K_63687 = c[0]; Value q2_63688 = c[1]; Value T4_63689 = c[2]; 
Value P14_63690 = ({ const Value t140755[] = {K_63687, q2_63688, T4_63689}; call(G.straight2_1999, undefined, t140755, uint32_t(3)); });
(void)({ const Value t140756[] = {K_63687, q2_63688, made(SHAPE(1688), {TX(1042), get(q2_63688, NM(64), SITE(93989)), Value(4.9), TX(7703), TX(7704)})}; call(G.van_2013, undefined, t140756, uint32_t(3)); });
{ double e_63691 = 0.0;
for (; (e_63691 < 9.0); (e_63691 = (e_63691 + 1.0))) {
(void)({ const Value t140758 = P14_63690; ({ const Value t140759[] = {Value(((-2.2) + (e_63691 * 0.55))), Value((2.22 + (0.12 * double(i32(e_63691) & i32(1.0))))), Value(0.13), ({ const Value t140760 = T4_63689; ({ const Value t140761[] = {({ Value t140762 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t140762, Jmod(e_63691, 3.0)); })}; invoke(t140760, NM(143), SITE(93990), t140761, uint32_t(1)); }); }), Value(true)}; invoke(t140758, NM(215), SITE(93991), t140759, uint32_t(5)); }); });
} }
{ double j_63692 = 0.0;
for (; (j_63692 < 7.0); (j_63692 = (j_63692 + 1.0))) {
{
Value X_63693 = ({ Value t140764 = add(get(q2_63688, NM(64), SITE(93992)), Value(3.4)); add(t140764, Value((j_63692 * 0.9))); }); double t_63694 = ({ double t140765 = (num(get(K_63687, NM(105), SITE(93993))) * 4.4); (t140765 + j_63692); });
if (truthy(double(i32(j_63692) & i32(1.0)))) { (void)({ const Value t140766 = K_63687; ({ const Value t140767[] = {X_63693, get(q2_63688, NM(88), SITE(93994)), ({ Obj* t140768 = object(4); copyInto(t140768, ({ const Value t140769 = K_63687; ({ const Value t140770[] = {({ Value t140771 = get(q2_63688, NM(92), SITE(93995)); add(t140771, Value(j_63692)); })}; invoke(t140769, NM(330), SITE(93996), t140770, uint32_t(1)); }); })); t140768->put(NM(95), TX(950)); t140768->put(NM(93), ({ 0.0; undefined; })); t140768->put(NM(96), Value(((std::sin((t_63694 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t140768}; })}; invoke(t140766, NM(107), SITE(93997), t140767, uint32_t(3)); }); });
 } else { (void)({ Value t140773 = get(q2_63688, NM(88), SITE(93998)); Value t140774 = ({ Value t140772 = get(q2_63688, NM(92), SITE(93999)); add(t140772, Value(j_63692)); }); f2535(K_63687, X_63693, t140773, t140774, made(SHAPE(1216), {Value(t_63694), Value((truthy(Jmod(j_63692, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// nestpole 67516
Value w10368(const Call& c) { Globals& G = *now_; (void)c;     Value K_63781 = c[0]; Value q2_63782 = c[1]; Value T4_63783 = c[2]; 
Value P14_63784 = ({ const Value t141081[] = {K_63781, q2_63782, T4_63783}; call(G.straight2_1999, undefined, t141081, uint32_t(3)); }); Value wood4_63785 = ({ const Value t141082 = T4_63783; ({ const Value t141083[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t141082, NM(143), SITE(94182), t141083, uint32_t(1)); }); });
(void)({ const Value t141084 = P14_63784; ({ const Value t141085[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_63785, Value(Jmax(1.8, (0.18 * num(get(P14_63784, NM(200), SITE(94183))))))}; invoke(t141084, NM(213), SITE(94184), t141085, uint32_t(3)); }); });
(void)({ Value t141086 = get(T4_63783, NM(143), SITE(94185)); f2541(K_63781, P14_63784, t141086, 0.0, 4.2, 1.5, 1.3, get(q2_63782, NM(92), SITE(94186))); });
return undefined;
}
// wide2 67610
Value w10377(const Call& c) { (void)c;     Value K_63816 = c[0]; Value i_63817 = c[1]; Value a2_63818 = c[2]; Value b_63819 = c[3]; 
return Value((({ Value t141163 = ({ const Value t141161 = K_63816; ({ const Value t141162[] = {add(get(i_63817, NM(64), SITE(94245)), b_63819), get(i_63817, NM(88), SITE(94246))}; invoke(t141161, NM(268), SITE(94247), t141162, uint32_t(2)); }); }); less(t141163, Value((num(get(get(K_63816, NM(212), SITE(94248)), NM(0), SITE(94249))) - 40.0)), 1); }) && ({ Value t141166 = ({ const Value t141164 = K_63816; ({ const Value t141165[] = {add(get(i_63817, NM(64), SITE(94250)), a2_63818), get(i_63817, NM(88), SITE(94251))}; invoke(t141164, NM(268), SITE(94252), t141165, uint32_t(2)); }); }); less(t141166, add(get(K_63816, NM(272), SITE(94253)), Value(40.0)), 0); })));
}
// pitch 68060
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value K_64129 = c[0]; Value i_64130 = c[1]; Value T4_64131 = c[2]; 
if (!truthy(({ const Value t142153[] = {K_64129, i_64130, Value((-38.0)), Value(38.0)}; call(G.wide2_2020, undefined, t142153, uint32_t(4)); }))) {
return undefined;
}
const Value t142154 = K_64129; needObject(t142154); Value c2_64132 = get(t142154, NM(110), SITE(94955)); Value PX_64133 = get(t142154, NM(268), SITE(94956)); Value PY_64134 = get(t142154, NM(269), SITE(94957)); Value y_64135 = ({ const Value t142155 = get(K_64129, NM(63), SITE(94958)); ({ const Value t142156[] = {get(i_64130, NM(64), SITE(94959)), get(i_64130, NM(88), SITE(94960))}; invoke(t142155, NM(6), SITE(94961), t142156, uint32_t(2)); }); }); Value wood4_64137 = ({ const Value t142157 = T4_64131; ({ const Value t142158[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t142157, NM(206), SITE(94962), t142158, uint32_t(1)); }); });
(void)({ const Value t142159 = c2_64132; invoke(t142159, NM(141), SITE(94963), nullptr, uint32_t(0)); });
(void)({ const Value t142160 = c2_64132; ({ const Value t142161[] = {({ const Value t142162[] = {Value((num(get(i_64130, NM(64), SITE(94964))) - 33.0)), Value((num(get(i_64130, NM(88), SITE(94965))) - 6.0))}; call(PX_64133, undefined, t142162, uint32_t(2)); }), f10434(Value((num(get(i_64130, NM(88), SITE(94966))) - 6.0)), PY_64134, y_64135)}; invoke(t142160, NM(148), SITE(94967), t142161, uint32_t(2)); }); });
(void)({ const Value t142163 = c2_64132; ({ const Value t142164[] = {({ const Value t142165[] = {add(get(i_64130, NM(64), SITE(94968)), Value(33.0)), Value((num(get(i_64130, NM(88), SITE(94969))) - 6.0))}; call(PX_64133, undefined, t142165, uint32_t(2)); }), f10434(Value((num(get(i_64130, NM(88), SITE(94970))) - 6.0)), PY_64134, y_64135)}; invoke(t142163, NM(147), SITE(94971), t142164, uint32_t(2)); }); });
(void)({ const Value t142166 = c2_64132; ({ const Value t142167[] = {({ const Value t142168[] = {add(get(i_64130, NM(64), SITE(94972)), Value(33.0)), add(get(i_64130, NM(88), SITE(94973)), Value(13.0))}; call(PX_64133, undefined, t142168, uint32_t(2)); }), f10434(add(get(i_64130, NM(88), SITE(94974)), Value(13.0)), PY_64134, y_64135)}; invoke(t142166, NM(147), SITE(94975), t142167, uint32_t(2)); }); });
(void)({ const Value t142169 = c2_64132; ({ const Value t142170[] = {({ const Value t142171[] = {Value((num(get(i_64130, NM(64), SITE(94976))) - 33.0)), add(get(i_64130, NM(88), SITE(94977)), Value(13.0))}; call(PX_64133, undefined, t142171, uint32_t(2)); }), f10434(add(get(i_64130, NM(88), SITE(94978)), Value(13.0)), PY_64134, y_64135)}; invoke(t142169, NM(147), SITE(94979), t142170, uint32_t(2)); }); });
(void)({ const Value t142172 = c2_64132; invoke(t142172, NM(146), SITE(94980), nullptr, uint32_t(0)); });
(void)({ const Value t142179 = ({ const Value t142173 = K_64129; ({ const Value t142174[] = {({ const Value t142175 = K_64129; ({ const Value t142176[] = {get(i_64130, NM(88), SITE(94981)), ({ const Value t142177 = get(K_64129, NM(154), SITE(94982)); ({ const Value t142178[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t142177, NM(237), SITE(94983), t142178, uint32_t(1)); }); })}; invoke(t142175, NM(256), SITE(94984), t142176, uint32_t(2)); }); }), Value(0.8)}; invoke(t142173, NM(198), SITE(94985), t142174, uint32_t(2)); }); }); set(c2_64132, NM(49), t142179, SITE(94986)); t142179; });
(void)({ const Value t142180 = c2_64132; invoke(t142180, NM(143), SITE(94987), nullptr, uint32_t(0)); });
for (Walk t142181(listed({Value((-32.0)), Value(32.0)})); t142181.next();) { Value a2_64139 = t142181.now();
{
Value P14_64140 = ({ const Value t142182[] = {K_64129, i_64130, T4_64131, a2_64139}; call(G.at5_2019, undefined, t142182, uint32_t(4)); });
(void)({ const Value t142183 = P14_64140; ({ const Value t142184[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_64137, Value(Jmax(1.4, (0.12 * num(get(P14_64140, NM(200), SITE(94988))))))}; invoke(t142183, NM(213), SITE(94989), t142184, uint32_t(3)); }); });
}
}
(void)({ const Value t142185[] = {K_64129, ({ const Value t142186[] = {K_64129, get(i_64130, NM(86), SITE(94990)), Value(0.0)}; call(G.day10_1982, undefined, t142186, uint32_t(3)); }), Value(function(w10435, "", 0, {K_64129, i_64130, T4_64131}, 2))}; call(G.show_1984, undefined, t142185, uint32_t(3)); });
return undefined;
}
// function 69237
Value w10541(const Call& c) { (void)c;   const Value P14_64592 = c.fn->held_()[0]; const Value mat5_64593 = c.fn->held_()[1];   
{ double e_64602 = 0.0;
for (; (e_64602 < 3.0); (e_64602 = (e_64602 + 1.0))) {
(void)({ const Value t143584 = P14_64592; ({ const Value t143585[] = {listed({listed({Value((2.1 + (e_64602 * 0.06))), Value((0.2 * e_64602))}), listed({Value((1.9 + (e_64602 * 0.06))), Value(((0.2 * e_64602) + 0.24))}), listed({Value((2.7 + (e_64602 * 0.06))), Value(((0.2 * e_64602) + 0.24))}), listed({Value((2.5 + (e_64602 * 0.06))), Value((0.2 * e_64602))})}), ({ const Value t143586[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_64593, undefined, t143586, uint32_t(1)); })}; invoke(t143584, NM(211), SITE(95871), t143585, uint32_t(2)); }); });
} }
return undefined;
}
// lanterns 69333
Value w10552(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64636 = c[0]; 
const Value t143699 = S37_64636; needObject(t143699); Value P14_64637 = get(t143699, NM(614), SITE(95925)); Value mat5_64638 = get(t143699, NM(206), SITE(95926)); Value K_64639 = get(t143699, NM(970), SITE(95927));
(void)({ const Value t143700 = P14_64637; ({ const Value t143701[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_64636, NM(596), SITE(95928)), get(S37_64636, NM(794), SITE(95929))}; invoke(t143700, NM(213), SITE(95930), t143701, uint32_t(3)); }); });
{ double e_64640 = 0.0;
for (; (e_64640 < 5.0); (e_64640 = (e_64640 + 1.0))) {
{
double x_64641 = ((-1.5) + (e_64640 * 0.76)); double h4_64642 = (1.9 - (0.28 * double(i32(e_64640) & i32(1.0)))); Value q2_64643 = ({ Value t143703 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t143703, Jmod(e_64640, 3.0)); });
(void)({ const Value t143704 = P14_64637; ({ const Value t143705[] = {listed({listed({listed({Value(x_64641), Value(2.35)}), listed({Value(x_64641), Value((h4_64642 + 0.26))})})}), get(S37_64636, NM(205), SITE(95931)), Value(0.8)}; invoke(t143704, NM(213), SITE(95932), t143705, uint32_t(3)); }); });
(void)({ const Value t143706 = P14_64637; ({ const Value t143707[] = {listed({listed({Value((x_64641 - 0.09)), Value((h4_64642 - 0.3))}), listed({Value((x_64641 - 0.2)), Value(h4_64642)}), listed({Value((x_64641 - 0.1)), Value((h4_64642 + 0.26))}), listed({Value((x_64641 + 0.1)), Value((h4_64642 + 0.26))}), listed({Value((x_64641 + 0.2)), Value(h4_64642)}), listed({Value((x_64641 + 0.09)), Value((h4_64642 - 0.3))})}), ({ const Value t143708 = K_64639; ({ const Value t143709[] = {({ const Value t143710 = K_64639; ({ const Value t143711[] = {({ const Value t143712 = get(K_64639, NM(154), SITE(95933)); ({ const Value t143713[] = {q2_64643}; invoke(t143712, NM(237), SITE(95934), t143713, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t143714 = (0.8 * num(get(S37_64636, NM(190), SITE(95935)))); (t143714 * num(get(S37_64636, NM(906), SITE(95936)))); }))}; invoke(t143710, NM(199), SITE(95937), t143711, uint32_t(3)); }); })}; invoke(t143708, NM(198), SITE(95938), t143709, uint32_t(1)); }); })}; invoke(t143706, NM(211), SITE(95939), t143707, uint32_t(2)); }); });
if (less(get(S37_64636, NM(190), SITE(95940)), Value(0.03), 1)) {
(void)({ const Value t143715[] = {K_64639, ({ const Value t143716 = P14_64637; ({ const Value t143717[] = {Value(x_64641)}; invoke(t143716, NM(90), SITE(95941), t143717, uint32_t(1)); }); }), ({ const Value t143718 = P14_64637; ({ const Value t143719[] = {Value(h4_64642)}; invoke(t143718, NM(207), SITE(95942), t143719, uint32_t(1)); }); }), Value((1.3 * num(get(S37_64636, NM(200), SITE(95943))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t143720 = (0.34 * num(get(S37_64636, NM(190), SITE(95944)))); (t143720 * num(get(S37_64636, NM(906), SITE(95945)))); }))}; call(G.glow_1732, undefined, t143715, uint32_t(6)); });
}
}
} }
(void)({ const Value t143721 = S37_64636; ({ const Value t143722[] = {Value(function(w10553, "", 0, {P14_64637, mat5_64638, S37_64636}, 2))}; invoke(t143721, NM(1016), SITE(95946), t143722, uint32_t(1)); }); });
(void)({ const Value t143723[] = {S37_64636, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2047, undefined, t143723, uint32_t(4)); });
(void)({ const Value t143724[] = {S37_64636, Value(2.5)}; call(G.seller_2056, undefined, t143724, uint32_t(2)); });
(void)({ const Value t143725[] = {S37_64636, listed({Value((-0.6))})}; call(G.buyers_2057, undefined, t143725, uint32_t(2)); });
return undefined;
}
// function 69498
Value w10570(const Call& c) { (void)c;   const Value K_64690 = c.fn->held_()[0]; const Value z_64693 = c.fn->held_()[1];  Value X_64697 = c[0]; 
return ({ const Value t143906 = get(K_64690, NM(63), SITE(96055)); ({ const Value t143907[] = {X_64697, Value((num(z_64693) - 0.8))}; invoke(t143906, NM(6), SITE(96056), t143907, uint32_t(2)); }); });
}
// netmenders 71705
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value K_65885 = c[0]; Value q2_65886 = c[1]; Value T4_65887 = c[2]; 
Value P14_65888 = ({ const Value t147122[] = {K_65885, get(T4_65887, NM(0), SITE(98153)), get(T4_65887, NM(33), SITE(98154)), get(T4_65887, NM(200), SITE(98155)), get(T4_65887, NM(205), SITE(98156))}; call(G.pen5_2079, undefined, t147122, uint32_t(5)); });
(void)({ const Value t147123 = P14_65888; ({ const Value t147124[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t147125 = T4_65887; ({ const Value t147126[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t147125, NM(143), SITE(98157), t147126, uint32_t(1)); }); })}; invoke(t147123, NM(461), SITE(98158), t147124, uint32_t(2)); }); });
if (less(get(T4_65887, NM(200), SITE(98159)), Value(3.0), 1)) {
{
Value l_65889 = Value(array());
{ double e_65893 = 1.0;
for (; (e_65893 < 14.0); (e_65893 = (e_65893 + 1.0))) {
{
double a2_65894 = ((-1.6) + (e_65893 * 0.243)); Value b_65895 = ({ const Value t147128[] = {Value((a2_65894 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t147128, uint32_t(3)); }); Value d_65896 = ({ const Value t147129[] = {Value((a2_65894 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp_25, undefined, t147129, uint32_t(3)); });
(void)({ const Value t147130 = l_65889; ({ const Value t147131[] = {listed({listed({Value(a2_65894), Value(0.1)}), listed({Value((num(add(Value(a2_65894), b_65895)) / 2.0)), Value(Jmin(f10722((num(add(Value(a2_65894), b_65895)) / 2.0)), 0.55))})}), listed({listed({Value(a2_65894), Value(0.1)}), listed({Value((num(add(Value(a2_65894), d_65896)) / 2.0)), Value(Jmin(f10722((num(add(Value(a2_65894), d_65896)) / 2.0)), 0.55))})})}; invoke(t147130, NM(5), SITE(98160), t147131, uint32_t(2)); }); });
}
} }
(void)({ const Value t147132 = P14_65888; ({ const Value t147133[] = {l_65889, ({ const Value t147134 = K_65885; ({ const Value t147135[] = {G.BLACK11_2071, Value(0.22)}; invoke(t147134, NM(198), SITE(98161), t147135, uint32_t(2)); }); }), Value(0.6)}; invoke(t147132, NM(213), SITE(98162), t147133, uint32_t(3)); }); });
}
}
for (Walk t147136(listed({Value((-2.2)), Value(2.3)})); t147136.next();) { Value a2_65897 = t147136.now();
(void)({ const Value t147137[] = {K_65885, add(get(q2_65886, NM(64), SITE(98163)), a2_65897), get(q2_65886, NM(88), SITE(98164)), ({ Value t147138 = get(q2_65886, NM(92), SITE(98165)); add(t147138, Value((less(a2_65897, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(3), {TX(857), Value((less(a2_65897, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2122, undefined, t147137, uint32_t(5)); });
}
return undefined;
}
// monkeybridge 73496
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value K_66615 = c[0]; Value i_66616 = c[1]; Value T4_66617 = c[2]; 
const Value t149302 = T4_66617; needObject(t149302); Value r_66618 = get(t149302, NM(108), SITE(99429)); Value y_66619 = add(({ const Value t149303 = K_66615; ({ const Value t149304[] = {Value(3.0), get(i_66616, NM(88), SITE(99430))}; invoke(t149303, NM(269), SITE(99431), t149304, uint32_t(2)); }); }), Value(1.0)); Value P14_66620 = ({ const Value t149305[] = {K_66615, get(T4_66617, NM(90), SITE(99432)), y_66619, get(T4_66617, NM(200), SITE(99433)), get(T4_66617, NM(204), SITE(99434))}; call(G.pen5_2079, undefined, t149305, uint32_t(5)); }); const Value t149306 = K_66615; needObject(t149306); Value c2_66621 = get(t149306, NM(110), SITE(99435));
(void)({ const double t149307 = 0.9; set(c2_66621, NM(144), Value(t149307), SITE(99436)); t149307; });

for (Walk t149308(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t149308.next();) { Value a2_66632 = t149308.now();
(void)f10824(add(a2_66632, Value((2.0 * num(({ const Value t149309[] = {Value(double(i32(std::fabs(num(a2_66632))) | i32(0.0)))}; call(r_66618, undefined, t149309, uint32_t(1)); }))))), i_66616, P14_66620, T4_66617);
}
for (Walk t149310(listed({Value((-12.4)), Value(12.2)})); t149310.next();) { Value a2_66633 = t149310.now();
(void)f10824(a2_66633, i_66616, P14_66620, T4_66617);
}
Value wood4_66623 = ({ const Value t149311 = T4_66617; ({ const Value t149312[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t149311, NM(206), SITE(99437), t149312, uint32_t(1)); }); }); Value l_66624 = Value(array());
{ double e_66634 = 0.0;
for (; (e_66634 <= 10.0); (e_66634 = (e_66634 + 1.0))) {
(void)({ const Value t149314 = l_66624; ({ const Value t149315[] = {listed({Value(((-11.0) + (e_66634 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_66634 / 10.0) * M_PI)))))})}; invoke(t149314, NM(5), SITE(99438), t149315, uint32_t(1)); }); });
} }
(void)({ const Value t149316 = P14_66620; ({ const Value t149317[] = {listed({l_66624}), wood4_66623, Value(Jmax(1.3, (0.22 * num(get(T4_66617, NM(200), SITE(99439))))))}; invoke(t149316, NM(213), SITE(99440), t149317, uint32_t(3)); }); });
(void)({ const Value t149318 = P14_66620; ({ const Value t149319[] = {({ Arr* t149320 = array(2); t149320->push(({ const Value t149321 = l_66624; ({ const Value t149322[] = {Value(function(w10826, "", 1, {}, 2))}; invoke(t149321, NM(41), SITE(99441), t149322, uint32_t(1)); }); })); spread(t149320, ({ const Value t149323 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t149324[] = {Value(function(w10827, "", 1, {l_66624}, 2))}; invoke(t149323, NM(452), SITE(99442), t149324, uint32_t(1)); }); })); Value{t149320}; }), wood4_66623, Value(Jmax(1.0, (0.1 * num(get(T4_66617, NM(200), SITE(99443))))))}; invoke(t149318, NM(213), SITE(99444), t149319, uint32_t(3)); }); });
if ((less(get(get(K_66615, NM(154), SITE(99445)), NM(189), SITE(99446)), Value(0.75), 0) && less(get(T4_66617, NM(200), SITE(99447)), Value(1.6), 1))) {
{
double u_66638 = (0.5 + (0.42 * std::sin((num(get(K_66615, NM(105), SITE(99448))) * 0.12)))); double a2_66639 = ((-11.0) + (22.0 * u_66638)); double b_66640 = (1.4 + (2.0 * std::sin((u_66638 * M_PI)))); Value Q_66641 = ({ const Value t149325[] = {K_66615, ({ const Value t149326 = P14_66620; ({ const Value t149327[] = {Value(a2_66639)}; invoke(t149326, NM(90), SITE(99449), t149327, uint32_t(1)); }); }), ({ const Value t149328 = P14_66620; ({ const Value t149329[] = {Value(b_66640)}; invoke(t149328, NM(207), SITE(99450), t149329, uint32_t(1)); }); }), get(T4_66617, NM(200), SITE(99451)), get(T4_66617, NM(204), SITE(99452)), Value(((std::cos((num(get(K_66615, NM(105), SITE(99453))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t149325, uint32_t(6)); }); double s2_66642 = (std::sin((num(get(K_66615, NM(105), SITE(99454))) * 3.0)) * 0.2);
(void)({ const Value t149330 = Q_66641; ({ const Value t149331[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_66642), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_66642)), Value(0.0)})})}), ({ const Value t149332 = T4_66617; ({ const Value t149333[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t149332, NM(206), SITE(99455), t149333, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_66617, NM(200), SITE(99456))))))}; invoke(t149330, NM(213), SITE(99457), t149331, uint32_t(3)); }); });
(void)({ const Value t149334 = Q_66641; ({ const Value t149335[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t149336 = T4_66617; ({ const Value t149337[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t149336, NM(206), SITE(99458), t149337, uint32_t(1)); }); })}; invoke(t149334, NM(211), SITE(99459), t149335, uint32_t(2)); }); });
(void)({ const Value t149338[] = {K_66615, ({ const Value t149339 = Q_66641; ({ const Value t149340[] = {Value(0.0)}; invoke(t149339, NM(90), SITE(99460), t149340, uint32_t(1)); }); }), ({ const Value t149341 = Q_66641; ({ const Value t149342[] = {Value(0.0)}; invoke(t149341, NM(207), SITE(99461), t149342, uint32_t(1)); }); }), get(T4_66617, NM(200), SITE(99462)), Value(1.66), Value(0.27), get(i_66616, NM(88), SITE(99463))}; call(G.cone4_2120, undefined, t149338, uint32_t(7)); });
}
}
(void)({ const Value t149343[] = {K_66615, P14_66620, Value((2.0 + (3.0 * std::sin((num(get(K_66615, NM(105), SITE(99464))) * 0.06))))), Value(5.0), ({ const Value t149344 = T4_66617; ({ const Value t149345[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t149344, NM(206), SITE(99465), t149345, uint32_t(1)); }); })}; call(G.boat_2125, undefined, t149343, uint32_t(5)); });
if (less(get(get(K_66615, NM(154), SITE(99466)), NM(189), SITE(99467)), Value(0.01), 1)) {
(void)({ const Value t149346[] = {K_66615, P14_66620, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2116, Value(0.8), Value(2.4)}; call(G.lampRow_2129, undefined, t149346, uint32_t(6)); });
}
return undefined;
}
// foodcarts 73788
Value w10847(const Call& c) { Globals& G = *now_; (void)c;     Value K_66830 = c[0]; Value q2_66831 = c[1]; Value T4_66832 = c[2]; 
Value f3_66833 = get(T4_66832, NM(143), SITE(99840)); const Value t149904 = K_66830; needObject(t149904); Value L3_66834 = get(t149904, NM(154), SITE(99841)); Value c2_66835 = get(t149904, NM(110), SITE(99842)); Value time_66836 = get(t149904, NM(105), SITE(99843));
{ double j_66837 = 0.0;
for (; (j_66837 < 2.0); (j_66837 = (j_66837 + 1.0))) {
{
Value P14_66838 = ({ const Value t149906[] = {K_66830, ({ Value t149908 = get(T4_66832, NM(0), SITE(99844)); add(t149908, Value(({ double t149907 = (truthy(j_66837) ? 2.8 : (-2.4)); (t149907 * num(get(T4_66832, NM(200), SITE(99845)))); }))); }), get(T4_66832, NM(33), SITE(99846)), get(T4_66832, NM(200), SITE(99847)), get(T4_66832, NM(205), SITE(99848))}; call(G.pen5_2079, undefined, t149906, uint32_t(5)); });
(void)({ const double t149909 = 0.9; set(c2_66835, NM(144), Value(t149909), SITE(99849)); t149909; });
(void)({ const Value t149910 = P14_66838; ({ const Value t149911[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t149912[] = {(truthy(j_66837) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_66833, undefined, t149912, uint32_t(1)); })}; invoke(t149910, NM(212), SITE(99850), t149911, uint32_t(5)); }); });
(void)({ const Value t149913 = P14_66838; ({ const Value t149914[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t149915[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_66833, undefined, t149915, uint32_t(1)); })}; invoke(t149913, NM(215), SITE(99851), t149914, uint32_t(4)); }); });
(void)({ const Value t149916 = P14_66838; ({ const Value t149917[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t149918[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_66833, undefined, t149918, uint32_t(1)); })}; invoke(t149916, NM(215), SITE(99852), t149917, uint32_t(4)); }); });
(void)({ const Value t149919 = P14_66838; ({ const Value t149920[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t149919, NM(213), SITE(99853), t149920, uint32_t(1)); }); });
(void)({ const Value t149921 = P14_66838; ({ const Value t149922[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t149923[] = {(truthy(j_66837) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_66833, undefined, t149923, uint32_t(1)); })}; invoke(t149921, NM(211), SITE(99854), t149922, uint32_t(2)); }); });
if (truthy(j_66837)) {
{
(void)({ const Value t149924 = P14_66838; ({ const Value t149925[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t149926[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_66833, undefined, t149926, uint32_t(1)); })}; invoke(t149924, NM(215), SITE(99855), t149925, uint32_t(4)); }); });
(void)({ const Value t149927 = P14_66838; ({ const Value t149928[] = {({ const Value t149929 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t149930[] = {Value(function(w10848, "", 1, {}, 2))}; invoke(t149929, NM(41), SITE(99856), t149930, uint32_t(1)); }); }), ({ const Value t149931[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_66833, undefined, t149931, uint32_t(1)); }), Value(1.3)}; invoke(t149927, NM(213), SITE(99857), t149928, uint32_t(3)); }); });
}
} else {
{
{ double e_66840 = 0.0;
for (; (e_66840 < 6.0); (e_66840 = (e_66840 + 1.0))) {
(void)({ const Value t149933 = P14_66838; ({ const Value t149934[] = {listed({listed({listed({Value(((-0.8) + (e_66840 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_66840 * 0.28))), Value(1.42)})})}), ({ const Value t149935[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_66833, undefined, t149935, uint32_t(1)); }), Value(1.4)}; invoke(t149933, NM(213), SITE(99858), t149934, uint32_t(3)); }); });
} }
{ double e_66841 = 0.0;
for (; (e_66841 < 4.0); (e_66841 = (e_66841 + 1.0))) {
{
Value u_66842 = f47(time_66836, 0.26, e_66841, Value(4.0), undefined);
(void)({ Value t149944 = ({ const Value t149937 = P14_66838; ({ const Value t149938[] = {Value(((-0.2) + (num(u_66842) * 0.6)))}; invoke(t149937, NM(90), SITE(99859), t149938, uint32_t(1)); }); }); Value t149945 = ({ const Value t149939 = P14_66838; ({ const Value t149940[] = {Value((1.5 + (2.4 * num(u_66842))))}; invoke(t149939, NM(207), SITE(99860), t149940, uint32_t(1)); }); }); double t149946 = ({ double t149941 = (0.14 + (0.6 * num(u_66842))); (t149941 * num(get(T4_66832, NM(200), SITE(99861)))); }); Value t149947 = ({ const Value t149942 = K_66830; ({ const Value t149943[] = {get(L3_66834, NM(246), SITE(99862)), G.WHITE13_2145, Value(0.25)}; invoke(t149942, NM(199), SITE(99863), t149943, uint32_t(3)); }); }); double t149948 = (0.36 * (1.0 - num(u_66842))); f55(c2_66835, t149944, t149945, t149946, t149947, Value(t149948), Value(e_66841)); });
}
} }
}
}
(void)({ const Value t149949 = K_66830; ({ const Value t149950[] = {add(({ Value t149951 = get(q2_66831, NM(64), SITE(99864)); add(t149951, Value((truthy(j_66837) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_66831, NM(88), SITE(99865)), Value(0.3)), ({ Obj* t149952 = object(3); copyInto(t149952, ({ const Value t149953 = K_66830; ({ const Value t149954[] = {({ Value t149955 = get(q2_66831, NM(92), SITE(99866)); add(t149955, Value(j_66837)); })}; invoke(t149953, NM(330), SITE(99867), t149954, uint32_t(1)); }); })); t149952->put(NM(96), Value((-1.0))); t149952->put(NM(95), TX(616)); Value{t149952}; })}; invoke(t149949, NM(107), SITE(99868), t149950, uint32_t(3)); }); });
if (less(get(L3_66834, NM(189), SITE(99869)), Value(0.01), 1)) {
(void)({ const Value t149956[] = {K_66830, P14_66838, listed({listed({Value(0.0), Value(2.1)})}), G.WARM12_2146, Value(1.0), Value(2.0)}; call(G.lampRow_2129, undefined, t149956, uint32_t(6)); });
}
}
} }
{ double e_66843 = 0.0;
for (; (e_66843 < 3.0); (e_66843 = (e_66843 + 1.0))) {
(void)({ const Value t149958 = K_66830; ({ const Value t149959[] = {Value(({ double t149960 = (num(get(q2_66831, NM(64), SITE(99870))) - 5.0); (t149960 - (e_66843 * 0.8)); })), get(q2_66831, NM(88), SITE(99871)), ({ Obj* t149961 = object(3); copyInto(t149961, ({ const Value t149962 = K_66830; ({ const Value t149963[] = {({ Value t149964 = add(get(q2_66831, NM(92), SITE(99872)), Value(5.0)); add(t149964, Value(e_66843)); })}; invoke(t149962, NM(330), SITE(99873), t149963, uint32_t(1)); }); })); t149961->put(NM(96), Value(1.0)); t149961->put(NM(95), ((e_66843 == 1.0) ? TX(49) : TX(51))); Value{t149961}; })}; invoke(t149958, NM(107), SITE(99874), t149959, uint32_t(3)); }); });
} }
return undefined;
}
// band5 74257
Value f10878(Value j_67025, Value raw_67019) { Globals& G = *now_; 
return ({ const Value t150254 = G.LOTS2_2208; ({ const Value t150255[] = {Value(function(w10879, "", 1, {raw_67019, j_67025}, 2))}; invoke(t150254, NM(480), SITE(100019), t150255, uint32_t(1)); }); });
}
// function 74990
Value w10940(const Call& c) { (void)c;     Value __67479 = c[0]; Value e_67480 = c[1]; 
return listed({Value(((-21.8) + (num(e_67480) * 5.0))), Value(2.0)});
}
// woolmules 75299
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value K_67700 = c[0]; Value q2_67701 = c[1]; Value T4_67702 = c[2]; 
double dir_67703 = (less(({ const Value t152375 = T4_67702; ({ const Value t152376[] = {Value(1.0)}; invoke(t152375, NM(108), SITE(101322), t152376, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t152378 = listOf(({ const Value t152377[] = {K_67700, T4_67702, Value(0.9), Value(36.0)}; call(G.pace2_2215, undefined, t152377, uint32_t(4)); })); Value u_67704 = element(t152378, 0.0); Value a2_67705 = element(t152378, 1.0); Value f3_67706 = get(T4_67702, NM(143), SITE(101323));
(void)({ const Value t152379[] = {K_67700, a2_67705, Value(function(w10975, "", 0, {K_67700, q2_67701, Value(dir_67703), u_67704, T4_67702, f3_67706}, 2))}; call(G.faded_2216, undefined, t152379, uint32_t(3)); });
return undefined;
}
// species 76392
Value w11038(const Call& c) { (void)c;     Value r_67887 = c[0]; 
return (less(r_67887, Value(0.34), 0) ? listed({TX(2022), Value(3.0), Value(6.0)}) : (less(r_67887, Value(0.48), 0) ? listed({TX(63), Value(5.0), Value(9.0)}) : (less(r_67887, Value(0.62), 0) ? listed({TX(7716), Value(5.0), Value(9.0)}) : (less(r_67887, Value(0.7), 0) ? listed({TX(7828), Value(7.0), Value(12.0)}) : (less(r_67887, Value(0.92), 0) ? listed({TX(1725), Value(0.5), Value(1.2)}) : listed({TX(1793), Value(0.8), Value(1.8)}))))));
}
// fish 76734
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67943 = c[0]; 
const Value t152743 = S37_67943; needObject(t152743); Value P14_67944 = get(t152743, NM(614), SITE(101478)); Value mat5_67945 = get(t152743, NM(206), SITE(101479)); Value K_67946 = get(t152743, NM(970), SITE(101480));
if (less(({ const Value t152744 = S37_67943; ({ const Value t152745[] = {Value(1.0)}; invoke(t152744, NM(108), SITE(101481), t152745, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t152746[] = {S37_67943, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5926, undefined, t152746, uint32_t(5)); });
}
(void)({ const Value t152747 = S37_67943; ({ const Value t152748[] = {Value(function(w11062, "", 0, {P14_67944, mat5_67945, S37_67943, K_67946}, 2))}; invoke(t152747, NM(1016), SITE(101482), t152748, uint32_t(1)); }); });
(void)({ const Value t152749[] = {S37_67943, Value(0.1)}; call(G.seller2_2255, undefined, t152749, uint32_t(2)); });
(void)({ const Value t152750[] = {S37_67943, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2256, undefined, t152750, uint32_t(2)); });
(void)({ const Value t152751 = S37_67943; ({ const Value t152752[] = {Value(0.0), Value(1.85)}; invoke(t152751, NM(1527), SITE(101483), t152752, uint32_t(2)); }); });
return undefined;
}
// stalls 76971
Value w11094(const Call& c) { Globals& G = *now_; (void)c;     Value K_68047 = c[0]; Value t153068 = c[1]; if (t153068.undef()) t153068 = Value(0.9); Value free4_68048 = t153068; 
return f2603(K_68047, made(SHAPE(1750), {Value(47.0), Value(7.3), free4_68048, Value((less(free4_68048, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w11095, "kinds", 1, {}, 2)), (equal(get(({ Value t153071 = get(K_68047, NM(351), SITE(101682)); element(t153071, get(({ const Value t153069 = get(K_68047, NM(101), SITE(101683)); ({ const Value t153070[] = {get(K_68047, NM(64), SITE(101684))}; invoke(t153069, NM(66), SITE(101685), t153070, uint32_t(1)); }); }), NM(68), SITE(101686))); }), NM(70), SITE(101687)), TX(7860)) ? G.DRAWK_2270 : G.draw3_2259)}));
}
// tree2 76993
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value K_68065 = c[0]; Value X_68066 = c[1]; Value m3_68067 = c[2]; Value i_68068 = c[3]; 
Value P14_68069 = ({ const Value t153102[] = {K_68065, ({ const Value t153103 = K_68065; ({ const Value t153104[] = {X_68066, Value(60.0)}; invoke(t153103, NM(268), SITE(101700), t153104, uint32_t(2)); }); }), add(({ const Value t153105 = K_68065; ({ const Value t153106[] = {({ const Value t153107 = get(K_68065, NM(101), SITE(101701)); ({ const Value t153108[] = {X_68066}; invoke(t153107, NM(344), SITE(101702), t153108, uint32_t(1)); }); }), Value(60.0)}; invoke(t153105, NM(269), SITE(101703), t153106, uint32_t(2)); }); }), Value(1.0)), m3_68067, ({ const Value t153109 = K_68065; ({ const Value t153110[] = {get(K_68065, NM(204), SITE(101704)), Value(0.6)}; invoke(t153109, NM(198), SITE(101705), t153110, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t153102, uint32_t(5)); }); Value mat5_68070 = ({ const Value t153111[] = {K_68065}; call(G.near6_2076, undefined, t153111, uint32_t(1)); }); double s2_68071 = double(i32(num(i_68068)) & i32(255.0)); double h4_68072 = (5.4 + (2.0 * num(({ const Value t153112[] = {i_68068, Value(3.0)}; call(G.hash_29, undefined, t153112, uint32_t(2)); })))); double sw_68073 = (0.1 * std::sin(num(add(Value((num(get(K_68065, NM(105), SITE(101706))) * 0.9)), i_68068))));
(void)({ const Value t153113 = P14_68069; ({ const Value t153114[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_68072 * 0.5))}), listed({Value((-0.1)), Value((h4_68072 * 0.8))})}), listed({listed({Value(0.15), Value((h4_68072 * 0.45))}), listed({Value(1.2), Value((h4_68072 * 0.8))})}), listed({listed({Value(0.1), Value((h4_68072 * 0.5))}), listed({Value((-1.3)), Value((h4_68072 * 0.85))})})}), ({ const Value t153115[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_68070, undefined, t153115, uint32_t(1)); }), Value((0.3 * num(m3_68067)))}; invoke(t153113, NM(213), SITE(101707), t153114, uint32_t(3)); }); });
(void)({ const Value t153116 = P14_68069; ({ const Value t153117[] = {({ const Value t153118[] = {Value(s2_68071), Value(sw_68073), Value(h4_68072), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2093, undefined, t153118, uint32_t(7)); }), ({ const Value t153119[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_68070, undefined, t153119, uint32_t(1)); })}; invoke(t153116, NM(211), SITE(101708), t153117, uint32_t(2)); }); });
bool red_68074 = less(({ const Value t153120[] = {i_68068, Value(5.0)}; call(G.hash_29, undefined, t153120, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t153121[] = {P14_68069, Value((s2_68071 + 3.0)), Value((sw_68073 - 0.2)), Value((h4_68072 + 0.3)), Value(2.5), Value(1.0), ({ const Value t153122[] = {(red_68074 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_68070, undefined, t153122, uint32_t(1)); }), ({ const Value t153123[] = {(red_68074 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_68070, undefined, t153123, uint32_t(1)); })}; call(G.bloom_2092, undefined, t153121, uint32_t(8)); });
return undefined;
}
// species 77255
Value w11139(const Call& c) { (void)c;     Value r_68241 = c[0]; 
return (less(r_68241, Value(0.34), 0) ? listed({TX(7241), Value(7.0), Value(13.0)}) : (less(r_68241, Value(0.5), 0) ? listed({TX(7877), Value(7.0), Value(12.0)}) : (less(r_68241, Value(0.72), 0) ? listed({TX(1027), Value(2.6), Value(4.6)}) : (less(r_68241, Value(0.84), 0) ? listed({TX(7878), Value(6.0), Value(11.0)}) : listed({TX(7879), Value(8.0), Value(14.0)})))));
}
// tint 78045
Value w11176(const Call& c) { (void)c;   const Value f3_68331 = c.fn->held_()[0]; const Value K_68319 = c.fn->held_()[1];  Value q2_68333 = c[0]; 
return (((equal(Value(kindOf(q2_68333)), TX(88)) && equal(element(q2_68333, 0.0), TX(1332))) && equal(lengthOf(q2_68333, SITE(101978)), Value(7.0))) ? ({ const Value t153584[] = {({ const Value t153585 = K_68319; ({ const Value t153586[] = {q2_68333}; invoke(t153585, NM(1453), SITE(101977), t153586, uint32_t(1)); }); })}; call(f3_68331, undefined, t153584, uint32_t(1)); }) : q2_68333);
}
// conchbar 79384
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value K_69036 = c[0]; Value i_69037 = c[1]; Value T4_69038 = c[2]; 
Value P14_69039 = ({ const Value t155811[] = {K_69036, i_69037, T4_69038}; call(G.begin_2316, undefined, t155811, uint32_t(3)); }); Value mat5_69040 = ({ const Value t155812[] = {K_69036}; call(G.near6_2076, undefined, t155812, uint32_t(1)); }); const Value t155813 = T4_69038; needObject(t155813); Value r_69041 = get(t155813, NM(108), SITE(103231)); const Value t155814 = K_69036; needObject(t155814); Value L3_69042 = get(t155814, NM(154), SITE(103232)); Value col_69043 = ({ Value t155816 = G.NEON3_2074; element(t155816, ({ Value t155815 = G.TUBES_2311; element(t155815, Jmod(num(get(i_69037, NM(86), SITE(103233))), 7.0)); })); });
(void)({ const Value t155817 = P14_69039; ({ const Value t155818[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t155819[] = {({ Value t155820 = G.CONCH_2315; element(t155820, Jmod(num(get(i_69037, NM(86), SITE(103234))), 6.0)); })}; call(mat5_69040, undefined, t155819, uint32_t(1)); })}; invoke(t155817, NM(212), SITE(103235), t155818, uint32_t(5)); }); });
(void)({ const Value t155821 = P14_69039; ({ const Value t155822[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t155823[] = {element(G.TIN3_2314, 0.0)}; call(mat5_69040, undefined, t155823, uint32_t(1)); })}; invoke(t155821, NM(211), SITE(103236), t155822, uint32_t(2)); }); });
(void)({ const Value t155824 = P14_69039; ({ const Value t155825[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t155826 = K_69036; ({ const Value t155827[] = {({ const Value t155828 = K_69036; ({ const Value t155829[] = {({ const Value t155830 = L3_69042; ({ const Value t155831[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t155830, NM(237), SITE(103237), t155831, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_69042, NM(189), SITE(103238)))))}; invoke(t155828, NM(199), SITE(103239), t155829, uint32_t(3)); }); })}; invoke(t155826, NM(198), SITE(103240), t155827, uint32_t(1)); }); })}; invoke(t155824, NM(212), SITE(103241), t155825, uint32_t(5)); }); });
(void)({ const Value t155832 = P14_69039; ({ const Value t155833[] = {({ const Value t155834 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t155835[] = {Value(function(w11273, "", 1, {}, 2))}; invoke(t155834, NM(41), SITE(103242), t155835, uint32_t(1)); }); }), ({ const Value t155836[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_69040, undefined, t155836, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_69039, NM(200), SITE(103243))))))}; invoke(t155832, NM(213), SITE(103244), t155833, uint32_t(3)); }); });
(void)({ const Value t155837 = P14_69039; ({ const Value t155838[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t155839[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_69040, undefined, t155839, uint32_t(1)); })}; invoke(t155837, NM(212), SITE(103245), t155838, uint32_t(5)); }); });
(void)({ const Value t155840 = P14_69039; ({ const Value t155841[] = {({ Arr* t155842 = array(2); t155842->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t155842, ({ const Value t155843 = global(NM(136), SITE(103246)); ({ const Value t155844[] = {made(SHAPE(10), {Value(21.0)}), Value(function(w11274, "", 2, {}, 2))}; invoke(t155843, NM(80), SITE(103247), t155844, uint32_t(2)); }); })); Value{t155842}; }), ({ const Value t155845[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_69040, undefined, t155845, uint32_t(1)); }), Value(0.9)}; invoke(t155840, NM(213), SITE(103248), t155841, uint32_t(3)); }); });
{ double e_69047 = 0.0;
for (; (e_69047 < 4.0); (e_69047 = (e_69047 + 1.0))) {
(void)({ const Value t155847 = P14_69039; ({ const Value t155848[] = {Value(((-8.0) + (e_69047 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t155849[] = {K_69036, ({ const Value t155850[] = {Value(e_69047)}; call(r_69041, undefined, t155850, uint32_t(1)); })}; call(G.pane3_2078, undefined, t155849, uint32_t(2)); })}; invoke(t155847, NM(212), SITE(103249), t155848, uint32_t(5)); }); });
} }
(void)({ const Value t155851 = P14_69039; ({ const Value t155852[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t155853[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_69040, undefined, t155853, uint32_t(1)); })}; invoke(t155851, NM(212), SITE(103250), t155852, uint32_t(5)); }); });
(void)({ const Value t155854[] = {K_69036, P14_69039, ({ Value t155855 = listed({TX(8003), TX(8004), TX(8005)}); element(t155855, Jmod(num(get(i_69037, NM(86), SITE(103251))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_69043}; call(G.neonText2_2082, undefined, t155854, uint32_t(7)); });
(void)({ const Value t155856[] = {K_69036, P14_69039, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2074, NM(878), SITE(103252)), Value(1.2)}; call(G.tube4_2081, undefined, t155856, uint32_t(5)); });
{ double e_69048 = 0.0;
for (; (e_69048 < 5.0); (e_69048 = (e_69048 + 1.0))) {
if (less(({ const Value t155858[] = {Value((20.0 + e_69048))}; call(r_69041, undefined, t155858, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t155859 = K_69036; ({ const Value t155860[] = {Value(({ double t155861 = (num(get(i_69037, NM(64), SITE(103253))) - 7.0); (t155861 + (e_69048 * 3.2)); })), Value((num(get(i_69037, NM(88), SITE(103254))) - 1.4)), ({ Obj* t155862 = object(4); copyInto(t155862, ({ const Value t155863 = K_69036; ({ const Value t155864[] = {Value(({ double t155865 = Jmod(num(get(i_69037, NM(86), SITE(103255))), 90.0); (t155865 + e_69048); }))}; invoke(t155863, NM(330), SITE(103256), t155864, uint32_t(1)); }); })); t155862->put(NM(95), (truthy(double(i32(e_69048) & i32(1.0))) ? TX(857) : TX(51))); t155862->put(NM(10), TX(614)); t155862->put(NM(96), Value((less(({ const Value t155866[] = {Value((30.0 + e_69048))}; call(r_69041, undefined, t155866, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t155862}; })}; invoke(t155859, NM(107), SITE(103257), t155860, uint32_t(3)); }); });
}
} }
(void)({ const Value t155867[] = {K_69036, P14_69039, ({ const Value t155868 = global(NM(136), SITE(103258)); ({ const Value t155869[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11275, "", 2, {}, 2))}; invoke(t155868, NM(80), SITE(103259), t155869, uint32_t(2)); }); }), G.WARM14_2306, Value(1.0), Value(0.6)}; call(G.lampRow_2129, undefined, t155867, uint32_t(6)); });
{ double e_69051 = 0.0;
for (; (e_69051 < 3.0); (e_69051 = (e_69051 + 1.0))) {
(void)({ const Value t155871[] = {K_69036, made(SHAPE(430), {TX(1279), ({ Value t155872 = add(get(i_69037, NM(64), SITE(103260)), Value(12.4)); add(t155872, Value((e_69051 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t155874 = G.COATS4_2321; element(t155874, Jmod(num(({ Value t155873 = get(i_69037, NM(86), SITE(103261)); add(t155873, Value(e_69051)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69037, NM(88), SITE(103262))) - 3.0)), Value(function(w11276, "", 1, {K_69036, i_69037}, 2))}; call(G.park_2320, undefined, t155871, uint32_t(4)); });
} }
return undefined;
}
// function 79638
Value w11296(const Call& c) { (void)c;   const Value K_69216 = c.fn->held_()[0]; const Value q2_69217 = c.fn->held_()[1];  Value __69220 = c[0]; Value e_69221 = c[1]; 
const Value t156292 = listOf(({ Value t156291 = get(K_69216, NM(105), SITE(103543)); f48(t156291, Value(2.0), e_69221, get(q2_69217, NM(92), SITE(103544))); })); Value u_69222 = element(t156292, 0.0); Value r_69223 = element(t156292, 1.0); Value a2_69224 = ({ const Value t156293[] = {Value(1.0)}; call(r_69223, undefined, t156293, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_69224) * 0.24))), Value((2.2 - (0.5 * num(u_69222))))}), listed({Value((0.24 + (num(a2_69224) * 0.4))), Value((1.8 - (0.9 * num(u_69222))))})});
}
// D9 81746
double f11455(Value x_70248) { Globals& G = *now_; 
double a2_70249 = std::fabs(num(x_70248));
return ((a2_70249 < 183.0) ? 57.0 : ({ double t159348 = (57.0 * (1.0 - num(({ const Value t159346[] = {Value(a2_70249), Value(183.0), Value(2100.0)}; call(G.ease_28, undefined, t159346, uint32_t(3)); })))); (t159348 + (6.0 * num(({ const Value t159347[] = {Value(a2_70249), Value(1500.0), Value(2100.0)}; call(G.ease_28, undefined, t159347, uint32_t(3)); })))); }));
}
// fair2 82718
Value w11561(const Call& c) { (void)c;     Value K_70886 = c[0]; 
return Value((less(get(get(K_70886, NM(102), SITE(106388)), NM(83), SITE(106389)), Value(0.2), 0) && less(get(get(K_70886, NM(154), SITE(106390)), NM(328), SITE(106391)), Value((-6.0)), 1)));
}
// N32 82917
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70954 = c[0]; Value k_70955 = c[1]; Value X_70956 = c[2]; Value a2_70957 = c[3]; Value b_70958 = c[4]; Value c2_70959 = c[5]; 
return Value(({ double t161461 = ({ double t161459 = (num(({ const Value t161457[] = {sd_70954, k_70955, Value((num(X_70956) / num(a2_70957)))}; call(G.noise_30, undefined, t161457, uint32_t(3)); })) * 0.6); (t161459 + (num(({ const Value t161458[] = {sd_70954, add(k_70955, Value(40.0)), Value((num(X_70956) / num(b_70958)))}; call(G.noise_30, undefined, t161458, uint32_t(3)); })) * 0.27)); }); (t161461 + (num(({ const Value t161460[] = {sd_70954, add(k_70955, Value(80.0)), Value((num(X_70956) / num(c2_70959)))}; call(G.noise_30, undefined, t161460, uint32_t(3)); })) * 0.13)); }));
}
// species 83239
Value w11603(const Call& c) { (void)c;     Value r_71012 = c[0]; 
return (less(r_71012, Value(0.6), 0) ? listed({TX(8126), Value(13.0), Value(23.0)}) : (less(r_71012, Value(0.8), 0) ? listed({TX(2044), Value(6.0), Value(11.0)}) : (less(r_71012, Value(0.92), 0) ? listed({TX(2035), Value(8.0), Value(13.0)}) : listed({TX(8092), Value(9.0), Value(16.0)}))));
}
// species 83702
Value w11631(const Call& c) { (void)c;     Value r_71040 = c[0]; 
return (less(r_71040, Value(0.4), 0) ? listed({TX(2044), Value(5.0), Value(10.0)}) : (less(r_71040, Value(0.64), 0) ? listed({TX(8126), Value(8.0), Value(15.0)}) : (less(r_71040, Value(0.84), 0) ? listed({TX(8124), Value(3.0), Value(5.0)}) : listed({TX(8122), Value(1.0), Value(2.0)}))));
}
// function 83852
Value w11643(const Call& c) { (void)c;   const Value x_71071 = c.fn->held_()[0]; const Value d_71073 = c.fn->held_()[1];  Value __71074 = c[0]; Value i_71075 = c[1]; 
return add(x_71071, Value((num(i_71075) * num(d_71073))));
}
// hallAt 84183
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value w_71169 = c[0]; Value s2_71170 = c[1]; 
return ({ const Value t161721 = ({ Value t161716; t161716 = ({ const Value t161719 = ({ const Value t161718 = ({ const Value t161717[] = {w_71169, s2_71170}; call(G.underAt_2502, undefined, t161717, uint32_t(2)); }); if (t161718.none()) goto L161715; get(t161718, NM(1316), SITE(106740)); }); ({ const Value t161720[] = {Value(function(w11671, "", 1, {s2_71170}, 2))}; invoke(t161719, NM(332), SITE(106741), t161720, uint32_t(1)); }); }); L161715: t161716; }); truthy(t161721) ? t161721 : null; });
}
// slab 84470
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71330 = c[0]; Value w_71331 = c[1]; Value h4_71332 = c[2]; Value sd_71333 = c[3]; 
Value st4_71335 = ({ Value t161989 = G.STONE3_2527; element(t161989, Jmod(num(sd_71333), 5.0)); }); double a2_71336 = ((-num(w_71331)) / 2.0); double s2_71337 = (less(f11705(1.0, sd_71333), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t161990 = B12_71330; ({ const Value t161991[] = {({ const Value t161992 = listed({listed({Value(a2_71336), Value(0.0)}), listed({Value(a2_71336), Value((num(h4_71332) - (num(w_71331) * 0.3)))}), listed({Value(a2_71336), h4_71332, Value((a2_71336 + (num(w_71331) * 0.34))), h4_71332}), listed({Value((num(w_71331) / 2.0)), h4_71332}), listed({Value((num(w_71331) / 2.0)), Value(0.0)})}); ({ const Value t161993[] = {Value(function(w11706, "", 1, {Value(s2_71337)}, 2))}; invoke(t161992, NM(41), SITE(106910), t161993, uint32_t(1)); }); }), st4_71335}; invoke(t161990, NM(211), SITE(106911), t161991, uint32_t(2)); }); });
(void)({ const Value t161994 = B12_71330; ({ const Value t161995[] = {Value((a2_71336 + 1.2)), Value(((num(w_71331) / 2.0) - 1.2)), Value(5.0), Value((num(h4_71332) - (num(w_71331) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_71333}; invoke(t161994, NM(1586), SITE(106912), t161995, uint32_t(9)); }); });
double x_71338 = ({ double t161996 = (s2_71337 * num(w_71331)); (t161996 * (0.16 + (0.1 * num(f11705(2.0, sd_71333))))); });
(void)({ const Value t161997 = B12_71330; ({ const Value t161998[] = {Value((x_71338 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_71332) - 2.0)), ({ const Value t161999 = B12_71330; ({ const Value t162000[] = {G.COOL_2521, Value(0.75), Value(0.2)}; invoke(t161999, NM(81), SITE(106913), t162000, uint32_t(3)); }); }), Value(0.0)}; invoke(t161997, NM(212), SITE(106914), t161998, uint32_t(6)); }); });
(void)({ const Value t162001 = B12_71330; ({ const Value t162002[] = {listed({listed({Value(x_71338), Value(2.0)}), listed({Value(x_71338), Value((num(h4_71332) - 3.0))})}), ({ const Value t162003 = B12_71330; ({ const Value t162004[] = {G.COOL_2521, Value(0.9), Value(0.5)}; invoke(t162003, NM(81), SITE(106915), t162004, uint32_t(3)); }); }), Value(0.5)}; invoke(t162001, NM(204), SITE(106916), t162002, uint32_t(3)); }); });
{ double y_71343 = (24.0 + (10.0 * num(f11705(3.0, sd_71333))));
for (; ({ double t162007 = y_71343; (t162007 < (num(h4_71332) - 18.0)); }); (void)(y_71343 = ({ double t162005 = y_71343; (t162005 + (36.0 + (12.0 * num(f11705(double(i32(y_71343) | i32(0.0)), sd_71333))))); }))) {
{
(void)({ const Value t162008 = B12_71330; ({ const Value t162009[] = {Value(a2_71336), Value(y_71343), w_71331, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t162008, NM(212), SITE(106917), t162009, uint32_t(6)); }); });
(void)({ const Value t162010 = B12_71330; ({ const Value t162011[] = {Value(a2_71336), Value(y_71343), w_71331, Value(0.7), st4_71335, Value(0.0)}; invoke(t162010, NM(212), SITE(106918), t162011, uint32_t(6)); }); });
(void)({ const Value t162012 = B12_71330; ({ const Value t162013[] = {Value((a2_71336 + 0.5)), Value((y_71343 + 0.6)), Value((num(w_71331) - 1.0)), Value(3.2), add(sd_71333, Value(double(i32(y_71343) | i32(0.0))))}; invoke(t162012, NM(25), SITE(106919), t162013, uint32_t(5)); }); });
if (truthy(get(B12_71330, NM(97), SITE(106920)))) {
(void)({ const Value t162014 = B12_71330; ({ const Value t162015[] = {Value(0.0), Value((y_71343 + 3.0)), Value((num(w_71331) * 0.7)), G.WARM17_2520, Value(0.3)}; invoke(t162014, NM(288), SITE(106921), t162015, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t162016[] = {B12_71330, Value((num(w_71331) * 0.6)), h4_71332, sd_71333}; call(G.roofing_2536, undefined, t162016, uint32_t(4)); });
(void)({ const Value t162017 = B12_71330; ({ const Value t162018[] = {Value(a2_71336), Value(0.0), w_71331, Value((num(h4_71332) * 0.97)), Value(0.22)}; invoke(t162017, NM(40), SITE(106922), t162018, uint32_t(5)); }); });
return undefined;
}
// L3 84512
double f11713(double u_71378, Value w_71369) { 
return ({ double t162086 = ((-num(w_71369)) / 2.0); (t162086 + ((num(w_71369) * 0.5) * Jpow(u_71378, 2.2))); });
}
// charHall 84740
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value w_71546 = c[0]; Value t_71547 = c[1]; Value h4_71548 = c[2]; 
return (equal(get(h4_71548, NM(9), SITE(107068)), TX(144)) ? ({ const Value t162390[] = {w_71546, t_71547}; call(G.charOf_2543, undefined, t162390, uint32_t(2)); }) : (equal(get(h4_71548, NM(9), SITE(107067)), TX(174)) ? (less(({ const Value t162391[] = {get(h4_71548, NM(86), SITE(107065)), Value(7901.0)}; call(G.hash_29, undefined, t162391, uint32_t(2)); }), Value(0.5), 0) ? TX(179) : TX(8180)) : get(h4_71548, NM(9), SITE(107066))));
}
// dim 84742
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71550 = c[0]; Value q2_71551 = c[1]; Value t162392 = c[2]; if (t162392.undef()) t162392 = Value(0.6); Value k_71552 = t162392; 
return (truthy(get(B12_71550, NM(97), SITE(107070))) ? ({ const Value t162393[] = {({ const Value t162394 = q2_71551; ({ const Value t162395[] = {Value(function(w11741, "", 1, {k_71552}, 2))}; invoke(t162394, NM(41), SITE(107069), t162395, uint32_t(1)); }); })}; call(G.css3_2545, undefined, t162393, uint32_t(1)); }) : q2_71551);
}
// tiles2 84758
Value w11744(const Call& c) { (void)c;     Value B12_71567 = c[0]; Value l_71568 = c[1]; Value q2_71569 = c[2]; 
(void)({ const Value t162423 = B12_71567; ({ const Value t162424[] = {l_71568, q2_71569, Value(0.5)}; invoke(t162423, NM(211), SITE(107083), t162424, uint32_t(3)); }); });
const Value t162425 = B12_71567; needObject(t162425); Value c2_71570 = get(t162425, NM(110), SITE(107084)); Value xs_71571 = ({ const Value t162426 = l_71568; ({ const Value t162427[] = {Value(function(w11745, "", 1, {}, 2))}; invoke(t162426, NM(41), SITE(107085), t162427, uint32_t(1)); }); }); Value ys_71572 = ({ const Value t162428 = l_71568; ({ const Value t162429[] = {Value(function(w11746, "", 1, {}, 2))}; invoke(t162428, NM(41), SITE(107086), t162429, uint32_t(1)); }); }); double x02_71573 = num(({ const Value t162430 = global(NM(39), SITE(107087)); ({ Arr* t162431 = array(1); spread(t162431, xs_71571); const Value t162431r = invoke(t162430, NM(259), SITE(107088), t162431->a, uint32_t(t162431->n)); keep(t162431); t162431r; }); })); double x12_71574 = num(({ const Value t162432 = global(NM(39), SITE(107089)); ({ Arr* t162433 = array(1); spread(t162433, xs_71571); const Value t162433r = invoke(t162432, NM(260), SITE(107090), t162433->a, uint32_t(t162433->n)); keep(t162433); t162433r; }); })); double y02_71575 = num(({ const Value t162434 = global(NM(39), SITE(107091)); ({ Arr* t162435 = array(1); spread(t162435, ys_71572); const Value t162435r = invoke(t162434, NM(259), SITE(107092), t162435->a, uint32_t(t162435->n)); keep(t162435); t162435r; }); })); double y12_71576 = num(({ const Value t162436 = global(NM(39), SITE(107093)); ({ Arr* t162437 = array(1); spread(t162437, ys_71572); const Value t162437r = invoke(t162436, NM(260), SITE(107094), t162437->a, uint32_t(t162437->n)); keep(t162437); t162437r; }); }));
(void)({ const Value t162438 = c2_71570; invoke(t162438, NM(54), SITE(107095), nullptr, uint32_t(0)); });
(void)({ const Value t162439 = B12_71567; ({ const Value t162440[] = {l_71568}; invoke(t162439, NM(210), SITE(107096), t162440, uint32_t(1)); }); });
(void)({ const Value t162441 = c2_71570; invoke(t162441, NM(146), SITE(107097), nullptr, uint32_t(0)); });
(void)({ const Value t162442 = c2_71570; invoke(t162442, NM(262), SITE(107098), nullptr, uint32_t(0)); });
{ double y_71579 = (y02_71575 + 0.34);
for (; (y_71579 < y12_71576); (void)(y_71579 = (y_71579 + 0.34))) {
(void)({ const Value t162444 = B12_71567; ({ const Value t162445[] = {listed({listed({Value(x02_71573), Value(y_71579)}), listed({Value(x12_71574), Value(y_71579)})}), null, Value(0.0), Value(0.22)}; invoke(t162444, NM(204), SITE(107099), t162445, uint32_t(4)); }); });
} }
(void)({ const Value t162446 = c2_71570; invoke(t162446, NM(61), SITE(107100), nullptr, uint32_t(0)); });
return undefined;
}
// look 86282
Value w11871(const Call& c) { (void)c;     Value id_72080 = c[0]; 
return (truthy(Jmod(num(id_72080), 9.0)) ? f2985(id_72080) : ({ Obj* t163635 = object(6); copyInto(t163635, f2985(id_72080)); t163635->put(NM(117), Value(1.0)); t163635->put(NM(634), TX(1321)); t163635->put(NM(125), Value(4.0)); t163635->put(NM(126), TX(7533)); t163635->put(NM(127), Value(0.0)); Value{t163635}; }));
}
// lockHull 88384
Value w11956(const Call& c) { Globals& G = *now_; (void)c;     Value i_72354 = c[0]; Value B12_72355 = c[1]; 
return ({ const Value t164181[] = {B12_72355, Value(12.0), Value(3.2), i_72354}; call(G.ROOF2_2670, undefined, t164181, uint32_t(4)); });
}
// function 89203
Value w12021(const Call& c) { (void)c;   const Value up6_72789 = c.fn->held_()[0]; const Value u_72794 = c.fn->held_()[1];  const Value t165582 = listOf(c[0]); Value x_72795 = element(t165582, 0.0); Value y_72796 = element(t165582, 1.0); Value i_72797 = c[1]; 
return listed({x_72795, add(y_72796, Value(((num(element(element(up6_72789, i_72797), 1.0)) - num(y_72796)) * num(u_72794))))});
}
// massdriver 89800
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value K_72924 = c[0]; Value i_72925 = c[1]; Value T4_72926 = c[2]; 
Value P14_72927 = ({ const Value t165853[] = {K_72924, i_72925, T4_72926}; call(G.begin2_2737, undefined, t165853, uint32_t(3)); }); Value mat5_72928 = ({ const Value t165854[] = {K_72924, T4_72926}; call(G.matOf_2754, undefined, t165854, uint32_t(2)); }); const Value t165855 = K_72924; needObject(t165855); Value L3_72929 = get(t165855, NM(154), SITE(109085)); Value c2_72930 = get(t165855, NM(110), SITE(109086)); double W8_72931 = 360.0; Value l_72933 = ({ const Value t165856 = global(NM(136), SITE(109087)); ({ const Value t165857[] = {made(SHAPE(10), {Value(31.0)}), Value(function(w12056, "", 2, {Value(W8_72931)}, 2))}; invoke(t165856, NM(80), SITE(109088), t165857, uint32_t(2)); }); });
(void)({ const Value t165858 = P14_72927; ({ const Value t165859[] = {({ const Value t165862 = ({ const Value t165860 = l_72933; ({ const Value t165861[] = {Value(function(w12057, "", 2, {}, 2))}; invoke(t165860, NM(4), SITE(109089), t165861, uint32_t(1)); }); }); ({ const Value t165863[] = {Value(function(w12058, "", 1, {}, 2))}; invoke(t165862, NM(452), SITE(109090), t165863, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t165858, NM(213), SITE(109091), t165859, uint32_t(3)); }); });
(void)({ const Value t165864 = P14_72927; ({ const Value t165865[] = {listed({l_72933}), ({ const Value t165866 = T4_72926; ({ const Value t165867[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t165866, NM(206), SITE(109092), t165867, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_72927, NM(200), SITE(109093))))))}; invoke(t165864, NM(213), SITE(109094), t165865, uint32_t(3)); }); });
(void)({ const Value t165868 = P14_72927; ({ const Value t165869[] = {listed({l_72933}), null, Value(0.8)}; invoke(t165868, NM(213), SITE(109095), t165869, uint32_t(3)); }); });
for (Walk t165870(l_72933); t165870.next();) { const Value t165871 = listOf(t165870.now()); Value x_72943 = element(t165871, 0.0); Value y_72944 = element(t165871, 1.0);
{
(void)({ const Value t165872 = P14_72927; ({ const Value t165873[] = {Value((num(x_72943) - 1.4)), Value((num(y_72944) - 4.6)), Value(2.8), Value(9.2), ({ const Value t165874[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_72928, undefined, t165874, uint32_t(1)); })}; invoke(t165872, NM(212), SITE(109096), t165873, uint32_t(5)); }); });
}
}
double u_72934 = (Jmod(num(({ Value t165875 = get(K_72924, NM(105), SITE(109097)); add(t165875, Value(Jmod(num(get(i_72925, NM(86), SITE(109098))), 17.0))); })), 17.0) / 2.4);
if ((u_72934 < 1.0)) {
{
double x_72945 = ((-W8_72931) + (((2.0 * W8_72931) * u_72934) * u_72934)); double y_72946 = f12055(x_72945, W8_72931);
(void)({ const Value t165878 = ({ const Value t165876 = K_72924; ({ const Value t165877[] = {G.CYAN2_2729, Value(0.95)}; invoke(t165876, NM(198), SITE(109099), t165877, uint32_t(2)); }); }); set(c2_72930, NM(49), t165878, SITE(109100)); t165878; });
(void)({ const Value t165879 = c2_72930; ({ const Value t165880[] = {Value((num(({ const Value t165881 = P14_72927; ({ const Value t165882[] = {Value(x_72945)}; invoke(t165881, NM(90), SITE(109101), t165882, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t165883 = P14_72927; ({ const Value t165884[] = {Value(y_72946)}; invoke(t165883, NM(207), SITE(109102), t165884, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t165879, NM(243), SITE(109103), t165880, uint32_t(4)); }); });
(void)({ const Value t165885[] = {K_72924, ({ const Value t165886 = P14_72927; ({ const Value t165887[] = {Value(x_72945)}; invoke(t165886, NM(90), SITE(109104), t165887, uint32_t(1)); }); }), ({ const Value t165888 = P14_72927; ({ const Value t165889[] = {Value(y_72946)}; invoke(t165888, NM(207), SITE(109105), t165889, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2729, Value(0.7)}; call(G.glow2_2080, undefined, t165885, uint32_t(6)); });
}
} else {
if ((u_72934 < 1.9)) {
{
double q2_72947 = (u_72934 - 1.0); double x_72948 = (W8_72931 + (q2_72947 * 900.0)); double y_72949 = (f12055(W8_72931, W8_72931) + (q2_72947 * 420.0));
(void)({ const Value t165892 = ({ const Value t165890 = K_72924; ({ const Value t165891[] = {G.WHITE22_2727, Value((1.0 - q2_72947))}; invoke(t165890, NM(198), SITE(109106), t165891, uint32_t(2)); }); }); set(c2_72930, NM(49), t165892, SITE(109107)); t165892; });
(void)({ const Value t165893 = c2_72930; ({ const Value t165894[] = {Value((num(({ const Value t165895 = P14_72927; ({ const Value t165896[] = {Value(x_72948)}; invoke(t165895, NM(90), SITE(109108), t165896, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t165897 = P14_72927; ({ const Value t165898[] = {Value(y_72949)}; invoke(t165897, NM(207), SITE(109109), t165898, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t165893, NM(243), SITE(109110), t165894, uint32_t(4)); }); });
}
}
}
(void)({ const Value t165899 = P14_72927; ({ const Value t165900[] = {Value(((-W8_72931) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t165901[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_72928, undefined, t165901, uint32_t(1)); })}; invoke(t165899, NM(212), SITE(109111), t165900, uint32_t(5)); }); });
(void)({ L3_72929; undefined; });
return undefined;
}
// polar 90359
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value X_73268 = c[0]; Value z_73269 = c[1]; Value base9_73270 = c[2]; Value k_73271 = c[3]; Value sd_73272 = c[4]; 
Value n3_73273 = ({ const Value t166722[] = {sd_73272, k_73271, X_73268, Value(((num(z_73269) * 0.42) + 230.0)), Value(((num(z_73269) * 0.15) + 70.0)), Value(((num(z_73269) * 0.05) + 22.0))}; call(G.N33_2766, undefined, t166722, uint32_t(6)); }); double r_73274 = (1.0 - std::fabs(num(({ const Value t166723[] = {sd_73272, add(k_73271, Value(120.0)), Value((num(X_73268) / ((num(z_73269) * 0.4) + 300.0)))}; call(G.noise_30, undefined, t166723, uint32_t(3)); })))); Value far6_73275 = ({ const Value t166724[] = {z_73269, Value(700.0), Value(3000.0)}; call(G.ease_28, undefined, t166724, uint32_t(3)); });
return Value(({ double t166741 = ({ double t166735 = ({ double t166729 = ({ double t166728 = (num(base9_73270) - 0.5); (t166728 - ({ double t166727 = (11.0 * num(({ const Value t166725[] = {z_73269, Value(62.0), Value(230.0)}; call(G.ease_28, undefined, t166725, uint32_t(3)); }))); (t166727 * (1.0 - num(({ const Value t166726[] = {z_73269, Value(500.0), Value(1400.0)}; call(G.ease_28, undefined, t166726, uint32_t(3)); })))); })); }); (t166729 + (Jmin(5.0, (num(z_73269) * 0.013)) * num(n3_73273))); }); (t166735 + ({ double t166734 = ((({ double t166731 = (1.0 - num(far6_73275)); (t166731 * num(({ const Value t166730[] = {z_73269, Value(200.0), Value(480.0)}; call(G.ease_28, undefined, t166730, uint32_t(3)); }))); }) * num(z_73269)) * 0.06); (t166734 * num(({ const Value t166732[] = {({ const Value t166733[] = {sd_73272, add(k_73271, Value(260.0)), Value((num(X_73268) / ((num(z_73269) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t166733, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t166732, uint32_t(3)); }))); })); }); (t166741 + (num(far6_73275) * ({ double t166740 = (num(z_73269) * 0.02); (t166740 + ({ double t166739 = ((num(({ const Value t166736[] = {z_73269}; call(G.upTo_2770, undefined, t166736, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_73274) * r_73274))); (t166739 * num(({ const Value t166737[] = {({ const Value t166738[] = {add(n3_73273, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_28, undefined, t166738, uint32_t(3)); })}; call(G.S11_2767, undefined, t166737, uint32_t(1)); }))); })); }))); }));
}
// roof2 90754
Value w12156(const Call& c) { Globals& G = *now_; (void)c;     Value K_73447 = c[0]; Value P14_73448 = c[1]; Value x_73449 = c[2]; Value w_73450 = c[3]; Value y_73451 = c[4]; Value h4_73452 = c[5]; Value col_73453 = c[6]; Value t167011 = c[7]; if (t167011.undef()) t167011 = Value(object()); Value o_73454 = t167011; 
const Value t167012 = K_73447; needObject(t167012); Value c2_73455 = get(t167012, NM(110), SITE(109747)); Value kind3_73456 = ({ const Value t167013 = get(o_73454, NM(9), SITE(109748)); truthy(t167013) ? t167013 : TX(2276); }); Value e_73457 = ({ const Value t167014 = get(o_73454, NM(906), SITE(109749)); !t167014.none() ? t167014 : Value(1.4); }); Value W8_73458 = add(Value((num(w_73450) / 2.0)), e_73457); Value up6_73459 = ({ const Value t167015 = get(o_73454, NM(616), SITE(109750)); !t167015.none() ? t167015 : Value((0.05 * num(W8_73458))); }); Value R3_73460 = (equal(kind3_73456, TX(146)) ? ({ double t167017 = (num(w_73450) / 2.0); add(Value(t167017), ({ const Value t167016 = get(o_73454, NM(1273), SITE(109751)); !t167016.none() ? t167016 : Value(0.5); })); }) : Value((equal(kind3_73456, TX(151)) ? Jmax(0.6, ({ double t167018 = (num(w_73450) / 2.0); (t167018 - (num(h4_73452) * 1.05)); })) : Jmax(1.0, (num(w_73450) * 0.36))))); double k_73461 = (equal(kind3_73456, TX(146)) ? 1.0 : 0.46); Value t_73462 = ({ const Value t167019 = get(o_73454, NM(982), SITE(109752)); !t167019.none() ? t167019 : Value(Jmax(0.16, (num(h4_73452) * 0.07))); }); Value l_73463 = Value(array()); double n3_73464 = 7.0;
if (equal(kind3_73456, TX(146))) {
{
(void)({ const Value t167020 = l_73463; ({ const Value t167021[] = {listed({Value((num(x_73449) - num(R3_73460))), y_73451}), listed({Value(((num(x_73449) - num(R3_73460)) + 0.12)), add(y_73451, h4_73452)})}; invoke(t167020, NM(5), SITE(109753), t167021, uint32_t(2)); }); });
(void)({ const Value t167022 = l_73463; ({ const Value t167023[] = {listed({Value((num(add(x_73449, R3_73460)) - 0.12)), add(y_73451, h4_73452)}), listed({add(x_73449, R3_73460), y_73451})}; invoke(t167022, NM(5), SITE(109754), t167023, uint32_t(2)); }); });
(void)({ const Value t167024 = P14_73448; ({ const Value t167025[] = {l_73463, col_73453}; invoke(t167024, NM(211), SITE(109755), t167025, uint32_t(2)); }); });
}
} else {
{
{ double i_73468 = 0.0;
for (; (i_73468 <= n3_73464); (i_73468 = (i_73468 + 1.0))) {
{
double u_73469 = (i_73468 / n3_73464); double v_73470 = (((u_73469 * u_73469) * 0.4) + (u_73469 * 0.6));
(void)({ const Value t167027 = l_73463; ({ const Value t167028[] = {listed({Value((num(x_73449) - num(({ const Value t167029[] = {W8_73458, Value((num(R3_73460) * 1.04)), Value(u_73469)}; call(G.mix_26, undefined, t167029, uint32_t(3)); })))), ({ Value t167030 = add(y_73451, Value((num(up6_73459) * Jpow((1.0 - u_73469), 3.0)))); add(t167030, Value(((num(h4_73452) * k_73461) * v_73470))); })})}; invoke(t167027, NM(5), SITE(109756), t167028, uint32_t(1)); }); });
}
} }
if (equal(kind3_73456, TX(2276))) {
(void)({ const Value t167031 = l_73463; ({ const Value t167032[] = {listed({Value((num(x_73449) - num(R3_73460))), add(add(y_73451, Value((num(h4_73452) * k_73461))), Value(0.02))}), listed({Value((num(x_73449) - (num(R3_73460) * 0.985))), add(y_73451, h4_73452)})}; invoke(t167031, NM(5), SITE(109757), t167032, uint32_t(2)); }); });
} else {
(void)({ const Value t167033 = l_73463; ({ const Value t167034[] = {listed({Value((num(x_73449) - (num(R3_73460) * 0.96))), add(y_73451, h4_73452)})}; invoke(t167033, NM(5), SITE(109758), t167034, uint32_t(1)); }); });
}
Value m3_73467 = lengthOf(l_73463, SITE(109759));
{ double i_73471 = (num(m3_73467) - 1.0);
for (; (i_73471 >= 0.0); (i_73471 = (i_73471 - 1.0))) {
(void)({ const Value t167036 = l_73463; ({ const Value t167037[] = {listed({Value(({ double t167038 = (2.0 * num(x_73449)); (t167038 - num(element(element(l_73463, i_73471), 0.0))); })), element(element(l_73463, i_73471), 1.0)})}; invoke(t167036, NM(5), SITE(109760), t167037, uint32_t(1)); }); });
} }
{ double i_73472 = n3_73464;
for (; (i_73472 >= (-n3_73464)); (i_73472 = (i_73472 - 1.0))) {
{
double u_73473 = (i_73472 / n3_73464);
(void)({ const Value t167040 = l_73463; ({ const Value t167041[] = {listed({add(x_73449, Value((u_73473 * num(W8_73458)))), add(y_73451, Value((num(up6_73459) * Jpow(std::fabs(u_73473), 4.0))))})}; invoke(t167040, NM(5), SITE(109761), t167041, uint32_t(1)); }); });
}
} }
(void)({ const Value t167042 = P14_73448; ({ const Value t167043[] = {l_73463, col_73453}; invoke(t167042, NM(211), SITE(109762), t167043, uint32_t(2)); }); });
}
}
if ((less(get(P14_73448, NM(200), SITE(109763)), Value(2.4), 1) && !truthy(get(o_73454, NM(87), SITE(109764))))) {
{
Value g_73474 = Value(array()); double s2_73475 = ({ Value t167045 = ({ const Value t167044 = get(o_73454, NM(152), SITE(109765)); truthy(t167044) ? t167044 : Value(0.46); }); Jmax(num(t167045), (3.0 / num(get(P14_73448, NM(200), SITE(109766))))); }); Value a2_73476 = (equal(kind3_73456, TX(146)) ? R3_73460 : W8_73458);
{ double q3_73477 = ((-num(a2_73476)) + s2_73475);
for (; less(Value(q3_73477), a2_73476, 0); (void)(q3_73477 = (q3_73477 + s2_73475))) {
{
double u_73478 = (q3_73477 / num(a2_73476)); Value top2_73479 = (less(Value(std::fabs(q3_73477)), R3_73460, 0) ? h4_73452 : Value(({ double t167049 = (num(h4_73452) * k_73461); (t167049 * Jpow(num(({ const Value t167047[] = {Value(({ double t167048 = (num(a2_73476) - std::fabs(q3_73477)); (t167048 / (num(a2_73476) - num(R3_73460))); }))}; call(G.clamp_25, undefined, t167047, uint32_t(1)); })), 1.25)); })));
if (less(top2_73479, Value((num(h4_73452) * 0.12)), 1)) {
(void)({ const Value t167050 = g_73474; ({ const Value t167051[] = {listed({listed({add(x_73449, Value(q3_73477)), add(add(y_73451, Value((num(up6_73459) * Jpow(std::fabs(u_73478), 4.0)))), t_73462)}), listed({add(x_73449, Value(({ double t167053 = q3_73477; (t167053 * num((equal(kind3_73456, TX(146)) ? Value(1.0) : ({ const Value t167052[] = {Value(1.0), Value((num(R3_73460) / num(a2_73476))), Value((num(top2_73479) / num(h4_73452)))}; call(G.mix_26, undefined, t167052, uint32_t(3)); })))); }))), Value(({ Value t167054 = add(y_73451, top2_73479); (num(t167054) - (0.05 * num(h4_73452))); }))})})}; invoke(t167050, NM(5), SITE(109767), t167051, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t167055 = P14_73448; ({ const Value t167056[] = {g_73474, ({ const Value t167057[] = {K_73447, Value(0.13)}; call(G.shade7_2810, undefined, t167057, uint32_t(2)); }), Value(0.7)}; invoke(t167055, NM(213), SITE(109768), t167056, uint32_t(3)); }); });
}
}
if (truthy(get(o_73454, NM(1521), SITE(109769)))) {
{
(void)({ const Value t167058 = P14_73448; ({ const Value t167059[] = {({ const Value t167060 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t167061[] = {Value(function(w12157, "", 1, {x_73449, W8_73458, R3_73460, y_73451, h4_73452}, 2))}; invoke(t167060, NM(41), SITE(109770), t167061, uint32_t(1)); }); }), ({ const Value t167062[] = {K_73447, Value(0.08)}; call(G.shade7_2810, undefined, t167062, uint32_t(2)); }), Value(0.8)}; invoke(t167058, NM(213), SITE(109771), t167059, uint32_t(3)); }); });
}
}
(void)({ const Value t167063 = P14_73448; ({ const Value t167064[] = {listed({listed({Value((num(x_73449) - num((equal(kind3_73456, TX(146)) ? R3_73460 : W8_73458)))), add(y_73451, (equal(kind3_73456, TX(146)) ? Value(0.0) : up6_73459))}), listed({Value((num(x_73449) - (num(W8_73458) * 0.5))), y_73451, x_73449, y_73451}), listed({add(x_73449, Value((num(W8_73458) * 0.5))), y_73451, add(x_73449, (equal(kind3_73456, TX(146)) ? R3_73460 : W8_73458)), add(y_73451, (equal(kind3_73456, TX(146)) ? Value(0.0) : up6_73459))}), listed({add(x_73449, Value((num((equal(kind3_73456, TX(146)) ? R3_73460 : W8_73458)) * 0.98))), Value(({ double t167065 = (num(y_73451) - num(t_73462)); (t167065 + (equal(kind3_73456, TX(146)) ? 0.0 : (num(up6_73459) * 0.8))); }))}), listed({add(x_73449, Value((num(W8_73458) * 0.5))), Value((num(y_73451) - num(t_73462))), x_73449, Value((num(y_73451) - num(t_73462)))}), listed({Value((num(x_73449) - (num(W8_73458) * 0.5))), Value((num(y_73451) - num(t_73462))), Value((num(x_73449) - (num((equal(kind3_73456, TX(146)) ? R3_73460 : W8_73458)) * 0.98))), Value(({ double t167066 = (num(y_73451) - num(t_73462)); (t167066 + (equal(kind3_73456, TX(146)) ? 0.0 : (num(up6_73459) * 0.8))); }))})}), ({ const Value t167067 = K_73447; ({ const Value t167068[] = {({ const Value t167069 = K_73447; ({ const Value t167070[] = {({ const Value t167071 = get(K_73447, NM(154), SITE(109772)); ({ const Value t167072[] = {({ const Value t167073 = get(o_73454, NM(1272), SITE(109773)); truthy(t167073) ? t167073 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t167071, NM(237), SITE(109774), t167072, uint32_t(1)); }); }), G.BLACK20_2785, Value(0.25)}; invoke(t167069, NM(199), SITE(109775), t167070, uint32_t(3)); }); })}; invoke(t167067, NM(198), SITE(109776), t167068, uint32_t(1)); }); }), Value(false)}; invoke(t167063, NM(461), SITE(109777), t167064, uint32_t(3)); }); });
Value rr2_73465 = (equal(kind3_73456, TX(146)) ? Value((num(R3_73460) - 0.1)) : R3_73460); Value q2_73466 = ({ const Value t167074 = get(o_73454, NM(1049), SITE(109778)); truthy(t167074) ? t167074 : col_73453; });
(void)({ const Value t167075 = P14_73448; ({ const Value t167076[] = {Value((num(x_73449) - num(rr2_73465))), Value((num(add(y_73451, h4_73452)) - 0.02)), Value((num(rr2_73465) * 2.0)), Value(Jmax(0.16, (num(h4_73452) * 0.085))), q2_73466}; invoke(t167075, NM(212), SITE(109779), t167076, uint32_t(5)); }); });
if ((!equal(get(o_73454, NM(483), SITE(109780)), Value(false)) && less(get(P14_73448, NM(200), SITE(109781)), Value(2.0), 1))) {
for (Walk t167077(listed({Value((-1.0)), Value(1.0)})); t167077.next();) { Value d_73481 = t167077.now();
(void)({ const Value t167078 = P14_73448; ({ const Value t167079[] = {listed({listed({add(x_73449, Value((num(d_73481) * num(rr2_73465)))), Value((num(add(y_73451, h4_73452)) - 0.05))}), listed({add(x_73449, Value((num(d_73481) * num(add(rr2_73465, Value(0.1)))))), ({ Value t167080 = add(y_73451, h4_73452); add(t167080, Value((num(h4_73452) * 0.2))); })}), listed({add(x_73449, Value((num(d_73481) * (num(rr2_73465) - 0.16)))), ({ Value t167081 = add(y_73451, h4_73452); add(t167081, Value((num(h4_73452) * 0.085))); })})}), q2_73466}; invoke(t167078, NM(211), SITE(109782), t167079, uint32_t(2)); }); });
}
}
return undefined;
}
// roofOf 91629
Value w12226(const Call& c) { (void)c;     Value q2_73901 = c[0]; Value m3_73902 = c[1]; 
return add(({ Value t167770 = get(q2_73901, NM(104), SITE(110084)); add(t167770, Value((less(get(q2_73901, NM(361), SITE(110089)), Value(0.2), 0) ? (10.0 * num(m3_73902)) : (less(get(q2_73901, NM(361), SITE(110088)), Value(0.42), 0) ? (0.3 * num(get(q2_73901, NM(186), SITE(110085)))) : (less(get(q2_73901, NM(361), SITE(110087)), Value(0.56), 0) ? (0.3 * num(get(q2_73901, NM(749), SITE(110086)))) : 0.0))))); }), Value(1.0));
}
// onsenhotel 94162
Value w12324(const Call& c) { Globals& G = *now_; (void)c;     Value K_74530 = c[0]; Value i_74531 = c[1]; Value T4_74532 = c[2]; 
Value P14_74533 = ({ const Value t169246[] = {K_74530, T4_74532}; call(G.at6_2908, undefined, t169246, uint32_t(2)); }); Value f3_74534 = ({ const Value t169247[] = {K_74530}; call(G.near6_2076, undefined, t169247, uint32_t(1)); }); Value s2_74535 = get(i_74531, NM(86), SITE(110816)); const Value t169248 = K_74530; needObject(t169248); Value L3_74536 = get(t169248, NM(154), SITE(110817)); double fl_74537 = (7.0 + double(i32((num(({ const Value t169249 = T4_74532; ({ const Value t169250[] = {Value(1.0)}; invoke(t169249, NM(108), SITE(110818), t169250, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_74538 = (fl_74537 * 3.2);
(void)({ const Value t169251 = P14_74533; ({ const Value t169252[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_74538), ({ const Value t169253[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_74534, undefined, t169253, uint32_t(1)); })}; invoke(t169251, NM(212), SITE(110819), t169252, uint32_t(5)); }); });
{ double e_74539 = 1.0;
for (; (e_74539 < fl_74537); (e_74539 = (e_74539 + 1.0))) {
{
(void)({ const Value t169255 = P14_74533; ({ const Value t169256[] = {Value((-17.3)), Value(((e_74539 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t169257[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_74534, undefined, t169257, uint32_t(1)); }), Value(false)}; invoke(t169255, NM(212), SITE(110820), t169256, uint32_t(6)); }); });
}
} }
(void)({ const Value t169258[] = {K_74530, P14_74533, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_74538 - 4.4)), Value(11.0), Value((fl_74537 - 1.0)), s2_74535, made(SHAPE(527), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2809, undefined, t169258, uint32_t(10)); });
(void)({ const Value t169259[] = {K_74530, P14_74533, Value(0.0), Value(34.0), Value(h4_74538), Value(2.6), ({ const Value t169260[] = {({ Value t169262 = G.TILE5_2896; element(t169262, ({ const Value t169261[] = {s2_74535, Value(3.0)}; call(G.mod2_2856, undefined, t169261, uint32_t(2)); })); })}; call(f3_74534, undefined, t169260, uint32_t(1)); }), made(SHAPE(1856), {Value(1.2), TX(151)})}; call(G.roof2_2811, undefined, t169259, uint32_t(8)); });
(void)({ const Value t169263[] = {K_74530, P14_74533, Value((-8.0)), Value((h4_74538 - 2.9)), Value(16.0), Value(2.6), ({ Value t169265 = listed({TX(8317), TX(8318), TX(8319), TX(8320)}); element(t169265, ({ const Value t169264[] = {s2_74535, Value(4.0)}; call(G.mod2_2856, undefined, t169264, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(526), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate3_2808, undefined, t169263, uint32_t(9)); });
(void)({ const Value t169266 = P14_74533; ({ const Value t169267[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t169268 = K_74530; ({ const Value t169269[] = {({ const Value t169270 = K_74530; ({ const Value t169271[] = {({ const Value t169272 = L3_74536; ({ const Value t169273[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t169272, NM(237), SITE(110821), t169273, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t169274[] = {K_74530}; call(G.eve3_2802, undefined, t169274, uint32_t(1)); })))))}; invoke(t169270, NM(199), SITE(110822), t169271, uint32_t(3)); }); })}; invoke(t169268, NM(198), SITE(110823), t169269, uint32_t(1)); }); })}; invoke(t169266, NM(212), SITE(110824), t169267, uint32_t(5)); }); });
(void)({ const Value t169275 = P14_74533; ({ const Value t169276[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t169277[] = {element(G.TILE5_2896, 0.0)}; call(f3_74534, undefined, t169277, uint32_t(1)); })}; invoke(t169275, NM(211), SITE(110825), t169276, uint32_t(2)); }); });
(void)({ const Value t169278 = P14_74533; ({ const Value t169279[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t169280[] = {element(G.WOOD4_2897, 1.0)}; call(f3_74534, undefined, t169280, uint32_t(1)); }), Value(2.0)}; invoke(t169278, NM(213), SITE(110826), t169279, uint32_t(3)); }); });
(void)({ const Value t169281[] = {K_74530, P14_74533, Value(13.0), Value((h4_74538 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_74535}; call(G.steam_2851, undefined, t169281, uint32_t(8)); });
(void)({ const Value t169282[] = {K_74530, P14_74533, listed({listed({Value((-20.0)), Value(8.0), TX(2239)}), listed({Value(20.0), Value(7.0), TX(2278)}), listed({Value((-23.0)), Value(6.0), TX(2239)})}), s2_74535}; call(G.trees_2913, undefined, t169282, uint32_t(4)); });
(void)({ const Value t169283[] = {K_74530, Value((num(get(i_74531, NM(64), SITE(110827))) - 11.0)), Value((num(get(i_74531, NM(88), SITE(110828))) - 3.4)), TX(1835), Value(1.0), s2_74535}; call(G.park3_2911, undefined, t169283, uint32_t(6)); });
(void)({ const Value t169284 = K_74530; ({ const Value t169285[] = {add(get(i_74531, NM(64), SITE(110829)), Value(3.0)), Value((num(get(i_74531, NM(88), SITE(110830))) - 0.6)), ({ Obj* t169286 = object(3); copyInto(t169286, ({ const Value t169287 = K_74530; ({ const Value t169288[] = {s2_74535}; invoke(t169287, NM(330), SITE(110831), t169288, uint32_t(1)); }); })); t169286->put(NM(112), TX(8321)); t169286->put(NM(113), TX(8321)); Value{t169286}; })}; invoke(t169284, NM(107), SITE(110832), t169285, uint32_t(3)); }); });
return undefined;
}
// scarecrow 95123
Value w12418(const Call& c) { Globals& G = *now_; (void)c;     Value K_75135 = c[0]; Value q2_75136 = c[1]; Value T4_75137 = c[2]; 
Value P14_75138 = ({ const Value t171033[] = {K_75135, T4_75137}; call(G.at7_2947, undefined, t171033, uint32_t(2)); }); Value f3_75139 = ({ const Value t171034[] = {K_75135}; call(G.near6_2076, undefined, t171034, uint32_t(1)); });
(void)({ const Value t171035 = P14_75138; ({ const Value t171036[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t171037[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_75139, undefined, t171037, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_75138, NM(200), SITE(111783))))))}; invoke(t171035, NM(213), SITE(111784), t171036, uint32_t(3)); }); });
(void)({ const Value t171038 = P14_75138; ({ const Value t171039[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t171040[] = {({ Value t171041 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t171041, double(i32(Jmod(num(get(q2_75136, NM(92), SITE(111785))), 3.0)) | i32(0.0))); })}; call(f3_75139, undefined, t171040, uint32_t(1)); })}; invoke(t171038, NM(211), SITE(111786), t171039, uint32_t(2)); }); });
(void)({ const Value t171042 = P14_75138; ({ const Value t171043[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t171044[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_75139, undefined, t171044, uint32_t(1)); })}; invoke(t171042, NM(215), SITE(111787), t171043, uint32_t(4)); }); });
(void)({ const Value t171045 = P14_75138; ({ const Value t171046[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t171047[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_75139, undefined, t171047, uint32_t(1)); })}; invoke(t171045, NM(211), SITE(111788), t171046, uint32_t(2)); }); });
if (less(get(P14_75138, NM(200), SITE(111789)), Value(9.0), 1)) {
(void)({ const Value t171048 = P14_75138; ({ const Value t171049[] = {TX(8367), Value(0.0), Value(1.7), Value(0.01), TX(26)}; invoke(t171048, NM(60), SITE(111790), t171049, uint32_t(5)); }); });
}
{ double e_75140 = 0.0;
for (; (e_75140 < 5.0); (e_75140 = (e_75140 + 1.0))) {
{
double a2_75141 = (3.0 + (e_75140 * 1.2));
(void)({ const Value t171051 = P14_75138; ({ const Value t171052[] = {listed({listed({listed({Value(a2_75141), Value(0.0)}), listed({Value(a2_75141), Value(0.9)})})}), ({ const Value t171053[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_75139, undefined, t171053, uint32_t(1)); }), Value(1.0)}; invoke(t171051, NM(213), SITE(111791), t171052, uint32_t(3)); }); });
double s2_75142 = std::sin(({ double t171054 = (num(get(K_75135, NM(105), SITE(111792))) * 6.0); (t171054 + e_75140); }));
(void)({ const Value t171055 = P14_75138; ({ const Value t171056[] = {listed({listed({listed({Value(a2_75141), Value(0.9)}), listed({Value((a2_75141 + 0.5)), Value((0.8 + (0.06 * s2_75142)))})})}), ({ const Value t171057 = K_75135; ({ const Value t171058[] = {({ const Value t171059 = K_75135; ({ const Value t171060[] = {({ const Value t171061 = get(K_75135, NM(154), SITE(111793)); ({ const Value t171062[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t171061, NM(237), SITE(111794), t171062, uint32_t(1)); }); }), G.WHITE23_2782, Value((0.3 + ((0.3 * s2_75142) * s2_75142)))}; invoke(t171059, NM(199), SITE(111795), t171060, uint32_t(3)); }); })}; invoke(t171057, NM(198), SITE(111796), t171058, uint32_t(1)); }); }), Value(1.2)}; invoke(t171055, NM(213), SITE(111797), t171056, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 95249
Value w12431(const Call& c) { (void)c;   const double n3_75239 = num(c.fn->held_()[0]); const Value K_75236 = c.fn->held_()[1]; const Value q2_75237 = c.fn->held_()[2];  Value X_75240 = c[0]; Value d_75241 = c[1]; Value u_75242 = c[2]; 
{ double j_75243 = 0.0;
for (; (j_75243 < n3_75239); (j_75243 = (j_75243 + 1.0))) {
(void)({ const Value t171313 = K_75236; ({ const Value t171314[] = {TX(8372), Value((num(X_75240) - ((num(d_75241) * j_75243) * 0.9))), get(q2_75237, NM(88), SITE(111941)), made(SHAPE(1863), {d_75241, Value(({ double t171315 = (num(u_75242) * 8.0); (t171315 + j_75243); })), TX(8373), TX(8374), Value((truthy(j_75243) ? 0.8 : 1.0))})}; invoke(t171313, NM(928), SITE(111942), t171314, uint32_t(4)); }); });
} }
return undefined;
}
// nobori 95395
Value w12447(const Call& c) { Globals& G = *now_; (void)c;     Value K_75345 = c[0]; Value q2_75346 = c[1]; Value T4_75347 = c[2]; 
Value P14_75348 = ({ const Value t171656[] = {K_75345, T4_75347}; call(G.at7_2947, undefined, t171656, uint32_t(2)); }); double n3_75349 = (3.0 + double(i32((num(({ const Value t171657 = T4_75347; ({ const Value t171658[] = {Value(1.0)}; invoke(t171657, NM(108), SITE(112136), t171658, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_75350 = ({ Value t171662 = listed({listed({TX(8387), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t171659[] = {K_75345}; call(G.dayOf2_2790, undefined, t171659, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t171660[] = {K_75345}; call(G.dayOf2_2790, undefined, t171660, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8388), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8389), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8390), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8391), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8392), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2202), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t171662, ({ const Value t171661[] = {get(q2_75346, NM(92), SITE(112137)), Value(6.0)}; call(G.mod2_2856, undefined, t171661, uint32_t(2)); })); });
{ double e_75351 = 0.0;
for (; (e_75351 < n3_75349); (e_75351 = (e_75351 + 1.0))) {
(void)({ double t171664 = ((e_75351 - (n3_75349 / 2.0)) * 1.5); Value t171665 = element(l_75350, 1.0); Value t171666 = element(l_75350, 0.0); f3511(K_75345, P14_75348, t171664, 2.7, t171665, t171666, get(q2_75346, NM(92), SITE(112138))); });
} }
return undefined;
}
// shovellers 95823
Value w12498(const Call& c) { Globals& G = *now_; (void)c;     Value K_75675 = c[0]; Value q2_75676 = c[1]; Value T4_75677 = c[2]; 
Value P14_75678 = ({ const Value t172590[] = {K_75675, T4_75677}; call(G.at7_2947, undefined, t172590, uint32_t(2)); }); Value w_75679 = ({ const Value t172591 = K_75675; ({ const Value t172592[] = {({ const Value t172593 = K_75675; ({ const Value t172594[] = {({ const Value t172595 = get(K_75675, NM(154), SITE(112671)); ({ const Value t172596[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t172595, NM(237), SITE(112672), t172596, uint32_t(1)); }); }), get(get(K_75675, NM(154), SITE(112673)), NM(63), SITE(112674)), Value(0.1)}; invoke(t172593, NM(199), SITE(112675), t172594, uint32_t(3)); }); })}; invoke(t172591, NM(198), SITE(112676), t172592, uint32_t(1)); }); }); Value f3_75680 = ({ const Value t172597[] = {K_75675}; call(G.near6_2076, undefined, t172597, uint32_t(1)); });
(void)({ const Value t172598 = P14_75678; ({ const Value t172599[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_75679}; invoke(t172598, NM(461), SITE(112677), t172599, uint32_t(2)); }); });
{ double j_75681 = 0.0;
for (; (j_75681 < 2.0); (j_75681 = (j_75681 + 1.0))) {
{
(void)({ const Value t172601 = K_75675; ({ const Value t172602[] = {({ Value t172603 = get(q2_75676, NM(64), SITE(112678)); add(t172603, Value((j_75681 * (-1.8)))); }), get(q2_75676, NM(88), SITE(112679)), ({ Obj* t172604 = object(6); copyInto(t172604, ({ const Value t172605 = K_75675; ({ const Value t172606[] = {({ Value t172607 = get(q2_75676, NM(92), SITE(112680)); add(t172607, Value(j_75681)); })}; invoke(t172605, NM(330), SITE(112681), t172606, uint32_t(1)); }); })); t172604->put(NM(95), TX(616)); t172604->put(NM(105), Value(({ double t172608 = (num(get(K_75675, NM(105), SITE(112682))) * 0.5); (t172608 + (j_75681 * 1.6)); }))); t172604->put(NM(96), Value(1.0)); t172604->put(NM(125), Value(3.0)); t172604->put(NM(126), ({ Value t172609 = listed({TX(8363), TX(8425)}); element(t172609, j_75681); })); Value{t172604}; })}; invoke(t172601, NM(107), SITE(112683), t172602, uint32_t(3)); }); });
(void)({ const Value t172610 = P14_75678; ({ const Value t172611[] = {listed({listed({listed({Value(((j_75681 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_75681 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t172612[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_75680, undefined, t172612, uint32_t(1)); }), Value(1.3)}; invoke(t172610, NM(213), SITE(112684), t172611, uint32_t(3)); }); });
(void)({ const Value t172613 = P14_75678; ({ const Value t172614[] = {Value(((j_75681 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t172615[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_75680, undefined, t172615, uint32_t(1)); })}; invoke(t172613, NM(212), SITE(112685), t172614, uint32_t(5)); }); });
}
} }
return undefined;
}
// mat5 96040
Value f12515(Value q2_75776, Value K_75764, Value T4_75767) { 
return ({ const Value t172892 = K_75764; ({ const Value t172893[] = {({ const Value t172894 = T4_75767; ({ const Value t172895[] = {q2_75776}; invoke(t172894, NM(614), SITE(112835), t172895, uint32_t(1)); }); })}; invoke(t172892, NM(198), SITE(112836), t172893, uint32_t(1)); }); });
}
// S12 96097
Value w12523(const Call& c) { (void)c;     Value w_75807 = c[0]; Value d_75808 = c[1]; Value h4_75809 = c[2]; Value at14_75810 = c[3]; Value m3_75811 = restArgs(c, 4); 
return made(SHAPE(1731), {listed({w_75807, d_75808, h4_75809}), at14_75810, m3_75811});
}
// function 100630
Value w12853(const Call& c) { (void)c;   const Value K_77540 = c.fn->held_()[0];  Value a2_77594 = c[0]; 
return ({ const Value t176540 = K_77540; ({ const Value t176541[] = {a2_77594, Value(5.4), Value(2.8), Value(3.0)}; invoke(t176540, NM(2993), SITE(114866), t176541, uint32_t(4)); }); });
}
// function 100782
Value w12866(const Call& c) { Globals& G = *now_; (void)c;   const Value end_77637 = c.fn->held_()[0]; const Value K_77629 = c.fn->held_()[1]; const Value wallc_77633 = c.fn->held_()[2];  Value x_77646 = c[0]; Value i_77647 = c[1]; Value h4_77648 = c[2]; 
if (less(x_77646, end_77637, 1)) {
return undefined;
}
for (Walk t176760(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t176760.next();) { const Value t176761 = listOf(t176760.now()); Value d0_77649 = element(t176761, 0.0); Value d1_77650 = element(t176761, 1.0);
{
Value y_77651 = get(get(K_77629, NM(1716), SITE(114984)), NM(217), SITE(114985));
(void)({ const Value t176762 = K_77629; ({ const Value t176763[] = {x_77646, add(x_77646, Value(8.0)), d0_77649, d1_77650, y_77651, y_77651, ({ const Value t176764[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim5_3137, undefined, t176764, uint32_t(2)); })}; invoke(t176762, NM(397), SITE(114986), t176763, uint32_t(7)); }); });
(void)({ const Value t176765 = K_77629; ({ const Value t176766[] = {Value((num(x_77646) - 0.2)), add(x_77646, Value(0.2)), d0_77649, d1_77650, Value((num(y_77651) - 0.3)), Value((num(y_77651) - 0.3)), ({ const Value t176767[] = {wallc_77633, Value(0.5)}; call(G.dim5_3137, undefined, t176767, uint32_t(2)); })}; invoke(t176765, NM(397), SITE(114987), t176766, uint32_t(7)); }); });
}
}
(void)({ const Value t176768 = K_77629; ({ const Value t176769[] = {Value((num(x_77646) - 0.2)), add(x_77646, Value(0.2)), Value((num(get(get(K_77629, NM(1716), SITE(114988)), NM(217), SITE(114989))) - 0.3)), get(get(K_77629, NM(1716), SITE(114990)), NM(217), SITE(114991)), Value(0.0), ({ const Value t176770[] = {wallc_77633, Value(0.8)}; call(G.dim5_3137, undefined, t176770, uint32_t(2)); })}; invoke(t176768, NM(317), SITE(114992), t176769, uint32_t(6)); }); });
for (Walk t176771(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t176771.next();) { const Value t176772 = listOf(t176771.now()); Value d_77652 = element(t176772, 0.0); Value long3_77653 = element(t176772, 1.0);
{
bool on13_77654 = less(({ const Value t176773[] = {d_77652}; call(h4_77648, undefined, t176773, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t176774 = K_77629; ({ const Value t176775[] = {Value((num(add(x_77646, Value(4.0))) - num(long3_77653))), add(add(x_77646, Value(4.0)), long3_77653), d_77652, add(d_77652, Value(0.16)), Value((num(get(get(K_77629, NM(1716), SITE(114993)), NM(217), SITE(114994))) - 0.2)), Value((num(get(get(K_77629, NM(1716), SITE(114995)), NM(217), SITE(114996))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t176774, NM(212), SITE(114997), t176775, uint32_t(7)); }); });
(void)({ const Value t176776 = K_77629; ({ const Value t176777[] = {Value((num(add(x_77646, Value(4.0))) - num(long3_77653))), add(add(x_77646, Value(4.0)), long3_77653), d_77652, add(d_77652, Value(0.16)), Value((num(get(get(K_77629, NM(1716), SITE(114998)), NM(217), SITE(114999))) - 0.21)), Value((num(get(get(K_77629, NM(1716), SITE(115000)), NM(217), SITE(115001))) - 0.21)), (on13_77654 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_77654 ? 2.0 : 3.0))}; invoke(t176776, NM(397), SITE(115002), t176777, uint32_t(8)); }); });
(void)({ const Value t176778 = K_77629; ({ const Value t176779[] = {Value((num(add(x_77646, Value(4.0))) - num(long3_77653))), add(add(x_77646, Value(4.0)), long3_77653), Value((num(get(get(K_77629, NM(1716), SITE(115003)), NM(217), SITE(115004))) - 0.2)), Value((num(get(get(K_77629, NM(1716), SITE(115005)), NM(217), SITE(115006))) - 0.12)), Value((num(d_77652) - 0.01)), (on13_77654 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_77654 ? 2.0 : 3.0))}; invoke(t176778, NM(317), SITE(115007), t176779, uint32_t(7)); }); });
if ((on13_77654 && (Jmod(num(i_77647), 2.0) == 0.0))) {
(void)({ const Value t176780 = get(K_77629, NM(226), SITE(115008)); ({ const Value t176781[] = {made(SHAPE(1904), {add(x_77646, Value(4.0)), d_77652, Value((num(get(get(K_77629, NM(1716), SITE(115009)), NM(217), SITE(115010))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(1905), {Value(1.0)})})}; invoke(t176780, NM(5), SITE(115011), t176781, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t176782[] = {Value(3.0)}; call(h4_77648, undefined, t176782, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t176783 = get(K_77629, NM(226), SITE(115012)); ({ const Value t176784[] = {made(SHAPE(1906), {add(x_77646, Value(2.0)), Value((-3.45)), Value((num(get(get(K_77629, NM(1716), SITE(115013)), NM(217), SITE(115014))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(1907), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t176783, NM(5), SITE(115015), t176784, uint32_t(1)); }); });
}
return undefined;
}
// P14 101895
Value f12919(Value L3_77867, Value col_77868, double al_77869, Value c2_77856, double k_77861) { 
(void)({ const double t177197 = al_77869; set(c2_77856, NM(163), Value(t177197), SITE(115292)); t177197; });
(void)({ const Value t177198 = col_77868; set(c2_77856, NM(49), t177198, SITE(115293)); t177198; });
(void)({ const Value t177199 = c2_77856; invoke(t177199, NM(141), SITE(115294), nullptr, uint32_t(0)); });
for (Walk t177200(L3_77867); t177200.next();) { Value o_77870 = t177200.now();
{
(void)({ const Value t177201 = o_77870; ({ const Value t177202[] = {Value(function(w12920, "", 2, {c2_77856, Value(k_77861)}, 2))}; invoke(t177201, NM(12), SITE(115295), t177202, uint32_t(1)); }); });
(void)({ const Value t177203 = c2_77856; invoke(t177203, NM(146), SITE(115296), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177204 = c2_77856; invoke(t177204, NM(143), SITE(115297), nullptr, uint32_t(0)); });
(void)({ const double t177205 = 1.0; set(c2_77856, NM(163), Value(t177205), SITE(115298)); t177205; });
return undefined;
}
// sheet 102151
Value w12960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_78088 = c[0]; 
Value id_78089 = (truthy(get(q2_78088, NM(1565), SITE(115603))) ? add(TX(1879), get(q2_78088, NM(1), SITE(115599))) : ({ double t177574 = Jround(num(({ const Value t177572 = get(q2_78088, NM(75), SITE(115600)); !t177572.none() ? t177572 : get(q2_78088, NM(64), SITE(115601)); }))); add(Value(t177574), (({ Value t177573 = get(q2_78088, NM(75), SITE(115602)); !equal(t177573, ({ 0.0; undefined; })); }) ? TX(512) : TX(5633))); }));
Value A3_78090 = ({ const Value t177575 = get(self, NM(2384), SITE(115604)); ({ const Value t177576[] = {id_78089}; invoke(t177575, NM(159), SITE(115605), t177576, uint32_t(1)); }); });
if (!truthy(A3_78090)) {
(void)({ const Value t177577 = get(self, NM(2384), SITE(115606)); ({ const Value t177578[] = {id_78089, (A3_78090 = (truthy(get(q2_78088, NM(1565), SITE(115607))) ? ({ const Value t177579[] = {self, id_78089, q2_78088}; construct(G.LockSheet_3231, t177579, uint32_t(3)); }) : ({ const Value t177580[] = {self, id_78089, q2_78088}; construct(G.Sheet_3230, t177580, uint32_t(3)); })))}; invoke(t177577, NM(162), SITE(115608), t177578, uint32_t(2)); }); });
}
return A3_78090;
}
// F6 102166
Value f12963(Value s2_78113, Value cache2_78102, Value sc_78093, Value out9_78095) { 
Value f3_78114 = ({ const Value t177628 = cache2_78102; ({ const Value t177629[] = {s2_78113}; invoke(t177628, NM(159), SITE(115670), t177629, uint32_t(1)); }); });
if (!truthy(f3_78114)) {
(void)({ const Value t177630 = cache2_78102; ({ const Value t177631[] = {s2_78113, (f3_78114 = ({ const Value t177632 = sc_78093; ({ const Value t177633[] = {s2_78113, out9_78095}; invoke(t177632, NM(156), SITE(115671), t177633, uint32_t(2)); }); }))}; invoke(t177630, NM(162), SITE(115672), t177631, uint32_t(2)); }); });
}
return f3_78114;
}
Value w12963(const Call& c) { (void)c; const Value cache2_78102 = c.fn->held_()[0]; const Value sc_78093 = c.fn->held_()[1]; const Value out9_78095 = c.fn->held_()[2]; return Value(f12963(c[0], cache2_78102, sc_78093, out9_78095)); }
// function 102406
Value w13040(const Call& c) { (void)c;   const Value r0_78435 = c.fn->held_()[0];  Value f3_78455 = c[0]; 
return add(f13030(f3_78455), Value(0.06));
}
// ground 102607
Value w13082(const Call& c) { (void)c;   const Value g_78728 = c.fn->held_()[0];   
return Value((num(g_78728) - 0.3));
}
// function 102623
Value w13089(const Call& c) { (void)c;   const Value o_78745 = c.fn->held_()[0]; const Value e_78754 = c.fn->held_()[1];  Value f3_78758 = c[0]; 
return add(({ const Value t178548[] = {f3_78758}; call(o_78745, undefined, t178548, uint32_t(1)); }), e_78754);
}
// look 102877
Value w13167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_79084 = (truthy(get(get(self, NM(529), SITE(116447)), NM(1565), SITE(116448))) ? (less(get(get(self, NM(529), SITE(116437)), NM(91), SITE(116438)), Value(0.0), 1) ? Value((num(get(get(self, NM(529), SITE(116433)), NM(75), SITE(116434))) - 20.0)) : add(get(get(self, NM(529), SITE(116435)), NM(76), SITE(116436)), Value(20.0))) : (({ Value t178935 = get(get(self, NM(529), SITE(116445)), NM(75), SITE(116446)); !equal(t178935, ({ 0.0; undefined; })); }) ? Value((num(({ Value t178934 = get(get(self, NM(529), SITE(116439)), NM(75), SITE(116440)); add(t178934, get(get(self, NM(529), SITE(116441)), NM(76), SITE(116442))); })) / 2.0)) : get(get(self, NM(529), SITE(116443)), NM(1040), SITE(116444)))); Value n3_79085 = ({ const Value t178936 = get(self, NM(1284), SITE(116449)); ({ const Value t178937[] = {s2_79084}; invoke(t178936, NM(3023), SITE(116450), t178937, uint32_t(1)); }); });
if ((std::fabs((num(n3_79085) - num(get(self, NM(97), SITE(116451))))) > 0.04)) {
{
(void)({ const Value t178938 = n3_79085; set(self, NM(97), t178938, SITE(116452)); t178938; });
if (truthy(get(self, NM(1826), SITE(116453)))) {
(void)({ const Value t178941 = ({ const Value t178939 = get(self, NM(73), SITE(116454)); ({ const Value t178940[] = {Value(function(w13168, "", 1, {}, 2))}; invoke(t178939, NM(4), SITE(116455), t178940, uint32_t(1)); }); }); set(self, NM(1617), t178941, SITE(116456)); t178941; });
}
}
}
return undefined;
}
// aside2 104674
Value w13292(const Call& c) { Globals& G = *now_; (void)c;     Value n3_79538 = c[0]; 
double a2_79540 = ((f13293(1.0, n3_79538) * 2.0) - 1.0);
return listed({Value((a2_79540 * 0.75)), Value(((a2_79540 * 1.2) + (((f13293(2.0, n3_79538) * 2.0) - 1.0) * 1.6))), Value(({ double t179674 = f13293(3.0, n3_79538); (t179674 * G.TAU55_3288); }))});
}
// function 106914
Value w13463(const Call& c) { (void)c;     Value i_80233 = c[0]; 
return Value(equal(get(i_80233, NM(9), SITE(118500)), TX(44)));
}
// size 107975
Value w13624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_81273 = c[0]; Value h4_81274 = c[1]; Value f3_81275 = c[2]; Value dpr2_81276 = c[3]; 
Value f1_81277 = ({ const Value t183348 = get(self, NM(67), SITE(120597)); truthy(t183348) ? t183348 : Value((less(w_81273, h4_81274, 1) ? (num(h4_81274) * 0.86) : (num(w_81273) * 0.76))); }); double wide4_81278 = Jmin(num(f3_81275), (num(f1_81277) * 0.85)); double up6_81279 = (((G.TOP7_3416 * num(h4_81274)) / wide4_81278) + 0.27); double half5_81280 = ({ double t183349 = std::atan(((num(w_81273) / 2.0) / wide4_81278)); (t183349 + G.EDGE3_3421); }); double B12_81281 = ((2.0 * half5_81280) * num(f1_81277)); double A3_81282 = ((up6_81279 + G.DOWN_3415) * num(f1_81277)); double q2_81283 = Jmin(Jmin(Jmin(num(dpr2_81276), 2.0), (2048.0 / B12_81281)), std::sqrt((2700000.0 / (A3_81282 * B12_81281)))); double W8_81284 = Jround((B12_81281 * q2_81283)); double H6_81285 = Jround((A3_81282 * q2_81283)); double F6_81286 = (num(f1_81277) * q2_81283);
if (truthy(({ const Value t183355 = ({ const Value t183354 = ({ const Value t183351 = ({ const Value t183350 = get(self, NM(749), SITE(120598)); !truthy(t183350) ? t183350 : Value((std::fabs((num(get(self, NM(749), SITE(120599))) - W8_81284)) < (W8_81284 * 0.1))); }); !truthy(t183351) ? t183351 : Value((std::fabs((num(get(self, NM(255), SITE(120600))) - F6_81286)) < (F6_81286 * 0.2))); }); !truthy(t183354) ? t183354 : Value((({ double t183353 = ({ Value t183352 = get(self, NM(186), SITE(120601)); (num(t183352) / num(get(self, NM(255), SITE(120602)))); }); (t183353 - G.DOWN_3415); }) > (up6_81279 - 0.1))); }); !truthy(t183355) ? t183355 : Value(less(get(self, NM(186), SITE(120603)), Value((H6_81285 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t183356 = W8_81284; set(self, NM(749), Value(t183356), SITE(120604)); t183356; });
(void)({ const double t183357 = H6_81285; set(self, NM(186), Value(t183357), SITE(120605)); t183357; });
(void)({ const double t183358 = F6_81286; set(self, NM(255), Value(t183358), SITE(120606)); t183358; });
(void)({ const bool t183359 = true; set(self, NM(3089), Value(t183359), SITE(120607)); t183359; });
return undefined;
}
// hi 108152
double f13636(Value e_81362) { 
return ({ Value t183723 = get(e_81362, NM(587), SITE(120981)); (num(t183723) / num(get(e_81362, NM(186), SITE(120982)))); });
}
// pp 109363
Value w13690(const Call& c) { (void)c;     Value p_81559 = restArgs(c, 0); 
Box* t_81560 = box(TX(26));
Value n3_81561 = lengthOf(p_81559, SITE(121150));
(void)({ const Value t184016 = p_81559; ({ const Value t184017[] = {Value(function(w13691, "", 2, {p_81559, n3_81561, Value(reinterpret_cast<uint64_t>(t_81560), 0)}, 2))}; invoke(t184016, NM(12), SITE(121151), t184017, uint32_t(1)); }); });
return add(t_81560->v, TX(3552));
}
// nose 109629
Value w13716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81672 = c[0]; 
Value d_81673 = ({ const Value t184209[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3451, undefined, t184209, uint32_t(5)); });
(void)({ const Value t184210[] = {P14_81672, d_81673, Value(50.0), Value(72.0)}; call(G.hole2_3476, undefined, t184210, uint32_t(4)); });
(void)({ const Value t184211[] = {P14_81672, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2503), Value(0.5)}; call(G.slats_3475, undefined, t184211, uint32_t(8)); });
(void)({ const Value t184212 = P14_81672; ({ const Value t184213[] = {d_81673, Value(1.0), TX(1414), Value(0.8)}; invoke(t184212, NM(168), SITE(121202), t184213, uint32_t(4)); }); });
(void)f4397(P14_81672, TX(173), Value(58.0), 61.0, 8.4, TX(1414), undefined);
(void)({ const Value t184214 = P14_81672; ({ const Value t184215[] = {TX(1839), ({ const Value t184216[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3451, undefined, t184216, uint32_t(5)); })}; invoke(t184214, NM(225), SITE(121203), t184215, uint32_t(2)); }); });
(void)({ const Value t184217 = P14_81672; ({ const Value t184218[] = {({ const Value t184219[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3451, undefined, t184219, uint32_t(4)); }), TX(2489)}; invoke(t184217, NM(76), SITE(121204), t184218, uint32_t(2)); }); });
return undefined;
}
// nose 109734
Value w13723(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81684 = c[0]; 
(void)f4398(P14_81684, TX(8566), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t184294 = P14_81684; ({ const Value t184295[] = {({ const Value t184296[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3452, undefined, t184296, uint32_t(3)); }), Value(0.5), TX(2503), Value(0.8)}; invoke(t184294, NM(1775), SITE(121228), t184295, uint32_t(4)); }); });
(void)({ const Value t184297 = P14_81684; ({ const Value t184298[] = {TX(1839), TX(8567)}; invoke(t184297, NM(225), SITE(121229), t184298, uint32_t(2)); }); });
Value d_81685 = ({ const Value t184299[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_3453, undefined, t184299, uint32_t(7)); });
(void)({ const Value t184300[] = {P14_81684, d_81685, Value(55.0), Value(65.0)}; call(G.hole2_3476, undefined, t184300, uint32_t(4)); });
(void)({ const Value t184301[] = {P14_81684, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3475, undefined, t184301, uint32_t(6)); });
(void)({ const Value t184302[] = {P14_81684, ({ const Value t184303[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_3453, undefined, t184303, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3476, undefined, t184302, uint32_t(4)); });
(void)({ const Value t184304 = P14_81684; ({ const Value t184305[] = {({ const Value t184306[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3452, undefined, t184306, uint32_t(4)); }), TX(1415)}; invoke(t184304, NM(76), SITE(121230), t184305, uint32_t(2)); }); });
(void)f4410(P14_81684, 66.0, 32.0, 3.5);
return undefined;
}
// first 110617
Value w13787(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81847 = c[0]; Value back4_81848 = c[1]; 
if (truthy(back4_81848)) {
(void)({ const Value t185205[] = {P14_81847, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2489), Value(true)}; call(G.ears2_3467, undefined, t185205, uint32_t(7)); });
}
double y_81849 = 211.0;
(void)({ const Value t185206 = P14_81847; ({ const Value t185207[] = {({ const Value t185208[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3451, undefined, t185208, uint32_t(5)); }), TX(2489)}; invoke(t185206, NM(166), SITE(121482), t185207, uint32_t(2)); }); });
(void)({ const Value t185209 = P14_81847; ({ const Value t185210[] = {({ const Value t185211[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3451, undefined, t185211, uint32_t(4)); }), TX(2489)}; invoke(t185209, NM(76), SITE(121483), t185210, uint32_t(2)); }); });
Value t_81850 = ({ const Value t185212[] = {Value(y_81849), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t185212, uint32_t(7)); });
(void)({ const Value t185213 = P14_81847; ({ const Value t185214[] = {t_81850, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t185213, NM(166), SITE(121484), t185214, uint32_t(2)); }); });
(void)({ const Value t185215 = P14_81847; ({ const Value t185216[] = {t_81850, Value(y_81849), Value(248.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t185215, NM(201), SITE(121485), t185216, uint32_t(4)); }); });
(void)({ const Value t185217 = P14_81847; ({ const Value t185218[] = {glue({TX(8633)}), Value(1.0), TX(1415), Value(0.5)}; invoke(t185217, NM(168), SITE(121486), t185218, uint32_t(4)); }); });
for (Walk t185219(listed({Value(36.0)})); t185219.next();) { Value x_81852 = t185219.now();
(void)({ const Value t185220 = P14_81847; ({ const Value t185221[] = {glue({TX(1626), x_81852, TX(25), Value(y_81849), TX(2481), x_81852, TX(8634)}), Value(1.8), TX(2489), Value(1.0)}; invoke(t185220, NM(1775), SITE(121487), t185221, uint32_t(4)); }); });
}
double sd_81851 = (truthy(back4_81848) ? 1.0 : (-1.0));
(void)({ const Value t185222 = P14_81847; ({ const Value t185223[] = {({ const Value t185224[] = {Value((82.0 * sd_81851)), Value(208.0), Value(6.4)}; call(G.ov_3452, undefined, t185224, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t185222, NM(166), SITE(121488), t185223, uint32_t(2)); }); });
(void)({ const Value t185225 = P14_81847; ({ const Value t185226[] = {({ const Value t185227[] = {Value((82.0 * sd_81851)), Value(208.0), Value(6.4)}; call(G.ov_3452, undefined, t185227, uint32_t(3)); }), Value(0.6), TX(1415), Value(0.6)}; invoke(t185225, NM(168), SITE(121489), t185226, uint32_t(4)); }); });
return undefined;
}
// LOG 111617
Value w13867(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82004 = c[0]; Value x_82005 = c[1]; Value y_82006 = c[2]; Value r_82007 = c[3]; Value i_82008 = c[4]; 
Value c2_82009 = ({ Value t186330 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t186330, Jmod(num(i_82008), 3.0)); });
(void)({ const Value t186331 = P14_82004; ({ const Value t186332[] = {({ const Value t186333[] = {x_82005, y_82006, r_82007}; call(G.ov_3452, undefined, t186333, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t186331, NM(166), SITE(121789), t186332, uint32_t(2)); }); });
(void)({ const Value t186334 = P14_82004; ({ const Value t186335[] = {({ const Value t186336[] = {x_82005, y_82006, Value((num(r_82007) * 0.86))}; call(G.ov_3452, undefined, t186336, uint32_t(3)); }), c2_82009}; invoke(t186334, NM(166), SITE(121790), t186335, uint32_t(2)); }); });
for (Walk t186337(listed({Value(0.64), Value(0.42), Value(0.22)})); t186337.next();) { Value q2_82010 = t186337.now();
(void)({ const Value t186338 = P14_82004; ({ const Value t186339[] = {({ const Value t186340[] = {add(x_82005, Value((num(r_82007) * 0.06))), Value((num(y_82006) - (num(r_82007) * 0.05))), Value((num(r_82007) * num(q2_82010)))}; call(G.ov_3452, undefined, t186340, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t186338, NM(168), SITE(121791), t186339, uint32_t(4)); }); });
}
(void)({ const Value t186341 = P14_82004; ({ const Value t186342[] = {glue({TX(1626), ({ const Value t186343[] = {x_82005}; call(G.N4_3448, undefined, t186343, uint32_t(1)); }), TX(25), ({ const Value t186344[] = {y_82006}; call(G.N4_3448, undefined, t186344, uint32_t(1)); }), TX(2481), ({ const Value t186345[] = {add(x_82005, Value(({ double t186346 = (num(r_82007) * 0.7); (t186346 * std::cos((num(i_82008) * 2.1))); })))}; call(G.N4_3448, undefined, t186345, uint32_t(1)); }), TX(25), ({ const Value t186347[] = {add(y_82006, Value(({ double t186348 = (num(r_82007) * 0.7); (t186348 * std::sin((num(i_82008) * 2.1))); })))}; call(G.N4_3448, undefined, t186347, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t186341, NM(168), SITE(121792), t186342, uint32_t(4)); }); });
(void)({ const Value t186349 = P14_82004; ({ const Value t186350[] = {({ const Value t186351[] = {x_82005, y_82006, r_82007}; call(G.ov_3452, undefined, t186351, uint32_t(3)); }), Value((num(y_82006) - num(r_82007))), add(y_82006, r_82007), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)})})}; invoke(t186349, NM(201), SITE(121793), t186350, uint32_t(4)); }); });
return undefined;
}
// nose 112491
Value w13927(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82166 = c[0]; 
(void)({ const Value t187112 = P14_82166; ({ const Value t187113[] = {({ const Value t187114[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3453, undefined, t187114, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.3), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t187112, NM(201), SITE(122037), t187113, uint32_t(4)); }); });
(void)({ const Value t187115 = P14_82166; ({ const Value t187116[] = {({ const Value t187117[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3453, undefined, t187117, uint32_t(7)); }), Value(0.6), TX(2484), Value(0.5)}; invoke(t187115, NM(168), SITE(122038), t187116, uint32_t(4)); }); });
for (Walk t187118(listed({Value(36.0)})); t187118.next();) { Value x_82167 = t187118.now();
(void)({ const Value t187119[] = {P14_82166, ({ const Value t187120[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3451, undefined, t187120, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_3494, undefined, t187119, uint32_t(5)); });
}
(void)f4439(P14_82166, TX(1437), undefined);
return undefined;
}
// function 113516
Value w14000(const Call& c) { (void)c;     Value __82385 = c[0]; Value i_82386 = c[1]; 
return Value(double(i32(num(i_82386)) & i32(1.0)));
}
// q2 115793
Value f14133(double r_82884, double w_82885, double c2_82880, double t_82881) { Globals& G = *now_; 
return glue({({ const Value t192376[] = {Value(((c2_82880 * r_82884) - (t_82881 * w_82885)))}; call(G.n2_3578, undefined, t192376, uint32_t(1)); }), TX(25), ({ const Value t192377[] = {Value(((t_82881 * r_82884) + (c2_82880 * w_82885)))}; call(G.n2_3578, undefined, t192377, uint32_t(1)); }), TX(1387)});
}
// rear 118335
Value w14246(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83542 = c[0]; 
(void)({ const Value t197546 = P14_83542; ({ const Value t197547[] = {TX(10463), Value(0.9), TX(1414), Value(1.0)}; invoke(t197546, NM(1775), SITE(125539), t197547, uint32_t(4)); }); });
(void)({ const Value t197548 = P14_83542; ({ const Value t197549[] = {({ const Value t197550[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3609, undefined, t197550, uint32_t(4)); }), TX(2502)}; invoke(t197548, NM(76), SITE(125540), t197549, uint32_t(2)); }); });
(void)({ const Value t197551 = P14_83542; ({ const Value t197552[] = {({ const Value t197553[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3609, undefined, t197553, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t197551, NM(1776), SITE(125541), t197552, uint32_t(4)); }); });
(void)({ const Value t197554[] = {P14_83542, ({ const Value t197555[] = {TX(10464)}; call(G.run4_3608, undefined, t197555, uint32_t(1)); }), Value(2.5), TX(1414)}; call(G.tube6_3631, undefined, t197554, uint32_t(4)); });
(void)({ const Value t197556[] = {P14_83542, TX(10465), Value(3.8), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t197556, uint32_t(5)); });
(void)({ const Value t197557 = P14_83542; ({ const Value t197558[] = {({ const Value t197559[] = {TX(10466)}; call(G.half2_3605, undefined, t197559, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t197557, NM(166), SITE(125542), t197558, uint32_t(2)); }); });
(void)({ const Value t197560 = P14_83542; ({ const Value t197561[] = {({ const Value t197562[] = {TX(10467)}; call(G.shut_3607, undefined, t197562, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t197560, NM(1776), SITE(125543), t197561, uint32_t(4)); }); });
(void)({ const Value t197563 = P14_83542; ({ const Value t197564[] = {({ const Value t197565[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_3610, undefined, t197565, uint32_t(5)); }), TX(1415)}; invoke(t197563, NM(76), SITE(125544), t197564, uint32_t(2)); }); });
(void)({ const Value t197566 = P14_83542; ({ const Value t197567[] = {TX(10468), Value(0.4), TX(1414), Value(0.6)}; invoke(t197566, NM(1775), SITE(125545), t197567, uint32_t(4)); }); });
(void)({ const Value t197568[] = {P14_83542, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t197568, uint32_t(3)); });
(void)({ const Value t197569[] = {P14_83542, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3623, undefined, t197569, uint32_t(2)); });
(void)({ const Value t197570[] = {P14_83542, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3623, undefined, t197570, uint32_t(2)); });
(void)({ const Value t197571[] = {P14_83542, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t197571, uint32_t(3)); });
(void)({ const Value t197572[] = {P14_83542, ({ const Value t197573[] = {TX(10469)}; call(G.half2_3605, undefined, t197573, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3624, undefined, t197572, uint32_t(4)); });
(void)({ const Value t197574[] = {P14_83542, Value(143.0)}; call(G.hat2_3626, undefined, t197574, uint32_t(2)); });
(void)({ const Value t197575 = P14_83542; ({ const Value t197576[] = {({ const Value t197577[] = {TX(10470)}; call(G.half2_3605, undefined, t197577, uint32_t(1)); }), TX(10471)}; invoke(t197575, NM(166), SITE(125546), t197576, uint32_t(2)); }); });
(void)({ const Value t197578 = P14_83542; ({ const Value t197579[] = {({ const Value t197580[] = {TX(10470)}; call(G.half2_3605, undefined, t197580, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(1.0), TX(1558), Value(0.12)})})}; invoke(t197578, NM(201), SITE(125547), t197579, uint32_t(4)); }); });
(void)({ const Value t197581 = P14_83542; ({ const Value t197582[] = {({ const Value t197583[] = {TX(10472)}; call(G.shut_3607, undefined, t197583, uint32_t(1)); }), TX(1415)}; invoke(t197581, NM(76), SITE(125548), t197582, uint32_t(2)); }); });
(void)({ const Value t197584 = P14_83542; ({ const Value t197585[] = {({ const Value t197586[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3609, undefined, t197586, uint32_t(3)); }), TX(1414)}; invoke(t197584, NM(76), SITE(125549), t197585, uint32_t(2)); }); });
for (Walk t197587(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t197587.next();) { const Value t197588 = listOf(t197587.now()); Value x_83544 = element(t197588, 0.0); Value y_83545 = element(t197588, 1.0);
{
(void)({ const Value t197589 = P14_83542; ({ const Value t197590[] = {({ const Value t197591[] = {x_83544, y_83545, Value(5.0)}; call(G.ov2_3609, undefined, t197591, uint32_t(3)); }), TX(1414)}; invoke(t197589, NM(166), SITE(125550), t197590, uint32_t(2)); }); });
(void)({ const Value t197592 = P14_83542; ({ const Value t197593[] = {({ const Value t197594[] = {x_83544, y_83545, Value(5.0)}; call(G.ov2_3609, undefined, t197594, uint32_t(3)); }), Value((num(y_83545) - 5.0)), add(y_83545, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t197592, NM(201), SITE(125551), t197593, uint32_t(4)); }); });
(void)({ const Value t197595 = P14_83542; ({ const Value t197596[] = {({ const Value t197597[] = {x_83544, y_83545, Value(5.0)}; call(G.ov2_3609, undefined, t197597, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t197595, NM(168), SITE(125552), t197596, uint32_t(4)); }); });
(void)({ const Value t197598 = P14_83542; ({ const Value t197599[] = {({ const Value t197600[] = {x_83544, Value((num(y_83545) - 0.3)), Value(3.6)}; call(G.ov2_3609, undefined, t197600, uint32_t(3)); }), TX(1415)}; invoke(t197598, NM(166), SITE(125553), t197599, uint32_t(2)); }); });
(void)({ const Value t197601 = P14_83542; ({ const Value t197602[] = {({ const Value t197603[] = {x_83544, Value((num(y_83545) - 0.3)), Value(3.6)}; call(G.ov2_3609, undefined, t197603, uint32_t(3)); }), Value(0.4), TX(2502), Value(0.8)}; invoke(t197601, NM(168), SITE(125554), t197602, uint32_t(4)); }); });
}
}
(void)({ const Value t197604[] = {P14_83542, Value(32.2), Value(15.4)}; call(G.tread_3630, undefined, t197604, uint32_t(3)); });
(void)({ const Value t197605 = P14_83542; ({ const Value t197606[] = {TX(10473), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t197605, NM(1775), SITE(125555), t197606, uint32_t(4)); }); });
Value g_83543 = ({ const Value t197607[] = {TX(10474)}; call(G.half2_3605, undefined, t197607, uint32_t(1)); });
(void)({ const Value t197608 = P14_83542; ({ const Value t197609[] = {g_83543}; invoke(t197608, NM(166), SITE(125556), t197609, uint32_t(1)); }); });
(void)({ const Value t197610 = P14_83542; ({ const Value t197611[] = {g_83543, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.4), TX(1749), Value(0.15)}), listed({Value(0.8), TX(1346), Value(0.12)}), listed({Value(1.0), TX(1346), Value(0.8)})})}; invoke(t197610, NM(201), SITE(125557), t197611, uint32_t(4)); }); });
(void)({ const Value t197612 = P14_83542; ({ const Value t197613[] = {g_83543, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.25), TX(1749), Value(0.0)}), listed({Value(0.4), TX(1346), Value(0.35)}), listed({Value(0.55), TX(1749), Value(0.0)}), listed({Value(0.75), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.8)})})}; invoke(t197612, NM(1774), SITE(125558), t197613, uint32_t(4)); }); });
(void)({ const Value t197614 = P14_83542; ({ const Value t197615[] = {g_83543, Value(0.45), TX(2484), Value(0.8)}; invoke(t197614, NM(168), SITE(125559), t197615, uint32_t(4)); }); });
(void)({ const Value t197616 = P14_83542; ({ const Value t197617[] = {({ const Value t197618[] = {TX(10475)}; call(G.half2_3605, undefined, t197618, uint32_t(1)); }), TX(1414)}; invoke(t197616, NM(166), SITE(125560), t197617, uint32_t(2)); }); });
(void)({ const Value t197619 = P14_83542; ({ const Value t197620[] = {({ const Value t197621[] = {TX(10476)}; call(G.arch2_3606, undefined, t197621, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.5)}; invoke(t197619, NM(168), SITE(125561), t197620, uint32_t(4)); }); });
(void)({ const Value t197622 = P14_83542; ({ const Value t197623[] = {({ const Value t197624[] = {TX(10477)}; call(G.shut_3607, undefined, t197624, uint32_t(1)); }), TX(1414)}; invoke(t197622, NM(76), SITE(125562), t197623, uint32_t(2)); }); });
(void)({ const Value t197625 = P14_83542; ({ const Value t197626[] = {TX(10478), Value(0.3), TX(1415), Value(0.6)}; invoke(t197625, NM(1775), SITE(125563), t197626, uint32_t(4)); }); });
(void)({ const Value t197627 = P14_83542; ({ const Value t197628[] = {({ const Value t197629[] = {TX(10479)}; call(G.half2_3605, undefined, t197629, uint32_t(1)); }), TX(10471)}; invoke(t197627, NM(166), SITE(125564), t197628, uint32_t(2)); }); });
(void)({ const Value t197630 = P14_83542; ({ const Value t197631[] = {({ const Value t197632[] = {TX(10479)}; call(G.half2_3605, undefined, t197632, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t197630, NM(201), SITE(125565), t197631, uint32_t(4)); }); });
(void)({ const Value t197633 = P14_83542; ({ const Value t197634[] = {({ const Value t197635[] = {TX(10479)}; call(G.half2_3605, undefined, t197635, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t197633, NM(168), SITE(125566), t197634, uint32_t(4)); }); });
(void)({ const Value t197636[] = {P14_83542, ({ const Value t197637[] = {TX(10480)}; call(G.run4_3608, undefined, t197637, uint32_t(1)); }), Value(1.2), TX(1414)}; call(G.tube6_3631, undefined, t197636, uint32_t(4)); });
(void)({ const Value t197638 = P14_83542; ({ const Value t197639[] = {({ const Value t197640[] = {TX(10481)}; call(G.run4_3608, undefined, t197640, uint32_t(1)); }), Value(1.6), TX(1414), Value(1.0)}; invoke(t197638, NM(1775), SITE(125567), t197639, uint32_t(4)); }); });
(void)({ const Value t197641 = P14_83542; ({ const Value t197642[] = {({ const Value t197643[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3609, undefined, t197643, uint32_t(3)); }), TX(1414)}; invoke(t197641, NM(76), SITE(125568), t197642, uint32_t(2)); }); });
(void)({ const Value t197644 = P14_83542; ({ const Value t197645[] = {({ const Value t197646[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3609, undefined, t197646, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t197644, NM(1776), SITE(125569), t197645, uint32_t(4)); }); });
(void)({ const Value t197647 = P14_83542; ({ const Value t197648[] = {TX(1839), ({ const Value t197649[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3609, undefined, t197649, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t197647, NM(225), SITE(125570), t197648, uint32_t(3)); }); });
(void)({ const Value t197650 = P14_83542; ({ const Value t197651[] = {({ const Value t197652[] = {TX(10482)}; call(G.half2_3605, undefined, t197652, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t197650, NM(201), SITE(125571), t197651, uint32_t(4)); }); });
(void)({ const Value t197653 = P14_83542; ({ const Value t197654[] = {TX(23), ({ const Value t197655[] = {TX(10483)}; call(G.shut_3607, undefined, t197655, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t197653, NM(225), SITE(125572), t197654, uint32_t(3)); }); });
(void)({ const Value t197656 = P14_83542; ({ const Value t197657[] = {TX(10484), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t197656, NM(168), SITE(125573), t197657, uint32_t(4)); }); });
(void)({ const Value t197658 = P14_83542; ({ const Value t197659[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t197658, NM(547), SITE(125574), t197659, uint32_t(4)); }); });
return undefined;
}
// dash 120277
Value w14325(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83970 = c[0]; 
(void)({ const Value t200883 = P14_83970; ({ const Value t200884[] = {TX(11162), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t200883, NM(166), SITE(126799), t200884, uint32_t(2)); }); });
(void)({ const Value t200885 = P14_83970; ({ const Value t200886[] = {TX(11163), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t200885, NM(201), SITE(126800), t200886, uint32_t(4)); }); });
Value H6_83971 = TX(11164);
(void)({ const Value t200887 = P14_83970; ({ const Value t200888[] = {H6_83971, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t200887, NM(166), SITE(126801), t200888, uint32_t(2)); }); });
(void)({ const Value t200889 = P14_83970; ({ const Value t200890[] = {H6_83971, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t200889, NM(201), SITE(126802), t200890, uint32_t(4)); }); });
(void)({ const Value t200891 = P14_83970; ({ const Value t200892[] = {H6_83971, Value(0.4), TX(1415), Value(0.7)}; invoke(t200891, NM(168), SITE(126803), t200892, uint32_t(4)); }); });
(void)({ const Value t200893 = P14_83970; ({ const Value t200894[] = {TX(11165), TX(1415)}; invoke(t200893, NM(166), SITE(126804), t200894, uint32_t(2)); }); });
(void)({ const Value t200895 = P14_83970; ({ const Value t200896[] = {TX(11166), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t200895, NM(168), SITE(126805), t200896, uint32_t(4)); }); });
(void)({ const Value t200897 = P14_83970; ({ const Value t200898[] = {({ const Value t200899[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3658, undefined, t200899, uint32_t(3)); }), TX(22)}; invoke(t200897, NM(166), SITE(126806), t200898, uint32_t(2)); }); });
(void)({ const Value t200900 = P14_83970; ({ const Value t200901[] = {({ const Value t200902[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_3658, undefined, t200902, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t200900, NM(168), SITE(126807), t200901, uint32_t(4)); }); });
for (Walk t200903(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t200903.next();) { const Value t200904 = listOf(t200903.now()); Value x_83972 = element(t200904, 0.0); Value y_83973 = element(t200904, 1.0); Value r_83974 = element(t200904, 2.0);
{
(void)({ const Value t200905 = P14_83970; ({ const Value t200906[] = {({ const Value t200907[] = {x_83972, y_83973, r_83974}; call(G.ell_3658, undefined, t200907, uint32_t(3)); }), TX(1415)}; invoke(t200905, NM(166), SITE(126808), t200906, uint32_t(2)); }); });
(void)({ const Value t200908 = P14_83970; ({ const Value t200909[] = {({ const Value t200910[] = {x_83972, y_83973, r_83974}; call(G.ell_3658, undefined, t200910, uint32_t(3)); }), Value(0.35), TX(2503), Value(0.8)}; invoke(t200908, NM(168), SITE(126809), t200909, uint32_t(4)); }); });
(void)({ const Value t200911 = P14_83970; ({ const Value t200912[] = {glue({TX(1626), x_83972, TX(25), y_83973, TX(2486), Value((num(r_83974) - 0.5))}), Value(0.4), TX(2521), Value(0.7)}; invoke(t200911, NM(168), SITE(126810), t200912, uint32_t(4)); }); });
}
}
for (Walk t200913(listed({Value((-19.4)), Value((-21.4))})); t200913.next();) { Value y_83975 = t200913.now();
(void)({ const Value t200914 = P14_83970; ({ const Value t200915[] = {({ const Value t200916[] = {Value((-24.0)), y_83975, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_3659, undefined, t200916, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t200914, NM(166), SITE(126811), t200915, uint32_t(3)); }); });
}
(void)({ const Value t200917[] = {P14_83970, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_3685, undefined, t200917, uint32_t(6)); });
(void)({ const Value t200918 = P14_83970; ({ const Value t200919[] = {TX(11167), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t200918, NM(166), SITE(126812), t200919, uint32_t(2)); }); });
(void)({ const Value t200920 = P14_83970; ({ const Value t200921[] = {TX(11168), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t200920, NM(168), SITE(126813), t200921, uint32_t(4)); }); });
(void)({ const Value t200922[] = {P14_83970, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3685, undefined, t200922, uint32_t(6)); });
(void)({ const Value t200923[] = {P14_83970, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_3685, undefined, t200923, uint32_t(6)); });
(void)({ const Value t200924 = P14_83970; ({ const Value t200925[] = {({ const Value t200926[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_3659, undefined, t200926, uint32_t(5)); }), TX(1415)}; invoke(t200924, NM(166), SITE(126814), t200925, uint32_t(2)); }); });
(void)({ const Value t200927 = P14_83970; ({ const Value t200928[] = {TX(11169), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t200927, NM(168), SITE(126815), t200928, uint32_t(4)); }); });
(void)({ const Value t200929 = P14_83970; ({ const Value t200930[] = {TX(11170), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t200929, NM(168), SITE(126816), t200930, uint32_t(4)); }); });
for (Walk t200931(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t200931.next();) { Value x_83976 = t200931.now();
(void)({ const Value t200932 = P14_83970; ({ const Value t200933[] = {({ const Value t200934[] = {x_83976, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_3659, undefined, t200934, uint32_t(5)); }), TX(2489)}; invoke(t200932, NM(166), SITE(126817), t200933, uint32_t(2)); }); });
}
(void)({ const Value t200935 = P14_83970; ({ const Value t200936[] = {({ const Value t200937[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3659, undefined, t200937, uint32_t(5)); }), TX(1415)}; invoke(t200935, NM(166), SITE(126818), t200936, uint32_t(2)); }); });
(void)({ const Value t200938 = P14_83970; ({ const Value t200939[] = {({ const Value t200940[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3659, undefined, t200940, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t200938, NM(166), SITE(126819), t200939, uint32_t(3)); }); });
for (Walk t200941(listed({Value(36.0), Value(58.0)})); t200941.next();) { Value x_83977 = t200941.now();
(void)({ const Value t200942 = P14_83970; ({ const Value t200943[] = {({ const Value t200944[] = {x_83977, Value((-45.0)), Value(1.8)}; call(G.ell_3658, undefined, t200944, uint32_t(3)); }), TX(2489)}; invoke(t200942, NM(166), SITE(126820), t200943, uint32_t(2)); }); });
}
for (Walk t200945(listed({Value(36.0), Value(58.0)})); t200945.next();) { Value x_83978 = t200945.now();
(void)({ const Value t200946 = P14_83970; ({ const Value t200947[] = {({ const Value t200948[] = {x_83978, Value((-45.0)), Value(1.8)}; call(G.ell_3658, undefined, t200948, uint32_t(3)); }), Value(0.35), TX(2503), Value(0.8)}; invoke(t200946, NM(168), SITE(126821), t200947, uint32_t(4)); }); });
}
(void)({ const Value t200949 = P14_83970; ({ const Value t200950[] = {({ const Value t200951[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_3659, undefined, t200951, uint32_t(5)); }), TX(1415)}; invoke(t200949, NM(166), SITE(126822), t200950, uint32_t(2)); }); });
(void)({ const Value t200952 = P14_83970; ({ const Value t200953[] = {TX(11171), Value(0.6), TX(2503), Value(0.8)}; invoke(t200952, NM(168), SITE(126823), t200953, uint32_t(4)); }); });
(void)({ const Value t200954 = P14_83970; ({ const Value t200955[] = {TX(11172), Value(0.5), TX(1415), Value(0.6)}; invoke(t200954, NM(168), SITE(126824), t200955, uint32_t(4)); }); });
(void)({ const Value t200956[] = {P14_83970, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_3664, undefined, t200956, uint32_t(5)); });
return undefined;
}
// function 120528
Value w14338(const Call& c) { (void)c;     Value n3_84066 = c[0]; 
return Value(num(({ const Value t201319 = n3_84066; ({ const Value t201320[] = {Value(2.0)}; invoke(t201319, NM(157), SITE(126970), t201320, uint32_t(1)); }); })));
}
// front 120807
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84193 = c[0]; 
(void)({ const Value t201808 = P14_84193; ({ const Value t201809[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t201808, NM(518), SITE(127161), t201809, uint32_t(3)); }); });
(void)({ const Value t201810 = P14_84193; ({ const Value t201811[] = {TX(11328), TX(1415)}; invoke(t201810, NM(166), SITE(127162), t201811, uint32_t(2)); }); });
Value O2_84194 = ({ const Value t201812[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3688, undefined, t201812, uint32_t(1)); });
(void)({ const Value t201813[] = {P14_84193, O2_84194, Value(85.0), Value(141.5), made(SHAPE(2018), {Value(0.34)})}; call(G.shell3_3692, undefined, t201813, uint32_t(5)); });
(void)({ const Value t201814[] = {P14_84193, ({ const Value t201815[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3688, undefined, t201815, uint32_t(1)); }), ({ const Value t201816[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3688, undefined, t201816, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3693, undefined, t201814, uint32_t(6)); });
(void)({ const Value t201817 = P14_84193; ({ const Value t201818[] = {TX(11329), Value(1.0), TX(1415)}; invoke(t201817, NM(168), SITE(127163), t201818, uint32_t(3)); }); });
(void)({ const Value t201819 = P14_84193; ({ const Value t201820[] = {TX(11330), Value(1.0), TX(1415)}; invoke(t201819, NM(168), SITE(127164), t201820, uint32_t(3)); }); });
(void)({ const Value t201821 = P14_84193; ({ const Value t201822[] = {({ const Value t201823[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3688, undefined, t201823, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1346), Value(0.55)}), listed({Value(0.4), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.15)})})}; invoke(t201821, NM(201), SITE(127165), t201822, uint32_t(4)); }); });
(void)({ const Value t201824 = P14_84193; ({ const Value t201825[] = {TX(11331), Value(0.55), TX(2484), Value(0.8)}; invoke(t201824, NM(1775), SITE(127166), t201825, uint32_t(4)); }); });
(void)({ const Value t201826 = P14_84193; ({ const Value t201827[] = {TX(11332), Value(0.5), TX(2484), Value(0.4)}; invoke(t201826, NM(1775), SITE(127167), t201827, uint32_t(4)); }); });
(void)({ const Value t201828 = P14_84193; ({ const Value t201829[] = {TX(11333), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1346), Value(0.15)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t201828, NM(1776), SITE(127168), t201829, uint32_t(4)); }); });
(void)({ const Value t201830 = P14_84193; ({ const Value t201831[] = {({ const Value t201832[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3690, undefined, t201832, uint32_t(5)); }), TX(1415), Value(0.55)}; invoke(t201830, NM(166), SITE(127169), t201831, uint32_t(3)); }); });
(void)({ const Value t201833 = P14_84193; ({ const Value t201834[] = {({ const Value t201835[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3690, undefined, t201835, uint32_t(5)); }), TX(1415), Value(0.55)}; invoke(t201833, NM(166), SITE(127170), t201834, uint32_t(3)); }); });
(void)({ const Value t201836 = P14_84193; ({ const Value t201837[] = {({ const Value t201838[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3688, undefined, t201838, uint32_t(1)); }), TX(1415)}; invoke(t201836, NM(166), SITE(127171), t201837, uint32_t(2)); }); });
{ double y_84195 = 55.8;
for (; (y_84195 < 73.6); (void)(y_84195 = (y_84195 + 2.0))) {
(void)({ const Value t201840 = P14_84193; ({ const Value t201841[] = {glue({TX(11282), Value(y_84195), TX(2481), Value((((y_84195 > 57.0) && (y_84195 < 72.0)) ? 74.6 : 73.0)), TX(25), Value(y_84195)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t201840, NM(1775), SITE(127172), t201841, uint32_t(4)); }); });
} }
(void)({ const Value t201842[] = {P14_84193, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3698, undefined, t201842, uint32_t(4)); });
(void)({ const Value t201843[] = {P14_84193, Value(62.0), Value(63.0), Value(8.3), TX(173)}; call(G.glassRound_3698, undefined, t201843, uint32_t(5)); });
(void)({ const Value t201844 = P14_84193; ({ const Value t201845[] = {({ const Value t201846[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3690, undefined, t201846, uint32_t(5)); }), TX(1414)}; invoke(t201844, NM(76), SITE(127173), t201845, uint32_t(2)); }); });
(void)({ const Value t201847 = P14_84193; ({ const Value t201848[] = {({ const Value t201849[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3690, undefined, t201849, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2502), Value(0.8)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.5)})})}; invoke(t201847, NM(1776), SITE(127174), t201848, uint32_t(4)); }); });
(void)({ const Value t201850 = P14_84193; ({ const Value t201851[] = {({ const Value t201852[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3690, undefined, t201852, uint32_t(5)); }), TX(1415)}; invoke(t201850, NM(76), SITE(127175), t201851, uint32_t(2)); }); });
for (Walk t201853(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t201853.next();) { Value x_84196 = t201853.now();
(void)({ const Value t201854 = P14_84193; ({ const Value t201855[] = {glue({TX(1626), x_84196, TX(11334), x_84196, TX(11335)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t201854, NM(1775), SITE(127176), t201855, uint32_t(4)); }); });
}
(void)({ const Value t201856 = P14_84193; ({ const Value t201857[] = {({ const Value t201858[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3688, undefined, t201858, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t201856, NM(201), SITE(127177), t201857, uint32_t(4)); }); });
(void)({ const Value t201859 = P14_84193; ({ const Value t201860[] = {TX(11336), Value(0.5), TX(1415), Value(0.8)}; invoke(t201859, NM(1775), SITE(127178), t201860, uint32_t(4)); }); });
(void)({ const Value t201861 = P14_84193; ({ const Value t201862[] = {({ const Value t201863[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3688, undefined, t201863, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1749), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.7)})})}; invoke(t201861, NM(201), SITE(127179), t201862, uint32_t(4)); }); });
(void)({ const Value t201864 = P14_84193; ({ const Value t201865[] = {TX(11337), TX(1415)}; invoke(t201864, NM(76), SITE(127180), t201865, uint32_t(2)); }); });
(void)({ const Value t201866 = P14_84193; ({ const Value t201867[] = {TX(1839), TX(11338)}; invoke(t201866, NM(225), SITE(127181), t201867, uint32_t(2)); }); });
for (Walk t201868(listed({Value(36.8), Value(38.5), Value(40.2)})); t201868.next();) { Value y_84197 = t201868.now();
(void)({ const Value t201869 = P14_84193; ({ const Value t201870[] = {glue({TX(11339), y_84197, TX(9667), y_84197}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t201869, NM(1775), SITE(127182), t201870, uint32_t(4)); }); });
}
(void)({ const Value t201871 = P14_84193; ({ const Value t201872[] = {({ const Value t201873[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3690, undefined, t201873, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t201871, NM(76), SITE(127183), t201872, uint32_t(2)); }); });
{ double x_84198 = 41.0;
for (; (x_84198 < 54.0); (void)(x_84198 = (x_84198 + 1.8))) {
(void)({ const Value t201875 = P14_84193; ({ const Value t201876[] = {glue({TX(1626), Value(x_84198), TX(11340), Value(x_84198), TX(11341)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t201875, NM(1775), SITE(127184), t201876, uint32_t(4)); }); });
} }
(void)({ const Value t201877 = P14_84193; ({ const Value t201878[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t201877, NM(547), SITE(127185), t201878, uint32_t(4)); }); });
(void)({ const Value t201879 = P14_84193; ({ const Value t201880[] = {({ const Value t201881[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3688, undefined, t201881, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t201879, NM(201), SITE(127186), t201880, uint32_t(4)); }); });
(void)({ const Value t201882 = P14_84193; ({ const Value t201883[] = {({ const Value t201884[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3690, undefined, t201884, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t201882, NM(76), SITE(127187), t201883, uint32_t(3)); }); });
(void)({ const Value t201885 = P14_84193; ({ const Value t201886[] = {({ const Value t201887[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3690, undefined, t201887, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t201885, NM(166), SITE(127188), t201886, uint32_t(3)); }); });
for (Walk t201888(listed({Value(24.4), Value(26.0)})); t201888.next();) { Value y_84199 = t201888.now();
(void)({ const Value t201889 = P14_84193; ({ const Value t201890[] = {glue({TX(11342), y_84199, TX(11343), y_84199}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t201889, NM(168), SITE(127189), t201890, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 120846
Value w14367(const Call& c) { (void)c;     Value P14_84200 = c[0]; 
Value d_84201 = TX(11344);
(void)({ const Value t201891 = P14_84200; ({ const Value t201892[] = {d_84201, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.7), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t201891, NM(201), SITE(127190), t201892, uint32_t(4)); }); });
(void)({ const Value t201893 = P14_84200; ({ const Value t201894[] = {TX(11345), Value(0.4), TX(2484), Value(0.4)}; invoke(t201893, NM(168), SITE(127191), t201894, uint32_t(4)); }); });
(void)({ const Value t201895 = P14_84200; ({ const Value t201896[] = {TX(11346), Value(0.4), TX(2484), Value(0.4)}; invoke(t201895, NM(168), SITE(127192), t201896, uint32_t(4)); }); });
(void)({ const Value t201897 = P14_84200; ({ const Value t201898[] = {TX(11347), Value(0.7), TX(1415), Value(0.9)}; invoke(t201897, NM(168), SITE(127193), t201898, uint32_t(4)); }); });
(void)({ const Value t201899 = P14_84200; ({ const Value t201900[] = {TX(11348), Value(0.7), TX(1415), Value(0.9)}; invoke(t201899, NM(168), SITE(127194), t201900, uint32_t(4)); }); });
return undefined;
}
// draw 122090
Value w14410(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84464 = c[0]; 
Value s2_84465 = TX(11764);
(void)({ const Value t204058 = P14_84464; ({ const Value t204059[] = {s2_84465, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t204058, NM(76), SITE(128030), t204059, uint32_t(2)); }); });
(void)({ const Value t204060 = P14_84464; ({ const Value t204061[] = {s2_84465, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t204060, NM(1776), SITE(128031), t204061, uint32_t(4)); }); });
(void)({ const Value t204062 = P14_84464; ({ const Value t204063[] = {s2_84465, Value(0.35), TX(1415), Value(0.8)}; invoke(t204062, NM(1775), SITE(128032), t204063, uint32_t(4)); }); });
(void)({ const Value t204064 = P14_84464; ({ const Value t204065[] = {({ const Value t204066[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3690, undefined, t204066, uint32_t(5)); }), TX(1415)}; invoke(t204064, NM(76), SITE(128033), t204065, uint32_t(2)); }); });
(void)({ const Value t204067 = P14_84464; ({ const Value t204068[] = {({ const Value t204069[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3690, undefined, t204069, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t204067, NM(1775), SITE(128034), t204068, uint32_t(4)); }); });
(void)({ const Value t204070 = P14_84464; ({ const Value t204071[] = {TX(11765), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t204070, NM(166), SITE(128035), t204071, uint32_t(2)); }); });
(void)({ const Value t204072 = P14_84464; ({ const Value t204073[] = {TX(11766), TX(1415)}; invoke(t204072, NM(166), SITE(128036), t204073, uint32_t(2)); }); });
Value r_84466 = TX(11767);
(void)({ const Value t204074 = P14_84464; ({ const Value t204075[] = {r_84466, Value(3.5), TX(1415), Value(1.0)}; invoke(t204074, NM(168), SITE(128037), t204075, uint32_t(4)); }); });
(void)({ const Value t204076 = P14_84464; ({ const Value t204077[] = {r_84466, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t204076, NM(168), SITE(128038), t204077, uint32_t(4)); }); });
(void)({ const Value t204078 = P14_84464; ({ const Value t204079[] = {TX(11768), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t204078, NM(168), SITE(128039), t204079, uint32_t(4)); }); });
(void)({ const Value t204080 = P14_84464; ({ const Value t204081[] = {({ const Value t204082[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3691, undefined, t204082, uint32_t(3)); }), TX(1415)}; invoke(t204080, NM(166), SITE(128040), t204081, uint32_t(2)); }); });
(void)({ const Value t204083 = P14_84464; ({ const Value t204084[] = {({ const Value t204085[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3691, undefined, t204085, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t204083, NM(166), SITE(128041), t204084, uint32_t(2)); }); });
(void)({ const Value t204086 = P14_84464; ({ const Value t204087[] = {({ const Value t204088[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3691, undefined, t204088, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t204086, NM(201), SITE(128042), t204087, uint32_t(4)); }); });
(void)({ const Value t204089 = P14_84464; ({ const Value t204090[] = {({ const Value t204091[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3691, undefined, t204091, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t204089, NM(166), SITE(128043), t204090, uint32_t(2)); }); });
(void)({ const Value t204092 = P14_84464; ({ const Value t204093[] = {({ const Value t204094[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3691, undefined, t204094, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t204092, NM(168), SITE(128044), t204093, uint32_t(4)); }); });
return undefined;
}
// rear 124282
Value w14484(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85057 = c[0]; 
(void)({ const Value t207922 = P14_85057; ({ const Value t207923[] = {({ const Value t207924[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3610, undefined, t207924, uint32_t(4)); }), TX(1415)}; invoke(t207922, NM(166), SITE(129505), t207923, uint32_t(2)); }); });
(void)({ const Value t207925 = P14_85057; ({ const Value t207926[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t207925, NM(518), SITE(129506), t207926, uint32_t(3)); }); });
(void)({ const Value t207927 = P14_85057; ({ const Value t207928[] = {({ const Value t207929[] = {G.E55r_3743}; call(G.half2_3605, undefined, t207929, uint32_t(1)); })}; invoke(t207927, NM(166), SITE(129507), t207928, uint32_t(1)); }); });
(void)({ const Value t207930 = P14_85057; ({ const Value t207931[] = {({ const Value t207932[] = {G.E55r_3743}; call(G.half2_3605, undefined, t207932, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(1.0), TX(1749), Value(0.1)})})}; invoke(t207930, NM(201), SITE(129508), t207931, uint32_t(4)); }); });
(void)({ const Value t207933[] = {P14_85057, get(get(P14_85057, NM(94), SITE(129509)), NM(1038), SITE(129510)), Value(function(w14485, "", 0, {P14_85057}, 2))}; call(G.dress5_3615, undefined, t207933, uint32_t(3)); });
(void)({ const Value t207934 = P14_85057; ({ const Value t207935[] = {({ const Value t207936[] = {TX(12533)}; call(G.half2_3605, undefined, t207936, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207934, NM(166), SITE(129511), t207935, uint32_t(2)); }); });
(void)({ const Value t207937 = P14_85057; ({ const Value t207938[] = {({ const Value t207939[] = {TX(12533)}; call(G.half2_3605, undefined, t207939, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.8), TX(1558), Value(0.02)}), listed({Value(1.0), TX(1558), Value(0.18)})})}; invoke(t207937, NM(201), SITE(129512), t207938, uint32_t(4)); }); });
(void)({ const Value t207940 = P14_85057; ({ const Value t207941[] = {({ const Value t207942[] = {TX(12534)}; call(G.arch2_3606, undefined, t207942, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t207940, NM(168), SITE(129513), t207941, uint32_t(4)); }); });
Value L3_85058 = ({ const Value t207943[] = {TX(12535)}; call(G.shut_3607, undefined, t207943, uint32_t(1)); });
(void)({ const Value t207944 = P14_85057; ({ const Value t207945[] = {L3_85058, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t207944, NM(76), SITE(129514), t207945, uint32_t(2)); }); });
(void)({ const Value t207946 = P14_85057; ({ const Value t207947[] = {TX(23), ({ const Value t207948[] = {TX(12536)}; call(G.shut_3607, undefined, t207948, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t207946, NM(225), SITE(129515), t207947, uint32_t(3)); }); });
(void)({ const Value t207949 = P14_85057; ({ const Value t207950[] = {TX(148), ({ const Value t207951[] = {TX(12537)}; call(G.shut_3607, undefined, t207951, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t207949, NM(225), SITE(129516), t207950, uint32_t(3)); }); });
(void)({ const Value t207952 = P14_85057; ({ const Value t207953[] = {TX(2514), ({ const Value t207954[] = {TX(12538)}; call(G.shut_3607, undefined, t207954, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t207952, NM(225), SITE(129517), t207953, uint32_t(3)); }); });
(void)({ const Value t207955 = P14_85057; ({ const Value t207956[] = {TX(1839), ({ const Value t207957[] = {TX(12539)}; call(G.shut_3607, undefined, t207957, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t207955, NM(225), SITE(129518), t207956, uint32_t(3)); }); });
(void)({ const Value t207958 = P14_85057; ({ const Value t207959[] = {TX(12540), Value(0.4), TX(1415), Value(0.7)}; invoke(t207958, NM(1775), SITE(129519), t207959, uint32_t(4)); }); });
for (Walk t207960(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t207960.next();) { Value y_85061 = t207960.now();
(void)({ const Value t207961 = P14_85057; ({ const Value t207962[] = {glue({TX(12541), y_85061, TX(12542)}), Value(0.22), TX(1415), Value(0.4)}; invoke(t207961, NM(1775), SITE(129520), t207962, uint32_t(4)); }); });
}
(void)({ const Value t207963 = P14_85057; ({ const Value t207964[] = {L3_85058, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(0.6), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t207963, NM(1776), SITE(129521), t207964, uint32_t(4)); }); });
(void)({ const Value t207965 = P14_85057; ({ const Value t207966[] = {({ const Value t207967[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box6_3610, undefined, t207967, uint32_t(5)); }), TX(1415), Value(0.9)}; invoke(t207965, NM(76), SITE(129522), t207966, uint32_t(3)); }); });
(void)({ const Value t207968 = P14_85057; ({ const Value t207969[] = {({ const Value t207970[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box6_3610, undefined, t207970, uint32_t(5)); }), TX(1415), Value(0.55)}; invoke(t207968, NM(166), SITE(129523), t207969, uint32_t(3)); }); });
(void)({ const Value t207971 = P14_85057; ({ const Value t207972[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t207971, NM(547), SITE(129524), t207972, uint32_t(4)); }); });
(void)({ const Value t207973 = P14_85057; ({ const Value t207974[] = {({ const Value t207975[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3610, undefined, t207975, uint32_t(5)); }), TX(1415)}; invoke(t207973, NM(76), SITE(129525), t207974, uint32_t(2)); }); });
(void)({ const Value t207976 = P14_85057; ({ const Value t207977[] = {({ const Value t207978[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box6_3610, undefined, t207978, uint32_t(5)); }), Value(0.3), TX(2503), Value(0.5)}; invoke(t207976, NM(1775), SITE(129526), t207977, uint32_t(4)); }); });
(void)({ const Value t207979[] = {P14_85057, get(get(P14_85057, NM(94), SITE(129527)), NM(1038), SITE(129528)), Value(function(w14486, "", 0, {P14_85057}, 2))}; call(G.dress5_3615, undefined, t207979, uint32_t(3)); });
(void)({ const Value t207980 = P14_85057; ({ const Value t207981[] = {({ const Value t207982[] = {TX(12543)}; call(G.arch2_3606, undefined, t207982, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.85)}; invoke(t207980, NM(168), SITE(129529), t207981, uint32_t(4)); }); });
(void)({ const Value t207983 = P14_85057; ({ const Value t207984[] = {({ const Value t207985[] = {TX(12544)}; call(G.arch2_3606, undefined, t207985, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t207983, NM(168), SITE(129530), t207984, uint32_t(4)); }); });
(void)({ const Value t207986 = P14_85057; ({ const Value t207987[] = {({ const Value t207988[] = {TX(12545)}; call(G.half2_3605, undefined, t207988, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.86), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.8)})})}; invoke(t207986, NM(201), SITE(129531), t207987, uint32_t(4)); }); });
(void)({ const Value t207989 = P14_85057; ({ const Value t207990[] = {({ const Value t207991[] = {TX(12546)}; call(G.half2_3605, undefined, t207991, uint32_t(1)); }), TX(1415), Value(0.75)}; invoke(t207989, NM(166), SITE(129532), t207990, uint32_t(3)); }); });
(void)({ const Value t207992 = P14_85057; ({ const Value t207993[] = {({ const Value t207994[] = {TX(12547)}; call(G.arch2_3606, undefined, t207994, uint32_t(1)); }), Value(0.4), TX(1346), Value(0.3)}; invoke(t207992, NM(168), SITE(129533), t207993, uint32_t(4)); }); });
(void)({ const Value t207995 = P14_85057; ({ const Value t207996[] = {({ const Value t207997[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3610, undefined, t207997, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t207995, NM(166), SITE(129534), t207996, uint32_t(2)); }); });
(void)({ const Value t207998 = P14_85057; ({ const Value t207999[] = {({ const Value t208000[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box6_3610, undefined, t208000, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(1.0), TX(2503), Value(0.3)})})}; invoke(t207998, NM(201), SITE(129535), t207999, uint32_t(4)); }); });
(void)({ const Value t208001 = P14_85057; ({ const Value t208002[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t208001, NM(722), SITE(129536), t208002, uint32_t(5)); }); });
(void)({ const Value t208003 = P14_85057; ({ const Value t208004[] = {({ const Value t208005[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box6_3610, undefined, t208005, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t208003, NM(76), SITE(129537), t208004, uint32_t(2)); }); });
(void)({ const Value t208006 = P14_85057; ({ const Value t208007[] = {({ const Value t208008[] = {TX(12548)}; call(G.run4_3608, undefined, t208008, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t208006, NM(1775), SITE(129538), t208007, uint32_t(4)); }); });
return undefined;
}
// draw 126116
Value w14584(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85668 = c[0]; Value L3_85669 = c[1]; Value X_85670 = c[2]; 
const Value t211488 = listOf(({ const Value t211487[] = {P14_85668, L3_85669, X_85670, made(SHAPE(2025), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_3770, undefined, t211487, uint32_t(4)); })); Value x_85671 = element(t211488, 0.0); Value y_85672 = element(t211488, 1.0); Value d_85673 = ({ const Value t211489[] = {Value((num(x_85671) * 0.2)), Value(0.0), Value((num(x_85671) * 0.05)), Value((num(L3_85669) * 0.72)), Value(3.0)}; call(G.between4_3780, undefined, t211489, uint32_t(5)); });
(void)({ const Value t211490[] = {P14_85668, d_85673, Value(0.0), Value((num(L3_85669) * 0.72)), Value(0.16)}; call(G.raise_3773, undefined, t211490, uint32_t(5)); });
(void)({ const Value t211491[] = {P14_85668, ({ const Value t211492[] = {Value((num(x_85671) * 0.2)), Value(0.0), Value((num(x_85671) * 0.05)), Value((num(L3_85669) * 0.72)), Value(3.0)}; call(G.two5_3778, undefined, t211492, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_3772, undefined, t211491, uint32_t(4)); });
(void)({ const Value t211493[] = {P14_85668, ({ const Value t211494[] = {Value((num(x_85671) * 0.24)), Value(0.0), Value((num(x_85671) * 0.08)), Value((num(L3_85669) * 0.72)), Value(3.0)}; call(G.two5_3778, undefined, t211494, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim9_3769, undefined, t211493, uint32_t(4)); });
(void)({ const Value t211495[] = {P14_85668, Value((num(x_85671) * 1.0)), Value((num(x_85671) * 0.92)), Value(0.0), add(L3_85669, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2022), {Value(5.0)})}; call(G.wing2_3768, undefined, t211495, uint32_t(8)); });
(void)({ const Value t211496[] = {P14_85668, Value((num(x_85671) * 0.22)), Value((num(x_85671) * 0.08)), Value(0.0), Value((num(L3_85669) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2036), {Value(3.0), Value(24.0)})}; call(G.swell_3767, undefined, t211496, uint32_t(8)); });
(void)({ const Value t211497[] = {P14_85668, ({ const Value t211498[] = {Value((num(x_85671) * 0.7)), Value((num(L3_85669) * 0.04)), Value((num(x_85671) * 0.56)), Value((num(L3_85669) * 0.7)), Value(6.0)}; call(G.two5_3778, undefined, t211498, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_3772, undefined, t211497, uint32_t(4)); });
(void)({ const Value t211499[] = {P14_85668, Value((num(x_85671) * 0.47)), Value((num(L3_85669) * 0.07)), Value((num(L3_85669) * 0.21)), Value((num(x_85671) * 0.115)), Value(9.0)}; call(G.slits_3774, undefined, t211499, uint32_t(6)); });
return undefined;
}
// function 128590
Value w14848(const Call& c) { (void)c;     Value q2_87033 = c[0]; 
return Value((equal(element(q2_87033, 0.0), TX(1833)) && !truthy(get(element(q2_87033, 3.0), NM(150), SITE(133307)))));
}
// function 129108
Value w14909(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_87379 = c.fn->held_()[0]; const Value s2_87348 = c.fn->held_()[1]; const Value st4_87345 = c.fn->held_()[2];   
return ({ const Value t216216 = get(self, NM(961), SITE(134460)); ({ const Value t216217[] = {self, K_87379, s2_87348, get(st4_87345, NM(912), SITE(134461))}; invoke(t216216, NM(911), SITE(134462), t216217, uint32_t(4)); }); });
}
// function 129375
Value w14943(const Call& c) { Globals& G = *now_; (void)c;   const Value i_87506 = c.fn->held_()[0];  Value v_87507 = c[0]; Value k_87508 = c[1]; 
return ({ const Value t216367[] = {Value((num(v_87507) / Jmax(0.04, num(element(get(i_87506, NM(190), SITE(134590)), k_87508))))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t216367, uint32_t(3)); });
}
// v 129733
Value w14984(const Call& c) { (void)c;     Value t_87766 = c[0]; 
return ({ const Value t216963 = get(t_87766, NM(28), SITE(135145)); truthy(t216963) ? t216963 : Value(0.0); });
}
// norm2 130214
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value i_87979 = c[0]; 
Value P14_87980 = element(G.PANELS_3936, i_87979);
if (!truthy(P14_87980)) {
return Value(array());
}
const Value t217290 = P14_87980; needObject(t217290); Value list4_87981 = get(t217290, NM(73), SITE(135401)); Value look7_87982 = restOf(t217290, {NM(73)});
return ({ const Value t217291 = list4_87981; ({ const Value t217292[] = {Value(function(w15026, "", 1, {look7_87982}, 2))}; invoke(t217291, NM(41), SITE(135402), t217292, uint32_t(1)); }); });
}
// dial 130457
Value w15060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88118 = c[0]; Value c2_88119 = c[1]; Value ink_88120 = c[2]; Value on13_88121 = c[3]; 
const Value t217617 = c2_88119; needObject(t217617); Value X_88122 = get(t217617, NM(0), SITE(135726)); Value Y_88123 = get(t217617, NM(207), SITE(135727)); Value r_88124 = get(t217617, NM(108), SITE(135728)); Value hi_88125 = get(t217617, NM(600), SITE(135729)); Value step4_88126 = get(t217617, NM(376), SITE(135730)); Value kc_88127 = get(p_88118, NM(3239), SITE(135731)); Value x_88128 = get(p_88118, NM(0), SITE(135732)); Value I2_88129 = get(c2_88119, NM(2520), SITE(135733)); Value H6_88130 = ({ const Value t217618[] = {get(c2_88119, NM(1257), SITE(135734)), ({ const Value t217619[] = {get(c2_88119, NM(1257), SITE(135735)), c2_88119}; call(G.glowOf2_3945, undefined, t217619, uint32_t(2)); })}; call(ink_88120, undefined, t217618, uint32_t(2)); }); double ro_88131 = (num(r_88124) * 0.95); Value sub2_88132 = (equal(get(c2_88119, NM(117), SITE(135739)), TX(4973)) ? ({ const Value t217620 = get(c2_88119, NM(1496), SITE(135736)); truthy(t217620) ? t217620 : get(c2_88119, NM(77), SITE(135737)); }) : ({ const Value t217621 = get(c2_88119, NM(1496), SITE(135738)); truthy(t217621) ? t217621 : Value((less(step4_88126, Value(1000.0), 3) ? (((num(r_88124) * num(kc_88127)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_88133 = (num(sub2_88132) / 2.0); Value redden_88134 = (less(get(c2_88119, NM(1080), SITE(135741)), hi_88125, 0) ? get(c2_88119, NM(1080), SITE(135740)) : Value(INFINITY));
if (truthy(get(c2_88119, NM(299), SITE(135742)))) {
(void)({ const Value t217622 = p_88118; ({ const Value t217623[] = {X_88122, Y_88123, Value((num(r_88124) * (truthy(get(c2_88119, NM(1115), SITE(135743))) ? 0.42 : 0.52))), ({ const Value t217624[] = {get(c2_88119, NM(299), SITE(135744)), ({ Value t217626; t217626 = ({ const Value t217627 = get(c2_88119, NM(3242), SITE(135745)); if (t217627.none()) goto L217625; element(t217627, 0.0); }); L217625: t217626; })}; call(ink_88120, undefined, t217624, uint32_t(2)); })}; invoke(t217622, NM(215), SITE(135746), t217623, uint32_t(4)); }); });
}
if (truthy(get(c2_88119, NM(313), SITE(135747)))) {
(void)({ const Value t217628 = p_88118; ({ const Value t217629[] = {X_88122, Y_88123, Value((num(r_88124) * num(element(get(c2_88119, NM(313), SITE(135748)), 1.0)))), Value(f15061(Value(0.03), r_88124, kc_88127)), ({ const Value t217630[] = {element(get(c2_88119, NM(313), SITE(135749)), 0.0), TX(5099)}; call(ink_88120, undefined, t217630, uint32_t(2)); })}; invoke(t217628, NM(313), SITE(135750), t217629, uint32_t(5)); }); });
}
if (truthy(get(c2_88119, NM(542), SITE(135751)))) {
(void)({ const Value t217631 = p_88118; ({ const Value t217632[] = {X_88122, Y_88123, Value((num(r_88124) * 0.9)), Value((num(r_88124) * 0.06)), ({ const Value t217633[] = {get(c2_88119, NM(542), SITE(135752)), get(c2_88119, NM(97), SITE(135753))}; call(ink_88120, undefined, t217633, uint32_t(2)); }), ({ const Value t217634 = self; ({ const Value t217635[] = {c2_88119, Value(0.0)}; invoke(t217634, NM(3247), SITE(135754), t217635, uint32_t(2)); }); }), ({ const Value t217636 = self; ({ const Value t217637[] = {c2_88119, hi_88125}; invoke(t217636, NM(3247), SITE(135755), t217637, uint32_t(2)); }); })}; invoke(t217631, NM(313), SITE(135756), t217632, uint32_t(7)); }); });
}
if (truthy(({ const Value t217639 = get(c2_88119, NM(25), SITE(135757)); !truthy(t217639) ? t217639 : Value(({ Value t217638 = element(get(c2_88119, NM(25), SITE(135758)), 1.0); less(t217638, get(c2_88119, NM(1080), SITE(135759)), 0); })); }))) {
(void)({ const Value t217640 = p_88118; ({ const Value t217641[] = {X_88122, Y_88123, Value((num(r_88124) * 0.9)), Value((num(r_88124) * 0.07)), ({ const Value t217642[] = {TX(13241), TX(13241)}; call(ink_88120, undefined, t217642, uint32_t(2)); }), ({ const Value t217643 = self; ({ const Value t217644[] = {c2_88119, element(get(c2_88119, NM(25), SITE(135760)), 0.0)}; invoke(t217643, NM(3247), SITE(135761), t217644, uint32_t(2)); }); }), ({ const Value t217645 = self; ({ const Value t217646[] = {c2_88119, element(get(c2_88119, NM(25), SITE(135762)), 1.0)}; invoke(t217645, NM(3247), SITE(135763), t217646, uint32_t(2)); }); })}; invoke(t217640, NM(313), SITE(135764), t217641, uint32_t(7)); }); });
}
Value kind3_88136 = (equal(get(c2_88119, NM(117), SITE(135766)), TX(4972)) ? ({ const Value t217647 = get(c2_88119, NM(736), SITE(135765)); truthy(t217647) ? t217647 : TX(13242); }) : Value(0.0));
if ((less(redden_88134, hi_88125, 0) && equal(kind3_88136, TX(1589)))) {
(void)({ const Value t217648 = p_88118; ({ const Value t217649[] = {X_88122, Y_88123, Value((num(r_88124) * 0.91)), Value((num(r_88124) * 0.07)), H6_88130, ({ const Value t217650 = self; ({ const Value t217651[] = {c2_88119, redden_88134}; invoke(t217650, NM(3247), SITE(135767), t217651, uint32_t(2)); }); }), ({ const Value t217652 = self; ({ const Value t217653[] = {c2_88119, hi_88125}; invoke(t217652, NM(3247), SITE(135768), t217653, uint32_t(2)); }); })}; invoke(t217648, NM(313), SITE(135769), t217649, uint32_t(7)); }); });
}
if ((less(redden_88134, hi_88125, 0) && equal(kind3_88136, TX(2240)))) {
{
double n4_88152 = Jmax(3.0, Jround(((num(hi_88125) - num(redden_88134)) / 125.0)));
{ double i_88153 = 0.0;
for (; (i_88153 < n4_88152); (i_88153 = (i_88153 + 1.0))) {
{
Value a2_88154 = ({ const Value t217655 = self; ({ const Value t217656[] = {c2_88119, ({ const Value t217657[] = {redden_88134, hi_88125, Value((i_88153 / n4_88152))}; call(G.mix10_3907, undefined, t217657, uint32_t(3)); })}; invoke(t217655, NM(3247), SITE(135770), t217656, uint32_t(2)); }); }); Value b_88155 = ({ const Value t217658 = self; ({ const Value t217659[] = {c2_88119, ({ const Value t217660[] = {redden_88134, hi_88125, Value(((i_88153 + 0.6) / n4_88152))}; call(G.mix10_3907, undefined, t217660, uint32_t(3)); })}; invoke(t217658, NM(3247), SITE(135771), t217659, uint32_t(2)); }); });
(void)({ const Value t217661 = p_88118; ({ const Value t217662[] = {X_88122, Y_88123, Value((num(r_88124) * 0.9)), Value((num(r_88124) * 0.1)), H6_88130, a2_88154, b_88155}; invoke(t217661, NM(313), SITE(135772), t217662, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t217663 = get(c2_88119, NM(549), SITE(135773)); !truthy(t217663) ? t217663 : Value(less(get(c2_88119, NM(549), SITE(135774)), redden_88134, 0)); }))) {
{
double n4_88156 = Jmax(2.0, Jround(((num(redden_88134) - num(get(c2_88119, NM(549), SITE(135775)))) / 250.0)));
{ double i_88157 = 0.0;
for (; (i_88157 < n4_88156); (i_88157 = (i_88157 + 1.0))) {
(void)({ const Value t217665 = p_88118; ({ const Value t217666[] = {X_88122, Y_88123, Value((num(r_88124) * 0.9)), Value((num(r_88124) * 0.07)), ({ const Value t217667[] = {TX(13243), TX(13243)}; call(ink_88120, undefined, t217667, uint32_t(2)); }), ({ const Value t217668 = self; ({ const Value t217669[] = {c2_88119, ({ const Value t217670[] = {get(c2_88119, NM(549), SITE(135776)), redden_88134, Value((i_88157 / n4_88156))}; call(G.mix10_3907, undefined, t217670, uint32_t(3)); })}; invoke(t217668, NM(3247), SITE(135777), t217669, uint32_t(2)); }); }), ({ const Value t217671 = self; ({ const Value t217672[] = {c2_88119, ({ const Value t217673[] = {get(c2_88119, NM(549), SITE(135778)), redden_88134, Value(((i_88157 + 0.6) / n4_88156))}; call(G.mix10_3907, undefined, t217673, uint32_t(3)); })}; invoke(t217671, NM(3247), SITE(135779), t217672, uint32_t(2)); }); })}; invoke(t217665, NM(313), SITE(135780), t217666, uint32_t(7)); }); });
} }
}
}
double st4_88137 = (num(step4_88126) / num(sub2_88132));
double gap3_88138 = ((std::fabs(({ Value t217678 = ({ const Value t217674 = self; ({ const Value t217675[] = {c2_88119, Value(st4_88137)}; invoke(t217674, NM(3247), SITE(135781), t217675, uint32_t(2)); }); }); (num(t217678) - num(({ const Value t217676 = self; ({ const Value t217677[] = {c2_88119, Value(0.0)}; invoke(t217676, NM(3247), SITE(135782), t217677, uint32_t(2)); }); }))); })) * ro_88131) * num(kc_88127));
Value skip_88139 = ((gap3_88138 < 2.6) ? (truthy(Jmod(num(sub2_88132), 2.0)) ? sub2_88132 : Value(2.0)) : Value(1.0));
(void)(st4_88137 = (st4_88137 * num(skip_88139)));
double n3_88140 = Jround((num(hi_88125) / st4_88137));
{ double i_88158 = 0.0;
for (; (i_88158 <= n3_88140); (i_88158 = (i_88158 + 1.0))) {
{
double v_88159 = ({ double t217680 = i_88158; (t217680 * st4_88137); }); double b_88160 = ((std::fabs(({ double t217682 = (v_88159 / num(step4_88126)); (t217682 - Jround((v_88159 / num(step4_88126)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_88133, 1.0) == 0.0) && (std::fabs(({ double t217681 = ((v_88159 / num(step4_88126)) * 2.0); (t217681 - Jround(((v_88159 / num(step4_88126)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_88161 = ({ const Value t217683 = self; ({ const Value t217684[] = {c2_88119, Value(v_88159)}; invoke(t217683, NM(3247), SITE(135783), t217684, uint32_t(2)); }); }); double C5_88162 = std::cos(num(a2_88161)); double s2_88163 = std::sin(num(a2_88161)); double l_88164 = (num(element(listed({Value((truthy(get(c2_88119, NM(3241), SITE(135784))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_88160)) * num(r_88124));
(void)({ const Value t217685 = p_88118; ({ const Value t217686[] = {((v_88159 >= (num(redden_88134) - 1.0)) ? H6_88130 : I2_88129), Value(f15061(element(listed({Value((truthy(get(c2_88119, NM(3241), SITE(135785))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_88160), r_88124, kc_88127)), add(X_88122, Value((C5_88162 * ro_88131))), add(Y_88123, Value((s2_88163 * ro_88131))), add(X_88122, Value((C5_88162 * (ro_88131 - l_88164)))), add(Y_88123, Value((s2_88163 * (ro_88131 - l_88164))))}; invoke(t217685, NM(204), SITE(135786), t217686, uint32_t(6)); }); });
}
} }
Box* h4_88141 = box(Value(0.0));
double full_88142 = ({ double t217688 = (num(r_88124) * num(({ const Value t217687 = get(c2_88119, NM(3248), SITE(135787)); truthy(t217687) ? t217687 : Value((truthy(get(c2_88119, NM(1115), SITE(135788))) ? 0.145 : 0.165)); }))); Jmax(t217688, (G.LEAST_3912 / num(kc_88127))); }); double least_88143 = (G.LEAST_3912 / num(kc_88127)); Value far6_88144 = ({ Value t217691 = ({ const Value t217689 = get(get(c2_88119, NM(103), SITE(135789)), NM(30), SITE(135790)); truthy(t217689) ? t217689 : Value(0.6); }); add(t217691, ({ const Value t217690 = get(get(c2_88119, NM(103), SITE(135791)), NM(275), SITE(135792)); !t217690.none() ? t217690 : Value(0.24); })); }); Value at14_88146 = Value(function(w15063, "at14", 1, {c2_88119, Value(reinterpret_cast<uint64_t>(h4_88141), 0), Value(ro_88131), r_88124, X_88122, Y_88123, far6_88144, self}, 2));
Value from3_88147 = ({ const Value t217692 = get(c2_88119, NM(80), SITE(135793)); truthy(t217692) ? t217692 : Value(0.0); });
Box* list4_88148 = box(Value(array()));
for (Walk t217693(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t217693.next();) { Value every_88174 = t217693.now();
for (Walk t217694(listed({Value(1.0), Value(0.88), Value(0.77)})); t217694.next();) { Value f3_88175 = t217694.now();
{
(void)(h4_88141->v = Value(Jmax((full_88142 * num(f3_88175)), least_88143)));
(void)(list4_88148->v = Value(array()));
{ Value v_88176 = from3_88147;
for (; ({ Value t217697 = v_88176; less(t217697, add(hi_88125, Value(1.0)), 2); }); (void)(v_88176 = ({ Value t217695 = v_88176; add(t217695, Value((num(step4_88126) * num(every_88174)))); }))) {
(void)({ const Value t217698 = list4_88148->v; ({ const Value t217699[] = {({ const Value t217700[] = {v_88176}; call(at14_88146, undefined, t217700, uint32_t(1)); })}; invoke(t217698, NM(5), SITE(135794), t217699, uint32_t(1)); }); });
} }
if (truthy(({ const Value t217701 = list4_88148->v; ({ const Value t217702[] = {Value(function(w15064, "", 2, {Value(reinterpret_cast<uint64_t>(list4_88148), 0), Value(reinterpret_cast<uint64_t>(h4_88141), 0)}, 2))}; invoke(t217701, NM(276), SITE(135795), t217702, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_88141->v, Value(least_88143), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t217703 = get(c2_88119, NM(117), SITE(135796)); set(self, NM(6), t217703, SITE(135797)); t217703; });
for (Walk t217704(list4_88148->v); t217704.next();) { const Value t217705 = listOf(t217704.now()); Value s2_88179 = element(t217705, 0.0); Value a2_88180 = element(t217705, 1.0); Value b_88181 = element(t217705, 2.0); Value v_88182 = element(t217705, 4.0);
(void)({ const Value t217706 = self; ({ const Value t217707[] = {p_88118, s2_88179, a2_88180, b_88181, h4_88141->v, ((less(v_88182, Value((num(redden_88134) - 1.0)), 3) && !equal(kind3_88136, TX(13244))) ? H6_88130 : I2_88129), get(c2_88119, NM(103), SITE(135798))}; invoke(t217706, NM(1714), SITE(135799), t217707, uint32_t(7)); }); });
}
double small10_88149 = Jmax((num(r_88124) * 0.115), least_88143); Value dim11_88150 = ({ const Value t217708[] = {get(c2_88119, NM(205), SITE(135800)), get(c2_88119, NM(97), SITE(135801)), Value(0.8)}; call(ink_88120, undefined, t217708, uint32_t(3)); });
if ((small10_88149 < (num(r_88124) * 0.2))) {
{
if (equal(get(c2_88119, NM(117), SITE(135802)), TX(4973))) {
{
Value y_88183 = ({ const Value t217710 = get(c2_88119, NM(3249), SITE(135803)); !t217710.none() ? t217710 : Value((truthy(({ const bool t217709 = less(get(c2_88119, NM(723), SITE(135805)), Value(0.0), 1); t217709 ? Value(t217709) : get(c2_88119, NM(2552), SITE(135806)); })) ? (-0.34) : (equal(get(c2_88119, NM(173), SITE(135804)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t217711 = p_88118; ({ const Value t217712[] = {get(G.U_107, NM(97), SITE(135807)), X_88122, add(Y_88123, Value((num(r_88124) * num(y_88183)))), Value(small10_88149), (truthy(({ const Value t217714 = get(c2_88119, NM(299), SITE(135808)); !truthy(t217714) ? t217714 : get(c2_88119, NM(189), SITE(135809)); })) ? ({ const Value t217713[] = {TX(13245)}; call(ink_88120, undefined, t217713, uint32_t(1)); }) : dim11_88150), TX(34), Value(500.0)}; invoke(t217711, NM(3158), SITE(135810), t217712, uint32_t(7)); }); });
}
} else {
for (Walk t217715(({ const Value t217717 = get(c2_88119, NM(570), SITE(135811)); truthy(t217717) ? t217717 : Value(array()); })); t217715.next();) { const Value t217716 = listOf(t217715.now()); Value s2_88184 = element(t217716, 0.0); Value a2_88185 = element(t217716, 1.0); Value b_88186 = element(t217716, 2.0);
if (((num(r_88124) * num(kc_88127)) > 34.0)) {
(void)({ const Value t217718 = p_88118; ({ const Value t217719[] = {s2_88184, add(X_88122, Value((num(a2_88185) * num(r_88124)))), add(Y_88123, Value((num(b_88186) * num(r_88124)))), Value(Jmin(small10_88149, (num(r_88124) * 0.125))), dim11_88150, TX(34), Value(500.0), Value(0.9)}; invoke(t217718, NM(3158), SITE(135812), t217719, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_88119, NM(173), SITE(135813)), Value(1.0))) {
{
(void)({ const Value t217720 = p_88118; ({ const Value t217721[] = {listed({Value((num(X_88122) - (num(r_88124) * 0.4))), add(Y_88123, Value((num(r_88124) * 0.5))), add(X_88122, Value((num(r_88124) * 0.4))), add(Y_88123, Value((num(r_88124) * 0.5))), add(X_88122, Value((num(r_88124) * 0.52))), add(Y_88123, Value((num(r_88124) * 0.97))), Value((num(X_88122) - (num(r_88124) * 0.52))), add(Y_88123, Value((num(r_88124) * 0.97)))}), Value(0.3), ({ const Value t217722[] = {TX(5419)}; call(ink_88120, undefined, t217722, uint32_t(1)); }), ({ const Value t217723[] = {TX(5646)}; call(ink_88120, undefined, t217723, uint32_t(1)); }), Value(0.14)}; invoke(t217720, NM(250), SITE(135814), t217721, uint32_t(5)); }); });
}
}
if (truthy(get(c2_88119, NM(2552), SITE(135815)))) {
{
double h1_88187 = Jmax((num(r_88124) * 0.15), least_88143);
(void)({ const Value t217724 = made(SHAPE(2104), {X_88122, add(Y_88123, Value((num(r_88124) * 0.52))), Value(Jmax((h1_88187 * 4.6), (num(r_88124) * 0.62))), Value((h1_88187 * 1.55)), get(c2_88119, NM(2552), SITE(135816)), (truthy(get(c2_88119, NM(3251), SITE(135817))) ? TX(13246) : TX(13247)), TX(13248), TX(13249), get(c2_88119, NM(3251), SITE(135818)), get(c2_88119, NM(103), SITE(135819))}); set(c2_88119, NM(239), t217724, SITE(135820)); t217724; });
(void)({ const Value t217725 = self; ({ const Value t217726[] = {p_88118, get(c2_88119, NM(239), SITE(135821)), ink_88120, on13_88121}; invoke(t217725, NM(2552), SITE(135822), t217726, uint32_t(4)); }); });
}
}
if (truthy(get(c2_88119, NM(723), SITE(135823)))) {
{
double h1_88188 = Jmax((num(r_88124) * 0.125), least_88143);
(void)({ const Value t217727 = made(SHAPE(2105), {add(Y_88123, Value((num(r_88124) * num(get(c2_88119, NM(723), SITE(135824)))))), Value(h1_88188)}); set(c2_88119, NM(2990), t217727, SITE(135825)); t217727; });
(void)({ Value t217733 = get(c2_88119, NM(2990), SITE(135827)); ({ const Value t217732 = listed({({ const Value t217728[] = {TX(5209)}; call(ink_88120, undefined, t217728, uint32_t(1)); }), ({ const Value t217729[] = {TX(13250), ({ const Value t217730 = get(c2_88119, NM(97), SITE(135826)); truthy(t217730) ? t217730 : TX(13251); })}; call(ink_88120, undefined, t217729, uint32_t(2)); }), ({ const Value t217731[] = {TX(13252)}; call(ink_88120, undefined, t217731, uint32_t(1)); })}); set(t217733, NM(156), t217732, SITE(135828)); t217732; }); });
}
}
return undefined;
}
// door 131121
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88611 = c[0]; 
(void)({ const Value t218743 = D9_88611; ({ const Value t218744[] = {({ const Value t218745 = D9_88611; ({ const Value t218746[] = {Value(0.0), Value(60.0)}; invoke(t218745, NM(1151), SITE(136549), t218746, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1415), Value(0.74)}), listed({Value(0.7), TX(1415), Value(0.46)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t218743, NM(201), SITE(136550), t218744, uint32_t(2)); }); });
Value I2_88612 = TX(13286);
(void)({ const Value t218747 = D9_88611; ({ const Value t218748[] = {I2_88612, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t218747, NM(166), SITE(136551), t218748, uint32_t(2)); }); });
(void)({ const Value t218749 = D9_88611; ({ const Value t218750[] = {I2_88612, listed({listed({Value(0.0), TX(1415), Value(0.74)}), listed({Value(0.6), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.04)})})}; invoke(t218749, NM(201), SITE(136552), t218750, uint32_t(2)); }); });
(void)({ const Value t218751 = D9_88611; ({ const Value t218752[] = {I2_88612, Value(0.5), TX(1415), Value(0.8)}; invoke(t218751, NM(313), SITE(136553), t218752, uint32_t(4)); }); });
(void)({ const Value t218753 = D9_88611; ({ const Value t218754[] = {TX(13287), Value(0.5), TX(1415), Value(0.7)}; invoke(t218753, NM(168), SITE(136554), t218754, uint32_t(4)); }); });
(void)({ const Value t218755 = D9_88611; ({ const Value t218756[] = {TX(13288), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t218755, NM(168), SITE(136555), t218756, uint32_t(4)); }); });
(void)({ const Value t218757 = D9_88611; ({ const Value t218758[] = {({ const Value t218759 = D9_88611; ({ const Value t218760[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t218759, NM(40), SITE(136556), t218760, uint32_t(3)); }); }), TX(2502), Value(1.0), Value(1.0)}; invoke(t218757, NM(166), SITE(136557), t218758, uint32_t(4)); }); });
(void)({ const Value t218761 = D9_88611; ({ const Value t218762[] = {TX(13289), Value(1.3), TX(2502), Value(1.0), Value(2.5)}; invoke(t218761, NM(168), SITE(136558), t218762, uint32_t(5)); }); });
(void)({ const Value t218763[] = {D9_88611, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_3955, undefined, t218763, uint32_t(5)); });
(void)({ const Value t218764 = D9_88611; ({ const Value t218765[] = {TX(13290), Value(1.6), TX(1415), Value(1.0), Value(4.0)}; invoke(t218764, NM(168), SITE(136559), t218765, uint32_t(5)); }); });
(void)({ const Value t218766 = D9_88611; ({ const Value t218767[] = {({ const Value t218768 = D9_88611; ({ const Value t218769[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t218768, NM(212), SITE(136560), t218769, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t218766, NM(166), SITE(136561), t218767, uint32_t(2)); }); });
(void)({ const Value t218770 = D9_88611; ({ const Value t218771[] = {TX(13291), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t218770, NM(168), SITE(136562), t218771, uint32_t(4)); }); });
return undefined;
}
// door 131822
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88756 = c[0]; 
(void)({ const Value t219638 = D9_88756; ({ const Value t219639[] = {({ const Value t219640 = D9_88756; ({ const Value t219641[] = {Value(0.0), Value(60.0)}; invoke(t219640, NM(1151), SITE(136971), t219641, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(0.55), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.08)})})}; invoke(t219638, NM(201), SITE(136972), t219639, uint32_t(2)); }); });
(void)({ const Value t219642 = D9_88756; ({ const Value t219643[] = {TX(13263), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t219642, NM(168), SITE(136973), t219643, uint32_t(4)); }); });
Value I2_88757 = TX(13414);
(void)({ const Value t219644 = D9_88756; ({ const Value t219645[] = {I2_88757, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t219644, NM(166), SITE(136974), t219645, uint32_t(2)); }); });
(void)({ const Value t219646 = D9_88756; ({ const Value t219647[] = {I2_88757, listed({listed({Value(0.0), TX(1415), Value(0.62)}), listed({Value(0.7), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t219646, NM(201), SITE(136975), t219647, uint32_t(2)); }); });
(void)({ const Value t219648 = D9_88756; ({ const Value t219649[] = {I2_88757, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t219648, NM(313), SITE(136976), t219649, uint32_t(4)); }); });
(void)({ const Value t219650 = D9_88756; ({ const Value t219651[] = {({ const Value t219652 = D9_88756; ({ const Value t219653[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t219652, NM(212), SITE(136977), t219653, uint32_t(5)); }); }), TX(1415)}; invoke(t219650, NM(166), SITE(136978), t219651, uint32_t(2)); }); });
(void)({ const Value t219654 = D9_88756; ({ const Value t219655[] = {({ const Value t219656 = D9_88756; ({ const Value t219657[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t219656, NM(212), SITE(136979), t219657, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t219654, NM(313), SITE(136980), t219655, uint32_t(4)); }); });
(void)({ const Value t219658 = D9_88756; ({ const Value t219659[] = {({ const Value t219660 = D9_88756; ({ const Value t219661[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t219660, NM(212), SITE(136981), t219661, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t219658, NM(166), SITE(136982), t219659, uint32_t(4)); }); });
for (Walk t219662(listed({Value(22.0), Value(24.4)})); t219662.next();) { Value h4_88758 = t219662.now();
(void)({ const Value t219663 = D9_88756; ({ const Value t219664[] = {listed({listed({Value(22.0), h4_88758}), listed({Value(60.0), h4_88758})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t219663, NM(168), SITE(136983), t219664, uint32_t(4)); }); });
}
(void)({ const Value t219665[] = {D9_88756, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_3965, undefined, t219665, uint32_t(6)); });
return undefined;
}
// function 133303
Value w15298(const Call& c) { (void)c;     Value v_89229 = c[0]; 
return Value((num(v_89229) / 100.0));
}
// grab 133463
Value w15319(const Call& c) { Globals& G = *now_; (void)c;     Value o_89287 = c[0]; Value u_89288 = c[1]; Value d_89289 = c[2]; 
double s2_89290 = std::sin((num(({ const Value t221271[] = {Value((num(u_89288) / num(d_89289)))}; call(G.clamp18_4026, undefined, t221271, uint32_t(1)); })) * M_PI));
(void)({ const Value t221272[] = {o_89287, Value(G.STAND2_4045), Value((4.0 * s2_89290)), Value(4.0), TX(2096), TX(2096)}; call(G.pose2_4061, undefined, t221272, uint32_t(6)); });
(void)({ const Value t221274 = ({ const Value t221273[] = {Value(0.03), Value(0.42), Value(s2_89290)}; call(G.mix13_4027, undefined, t221273, uint32_t(3)); }); put(o_89287, Value(11.0), t221274); t221274; });
(void)({ const Value t221276 = ({ const Value t221275[] = {Value((-0.6)), Value(0.1), Value(s2_89290)}; call(G.mix13_4027, undefined, t221275, uint32_t(3)); }); put(o_89287, Value(12.0), t221276); t221276; });
return undefined;
}
// hop 133493
Value w15324(const Call& c) { Globals& G = *now_; (void)c;     Value o_89301 = c[0]; Value u_89302 = c[1]; 
double h4_89303 = (std::fabs(std::sin(((num(u_89302) * G.TAU62_4020) * 1.05))) * 0.07);
(void)({ const Value t221308[] = {o_89301, Value(((G.STAND2_4045 - 0.03) + h4_89303)), Value(10.0), Value(18.0), TX(13523), TX(13523)}; call(G.pose2_4061, undefined, t221308, uint32_t(6)); });
(void)({ const double t221309 = (G.AN_4041 + h4_89303); put(o_89301, Value(4.0), Value(t221309)); t221309; });
(void)({ const double t221310 = 0.24; put(o_89301, Value(6.0), Value(t221310)); t221310; });
(void)({ const double t221311 = (0.5 + h4_89303); put(o_89301, Value(7.0), Value(t221311)); t221311; });
(void)({ const double t221312 = ((-20.0) * G.D5_4021); put(o_89301, Value(8.0), Value(t221312)); t221312; });
return undefined;
}
// event 134229
Value w15373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_89472 = c[0]; Value t221828 = c[1]; if (t221828.undef()) t221828 = Value(0.0); Value a2_89473 = t221828; Value t221829 = c[2]; if (t221829.undef()) t221829 = Value(0.0); Value b_89474 = t221829; 
if ((!truthy(get(self, NM(401), SITE(138494))) || !truthy(get(self, NM(3037), SITE(138495))))) {
return undefined;
}
Value g_89475 = get(self, NM(3037), SITE(138496)); Value x_89476 = get(self, NM(304), SITE(138497)); Value v_89477 = get(self, NM(150), SITE(138498)); Value t_89478 = get(self, NM(921), SITE(138499)); Value e0_89479 = get(get(self, NM(110), SITE(138500)), NM(1865), SITE(138501));
if (equal(e_89472, Value(15.0))) {
(void)({ const Value t221830 = self; ({ const Value t221831[] = {a2_89473}; invoke(t221830, NM(838), SITE(138502), t221831, uint32_t(1)); }); });
}
if (equal(e_89472, Value(5.0))) {
(void)({ const Value t221832 = self; ({ const Value t221833[] = {({ const Value t221834 = b_89474; truthy(t221834) ? t221834 : Value(1.0); })}; invoke(t221832, NM(3319), SITE(138503), t221833, uint32_t(1)); }); });
}
if (equal(e_89472, Value(6.0))) {
(void)({ const Value t221835 = self; ({ const Value t221836[] = {({ const Value t221837 = b_89474; truthy(t221837) ? t221837 : Value(1.0); })}; invoke(t221835, NM(3320), SITE(138504), t221836, uint32_t(1)); }); });
}
if (equal(e_89472, Value(25.0))) {
(void)({ const double t221838 = 0.0; set(self, NM(3298), Value(t221838), SITE(138505)); t221838; });
}
if (equal(e_89472, Value(23.0))) {
(void)({ const bool t221839 = true; set(self, NM(326), Value(t221839), SITE(138506)); t221839; });
}
if (equal(e_89472, Value(16.0))) {
(void)({ const Value t221840 = b_89474; set(self, NM(3311), t221840, SITE(138507)); t221840; });
}
if (equal(e_89472, Value(101.0))) {
(void)({ const bool t221841 = true; set(self, NM(1957), Value(t221841), SITE(138508)); t221841; });
}
if (equal(e_89472, Value(102.0))) {
(void)({ const bool t221842 = true; set(self, NM(1958), Value(t221842), SITE(138509)); t221842; });
}
if (truthy(({ const Value t221848 = ({ const Value t221846 = ({ const Value t221845 = ({ const Value t221844 = ({ const bool t221843 = less(e_89472, Value(100.0), 1); !t221843 ? Value(t221843) : get(self, NM(2295), SITE(138510)); }); !truthy(t221844) ? t221844 : Value(!truthy(lengthOf(get(self, NM(111), SITE(138511)), SITE(138512)))); }); !truthy(t221845) ? t221845 : Value(!truthy(get(self, NM(1932), SITE(138513)))); }); !truthy(t221846) ? t221846 : get(get(self, NM(2362), SITE(138514)), NM(1085), SITE(138515)); }); !truthy(t221848) ? t221848 : Value(!truthy(({ const Value t221847 = get(self, NM(3297), SITE(138516)); !truthy(t221847) ? t221847 : Value(equal(get(get(self, NM(3297), SITE(138517)), NM(9), SITE(138518)), TX(13530))); }))); }))) {
(void)({ const Value t221849 = made(SHAPE(2127), {Value(0.0), (equal(e_89472, Value(101.0)) ? TX(13530) : TX(950))}); set(self, NM(3297), t221849, SITE(138519)); t221849; });
}
if (equal(e_89472, Value(13.0))) {
(void)({ const Value t221850 = made(SHAPE(2128), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_89475, NM(1748), SITE(138520)), NM(33), SITE(138521)), Value(0.5), Value(1.0)}); set(self, NM(1748), t221850, SITE(138522)); t221850; });
}
if (equal(e_89472, Value(14.0))) {
(void)({ const Value t221851 = made(SHAPE(2129), {Value(0.0), Value(true), Value((num(add(x_89476, get(get(g_89475, NM(1748), SITE(138523)), NM(0), SITE(138524)))) - 3.0)), Value(1.4), Value((num(v_89477) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1748), t221851, SITE(138525)); t221851; });
}
if (equal(e_89472, Value(19.0))) {
(void)({ const double t221852 = 1.0; set(self, NM(188), Value(t221852), SITE(138526)); t221852; });
}
if (truthy(({ const Value t221854 = ({ const bool t221853 = equal(e_89472, Value(7.0)); !t221853 ? Value(t221853) : get(get(self, NM(3295), SITE(138527)), NM(2066), SITE(138528)); }); !truthy(t221854) ? t221854 : Value(less(get(get(get(self, NM(3295), SITE(138529)), NM(2066), SITE(138530)), NM(2001), SITE(138531)), Value(0.0), 1)); }))) {
(void)({ const double t221855 = 1.0; set(self, NM(3306), Value(t221855), SITE(138532)); t221855; });
}
if (equal(e_89472, Value(20.0))) {
{
(void)({ const double t221856 = 1.6; set(self, NM(188), Value(t221856), SITE(138533)); t221856; });
{ double n3_89480 = 0.0;
for (; (n3_89480 < 9.0); (n3_89480 = (n3_89480 + 1.0))) {
(void)({ const Value t221858 = self; ({ const Value t221859[] = {Value(2.0), add(x_89476, e0_89479), Value((num(get(g_89475, NM(407), SITE(138534))) * 0.6)), add(v_89477, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t221858, NM(775), SITE(138535), t221859, uint32_t(7)); }); });
} }
(void)({ const Value t221860 = get(self, NM(2362), SITE(138536)); const Value t221862 = get(t221860, NM(3318), SITE(138537)); const double t221863 = (num(t221862) - 0.5); set(t221860, NM(3318), Value(t221863), SITE(138538)); t221863; });
}
}
if ((equal(e_89472, Value(21.0)) && less(({ const Value t221864 = get(t_89478, NM(2528), SITE(138539)); !t221864.none() ? t221864 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_89481 = 0.0;
for (; (n3_89481 < 5.0); (n3_89481 = (n3_89481 + 1.0))) {
(void)({ const Value t221866 = self; ({ const Value t221867[] = {Value((truthy(get(get(self, NM(3295), SITE(138540)), NM(1972), SITE(138541))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t221866, NM(3322), SITE(138542), t221867, uint32_t(3)); }); });
} }
}
if (equal(e_89472, Value(22.0))) {
(void)({ const Value t221868 = get(self, NM(2362), SITE(138543)); const Value t221870 = get(t221868, NM(3318), SITE(138544)); const Value t221871 = add(t221870, Value(((equal(get(self, NM(2044), SITE(138545)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t221868, NM(3318), t221871, SITE(138546)); t221871; });
}
if ((equal(e_89472, Value(2.0)) || equal(e_89472, Value(3.0)))) {
(void)({ const Value t221872 = get(self, NM(2362), SITE(138547)); const Value t221874 = get(t221872, NM(3318), SITE(138548)); const Value t221875 = add(t221874, Value((0.25 * num(call(G.bi_3294, undefined, nullptr, uint32_t(0)))))); set(t221872, NM(3318), t221875, SITE(138549)); t221875; });
}
if (truthy(({ const bool t221876 = equal(e_89472, Value(24.0)); !t221876 ? Value(t221876) : get(self, NM(853), SITE(138550)); }))) {
{
(void)({ const Value t221877 = made(SHAPE(2130), {Value(0.0), Value((equal(get(self, NM(2044), SITE(138551)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2022), t221877, SITE(138552)); t221877; });
Value wx_89482 = add(x_89476, (truthy(get(get(self, NM(2022), SITE(138555)), NM(6), SITE(138556))) ? get(g_89475, NM(336), SITE(138553)) : get(g_89475, NM(530), SITE(138554)))); double s2_89483 = Jmax(4.0, std::fabs(num(({ const Value t221878 = get(self, NM(3323), SITE(138557)); truthy(t221878) ? t221878 : Value(0.0); }))));
{ double n3_89484 = 0.0;
for (; (n3_89484 < 12.0); (n3_89484 = (n3_89484 + 1.0))) {
(void)({ const Value t221880 = self; ({ const Value t221881[] = {get(G.BIT_3301, NM(1151), SITE(138558)), Value(({ double t221882 = (num(wx_89482) - 0.1); (t221882 + (num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t221884 = ((-s2_89483) * num(({ const Value t221883[] = {Value(0.03), Value(0.24)}; call(G.between3_3295, undefined, t221883, uint32_t(2)); }))); (t221884 + ((n3_89484 > 8.0) ? (s2_89483 * 0.25) : 0.0)); })), ({ const Value t221885[] = {Value(1.0), Value(5.5)}; call(G.between3_3295, undefined, t221885, uint32_t(2)); }), ((n3_89484 < 2.0) ? ({ const Value t221886[] = {Value(0.48), Value(0.66)}; call(G.between3_3295, undefined, t221886, uint32_t(2)); }) : ((n3_89484 < 5.0) ? ({ const Value t221887[] = {Value(0.2), Value(0.32)}; call(G.between3_3295, undefined, t221887, uint32_t(2)); }) : ({ const Value t221888[] = {Value(0.06), Value(0.13)}; call(G.between3_3295, undefined, t221888, uint32_t(2)); }))), Value(((n3_89484 < 5.0) ? 0.05 : 0.04))}; invoke(t221880, NM(3038), SITE(138559), t221881, uint32_t(7)); }); });
} }
{ double n3_89485 = 0.0;
for (; (n3_89485 < 12.0); (n3_89485 = (n3_89485 + 1.0))) {
(void)({ const Value t221890 = self; ({ const Value t221891[] = {Value(0.0), wx_89482, Value(0.2), Value((-num(({ const Value t221892[] = {Value(0.0), Value(3.0)}; call(G.between3_3295, undefined, t221892, uint32_t(2)); })))), Value((num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t221890, NM(775), SITE(138560), t221891, uint32_t(6)); }); });
} }
(void)({ const Value t221893 = get(self, NM(2362), SITE(138561)); const Value t221895 = get(t221893, NM(3318), SITE(138562)); const Value t221896 = add(t221895, Value(0.5)); set(t221893, NM(3318), t221896, SITE(138563)); t221896; });
(void)({ const Value t221897 = get(self, NM(2362), SITE(138564)); const Value t221899 = get(t221897, NM(3317), SITE(138565)); const double t221900 = (num(t221899) - 0.4); set(t221897, NM(3317), Value(t221900), SITE(138566)); t221900; });
}
} else {
if (equal(e_89472, Value(24.0))) {
{
(void)({ const Value t221901 = made(SHAPE(2130), {Value(0.0), Value((equal(get(self, NM(2044), SITE(138567)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2022), t221901, SITE(138568)); t221901; });
Value wx_89486 = add(x_89476, (truthy(get(get(self, NM(2022), SITE(138571)), NM(6), SITE(138572))) ? get(g_89475, NM(336), SITE(138569)) : get(g_89475, NM(530), SITE(138570))));
{ double n3_89487 = 0.0;
for (; (n3_89487 < 10.0); (n3_89487 = (n3_89487 + 1.0))) {
(void)({ const Value t221903 = self; ({ const Value t221904[] = {get(G.BIT_3301, NM(1151), SITE(138573)), add(wx_89486, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_89477) * num(({ const Value t221905[] = {Value(0.4), Value(0.95)}; call(G.between3_3295, undefined, t221905, uint32_t(2)); })))), ({ const Value t221906[] = {Value(1.0), Value(5.0)}; call(G.between3_3295, undefined, t221906, uint32_t(2)); }), ((n3_89487 < 2.0) ? ({ const Value t221907[] = {Value(0.45), Value(0.7)}; call(G.between3_3295, undefined, t221907, uint32_t(2)); }) : ((n3_89487 < 5.0) ? ({ const Value t221908[] = {Value(0.18), Value(0.32)}; call(G.between3_3295, undefined, t221908, uint32_t(2)); }) : ({ const Value t221909[] = {Value(0.06), Value(0.13)}; call(G.between3_3295, undefined, t221909, uint32_t(2)); }))), Value(((n3_89487 < 5.0) ? 0.05 : 0.04))}; invoke(t221903, NM(3038), SITE(138574), t221904, uint32_t(7)); }); });
} }
{ double n3_89488 = 0.0;
for (; (n3_89488 < 12.0); (n3_89488 = (n3_89488 + 1.0))) {
(void)({ const Value t221911 = self; ({ const Value t221912[] = {Value(0.0), wx_89486, Value(0.2), Value(({ double t221913 = (num(v_89477) * 0.6); (t221913 + (num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t221911, NM(775), SITE(138575), t221912, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// X 135339
Value f15436(Value m3_90058, Value ox_90050, Value k_90052) { 
return add(ox_90050, Value((num(m3_90058) * num(k_90052))));
}
// full 136623
Value w15527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t225624 = ({ const Value t225622 = ({ const Value t225621 = ({ const Value t225620 = get(G.CHIP_127, NM(81), SITE(141746)); !truthy(t225620) ? t225620 : Value(less(get(self, NM(117), SITE(141747)), Value(1.0), 3)); }); !truthy(t225621) ? t225621 : Value(!!truthy(get(self, NM(1370), SITE(141748)))); }); !truthy(t225622) ? t225622 : Value(!truthy(get(self, NM(2077), SITE(141749)))); }); !truthy(t225624) ? t225624 : ({ const Value t225623 = self; invoke(t225623, NM(1388), SITE(141750), nullptr, uint32_t(0)); }); });
}
// function 138432
Value w15725(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_91397 = c[0]; 
return ({ const Value t227902 = get(v_91397, NM(194), SITE(144093)); !truthy(t227902) ? t227902 : Value((({ Value t227901 = get(self, NM(104), SITE(144094)); (num(t227901) - num(get(v_91397, NM(80), SITE(144095)))); }) < 1.6)); });
}
// function 138668
Value w15746(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_91471 = c.fn->held_()[0];  Value e_91483 = c[0]; 
return Value((((({ Value t228318 = get(e_91483, NM(1023), SITE(144462)); less(t228318, Value((0.36 + (0.7 * num(get(self, NM(1023), SITE(144463)))))), 2); }) && less(get(e_91483, NM(160), SITE(144464)), Value(0.0), 1)) && ({ Value t228319 = get(e_91483, NM(160), SITE(144465)); less(t228319, add(S37_91471, Value(1.0)), 2); })) && ({ double t228323 = ({ Value t228322 = get(self, NM(311), SITE(144466)); (num(t228322) - num(({ const Value t228321 = ({ Value t228320 = get(self, NM(2759), SITE(144467)); element(t228320, get(e_91483, NM(1), SITE(144468))); }); !t228321.none() ? t228321 : Value((-99.0)); }))); }); (t228323 > (G.AGAIN_4191 / 2.0)); })));
}
// function 139145
Value w15870(const Call& c) { (void)c;     Value e_91738 = c[0]; 
return Value((({ Value t229477 = ({ const Value t229473 = e_91738; ({ const Value t229474[] = {TX(2032), TX(13804)}; invoke(t229473, NM(6), SITE(145401), t229474, uint32_t(2)); }); }); (num(t229477) * num(({ const Value t229475 = e_91738; ({ const Value t229476[] = {Value(0.0), Value(5.0)}; invoke(t229475, NM(357), SITE(145402), t229476, uint32_t(2)); }); }))); }) * 0.5));
}
// function 139327
Value w16030(const Call& c) { Globals& G = *now_; (void)c;     Value e_91901 = c[0]; 
return ({ const Value t230441 = ({ const Value t230440[] = {Value(18.0), Value(21.5)}; call(G.run6_4217, undefined, t230440, uint32_t(2)); }); ({ const Value t230442[] = {e_91901}; call(t230441, undefined, t230442, uint32_t(1)); }); });
}
// function 139505
Value w16163(const Call& c) { (void)c;     Value e_92039 = c[0]; 
return ({ const Value t231382 = e_92039; ({ const Value t231383[] = {TX(192)}; invoke(t231382, NM(6), SITE(146355), t231383, uint32_t(1)); }); });
}
// function 139914
Value w16232(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_92257 = c[0]; 
return ({ const Value t232275 = ({ Value t232272 = G.CHURCH2_4229; element(t232272, get(i_92257, NM(149), SITE(147141))); }); !truthy(t232275) ? t232275 : Value((({ double t232274 = ({ Value t232273 = get(i_92257, NM(64), SITE(147142)); (num(t232273) - num(get(self, NM(1730), SITE(147143)))); }); Jhypot(t232274, num(get(i_92257, NM(88), SITE(147144)))); }) < 2400.0)); });
}
// recall 140659
Value w16312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92568 = c[0]; 
(void)({ const Value t233444 = get(self, NM(3580), SITE(148254)); ({ const Value t233445[] = {k_92568}; invoke(t233444, NM(5), SITE(148255), t233445, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3580), SITE(148256)), SITE(148257)), Value(2.0), 1)) {
(void)({ const Value t233446 = get(self, NM(3580), SITE(148258)); invoke(t233446, NM(208), SITE(148259), nullptr, uint32_t(0)); });
}
return undefined;
}
// duo 141808
Value w16469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_93133 = c[0]; Value t235242 = c[1]; if (t235242.undef()) t235242 = Value(1.0); Value chance_93134 = t235242; 
if ((less(lengthOf(({ const Value t235243 = global(NM(2), SITE(149901)); ({ const Value t235244[] = {get(self, NM(921), SITE(149902))}; invoke(t235243, NM(421), SITE(149903), t235244, uint32_t(1)); }); }), SITE(149904)), Value(2.0), 0) || less(({ const Value t235245 = self; invoke(t235245, NM(1251), SITE(149905), nullptr, uint32_t(0)); }), chance_93134, 1))) {
return Value(false);
}
Value now4_93135 = ({ const Value t235246 = global(NM(1010), SITE(149906)); invoke(t235246, NM(921), SITE(149907), nullptr, uint32_t(0)); }); Value told5_93136 = ({ const Value t235248 = self; Value t235247 = get(t235248, NM(2295), SITE(149908)); if (!truthy(t235247)) { t235247 = Value(object()); set(t235248, NM(2295), t235247, SITE(149909)); } t235247; }); Value n3_93137 = ({ const Value t235250 = ({ const Value t235249 = element(G.DUO_4268, moment2_93133); truthy(t235249) ? t235249 : Value(array()); }); ({ const Value t235251[] = {Value(function(w16470, "", 1, {now4_93135, told5_93136, self}, 2))}; invoke(t235250, NM(4), SITE(149910), t235251, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_93137, SITE(149911)))) {
return Value(false);
}
Value k_93138 = element(n3_93137, std::floor(({ Value t235253 = ({ const Value t235252 = self; invoke(t235252, NM(1251), SITE(149912), nullptr, uint32_t(0)); }); (num(t235253) * num(lengthOf(n3_93137, SITE(149913)))); }))); Value seq_93139 = ({ const Value t235261 = ({ Arr* t235254 = array(2); spread(t235254, ({ const Value t235256 = ({ Value t235255 = get(get(self, NM(150), SITE(149914)), NM(109), SITE(149915)); element(t235255, add(TX(13917), k_93138)); }); ({ const Value t235257[] = {Value(function(w16471, "", 1, {}, 2))}; invoke(t235256, NM(41), SITE(149916), t235257, uint32_t(1)); }); })); spread(t235254, ({ const Value t235259 = ({ Value t235258 = get(get(self, NM(150), SITE(149917)), NM(407), SITE(149918)); element(t235258, add(TX(13917), k_93138)); }); ({ const Value t235260[] = {Value(function(w16472, "", 1, {}, 2))}; invoke(t235259, NM(41), SITE(149919), t235260, uint32_t(1)); }); })); Value{t235254}; }); ({ const Value t235262[] = {Value(function(w16473, "", 2, {}, 2))}; invoke(t235261, NM(21), SITE(149920), t235262, uint32_t(1)); }); });
if (truthy(({ const Value t235263 = seq_93139; ({ const Value t235264[] = {Value(function(w16474, "", 1, {self}, 2))}; invoke(t235263, NM(8), SITE(149921), t235264, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t235265 = now4_93135; put(told5_93136, k_93138, t235265); t235265; });
for (Walk t235266(seq_93139); t235266.next();) { const Value t235267 = listOf(t235266.now()); Value w_93147 = element(t235267, 0.0); Value c2_93148 = element(t235267, 1.0);
(void)({ const Value t235268 = self; ({ const Value t235269[] = {listed({Value(0.22), c2_93148}), Value(false), w_93147}; invoke(t235268, NM(871), SITE(149922), t235269, uint32_t(3)); }); });
}
return Value(true);
}
// seen 143221
Value w16576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t237137 = ({ Value t237135; t237135 = ({ const Value t237136 = get(self, NM(101), SITE(151509)); if (t237136.none()) goto L237134; get(t237136, NM(963), SITE(151510)); }); L237134: t237135; }); truthy(t237137) ? t237137 : get(self, NM(101), SITE(151511)); });
}
// wires 143230
Value w16582(const Call& c) { (void)c;      
return null;
}
// back 143288
Value w16593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_93740 = c[0]; Value b_93741 = c[1]; const Value t237220 = c[2]; needObject(t237220); Value ground4_93742 = get(t237220, NM(342), SITE(151588)); Box* yh_93743 = box(get(t237220, NM(587), SITE(151589))); Value k_93744 = get(t237220, NM(117), SITE(151590)); Value eye4_93745 = get(t237220, NM(785), SITE(151591)); Value t237221 = get(t237220, NM(6), SITE(151592)); if (t237221.undef()) t237221 = Value(0.36); Value at14_93746 = t237221; Value t237222 = get(t237220, NM(67), SITE(151593)); if (t237222.undef()) t237222 = k_93744; Value base9_93747 = t237222; 
Value h4_93748 = get(self, NM(102), SITE(151594)); Value w_93749 = get(self, NM(1107), SITE(151595));
if (!truthy(h4_93748)) {
return Value(false);
}
Value S37_93750 = ({ const Value t237223[] = {w_93749}; call(G.siteOf_3161, undefined, t237223, uint32_t(1)); }); bool strip5_93751 = !equal(get(self, NM(1151), SITE(151596)), Value(false)); Value foot7_93752 = ({ Value t237224 = yh_93743->v; add(t237224, Value((0.25 * num(k_93744)))); });
if (strip5_93751) {
(void)(yh_93743->v = Value(({ Value t237226 = ({ Value t237225 = get(b_93741, NM(33), SITE(151597)); add(t237225, Value(((num(foot7_93752) - num(get(b_93741, NM(33), SITE(151598)))) * 0.55))); }); Jmax(num(t237226), (num(foot7_93752) - ((equal(S37_93750, get(G.SITES_3152, NM(426), SITE(151599))) ? 0.9 : 1.2) * num(k_93744)))); })));
}
Value t_93753 = get(get(self, NM(3394), SITE(151600)), NM(82), SITE(151601)); Value sky2_93754 = ({ const Value t237227 = w_93749; ({ const Value t237228[] = {t_93753}; invoke(t237227, NM(295), SITE(151602), t237228, uint32_t(1)); }); }); double f3_93755 = (num(base9_93747) * G.D8_4293); double dz_93756 = Jmax((-8.0), ({ double t237229 = (f3_93755 / num(k_93744)); (t237229 - G.D8_4293); })); Value right_93757 = ({ Value t237230 = get(b_93741, NM(0), SITE(151603)); add(t237230, get(b_93741, NM(30), SITE(151604))); }); Value own8_93758 = add(eye4_93745, Value(((num(get(b_93741, NM(30), SITE(151605))) * num(at14_93746)) / num(k_93744)))); double up6_93759 = ((num(ground4_93742) - num(yh_93743->v)) / num(k_93744)); double wide4_93760 = ((num(get(b_93741, NM(30), SITE(151606))) / 2.0) / f3_93755); double lift6_93761 = (({ Value t237231 = yh_93743->v; (num(t237231) - num(get(b_93741, NM(33), SITE(151607)))); }) / f3_93755); double az_93762 = ({ Value t237234 = get(get(sky2_93754, NM(230), SITE(151608)), NM(301), SITE(151609)); (num(t237234) - (num(({ const Value t237232 = w_93749; ({ const Value t237233[] = {get(self, NM(64), SITE(151610))}; invoke(t237232, NM(390), SITE(151611), t237233, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_93763 = ({ const Value t237235 = get(self, NM(225), SITE(151612)); ({ const Value t237236[] = {made(SHAPE(2314), {Value(({ Value t237237 = get(get(sky2_93754, NM(230), SITE(151613)), NM(298), SITE(151614)); (num(t237237) / G.RAD10_4288); })), Value((az_93762 - ({ double t237238 = G.TAU66_4289; (t237238 * Jround((az_93762 / G.TAU66_4289))); }))), Value((-std::sin(num(get(get(sky2_93754, NM(230), SITE(151615)), NM(301), SITE(151616)))))), Value((less(get(get(sky2_93754, NM(299), SITE(151621)), NM(298), SITE(151622)), Value(0.0), 1) ? ({ Value t237240 = get(get(sky2_93754, NM(299), SITE(151617)), NM(190), SITE(151618)); (num(t237240) * num(({ const Value t237239[] = {get(get(sky2_93754, NM(299), SITE(151619)), NM(298), SITE(151620)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t237239, uint32_t(3)); }))); }) : 0.0)), t_93753, get(w_93749, NM(86), SITE(151623)), get(h4_93748, NM(171), SITE(151624)), get(h4_93748, NM(343), SITE(151625)), get(h4_93748, NM(83), SITE(151626)), get(h4_93748, NM(175), SITE(151627)), get(h4_93748, NM(468), SITE(151628)), get(h4_93748, NM(169), SITE(151629)), get(h4_93748, NM(170), SITE(151630)), get(h4_93748, NM(275), SITE(151631)), ({ const Value t237241[] = {h4_93748}; call(G.heavyOf_1326, undefined, t237241, uint32_t(1)); }), get(h4_93748, NM(870), SITE(151632)), ({ const Value t237242 = get(h4_93748, NM(828), SITE(151633)); truthy(t237242) ? t237242 : Value(0.0); }), Value(wide4_93760), Value(lift6_93761), get(get(w_93749, NM(63), SITE(151634)), NM(241), SITE(151635))})}; invoke(t237235, NM(159), SITE(151636), t237236, uint32_t(1)); }); });
(void)({ const Value t237245 = ({ const Value t237244 = self; Value t237243 = get(t237244, NM(910), SITE(151637)); if (!truthy(t237243)) { t237243 = construct(G.Gone_235, nullptr, uint32_t(0)); set(t237244, NM(910), t237243, SITE(151638)); } t237243; }); ({ const Value t237246[] = {get(self, NM(105), SITE(151639))}; invoke(t237245, NM(484), SITE(151640), t237246, uint32_t(1)); }); });
Value V3_93764 = get(self, NM(296), SITE(151641));
(void)({ const Value t237247 = V3_93764; ({ const Value t237248[] = {h4_93748, L3_93763, get(self, NM(105), SITE(151642)), own8_93758}; invoke(t237247, NM(1170), SITE(151643), t237248, uint32_t(4)); }); });
Value PX_93765 = Value(function(w16594, "PX", 2, {b_93741, at14_93746, own8_93758, Value(f3_93755), Value(dz_93756)}, 2)); Value PY_93766 = Value(function(w16595, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_93743), 0), Value(up6_93759), Value(f3_93755), Value(dz_93756)}, 2)); Value cover3_93767 = ({ const Value t237249[] = {({ const Value t237250 = get(h4_93748, NM(828), SITE(151644)); truthy(t237250) ? t237250 : Value(0.0); })}; call(G.clamp_25, undefined, t237249, uint32_t(1)); }); Value snow2_93768 = ({ const Value t237251[] = {get(L3_93763, NM(63), SITE(151645)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t237252 = (0.22 + (0.16 * num(get(L3_93763, NM(299), SITE(151646))))); (t237252 + (0.62 * num(get(L3_93763, NM(231), SITE(151647))))); }))}; call(G.mixc_1469, undefined, t237251, uint32_t(3)); }); Value day17_93770 = get(L3_93763, NM(231), SITE(151648)); double lit6_93771 = ({ Value t237257 = ({ const Value t237253[] = {get(L3_93763, NM(328), SITE(151649)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1504, undefined, t237253, uint32_t(5)); }); Jmax(num(t237257), (truthy(({ const bool t237256 = strip5_93751; !t237256 ? Value(t237256) : get(S37_93750, NM(300), SITE(151652)); })) ? ({ Value t237255 = ({ const Value t237254[] = {Value((9.0 - num(get(L3_93763, NM(328), SITE(151650))))), Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t237254, uint32_t(3)); }); (num(t237255) * (1.0 - (0.5 * num(get(L3_93763, NM(231), SITE(151651)))))); }) : 0.0)); }); double need3_93772 = ({ double t237260 = (num(({ const Value t237258[] = {get(h4_93748, NM(83), SITE(151653)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t237258, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit6_93771, t237260), (num(({ const Value t237259[] = {get(h4_93748, NM(1129), SITE(151654)), Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t237259, uint32_t(3)); })) * 0.6)); });
Value R3_93773 = ({ const Value t237264 = ({ Value t237262; t237262 = ({ const Value t237263 = get(get(w_93749, NM(63), SITE(151655)), NM(371), SITE(151656)); if (t237263.none()) goto L237261; element(t237263, get(h4_93748, NM(355), SITE(151657))); }); L237261: t237262; }); truthy(t237264) ? t237264 : Value(object()); }); Value g0_93774 = (equal(Value(kindOf(get(R3_93773, NM(342), SITE(151661)))), TX(98)) ? ({ const Value t237265 = R3_93773; ({ const Value t237266[] = {Value(Jmod(num(({ Value t237267 = get(w_93749, NM(327), SITE(151658)); add(t237267, Value((num(t_93753) / 24.0))); })), 365.0))}; invoke(t237265, NM(342), SITE(151659), t237266, uint32_t(1)); }); }) : get(R3_93773, NM(342), SITE(151660))); Value soil_93775 = f16596(({ const Value t237268 = L3_93763; ({ const Value t237269[] = {(truthy(({ const Value t237270 = global(NM(136), SITE(151662)); ({ const Value t237271[] = {g0_93774}; invoke(t237270, NM(1446), SITE(151663), t237271, uint32_t(1)); }); })) ? g0_93774 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t237268, NM(237), SITE(151664), t237269, uint32_t(1)); }); }), cover3_93767, snow2_93768); Value pale2_93776 = ({ const Value t237272[] = {get(L3_93763, NM(204), SITE(151665)), G.WHITE28_4290, Value((0.12 * num(day17_93770)))}; call(G.mixc_1469, undefined, t237272, uint32_t(3)); }); Value line8_93777 = ({ const Value t237273[] = {({ const Value t237274[] = {soil_93775, ({ const Value t237275 = L3_93763; ({ const Value t237276[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t237275, NM(237), SITE(151666), t237276, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc_1469, undefined, t237274, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc_1469, undefined, t237273, uint32_t(3)); }); Value K_93778 = ({ const Value t237283 = made(SHAPE(2315), {c2_93740, b_93741, right_93757, ({ Value t237277 = get(b_93741, NM(33), SITE(151667)); add(t237277, get(b_93741, NM(167), SITE(151668))); }), get(self, NM(618), SITE(151669)), get(w_93749, NM(63), SITE(151670)), made(SHAPE(2316), {({ const Value t237278 = get(self, NM(150), SITE(151671)); truthy(t237278) ? t237278 : Value(0.0); }), t_93753, own8_93758}), own8_93758, Value(std::fabs(num(({ const Value t237279 = get(self, NM(150), SITE(151672)); truthy(t237279) ? t237279 : Value(0.0); })))), ({ const Value t237280 = get(self, NM(150), SITE(151673)); truthy(t237280) ? t237280 : Value(0.0); }), Value(f3_93755), k_93744, Value(dz_93756), PX_93765, PY_93766, Value(up6_93759), yh_93743->v, Value((num(own8_93758) - ((num(get(b_93741, NM(30), SITE(151674))) * num(at14_93746)) / num(k_93744)))), add(own8_93758, Value((({ Value t237281 = get(b_93741, NM(30), SITE(151675)); (num(t237281) * (1.0 - num(at14_93746))); }) / num(k_93744)))), L3_93763, line8_93777, pale2_93776, cover3_93767, h4_93748, get(self, NM(105), SITE(151676)), G.css_1468, G.mixc_1469, G.WHITE28_4290, G.LAMP5_4291, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t237282 = get(self, NM(150), SITE(151677)); truthy(t237282) ? t237282 : Value(0.0); }))) * 0.03)), own8_93758, get(get(w_93749, NM(63), SITE(151678)), NM(371), SITE(151679)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_93748, NM(169), SITE(151680))))) * 55.0)))), Value(need3_93772), Value(need3_93772)}); set(self, NM(970), t237283, SITE(151681)); t237283; });
(void)({ const Value t237284 = global(NM(2), SITE(151682)); ({ const Value t237285[] = {K_93778, made(SHAPE(2317), {at14_93746, foot7_93752, S37_93750, snow2_93768, k_93744})}; invoke(t237284, NM(406), SITE(151683), t237285, uint32_t(2)); }); });
if (truthy(({ const bool t237286 = strip5_93751; !t237286 ? Value(t237286) : get(S37_93750, NM(217), SITE(151684)); }))) {
{
(void)({ const Value t237288 = ({ const Value t237287[] = {get(L3_93763, NM(38), SITE(151685))}; call(G.css_1468, undefined, t237287, uint32_t(1)); }); set(c2_93740, NM(49), t237288, SITE(151686)); t237288; });
(void)({ const Value t237289 = c2_93740; ({ const Value t237290[] = {get(b_93741, NM(0), SITE(151687)), get(b_93741, NM(33), SITE(151688)), get(b_93741, NM(30), SITE(151689)), get(b_93741, NM(167), SITE(151690))}; invoke(t237289, NM(243), SITE(151691), t237290, uint32_t(4)); }); });
(void)({ const Value t237291 = self; ({ const Value t237292[] = {K_93778, ({ const Value t237293 = L3_93763; ({ const Value t237294[] = {get(S37_93750, NM(1416), SITE(151692))}; invoke(t237293, NM(237), SITE(151693), t237294, uint32_t(1)); }); }), Value(need3_93772), snow2_93768, soil_93775}; invoke(t237291, NM(1372), SITE(151694), t237292, uint32_t(5)); }); });
return K_93778;
}
}
if (strip5_93751) {
{
Value e_93786 = ({ const Value t237298 = ({ Value t237296; t237296 = ({ const Value t237297 = get(get(w_93749, NM(63), SITE(151695)), NM(1327), SITE(151696)); if (t237297.none()) goto L237295; get(t237297, NM(785), SITE(151697)); }); L237295: t237296; }); truthy(t237298) ? t237298 : Value(1.9); });
(void)({ Value t237300 = get(self, NM(618), SITE(151699)); ({ const Value t237299 = get(self, NM(105), SITE(151698)); set(t237300, NM(105), t237299, SITE(151700)); t237299; }); });
Value B12_93787 = ({ Obj* t237301 = object(2); copyInto(t237301, b_93741); t237301->put(NM(167), Value(((num(foot7_93752) - num(get(b_93741, NM(33), SITE(151701)))) + 3.0))); Value{t237301}; });
(void)({ Value t237306 = get(self, NM(618), SITE(151702)); f1924(c2_93740, B12_93787, t237306, made(SHAPE(2318), {add(get(self, NM(64), SITE(151703)), own8_93758), ({ const Value t237302 = get(self, NM(150), SITE(151704)); truthy(t237302) ? t237302 : Value(0.0); }), t_93753, get(self, NM(105), SITE(151705)), at14_93746, base9_93747, Value((-dz_93756)), Value(({ double t237305 = ({ Value t237304 = ({ Value t237303 = yh_93743->v; add(t237303, Value((num(base9_93747) * num(e_93786)))); }); (num(t237304) - num(get(b_93741, NM(33), SITE(151706)))); }); (t237305 / num(get(B12_93787, NM(167), SITE(151707)))); })), TX(1746), Value(0.0), Value((truthy(get(S37_93750, NM(527), SITE(151708))) ? 200.0 : 0.0))})); });
(void)({ const Value t237307 = V3_93764; ({ const Value t237308[] = {K_93778}; invoke(t237307, NM(295), SITE(151709), t237308, uint32_t(1)); }); });
Value as_93788 = ({ const Value t237309 = L3_93763; ({ const Value t237310[] = {({ const Value t237311 = get(S37_93750, NM(1416), SITE(151710)); truthy(t237311) ? t237311 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t237309, NM(237), SITE(151711), t237310, uint32_t(1)); }); });
(void)({ const Value t237312 = self; ({ const Value t237313[] = {K_93778, as_93788, Value(need3_93772), snow2_93768, soil_93775}; invoke(t237312, NM(1372), SITE(151712), t237313, uint32_t(5)); }); });
return K_93778;
}
}
(void)({ const Value t237315 = ({ const Value t237314[] = {get(L3_93763, NM(246), SITE(151713))}; call(G.css_1468, undefined, t237314, uint32_t(1)); }); set(c2_93740, NM(49), t237315, SITE(151714)); t237315; });
(void)({ const Value t237316 = c2_93740; ({ const Value t237317[] = {get(b_93741, NM(0), SITE(151715)), Value((num(yh_93743->v) - 1.0)), get(b_93741, NM(30), SITE(151716)), Value((({ Value t237319 = ({ Value t237318 = get(b_93741, NM(33), SITE(151717)); add(t237318, get(b_93741, NM(167), SITE(151718))); }); (num(t237319) - num(yh_93743->v)); }) + 1.0))}; invoke(t237316, NM(243), SITE(151719), t237317, uint32_t(4)); }); });
(void)({ Value t237321 = get(b_93741, NM(0), SITE(151720)); Value t237322 = get(b_93741, NM(33), SITE(151721)); Value t237323 = get(b_93741, NM(30), SITE(151722)); f1908(c2_93740, L3_93763, t237321, t237322, t237323, (({ Value t237320 = yh_93743->v; (num(t237320) - num(get(b_93741, NM(33), SITE(151723)))); }) + 1.0), undefined); });
(void)({ const Value t237324 = self; ({ const Value t237325[] = {K_93778}; invoke(t237324, NM(2757), SITE(151724), t237325, uint32_t(1)); }); });
(void)({ const Value t237326 = V3_93764; ({ const Value t237327[] = {K_93778}; invoke(t237326, NM(295), SITE(151725), t237327, uint32_t(1)); }); });
Value tall_93779 = ({ const Value t237329 = ({ Value t237328 = made(SHAPE(2319), {Value(3.4), Value(1.6)}); element(t237328, get(get(w_93749, NM(63), SITE(151726)), NM(1), SITE(151727))); }); truthy(t237329) ? t237329 : Value(1.0); }); double H6_93780 = ({ Value t237330 = yh_93743->v; (num(t237330) - num(get(b_93741, NM(33), SITE(151728)))); });
for (Walk t237331(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t237331.next();) { const Value t237332 = listOf(t237331.now()); Value e_93789 = element(t237332, 0.0); Value a2_93790 = element(t237332, 1.0); Value sp_93791 = element(t237332, 2.0); Value far6_93792 = element(t237332, 3.0);
{
double veil4_93793 = (1.0 - std::exp(({ double t237333 = ((-3.912) * (truthy(e_93789) ? 1500.0 : 9000.0)); (t237333 / num(get(h4_93748, NM(169), SITE(151729)))); }))); Value col_93794 = ({ const Value t237334[] = {soil_93775, get(L3_93763, NM(246), SITE(151730)), Value(Jmax(num(far6_93792), veil4_93793))}; call(G.mixc_1469, undefined, t237334, uint32_t(3)); }); double seen2_93795 = (1.0 - num(({ const Value t237335[] = {Value(veil4_93793), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t237335, uint32_t(3)); })));
if ((seen2_93795 < 0.02)) {
continue;
}
(void)({ const Value t237337 = ({ const Value t237336[] = {col_93794, Value(seen2_93795)}; call(G.css_1468, undefined, t237336, uint32_t(2)); }); set(c2_93740, NM(49), t237337, SITE(151731)); t237337; });
(void)({ const Value t237338 = c2_93740; invoke(t237338, NM(141), SITE(151732), nullptr, uint32_t(0)); });
(void)({ const Value t237339 = c2_93740; ({ const Value t237340[] = {get(b_93741, NM(0), SITE(151733)), add(yh_93743->v, Value(1.0))}; invoke(t237339, NM(148), SITE(151734), t237340, uint32_t(2)); }); });
double sc_93796 = (60.0 * (truthy(e_93789) ? 0.8 : 1.0)); double off3_93797 = ((num(own8_93758) * num(sp_93791)) * sc_93796);
{ double x_93798 = ({ double t237342 = (num(get(b_93741, NM(0), SITE(151735))) - 8.0); (t237342 - Jmod((Jmod(num(add(get(b_93741, NM(0), SITE(151736)), Value(off3_93797))), 8.0) + 8.0), 8.0)); });
for (; ({ double t237343 = x_93798; less(Value(t237343), add(right_93757, Value(8.0)), 2); }); (void)(x_93798 = (x_93798 + 8.0))) {
{
double u_93799 = ((x_93798 + off3_93797) / sc_93796);
(void)({ const Value t237344 = c2_93740; ({ const Value t237345[] = {Value(x_93798), Value(({ Value t237351 = yh_93743->v; (num(t237351) - Jmin((H6_93780 * 0.7), ({ double t237350 = ({ double t237346 = (H6_93780 * num(a2_93790)); (t237346 * num((truthy(e_93789) ? Value(1.0) : tall_93779))); }); (t237350 * ({ double t237349 = (0.75 + (0.5 * num(({ const Value t237347[] = {get(w_93749, NM(86), SITE(151737)), add(Value(1501.0), e_93789), Value((u_93799 * 0.5))}; call(G.noise_30, undefined, t237347, uint32_t(3)); })))); (t237349 + (0.25 * num(({ const Value t237348[] = {get(w_93749, NM(86), SITE(151738)), add(Value(1503.0), e_93789), Value((u_93799 * 1.7))}; call(G.noise_30, undefined, t237348, uint32_t(3)); })))); })); }))); }))}; invoke(t237344, NM(147), SITE(151739), t237345, uint32_t(2)); }); });
}
} }
(void)({ const Value t237352 = c2_93740; ({ const Value t237353[] = {right_93757, add(yh_93743->v, Value(1.0))}; invoke(t237352, NM(147), SITE(151740), t237353, uint32_t(2)); }); });
(void)({ const Value t237354 = c2_93740; invoke(t237354, NM(143), SITE(151741), nullptr, uint32_t(0)); });
}
}
{
Value q2_93800 = ({ const Value t237355 = c2_93740; ({ const Value t237356[] = {Value(0.0), yh_93743->v, Value(0.0), ground4_93742}; invoke(t237355, NM(233), SITE(151742), t237356, uint32_t(4)); }); });
(void)({ const Value t237357 = q2_93800; ({ const Value t237358[] = {Value(0.0), ({ const Value t237359[] = {({ const Value t237360[] = {soil_93775, get(L3_93763, NM(246), SITE(151743)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_93748, NM(169), SITE(151744)))))))))}; call(G.mixc_1469, undefined, t237360, uint32_t(3)); })}; call(G.css_1468, undefined, t237359, uint32_t(1)); })}; invoke(t237357, NM(234), SITE(151745), t237358, uint32_t(2)); }); });
(void)({ const Value t237361 = q2_93800; ({ const Value t237362[] = {Value(1.0), ({ const Value t237363[] = {soil_93775}; call(G.css_1468, undefined, t237363, uint32_t(1)); })}; invoke(t237361, NM(234), SITE(151746), t237362, uint32_t(2)); }); });
(void)({ const Value t237364 = q2_93800; set(c2_93740, NM(49), t237364, SITE(151747)); t237364; });
(void)({ const Value t237365 = c2_93740; ({ const Value t237366[] = {get(b_93741, NM(0), SITE(151748)), yh_93743->v, get(b_93741, NM(30), SITE(151749)), Value(({ Value t237368 = ({ Value t237367 = get(b_93741, NM(33), SITE(151750)); add(t237367, get(b_93741, NM(167), SITE(151751))); }); (num(t237368) - num(yh_93743->v)); }))}; invoke(t237365, NM(243), SITE(151752), t237366, uint32_t(4)); }); });
}
(void)({ const Value t237369 = self; ({ const Value t237370[] = {K_93778, ({ const Value t237371 = L3_93763; ({ const Value t237372[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t237371, NM(237), SITE(151753), t237372, uint32_t(1)); }); }), Value(need3_93772), snow2_93768, soil_93775}; invoke(t237369, NM(1372), SITE(151754), t237370, uint32_t(5)); }); });
return K_93778;
}
// ink 143795
Value f16659(Value q2_94232, Value L3_94216, Value K_94211) { Globals& G = *now_; 
return ({ const Value t238264[] = {({ const Value t238265[] = {({ const Value t238266 = L3_94216; ({ const Value t238267[] = {q2_94232}; invoke(t238266, NM(237), SITE(152491), t238267, uint32_t(1)); }); }), q2_94232, Value((0.2 * num(get(K_94211, NM(190), SITE(152492)))))}; call(G.mixc_1469, undefined, t238265, uint32_t(3)); })}; call(G.css_1468, undefined, t238264, uint32_t(1)); });
}
Value w16659(const Call& c) { (void)c; const Value L3_94216 = c.fn->held_()[0]; const Value K_94211 = c.fn->held_()[1]; return Value(f16659(c[0], L3_94216, K_94211)); }
// today 144441
Value w16710(const Call& c) { (void)c;      
Value d_94510 = construct(global(NM(491), SITE(153164)), nullptr, uint32_t(0));
return Value(Jround(((num(d_94510) - num(({ const Value t238958[] = {({ const Value t238959 = d_94510; invoke(t238959, NM(3662), SITE(153165), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(491), SITE(153166)), t238958, uint32_t(3)); }))) / 86400000.0)));
}
// walk 144717
Value w16743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_94563 = c[0]; 
if (truthy(({ const bool t239267 = !truthy(get(self, NM(2335), SITE(153566))); t239267 ? Value(t239267) : get(self, NM(906), SITE(153567)); }))) {
return Value(false);
}
return ({ const Value t239268 = get(self, NM(854), SITE(153568)); ({ const Value t239269[] = {kind3_94563}; invoke(t239268, NM(3256), SITE(153569), t239269, uint32_t(1)); }); });
}
// lines 146534
Value w16894(const Call& c) { Globals& G = *now_; (void)c;     Value x_95075 = c[0]; 
return ({ Arr* t240895 = array(6); t240895->push(listed({TX(26), TX(14192)})); t240895->push(listed({TX(26), TX(14193)})); t240895->push(listed({TX(1383), TX(14194)})); t240895->push(listed({TX(2438), TX(14195), TX(150)})); spread(t240895, (truthy(get(x_95075, NM(1957), SITE(155331))) ? listed({listed({TX(26), glue({TX(14196), ({ const Value t240896[] = {get(x_95075, NM(1957), SITE(155329))}; call(G.sec4_4376, undefined, t240896, uint32_t(1)); }), TX(2700)})}), listed({TX(2438), TX(14197), TX(150)}), listed({TX(26), glue({({ const Value t240897[] = {add(get(x_95075, NM(1957), SITE(155330)), Value(0.04))}; call(G.sec4_4376, undefined, t240897, uint32_t(1)); }), TX(14198)})})}) : listed({listed({TX(26), TX(14199)}), listed({TX(2438), TX(14200), TX(150)}), listed({TX(26), TX(14201)})}))); t240895->push(listed({TX(2438), TX(14202), TX(150)})); Value{t240895}; });
}
// ask 146562
Value w16901(const Call& c) { (void)c;      
return listed({TX(14231), listed({listed({TX(1220), TX(14232), TX(14233)}), listed({TX(2682), TX(14234), TX(14235)})})});
}
// lines 146969
Value w17032(const Call& c) { Globals& G = *now_; (void)c;     Value x_95198 = c[0]; 
return ({ Arr* t240969 = array(10); t240969->push(listed({TX(26), TX(14729)})); spread(t240969, (truthy(({ const Value t240970[] = {x_95198}; call(G.know_4381, undefined, t240970, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2436), TX(14730), TX(14731)}), listed({TX(26), TX(14732)}), listed({TX(2786), TX(14733), TX(2367)})}))); t240969->push(listed({TX(1383), TX(14734)})); t240969->push(listed({TX(2436), TX(14735), TX(14166)})); t240969->push(listed({TX(2786), TX(14736), TX(2367)})); t240969->push(listed({TX(14326), TX(14737), TX(14738)})); t240969->push(listed({TX(2436), TX(14739), TX(14740)})); t240969->push(listed({TX(26), TX(14741)})); spread(t240969, (truthy(get(get(x_95198, NM(166), SITE(155441)), NM(1952), SITE(155442))) ? listed({listed({TX(14326), TX(14742), TX(14345)}), listed({TX(26), TX(14743)})}) : Value(array()))); t240969->push(listed({TX(2436), TX(14744), TX(14745)})); Value{t240969}; });
}
// function 147354
Value w17141(const Call& c) { (void)c;     Value x_95313 = c[0]; 
return Value((less(get(x_95313, NM(97), SITE(155670)), Value(2.0), 1) && less(get(x_95313, NM(97), SITE(155671)), Value(18.0), 0)));
}
// spell2 148054
Value w17260(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95538 = c[0]; Value car3_95539 = c[1]; Value x_95540 = c[2]; Value t241439 = c[3]; if (t241439.undef()) t241439 = Value(true); Value sum5_95541 = t241439; 
if (!truthy(get(x_95540, NM(1824), SITE(155917)))) {
return (truthy(get(x_95540, NM(1844), SITE(155922))) ? get(({ Value t241440 = G.FAULTS_4428; element(t241440, get(x_95540, NM(166), SITE(155918))); }), NM(110), SITE(155919)) : get(({ Value t241441 = G.FAULTS_4428; element(t241441, get(x_95540, NM(166), SITE(155920))); }), NM(2025), SITE(155921)));
}
Value p_95542 = ({ const Value t241450 = sum5_95541; !truthy(t241450) ? t241450 : ({ const Value t241442 = global(NM(39), SITE(155923)); ({ Arr* t241443 = array(1); spread(t241443, ({ const Value t241448 = ({ const Value t241446 = ({ const Value t241444 = listed({TX(2786), TX(2787)}); ({ const Value t241445[] = {Value(function(w17261, "", 1, {s2_95538, car3_95539, x_95540}, 2))}; invoke(t241444, NM(41), SITE(155924), t241445, uint32_t(1)); }); }); ({ const Value t241447[] = {Value(function(w17262, "", 1, {}, 2))}; invoke(t241446, NM(4), SITE(155925), t241447, uint32_t(1)); }); }); ({ const Value t241449[] = {Value(function(w17263, "", 1, {}, 2))}; invoke(t241448, NM(41), SITE(155926), t241449, uint32_t(1)); }); })); const Value t241443r = invoke(t241442, NM(259), SITE(155927), t241443->a, uint32_t(t241443->n)); keep(t241443); t241443r; }); }); });
return add(({ Value t241453 = get(({ Value t241451 = G.FAULTS_4428; element(t241451, get(x_95540, NM(166), SITE(155928))); }), NM(18), SITE(155929)); add(t241453, (truthy(p_95542) ? glue({TX(15102), ({ const Value t241452[] = {p_95542}; call(G.money_4401, undefined, t241452, uint32_t(1)); })}) : TX(26))); }), TX(2700));
}
// text 148438
Value w17300(const Call& c) { (void)c;      
return TX(15128);
}
// title 148448
Value w17324(const Call& c) { (void)c;      
return TX(15146);
}
// function 149184
Value w17444(const Call& c) { (void)c;     Value x_95873 = c[0]; 
return Value(!truthy(get(x_95873, NM(1824), SITE(156813))));
}
// function 150560
Value w17598(const Call& c) { (void)c;     Value x_96204 = c[0]; 
return ({ const Value t243965 = ({ const Value t243964 = get(x_96204, NM(1844), SITE(158127)); truthy(t243964) ? t243964 : get(x_96204, NM(1824), SITE(158128)); }); truthy(t243965) ? t243965 : get(x_96204, NM(2024), SITE(158129)); });
}
// function 150918
Value w17714(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t244671 = self; ({ const Value t244672[] = {Value(0.0)}; invoke(t244671, NM(2583), SITE(159018), t244672, uint32_t(1)); }); });
}
// function 152870
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value p3_96955 = c[0]; 
for (Walk t245976(listed({Value((-1.12)), Value(1.16)})); t245976.next();) { Value a2_96956 = t245976.now();
{
(void)({ const Value t245977 = p3_96955; ({ const Value t245978[] = {a2_96956, Value(0.27), Value(0.27), TX(6158)}; invoke(t245977, NM(94), SITE(160234), t245978, uint32_t(4)); }); });
(void)({ const Value t245979 = p3_96955; ({ const Value t245980[] = {a2_96956, Value(0.27), Value(0.14), TX(1619)}; invoke(t245979, NM(94), SITE(160235), t245980, uint32_t(4)); }); });
}
}
(void)({ const Value t245981 = p3_96955; ({ const Value t245982[] = {TX(15974), ({ const Value t245983 = p3_96955; ({ const Value t245984[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(15938)}), listed({Value(1.0), TX(15975)})}; invoke(t245983, NM(201), SITE(160236), t245984, uint32_t(6)); }); })}; invoke(t245981, NM(768), SITE(160237), t245982, uint32_t(2)); }); });
(void)({ const Value t245985[] = {p3_96955, listed({TX(15976), TX(15977), TX(15978), TX(15979), TX(15980)})}; call(G.folds_4736, undefined, t245985, uint32_t(2)); });
(void)({ const Value t245986 = p3_96955; ({ const Value t245987[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(15944)}; invoke(t245986, NM(108), SITE(160238), t245987, uint32_t(5)); }); });
(void)({ const Value t245988 = p3_96955; ({ const Value t245989[] = {TX(15981), Value(0.01), Value(0.545), Value(0.085), TX(4155)}; invoke(t245988, NM(104), SITE(160239), t245989, uint32_t(5)); }); });
return undefined;
}
// function 153250
Value w18006(const Call& c) { Globals& G = *now_; (void)c;   const Value i_97145 = c.fn->held_()[0]; const Value h4_97154 = c.fn->held_()[1]; const Value t_97149 = c.fn->held_()[2]; const Value pull2_97150 = c.fn->held_()[3]; const Value d_97152 = c.fn->held_()[4];  Value p2_97156 = c[0]; 
return ({ const Value t246422[] = {p2_97156, (equal(i_97145, ({ 0.0; undefined; })) ? Value(({ double t246423 = (G.BEAM2_4721 - 0.7); Jmin(t246423, num(add(h4_97154, Value(0.3)))); })) : h4_97154), Value(0.0), t_97149, pull2_97150, d_97152}; call(G.blockAt_4755, undefined, t246422, uint32_t(6)); });
}
// function 153394
Value w18042(const Call& c) { (void)c;     Value p2_97232 = c[0]; 
(void)({ const Value t246635 = p2_97232; ({ const Value t246636[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(3857)}; invoke(t246635, NM(108), SITE(160744), t246636, uint32_t(5)); }); });
(void)({ const Value t246637 = p2_97232; ({ const Value t246638[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(3858), Value(0.0)}; invoke(t246637, NM(584), SITE(160745), t246638, uint32_t(3)); }); });
return undefined;
}
// host 153476
Value w18082(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_4805;
}
// function 154098
Value w18160(const Call& c) { Globals& G = *now_; (void)c;     Value p3_97409 = c[0]; 
return ({ const Value t247124[] = {p3_97409, Value(0.14), TX(3933)}; call(G.spanner_1370, undefined, t247124, uint32_t(3)); });
}
// function 154677
Value w18214(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97547 = c.fn->held_()[0];  Value p_97548 = c[0]; 
(void)({ const Value t247575[] = {p_97548, made(SHAPE(568), {TX(16170)})}; call(G.radio_1377, undefined, t247575, uint32_t(2)); });
if (truthy(get(get(c2_97547, NM(64), SITE(161433)), NM(2286), SITE(161434)))) {
{ double n3_97549 = 0.0;
for (; (n3_97549 < 3.0); (n3_97549 = (n3_97549 + 1.0))) {
{
const Value t247578 = listOf(({ Value t247577 = get(c2_97547, NM(104), SITE(161435)); f48(t247577, Value(0.4), Value(n3_97549), Value(9.0)); })); Value f3_97550 = element(t247578, 0.0); Value r_97551 = element(t247578, 1.0);
(void)({ const Value t247579 = p_97548; ({ const Value t247580[] = {(less(({ const Value t247581[] = {Value(1.0)}; call(r_97551, undefined, t247581, uint32_t(1)); }), Value(0.5), 0) ? TX(16171) : TX(16172)), Value(({ double t247584 = (0.08 + (num(({ const Value t247582[] = {Value(2.0)}; call(r_97551, undefined, t247582, uint32_t(1)); })) * 0.16)); (t247584 + (0.05 * std::sin(({ double t247583 = (num(get(c2_97547, NM(104), SITE(161436))) * 2.0); (t247583 + n3_97549); })))); })), Value((0.24 + (num(f3_97550) * 0.4))), Value(0.11), glue({TX(16173), Value((0.8 * std::sin((num(f3_97550) * M_PI)))), TX(76)})}; invoke(t247579, NM(104), SITE(161437), t247580, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 154880
Value w18243(const Call& c) { (void)c;   const Value m3_97626 = c.fn->held_()[0];  Value p_97627 = c[0]; 
return ({ const Value t247797 = p_97627; ({ const Value t247798[] = {get(m3_97626, NM(0), SITE(161620)), Value(1.42), Value(function(w18244, "", 1, {}, 2)), Value((-0.05))}; invoke(t247797, NM(410), SITE(161621), t247798, uint32_t(4)); }); });
}
// function 154975
Value w18274(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_97706 = c.fn->held_()[0];  Value c2_97708 = c[0]; 
return (truthy(get(get(c2_97708, NM(614), SITE(161801)), NM(906), SITE(161802))) ? ({ const Value t248066 = get(G.STORIES2_4842, NM(1718), SITE(161800)); const Value t248067 = element(t248066, Value(1.0)); ({ const Value t248068[] = {c2_97708}; call(t248067, t248066, t248068, uint32_t(1)); }); }) : ({ const Value t248069[] = {c2_97708}; call(f3_97706, undefined, t248069, uint32_t(1)); }));
}
// ghost 155629
Value w18388(const Call& c) { (void)c;     Value d_97995 = c[0]; Value G15_97996 = c[1]; Value t248847 = c[2]; if (t248847.undef()) t248847 = Value(0.0); Value pitch_97997 = t248847; Value t248848 = c[3]; if (t248848.undef()) t248848 = Value(0.0); Value dx_97998 = t248848; Value t248849 = c[4]; if (t248849.undef()) t248849 = Value(0.0); Value j_97999 = t248849; Value t248850 = c[5]; if (t248850.undef()) t248850 = Value(object()); Value o_98000 = t248850; 
return Value(function(w18389, "", 1, {d_97995, o_98000, dx_97998, G15_97996, pitch_97997, j_97999}, 2));
}
// at 157212
Value w18513(const Call& c) { (void)c;   const Value w_98337 = c.fn->held_()[0]; const Value k_98340 = c.fn->held_()[1]; const Value t0_98341 = c.fn->held_()[2]; const double a2_98338 = num(c.fn->held_()[3]); const Value P14_98336 = c.fn->held_()[4]; const Value h4_98339 = c.fn->held_()[5];  Value t_98343 = c[0]; 
Value m3_98344 = ({ const Value t249496 = w_98337; ({ const Value t249497[] = {t_98343}; invoke(t249496, NM(6), SITE(162735), t249497, uint32_t(1)); }); }); Value q2_98345 = ({ const Value t249498 = k_98340; ({ const Value t249499[] = {t_98343}; invoke(t249498, NM(6), SITE(162736), t249499, uint32_t(1)); }); }); Value front6_98346 = (truthy(m3_98344) ? (less(t_98343, t0_98341, 0) ? get(m3_98344, NM(0), SITE(162737)) : Value(a2_98338)) : Value(a2_98338)); Value gone2_98347 = (truthy(({ const Value t249501 = q2_98345; !truthy(t249501) ? t249501 : Value(less(t_98343, Value(({ Value t249500 = get(k_98340, NM(104), SITE(162740)); (num(t249500) - (((a2_98338 - num(get(P14_98336, NM(37), SITE(162741)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_98345, NM(0), SITE(162738)) : Value((less(t_98343, Value((num(get(k_98340, NM(104), SITE(162739))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2545), {({ const Value t249502 = h4_98339; ({ const Value t249503[] = {t_98343}; invoke(t249502, NM(6), SITE(162742), t249503, uint32_t(1)); }); }), listed({({ const Value t249505 = m3_98344; !truthy(t249505) ? t249505 : ({ Obj* t249504 = object(4); copyInto(t249504, m3_98344); t249504->put(NM(10), TX(614)); t249504->put(NM(131), TX(3712)); t249504->put(NM(619), Value(1.0)); Value{t249504}; }); }), q2_98345}), ({ const Value t249508 = ({ const Value t249506 = global(NM(136), SITE(162743)); ({ const Value t249507[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w18514, "", 2, {P14_98336}, 2))}; invoke(t249506, NM(80), SITE(162744), t249507, uint32_t(2)); }); }); ({ const Value t249509[] = {Value(function(w18515, "", 1, {front6_98346, gone2_98347}, 2))}; invoke(t249508, NM(4), SITE(162745), t249509, uint32_t(1)); }); })});
}
// function 157380
Value w18565(const Call& c) { Globals& G = *now_; (void)c;     Value r_98497 = c[0]; 
return listed({r_98497, ({ const Value t249892 = global(NM(2), SITE(163041)); ({ const Value t249893[] = {({ const Value t249894 = get(element(G.OWN9_4889, r_98497), NM(3832), SITE(163042)); truthy(t249894) ? t249894 : Value(object()); })}; invoke(t249892, NM(421), SITE(163043), t249893, uint32_t(1)); }); })});
}
// paint 158491
Value w18722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98884 = c[0]; Value w_98885 = c[1]; Value h4_98886 = c[2]; Value t251379 = c[3]; if (t251379.undef()) t251379 = Value(1.0); Value d_98887 = t251379; 
(void)({ const Value t251380 = self; ({ const Value t251381[] = {w_98885, h4_98886}; invoke(t251380, NM(3711), SITE(164516), t251381, uint32_t(2)); }); });
Value V3_98888 = get(self, NM(2150), SITE(164517)); Value P14_98889 = get(self, NM(424), SITE(164518)); Value k_98890 = get(V3_98888, NM(117), SITE(164519)); Value run9_98891 = get(self, NM(311), SITE(164520)); Value tell_98892 = get(self, NM(2061), SITE(164521)); Value cam_98893 = get(self, NM(1327), SITE(164522)); Value z_98894 = get(cam_98893, NM(88), SITE(164523)); double ox_98895 = ({ double t251382 = (num(w_98885) / 2.0); (t251382 - (num(get(cam_98893, NM(0), SITE(164524))) * num(z_98894))); }); double oy_98896 = ({ double t251383 = (num(h4_98886) / 2.0); (t251383 - (num(get(cam_98893, NM(33), SITE(164525))) * num(z_98894))); }); Value s2_98897 = ({ const Value t251384 = self; invoke(t251384, NM(499), SITE(164526), nullptr, uint32_t(0)); }); Value G15_98898 = get(self, NM(404), SITE(164527)); bool rudy_98899 = equal(get(self, NM(398), SITE(164528)), TX(2785)); Value R3_98900 = ({ Value t251385 = G.PLACE5_4891; element(t251385, get(self, NM(398), SITE(164529))); }); bool marta_98901 = equal(get(self, NM(398), SITE(164530)), TX(2787)); Value a2_98902 = (truthy(run9_98891) ? ({ const Value t251386 = run9_98891; ({ const Value t251387[] = {get(run9_98891, NM(834), SITE(164531))}; invoke(t251386, NM(6), SITE(164532), t251387, uint32_t(1)); }); }) : ({ const Value t251388 = self; ({ const Value t251389[] = {(truthy(tell_98892) ? ({ const Value t251390 = tell_98892; ({ const Value t251391[] = {get(tell_98892, NM(104), SITE(164533))}; invoke(t251390, NM(6), SITE(164534), t251391, uint32_t(1)); }); }) : Value(object()))}; invoke(t251388, NM(3863), SITE(164535), t251389, uint32_t(1)); }); })); bool busy3_98903 = !!truthy(run9_98891);
(void)({ const Value t251392 = global(NM(2), SITE(164536)); ({ const Value t251393[] = {s2_98897, get(a2_98902, NM(162), SITE(164537))}; invoke(t251392, NM(406), SITE(164538), t251393, uint32_t(2)); }); });
(void)({ const Value t251394 = get(a2_98902, NM(1428), SITE(164539)); set(s2_98897, NM(1428), t251394, SITE(164540)); t251394; });
(void)({ const Value t251395 = s2_98897; set(self, NM(162), t251395, SITE(164541)); t251395; });
(void)({ const Value t251396 = z_98894; set(G.Pen2_1336, NM(88), t251396, SITE(164542)); t251396; });
Value part_98904 = get(get(self, NM(529), SITE(164543)), NM(350), SITE(164544)); Value car3_98905 = ({ Obj* t251397 = object(3); copyInto(t251397, (truthy(({ const bool t251400 = !busy3_98903; !t251400 ? Value(t251400) : part_98904; })) ? (truthy(({ const Value t251398 = listed({TX(2650), TX(2651)}); ({ const Value t251399[] = {part_98904}; invoke(t251398, NM(249), SITE(164546), t251399, uint32_t(1)); }); })) ? made(SHAPE(950), {Value(1.0)}) : made(SHAPE(241), {Value((truthy(get(G15_98898, NM(912), SITE(164545))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t251397, (truthy(({ Value t251402; t251402 = ({ const Value t251403 = tell_98892; if (t251403.none()) goto L251401; get(t251403, NM(616), SITE(164548)); }); L251401: t251402; })) ? made(SHAPE(241), {get(tell_98892, NM(616), SITE(164547))}) : Value(0.0))); copyInto(t251397, get(a2_98902, NM(912), SITE(164549))); Value{t251397}; }); double up6_98906 = ({ Value t251411 = ({ const Value t251404 = get(car3_98905, NM(616), SITE(164550)); truthy(t251404) ? t251404 : Value(0.0); }); Jmax(num(t251411), num(({ const Value t251410 = ({ Value t251406; t251406 = ({ const Value t251407 = R3_98900; if (t251407.none()) goto L251405; const Value t251408 = get(t251407, NM(438), SITE(164551)); if (t251408.none()) goto L251405; ({ const Value t251409[] = {G15_98898}; call(t251408, t251407, t251409, uint32_t(1)); }); }); L251405: t251406; }); truthy(t251410) ? t251410 : Value(0.0); }))); }); Value B12_98907 = get(V3_98888, NM(67), SITE(164552)); Value p_98908 = ({ const Value t251412[] = {x_98884, k_98890}; construct(G.Pen2_1336, t251412, uint32_t(2)); }); Value X_98909 = get(V3_98888, NM(90), SITE(164553));
(void)({ const double t251413 = up6_98906; set(car3_98905, NM(616), Value(t251413), SITE(164554)); t251413; });
(void)({ const Value t251414 = made(SHAPE(2580), {get(a2_98902, NM(353), SITE(164555)), get(a2_98902, NM(1127), SITE(164556))}); set(s2_98897, NM(912), t251414, SITE(164557)); t251414; });
Value april_98910 = get(s2_98897, NM(2115), SITE(164558)); Value plain11_98911 = ({ const Value t251416 = april_98910; !truthy(t251416) ? t251416 : ({ const Value t251415[] = {x_98884}; call(G.readable_4984, undefined, t251415, uint32_t(1)); }); });
(void)({ const Value t251417 = x_98884; invoke(t251417, NM(54), SITE(164559), nullptr, uint32_t(0)); });
if (truthy(april_98910)) {
{
(void)({ const Value t251418 = x_98884; ({ const Value t251419[] = {w_98885, Value(0.0)}; invoke(t251418, NM(165), SITE(164560), t251419, uint32_t(2)); }); });
(void)({ const Value t251420 = x_98884; ({ const Value t251421[] = {Value((-1.0)), Value(1.0)}; invoke(t251420, NM(137), SITE(164561), t251421, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_98902, NM(1939), SITE(164562)))) {
(void)({ const Value t251422 = self; ({ const Value t251423[] = {x_98884, w_98885, h4_98886, d_98887, z_98894, Value(ox_98895), Value(oy_98896), s2_98897, a2_98902}; invoke(t251422, NM(502), SITE(164563), t251423, uint32_t(9)); }); });
}
if (!equal(z_98894, Value(1.0))) {
{
(void)({ const Value t251424 = x_98884; ({ const Value t251425[] = {Value(ox_98895), Value(oy_98896)}; invoke(t251424, NM(165), SITE(164564), t251425, uint32_t(2)); }); });
(void)({ const Value t251426 = x_98884; ({ const Value t251427[] = {z_98894, z_98894}; invoke(t251426, NM(137), SITE(164565), t251427, uint32_t(2)); }); });
}
}
Value live3_98912 = get(({ const Value t251428 = R3_98900; truthy(t251428) ? t251428 : (rudy_98899 ? G.shoprudy_exports_4644 : G.shopmarta_exports_4664); }), NM(3864), SITE(164566)); Value c2_98913 = made(SHAPE(2581), {x_98884, V3_98888, P14_98889, p_98908, get(self, NM(104), SITE(164567)), s2_98897, X_98909, get(self, NM(1564), SITE(164568)), G15_98898, run9_98891, Value(up6_98906), a2_98902, self, Value(function(w18723, "hang", 2, {P14_98889, p_98908, X_98909, B12_98907, k_98890}, 2))});
(void)({ Value t251430 = get(self, NM(1564), SITE(164570)); ({ const Value t251429 = get(self, NM(104), SITE(164569)); set(t251430, NM(105), t251429, SITE(164571)); t251429; }); });
(void)({ Value t251432 = get(get(self, NM(1564), SITE(164575)), NM(150), SITE(164576)); ({ const Value t251431 = get(get(get(self, NM(1564), SITE(164572)), NM(150), SITE(164573)), NM(90), SITE(164574)); set(t251432, NM(90), t251431, SITE(164577)); t251431; }); });
if (marta_98901) {
(void)({ Value t251434 = get(self, NM(1564), SITE(164579)); ({ const Value t251433 = get(V3_98888, NM(1040), SITE(164578)); set(t251434, NM(1040), t251433, SITE(164580)); t251433; }); });
}
(void)f18724(TX(1069), a2_98902, live3_98912, run9_98891, marta_98901, c2_98913);
if (truthy(get(a2_98902, NM(1939), SITE(164581)))) {
(void)({ const Value t251435 = a2_98902; ({ const Value t251436[] = {x_98884, V3_98888, X_98909, w_98885, h4_98886, get(self, NM(104), SITE(164582)), ({ Value t251437 = G.LOOKS4_4937; element(t251437, get(self, NM(398), SITE(164583))); })}; invoke(t251435, NM(1939), SITE(164584), t251436, uint32_t(7)); }); });
} else {
(void)({ const Value t251438 = self; ({ const Value t251439[] = {c2_98913, TX(1069)}; invoke(t251438, NM(3359), SITE(164585), t251439, uint32_t(2)); }); });
}
Value floor9_98915 = Value(function(w18725, "floor9", 1, {p_98908, X_98909, V3_98888}, 2));
if (((rudy_98899 && !truthy(get(a2_98902, NM(1939), SITE(164586)))) && !(less(get(s2_98897, NM(82), SITE(164587)), Value(6.6), 1) && less(get(s2_98897, NM(82), SITE(164588)), Value(19.0), 0)))) {
{
(void)({ const Value t251440 = TX(16404); set(x_98884, NM(49), t251440, SITE(164589)); t251440; });
(void)({ const Value t251441 = x_98884; ({ const Value t251442[] = {Value(0.0), Value(0.0), w_98885, get(V3_98888, NM(33), SITE(164590))}; invoke(t251441, NM(243), SITE(164591), t251442, uint32_t(4)); }); });
}
}
if ((rudy_98899 && !truthy(get(a2_98902, NM(1939), SITE(164592))))) {
{
const Value t251444 = listOf(({ const Value t251443[] = {get(self, NM(104), SITE(164593)), s2_98897}; call(G.lampOf2_4661, undefined, t251443, uint32_t(2)); })); Value la_98927 = element(t251444, 0.0); Value lb_98928 = element(t251444, 1.0); double dk_98929 = (0.24 * (1.0 - (num(add(la_98927, lb_98928)) / 2.0)));
if ((dk_98929 > 0.01)) {
{
(void)({ const Value t251445 = glue({TX(16405), Value(dk_98929), TX(76)}); set(x_98884, NM(49), t251445, SITE(164594)); t251445; });
(void)({ const Value t251446 = x_98884; ({ const Value t251447[] = {Value(0.0), Value(0.0), w_98885, h4_98886}; invoke(t251446, NM(243), SITE(164595), t251447, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_98902, NM(353), SITE(164596)))) {
(void)({ const Value t251448 = p_98908; ({ const Value t251449[] = {({ const Value t251450[] = {element(get(P14_98889, NM(353), SITE(164597)), 0.0)}; call(X_98909, undefined, t251450, uint32_t(1)); }), get(V3_98888, NM(33), SITE(164598)), Value(function(w18727, "", 1, {P14_98889}, 2))}; invoke(t251448, NM(6), SITE(164599), t251449, uint32_t(3)); }); });
} else {
(void)({ const Value t251451 = p_98908; ({ const Value t251452[] = {({ const Value t251453[] = {element(get(P14_98889, NM(353), SITE(164600)), 0.0)}; call(X_98909, undefined, t251453, uint32_t(1)); }), get(V3_98888, NM(33), SITE(164601)), Value(function(w18728, "", 1, {P14_98889}, 2))}; invoke(t251451, NM(6), SITE(164602), t251452, uint32_t(3)); }); });
}
(void)f18724(TX(6325), a2_98902, live3_98912, run9_98891, marta_98901, c2_98913);
}
}
if (truthy(get(a2_98902, NM(3828), SITE(164603)))) {
for (Walk t251454(get(a2_98902, NM(3828), SITE(164604))); t251454.next();) { const Value t251455 = listOf(t251454.now()); Value m3_98932 = element(t251455, 0.0); Value dir_98933 = element(t251455, 1.0); Value side7_98934 = element(t251455, 2.0); Value wet6_98935 = element(t251455, 3.0);
(void)({ Value t251458 = ({ const Value t251456[] = {m3_98932}; call(X_98909, undefined, t251456, uint32_t(1)); }); f4608(x_98884, t251458, ({ Value t251457 = get(V3_98888, NM(33), SITE(164605)); (num(t251457) - ((truthy(side7_98934) ? 0.1 : 0.17) * num(k_98890))); }), k_98890, dir_98933, wet6_98935, undefined); });
}
}
(void)f18724(TX(2394), a2_98902, live3_98912, run9_98891, marta_98901, c2_98913);
(void)f18724(TX(653), a2_98902, live3_98912, run9_98891, marta_98901, c2_98913);
Value men_98917 = ({ const Value t251464 = ({ Arr* t251459 = array(2); spread(t251459, ({ const Value t251460 = get(a2_98902, NM(2133), SITE(164606)); truthy(t251460) ? t251460 : Value(array()); })); t251459->push(((({ Value t251463 = get(a2_98902, NM(2135), SITE(164609)); equal(t251463, ({ 0.0; undefined; })); }) && !busy3_98903) ? ({ const Value t251461 = self; ({ const Value t251462[] = {s2_98897}; invoke(t251461, NM(2589), SITE(164607), t251462, uint32_t(1)); }); }) : get(a2_98902, NM(2135), SITE(164608)))); Value{t251459}; }); ({ const Value t251465[] = {global(NM(481), SITE(164610))}; invoke(t251464, NM(4), SITE(164611), t251465, uint32_t(1)); }); });
(void)({ const Value t251466 = men_98917; set(self, NM(2133), t251466, SITE(164612)); t251466; });
if (truthy(({ Value t251468; t251468 = ({ const Value t251469 = run9_98891; if (t251469.none()) goto L251467; get(t251469, NM(527), SITE(164613)); }); L251467: t251468; }))) {
{
for (Walk t251470(men_98917); t251470.next();) { Value m3_98936 = t251470.now();
if (({ Value t251471 = get(m3_98936, NM(891), SITE(164614)); equal(t251471, get(self, NM(398), SITE(164615))); })) {
(void)({ const Value t251472 = get(run9_98891, NM(527), SITE(164616)); set(m3_98936, NM(70), t251472, SITE(164617)); t251472; });
}
}
}
}
for (Walk t251473(({ const Value t251474 = get(a2_98902, NM(317), SITE(164618)); truthy(t251474) ? t251474 : Value(array()); })); t251473.next();) { Value f3_98937 = t251473.now();
(void)f18726(f3_98937, p_98908, X_98909, V3_98888, marta_98901, k_98890);
}
for (Walk t251475(men_98917); t251475.next();) { Value m3_98938 = t251475.now();
if (truthy(({ const Value t251476 = get(m3_98938, NM(88), SITE(164619)); !truthy(t251476) ? t251476 : Value(!truthy(get(m3_98938, NM(1107), SITE(164620)))); }))) {
(void)({ const Value t251477 = self; ({ const Value t251478[] = {x_98884, m3_98938, s2_98897}; invoke(t251477, NM(1465), SITE(164621), t251478, uint32_t(3)); }); });
}
}
for (Walk t251479(({ const Value t251480 = get(a2_98902, NM(513), SITE(164622)); truthy(t251480) ? t251480 : Value(array()); })); t251479.next();) { Value f3_98939 = t251479.now();
(void)f18726(f3_98939, p_98908, X_98909, V3_98888, marta_98901, k_98890);
}
Value nocar_98918 = ({ const Value t251484 = ({ Value t251482; t251482 = ({ const Value t251483 = R3_98900; if (t251483.none()) goto L251481; get(t251483, NM(2178), SITE(164623)); }); L251481: t251482; }); truthy(t251484) ? t251484 : get(a2_98902, NM(2178), SITE(164624)); });
if (!truthy(nocar_98918)) {
(void)({ Value t251489 = ({ const Value t251485[] = {({ double t251488 = (num(({ Value t251486 = get(G15_98898, NM(514), SITE(164625)); add(t251486, get(G15_98898, NM(512), SITE(164626))); })) / 2.0); add(Value(t251488), ({ const Value t251487 = get(car3_98905, NM(202), SITE(164627)); truthy(t251487) ? t251487 : Value(0.0); })); })}; call(X_98909, undefined, t251485, uint32_t(1)); }); double t251490 = (num(get(V3_98888, NM(33), SITE(164628))) - 1.0); double t251491 = ((num(get(G15_98898, NM(11), SITE(164629))) * (0.56 + (0.06 * up6_98906))) * num(k_98890)); double t251492 = ((0.12 + (0.05 * up6_98906)) * num(k_98890)); f1710(x_98884, t251489, Value(t251490), Value(t251491), Value(t251492), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_98906 * 0.9))))); });
}
if (truthy(({ const bool t251493 = marta_98901; !t251493 ? Value(t251493) : get(a2_98902, NM(626), SITE(164630)); }))) {
(void)f18725(Value(function(w18729, "", 1, {G15_98898, Value(up6_98906)}, 2)), p_98908, X_98909, V3_98888);
}
(void)({ Value t251495; t251495 = ({ const Value t251496 = R3_98900; if (t251496.none()) goto L251494; const Value t251497 = get(t251496, NM(626), SITE(164631)); if (t251497.none()) goto L251494; ({ const Value t251498[] = {floor9_98915, G15_98898, Value(up6_98906), Value(false), P14_98889, s2_98897}; call(t251497, t251496, t251498, uint32_t(6)); }); }); L251494: t251495; });
for (Walk t251499(({ const Value t251500 = get(a2_98902, NM(429), SITE(164632)); truthy(t251500) ? t251500 : Value(array()); })); t251499.next();) { Value f3_98941 = t251499.now();
(void)f18725(f3_98941, p_98908, X_98909, V3_98888);
}
for (Walk t251501(({ const Value t251502 = get(a2_98902, NM(528), SITE(164633)); truthy(t251502) ? t251502 : Value(array()); })); t251501.next();) { Value f3_98942 = t251501.now();
(void)f18725(f3_98942, p_98908, X_98909, V3_98888);
}
for (Walk t251503(({ const Value t251504 = get(a2_98902, NM(1368), SITE(164634)); truthy(t251504) ? t251504 : Value(array()); })); t251503.next();) { Value f3_98943 = t251503.now();
(void)f18725(f3_98943, p_98908, X_98909, V3_98888);
}
for (Walk t251505(men_98917); t251505.next();) { Value m3_98944 = t251505.now();
if (truthy(({ const bool t251507 = !truthy(get(m3_98944, NM(88), SITE(164635))); !t251507 ? Value(t251507) : ({ const bool t251506 = less(get(m3_98944, NM(33), SITE(164636)), Value((-0.1)), 0); t251506 ? Value(t251506) : get(m3_98944, NM(1272), SITE(164637)); }); }))) {
(void)({ const Value t251508 = self; ({ const Value t251509[] = {x_98884, m3_98944, s2_98897}; invoke(t251508, NM(1465), SITE(164638), t251509, uint32_t(3)); }); });
}
}
if (truthy(get(a2_98902, NM(353), SITE(164639)))) {
for (Walk t251510(({ const Value t251511 = get(a2_98902, NM(1272), SITE(164640)); truthy(t251511) ? t251511 : Value(array()); })); t251510.next();) { Value f3_98945 = t251510.now();
(void)f18725(f3_98945, p_98908, X_98909, V3_98888);
}
} else {
for (Walk t251512(({ const Value t251513 = get(a2_98902, NM(1272), SITE(164641)); truthy(t251513) ? t251513 : Value(array()); })); t251512.next();) { Value f3_98946 = t251512.now();
(void)f18725(f3_98946, p_98908, X_98909, V3_98888);
}
}
if (!truthy(nocar_98918)) {
{
(void)({ const Value t251514 = get(self, NM(912), SITE(164642)); ({ const Value t251515[] = {x_98884, V3_98888, ({ Obj* t251516 = object(2); copyInto(t251516, car3_98905); t251516->put(NM(288), ({ Value t251518; t251518 = ({ const Value t251519 = get(a2_98902, NM(646), SITE(164643)); if (t251519.none()) goto L251517; get(t251519, NM(75), SITE(164644)); }); L251517: t251518; })); Value{t251516}; })}; invoke(t251514, NM(279), SITE(164645), t251515, uint32_t(3)); }); });
if (truthy(({ Value t251521; t251521 = ({ const Value t251522 = R3_98900; if (t251522.none()) goto L251520; get(t251522, NM(1675), SITE(164646)); }); L251520: t251521; }))) {
{
if ((up6_98906 > 0.02)) {
(void)f18725(Value(function(w18730, "", 1, {R3_98900, G15_98898, Value(up6_98906), a2_98902}, 2)), p_98908, X_98909, V3_98888);
}
}
} else {
if ((((up6_98906 > 0.02) && (!truthy(get(a2_98902, NM(626), SITE(164647))) || ((!marta_98901 && !truthy(({ Value t251524; t251524 = ({ const Value t251525 = R3_98900; if (t251525.none()) goto L251523; get(t251525, NM(626), SITE(164648)); }); L251523: t251524; }))) && !rudy_98899))) && equal(get(G15_98898, NM(9), SITE(164649)), TX(1217)))) {
(void)f18725(Value(function(w18731, "", 1, {G15_98898, Value(up6_98906)}, 2)), p_98908, X_98909, V3_98888);
} else {
if (((up6_98906 > 0.02) && (!truthy(get(a2_98902, NM(626), SITE(164650))) || ((!marta_98901 && !truthy(({ Value t251527; t251527 = ({ const Value t251528 = R3_98900; if (t251528.none()) goto L251526; get(t251528, NM(626), SITE(164651)); }); L251526: t251527; }))) && !rudy_98899)))) {
(void)f18725(Value(function(w18733, "", 1, {G15_98898, Value(up6_98906)}, 2)), p_98908, X_98909, V3_98888);
} else {
if (((rudy_98899 && (up6_98906 > 0.02)) && equal(get(G15_98898, NM(9), SITE(164652)), TX(1217)))) {
(void)f18725(Value(function(w18735, "", 1, {G15_98898, Value(up6_98906)}, 2)), p_98908, X_98909, V3_98888);
} else {
if ((rudy_98899 && (up6_98906 > 0.02))) {
(void)f18725(Value(function(w18737, "", 1, {G15_98898, Value(up6_98906)}, 2)), p_98908, X_98909, V3_98888);
}
}
}
}
}
if (truthy(({ const bool t251529 = marta_98901; !t251529 ? Value(t251529) : get(a2_98902, NM(626), SITE(164653)); }))) {
(void)f18725(Value(function(w18739, "", 1, {G15_98898, Value(up6_98906)}, 2)), p_98908, X_98909, V3_98888);
}
}
}
(void)({ Value t251531; t251531 = ({ const Value t251532 = R3_98900; if (t251532.none()) goto L251530; const Value t251533 = get(t251532, NM(626), SITE(164654)); if (t251533.none()) goto L251530; ({ const Value t251534[] = {floor9_98915, G15_98898, Value(up6_98906), Value(true), P14_98889, s2_98897}; call(t251533, t251532, t251534, uint32_t(6)); }); }); L251530: t251531; });
if (((!truthy(nocar_98918) && equal(get(G15_98898, NM(9), SITE(164655)), TX(1217))) && !(up6_98906 > 0.02))) {
(void)f18725(Value(function(w18740, "", 1, {G15_98898, car3_98905, self}, 2)), p_98908, X_98909, V3_98888);
}
if (truthy(({ const Value t251535 = get(s2_98897, NM(3861), SITE(164656)); !truthy(t251535) ? t251535 : Value(!busy3_98903); }))) {
(void)({ const Value t251536 = p_98908; ({ const Value t251537[] = {({ const Value t251538[] = {Value((num(get(get(self, NM(404), SITE(164657)), NM(110), SITE(164658))) - 0.3))}; call(X_98909, undefined, t251538, uint32_t(1)); }), Value(({ Value t251539 = get(V3_98888, NM(33), SITE(164659)); (num(t251539) - (num(add(get(G15_98898, NM(407), SITE(164660)), Value(up6_98906))) * num(k_98890))); })), Value(function(w18741, "", 1, {s2_98897, self}, 2))}; invoke(t251536, NM(6), SITE(164661), t251537, uint32_t(3)); }); });
}
if (truthy(get(a2_98902, NM(2159), SITE(164662)))) {
(void)({ const Value t251540 = self; ({ const Value t251541[] = {p_98908, V3_98888, G15_98898, Value(rudy_98899), R3_98900}; invoke(t251540, NM(2159), SITE(164663), t251541, uint32_t(5)); }); });
}
(void)f18724(TX(655), a2_98902, live3_98912, run9_98891, marta_98901, c2_98913);
if (truthy(({ Value t251543; t251543 = ({ const Value t251544 = get(a2_98902, NM(646), SITE(164664)); if (t251544.none()) goto L251542; get(t251544, NM(75), SITE(164665)); }); L251542: t251543; }))) {
{
Value f3_98963 = get(get(a2_98902, NM(646), SITE(164666)), NM(75), SITE(164667)); const Value t251547 = listOf(listed({({ const Value t251545[] = {get(get(a2_98902, NM(646), SITE(164668)), NM(0), SITE(164669))}; call(X_98909, undefined, t251545, uint32_t(1)); }), Value(({ Value t251546 = get(V3_98888, NM(33), SITE(164670)); (num(t251546) - (num(get(get(a2_98902, NM(646), SITE(164671)), NM(33), SITE(164672))) * num(k_98890))); }))})); Value wx_98964 = element(t251547, 0.0); Value wy_98965 = element(t251547, 1.0);
(void)({ const Value t251548 = glue({TX(101), Value((0.42 * num(f3_98963))), TX(76)}); set(x_98884, NM(49), t251548, SITE(164673)); t251548; });
(void)({ const Value t251549 = x_98884; ({ const Value t251550[] = {Value(0.0), Value(0.0), w_98885, h4_98886}; invoke(t251549, NM(243), SITE(164674), t251550, uint32_t(4)); }); });
(void)({ const Value t251551 = x_98884; invoke(t251551, NM(54), SITE(164675), nullptr, uint32_t(0)); });
(void)({ const Value t251552 = TX(290); set(x_98884, NM(281), t251552, SITE(164676)); t251552; });
(void)({ double t251553 = (2.9 * num(k_98890)); double t251554 = (2.1 * num(k_98890)); Value t251555 = listed({Value(120.0), Value(170.0), Value(255.0)}); f1710(x_98884, wx_98964, wy_98965, Value(t251553), Value(t251554), t251555, Value((0.42 * num(f3_98963)))); });
(void)({ Value t251556 = get(V3_98888, NM(33), SITE(164677)); double t251557 = (1.7 * num(k_98890)); double t251558 = (0.16 * num(k_98890)); Value t251559 = listed({Value(190.0), Value(216.0), Value(255.0)}); f1710(x_98884, wx_98964, t251556, Value(t251557), Value(t251558), t251559, Value((0.5 * num(f3_98963)))); });
(void)({ double t251560 = (0.5 * num(k_98890)); double t251561 = (0.5 * num(k_98890)); f1710(x_98884, wx_98964, wy_98965, Value(t251560), Value(t251561), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_98963); });
(void)({ double t251562 = (0.13 * num(k_98890)); double t251563 = (0.13 * num(k_98890)); f1710(x_98884, wx_98964, wy_98965, Value(t251562), Value(t251563), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t251564 = x_98884; invoke(t251564, NM(61), SITE(164678), nullptr, uint32_t(0)); });
{ double n3_98966 = 0.0;
for (; (n3_98966 < 3.0); (n3_98966 = (n3_98966 + 1.0))) {
{
Value u_98967 = ({ Value t251566 = get(self, NM(104), SITE(164679)); f47(t251566, 0.7, n3_98966, Value(3.0), undefined); });
(void)({ Value t251568 = add(wx_98964, Value(((0.1 * std::sin(({ double t251567 = (num(u_98967) * 7.0); (t251567 + n3_98966); }))) * num(k_98890)))); double t251569 = (num(wy_98965) - ((num(u_98967) * 0.9) * num(k_98890))); double t251570 = ((0.08 + (0.2 * num(u_98967))) * num(k_98890)); double t251571 = ((0.08 + (0.2 * num(u_98967))) * num(k_98890)); Value t251572 = listed({Value(190.0), Value(206.0), Value(222.0)}); f1710(x_98884, t251568, Value(t251569), Value(t251570), Value(t251571), t251572, Value((0.16 * (1.0 - num(u_98967))))); });
}
} }
}
}
(void)({ Value t251574; t251574 = ({ const Value t251575 = a2_98902; const Value t251576 = get(t251575, NM(947), SITE(164680)); if (t251576.none()) goto L251573; ({ const Value t251577[] = {x_98884, V3_98888, X_98909}; call(t251576, t251575, t251577, uint32_t(3)); }); }); L251573: t251574; });
for (Walk t251578(({ const Value t251579 = get(a2_98902, NM(336), SITE(164681)); truthy(t251579) ? t251579 : Value(array()); })); t251578.next();) { Value f3_98968 = t251578.now();
(void)f18725(f3_98968, p_98908, X_98909, V3_98888);
}
for (Walk t251580(men_98917); t251580.next();) { Value m3_98969 = t251580.now();
if (((!truthy(get(m3_98969, NM(88), SITE(164682))) && !less(get(m3_98969, NM(33), SITE(164683)), Value((-0.1)), 0)) && !truthy(get(m3_98969, NM(1272), SITE(164684))))) {
(void)({ const Value t251581 = self; ({ const Value t251582[] = {x_98884, m3_98969, s2_98897}; invoke(t251581, NM(1465), SITE(164685), t251582, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_98902, NM(1939), SITE(164686)))) {
(void)({ const Value t251583 = self; ({ const Value t251584[] = {c2_98913, TX(655)}; invoke(t251583, NM(3359), SITE(164687), t251584, uint32_t(2)); }); });
}
if (truthy(get(a2_98902, NM(228), SITE(164688)))) {
(void)({ const Value t251585 = self; ({ const Value t251586[] = {x_98884, V3_98888, get(a2_98902, NM(228), SITE(164689))}; invoke(t251585, NM(228), SITE(164690), t251586, uint32_t(3)); }); });
}
if (truthy(get(a2_98902, NM(2192), SITE(164691)))) {
{
const Value t251587 = listOf(get(a2_98902, NM(2192), SITE(164692))); Value q2_98970 = element(t251587, 0.0); Value b_98971 = element(t251587, 1.0); Value e_98972 = element(t251587, 2.0); Value f3_98973 = element(t251587, 3.0);
(void)({ const Value t251588 = TX(3635); set(x_98884, NM(140), t251588, SITE(164693)); t251588; });
(void)({ const double t251589 = Jmax(1.0, (0.012 * num(k_98890))); set(x_98884, NM(144), Value(t251589), SITE(164694)); t251589; });
(void)({ const Value t251590 = x_98884; invoke(t251590, NM(141), SITE(164695), nullptr, uint32_t(0)); });
(void)({ const Value t251591 = x_98884; ({ const Value t251592[] = {({ const Value t251593[] = {q2_98970}; call(X_98909, undefined, t251593, uint32_t(1)); }), Value(({ Value t251594 = get(V3_98888, NM(33), SITE(164696)); (num(t251594) - (num(b_98971) * num(k_98890))); }))}; invoke(t251591, NM(148), SITE(164697), t251592, uint32_t(2)); }); });
(void)({ const Value t251595 = x_98884; ({ const Value t251596[] = {({ const Value t251597[] = {Value((num(add(q2_98970, e_98972)) / 2.0))}; call(X_98909, undefined, t251597, uint32_t(1)); }), Value(({ double t251599 = ({ Value t251598 = get(V3_98888, NM(33), SITE(164698)); (num(t251598) - (Jmin(num(b_98971), num(f3_98973)) * num(k_98890))); }); (t251599 + (0.4 * num(k_98890))); })), ({ const Value t251600[] = {e_98972}; call(X_98909, undefined, t251600, uint32_t(1)); }), Value(({ Value t251601 = get(V3_98888, NM(33), SITE(164699)); (num(t251601) - (num(f3_98973) * num(k_98890))); }))}; invoke(t251595, NM(329), SITE(164700), t251596, uint32_t(4)); }); });
(void)({ const Value t251602 = x_98884; invoke(t251602, NM(145), SITE(164701), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_98902, NM(88), SITE(164702)))) {
{ double n3_98974 = 0.0;
for (; (n3_98974 < 2.0); (n3_98974 = (n3_98974 + 1.0))) {
{
const Value t251605 = listOf(({ Value t251604 = get(self, NM(104), SITE(164703)); f48(t251604, Value(0.5), Value(n3_98974), Value(3.0)); })); Value f3_98975 = element(t251605, 0.0);
(void)({ const Value t251606 = p_98908; ({ const Value t251607[] = {({ const Value t251608[] = {({ Value t251609 = element(get(a2_98902, NM(88), SITE(164704)), 0.0); add(t251609, Value((num(f3_98975) * 0.2))); })}; call(X_98909, undefined, t251608, uint32_t(1)); }), Value(({ Value t251611 = get(V3_98888, NM(33), SITE(164705)); (num(t251611) - (num(({ Value t251610 = element(get(a2_98902, NM(88), SITE(164706)), 1.0); add(t251610, Value((num(f3_98975) * 0.4))); })) * num(k_98890))); })), Value(function(w18742, "", 1, {f3_98975}, 2))}; invoke(t251606, NM(6), SITE(164707), t251607, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t251612 = x_98884; invoke(t251612, NM(61), SITE(164708), nullptr, uint32_t(0)); });
if (truthy(plain11_98911)) { (void)call(plain11_98911, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_98891)) {
{
double e_98977 = num(({ const Value t251613 = global(NM(39), SITE(164709)); ({ Arr* t251614 = array(3); t251614->push(Value(({ Value t251615 = get(run9_98891, NM(834), SITE(164710)); (num(t251615) - num(get(run9_98891, NM(80), SITE(164711)))); }))); t251614->push(Value(({ Value t251616 = get(run9_98891, NM(484), SITE(164712)); (num(t251616) - num(get(run9_98891, NM(834), SITE(164713)))); }))); spread(t251614, ({ const Value t251618 = ({ const Value t251617 = get(run9_98891, NM(2134), SITE(164714)); truthy(t251617) ? t251617 : Value(array()); }); ({ const Value t251619[] = {Value(function(w18743, "", 1, {run9_98891}, 2))}; invoke(t251618, NM(41), SITE(164715), t251619, uint32_t(1)); }); })); const Value t251614r = invoke(t251613, NM(259), SITE(164716), t251614->a, uint32_t(t251614->n)); keep(t251614); t251614r; }); }));
if ((e_98977 < G.BLINK_4977)) {
{
(void)({ const Value t251621 = glue({TX(16406), Value((0.9 * (1.0 - num(({ const Value t251620[] = {Value((e_98977 / G.BLINK_4977))}; call(G.clamp42_4973, undefined, t251620, uint32_t(1)); }))))), TX(76)}); set(x_98884, NM(49), t251621, SITE(164717)); t251621; });
(void)({ const Value t251622 = x_98884; ({ const Value t251623[] = {Value(0.0), Value(0.0), w_98885, h4_98886}; invoke(t251622, NM(243), SITE(164718), t251623, uint32_t(4)); }); });
}
}
}
}
Value S37_98919 = get(self, NM(1989), SITE(164719));
if (truthy(({ const Value t251625 = ({ const Value t251624 = S37_98919; !truthy(t251624) ? t251624 : Value(less(get(S37_98919, NM(104), SITE(164720)), Value(0.0), 1)); }); !truthy(t251625) ? t251625 : get(self, NM(2322), SITE(164721)); }))) {
{
Value m3_98979 = ({ const Value t251628 = ({ const Value t251626 = men_98917; ({ const Value t251627[] = {Value(function(w18744, "", 1, {S37_98919}, 2))}; invoke(t251626, NM(332), SITE(164722), t251627, uint32_t(1)); }); }); truthy(t251628) ? t251628 : made(SHAPE(73), {(equal(get(S37_98919, NM(891), SITE(164725)), TX(2785)) ? get(P14_98889, NM(426), SITE(164723)) : get(P14_98889, NM(426), SITE(164724))), Value(0.0)}); }); Value top2_98980 = (less(get(m3_98979, NM(33), SITE(164731)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_98979, NM(33), SITE(164726))) : Value((truthy(({ const Value t251633 = ({ const Value t251631 = get(m3_98979, NM(95), SITE(164727)); !truthy(t251631) ? t251631 : ({ const Value t251629 = listed({TX(4353), TX(173), TX(3790), TX(2124), TX(4355), TX(780), TX(1106)}); ({ const Value t251630[] = {get(m3_98979, NM(95), SITE(164728))}; invoke(t251629, NM(249), SITE(164729), t251630, uint32_t(1)); }); }); }); !truthy(t251633) ? t251633 : Value(({ Value t251632 = get(m3_98979, NM(93), SITE(164730)); equal(t251632, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t251648 = ({ Value t251644 = get(S37_98919, NM(60), SITE(164732)); double t251645 = (truthy(april_98910) ? ((num(w_98885) - (num(({ const Value t251634[] = {get(m3_98979, NM(0), SITE(164733))}; call(X_98909, undefined, t251634, uint32_t(1)); })) * num(z_98894))) - ox_98895) : ((num(({ const Value t251635[] = {get(m3_98979, NM(0), SITE(164734))}; call(X_98909, undefined, t251635, uint32_t(1)); })) * num(z_98894)) + ox_98895)); double t251646 = ((({ Value t251636 = get(V3_98888, NM(33), SITE(164735)); (num(t251636) - (num(top2_98980) * num(k_98890))); }) * num(z_98894)) + oy_98896); double t251647 = ({ Value t251640 = ({ const Value t251637[] = {Value((num(get(S37_98919, NM(104), SITE(164736))) * 6.0))}; call(G.clamp42_4973, undefined, t251637, uint32_t(1)); }); (num(t251640) * num(({ const Value t251638[] = {Value((({ Value t251639 = get(S37_98919, NM(64), SITE(164737)); (num(t251639) - num(get(S37_98919, NM(104), SITE(164738)))); }) * 5.0))}; call(G.clamp42_4973, undefined, t251638, uint32_t(1)); }))); }); f4605(x_98884, t251644, Value(t251645), t251646, w_98885, t251647, ({ const Value t251642 = S37_98919; Value t251641 = get(t251642, NM(271), SITE(164739)); if (!truthy(t251641)) { t251641 = ({ const Value t251643[] = {x_98884, get(S37_98919, NM(60), SITE(164741))}; call(G.wideOf_4983, undefined, t251643, uint32_t(2)); }); set(t251642, NM(271), t251641, SITE(164740)); } t251641; })); }); set(self, NM(212), t251648, SITE(164742)); t251648; });
}
}
return undefined;
}
// function 158788
Value w18777(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t251958 = get(self, NM(337), SITE(165054)); ({ const Value t251957 = Value(object()); set(t251958, NM(3845), t251957, SITE(165055)); t251957; }); });
return undefined;
}
// on10 158942
Value w18812(const Call& c) { (void)c;     Value t_99161 = c[0]; Value a2_99162 = c[1]; Value b_99163 = c[2]; 
return Value((less(t_99161, a2_99162, 3) && less(t_99161, b_99163, 0)));
}
// function 159109
Value w18843(const Call& c) { (void)c;   const Value t_99229 = c.fn->held_()[0]; const Value kick_99230 = c.fn->held_()[1];  Value p2_99249 = c[0]; 
double s2_99250 = (0.03 * std::sin((num(t_99229) * 2.4)));
(void)({ const Value t252400 = p2_99249; ({ const Value t252401[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(204), Value(0.022)}; invoke(t252400, NM(94), SITE(165476), t252401, uint32_t(6)); }); });
(void)({ const Value t252402 = p2_99249; ({ const Value t252403[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(204), Value(0.022)}; invoke(t252402, NM(94), SITE(165477), t252403, uint32_t(6)); }); });
(void)({ const Value t252404 = p2_99249; ({ const Value t252405[] = {Value(s2_99250), Value(0.3), Value(function(w18844, "", 1, {t_99229, kick_99230}, 2))}; invoke(t252404, NM(410), SITE(165478), t252405, uint32_t(3)); }); });
return undefined;
}
// function 159715
Value w18940(const Call& c) { Globals& G = *now_; (void)c;   const Value p_99477 = c.fn->held_()[0]; const Value r_99481 = c.fn->held_()[1]; const Value a2_99479 = c.fn->held_()[2]; const Value y_99480 = c.fn->held_()[3];   
(void)({ const Value t252936 = get(p_99477, NM(0), SITE(165880)); invoke(t252936, NM(141), SITE(165881), nullptr, uint32_t(0)); });
{ double i_99482 = 0.0;
for (; (i_99482 <= 28.0); (i_99482 = (i_99482 + 1.0))) {
{
double e_99483 = ({ double t252938 = (i_99482 / 28.0); (t252938 * num(G.TAU81_5043)); }); double q2_99484 = (num(r_99481) * ({ double t252939 = (1.0 + (0.12 * std::sin(num(add(Value((e_99483 * 3.0)), a2_99479))))); (t252939 + (0.07 * std::sin(((e_99483 * 5.0) + (num(r_99481) * 9.0))))); }));
(void)({ const Value t252940 = get(p_99477, NM(0), SITE(165882)); ({ const Value t252941[] = {add(a2_99479, Value((std::cos(e_99483) * q2_99484))), add(y_99480, Value(((std::sin(e_99483) * q2_99484) * 0.13)))}; invoke(t252940, NM(147), SITE(165883), t252941, uint32_t(2)); }); });
}
} }
(void)({ const Value t252942 = get(p_99477, NM(0), SITE(165884)); invoke(t252942, NM(146), SITE(165885), nullptr, uint32_t(0)); });
(void)({ const Value t252943 = TX(16511); set(get(p_99477, NM(0), SITE(165886)), NM(49), t252943, SITE(165887)); t252943; });
(void)({ const Value t252944 = get(p_99477, NM(0), SITE(165888)); invoke(t252944, NM(143), SITE(165889), nullptr, uint32_t(0)); });
return undefined;
}
// bale 159950
Value f18962(double a2_99613, double y_99614, Value p_99591, Value R3_99593) { 
(void)({ const Value t253279 = p_99591; ({ const Value t253280[] = {Value(a2_99613), Value(y_99614), Value(0.92), Value(0.46), ({ const Value t253281 = p_99591; ({ const Value t253282[] = {Value(0.0), Value((y_99614 + 0.46)), Value(0.0), Value(y_99614), listed({Value(0.0), TX(16587)}), listed({Value(1.0), TX(16588)})}; invoke(t253281, NM(201), SITE(166021), t253282, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t253279, NM(108), SITE(166022), t253280, uint32_t(7)); }); });
{ double i_99615 = 0.0;
for (; (i_99615 < 26.0); (i_99615 = (i_99615 + 1.0))) {
{
double u_99616 = ((a2_99613 + 0.05) + (num(call(R3_99593, undefined, nullptr, uint32_t(0))) * 0.74)); double v_99617 = ((y_99614 + 0.05) + (num(call(R3_99593, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t253284 = p_99591; ({ const Value t253285[] = {listed({listed({Value(u_99616), Value(v_99617)}), listed({Value((u_99616 + 0.1)), Value((v_99617 + (0.03 * (num(call(R3_99593, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(16589), Value(0.008)}; invoke(t253284, NM(168), SITE(166023), t253285, uint32_t(3)); }); });
}
} }
for (Walk t253286(listed({Value(0.26), Value(0.66)})); t253286.next();) { Value q2_99618 = t253286.now();
(void)({ const Value t253287 = p_99591; ({ const Value t253288[] = {listed({listed({add(Value(a2_99613), q2_99618), Value(y_99614)}), listed({add(Value(a2_99613), q2_99618), Value((y_99614 + 0.46))})}), TX(3924), Value(0.012)}; invoke(t253287, NM(168), SITE(166024), t253288, uint32_t(3)); }); });
}
return undefined;
}
// light 159987
Value w18965(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99634 = c[0]; 
return Value(({ Value t253294 = ({ const Value t253293[] = {get(c2_99634, NM(104), SITE(166026)), Value(0.12), Value(0.3)}; call(G.st_5048, undefined, t253293, uint32_t(3)); }); (num(t253294) * (1.0 - (0.05 * (truthy(get(c2_99634, NM(3873), SITE(166027))) ? 1.0 : 0.0)))); }));
}
// function 159993
Value w18968(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_99644 = num(c.fn->held_()[0]); const Value car3_99640 = c.fn->held_()[1]; const double door4_99646 = num(c.fn->held_()[2]); const bool sat_99647 = truthy(c.fn->held_()[3]); const Value c2_99636 = c.fn->held_()[4];  Value x_99648 = c[0]; Value k_99649 = c[1]; 
double f3_99650 = Jmax(1.0, (52.0 / num(k_99649))); double K_99651 = (num(k_99649) * f3_99650);
(void)({ const Value t253337 = x_99648; ({ const Value t253338[] = {Value(0.0), Value(((-jolt_99644) * num(k_99649)))}; invoke(t253337, NM(165), SITE(166055), t253338, uint32_t(2)); }); });
(void)({ const Value t253339 = x_99648; ({ const Value t253340[] = {Value((1.0 / f3_99650)), Value((1.0 / f3_99650))}; invoke(t253339, NM(137), SITE(166056), t253340, uint32_t(2)); }); });
(void)({ const Value t253341 = car3_99640; ({ const Value t253342[] = {x_99648, made(SHAPE(2163), {Value(function(w18969, "X", 1, {Value(K_99651)}, 2)), Value(0.0), Value(K_99651), Value((60.0 * K_99651)), Value((12.0 * K_99651))}), made(SHAPE(2611), {({ const Value t253343[] = {Value(door4_99646)}; call(G.clamp46_5045, undefined, t253343, uint32_t(1)); }), Value(sat_99647), get(c2_99636, NM(81), SITE(166057))})}; invoke(t253341, NM(279), SITE(166058), t253342, uint32_t(3)); }); });
return undefined;
}
// function 160487
Value w19040(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t254069 = Value(object()); set(self, NM(3875), t254069, SITE(166511)); t254069; });
return undefined;
}
// put 161591
Value w19173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_100515 = c[0]; 
Value say5_100516 = glue({(truthy(lengthOf(get(d_100515, NM(1997), SITE(167858)), SITE(167859))) ? add(({ const Value t255611 = ({ const Value t255609 = get(d_100515, NM(1997), SITE(167855)); ({ const Value t255610[] = {Value(function(w19174, "", 1, {d_100515}, 2))}; invoke(t255609, NM(41), SITE(167856), t255610, uint32_t(1)); }); }); ({ const Value t255612[] = {TX(2756)}; invoke(t255611, NM(42), SITE(167857), t255612, uint32_t(1)); }); }), TX(2661)) : TX(26)), TX(16837), ({ const Value t255613 = d_100515; ({ const Value t255614[] = {get(d_100515, NM(921), SITE(167860))}; invoke(t255613, NM(866), SITE(167861), t255614, uint32_t(1)); }); })});
(void)({ const Value t255615 = get(self, NM(212), SITE(167862)); ({ const Value t255616[] = {TX(4671), say5_100516}; invoke(t255615, NM(2309), SITE(167863), t255616, uint32_t(2)); }); });
if (({ Value t255620 = ({ Value t255618; t255618 = ({ const Value t255619 = get(self, NM(768), SITE(167864)); if (t255619.none()) goto L255617; get(t255619, NM(179), SITE(167865)); }); L255617: t255618; }); equal(t255620, get(d_100515, NM(179), SITE(167866))); })) {
{
(void)({ const Value t255621 = d_100515; set(self, NM(768), t255621, SITE(167867)); t255621; });
(void)({ const Value t255622 = self; invoke(t255622, NM(2224), SITE(167868), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t255623 = self; ({ const Value t255624[] = {d_100515, ({ Value t255626 = get(d_100515, NM(80), SITE(167869)); f5774(t255626, ({ const Value t255625[] = {get(d_100515, NM(1997), SITE(167870))}; call(G.slipsOf_5144, undefined, t255625, uint32_t(1)); })); }), lengthOf(get(d_100515, NM(1997), SITE(167871)), SITE(167872))}; invoke(t255623, NM(1170), SITE(167873), t255624, uint32_t(3)); }); });
return undefined;
}
// splash 162215
Value w19257(const Call& c) { (void)c;     Value p_100881 = c[0]; Value t_100882 = c[1]; Value w_100883 = c[2]; Value n3_100884 = c[3]; Value t256529 = c[4]; if (t256529.undef()) t256529 = Value(5.0); Value seed2_100885 = t256529; 
{ double i_100886 = 0.0;
for (; less(Value(i_100886), n3_100884, 0); (i_100886 = (i_100886 + 1.0))) {
{
const Value t256531 = listOf(f48(t_100882, Value(2.1), Value(i_100886), seed2_100885)); Value u_100887 = element(t256531, 0.0); Value r_100888 = element(t256531, 1.0);
(void)({ const Value t256532 = p_100881; ({ const Value t256533[] = {Value((num(({ const Value t256534[] = {Value(1.0)}; call(r_100888, undefined, t256534, uint32_t(1)); })) * num(w_100883))), Value(((-0.02) - (0.24 * num(({ const Value t256535[] = {Value(2.0)}; call(r_100888, undefined, t256535, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_100887)))), Value((0.004 + (0.012 * num(u_100887)))), Value(0.0), glue({TX(16917), Value((0.42 * (1.0 - num(u_100887)))), TX(76)}), Value(0.006)}; invoke(t256532, NM(599), SITE(168475), t256533, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 163037
Value w19387(const Call& c) { Globals& G = *now_; (void)c;   const Value u_101293 = c.fn->held_()[0];  Value p2_101296 = c[0]; 
(void)({ const Value t257572 = p2_101296; ({ const Value t257573[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t257572, NM(289), SITE(168885), t257573, uint32_t(3)); }); });
(void)({ const Value t257574[] = {p2_101296, Value(3.0)}; call(G.lying_1345, undefined, t257574, uint32_t(2)); });
(void)({ const Value t257575 = p2_101296; ({ const Value t257576[] = {Value(0.72), Value(0.0), Value(function(w19388, "", 1, {}, 2))}; invoke(t257575, NM(410), SITE(168886), t257576, uint32_t(3)); }); });
if (less(u_101293, Value(1.0), 0)) {
(void)({ const Value t257577 = p2_101296; ({ const Value t257578[] = {Value(1.0), Value(function(w19389, "", 0, {}, 2))}; invoke(t257577, NM(966), SITE(168887), t257578, uint32_t(2)); }); });
}
Value a2_101297 = ({ const Value t257579[] = {Value((-0.4)), Value(0.6), u_101293}; call(G.mix38_5174, undefined, t257579, uint32_t(3)); });
(void)({ const Value t257580 = p2_101296; ({ const Value t257581[] = {glue({TX(1626), a2_101297, TX(4290), add(a2_101297, Value(0.03)), TX(190), ({ const Value t257582[] = {Value(0.64), Value(0.6), u_101293}; call(G.mix38_5174, undefined, t257582, uint32_t(3)); }), TX(190), add(a2_101297, ({ const Value t257583[] = {Value(0.35), Value(0.22), u_101293}; call(G.mix38_5174, undefined, t257583, uint32_t(3)); })), TX(17075), ({ const Value t257584[] = {Value(0.75), Value(1.0), u_101293}; call(G.mix38_5174, undefined, t257584, uint32_t(3)); }), TX(17076), ({ const Value t257585[] = {Value(1.1), Value(1.2), u_101293}; call(G.mix38_5174, undefined, t257585, uint32_t(3)); }), TX(190), ({ const Value t257586[] = {Value(0.68), Value(0.74), u_101293}; call(G.mix38_5174, undefined, t257586, uint32_t(3)); }), TX(190), ({ const Value t257587[] = {Value(1.12), Value(1.52), u_101293}; call(G.mix38_5174, undefined, t257587, uint32_t(3)); }), TX(190), ({ const Value t257588[] = {Value(0.4), Value(0.86), u_101293}; call(G.mix38_5174, undefined, t257588, uint32_t(3)); }), TX(1879), ({ const Value t257589[] = {Value(1.14), Value(1.5), u_101293}; call(G.mix38_5174, undefined, t257589, uint32_t(3)); }), TX(190), ({ const Value t257590[] = {Value(0.2), Value(0.7), u_101293}; call(G.mix38_5174, undefined, t257590, uint32_t(3)); }), TX(17077), ({ const Value t257591[] = {Value(0.1), Value(0.4), u_101293}; call(G.mix38_5174, undefined, t257591, uint32_t(3)); }), TX(17078), ({ const Value t257592[] = {Value(0.7), Value(0.9), u_101293}; call(G.mix38_5174, undefined, t257592, uint32_t(3)); }), TX(4290), ({ const Value t257593[] = {Value(0.4), Value(0.8), u_101293}; call(G.mix38_5174, undefined, t257593, uint32_t(3)); }), TX(1699), ({ const Value t257594[] = {Value(0.2), Value(0.72), u_101293}; call(G.mix38_5174, undefined, t257594, uint32_t(3)); }), TX(4290), ({ const Value t257595[] = {Value((-0.1)), Value(0.66), u_101293}; call(G.mix38_5174, undefined, t257595, uint32_t(3)); }), TX(17079), a2_101297, TX(17080)}), TX(17081), G.INK21_5172, Value(0.02)}; invoke(t257580, NM(768), SITE(168888), t257581, uint32_t(4)); }); });
for (Walk t257596(listed({Value(0.8), Value(0.95), Value(1.05)})); t257596.next();) { Value b_101299 = t257596.now();
(void)({ const Value t257597 = p2_101296; ({ const Value t257598[] = {listed({listed({b_101299, Value(0.08)}), listed({Value((num(b_101299) - 0.03)), Value(0.5)})}), TX(17082), Value(0.015)}; invoke(t257597, NM(168), SITE(168889), t257598, uint32_t(3)); }); });
}
return undefined;
}
// van 163185
Value w19412(const Call& c) { (void)c;     Value q2_101360 = c[0]; 
return made(SHAPE(2639), {Value(9.4), Value(8.6), listed({TX(1782), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(968), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1022), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4272), Value((-11.0)), Value(0.3)})}), Value(function(w19413, "live", 2, {}, 2))});
}
// function 163199
Value w19416(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101362 = c.fn->held_()[0];  Value x_101366 = c[0]; Value k_101367 = c[1]; 
return ({ double t257821 = (num(k_101367) * 0.84); f610(x_101366, TX(968), Value(0.0), Value(0.0), Value(t257821), made(SHAPE(2668), {t_101362, Value((-1.0)), Value(function(w19417, "tint", 1, {}, 2)), Value(3.0), Value(({ double t257820 = (0.5 * num(({ const Value t257818[] = {t_101362, Value(2.2), Value(3.0)}; call(G.st3_5129, undefined, t257818, uint32_t(3)); }))); (t257820 * (1.0 - num(({ const Value t257819[] = {t_101362, Value(5.0), Value(6.0)}; call(G.st3_5129, undefined, t257819, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 163244
Value w19423(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101388 = c[0]; 
return ({ const Value t257899[] = {p2_101388, made(SHAPE(568), {TX(3687)})}; call(G.mug_1372, undefined, t257899, uint32_t(2)); });
}
// draw 163519
Value w19473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(67), SITE(169204)))) {
(void)({ const Value t258246 = self; invoke(t258246, NM(3884), SITE(169205), nullptr, uint32_t(0)); });
}
Value E2_101517 = get(self, NM(405), SITE(169206)); Value x_101518 = get(self, NM(0), SITE(169207)); Value t_101519 = ({ const Value t258247 = self; invoke(t258247, NM(921), SITE(169208), nullptr, uint32_t(0)); }); Value p_101520 = ({ const Value t258248[] = {x_101518, get(self, NM(1284), SITE(169209))}; construct(G.Pen8_5170, t258248, uint32_t(2)); }); Value at14_101521 = Value(function(w19474, "at14", 1, {p_101520, self}, 2));
(void)({ const Value t258249 = x_101518; ({ const Value t258250[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t258249, NM(1021), SITE(169210), t258250, uint32_t(6)); }); });
(void)({ const Value t258251 = x_101518; ({ const Value t258252[] = {get(self, NM(67), SITE(169211)), Value(0.0), Value(0.0)}; invoke(t258251, NM(164), SITE(169212), t258252, uint32_t(3)); }); });
(void)({ const Value t258253[] = {Value(function(w19475, "", 1, {E2_101517, t_101519}, 2))}; call(at14_101521, undefined, t258253, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(614), SITE(169213)), NM(527), SITE(169214)), SITE(169215)))) {
(void)({ const Value t258254[] = {Value(function(w19476, "", 1, {self}, 2))}; call(at14_101521, undefined, t258254, uint32_t(1)); });
}
if (truthy(get(E2_101517, NM(700), SITE(169216)))) {
(void)({ const Value t258255 = self; ({ const Value t258256[] = {get(self, NM(241), SITE(169217)), ({ const Value t258257 = E2_101517; ({ const Value t258258[] = {t_101519}; invoke(t258257, NM(700), SITE(169218), t258258, uint32_t(1)); }); })}; invoke(t258255, NM(225), SITE(169219), t258256, uint32_t(2)); }); });
}
(void)({ const Value t258259 = TX(1850); set(x_101518, NM(281), t258259, SITE(169220)); t258259; });
(void)({ const Value t258260 = x_101518; ({ const Value t258261[] = {get(self, NM(241), SITE(169221)), Value(0.0), Value(0.0)}; invoke(t258260, NM(164), SITE(169222), t258261, uint32_t(3)); }); });
(void)({ const Value t258262 = TX(99); set(x_101518, NM(281), t258262, SITE(169223)); t258262; });
if (truthy(get(E2_101517, NM(459), SITE(169224)))) {
(void)({ const Value t258263[] = {Value(function(w19477, "", 1, {E2_101517, t_101519}, 2))}; call(at14_101521, undefined, t258263, uint32_t(1)); });
}
return undefined;
}
// back 164415
Value w19594(const Call& c) { Globals& G = *now_; (void)c;     Value p_101923 = c[0]; Value w_101924 = c[1]; Value h4_101925 = c[2]; 
(void)({ const Value t259234[] = {p_101923, w_101924, h4_101925, TX(17273), TX(17351)}; call(G.night10_5191, undefined, t259234, uint32_t(5)); });
(void)({ const Value t259235[] = {p_101923, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5235, undefined, t259235, uint32_t(4)); });
(void)({ const Value t259236[] = {p_101923, w_101924, Value(0.7)}; call(G.hills4_5233, undefined, t259236, uint32_t(3)); });
(void)({ const Value t259237[] = {p_101923, w_101924, Value(0.6)}; call(G.trees2_5234, undefined, t259237, uint32_t(3)); });
(void)({ const Value t259238 = p_101923; ({ const Value t259239[] = {Value((-0.1)), Value(0.2), add(w_101924, Value(0.2)), Value(0.46), TX(16939), Value(0.0)}; invoke(t259238, NM(108), SITE(169684), t259239, uint32_t(6)); }); });
(void)({ const Value t259240[] = {p_101923, w_101924, Value(0.22), TX(17352), TX(17353), Value(50.0)}; call(G.grass2_5232, undefined, t259240, uint32_t(6)); });
(void)({ const Value t259241[] = {p_101923, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(841), {Value(1.0)})}; call(G.tower5_5244, undefined, t259241, uint32_t(5)); });
(void)({ const Value t259242 = p_101923; ({ const Value t259243[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1619), Value(0.07)}; invoke(t259242, NM(223), SITE(169685), t259243, uint32_t(3)); }); });
(void)({ const Value t259244 = p_101923; ({ const Value t259245[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1619), Value(0.07)}; invoke(t259244, NM(223), SITE(169686), t259245, uint32_t(3)); }); });
(void)({ const Value t259246 = p_101923; ({ const Value t259247[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5389), G.INK22_5224, Value(0.04)}; invoke(t259246, NM(108), SITE(169687), t259247, uint32_t(7)); }); });
(void)({ const Value t259248 = p_101923; ({ const Value t259249[] = {TX(17354), Value(3.5), Value(2.66), Value(0.12), TX(4019), TX(35), Value(600.0)}; invoke(t259248, NM(104), SITE(169688), t259249, uint32_t(7)); }); });
(void)({ const Value t259250 = p_101923; ({ const Value t259251[] = {TX(17355), Value(4.25), Value(2.1), Value(0.52), TX(17356), TX(34), Value(600.0)}; invoke(t259250, NM(104), SITE(169689), t259251, uint32_t(7)); }); });
return undefined;
}
// mick 164437
Value w19598(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t259260[] = {Value(false)}; call(G.SHED_5256, undefined, t259260, uint32_t(1)); });
}
// function 165067
Value w19704(const Call& c) { (void)c;   const Value t_102205 = c.fn->held_()[0];  Value p2_102210 = c[0]; 
return ({ const Value t260064 = p2_102210; ({ const Value t260065[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2731), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_102205) * 40.0))})}; invoke(t260064, NM(912), SITE(170037), t260065, uint32_t(5)); }); });
}
// function 165491
Value w19799(const Call& c) { Globals& G = *now_; (void)c;     Value p_102505 = c[0]; Value w_102506 = c[1]; Value h4_102507 = c[2]; 
(void)({ const Value t260793 = p_102505; ({ const Value t260794[] = {Value((-0.1)), Value((-0.1)), add(w_102506, Value(0.2)), add(h4_102507, Value(0.2)), TX(4474), Value(0.0)}; invoke(t260793, NM(108), SITE(170381), t260794, uint32_t(6)); }); });
{ double i_102508 = 0.0;
for (; (i_102508 < 7.0); (i_102508 = (i_102508 + 1.0))) {
(void)({ const Value t260796 = p_102505; ({ const Value t260797[] = {listed({listed({Value((0.12 * i_102508)), add(h4_102507, Value(0.1))}), listed({Value(({ double t260799 = ((0.12 * i_102508) - 0.1); (t260799 + (0.06 * num(({ const Value t260798[] = {Value(i_102508), Value(1.0)}; call(G.hash_29, undefined, t260798, uint32_t(2)); })))); })), Value((-0.1))})}), TX(17612), Value(0.006)}; invoke(t260796, NM(168), SITE(170382), t260797, uint32_t(3)); }); });
} }
return undefined;
}
// h3 166202
Value w19928(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102849 = c[0]; 
return ({ const Value t261776 = ({ const Value t261773[] = {({ const Value t261774[] = {Value(toStr(({ const Value t261775 = s2_102849; !t261775.none() ? t261775 : TX(26); })))}; call(G.inUnits_5295, undefined, t261774, uint32_t(1)); })}; call(G.perGal_5296, undefined, t261773, uint32_t(1)); }); ({ const Value t261777[] = {regex(TX(13622), "g"), Value(function(w19929, "", 1, {}, 2))}; invoke(t261776, NM(1516), SITE(171155), t261777, uint32_t(2)); }); });
}
// function 166508
Value w19972(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_102910 = c[0]; 
return Value(({ Value t262190 = get(c2_102910, NM(1), SITE(171586)); equal(t262190, get(self, NM(81), SITE(171587))); }));
}
// folded 166687
Value w20009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102990 = c[0]; Value title_102991 = c[1]; Value right_102992 = c[2]; Value note2_102993 = c[3]; Value inside12_102994 = c[4]; Value bare6_102995 = c[5]; 
Value on13_102996 = element(get(self, NM(1797), SITE(171962)), id_102990);
return glue({(truthy(bare6_102995) ? TX(26) : TX(17806)), TX(17807), id_102990, TX(17808), Value(!!truthy(on13_102996)), TX(17695), ({ const Value t262492[] = {title_102991}; call(G.h3_5297, undefined, t262492, uint32_t(1)); }), TX(16697), ({ const Value t262493[] = {right_102992}; call(G.h3_5297, undefined, t262493, uint32_t(1)); }), TX(17809), (truthy(on13_102996) ? TX(4649) : TX(4648)), TX(17810), (truthy(note2_102993) ? glue({TX(17716), ({ const Value t262494[] = {note2_102993}; call(G.h3_5297, undefined, t262494, uint32_t(1)); }), TX(17702)}) : TX(26)), TX(4687), (truthy(on13_102996) ? glue({TX(17811), call(inside12_102994, undefined, nullptr, uint32_t(0)), TX(4638)}) : TX(26)), (truthy(bare6_102995) ? TX(26) : TX(4638))});
}
// info 166706
Value w20018(const Call& c) { (void)c;   const Value all6_103009 = c.fn->held_()[0];  Value i_103013 = c[0]; 
return ({ const Value t262536 = all6_103009; ({ const Value t262537[] = {Value(function(w20019, "", 1, {i_103013}, 2))}; invoke(t262536, NM(332), SITE(171993), t262537, uint32_t(1)); }); });
}
// known 166788
Value w20061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(64), SITE(172335)), NM(1862), SITE(172336)), NM(1433), SITE(172337)), Value(0.0), 1));
}
// function 166828
Value w20079(const Call& c) { (void)c;     Value l_103156 = c[0]; 
return Value(equal(get(l_103156, NM(1001), SITE(172460)), TX(2928)));
}
// function 166843
Value w20094(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_103176 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_103180 = c[0]; 
return glue({(truthy(({ const bool t263049 = ({ Value t263048 = get(l_103180, NM(33), SITE(172525)); !equal(t263048, y_103176->v); }); !t263049 ? Value(t263049) : (y_103176->v = get(l_103180, NM(33), SITE(172526))); })) ? glue({TX(17947), get(l_103180, NM(33), SITE(172524)), TX(4638)}) : TX(26)), TX(17948), get(l_103180, NM(117), SITE(172527)), TX(17949), get(l_103180, NM(30), SITE(172528)), TX(17950), ({ const Value t263050[] = {get(l_103180, NM(104), SITE(172529))}; call(G.h3_5297, undefined, t263050, uint32_t(1)); }), ({ const Value t263054 = ({ const Value t263052 = ({ const Value t263051[] = {get(get(self, NM(3402), SITE(172530)), NM(1498), SITE(172531)), get(self, NM(64), SITE(172532)), l_103180}; call(G.kept15_5042, undefined, t263051, uint32_t(3)); }); ({ const Value t263053[] = {Value(function(w20095, "", 1, {self}, 2))}; invoke(t263052, NM(41), SITE(172533), t263053, uint32_t(1)); }); }); ({ const Value t263055[] = {TX(26)}; invoke(t263054, NM(42), SITE(172534), t263055, uint32_t(1)); }); }), TX(17851)});
}
// function 166901
Value w20112(const Call& c) { (void)c;      
return Value(array());
}
// lampUp 167772
Value w20192(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t263746 = 0.0; set(G.lamps2_5405, NM(407), Value(t263746), SITE(173157)); t263746; });
return undefined;
}
// keyDown 167807
Value w20195(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5416 = ({ const Value t263773 = global(NM(1010), SITE(173186)); invoke(t263773, NM(921), SITE(173187), nullptr, uint32_t(0)); }));
Value t_103312 = get(G.host3_5313, NM(921), SITE(173188));
(void)({ const Value t263774[] = {G.keyT_5414}; call(global(NM(1196), SITE(173189)), undefined, t263774, uint32_t(1)); });
(void)(G.keyT_5414 = Value(0.0));
if ((less(get(t_103312, NM(1840), SITE(173190)), Value(0.0), 2) && !truthy(get(G.S36_5332, NM(2253), SITE(173191))))) {
{
(void)(G.keyIs_5415 = TX(26));
bool st4_103313 = equal(get(G.S36_5332, NM(1001), SITE(173192)), TX(15));
if ((!st4_103313 || less(get(get(G.S36_5332, NM(2279), SITE(173193)), NM(2280), SITE(173194)), Value(1.0), 1))) {
(void)f5819();
}
if (st4_103313) {
(void)f5839();
}
return undefined;
}
}
(void)(G.keyIs_5415 = (!less(get(t_103312, NM(1379), SITE(173196)), Value(0.0), 1) ? TX(2400) : (less(get(t_103312, NM(2273), SITE(173195)), Value(0.0), 1) ? TX(3125) : TX(2649))));
if (equal(G.keyIs_5415, TX(2400))) {
{
(void)({ const Value t263775[] = {Value(true)}; call(G.power_5420, undefined, t263775, uint32_t(1)); });
if (truthy(call(G.easy_5429, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t263776[] = {Value(true)}; call(G.crank6_5427, undefined, t263776, uint32_t(1)); });
} else {
(void)(G.keyT_5414 = ({ const Value t263777[] = {Value(function(w20196, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1012), SITE(173197)), undefined, t263777, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5415, TX(2649))) {
{
if (truthy(G.cranking_5426)) {
return undefined;
}
(void)(G.keyT_5414 = (truthy(call(G.easy_5429, undefined, nullptr, uint32_t(0))) ? ({ const Value t263778[] = {Value(function(w20197, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1012), SITE(173198)), undefined, t263778, uint32_t(2)); }) : ({ const Value t263779[] = {Value(function(w20198, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1012), SITE(173199)), undefined, t263779, uint32_t(2)); })));
}
} else {
if (less(get(t_103312, NM(1798), SITE(173200)), Value(3.0), 0)) {
(void)({ const Value t263780[] = {Value(false)}; call(G.power_5420, undefined, t263780, uint32_t(1)); });
} else {
(void)(G.keyT_5414 = ({ const Value t263781[] = {Value(function(w20199, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1012), SITE(173201)), undefined, t263781, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 167837
Value w20199(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5414 = Value(0.0));
(void)({ const Value t263785[] = {Value(false)}; call(G.power_5420, undefined, t263785, uint32_t(1)); });
return undefined;
}
// function 168243
Value w20292(const Call& c) { Globals& G = *now_; (void)c;     Value k_103405 = c[0]; 
return glue({({ const Value t264207 = ({ Value t264205; t264205 = ({ const Value t264206 = element(G.SAY2_3142, k_103405); if (t264206.none()) goto L264204; element(t264206, 0.0); }); L264204: t264205; }); truthy(t264207) ? t264207 : TX(26); }), TX(2664), ({ Value t264211 = ({ const Value t264208 = element(get(element(G.SITES_3152, k_103405), NM(18), SITE(173624)), 0.0); invoke(t264208, NM(1930), SITE(173625), nullptr, uint32_t(0)); }); add(t264211, ({ const Value t264209 = get(element(G.SITES_3152, k_103405), NM(18), SITE(173626)); ({ const Value t264210[] = {Value(1.0)}; invoke(t264209, NM(197), SITE(173627), t264210, uint32_t(1)); }); })); }), (truthy(({ const Value t264212 = element(G.LANDOF_5334, k_103405); truthy(t264212) ? t264212 : get(element(G.SITES_3152, k_103405), NM(63), SITE(173628)); })) ? TX(26) : TX(18192))});
}
// function 168257
Value w20304(const Call& c) { (void)c;   const Value sd_103414 = c.fn->held_()[0];  const Value t264291 = listOf(c[0]); Value k_103418 = element(t264291, 0.0); Value n3_103419 = element(t264291, 1.0); 
return glue({TX(18294), k_103418, TX(4686), (truthy(({ const Value t264292 = sd_103414; ({ const Value t264293[] = {k_103418}; invoke(t264292, NM(249), SITE(173725), t264293, uint32_t(1)); }); })) ? TX(2400) : TX(26)), TX(13696), ({ const Value t264294 = sd_103414; ({ const Value t264295[] = {k_103418}; invoke(t264294, NM(249), SITE(173726), t264295, uint32_t(1)); }); }), TX(4652), n3_103419, TX(4687)});
}
// function 168363
Value w20343(const Call& c) { Globals& G = *now_; (void)c;     Value k_103477 = c[0]; 
return ({ const Value t264515 = ({ const Value t264512 = G.SKYSET_5499; ({ const Value t264513[] = {k_103477}; invoke(t264512, NM(249), SITE(173880), t264513, uint32_t(1)); }); }); truthy(t264515) ? t264515 : Value(({ Value t264514 = element(get(G.tour_5510, NM(162), SITE(173881)), k_103477); equal(t264514, element(G.TOUR_4327, k_103477)); })); });
}
// race 168366
Value w20348(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S36_5332, NM(312), SITE(173890)), Value(2.0)) && !truthy(get(G.S36_5332, NM(1716), SITE(173891)))) && equal(get(G.S36_5332, NM(1732), SITE(173892)), TX(4600))) && equal(get(G.S36_5332, NM(2298), SITE(173893)), Value(1.0))) && !truthy(get(G.S36_5332, NM(1707), SITE(173894)))));
}
// function 168963
Value w20470(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5453, undefined, nullptr, uint32_t(0));
}
// function 169766
Value w20524(const Call& c) { Globals& G = *now_; (void)c;   const Value e_103634 = c.fn->held_()[0];   
return ({ const Value t265287[] = {get(e_103634, NM(607), SITE(174594))}; call(G.take2_5571, undefined, t265287, uint32_t(1)); });
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f7, "roadshape.js:69 surfaces"},
{(const void*)w364, "road.js:51 function"},
{(const void*)f378, "road.js:181 put6"},
{(const void*)f443, "roadcars.js:94 ink"},
{(const void*)w569, "figure.js:200 ratchet"},
{(const void*)w584, "figure.js:201 flute"},
{(const void*)w611, "fauna.js:138 R3"},
{(const void*)f634, "fauna.js:194 hump2"},
{(const void*)w645, "fauna.js:218 function"},
{(const void*)f803, "restplace.js:23 run9"},
{(const void*)f809, "restplace.js:38 stay"},
{(const void*)f846, "restplace.js:81 playground"},
{(const void*)w893, "stationlocal.js:70 function"},
{(const void*)g1096, "stationwild.js:31 function"}, {(const void*)w1096, "stationwild.js:31 function"},
{(const void*)g1097, "stationwild.js:31 function"}, {(const void*)w1097, "stationwild.js:31 function"},
{(const void*)w1272, "stationrest.js:74 function"},
{(const void*)g1347, "stationmoon.js:13 function"}, {(const void*)w1347, "stationmoon.js:13 function"},
{(const void*)f1490, "bodylight.js:16 shape3"},
{(const void*)f1548, "carart.js:1235 f3"},
{(const void*)f1557, "carart.js:1240 spokes"},
{(const void*)w1645, "carart.js:1463 function"},
{(const void*)f1759, "roadcut.js:35 list4"},
{(const void*)f1896, "light.js:119 mul"},
{(const void*)w1900, "light.js:121 function"},
{(const void*)f1940, "roadview.js:247 lane_"},
{(const void*)f2042, "roadview.js:501 looks"}, {(const void*)w2042, "roadview.js:501 looks"},
{(const void*)f2080, "roadview.js:589 strip5"},
{(const void*)f2159, "roadview.js:164 part"},
{(const void*)f2231, "roadview.js:294 part_"},
{(const void*)w2246, "roadview.js:558 function"},
{(const void*)f2307, "alpsland.js:42 long3"},
{(const void*)f2390, "nevadaland.js:47 at14"},
{(const void*)w2437, "nevadaland.js:136 function"},
{(const void*)f2540, "africalittles.js:102 eyes"},
{(const void*)w2592, "stalls.js:30 function"},
{(const void*)w2611, "africamarket.js:64 function"},
{(const void*)w2615, "africamarket.js:67 function"},
{(const void*)f2729, "asiaplaces.js:78 either3"},
{(const void*)f2963, "mooncity.js:29 towers"},
{(const void*)w3029, "mooncity.js:110 function"},
{(const void*)f3122, "mooncity.js:212 cut3"},
{(const void*)f3190, "moonlockview.js:67 G15"},
{(const void*)w3232, "moonrest.js:16 function"},
{(const void*)w3324, "japankit.js:170 function"},
{(const void*)f3354, "japantokyo.js:71 redtower"},
{(const void*)w3399, "japantokyo.js:161 function"},
{(const void*)w3433, "japantokyo.js:202 function"},
{(const void*)f3496, "japansights.js:44 tunnelmouth"}, {(const void*)w3496, "japansights.js:44 tunnelmouth"},
{(const void*)f3586, "stamps.js:57 walls"},
{(const void*)f3622, "coarse.js:75 sh3"},
{(const void*)f3625, "coarse.js:80 at14"},
{(const void*)f3712, "fans.js:65 frameOf"},
{(const void*)f3772, "mend.js:17 over21"},
{(const void*)w3925, "form3.js:158 function"},
{(const void*)w3926, "form3.js:168 function"},
{(const void*)w3936, "form3.js:180 function"},
{(const void*)f4016, "meet.js:7 meet"}, {(const void*)w4016, "meet.js:7 meet"},
{(const void*)w4039, "meet.js:44 function"},
{(const void*)f4041, "meet.js:61 disc"},
{(const void*)w4138, "cliffs.js:8 function"},
{(const void*)w4173, "skin.js:11 function"},
{(const void*)w4216, "solid.js:8 function"},
{(const void*)w4287, "solid.js:60 function"},
{(const void*)w4331, "solid.js:78 function"},
{(const void*)w4344, "solid.js:92 function"},
{(const void*)w4651, "builder.js:113 function"},
{(const void*)w4755, "story.js:572 function"},
{(const void*)f4812, "career.js:308 age"},
{(const void*)w4850, "career.js:396 function"},
{(const void*)w4895, "career.js:681 function"},
{(const void*)w4998, "career.js:876 function"},
{(const void*)w5064, "shoprudy.js:39 function"},
{(const void*)f5104, "shopmarta.js:16 hang2"},
{(const void*)w5210, "shopollie.js:131 function"},
{(const void*)w5330, "shophome.js:69 function"},
{(const void*)w5446, "shopshed.js:226 fx"},
{(const void*)w5484, "shopshed.js:263 function"},
{(const void*)w5512, "shopshed.js:285 view"},
{(const void*)w5560, "shopacts.js:23 function"},
{(const void*)w5612, "shopacts.js:91 function"},
{(const void*)w5680, "shopdeal.js:26 function"},
{(const void*)f5696, "shopdeal.js:84 hand2"},
{(const void*)w5724, "shopbig.js:12 function"},
{(const void*)f5772, "shopfilm.js:59 keep2"},
{(const void*)f5812, "main.js:57 applyCar"}, {(const void*)w5812, "main.js:57 applyCar"},
{(const void*)w5955, "ready.js:10 function"},
{(const void*)w6251, "dials2.js:280 live"},
{(const void*)f6367, "dials.js:82 shape11"},
{(const void*)w6392, "dials.js:139 live"},
{(const void*)w6406, "dials.js:171 pos"},
{(const void*)w6433, "dials.js:248 live"},
{(const void*)w6458, "dials.js:303 back"},
{(const void*)w6467, "dials.js:323 function"},
{(const void*)w6468, "dials.js:328 rowOf"},
{(const void*)w6624, "form.js:6 see"},
{(const void*)w6645, "form.js:44 transform"},
{(const void*)w6693, "germanyview.js:27 winevillage"},
{(const void*)w6714, "germanyview.js:87 ground"},
{(const void*)w6867, "alpsview.js:73 function"},
{(const void*)w6992, "germanysights.js:114 manor"},
{(const void*)w7040, "germanyland.js:28 function"},
{(const void*)w7080, "germanyland.js:78 function"},
{(const void*)w7187, "germanylittles.js:105 bonfire"},
{(const void*)w7204, "europe.js:23 birch"},
{(const void*)w7280, "roadhorn.js:28 step"},
{(const void*)w7304, "roadfast.js:9 function"},
{(const void*)w7379, "roadclose.js:76 do"},
{(const void*)w7432, "roadroom.js:57 m3"},
{(const void*)w7504, "traffic.js:57 step"},
{(const void*)w7522, "massif.js:11 at"},
{(const void*)w7567, "figure.js:50 lie"},
{(const void*)w7582, "figure.js:65 harp"},
{(const void*)w7596, "figure.js:79 shove"},
{(const void*)w7611, "figure.js:94 read"},
{(const void*)w7677, "fauna.js:118 function"},
{(const void*)w7701, "wildkin.js:139 iguana"},
{(const void*)w7953, "stationrest.js:31 function"},
{(const void*)g7982, "stationplays.js:80 function"}, {(const void*)w7982, "stationplays.js:80 function"},
{(const void*)g7993, "stationplays.js:86 roll4"}, {(const void*)w7993, "stationplays.js:86 roll4"},
{(const void*)g8058, "stationplays.js:124 function"}, {(const void*)w8058, "stationplays.js:124 function"},
{(const void*)w8162, "stationlife.js:150 clear"},
{(const void*)w8179, "stationlife.js:174 function"},
{(const void*)w8223, "stationlife.js:217 at14"},
{(const void*)w8274, "stationlife.js:256 cone"},
{(const void*)w8320, "roadsky.js:73 propeller"},
{(const void*)w8336, "roadherd.js:15 constructor"},
{(const void*)w8349, "roadherd.js:40 soon2"},
{(const void*)w8359, "roadherd.js:63 function"},
{(const void*)w8409, "paint.js:94 wear2"},
{(const void*)w8430, "carart.js:1265 kitOf2"},
{(const void*)w8495, "shopthings.js:1 box"},
{(const void*)w8503, "shopthings.js:1 clutch"},
{(const void*)w8543, "shopthings.js:1 wallfan"},
{(const void*)w8605, "roadage.js:104 function"},
{(const void*)w8687, "cloudpaint.js:157 fog"},
{(const void*)w8696, "cloudpaint.js:169 function"},
{(const void*)w8741, "clouds.js:175 heavenOf"},
{(const void*)w8791, "wild.js:39 launch"},
{(const void*)w8831, "wild.js:102 dress"},
{(const void*)w8966, "shopthings.js:68 fires"},
{(const void*)w9040, "shopwrecks.js:8 function"},
{(const void*)w9054, "shopwrecks.js:71 function"},
{(const void*)w9099, "roaddust.js:6 clamp9"},
{(const void*)w9121, "roadpaint.js:13 tarCol"},
{(const void*)w9204, "roadview.js:94 function"},
{(const void*)w9209, "roadview.js:104 boulder"},
{(const void*)w9330, "alpsvillage.js:16 function"},
{(const void*)w9413, "alpsregions.js:5 warm4"},
{(const void*)w9449, "alpslittles.js:9 Pk"},
{(const void*)w9515, "alps.js:65 dwarf"},
{(const void*)w9660, "nevadaview.js:286 stall"},
{(const void*)w9728, "nevadaland.js:72 function"},
{(const void*)w9749, "nevadaland.js:140 greatsOf"},
{(const void*)w9824, "nevadasights.js:17 function"},
{(const void*)w9831, "nevadasights.js:22 function"},
{(const void*)w10001, "nevadalittles.js:62 weaver"},
{(const void*)w10039, "nevadalittles.js:107 swimmers"},
{(const void*)w10047, "nevadalittles.js:117 snowshoes"},
{(const void*)w10188, "nevada.js:52 species"},
{(const void*)w10252, "africaplants.js:32 quiver"},
{(const void*)w10353, "africalittles.js:79 weddingtaxi"},
{(const void*)w10368, "africalittles.js:95 nestpole"},
{(const void*)w10377, "africaview.js:6 wide2"},
{(const void*)w10433, "africaview.js:59 pitch"},
{(const void*)w10541, "africamarket.js:33 function"},
{(const void*)w10552, "africamarket.js:43 lanterns"},
{(const void*)w10570, "africamarket.js:83 function"},
{(const void*)w10721, "asiaview.js:361 netmenders"},
{(const void*)w10823, "asiaplaces.js:214 monkeybridge"},
{(const void*)w10847, "asiaplaces.js:247 foodcarts"},
{(const void*)f10878, "africaplaces.js:90 band5"},
{(const void*)w10940, "africaplaces.js:180 function"},
{(const void*)w10974, "africaplaces.js:229 woolmules"},
{(const void*)w11038, "africa.js:155 species"},
{(const void*)w11061, "asiabazaar.js:19 fish"},
{(const void*)w11094, "asiabazaar.js:54 stalls"},
{(const void*)w11102, "asiabazaar.js:61 tree2"},
{(const void*)w11139, "asia.js:36 species"},
{(const void*)w11176, "floridaview.js:17 tint"},
{(const void*)w11272, "floridaview.js:211 conchbar"},
{(const void*)w11296, "floridaview.js:239 function"},
{(const void*)f11455, "floridaplaces.js:209 D9"},
{(const void*)w11561, "floridacity.js:26 fair2"},
{(const void*)w11580, "florida.js:7 N32"},
{(const void*)w11603, "florida.js:58 species"},
{(const void*)w11631, "florida.js:108 species"},
{(const void*)w11643, "moonlock.js:12 function"},
{(const void*)w11670, "moonplace.js:28 hallAt"},
{(const void*)w11704, "moonstamp.js:54 slab"},
{(const void*)f11713, "moonstamp.js:60 L3"},
{(const void*)w11738, "moontown.js:11 charHall"},
{(const void*)w11740, "moontown.js:13 dim"},
{(const void*)w11744, "moontown.js:16 tiles2"},
{(const void*)w11871, "mooncity.js:123 look"},
{(const void*)w11956, "moonlockview.js:122 lockHull"},
{(const void*)w12021, "moonrest.js:9 function"},
{(const void*)w12054, "dreamview.js:109 massdriver"},
{(const void*)w12106, "dream.js:14 polar"},
{(const void*)w12156, "japankit.js:61 roof2"},
{(const void*)w12226, "japantokyo.js:45 roofOf"},
{(const void*)w12324, "japanplaces.js:56 onsenhotel"},
{(const void*)w12418, "japanlittles.js:69 scarecrow"},
{(const void*)w12431, "japanlittles.js:81 function"},
{(const void*)w12447, "japanlittles.js:96 nobori"},
{(const void*)w12498, "japanlittles.js:148 shovellers"},
{(const void*)f12515, "japancars.js:39 mat5"},
{(const void*)w12523, "japanview.js:23 S12"},
{(const void*)w12853, "sites.js:229 function"},
{(const void*)w12866, "sites.js:256 function"},
{(const void*)f12919, "close.js:19 P14"},
{(const void*)w12960, "moon.js:39 sheet"},
{(const void*)f12963, "moon.js:43 F6"}, {(const void*)w12963, "moon.js:43 F6"},
{(const void*)w13040, "moon.js:102 function"},
{(const void*)w13082, "moon.js:138 ground"},
{(const void*)w13089, "moon.js:140 function"},
{(const void*)w13167, "moon.js:178 look"},
{(const void*)w13292, "loose.js:23 aside2"},
{(const void*)w13463, "scene.js:112 function"},
{(const void*)w13624, "sky.js:30 size"},
{(const void*)f13636, "sky.js:65 hi"},
{(const void*)w13690, "traffic.js:8 pp"},
{(const void*)w13716, "traffic.js:75 nose"},
{(const void*)w13723, "traffic.js:88 nose"},
{(const void*)w13787, "traffic.js:226 first"},
{(const void*)w13867, "traffic.js:348 LOG"},
{(const void*)w13927, "traffic.js:465 nose"},
{(const void*)w14000, "traffic.js:588 function"},
{(const void*)f14133, "eight.js:509 q2"},
{(const void*)w14246, "young.js:605 rear"},
{(const void*)w14325, "street.js:464 dash"},
{(const void*)w14338, "icons.js:3 function"},
{(const void*)w14366, "icons.js:139 front"},
{(const void*)w14367, "icons.js:157 bonnet"},
{(const void*)w14410, "icons.js:652 draw"},
{(const void*)w14484, "cars2.js:148 rear"},
{(const void*)w14584, "hoods.js:73 draw"},
{(const void*)w14848, "others.js:45 function"},
{(const void*)w14909, "view.js:44 function"},
{(const void*)w14943, "view.js:82 function"},
{(const void*)w14984, "clocks.js:22 v"},
{(const void*)w15025, "clocks.js:206 norm2"},
{(const void*)w15060, "clocks.js:259 dial"},
{(const void*)w15142, "young.js:39 door"},
{(const void*)w15188, "icons.js:28 door"},
{(const void*)w15298, "scene.js:87 function"},
{(const void*)w15319, "scene.js:138 grab"},
{(const void*)w15324, "scene.js:143 hop"},
{(const void*)w15373, "scene.js:300 event"},
{(const void*)f15436, "scene.js:585 X"},
{(const void*)w15527, "ride.js:19 full"},
{(const void*)w15725, "crowd.js:140 function"},
{(const void*)w15746, "crowd.js:217 function"},
{(const void*)w15870, "surroundlife.js:72 function"},
{(const void*)w16030, "surroundlife.js:212 function"},
{(const void*)w16163, "surround.js:163 function"},
{(const void*)w16232, "surround.js:252 function"},
{(const void*)w16312, "station.js:137 recall"},
{(const void*)w16469, "announcer.js:98 duo"},
{(const void*)w16576, "venue.js:48 seen"},
{(const void*)w16582, "venue.js:52 wires"},
{(const void*)w16593, "venue.js:71 back"},
{(const void*)f16659, "venue.js:157 ink"}, {(const void*)w16659, "venue.js:157 ink"},
{(const void*)w16710, "tour.js:19 today"},
{(const void*)w16743, "tour.js:67 walk"},
{(const void*)w16894, "story.js:61 lines"},
{(const void*)w16901, "story.js:78 ask"},
{(const void*)w17032, "story.js:312 lines"},
{(const void*)w17141, "story.js:515 function"},
{(const void*)w17260, "career.js:306 spell2"},
{(const void*)w17300, "career.js:458 text"},
{(const void*)w17324, "career.js:465 title"},
{(const void*)w17444, "career.js:584 function"},
{(const void*)w17598, "career.js:950 function"},
{(const void*)w17714, "careerrun.js:79 function"},
{(const void*)w17942, "shopollie.js:81 function"},
{(const void*)w18006, "shopollie.js:148 function"},
{(const void*)w18042, "shopollie.js:183 function"},
{(const void*)w18082, "shophome.js:1 host"},
{(const void*)w18160, "shophome.js:25 function"},
{(const void*)w18214, "shophome.js:95 function"},
{(const void*)w18243, "shophome.js:131 function"},
{(const void*)w18274, "shophome.js:144 function"},
{(const void*)w18388, "shopshed.js:154 ghost"},
{(const void*)w18513, "shoplife.js:35 at"},
{(const void*)w18565, "shoplife.js:52 function"},
{(const void*)w18722, "shop.js:79 paint"},
{(const void*)w18777, "shopview.js:18 function"},
{(const void*)w18812, "shopdeal.js:6 on10"},
{(const void*)w18843, "shopdeal.js:55 function"},
{(const void*)w18940, "firstplaces.js:17 function"},
{(const void*)f18962, "firstplaces.js:69 bale"},
{(const void*)w18965, "firstplaces.js:76 light"},
{(const void*)w18968, "firstplaces.js:80 function"},
{(const void*)w19040, "firstevening.js:40 function"},
{(const void*)w19173, "tin.js:69 put"},
{(const void*)w19257, "weekcard.js:29 splash"},
{(const void*)w19387, "weekcard.js:140 function"},
{(const void*)w19412, "weekcard.js:162 van"},
{(const void*)w19416, "weekcard.js:163 function"},
{(const void*)w19423, "weekcard.js:168 function"},
{(const void*)w19473, "weekcard.js:206 draw"},
{(const void*)w19594, "storyart.js:99 back"},
{(const void*)w19598, "storyart.js:101 mick"},
{(const void*)w19704, "storyart.js:157 function"},
{(const void*)w19799, "storyart.js:192 function"},
{(const void*)w19928, "careerview.js:14 h3"},
{(const void*)w19972, "careerview.js:111 function"},
{(const void*)w20009, "careerview.js:160 folded"},
{(const void*)w20018, "careerview.js:168 info"},
{(const void*)w20061, "careerview.js:210 known"},
{(const void*)w20079, "careerview.js:237 function"},
{(const void*)w20094, "careerview.js:245 function"},
{(const void*)w20112, "main.js:20 function"},
{(const void*)w20192, "main.js:230 lampUp"},
{(const void*)w20195, "main.js:236 keyDown"},
{(const void*)w20199, "main.js:239 function"},
{(const void*)w20292, "main.js:315 function"},
{(const void*)w20304, "main.js:323 function"},
{(const void*)w20343, "main.js:359 function"},
{(const void*)w20348, "main.js:359 race"},
{(const void*)w20470, "main.js:448 function"},
{(const void*)w20524, "makerwork.js:5 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
