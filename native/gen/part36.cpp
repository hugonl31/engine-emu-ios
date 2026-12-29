#include "game.hpp"
// function 8007
Value w80(const Call& c) { Globals& G = *now_; (void)c;   const double r_6707 = num(c.fn->held_()[0]); Box* y02_6684 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H5_6687 = num(c.fn->held_()[2]); const Value wood4_6681 = c.fn->held_()[3]; const Value out7_6676 = c.fn->held_()[4]; const double s2_6674 = num(c.fn->held_()[5]); const Value leafy_6680 = c.fn->held_()[6];  Value l_6742 = c[0]; Value n3_6743 = c[1]; 
double left_6744 = 0.0;
{ double e_6745 = 0.0; double j_6746 = (num(lengthOf(l_6742, SITE(558))) - 1.0);
for (; ({ double t787 = e_6745; less(Value(t787), lengthOf(l_6742, SITE(559)), 0); }); (void)(j_6746 = ({ const double t785 = e_6745; e_6745 = (t785 + 1.0); t785; }))) {
{
Value p_6747 = element(l_6742, j_6746); Value q2_6748 = element(l_6742, e_6745); double d_6749 = ({ const double t791 = ({ double t790 = ({ Value t788 = element(q2_6748, 0.0); (num(t788) - num(element(p_6747, 0.0))); }); Jhypot(t790, ({ Value t789 = element(q2_6748, 1.0); (num(t789) - num(element(p_6747, 1.0))); })); }); truthy(t791) ? t791 : 0.000001; });
double u_6750 = left_6744;
{ for (; (u_6750 < d_6749); ) {
{
Value x_6751 = ({ const Value t793[] = {element(p_6747, 0.0), element(q2_6748, 0.0), Value((u_6750 / d_6749))}; call(G.mix_26, undefined, t793, uint32_t(3)); }); Value y_6752 = ({ const Value t794[] = {element(p_6747, 1.0), element(q2_6748, 1.0), Value((u_6750 / d_6749))}; call(G.mix_26, undefined, t794, uint32_t(3)); }); double k_6753 = ({ double t796 = ({ double t795 = (num(n3_6743) * 97.0); (t795 + (e_6745 * 13.0)); }); (t796 + double(i32(((u_6750 / r_6707) * 5.0)) | i32(0.0))); }); double z_6754 = (r_6707 * (0.1 + (0.15 * num(f77(Value(k_6753), 31.0, s2_6674))))); double w_6755 = (r_6707 * (0.26 + (0.22 * num(f77(Value(k_6753), 32.0, s2_6674)))));
(void)(u_6750 = ({ double t797 = u_6750; (t797 + (w_6755 * (1.3 + (1.6 * num(f77(Value(k_6753), 33.0, s2_6674)))))); }));
if (less(y_6752, add(y02_6684->v, Value((0.06 * H5_6687))), 0)) {
continue;
}
double ax2_6756 = (({ Value t798 = element(q2_6748, 0.0); (num(t798) - num(element(p_6747, 0.0))); }) / d_6749); double ay2_6757 = (({ Value t799 = element(q2_6748, 1.0); (num(t799) - num(element(p_6747, 1.0))); }) / d_6749);
Box* nx_6758 = box(Value(ay2_6757)); Box* ny_6759 = box(Value((-ax2_6756)));
if (truthy(({ Value t800 = add(x_6751, Value((num(nx_6758->v) * 0.02))); f75(t800, add(y_6752, Value((num(ny_6759->v) * 0.02))), y02_6684, leafy_6680); }))) {
{
(void)(nx_6758->v = Value((-num(nx_6758->v))));
(void)(ny_6759->v = Value((-num(ny_6759->v))));
if (truthy(({ Value t801 = add(x_6751, Value((num(nx_6758->v) * 0.02))); f75(t801, add(y_6752, Value((num(ny_6759->v) * 0.02))), y02_6684, leafy_6680); }))) {
continue;
}
}
}
if (truthy(({ const Value t802 = wood4_6681; ({ const Value t803[] = {Value(function(w81, "", 1, {x_6751, Value(reinterpret_cast<uint64_t>(nx_6758), 0), y_6752, Value(reinterpret_cast<uint64_t>(ny_6759), 0)}, 2))}; invoke(t802, NM(8), SITE(560), t803, uint32_t(1)); }); }))) {
continue;
}
double t_6760 = ((num(f77(Value(k_6753), 30.0, s2_6674)) - 0.5) * 0.8);
(void)({ const Value t804 = get(out7_6676, NM(182), SITE(561)); ({ const Value t805[] = {listed({f82((-1.0), (-0.6), x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82(((-0.6) + (t_6760 * 0.3)), 0.8, x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82((0.0 + (t_6760 * 0.4)), 0.72, x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82((0.5 + (t_6760 * 0.4)), 0.95, x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759), f82(1.0, (-0.6), x_6751, ax2_6756, w_6755, nx_6758, z_6754, y_6752, ay2_6757, ny_6759)})}; invoke(t804, NM(5), SITE(562), t805, uint32_t(1)); }); });
}
} }
(void)(left_6744 = (u_6750 - d_6749));
}
} }
return undefined;
}
// function 8115
Value w88(const Call& c) { (void)c;     Value q2_6854 = c[0]; 
return Value((truthy(q2_6854) ? ({ Value t867 = element(q2_6854, 1.0); (num(t867) - num(element(q2_6854, 0.0))); }) : 1.0));
}
// skyAt 9261
Value f149(double u_7421, double w_7380, Value f3_7358, Value L2_7353, double el2_7384, Value mixc12_7352, Value here3_7362) { Globals& G = *now_; 
double x_7422 = (((u_7421 - 0.5) * w_7380) / num(f3_7358)); Value q2_7423 = (truthy(get(L2_7353, NM(287), SITE(1313))) ? ({ const Value t1944 = L2_7353; ({ const Value t1945[] = {Value(x_7422), Value(el2_7384)}; invoke(t1944, NM(287), SITE(1311), t1945, uint32_t(2)); }); }) : ({ const Value t1946 = L2_7353; ({ const Value t1947[] = {Value(u_7421)}; invoke(t1946, NM(317), SITE(1312), t1947, uint32_t(1)); }); }));
return ({ const Value t1948[] = {q2_7423, ({ const Value t1949[] = {get(L2_7353, NM(238), SITE(1314)), get(L2_7353, NM(38), SITE(1315)), Value(0.4)}; call(mixc12_7352, undefined, t1949, uint32_t(3)); }), Value((0.75 * num(({ const Value t1950[] = {get(here3_7362, NM(159), SITE(1316)), Value(0.35), Value(0.95)}; call(G.ease_28, undefined, t1950, uint32_t(3)); }))))}; call(mixc12_7352, undefined, t1948, uint32_t(3)); });
}
// placeName 16582
Value f315(Value r_8646, Value type_8647, Box* NAMES12_8255) { 
return (truthy(({ Value t4498; t4498 = ({ const Value t4499 = get(NAMES12_8255->v, NM(472), SITE(2899)); if (t4499.none()) goto L4497; element(t4499, type_8647); }); L4497: t4498; })) ? ({ Value t4489 = add(({ const Value t4485 = r_8646; ({ const Value t4486[] = {element(element(get(NAMES12_8255->v, NM(472), SITE(2889)), type_8647), 0.0)}; invoke(t4485, NM(266), SITE(2890), t4486, uint32_t(1)); }); }), TX(183)); add(t4489, ({ const Value t4487 = r_8646; ({ const Value t4488[] = {element(element(get(NAMES12_8255->v, NM(472), SITE(2891)), type_8647), 1.0)}; invoke(t4487, NM(266), SITE(2892), t4488, uint32_t(1)); }); })); }) : ({ Value t4496 = ({ const Value t4490 = r_8646; ({ const Value t4491[] = {get(NAMES12_8255->v, NM(100), SITE(2893))}; invoke(t4490, NM(266), SITE(2894), t4491, uint32_t(1)); }); }); add(t4496, ({ const Value t4492 = r_8646; ({ const Value t4493[] = {({ const Value t4495 = element(get(NAMES12_8255->v, NM(169), SITE(2895)), type_8647); truthy(t4495) ? t4495 : ({ Value t4494 = get(NAMES12_8255->v, NM(169), SITE(2896)); element(t4494, get(NAMES12_8255->v, NM(420), SITE(2897))); }); })}; invoke(t4492, NM(266), SITE(2898), t4493, uint32_t(1)); }); })); }));
}
// nameOf2 16620
Value f340(Value t_8704) { Globals& G = *now_; 
return ({ const Value t4578 = element(G.SAME_248, t_8704); truthy(t4578) ? t4578 : t_8704; });
}
// moved 16626
Value f345(Value j_8712, Value key7_8713, Value before2_8714, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { 
Value c2_8715 = f344(j_8712, key7_8713, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254);
if (!truthy(c2_8715)) {
return null;
}
Value p_8716 = ({ const Value t4590 = before2_8714; ({ const Value t4591[] = {global(NM(476), SITE(2964))}; invoke(t4590, NM(4), SITE(2965), t4591, uint32_t(1)); }); }); Value ok2_8717 = Value(function(w346, "ok2", 1, {p_8716}, 2));
return (truthy(f346(c2_8715, p_8716)) ? c2_8715 : ({ const Value t4594 = ({ const Value t4592 = f341(j_8712, key7_8713, REG_8253, journeys9_8260, JOURNEYS_8254, seed2_8250); ({ const Value t4593[] = {ok2_8717}; invoke(t4592, NM(326), SITE(2966), t4593, uint32_t(1)); }); }); truthy(t4594) ? t4594 : null; }));
}
// each4 17163
Value f382(double a2_8836, Value b_8837, Value f3_8838, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
Value c2_8839 = f353(Value(a2_8836), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286);
while (true) {
{
(void)({ const Value t4758[] = {c2_8839}; call(f3_8838, undefined, t4758, uint32_t(1)); });
if (less(get(c2_8839, NM(82), SITE(3123)), b_8837, 3)) {
break;
}
(void)(c2_8839 = f353(add(get(c2_8839, NM(82), SITE(3124)), Value(0.01)), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
}
}
return undefined;
}
// figure 21868
Value f465(Value c2_9590, Value x_9591, Value y_9592, Value m3_9593, Value o_9594) { Globals& G = *now_; if (missing(o_9594)) o_9594 = Value(object()); 
Value k_9595 = ({ const Value t6393 = get(o_9594, NM(107), SITE(4383)); truthy(t6393) ? t6393 : Value(1.0); }); double M6_9596 = (num(m3_9593) * num(k_9595)); double w_9597 = (1.0 / M6_9596); Value t_9598 = ({ const Value t6395 = ({ const Value t6394 = get(o_9594, NM(93), SITE(4384)); !t6394.none() ? t6394 : get(o_9594, NM(94), SITE(4385)); }); !t6395.none() ? t6395 : Value(0.0); }); Value tint4_9599 = ({ const Value t6396 = get(o_9594, NM(255), SITE(4386)); truthy(t6396) ? t6396 : Value(function(w466, "", 1, {}, 2)); }); Value line8_9600 = ({ const Value t6397 = get(o_9594, NM(195), SITE(4387)); truthy(t6397) ? t6397 : TX(63); }); bool going2_9601 = ({ Value t6398 = get(o_9594, NM(79), SITE(4388)); !equal(t6398, ({ 0.0; undefined; })); }); Value P14_9602 = ({ Obj* t6399 = object(3); copyInto(t6399, ({ const Value t6402 = ({ const Value t6401 = ({ Value t6400 = G.POSES_683; element(t6400, get(o_9594, NM(84), SITE(4389))); }); truthy(t6401) ? t6401 : get(G.POSES_683, NM(600), SITE(4390)); }); ({ const Value t6403[] = {t_9598, o_9594}; call(t6402, undefined, t6403, uint32_t(2)); }); })); copyInto(t6399, (truthy(get(o_9594, NM(474), SITE(4393))) ? made(SHAPE(73), {get(o_9594, NM(474), SITE(4391)), get(o_9594, NM(474), SITE(4392))}) : Value(0.0))); copyInto(t6399, get(o_9594, NM(601), SITE(4394))); Value{t6399}; }); bool big3_9603 = (M6_9596 > 9.0);
if (going2_9601) {
{
Value a2_9641 = get(o_9594, NM(79), SITE(4395)); Value s2_9642 = ({ const Value t6404[] = {a2_9641}; call(G.sin2_668, undefined, t6404, uint32_t(1)); }); double run9_9643 = (truthy(get(o_9594, NM(304), SITE(4396))) ? 1.0 : 0.0);

(void)({ const Value t6405 = listed({f467(a2_9641, run9_9643), f467(add(a2_9641, G.PI3_673), run9_9643)}); set(P14_9602, NM(154), t6405, SITE(4397)); t6405; });
(void)({ const double t6409 = (({ Value t6408 = ({ const Value t6406 = get(o_9594, NM(602), SITE(4398)); truthy(t6406) ? t6406 : Value(0.9); }); (num(t6408) - (0.02 * num(({ const Value t6407[] = {s2_9642}; call(G.abs_670, undefined, t6407, uint32_t(1)); })))); }) - (truthy(run9_9643) ? 0.04 : 0.0)); set(P14_9602, NM(155), Value(t6409), SITE(4399)); t6409; });
(void)({ const double t6412 = (truthy(run9_9643) ? (0.06 * num(({ const Value t6410[] = {({ const Value t6411[] = {a2_9641}; call(G.cos2_669, undefined, t6411, uint32_t(1)); })}; call(G.abs_670, undefined, t6410, uint32_t(1)); }))) : 0.0); set(P14_9602, NM(603), Value(t6412), SITE(4400)); t6412; });
(void)({ const double t6413 = 0.0; set(P14_9602, NM(604), Value(t6413), SITE(4401)); t6413; });
(void)({ const double t6414 = 0.0; set(P14_9602, NM(605), Value(t6414), SITE(4402)); t6414; });
(void)({ const double t6415 = 0.0; set(P14_9602, NM(508), Value(t6415), SITE(4403)); t6415; });
if (!truthy(get(o_9594, NM(606), SITE(4404)))) {
{
(void)({ const Value t6417 = (truthy(run9_9643) ? listed({Value((0.18 - (0.2 * num(s2_9642)))), Value(((-0.22) + (0.08 * num(s2_9642))))}) : listed({Value(((-0.02) - (num(s2_9642) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6416[] = {s2_9642}; call(G.abs_670, undefined, t6416, uint32_t(1)); })))))})); set(P14_9602, NM(65), t6417, SITE(4405)); t6417; });
(void)({ const Value t6419 = (truthy(run9_9643) ? listed({Value((0.14 + (0.2 * num(s2_9642)))), Value(((-0.22) - (0.08 * num(s2_9642))))}) : listed({Value((0.02 + (num(s2_9642) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6418[] = {s2_9642}; call(G.abs_670, undefined, t6418, uint32_t(1)); })))))})); set(P14_9602, NM(190), t6419, SITE(4406)); t6419; });
(void)({ const double t6420 = (truthy(run9_9643) ? 0.24 : 0.05); set(P14_9602, NM(607), Value(t6420), SITE(4407)); t6420; });
(void)({ const double t6421 = 0.0; set(P14_9602, NM(608), Value(t6421), SITE(4408)); t6421; });
}
} else {
(void)({ const double t6423 = ((num(({ const Value t6422 = get(P14_9602, NM(607), SITE(4409)); truthy(t6422) ? t6422 : Value(0.0); })) * 0.6) + 0.04); set(P14_9602, NM(607), Value(t6423), SITE(4410)); t6423; });
}
(void)({ const double t6424 = 0.0; set(P14_9602, NM(0), Value(t6424), SITE(4411)); t6424; });
if (truthy(get(o_9594, NM(609), SITE(4412)))) {
(void)({ const Value t6425 = P14_9602; const Value t6427 = get(t6425, NM(607), SITE(4413)); const Value t6428 = add(t6427, Value((0.1 * num(({ const Value t6429[] = {Value(0.0), s2_9642}; call(G.max2_671, undefined, t6429, uint32_t(2)); }))))); set(t6425, NM(607), t6428, SITE(4414)); t6428; });
}
if (truthy(get(o_9594, NM(610), SITE(4415)))) {
(void)({ const Value t6430 = P14_9602; const Value t6432 = get(t6430, NM(603), SITE(4416)); const Value t6433 = add(t6432, Value((((truthy(run9_9643) ? 0.2 : 0.11) * num(s2_9642)) * num(s2_9642)))); set(t6430, NM(603), t6433, SITE(4417)); t6433; });
}
}
}
if (truthy(({ const Value t6438 = ({ const Value t6437 = ({ const Value t6436 = ({ const Value t6434 = G.DRINK_685; ({ const Value t6435[] = {get(o_9594, NM(10), SITE(4418))}; invoke(t6434, NM(10), SITE(4419), t6435, uint32_t(1)); }); }); !truthy(t6436) ? t6436 : Value(!truthy(get(o_9594, NM(606), SITE(4420)))); }); !truthy(t6437) ? t6437 : Value(!truthy(get(o_9594, NM(601), SITE(4421)))); }); !truthy(t6438) ? t6438 : Value(less(element(get(P14_9602, NM(65), SITE(4422)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t6440 = listed({Value(0.27), Value(((-0.28) + (going2_9601 ? (0.02 * num(({ const Value t6439[] = {Value((num(get(o_9594, NM(79), SITE(4423))) * 2.0))}; call(G.sin2_668, undefined, t6439, uint32_t(1)); }))) : 0.0)))}); set(P14_9602, NM(65), t6440, SITE(4424)); t6440; });
}
if (truthy(get(o_9594, NM(611), SITE(4425)))) {
(void)({ const Value t6441 = get(o_9594, NM(611), SITE(4426)); set(P14_9602, NM(65), t6441, SITE(4427)); t6441; });
}
if (truthy(get(o_9594, NM(612), SITE(4428)))) {
(void)({ const Value t6442 = get(o_9594, NM(612), SITE(4429)); set(P14_9602, NM(190), t6442, SITE(4430)); t6442; });
}
Value h4_9604 = ({ const Value t6443 = get(P14_9602, NM(155), SITE(4431)); !t6443.none() ? t6443 : Value(0.9); }); Value hx7_9605 = ({ const Value t6444 = get(P14_9602, NM(0), SITE(4432)); truthy(t6444) ? t6444 : Value(0.0); }); Value lean5_9606 = ({ const Value t6445 = get(P14_9602, NM(607), SITE(4433)); truthy(t6445) ? t6445 : Value(0.0); }); Value ls_9607 = ({ const Value t6446[] = {lean5_9606}; call(G.sin2_668, undefined, t6446, uint32_t(1)); }); Value lc_9608 = ({ const Value t6447[] = {lean5_9606}; call(G.cos2_669, undefined, t6447, uint32_t(1)); }); Value hip_9609 = listed({hx7_9605, h4_9604}); Value S37_9610 = listed({add(hx7_9605, Value((num(ls_9607) * 0.52))), add(h4_9604, Value((num(lc_9608) * 0.52)))}); Value tr_9612 = ({ const Value t6448[] = {({ const Value t6449 = get(o_9594, NM(103), SITE(4434)); truthy(t6449) ? t6449 : TX(106); })}; call(tint4_9599, undefined, t6448, uint32_t(1)); }); Value tp_9613 = ({ const Value t6450[] = {({ const Value t6451 = get(o_9594, NM(102), SITE(4435)); truthy(t6451) ? t6451 : TX(305); })}; call(tint4_9599, undefined, t6450, uint32_t(1)); }); Value skin2_9614 = ({ const Value t6453 = ({ const Value t6452 = get(o_9594, NM(613), SITE(4436)); truthy(t6452) ? t6452 : tint4_9599; }); ({ const Value t6454[] = {({ const Value t6455 = get(o_9594, NM(105), SITE(4437)); truthy(t6455) ? t6455 : TX(290); })}; call(t6453, undefined, t6454, uint32_t(1)); }); }); Value shoe_9615 = ({ const Value t6456[] = {({ const Value t6457 = get(o_9594, NM(106), SITE(4438)); truthy(t6457) ? t6457 : TX(51); })}; call(tint4_9599, undefined, t6456, uint32_t(1)); });
(void)({ const Value t6458 = c2_9590; invoke(t6458, NM(54), SITE(4439), nullptr, uint32_t(0)); });
(void)({ const Value t6459 = c2_9590; ({ const Value t6460[] = {x_9591, y_9592}; invoke(t6459, NM(153), SITE(4440), t6460, uint32_t(2)); }); });
(void)({ const Value t6461 = c2_9590; ({ const Value t6462[] = {Value((num(({ const Value t6463 = get(o_9594, NM(85), SITE(4441)); truthy(t6463) ? t6463 : Value(1.0); })) * M6_9596)), Value((-M6_9596))}; invoke(t6461, NM(128), SITE(4442), t6462, uint32_t(2)); }); });
if (truthy(({ const Value t6465 = ({ const Value t6464 = get(P14_9602, NM(603), SITE(4443)); truthy(t6464) ? t6464 : get(P14_9602, NM(33), SITE(4444)); }); truthy(t6465) ? t6465 : get(o_9594, NM(614), SITE(4445)); }))) {
(void)({ const Value t6466 = c2_9590; ({ const Value t6467[] = {Value(0.0), ({ Value t6472 = ({ Value t6470 = ({ const Value t6468 = get(P14_9602, NM(603), SITE(4446)); truthy(t6468) ? t6468 : Value(0.0); }); add(t6470, ({ const Value t6469 = get(P14_9602, NM(33), SITE(4447)); truthy(t6469) ? t6469 : Value(0.0); })); }); add(t6472, Value((num(({ const Value t6471 = get(o_9594, NM(614), SITE(4448)); truthy(t6471) ? t6471 : Value(0.0); })) / num(k_9595)))); })}; invoke(t6466, NM(153), SITE(4449), t6467, uint32_t(2)); }); });
}
if (truthy(get(P14_9602, NM(604), SITE(4450)))) {
{
(void)({ const Value t6473 = c2_9590; ({ const Value t6474[] = {Value(0.0), h4_9604}; invoke(t6473, NM(153), SITE(4451), t6474, uint32_t(2)); }); });
(void)({ const Value t6475 = c2_9590; ({ const Value t6476[] = {Value((-num(get(P14_9602, NM(604), SITE(4452)))))}; invoke(t6475, NM(526), SITE(4453), t6476, uint32_t(1)); }); });
(void)({ const Value t6477 = c2_9590; ({ const Value t6478[] = {Value(0.0), Value((-num(h4_9604)))}; invoke(t6477, NM(153), SITE(4454), t6478, uint32_t(2)); }); });
}
}
(void)({ const Value t6480 = ({ const Value t6479 = TX(70); set(c2_9590, NM(129), t6479, SITE(4455)); t6479; }); set(c2_9590, NM(130), t6480, SITE(4456)); t6480; });
Box* few_9616 = box(Value(((M6_9596 < 14.0) && !truthy(get(o_9594, NM(610), SITE(4457))))));
Value got_9617 = Value(array());
Value bone2_9620 = Value(function(w476, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_9616), 0), got_9617, c2_9590, Value(big3_9603), line8_9600, Value(w_9597)}, 2));

Value area5_9622 = Value(function(w480, "area5", 2, {c2_9590, Value(big3_9603), line8_9600, Value(w_9597), got_9617}, 2)); Value disc_9623 = Value(function(w482, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_9616), 0), got_9617, c2_9590, Value(big3_9603), line8_9600, Value(w_9597)}, 2));
Value kit5_9624 = made(SHAPE(74), {c2_9590, Value(w_9597), t_9598, tint4_9599, line8_9600, bone2_9620, area5_9622, disc_9623, S37_9610, hip_9609, lean5_9606, o_9594, P14_9602, ({ const Value t6481 = get(o_9594, NM(94), SITE(4458)); truthy(t6481) ? t6481 : Value(0.0); })}); Value fat_9625 = ({ const Value t6482 = get(o_9594, NM(114), SITE(4459)); truthy(t6482) ? t6482 : Value(0.0); }); Value f3_9626 = ({ const Value t6483 = get(P14_9602, NM(154), SITE(4460)); truthy(t6483) ? t6483 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_9627 = get(o_9594, NM(113), SITE(4461));

Value R3_9629 = ({ Value t6484 = get(P14_9602, NM(65), SITE(4462)); f468(t6484, G.D2_681, S37_9610); }); Value L2_9630 = ({ Value t6485 = get(P14_9602, NM(190), SITE(4463)); f468(t6485, G.E_682, S37_9610); }); Value sleeve_9631 = (truthy(get(o_9594, NM(240), SITE(4464))) ? skin2_9614 : tp_9613);
if (truthy(({ const Value t6486 = get(o_9594, NM(119), SITE(4465)); !truthy(t6486) ? t6486 : get(o_9594, NM(610), SITE(4466)); }))) {
(void)({ Value t6489 = listed({listed({Value(({ double t6487 = (num(element(hip_9609, 0.0)) - 0.14); (t6487 + (num(ls_9607) * 0.1)); })), add(h4_9604, Value(0.17))}), listed({Value((num(element(S37_9610, 0.0)) - 0.15)), Value((num(element(S37_9610, 1.0)) - 0.07))})}); f476(t6489, Value(0.085), ({ const Value t6488[] = {get(o_9594, NM(119), SITE(4467))}; call(tint4_9599, undefined, t6488, uint32_t(1)); }), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
} else {
if (truthy(get(o_9594, NM(119), SITE(4468)))) {
(void)({ Value t6492 = listed({listed({Value(({ double t6490 = (num(element(hip_9609, 0.0)) - 0.17); (t6490 + (num(ls_9607) * 0.1)); })), add(h4_9604, Value(0.16))}), listed({Value((num(element(S37_9610, 0.0)) - 0.19)), Value((num(element(S37_9610, 1.0)) - 0.06))})}); f476(t6492, Value(0.2), ({ const Value t6491[] = {get(o_9594, NM(119), SITE(4469))}; call(tint4_9599, undefined, t6491, uint32_t(1)); }), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
}
}
if (truthy(get(o_9594, NM(617), SITE(4470)))) {
(void)({ Value t6496 = listed({listed({add(element(S37_9610, 0.0), Value(0.04)), add(element(S37_9610, 1.0), Value(0.05))}), listed({Value((num(element(S37_9610, 0.0)) - 0.12)), add(element(S37_9610, 1.0), Value(0.02))}), listed({Value(({ double t6494 = (num(element(S37_9610, 0.0)) - 0.34); (t6494 - (0.05 * num(({ const Value t6493[] = {Value((num(t_9598) * 6.0))}; call(G.sin2_668, undefined, t6493, uint32_t(1)); })))); })), Value((num(h4_9604) - 0.3))}), listed({add(hx7_9605, Value(0.02)), Value((num(h4_9604) - 0.36))})}); f480(t6496, ({ const Value t6495[] = {get(o_9594, NM(617), SITE(4471))}; call(tint4_9599, undefined, t6495, uint32_t(1)); }), undefined, c2_9590, big3_9603, line8_9600, w_9597, got_9617); });
}
(void)f483(element(f3_9626, 1.0), Value(true), hx7_9605, h4_9604, P14_9602, going2_9601, bone2_9620, shorts_9627, o_9594, skin2_9614, tr_9612, big3_9603, tint4_9599, shoe_9615, few_9616, got_9617, c2_9590, line8_9600, w_9597);
Value Lh_9633 = f484(L2_9630, Value(true), S37_9610, P14_9602, bone2_9620, o_9594, skin2_9614, sleeve_9631, tp_9613, big3_9603, tint4_9599, disc_9623, few_9616, got_9617, c2_9590, line8_9600, w_9597);
if (truthy(get(o_9594, NM(618), SITE(4472)))) {
(void)f475(Value(function(w485, "", 0, {kit5_9624, o_9594, Lh_9633}, 2)), few_9616, got_9617, c2_9590, big3_9603, w_9597, line8_9600);
}
(void)f483(element(f3_9626, 0.0), undefined, hx7_9605, h4_9604, P14_9602, going2_9601, bone2_9620, shorts_9627, o_9594, skin2_9614, tr_9612, big3_9603, tint4_9599, shoe_9615, few_9616, got_9617, c2_9590, line8_9600, w_9597);
(void)({ Value t6497 = listed({listed({hx7_9605, add(h4_9604, Value(0.02))}), listed({element(S37_9610, 0.0), Value((num(element(S37_9610, 1.0)) - 0.04))})}); f476(t6497, Value((0.21 + (num(fat_9625) * 0.16))), tp_9613, few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
if (truthy(fat_9625)) {
(void)({ Value t6498 = add(add(hx7_9605, Value((num(ls_9607) * 0.16))), Value(0.05)); Value t6499 = add(h4_9604, Value(0.16)); f482(t6498, t6499, Value((0.13 + (num(fat_9625) * 0.09))), tp_9613, Value(false), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
}
Value ts_9634 = (truthy(get(o_9594, NM(610), SITE(4474))) ? ({ const Value t6500[] = {get(o_9594, NM(619), SITE(4473))}; call(tint4_9599, undefined, t6500, uint32_t(1)); }) : tr_9612); Value U2_9635 = get(o_9594, NM(610), SITE(4475));
if (truthy(({ const Value t6501 = U2_9635; !truthy(t6501) ? t6501 : Value(big3_9603); }))) {
{
if (truthy(get(U2_9635, NM(620), SITE(4476)))) {
(void)({ Value t6505 = listed({listed({Value(({ Value t6502 = element(S37_9610, 0.0); (num(t6502) - (num(ls_9607) * 0.08)); })), Value(({ Value t6503 = element(S37_9610, 1.0); (num(t6503) - (0.1 * num(lc_9608))); }))}), listed({element(S37_9610, 0.0), Value((num(element(S37_9610, 1.0)) - 0.03))})}); double t6506 = (0.19 + (num(fat_9625) * 0.1)); f478(t6505, t6506, ({ const Value t6504[] = {get(U2_9635, NM(620), SITE(4477))}; call(tint4_9599, undefined, t6504, uint32_t(1)); }), c2_9590, w_9597); });
}
if (truthy(get(U2_9635, NM(621), SITE(4478)))) {
for (Walk t6507(listed({Value(0.16), Value(0.27), Value(0.38)})); t6507.next();) { Value e_9702 = t6507.now();
(void)f478(listed({listed({Value((num(add(hx7_9605, Value((num(ls_9607) * num(e_9702))))) - 0.09)), add(h4_9604, Value((num(lc_9608) * num(e_9702))))}), listed({add(add(hx7_9605, Value((num(ls_9607) * num(e_9702)))), Value(0.1)), add(h4_9604, Value((num(lc_9608) * num(e_9702))))})}), (0.7 * w_9597), line8_9600, c2_9590, w_9597);
}
}
if (truthy(get(U2_9635, NM(622), SITE(4479)))) {
(void)f478(listed({listed({Value((num(hx7_9605) - 0.1)), add(h4_9604, Value(0.02))}), listed({add(hx7_9605, Value(0.12)), add(h4_9604, Value(0.02))})}), 0.03, tr_9612, c2_9590, w_9597);
}
}
}
if (truthy(get(o_9594, NM(110), SITE(4480)))) {
{
double n4_9703 = (truthy(get(P14_9602, NM(605), SITE(4481))) ? 0.0 : 1.0); Value ft_9704 = ({ const Value t6508 = f3_9626; ({ const Value t6509[] = {Value(function(w486, "", 1, {}, 2))}; invoke(t6508, NM(41), SITE(4482), t6509, uint32_t(1)); }); }); Value l_9705 = get(o_9594, NM(110), SITE(4483));
if (less(h4_9604, Value(0.7), 0)) {
(void)f480(listed({listed({Value((num(hx7_9605) - 0.12)), add(h4_9604, Value(0.1))}), listed({add(hx7_9605, Value(0.1)), add(h4_9604, Value(0.1))}), listed({Value((num(({ Arr* t6510 = array(1); spread(t6510, ft_9704); const Value t6510r = call(G.max2_671, undefined, t6510->a, uint32_t(t6510->n)); keep(t6510); t6510r; })) - 0.02)), Value((num(h4_9604) - 0.02))}), listed({Value((num(({ Arr* t6511 = array(1); spread(t6511, ft_9704); const Value t6511r = call(G.max2_671, undefined, t6511->a, uint32_t(t6511->n)); keep(t6511); t6511r; })) - 0.02)), ({ const Value t6512[] = {Value(0.06), Value((num(h4_9604) - 0.34))}; call(G.max2_671, undefined, t6512, uint32_t(2)); })}), listed({Value((num(hx7_9605) - 0.06)), Value((num(h4_9604) - 0.14))})}), ts_9634, undefined, c2_9590, big3_9603, line8_9600, w_9597, got_9617);
} else {
if (truthy(n4_9703)) {
(void)f480(listed({listed({Value((num(hx7_9605) - 0.1)), add(h4_9604, Value(0.1))}), listed({add(hx7_9605, Value(0.1)), add(h4_9604, Value(0.1))}), listed({({ const Value t6513[] = {add(hx7_9605, Value(0.12)), Value(((num(({ Arr* t6514 = array(1); spread(t6514, ft_9704); const Value t6514r = call(G.max2_671, undefined, t6514->a, uint32_t(t6514->n)); keep(t6514); t6514r; })) * num(l_9705)) + 0.1))}; call(G.max2_671, undefined, t6513, uint32_t(2)); }), Value((num(h4_9604) - (0.75 * num(l_9705))))}), listed({({ const Value t6515[] = {Value((num(hx7_9605) - 0.12)), Value(((num(({ Arr* t6516 = array(1); spread(t6516, ft_9704); const Value t6516r = call(G.min2_672, undefined, t6516->a, uint32_t(t6516->n)); keep(t6516); t6516r; })) * num(l_9705)) - 0.1))}; call(G.min2_672, undefined, t6515, uint32_t(2)); }), Value((num(h4_9604) - (0.75 * num(l_9705))))})}), ts_9634, undefined, c2_9590, big3_9603, line8_9600, w_9597, got_9617);
}
}
}
}
if (truthy(get(o_9594, NM(623), SITE(4484)))) {
{
(void)({ Value t6518 = listed({listed({add(hx7_9605, Value(0.01)), add(h4_9604, Value(0.14))}), listed({element(S37_9610, 0.0), Value((num(element(S37_9610, 1.0)) - 0.06))})}); double t6519 = (0.23 + (num(fat_9625) * 0.16)); f476(t6518, Value(t6519), ({ const Value t6517[] = {get(o_9594, NM(623), SITE(4485))}; call(tint4_9599, undefined, t6517, uint32_t(1)); }), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6521 = ({ const Value t6520[] = {TX(306)}; call(tint4_9599, undefined, t6520, uint32_t(1)); }); set(c2_9590, NM(131), t6521, SITE(4486)); t6521; });
(void)({ const double t6522 = 0.03; set(c2_9590, NM(135), Value(t6522), SITE(4487)); t6522; });
(void)({ const Value t6523 = c2_9590; invoke(t6523, NM(132), SITE(4488), nullptr, uint32_t(0)); });
(void)({ const Value t6524 = c2_9590; ({ const Value t6525[] = {Value((num(hx7_9605) - 0.1)), add(h4_9604, Value(0.26))}; invoke(t6524, NM(139), SITE(4489), t6525, uint32_t(2)); }); });
(void)({ const Value t6526 = c2_9590; ({ const Value t6527[] = {add(hx7_9605, Value(0.13)), add(h4_9604, Value(0.26))}; invoke(t6526, NM(138), SITE(4490), t6527, uint32_t(2)); }); });
(void)({ const Value t6528 = c2_9590; invoke(t6528, NM(136), SITE(4491), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6530 = ({ const Value t6529 = get(o_9594, NM(624), SITE(4492)); !truthy(t6529) ? t6529 : Value(less(h4_9604, Value(0.7), 0)); }); !truthy(t6530) ? t6530 : Value(!truthy(get(P14_9602, NM(605), SITE(4493)))); }))) {
(void)({ Value t6532 = listed({listed({add(hx7_9605, Value(0.02)), add(h4_9604, Value(0.36))}), listed({add(hx7_9605, Value(0.13)), add(h4_9604, Value(0.34))}), listed({add(hx7_9605, Value(0.15)), add(h4_9604, Value(0.09))}), listed({add(hx7_9605, Value(0.38)), add(h4_9604, Value(0.07))}), listed({add(hx7_9605, Value(0.4)), Value((num(h4_9604) - 0.12))}), listed({add(hx7_9605, Value(0.05)), Value((num(h4_9604) - 0.02))})}); f480(t6532, ({ const Value t6531[] = {get(o_9594, NM(624), SITE(4494))}; call(tint4_9599, undefined, t6531, uint32_t(1)); }), undefined, c2_9590, big3_9603, line8_9600, w_9597, got_9617); });
} else {
if (truthy(get(o_9594, NM(624), SITE(4495)))) {
(void)({ Value t6535 = listed({listed({add(hx7_9605, Value(0.02)), add(h4_9604, Value(0.36))}), listed({add(hx7_9605, Value(0.13)), add(h4_9604, Value(0.34))}), listed({({ Value t6533 = add(hx7_9605, Value(0.15)); add(t6533, Value((less(element(element(f3_9626, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_9604) - 0.26))}), listed({add(hx7_9605, Value(0.02)), Value((num(h4_9604) - 0.28))})}); f480(t6535, ({ const Value t6534[] = {get(o_9594, NM(624), SITE(4496))}; call(tint4_9599, undefined, t6534, uint32_t(1)); }), undefined, c2_9590, big3_9603, line8_9600, w_9597, got_9617); });
}
}
if (truthy(get(o_9594, NM(625), SITE(4497)))) {
{
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6537 = ({ const Value t6536[] = {get(o_9594, NM(625), SITE(4498))}; call(tint4_9599, undefined, t6536, uint32_t(1)); }); set(c2_9590, NM(131), t6537, SITE(4499)); t6537; });
(void)({ const double t6538 = 0.045; set(c2_9590, NM(135), Value(t6538), SITE(4500)); t6538; });
(void)({ const Value t6539 = c2_9590; invoke(t6539, NM(132), SITE(4501), nullptr, uint32_t(0)); });
(void)({ const Value t6540 = c2_9590; ({ const Value t6541[] = {Value((num(hx7_9605) - 0.1)), add(h4_9604, Value(0.03))}; invoke(t6540, NM(139), SITE(4502), t6541, uint32_t(2)); }); });
(void)({ const Value t6542 = c2_9590; ({ const Value t6543[] = {add(hx7_9605, Value(0.12)), add(h4_9604, Value(0.03))}; invoke(t6542, NM(138), SITE(4503), t6543, uint32_t(2)); }); });
(void)({ const Value t6544 = c2_9590; invoke(t6544, NM(136), SITE(4504), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9594, NM(626), SITE(4505)))) {
{
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6546 = ({ const Value t6545[] = {get(o_9594, NM(626), SITE(4506))}; call(tint4_9599, undefined, t6545, uint32_t(1)); }); set(c2_9590, NM(131), t6546, SITE(4507)); t6546; });
(void)({ const double t6547 = 0.035; set(c2_9590, NM(135), Value(t6547), SITE(4508)); t6547; });
(void)({ const Value t6548 = c2_9590; invoke(t6548, NM(132), SITE(4509), nullptr, uint32_t(0)); });
(void)({ const Value t6549 = c2_9590; ({ const Value t6550[] = {add(element(S37_9610, 0.0), Value(0.09)), Value((num(element(S37_9610, 1.0)) - 0.06))}; invoke(t6549, NM(139), SITE(4510), t6550, uint32_t(2)); }); });
(void)({ const Value t6551 = c2_9590; ({ const Value t6552[] = {add(hx7_9605, Value(0.12)), add(h4_9604, Value(0.16))}; invoke(t6551, NM(138), SITE(4511), t6552, uint32_t(2)); }); });
(void)({ const Value t6553 = c2_9590; invoke(t6553, NM(136), SITE(4512), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9594, NM(627), SITE(4513)))) {
(void)({ Value t6555 = add(element(S37_9610, 0.0), Value(0.07)); double t6556 = (num(element(S37_9610, 1.0)) - 0.16); f482(t6555, Value(t6556), Value(0.028), ({ const Value t6554[] = {TX(307)}; call(tint4_9599, undefined, t6554, uint32_t(1)); }), Value(false), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
}
double n3_9636 = ({ double t6558 = (-num(({ const Value t6557 = get(P14_9602, NM(608), SITE(4514)); truthy(t6557) ? t6557 : Value(0.0); }))); (t6558 - (num(lean5_9606) * 0.55)); }); double R02_9637 = (0.115 * (less(k_9595, Value(0.8), 0) ? 1.25 : 1.0)); Value H5_9638 = listed({Value(({ Value t6564 = ({ Value t6562 = add(({ Value t6559 = element(S37_9610, 0.0); add(t6559, Value((num(ls_9607) * 0.06))); }), Value(0.02)); add(t6562, Value((0.1 * num(({ const Value t6560[] = {Value((num(({ const Value t6561[] = {Value((-1.0)), lean5_9606}; call(G.max2_671, undefined, t6561, uint32_t(2)); })) * 0.5))}; call(G.sin2_668, undefined, t6560, uint32_t(1)); }))))); }); (num(t6564) - (0.06 * num(({ const Value t6563[] = {Value(n3_9636)}; call(G.sin2_668, undefined, t6563, uint32_t(1)); })))); })), ({ Value t6566 = element(S37_9610, 1.0); add(t6566, Value((0.2 * num(({ const Value t6565[] = {Value(0.2), lc_9608}; call(G.max2_671, undefined, t6565, uint32_t(2)); }))))); })});
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6567 = c2_9590; invoke(t6567, NM(54), SITE(4515), nullptr, uint32_t(0)); });
(void)({ const Value t6568 = c2_9590; ({ const Value t6569[] = {element(H5_9638, 0.0), element(H5_9638, 1.0)}; invoke(t6568, NM(153), SITE(4516), t6569, uint32_t(2)); }); });
(void)({ const Value t6570 = c2_9590; ({ const Value t6571[] = {Value(n3_9636)}; invoke(t6570, NM(526), SITE(4517), t6571, uint32_t(1)); }); });
if (!truthy(get(o_9594, NM(514), SITE(4518)))) {
(void)f475(Value(function(w487, "", 0, {kit5_9624, o_9594, Value(R02_9637), skin2_9614, tint4_9599}, 2)), few_9616, got_9617, c2_9590, big3_9603, w_9597, line8_9600);
}
(void)({ const Value t6572 = c2_9590; invoke(t6572, NM(61), SITE(4519), nullptr, uint32_t(0)); });
if (truthy(U2_9635)) {
(void)({ const Value t6573[] = {kit5_9624, listed({add(({ Value t6574 = element(S37_9610, 0.0); add(t6574, Value((num(ls_9607) * 0.07))); }), Value(0.015)), add(({ Value t6576 = element(S37_9610, 1.0); add(t6576, Value((0.2 * num(({ const Value t6575[] = {Value(0.2), lc_9608}; call(G.max2_671, undefined, t6575, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_9637 * 1.62)), tp_9613, ({ const Value t6577 = get(o_9594, NM(280), SITE(4520)); truthy(t6577) ? t6577 : Value(0.0); }), get(U2_9635, NM(179), SITE(4521))}; call(G.bubble_5289, undefined, t6573, uint32_t(6)); });
}
if (truthy(({ const Value t6580 = get(o_9594, NM(10), SITE(4522)); !truthy(t6580) ? t6580 : ({ const Value t6578 = G.BEFORE_686; ({ const Value t6579[] = {get(o_9594, NM(10), SITE(4523))}; invoke(t6578, NM(10), SITE(4524), t6579, uint32_t(1)); }); }); }))) {
(void)f475(Value(function(w488, "", 0, {kit5_9624, o_9594, R3_9629, L2_9630}, 2)), few_9616, got_9617, c2_9590, big3_9603, w_9597, line8_9600);
}
Value Rh_9639 = f484(R3_9629, undefined, S37_9610, P14_9602, bone2_9620, o_9594, skin2_9614, sleeve_9631, tp_9613, big3_9603, tint4_9599, disc_9623, few_9616, got_9617, c2_9590, line8_9600, w_9597);
if (truthy(({ const Value t6583 = get(o_9594, NM(10), SITE(4525)); !truthy(t6583) ? t6583 : Value(!truthy(({ const Value t6581 = G.BEFORE_686; ({ const Value t6582[] = {get(o_9594, NM(10), SITE(4526))}; invoke(t6581, NM(10), SITE(4527), t6582, uint32_t(1)); }); }))); }))) {
(void)f475(Value(function(w489, "", 0, {kit5_9624, o_9594, Rh_9639, L2_9630}, 2)), few_9616, got_9617, c2_9590, big3_9603, w_9597, line8_9600);
}
if (truthy(get(o_9594, NM(117), SITE(4528)))) {
(void)f475(Value(function(w490, "", 0, {kit5_9624, Rh_9639}, 2)), few_9616, got_9617, c2_9590, big3_9603, w_9597, line8_9600);
}
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6584 = c2_9590; invoke(t6584, NM(61), SITE(4529), nullptr, uint32_t(0)); });
if (equal(get(o_9594, NM(10), SITE(4530)), TX(61))) {
{
Value d_9707 = ({ const Value t6585 = get(o_9594, NM(85), SITE(4531)); truthy(t6585) ? t6585 : Value(1.0); });
(void)({ const Value t6586 = c2_9590; invoke(t6586, NM(132), SITE(4532), nullptr, uint32_t(0)); });
(void)({ const Value t6587 = c2_9590; ({ const Value t6588[] = {add(x_9591, Value((((num(element(S37_9610, 0.0)) - 0.62) * M6_9596) * num(d_9707)))), Value((num(y_9592) - (num(add(element(S37_9610, 1.0), Value(0.5))) * M6_9596)))}; invoke(t6587, NM(139), SITE(4533), t6588, uint32_t(2)); }); });
(void)({ const Value t6589 = c2_9590; ({ const Value t6590[] = {add(x_9591, Value(((num(element(S37_9610, 0.0)) * M6_9596) * num(d_9707)))), Value((num(y_9592) - (num(add(element(S37_9610, 1.0), Value(1.12))) * M6_9596))), add(x_9591, Value(((num(add(element(S37_9610, 0.0), Value(0.74))) * M6_9596) * num(d_9707)))), Value((num(y_9592) - (num(add(element(S37_9610, 1.0), Value(0.5))) * M6_9596)))}; invoke(t6589, NM(322), SITE(4534), t6590, uint32_t(4)); }); });
(void)({ const Value t6591 = c2_9590; invoke(t6591, NM(137), SITE(4535), nullptr, uint32_t(0)); });
(void)({ const Value t6594 = ({ const Value t6592[] = {({ const Value t6593 = get(o_9594, NM(121), SITE(4536)); truthy(t6593) ? t6593 : TX(62); })}; call(tint4_9599, undefined, t6592, uint32_t(1)); }); set(c2_9590, NM(49), t6594, SITE(4537)); t6594; });
(void)({ const Value t6595 = c2_9590; invoke(t6595, NM(134), SITE(4538), nullptr, uint32_t(0)); });
if (big3_9603) {
{
(void)({ const Value t6596 = line8_9600; set(c2_9590, NM(131), t6596, SITE(4539)); t6596; });
(void)({ const double t6597 = 0.8; set(c2_9590, NM(135), Value(t6597), SITE(4540)); t6597; });
(void)({ const Value t6598 = c2_9590; invoke(t6598, NM(136), SITE(4541), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// camera 22351
Value w514(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7053 = (num(x_9750) - 0.02); double t7054 = (num(y_9751) - 0.02); f494(Value(t7053), Value(t7054), 0.13, 0.09, ({ const Value t7052[] = {TX(63)}; call(tint4_9742, undefined, t7052, uint32_t(1)); }), undefined, area5_9745); });
(void)({ Value t7056 = add(x_9750, Value(0.11)); f494(t7056, y_9751, 0.05, 0.05, ({ const Value t7055[] = {TX(343)}; call(tint4_9742, undefined, t7055, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// paper 22407
Value w529(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7113 = (num(x_9750) - 0.02); double t7114 = (num(y_9751) - 0.04); f494(Value(t7113), Value(t7114), 0.2, 0.26, ({ const Value t7112[] = {TX(357)}; call(tint4_9742, undefined, t7112, uint32_t(1)); }), undefined, area5_9745); });
}
// handfan 22463
Value w545(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3];   
(void)({ const Value t7168[] = {listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.14))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.24))}), listed({Value((num(x_9750) - 0.06)), add(y_9751, Value(0.2))})}), it_9752}; call(area5_9745, undefined, t7168, uint32_t(2)); });
return undefined;
}
// knife 22493
Value w552(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7201 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.02))})}); f495(t7201, 0.025, ({ const Value t7200[] = {TX(377)}; call(tint4_9742, undefined, t7200, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// function 24071
Value w633(const Call& c) { (void)c;     Value p_10278 = c[0]; 
return Value((less(p_10278, Value(0.5), 0) ? (1.0 - (num(p_10278) * 4.0)) : ((-3.0) + (num(p_10278) * 4.0))));
}
// function 24561
Value w642(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_10371 = c.fn->held_()[0];  Value h4_10380 = c[0]; 
return ({ const Value t9727[] = {base9_10371, h4_10380, Value(0.75)}; call(G.blend2_702, undefined, t9727, uint32_t(3)); });
}
// face 24910
Value f658(Value c2_10484, Value K_10485, Value q2_10486, Value skin2_10487, Value base9_10488) { Globals& G = *now_; 
double e_10489 = (truthy(get(q2_10486, NM(747), SITE(6487))) ? 0.024 : 0.032);
(void)({ const Value t10101 = c2_10484; invoke(t10101, NM(132), SITE(6488), nullptr, uint32_t(0)); });
for (Walk t10102(listed({Value((-1.0)), Value(1.0)})); t10102.next();) { Value s2_10490 = t10102.now();
{
(void)({ const Value t10103 = c2_10484; ({ const Value t10104[] = {Value(((num(s2_10490) * (truthy(get(q2_10486, NM(747), SITE(6489))) ? 0.078 : 0.082)) + e_10489)), Value(0.085)}; invoke(t10103, NM(139), SITE(6490), t10104, uint32_t(2)); }); });
(void)({ const Value t10105 = c2_10484; ({ const Value t10106[] = {Value((num(s2_10490) * (truthy(get(q2_10486, NM(747), SITE(6491))) ? 0.078 : 0.082))), Value(0.085), Value((e_10489 * 0.8)), Value(e_10489), Value(0.0), Value(0.0), Value(G.TAU16_739)}; invoke(t10105, NM(133), SITE(6492), t10106, uint32_t(7)); }); });
}
}
(void)({ const Value t10107 = K_10485; invoke(t10107, NM(306), SITE(6493), nullptr, uint32_t(0)); });
(void)({ const Value t10108 = K_10485; ({ const Value t10109[] = {(truthy(get(q2_10486, NM(747), SITE(6494))) ? ({ const Value t10110[] = {base9_10488, TX(568), Value(0.25)}; call(G.blend2_702, undefined, t10110, uint32_t(3)); }) : ({ const Value t10111[] = {skin2_10487, base9_10488, Value(0.25)}; call(G.blend2_702, undefined, t10111, uint32_t(3)); }))}; invoke(t10108, NM(134), SITE(6495), t10109, uint32_t(1)); }); });
if (truthy(get(q2_10486, NM(747), SITE(6496)))) {
{
(void)({ const Value t10112 = c2_10484; invoke(t10112, NM(132), SITE(6497), nullptr, uint32_t(0)); });
double n3_10491 = 22.0;
{ double i_10492 = 0.0;
for (; (i_10492 <= n3_10491); (i_10492 = (i_10492 + 1.0))) {
{
double a2_10493 = ({ double t10114 = (i_10492 / n3_10491); (t10114 * G.TAU16_739); }); double k_10494 = (truthy(double(i32(i_10492) & i32(1.0))) ? 1.1 : 0.97); double low9_10495 = (less(({ const Value t10115[] = {Value(a2_10493)}; call(G.sin4_740, undefined, t10115, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10116 = c2_10484; const Value t10117 = element(t10116, (truthy(i_10492) ? TX(87) : TX(88))); ({ const Value t10118[] = {Value(((num(({ const Value t10119[] = {Value(a2_10493)}; call(G.cos4_741, undefined, t10119, uint32_t(1)); })) * 0.096) * k_10494)), Value((0.072 + (((num(({ const Value t10120[] = {Value(a2_10493)}; call(G.sin4_740, undefined, t10120, uint32_t(1)); })) * 0.1) * k_10494) * low9_10495)))}; call(t10117, t10116, t10118, uint32_t(2)); }); });
}
} }
(void)({ const Value t10121 = c2_10484; invoke(t10121, NM(137), SITE(6498), nullptr, uint32_t(0)); });
(void)({ const Value t10122 = K_10485; invoke(t10122, NM(306), SITE(6499), nullptr, uint32_t(0)); });
(void)({ const Value t10123 = K_10485; ({ const Value t10124[] = {({ const Value t10125[] = {base9_10488, TX(567), Value(0.2)}; call(G.blend2_702, undefined, t10125, uint32_t(3)); })}; invoke(t10123, NM(134), SITE(6500), t10124, uint32_t(1)); }); });
}
}
(void)({ const Value t10126 = c2_10484; invoke(t10126, NM(132), SITE(6501), nullptr, uint32_t(0)); });
(void)({ const Value t10127 = c2_10484; ({ const Value t10128[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU16_739)}; invoke(t10127, NM(133), SITE(6502), t10128, uint32_t(7)); }); });
if (!truthy(get(q2_10486, NM(747), SITE(6503)))) {
(void)({ const Value t10129 = K_10485; invoke(t10129, NM(306), SITE(6504), nullptr, uint32_t(0)); });
}
(void)({ const Value t10130 = K_10485; ({ const Value t10131[] = {base9_10488}; invoke(t10130, NM(134), SITE(6505), t10131, uint32_t(1)); }); });
(void)({ const Value t10132 = c2_10484; invoke(t10132, NM(132), SITE(6506), nullptr, uint32_t(0)); });
(void)({ const Value t10133[] = {c2_10484, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_749, undefined, t10133, uint32_t(2)); });
(void)({ const Value t10134 = K_10485; ({ const Value t10135[] = {skin2_10487}; invoke(t10134, NM(134), SITE(6507), t10135, uint32_t(1)); }); });
(void)({ const Value t10136 = c2_10484; invoke(t10136, NM(132), SITE(6508), nullptr, uint32_t(0)); });
(void)({ const Value t10137 = c2_10484; ({ const Value t10138[] = {Value((-0.05)), Value(0.12)}; invoke(t10137, NM(139), SITE(6509), t10138, uint32_t(2)); }); });
(void)({ const Value t10139 = c2_10484; ({ const Value t10140[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10139, NM(322), SITE(6510), t10140, uint32_t(4)); }); });
(void)({ const Value t10141 = c2_10484; ({ const Value t10142[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10141, NM(322), SITE(6511), t10142, uint32_t(4)); }); });
(void)({ const Value t10143 = K_10485; ({ const Value t10144[] = {({ const Value t10145[] = {base9_10488, TX(427), Value(0.5)}; call(G.blend2_702, undefined, t10145, uint32_t(3)); }), Value(0.011)}; invoke(t10143, NM(271), SITE(6512), t10144, uint32_t(2)); }); });
for (Walk t10146(listed({Value((-1.0)), Value(1.0)})); t10146.next();) { Value s2_10496 = t10146.now();
(void)({ const Value t10147 = K_10485; ({ const Value t10148[] = {Value((num(s2_10496) * 0.027)), Value(0.096), Value(0.0105), TX(557)}; invoke(t10147, NM(772), SITE(6513), t10148, uint32_t(4)); }); });
}
if (truthy(get(K_10485, NM(173), SITE(6514)))) {
{
(void)({ const Value t10149 = c2_10484; invoke(t10149, NM(132), SITE(6515), nullptr, uint32_t(0)); });
(void)({ const Value t10150 = c2_10484; ({ const Value t10151[] = {Value((-0.008)), Value(0.05)}; invoke(t10150, NM(139), SITE(6516), t10151, uint32_t(2)); }); });
(void)({ const Value t10152 = c2_10484; ({ const Value t10153[] = {Value((-0.004)), Value(0.044)}; invoke(t10152, NM(138), SITE(6517), t10153, uint32_t(2)); }); });
(void)({ const Value t10154 = c2_10484; ({ const Value t10155[] = {Value(0.008), Value(0.05)}; invoke(t10154, NM(139), SITE(6518), t10155, uint32_t(2)); }); });
(void)({ const Value t10156 = c2_10484; ({ const Value t10157[] = {Value(0.004), Value(0.044)}; invoke(t10156, NM(138), SITE(6519), t10157, uint32_t(2)); }); });
(void)({ const Value t10158 = K_10485; ({ const Value t10159[] = {TX(558), Value(0.006)}; invoke(t10158, NM(271), SITE(6520), t10159, uint32_t(2)); }); });
(void)({ const Value t10160 = c2_10484; invoke(t10160, NM(132), SITE(6521), nullptr, uint32_t(0)); });
(void)({ const Value t10161 = c2_10484; ({ const Value t10162[] = {Value((-0.024)), Value(0.024)}; invoke(t10161, NM(139), SITE(6522), t10162, uint32_t(2)); }); });
(void)({ const Value t10163 = c2_10484; ({ const Value t10164[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10163, NM(322), SITE(6523), t10164, uint32_t(4)); }); });
(void)({ const Value t10165 = K_10485; ({ const Value t10166[] = {TX(559), Value(0.0055)}; invoke(t10165, NM(271), SITE(6524), t10166, uint32_t(2)); }); });
}
}
return undefined;
}
// function 27552
Value w790(const Call& c) { (void)c;   const Value P14_11345 = c.fn->held_()[0]; const Value css11_11336 = c.fn->held_()[1]; const Value mixc12_11337 = c.fn->held_()[2]; const Value n3_11347 = c.fn->held_()[3]; const Value c2_11334 = c.fn->held_()[4]; const Value look7_11344 = c.fn->held_()[5]; const Value K_11332 = c.fn->held_()[6]; const Value box10_11342 = c.fn->held_()[7]; const Value out7_11343 = c.fn->held_()[8];  Value x_11382 = c[0]; Value q2_11383 = c[1]; 
return ({ double t12453 = (num(x_11382) - 1.0); Value t12454 = add(x_11382, Value(1.0)); f778(24.55, t12453, t12454, Value(function(w791, "", 1, {x_11382, P14_11345, q2_11383, css11_11336, mixc12_11337, n3_11347, c2_11334, look7_11344, K_11332}, 2)), box10_11342, out7_11343, c2_11334); });
}
// table2 27718
Value f811(Value B8_11488, Value look7_11489, Value P14_11490, Value x_11491, Value r_11492) { 
Value w_11493 = ({ const Value t12723[] = {get(look7_11489, NM(583), SITE(8197))}; call(P14_11490, undefined, t12723, uint32_t(1)); }); Value leg3_11494 = ({ const Value t12724[] = {({ const Value t12725 = get(look7_11489, NM(583), SITE(8198)); ({ const Value t12726[] = {Value(function(w812, "", 1, {}, 2))}; invoke(t12725, NM(41), SITE(8199), t12726, uint32_t(1)); }); })}; call(P14_11490, undefined, t12724, uint32_t(1)); });
for (Walk t12727(listed({Value((-1.0)), Value(1.0)})); t12727.next();) { Value q2_11496 = t12727.now();
{
(void)({ const Value t12728 = B8_11488; ({ const Value t12729[] = {Value((num(add(x_11491, Value((num(q2_11496) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_11493}; invoke(t12728, NM(227), SITE(8200), t12729, uint32_t(5)); }); });
(void)({ const Value t12730 = B8_11488; ({ const Value t12731[] = {Value((num(add(x_11491, Value((num(q2_11496) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_11494, Value(false)}; invoke(t12730, NM(227), SITE(8201), t12731, uint32_t(6)); }); });
(void)({ const Value t12732 = B8_11488; ({ const Value t12733[] = {add(add(x_11491, Value((num(q2_11496) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_11494, Value(false)}; invoke(t12732, NM(227), SITE(8202), t12733, uint32_t(6)); }); });
}
}
(void)({ const Value t12734 = B8_11488; ({ const Value t12735[] = {Value((num(x_11491) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_11493}; invoke(t12734, NM(227), SITE(8203), t12735, uint32_t(5)); }); });
(void)({ const Value t12736 = B8_11488; ({ const Value t12737[] = {Value((num(x_11491) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_11494, Value(false)}; invoke(t12736, NM(227), SITE(8204), t12737, uint32_t(6)); }); });
(void)({ const Value t12738 = B8_11488; ({ const Value t12739[] = {add(x_11491, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_11494, Value(false)}; invoke(t12738, NM(227), SITE(8205), t12739, uint32_t(6)); }); });
(void)({ r_11492; undefined; });
return undefined;
}
// function 28223
static Sleeper g856(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11630 = c[0]; 
Value o_11631 = ({ const Value t13505 = S37_11630; ({ const Value t13506[] = {TX(653), ({ const Value t13507 = S37_11630; ({ const Value t13508[] = {TX(35), TX(32)}; invoke(t13507, NM(887), SITE(8589), t13508, uint32_t(2)); }); })}; invoke(t13505, NM(888), SITE(8590), t13506, uint32_t(2)); }); }); Value d_11632 = ({ const Value t13509 = S37_11630; ({ const Value t13510[] = {TX(937), o_11631, made(SHAPE(181), {TX(666), TX(938), Value(1.45)})}; invoke(t13509, NM(889), SITE(8591), t13510, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13511 = o_11631; ({ const Value t13512[] = {get(S37_11630, NM(0), SITE(8592)), get(S37_11630, NM(74), SITE(8593))}; invoke(t13511, NM(886), SITE(8594), t13512, uint32_t(2)); }); })});
(void)({ const Value t13513[] = {S37_11630, d_11632, Value((-14.0))}; call(G.bark_942, undefined, t13513, uint32_t(3)); });
(void)({ const bool t13514 = true; set(d_11632, NM(891), Value(t13514), SITE(8595)); t13514; });
(void)({ const bool t13515 = true; set(d_11632, NM(730), Value(t13515), SITE(8596)); t13515; });
Value k_11633 = ({ const Value t13516[] = {S37_11630, listed({TX(925), TX(702)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_920, undefined, t13516, uint32_t(5)); });
(void)(co_await Each{({ const Value t13517 = S37_11630; ({ Arr* t13518 = array(1); spread(t13518, ({ const Value t13519 = k_11633; ({ const Value t13520[] = {Value(function(w857, "", 2, {d_11632, S37_11630}, 2))}; invoke(t13519, NM(41), SITE(8597), t13520, uint32_t(1)); }); })); const Value t13518r = invoke(t13517, NM(232), SITE(8598), t13518->a, uint32_t(t13518->n)); keep(t13518); t13518r; }); })});
(void)({ const Value t13521 = k_11633; ({ const Value t13522[] = {Value(function(w858, "", 1, {}, 2))}; invoke(t13521, NM(12), SITE(8599), t13522, uint32_t(1)); }); });
(void)({ const Value t13523 = S37_11630; ({ const Value t13524[] = {TX(939), Value((-18.0)), element(k_11633, 0.0)}; invoke(t13523, NM(870), SITE(8600), t13524, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13525 = S37_11630; ({ Arr* t13526 = array(1); spread(t13526, ({ const Value t13527 = k_11633; ({ const Value t13528[] = {Value(function(w859, "", 1, {S37_11630}, 2))}; invoke(t13527, NM(41), SITE(8601), t13528, uint32_t(1)); }); })); const Value t13526r = invoke(t13525, NM(232), SITE(8602), t13526->a, uint32_t(t13526->n)); keep(t13526); t13526r; }); })});
(void)({ const bool t13529 = false; set(d_11632, NM(730), Value(t13529), SITE(8603)); t13529; });
(void)({ const bool t13530 = false; set(d_11632, NM(891), Value(t13530), SITE(8604)); t13530; });
(void)(co_await Each{({ const Value t13531 = S37_11630; ({ Arr* t13532 = array(1); spread(t13532, ({ const Value t13533 = k_11633; ({ const Value t13534[] = {Value(function(w860, "", 1, {}, 2))}; invoke(t13533, NM(41), SITE(8605), t13534, uint32_t(1)); }); })); const Value t13532r = invoke(t13531, NM(232), SITE(8606), t13532->a, uint32_t(t13532->n)); keep(t13532); t13532r; }); })});
(void)({ const Value t13535 = S37_11630; ({ const Value t13536[] = {({ const Value t13537 = element(k_11633, 0.0); ({ const Value t13538[] = {Value(1.0)}; invoke(t13537, NM(892), SITE(8607), t13538, uint32_t(1)); }); })}; invoke(t13535, NM(283), SITE(8608), t13536, uint32_t(1)); }); });
(void)({ const Value t13539 = S37_11630; ({ const Value t13540[] = {({ const Value t13541 = element(k_11633, 1.0); ({ const Value t13542[] = {Value(1.0)}; invoke(t13541, NM(892), SITE(8609), t13542, uint32_t(1)); }); })}; invoke(t13539, NM(283), SITE(8610), t13540, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13543 = o_11631; ({ const Value t13544[] = {Value((-1.0))}; invoke(t13543, NM(892), SITE(8611), t13544, uint32_t(1)); }); })});
co_return undefined;
}
Value w856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 28924
Value w978(const Call& c) { (void)c;     Value S37_11877 = c[0]; 
return ({ const Value t15031 = S37_11877; ({ const Value t15032[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15031, NM(887), SITE(9651), t15032, uint32_t(3)); }); });
}
// function 28948
static Sleeper g983(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11884 = c[0]; 
Value l_11885 = ({ const Value t15069[] = {S37_11884, Value(function(w984, "", 1, {}, 2)), Value(3.0)}; call(G.group_920, undefined, t15069, uint32_t(3)); });
(void)({ const Value t15070 = l_11885; ({ const Value t15071[] = {Value(function(w985, "", 1, {}, 2))}; invoke(t15070, NM(12), SITE(9682), t15071, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15072 = S37_11884; ({ Arr* t15073 = array(1); spread(t15073, ({ const Value t15074 = l_11885; ({ const Value t15075[] = {Value(function(w986, "", 2, {S37_11884}, 2))}; invoke(t15074, NM(41), SITE(9683), t15075, uint32_t(1)); }); })); const Value t15073r = invoke(t15072, NM(232), SITE(9684), t15073->a, uint32_t(t15073->n)); keep(t15073); t15073r; }); })});
(void)(co_await Each{({ const Value t15076 = S37_11884; ({ const Value t15077[] = {({ const Value t15078 = element(l_11885, 0.0); ({ const Value t15079[] = {TX(941), Value(5.0), made(SHAPE(92), {TX(941)})}; invoke(t15078, NM(890), SITE(9685), t15079, uint32_t(3)); }); }), ({ const Value t15080 = element(l_11885, 1.0); ({ const Value t15081[] = {TX(603), Value(5.0), made(SHAPE(92), {TX(607)})}; invoke(t15080, NM(890), SITE(9686), t15081, uint32_t(3)); }); }), ({ const Value t15082 = element(l_11885, 2.0); ({ const Value t15083[] = {TX(778), Value(5.0), made(SHAPE(92), {TX(729)})}; invoke(t15082, NM(890), SITE(9687), t15083, uint32_t(3)); }); })}; invoke(t15076, NM(232), SITE(9688), t15077, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15084 = element(l_11885, 0.0); ({ const Value t15085[] = {TX(452), Value(2.0)}; invoke(t15084, NM(890), SITE(9689), t15085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15086 = S37_11884; ({ const Value t15087[] = {({ const Value t15088 = element(l_11885, 0.0); ({ const Value t15089[] = {TX(452), Value(3.0)}; invoke(t15088, NM(890), SITE(9690), t15089, uint32_t(2)); }); }), ({ const Value t15090 = element(l_11885, 1.0); ({ const Value t15091[] = {TX(603), Value(3.0), made(SHAPE(198), {TX(607), get(element(l_11885, 0.0), NM(85), SITE(9691))})}; invoke(t15090, NM(890), SITE(9692), t15091, uint32_t(3)); }); }), ({ const Value t15092 = element(l_11885, 2.0); ({ const Value t15093[] = {TX(773), Value(3.0)}; invoke(t15092, NM(890), SITE(9693), t15093, uint32_t(2)); }); })}; invoke(t15086, NM(232), SITE(9694), t15087, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15094 = S37_11884; ({ Arr* t15095 = array(1); spread(t15095, ({ const Value t15096 = l_11885; ({ const Value t15097[] = {Value(function(w987, "", 1, {}, 2))}; invoke(t15096, NM(41), SITE(9695), t15097, uint32_t(1)); }); })); const Value t15095r = invoke(t15094, NM(232), SITE(9696), t15095->a, uint32_t(t15095->n)); keep(t15095); t15095r; }); })});
(void)(co_await Each{({ const Value t15098 = S37_11884; ({ Arr* t15099 = array(1); spread(t15099, ({ const Value t15100 = l_11885; ({ const Value t15101[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15100, NM(41), SITE(9697), t15101, uint32_t(1)); }); })); const Value t15099r = invoke(t15098, NM(232), SITE(9698), t15099->a, uint32_t(t15099->n)); keep(t15099); t15099r; }); })});
co_return undefined;
}
Value w983(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g983(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29204
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_11972 = c.fn->held_()[0]; const Value v_11974 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15642 = c2_11972; ({ const Value t15643[] = {Value((num(get(v_11974, NM(0), SITE(10039))) - 1.2)), get(v_11974, NM(77), SITE(10040)), made(SHAPE(169), {Value(1.1)})}; invoke(t15642, NM(886), SITE(10041), t15643, uint32_t(3)); }); })});
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30125
Value w1128(const Call& c) { (void)c;   const Value S37_12206 = c.fn->held_()[0];  Value a2_12212 = c[0]; 
return ({ const Value t17667 = Value(function(w1129, "", 0, {S37_12206, a2_12212}, 0)); call(t17667, undefined, nullptr, uint32_t(0)); });
}
// function 30319
static Sleeper g1150(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12257 = c.fn->held_()[0]; const Value v_12253 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18052 = a2_12257; ({ const Value t18053[] = {get(v_12253, NM(0), SITE(11707)), get(v_12253, NM(77), SITE(11708)), made(SHAPE(179), {Value(true)})}; invoke(t18052, NM(886), SITE(11709), t18053, uint32_t(3)); }); })});
(void)({ const bool t18054 = true; set(a2_12257, NM(896), Value(t18054), SITE(11710)); t18054; });
co_return undefined;
}
Value w1150(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1150(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30430
Value w1170(const Call& c) { (void)c;   const Value S37_12286 = c.fn->held_()[0]; const Value t0_12301 = c.fn->held_()[1]; const Value secs_12299 = c.fn->held_()[2];   
return ({ const Value t18316 = get(S37_12286, NM(508), SITE(11896)); truthy(t18316) ? t18316 : Value(less(Value((num(get(S37_12286, NM(93), SITE(11897))) - num(t0_12301))), secs_12299, 1)); });
}
// function 30744
Value w1203(const Call& c) { (void)c;   const Value S37_12387 = c.fn->held_()[0];  Value a2_12392 = c[0]; 
return ({ const Value t18878 = a2_12392; ({ const Value t18879[] = {get(a2_12392, NM(479), SITE(12203)), get(S37_12387, NM(74), SITE(12204))}; invoke(t18878, NM(886), SITE(12205), t18879, uint32_t(2)); }); });
}
// function 33274
static Sleeper g1377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12932 = c[0]; 
Value a2_12933 = ({ const Value t22183 = S37_12932; ({ const Value t22184[] = {TX(925), TX(35)}; invoke(t22183, NM(888), SITE(14349), t22184, uint32_t(2)); }); }); Value b_12934 = ({ const Value t22185 = S37_12932; ({ const Value t22186[] = {TX(652), TX(35)}; invoke(t22185, NM(888), SITE(14350), t22186, uint32_t(2)); }); }); Value c2_12935 = ({ const Value t22187 = S37_12932; ({ const Value t22188[] = {TX(891), null, made(SHAPE(185), {add(element(get(S37_12932, NM(288), SITE(14351)), 1.0), Value(1.0)), get(S37_12932, NM(74), SITE(14352))})}; invoke(t22187, NM(889), SITE(14353), t22188, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22189 = S37_12932; ({ const Value t22190[] = {({ const Value t22191 = a2_12933; ({ const Value t22192[] = {Value((num(get(S37_12932, NM(0), SITE(14354))) - 0.8)), get(S37_12932, NM(74), SITE(14355))}; invoke(t22191, NM(886), SITE(14356), t22192, uint32_t(2)); }); }), ({ const Value t22193 = b_12934; ({ const Value t22194[] = {Value((num(get(S37_12932, NM(0), SITE(14357))) - 1.9)), get(S37_12932, NM(74), SITE(14358))}; invoke(t22193, NM(886), SITE(14359), t22194, uint32_t(2)); }); })}; invoke(t22189, NM(232), SITE(14360), t22190, uint32_t(2)); }); })});
(void)({ const double t22196 = ({ const double t22195 = 1.0; set(b_12934, NM(85), Value(t22195), SITE(14361)); t22195; }); set(a2_12933, NM(85), Value(t22196), SITE(14362)); t22196; });
(void)({ const double t22197 = (-1.0); set(c2_12935, NM(85), Value(t22197), SITE(14363)); t22197; });
(void)(co_await Each{({ const Value t22198 = c2_12935; ({ const Value t22199[] = {add(get(S37_12932, NM(0), SITE(14364)), Value(1.6)), get(S37_12932, NM(74), SITE(14365)), made(SHAPE(169), {Value(1.0)})}; invoke(t22198, NM(886), SITE(14366), t22199, uint32_t(3)); }); })});
double t_12936 = 0.0;
Value x02_12937 = get(c2_12935, NM(0), SITE(14367));
while ((t_12936 < 1.0)) {
{
(void)(t_12936 = Jmin(1.0, ({ double t22200 = t_12936; (t22200 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t22201 = (num(x02_12937) - (1.7 * t_12936)); set(c2_12935, NM(0), Value(t22201), SITE(14368)); t22201; });
(void)({ const double t22203 = ({ double t22202 = ((4.0 * 1.35) * t_12936); (t22202 * (1.0 - t_12936)); }); set(c2_12935, NM(603), Value(t22203), SITE(14369)); t22203; });
}
}
(void)({ const double t22204 = 0.0; set(c2_12935, NM(603), Value(t22204), SITE(14370)); t22204; });
(void)({ const Value t22205 = S37_12932; ({ const Value t22206[] = {TX(967), Value((-22.0)), b_12934}; invoke(t22205, NM(870), SITE(14371), t22206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22207 = S37_12932; ({ const Value t22208[] = {({ const Value t22209 = a2_12933; ({ const Value t22210[] = {TX(955), Value(2.0)}; invoke(t22209, NM(890), SITE(14372), t22210, uint32_t(2)); }); }), ({ const Value t22211 = b_12934; ({ const Value t22212[] = {TX(907), Value(2.0)}; invoke(t22211, NM(890), SITE(14373), t22212, uint32_t(2)); }); })}; invoke(t22207, NM(232), SITE(14374), t22208, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22213 = a2_12933; ({ const Value t22214[] = {TX(770), Value(4.0)}; invoke(t22213, NM(890), SITE(14375), t22214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22215 = S37_12932; ({ const Value t22216[] = {({ const Value t22217 = c2_12935; ({ const Value t22218[] = {Value((num(element(get(S37_12932, NM(288), SITE(14376)), 0.0)) - 2.0)), get(S37_12932, NM(74), SITE(14377)), made(SHAPE(169), {Value(2.0)})}; invoke(t22217, NM(886), SITE(14378), t22218, uint32_t(3)); }); }), ({ const Value t22219 = Value(function(w1378, "", 0, {S37_12932, a2_12933}, 0)); call(t22219, undefined, nullptr, uint32_t(0)); }), ({ const Value t22220 = Value(function(w1379, "", 0, {S37_12932, b_12934}, 0)); call(t22220, undefined, nullptr, uint32_t(0)); })}; invoke(t22215, NM(232), SITE(14379), t22216, uint32_t(3)); }); })});
(void)({ const bool t22221 = true; set(c2_12935, NM(896), Value(t22221), SITE(14380)); t22221; });
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38239
Value w1481(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_13746 = c.fn->held_()[0]; const Value d_13745 = c.fn->held_()[1]; const Value tubes2_13748 = c.fn->held_()[2]; const Value tips_13747 = c.fn->held_()[3];  Value t_13758 = c[0]; Value n3_13759 = c[1]; 
if (truthy(({ Value t24080; t24080 = ({ const Value t24081 = get(out7_13746, NM(1016), SITE(15791)); if (t24081.none()) goto L24079; ({ const Value t24082[] = {n3_13759}; invoke(t24081, NM(10), SITE(15792), t24082, uint32_t(1)); }); }); L24079: t24080; }))) {
return undefined;
}
Value l_13760 = ({ const Value t24083[] = {t_13758}; call(G.nums_1088, undefined, t24083, uint32_t(1)); });
if (truthy(({ const Value t24084 = regex(TX(1358), ""); ({ const Value t24085[] = {t_13758}; invoke(t24084, NM(186), SITE(15793), t24085, uint32_t(1)); }); }))) {
{
const Value t24092 = listOf(({ const Value t24090 = ({ const Value t24088 = ({ const Value t24086 = t_13758; ({ const Value t24087[] = {Value(2.0)}; invoke(t24086, NM(187), SITE(15794), t24087, uint32_t(1)); }); }); ({ const Value t24089[] = {TX(25)}; invoke(t24088, NM(45), SITE(15795), t24089, uint32_t(1)); }); }); ({ const Value t24091[] = {global(NM(1012), SITE(15796))}; invoke(t24090, NM(41), SITE(15797), t24091, uint32_t(1)); }); })); Value x_13778 = element(t24092, 0.0); Value y_13779 = element(t24092, 1.0); Value w_13780 = element(t24092, 2.0); Value h4_13781 = element(t24092, 3.0);
(void)(l_13760 = listed({listed({Value((num(x_13778) - (num(w_13780) / 2.0))), Value((num(y_13779) - (num(h4_13781) / 2.0)))}), listed({add(x_13778, Value((num(w_13780) / 2.0))), Value((num(y_13779) - (num(h4_13781) / 2.0)))}), listed({add(x_13778, Value((num(w_13780) / 2.0))), add(y_13779, Value((num(h4_13781) / 2.0)))}), listed({Value((num(x_13778) - (num(w_13780) / 2.0))), add(y_13779, Value((num(h4_13781) / 2.0)))})}));
}
}
if (less(lengthOf(l_13760, SITE(15798)), Value(3.0), 0)) {
return undefined;
}
Value X_13761 = ({ const Value t24093 = l_13760; ({ const Value t24094[] = {Value(function(w1482, "", 1, {}, 2))}; invoke(t24093, NM(41), SITE(15799), t24094, uint32_t(1)); }); }); Value Y_13762 = ({ const Value t24095 = l_13760; ({ const Value t24096[] = {Value(function(w1483, "", 1, {}, 2))}; invoke(t24095, NM(41), SITE(15800), t24096, uint32_t(1)); }); }); double x02_13763 = num(({ const Value t24097 = global(NM(39), SITE(15801)); ({ Arr* t24098 = array(1); spread(t24098, X_13761); const Value t24098r = invoke(t24097, NM(251), SITE(15802), t24098->a, uint32_t(t24098->n)); keep(t24098); t24098r; }); })); double x12_13764 = num(({ const Value t24099 = global(NM(39), SITE(15803)); ({ Arr* t24100 = array(1); spread(t24100, X_13761); const Value t24100r = invoke(t24099, NM(252), SITE(15804), t24100->a, uint32_t(t24100->n)); keep(t24100); t24100r; }); })); double y02_13765 = num(({ const Value t24101 = global(NM(39), SITE(15805)); ({ Arr* t24102 = array(1); spread(t24102, Y_13762); const Value t24102r = invoke(t24101, NM(251), SITE(15806), t24102->a, uint32_t(t24102->n)); keep(t24102); t24102r; }); })); double y12_13766 = num(({ const Value t24103 = global(NM(39), SITE(15807)); ({ Arr* t24104 = array(1); spread(t24104, Y_13762); const Value t24104r = invoke(t24103, NM(252), SITE(15808), t24104->a, uint32_t(t24104->n)); keep(t24104); t24104r; }); }));
if ((((((x12_13764 - x02_13763) > 60.0) || ((y12_13766 - y02_13765) > 13.0)) || (y12_13766 > 45.0)) || !truthy(({ const Value t24105 = get(d_13745, NM(1018), SITE(15809)); ({ const Value t24106[] = {Value(function(w1484, "", 1, {Value(x02_13763), Value(x12_13764), Value(y02_13765), Value(y12_13766)}, 2))}; invoke(t24105, NM(8), SITE(15810), t24106, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t24109 = ({ const Value t24108 = out7_13746; Value t24107 = get(t24108, NM(1016), SITE(15811)); if (!truthy(t24107)) { t24107 = construct(global(NM(428), SITE(15813)), nullptr, uint32_t(0)); set(t24108, NM(1016), t24107, SITE(15812)); } t24107; }); ({ const Value t24110[] = {n3_13759}; invoke(t24109, NM(432), SITE(15814), t24110, uint32_t(1)); }); });
double mx_13767 = ({ Value t24113 = ({ const Value t24111 = X_13761; ({ const Value t24112[] = {Value(function(w1485, "", 2, {}, 2))}; invoke(t24111, NM(473), SITE(15815), t24112, uint32_t(1)); }); }); (num(t24113) / num(lengthOf(l_13760, SITE(15816)))); }); double my_13768 = ({ Value t24116 = ({ const Value t24114 = Y_13762; ({ const Value t24115[] = {Value(function(w1486, "", 2, {}, 2))}; invoke(t24114, NM(473), SITE(15817), t24115, uint32_t(1)); }); }); (num(t24116) / num(lengthOf(l_13760, SITE(15818)))); });
double sx_13769 = 0.0; double sy_13770 = 0.0;
for (Walk t24117(l_13760); t24117.next();) { const Value t24118 = listOf(t24117.now()); Value x_13790 = element(t24118, 0.0); Value y_13791 = element(t24118, 1.0);
{
(void)(sx_13769 = ({ double t24119 = sx_13769; (t24119 + Jpow((num(x_13790) - mx_13767), 2.0)); }));
(void)(sy_13770 = ({ double t24121 = sy_13770; (t24121 + ({ double t24120 = (num(x_13790) - mx_13767); (t24120 * (num(y_13791) - my_13768)); })); }));
}
}
double lean5_13771 = Jmax((-0.7), Jmin(0.7, (truthy(sx_13769) ? ({ double t24122 = sy_13770; (t24122 / sx_13769); }) : 0.0))); double k_13772 = (1.0 / Jhypot(1.0, lean5_13771)); double nx_13773 = ((-lean5_13771) * k_13772); double ny_13774 = k_13772;
double lo_13775 = 1000000000.0; double hi_13776 = (-1000000000.0);
for (Walk t24123(l_13760); t24123.next();) { const Value t24124 = listOf(t24123.now()); Value x_13792 = element(t24124, 0.0); Value y_13793 = element(t24124, 1.0);
{
double v_13794 = ({ double t24125 = ((num(x_13792) - mx_13767) * nx_13773); (t24125 + ((num(y_13793) - my_13768) * ny_13774)); });
(void)(lo_13775 = Jmin(lo_13775, v_13794));
(void)(hi_13776 = Jmax(hi_13776, v_13794));
}
}
double yc_13777 = (my_13768 + ((x12_13764 - mx_13767) * lean5_13771));
(void)({ const Value t24126 = tubes2_13748; ({ const Value t24127[] = {made(SHAPE(281), {Value(Jmax(1.3, (({ double t24128 = hi_13776; (t24128 - lo_13775); }) * 0.36))), TX(235), ({ const Value t24129 = Value(function(w1487, "", 1, {Value(x12_13764), Value(yc_13777)}, 2)); ({ const Value t24130[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_13764))))}; call(t24129, undefined, t24130, uint32_t(1)); }); })})}; invoke(t24126, NM(5), SITE(15819), t24127, uint32_t(1)); }); });
(void)({ const Value t24131 = tips_13747; ({ const Value t24132[] = {made(SHAPE(283), {t_13758, Value(mx_13767), Value(my_13768), Value(nx_13773), Value(ny_13774), Value(lo_13775), Value(hi_13776), Value(x02_13763), Value(x12_13764)})}; invoke(t24131, NM(5), SITE(15820), t24132, uint32_t(1)); }); });
return undefined;
}
// function 40900
Value w1518(const Call& c) { (void)c;     Value x_14058 = c[0]; 
return (truthy(({ const Value t24669[] = {x_14058}; call(global(NM(1039), SITE(16193)), undefined, t24669, uint32_t(1)); })) ? x_14058 : Value(num(x_14058)));
}
// crown3 41332
Value f1566(Value q2_14344, Value lit6_14290, Value ctx_14255, double W6_14280, Value lv_14268, double fin2_14270, double u_14281, Value base9_14283, Value P14_14272, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262) { 
for (Walk t25285(lit6_14290); t25285.next();) { Value l_14345 = t25285.now();
(void)({ double t25287 = (((W6_14280 * 0.5) + (equal(lv_14268, Value(2.0)) ? (1.1 + (0.3 * fin2_14270)) : 0.8)) / u_14281); Value t25288 = element(l_14345, 0.0); Value t25289 = element(l_14345, 1.0); Value t25290 = f1564(l_14345, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_14255, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262); f402(ctx_14255, q2_14344, t25287, t25288, t25289, t25290, ({ double t25286 = (num(base9_14283) * num(element(l_14345, 2.0))); (t25286 * (truthy(get(P14_14272, NM(1076), SITE(16681))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// coatOf2 41366
Value f1573(Value q2_14359, Value whole2_14360, Value P14_14272, Value d_14262, Value ctx_14255, Value base9_14283, Value tone3_14273, Value p_14263, Value lv_14268, Value o_14260, double px3_14265, Value a2_14261, Value i_14256, Value lit6_14290, Value topL_14286, Value footL_14287, Value lum2_14276, Value rgb8_14293, Value sun_14277) { Globals& G = *now_; 
if (truthy(({ const Value t25347 = whole2_14360; !truthy(t25347) ? t25347 : ({ const Value t25346 = get(P14_14272, NM(1010), SITE(16732)); truthy(t25346) ? t25346 : get(P14_14272, NM(38), SITE(16733)); }); }))) {
{
double l_14369 = (num(element(get(d_14262, NM(478), SITE(16734)), 0.0)) - 4.0); double w_14370 = ((num(element(get(d_14262, NM(478), SITE(16735)), 1.0)) - l_14369) + 4.0); Value h4_14371 = add(({ const Value t25348 = get(d_14262, NM(969), SITE(16736)); truthy(t25348) ? t25348 : get(d_14262, NM(401), SITE(16737)); }), Value(4.0));
(void)({ const Value t25349 = ctx_14255; invoke(t25349, NM(54), SITE(16738), nullptr, uint32_t(0)); });
(void)({ const Value t25350 = ctx_14255; ({ const Value t25351[] = {q2_14359}; invoke(t25350, NM(254), SITE(16739), t25351, uint32_t(1)); }); });
(void)({ const Value t25352 = base9_14283; set(ctx_14255, NM(151), t25352, SITE(16740)); t25352; });
if (truthy(get(P14_14272, NM(1010), SITE(16741)))) {
{
(void)({ const Value t25353 = ctx_14255; invoke(t25353, NM(54), SITE(16742), nullptr, uint32_t(0)); });
(void)({ const Value t25354 = ctx_14255; ({ const Value t25355[] = {Value(l_14369), h4_14371}; invoke(t25354, NM(153), SITE(16743), t25355, uint32_t(2)); }); });
(void)({ const Value t25356 = ctx_14255; ({ const Value t25357[] = {Value(1.0), Value((-1.0))}; invoke(t25356, NM(128), SITE(16744), t25357, uint32_t(2)); }); });
(void)({ const Value t25358 = ctx_14255; ({ const Value t25359[] = {f1475(P14_14272, w_14370, h4_14371), Value(0.0), Value(0.0), Value(w_14370), h4_14371}; invoke(t25358, NM(152), SITE(16745), t25359, uint32_t(5)); }); });
(void)({ const Value t25360 = ctx_14255; invoke(t25360, NM(61), SITE(16746), nullptr, uint32_t(0)); });
double f4_14372 = (num(({ const Value t25361[] = {({ const Value t25362[] = {TX(527)}; call(tone3_14273, undefined, t25362, uint32_t(1)); })}; call(G.lumOf_1130, undefined, t25361, uint32_t(1)); })) / 0.502);
if ((f4_14372 < 0.99)) {
{
(void)({ const Value t25363 = glue({TX(1477), Value((1.0 - f4_14372)), TX(74)}); set(ctx_14255, NM(49), t25363, SITE(16747)); t25363; });
(void)({ const Value t25364 = ctx_14255; ({ const Value t25365[] = {Value(l_14369), Value(0.0), Value(w_14370), h4_14371}; invoke(t25364, NM(235), SITE(16748), t25365, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t25367 = ({ const Value t25366[] = {get(P14_14272, NM(38), SITE(16749))}; call(tone3_14273, undefined, t25366, uint32_t(1)); }); set(ctx_14255, NM(49), t25367, SITE(16750)); t25367; });
Value Y2_14373 = ({ const Value t25368 = get(d_14262, NM(1001), SITE(16751)); truthy(t25368) ? t25368 : Value((num(get(d_14262, NM(401), SITE(16752))) * 0.56)); });
(void)({ const Value t25369 = ctx_14255; invoke(t25369, NM(132), SITE(16753), nullptr, uint32_t(0)); });
if (truthy(get(p_14263, NM(45), SITE(16754)))) {
(void)({ const Value t25370 = ctx_14255; ({ const Value t25371[] = {get(p_14263, NM(45), SITE(16755))}; invoke(t25370, NM(134), SITE(16756), t25371, uint32_t(1)); }); });
} else {
if (truthy(get(P14_14272, NM(1059), SITE(16757)))) {
{
(void)({ const Value t25372 = ctx_14255; ({ const Value t25373[] = {Value(l_14369), Value((num(Y2_14373) * 0.2))}; invoke(t25372, NM(139), SITE(16758), t25373, uint32_t(2)); }); });
(void)({ const Value t25374 = ctx_14255; ({ const Value t25375[] = {Value((l_14369 + (w_14370 * 0.42))), Value((num(Y2_14373) * 0.2))}; invoke(t25374, NM(138), SITE(16759), t25375, uint32_t(2)); }); });
(void)({ const Value t25376 = ctx_14255; ({ const Value t25377[] = {Value((l_14369 + (w_14370 * 0.62))), h4_14371}; invoke(t25376, NM(138), SITE(16760), t25377, uint32_t(2)); }); });
(void)({ const Value t25378 = ctx_14255; ({ const Value t25379[] = {Value(l_14369), h4_14371}; invoke(t25378, NM(138), SITE(16761), t25379, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t25380 = ctx_14255; ({ const Value t25381[] = {Value(l_14369), Y2_14373, Value(w_14370), h4_14371}; invoke(t25380, NM(227), SITE(16762), t25381, uint32_t(4)); }); });
for (Walk t25382(({ const Value t25384 = get(d_14262, NM(537), SITE(16763)); truthy(t25384) ? t25384 : Value(array()); })); t25382.next();) { const Value t25383 = listOf(t25382.now()); Value a3_14374 = element(t25383, 0.0); Value b2_14375 = element(t25383, 1.0); Value y2_14376 = element(t25383, 2.0);
(void)({ const Value t25385 = ctx_14255; ({ const Value t25386[] = {a3_14374, y2_14376, Value((num(b2_14375) - num(a3_14374))), Value((num(Y2_14373) - num(y2_14376)))}; invoke(t25385, NM(227), SITE(16764), t25386, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25387 = ctx_14255; invoke(t25387, NM(134), SITE(16765), nullptr, uint32_t(0)); });
(void)({ Value t25389; t25389 = ({ const Value t25390 = get(P14_14272, NM(409), SITE(16766)); if (t25390.none()) goto L25388; ({ const Value t25391[] = {Value(function(w1574, "", 2, {p_14263, tone3_14273, ctx_14255}, 2))}; invoke(t25390, NM(12), SITE(16767), t25391, uint32_t(1)); }); }); L25388: t25389; });
}
}
(void)({ const Value t25392 = ctx_14255; invoke(t25392, NM(61), SITE(16768), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t25394 = ({ const Value t25393 = whole2_14360; !truthy(t25393) ? t25393 : get(P14_14272, NM(1078), SITE(16769)); }); !truthy(t25394) ? t25394 : get(p_14263, NM(1078), SITE(16770)); }))) {
{
(void)({ const Value t25395 = ctx_14255; invoke(t25395, NM(54), SITE(16771), nullptr, uint32_t(0)); });
(void)({ const Value t25396 = ctx_14255; ({ const Value t25397[] = {q2_14359}; invoke(t25396, NM(254), SITE(16772), t25397, uint32_t(1)); }); });
(void)({ const Value t25398 = base9_14283; set(ctx_14255, NM(151), t25398, SITE(16773)); t25398; });
(void)({ const Value t25400 = ({ const Value t25399[] = {get(P14_14272, NM(1078), SITE(16774))}; call(tone3_14273, undefined, t25399, uint32_t(1)); }); set(ctx_14255, NM(49), t25400, SITE(16775)); t25400; });
(void)({ const Value t25401 = ctx_14255; ({ const Value t25402[] = {get(p_14263, NM(1078), SITE(16776))}; invoke(t25401, NM(134), SITE(16777), t25402, uint32_t(1)); }); });
(void)({ const Value t25403 = ctx_14255; invoke(t25403, NM(61), SITE(16778), nullptr, uint32_t(0)); });
}
}
Value m3_14361 = (truthy(({ const Value t25417 = ({ const bool t25416 = (!truthy(whole2_14360) || !truthy(lv_14268)); t25416 ? Value(t25416) : get(o_14260, NM(73), SITE(16796)); }); truthy(t25417) ? t25417 : Value((px3_14265 <= 56.0)); })) ? null : (truthy(({ const Value t25415 = get(o_14260, NM(1003), SITE(16794)); !truthy(t25415) ? t25415 : get(d_14262, NM(233), SITE(16795)); })) ? ({ double t25405 = Jmin(3.0, (1500.0 / num(get(d_14262, NM(11), SITE(16779))))); Value t25406 = ({ const Value t25404 = get(d_14262, NM(1079), SITE(16780)); truthy(t25404) ? t25404 : Value(((less(get(d_14262, NM(11), SITE(16781)), Value(800.0), 1) && !truthy(get(d_14262, NM(735), SITE(16782)))) ? 3.0 : 1.0)); }); f1473(q2_14359, d_14262, t25405, t25406, (truthy(get(d_14262, NM(735), SITE(16784))) ? 0.8 : (truthy(get(d_14262, NM(1079), SITE(16783))) ? 0.72 : 1.0))); }) : ({ const Value t25414 = ({ const Value t25407 = get(o_14260, NM(1003), SITE(16785)); truthy(t25407) ? t25407 : Value((!truthy(get(d_14262, NM(233), SITE(16786))) && !truthy(get(a2_14261, NM(425), SITE(16787))))); }); !truthy(t25414) ? t25414 : ({ Value t25411 = ({ const Value t25408[] = {i_14256}; call(G.lowOf_1126, undefined, t25408, uint32_t(1)); }); double t25412 = (truthy(get(o_14260, NM(1003), SITE(16790))) ? 3.0 : (((px3_14265 * num(({ const Value t25409 = get(global(NM(1080), SITE(16788)), NM(1081), SITE(16789)); truthy(t25409) ? t25409 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t25413 = ({ const Value t25410 = get(o_14260, NM(1003), SITE(16791)); truthy(t25410) ? t25410 : get(o_14260, NM(1082), SITE(16792)); }); f1461(i_14256, d_14262, p_14263, t25411, t25412, t25413, get(o_14260, NM(1003), SITE(16793))); }); }))); double f3_14362 = (truthy(m3_14361) ? (Jmin(1.0, ((px3_14265 - 56.0) / 16.0)) * num(get(m3_14361, NM(171), SITE(16797)))) : 0.0);
if ((f3_14362 < 1.0)) {
(void)f1571(q2_14359, (1.0 - f3_14362), ctx_14255, topL_14286, footL_14287, P14_14272, o_14260, rgb8_14293, lum2_14276, base9_14283);
}
if ((f3_14362 > 0.0)) {
(void)f1572(m3_14361, f3_14362, ctx_14255, base9_14283, o_14260, P14_14272, sun_14277, lum2_14276);
}
if (truthy(({ const Value t25418 = whole2_14360; !truthy(t25418) ? t25418 : element(lit6_14290, 1.0); }))) {
{
const Value t25419 = listOf(element(lit6_14290, 1.0)); Value lx2_14379 = element(t25419, 0.0); Value ly2_14380 = element(t25419, 1.0); Value a__14381 = element(t25419, 2.0); Value c2_14382 = element(t25419, 4.0); Value X02_14383 = element(get(d_14262, NM(478), SITE(16798)), 0.0); Value X12_14384 = element(get(d_14262, NM(478), SITE(16799)), 1.0); double x__14385 = (num(add(X02_14383, X12_14384)) / 2.0); double y__14386 = (num(add(topL_14286, footL_14287)) / 2.0); double h__14387 = ({ double t25420 = ((std::fabs(num(lx2_14379)) * (num(X12_14384) - num(X02_14383))) / 2.0); (t25420 + ((std::fabs(num(ly2_14380)) * (num(topL_14286) - num(footL_14287))) / 2.0)); }); Value g2_14388 = ({ const Value t25421 = ctx_14255; ({ const Value t25422[] = {Value((x__14385 + (num(lx2_14379) * h__14387))), Value((y__14386 + (num(ly2_14380) * h__14387))), Value((x__14385 - (num(lx2_14379) * h__14387))), Value((y__14386 - (num(ly2_14380) * h__14387)))}; invoke(t25421, NM(225), SITE(16800), t25422, uint32_t(4)); }); }); Value n3_14389 = ({ const Value t25425 = ({ const Value t25423 = c2_14382; ({ const Value t25424[] = {regex(TX(1428), "gi")}; invoke(t25423, NM(1014), SITE(16801), t25424, uint32_t(1)); }); }); ({ const Value t25426[] = {Value(function(w1575, "", 1, {}, 2))}; invoke(t25425, NM(41), SITE(16802), t25426, uint32_t(1)); }); });
for (Walk t25427(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t25427.next();) { const Value t25428 = listOf(t25427.now()); Value t_14391 = element(t25428, 0.0); Value v2_14392 = element(t25428, 1.0);
(void)({ const Value t25429 = g2_14388; ({ const Value t25430[] = {t_14391, glue({TX(73), n3_14389, TX(25), Value(({ double t25431 = (num(v2_14392) * num(a__14381)); (t25431 * (0.35 + (0.65 * num(lum2_14276)))); })), TX(74)})}; invoke(t25429, NM(226), SITE(16803), t25430, uint32_t(2)); }); });
}
(void)({ const Value t25432 = base9_14283; set(ctx_14255, NM(151), t25432, SITE(16804)); t25432; });
(void)({ const Value t25433 = g2_14388; set(ctx_14255, NM(49), t25433, SITE(16805)); t25433; });
(void)({ const Value t25434 = ctx_14255; ({ const Value t25435[] = {q2_14359}; invoke(t25434, NM(134), SITE(16806), t25435, uint32_t(1)); }); });
}
}
if (((!truthy(whole2_14360) || !truthy(lv_14268)) || (f3_14362 >= 1.0))) {
return undefined;
}
(void)({ const Value t25436 = ctx_14255; invoke(t25436, NM(54), SITE(16807), nullptr, uint32_t(0)); });
(void)({ const Value t25437 = ctx_14255; ({ const Value t25438[] = {q2_14359}; invoke(t25437, NM(254), SITE(16808), t25438, uint32_t(1)); }); });
double N8_14363 = (equal(lv_14268, Value(2.0)) ? 12.0 : 3.0); Value g_14364 = ({ const Value t25439 = ctx_14255; ({ const Value t25440[] = {Value(0.0), topL_14286, Value(0.0), Value((truthy(get(d_14262, NM(233), SITE(16810))) ? (num(topL_14286) - ((num(topL_14286) - num(footL_14287)) * 0.5)) : (num(get(d_14262, NM(401), SITE(16809))) * 0.54)))}; invoke(t25439, NM(225), SITE(16811), t25440, uint32_t(4)); }); }); double v_14365 = (({ double t25442 = ({ double t25441 = (truthy(get(P14_14272, NM(1076), SITE(16813))) ? 0.16 : (truthy(get(o_14260, NM(1003), SITE(16812))) ? 0.46 : 0.26)); (t25441 * (less(lum2_14276, Value(0.2), 0) ? 0.7 : 1.0)); }); (t25442 * (truthy(get(d_14262, NM(233), SITE(16814))) ? 0.5 : 1.0)); }) / N8_14363);
(void)({ const Value t25443 = g_14364; ({ const Value t25444[] = {Value(0.0), glue({TX(73), rgb8_14293, TX(25), Value(v_14365), TX(74)})}; invoke(t25443, NM(226), SITE(16815), t25444, uint32_t(2)); }); });
(void)({ const Value t25445 = g_14364; ({ const Value t25446[] = {Value(0.6), glue({TX(73), rgb8_14293, TX(25), Value((v_14365 * 0.7)), TX(74)})}; invoke(t25445, NM(226), SITE(16816), t25446, uint32_t(2)); }); });
(void)({ const Value t25447 = g_14364; ({ const Value t25448[] = {Value(1.0), TX(1478)}; invoke(t25447, NM(226), SITE(16817), t25448, uint32_t(2)); }); });
(void)({ const Value t25449 = g_14364; set(ctx_14255, NM(131), t25449, SITE(16818)); t25449; });
(void)({ const double t25450 = (num(base9_14283) * (1.0 - f3_14362)); set(ctx_14255, NM(151), Value(t25450), SITE(16819)); t25450; });
{ double e_14393 = 1.0;
for (; (e_14393 <= N8_14363); (e_14393 = (e_14393 + 1.0))) {
{
(void)({ const double t25453 = (({ double t25452 = (truthy(get(d_14262, NM(233), SITE(16820))) ? 7.0 : 18.0); (t25452 * e_14393); }) / N8_14363); set(ctx_14255, NM(135), Value(t25453), SITE(16821)); t25453; });
(void)({ const Value t25454 = ctx_14255; ({ const Value t25455[] = {q2_14359}; invoke(t25454, NM(136), SITE(16822), t25455, uint32_t(1)); }); });
}
} }
if (truthy(get(d_14262, NM(233), SITE(16823)))) {
{
(void)({ const Value t25456 = ctx_14255; invoke(t25456, NM(61), SITE(16824), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_14366 = ({ const Value t25457[] = {i_14256}; call(G.lowOf_1126, undefined, t25457, uint32_t(1)); }); double M6_14367 = (equal(lv_14268, Value(2.0)) ? 8.0 : 3.0); Value b_14368 = ({ const Value t25458 = ctx_14255; ({ const Value t25459[] = {Value(0.0), add(Y_14366, Value(((num(get(d_14262, NM(401), SITE(16825))) - num(Y_14366)) * 0.5))), Value(0.0), Y_14366}; invoke(t25458, NM(225), SITE(16826), t25459, uint32_t(4)); }); });
(void)({ const Value t25460 = b_14368; ({ const Value t25461[] = {Value(0.0), TX(1479)}; invoke(t25460, NM(226), SITE(16827), t25461, uint32_t(2)); }); });
(void)({ const Value t25462 = b_14368; ({ const Value t25463[] = {Value(0.6), glue({TX(238), Value((0.5 / M6_14367)), TX(74)})}; invoke(t25462, NM(226), SITE(16828), t25463, uint32_t(2)); }); });
(void)({ const Value t25464 = b_14368; ({ const Value t25465[] = {Value(1.0), glue({TX(238), Value((0.9 / M6_14367)), TX(74)})}; invoke(t25464, NM(226), SITE(16829), t25465, uint32_t(2)); }); });
(void)({ const Value t25466 = b_14368; set(ctx_14255, NM(131), t25466, SITE(16830)); t25466; });
{ double e_14394 = 1.0;
for (; (e_14394 <= M6_14367); (e_14394 = (e_14394 + 1.0))) {
{
(void)({ const double t25468 = ((15.0 * e_14394) / M6_14367); set(ctx_14255, NM(135), Value(t25468), SITE(16831)); t25468; });
(void)({ const Value t25469 = ctx_14255; ({ const Value t25470[] = {q2_14359}; invoke(t25469, NM(136), SITE(16832), t25470, uint32_t(1)); }); });
}
} }
(void)({ const Value t25471 = ctx_14255; invoke(t25471, NM(61), SITE(16833), nullptr, uint32_t(0)); });
return undefined;
}
// function 42409
Value w1615(const Call& c) { (void)c;   const Value g_14617 = c.fn->held_()[0]; const Value L2_14616 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value c2_14618 = c[0]; Value n3_14619 = c[1]; 
return ({ const Value t26534 = g_14617; ({ const Value t26535[] = {Value((num(n3_14619) / (num(lengthOf(L2_14616, SITE(17616))) - 1.0))), ({ const Value t26536[] = {c2_14618}; call(tone3_14273, undefined, t26536, uint32_t(1)); })}; invoke(t26534, NM(226), SITE(17617), t26535, uint32_t(2)); }); });
}
// e1 43776
Value f1692(Value X_15215, Value world_15190, Value noise3_15199, Value sd_15203, Value calm2_15209) { Globals& G = *now_; 
return ({ Value t27545 = ({ Value t27543 = add(({ const Value t27539[] = {({ const Value t27540 = world_15190; ({ const Value t27541[] = {X_15215}; invoke(t27540, NM(87), SITE(18231), t27541, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t27539, uint32_t(1)); }), Value(0.3)); add(t27543, Value((0.6 * num(({ const Value t27542[] = {sd_15203, Value(1743.0), Value((num(X_15215) / 8.0))}; call(noise3_15199, undefined, t27542, uint32_t(3)); }))))); }); add(t27545, Value(((0.3 * num(({ const Value t27544[] = {sd_15203, Value(1744.0), Value((num(X_15215) / 2.1))}; call(noise3_15199, undefined, t27544, uint32_t(3)); }))) * num(calm2_15209)))); });
}
Value w1692(const Call& c) { (void)c; const Value world_15190 = c.fn->held_()[0]; const Value noise3_15199 = c.fn->held_()[1]; const Value sd_15203 = c.fn->held_()[2]; const Value calm2_15209 = c.fn->held_()[3]; return Value(f1692(c[0], world_15190, noise3_15199, sd_15203, calm2_15209)); }
// function 43940
Value w1736(const Call& c) { (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15397 = c[0]; 
return Value(f1734(element(Q_15262, i_15397)));
}
// on13 44012
bool f1750(Value i_15437, Value R3_15430) { 
return (less(get(element(get(R3_15430, NM(1121), SITE(18394)), i_15437), NM(160), SITE(18395)), Value(0.5), 2) && less(get(element(get(R3_15430, NM(1121), SITE(18396)), i_15437), NM(1127), SITE(18397)), Value(0.4), 1));
}
Value w1750(const Call& c) { (void)c; const Value R3_15430 = c.fn->held_()[0]; return Value(f1750(c[0], R3_15430)); }
// still11 45748
double f1793(Value X_16234, Value z_16235, Value kind3_16236, Value calm2_16218, Value stay_16208) { Globals& G = *now_; 
double k_16237 = 1.0;
for (Walk t29243(calm2_16218); t29243.next();) { const Value t29244 = listOf(t29243.now()); Value x_16238 = element(t29244, 0.0); Value half5_16239 = element(t29244, 1.0); Value Z5_16240 = element(t29244, 2.0); Value on13_16241 = element(t29244, 3.0);
(void)(k_16237 = ({ double t29249 = k_16237; (t29249 * (1.0 - ({ double t29248 = ({ double t29246 = (num(on13_16241) * ((equal(kind3_16236, TX(1598)) && !truthy(({ const Value t29245 = stay_16208; !truthy(t29245) ? t29245 : Value(less(z_16235, Value((num(Z5_16240) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t29246 * std::exp((-Jpow(((num(X_16234) - num(x_16238)) / num(half5_16239)), 4.0)))); }); (t29248 * num((truthy(stay_16208) ? Value(1.0) : ({ const Value t29247[] = {z_16235, Value((num(Z5_16240) * 0.22)), Value((num(Z5_16240) * 0.42))}; call(G.ease_28, undefined, t29247, uint32_t(3)); })))); }))); }));
}
return k_16237;
}
// sideStreets 50749
Value f1899(Value za_17580, Value zb_17581, Value Ha_17582, Value Hb_17583, Box* near11_17229, Value box10_17094, Box* right_17124, Box* c2_17093, Box* tone3_17186, Box* line8_17182, Box* L2_17146, Box* airy2_17184, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* frost_17176, Box* snowy7_17175, Box* white2_17140, Box* ground4_17179, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
for (Walk t32488(near11_17229->v); t32488.next();) { Value i_17584 = t32488.now();
{
if (!equal(get(i_17584, NM(9), SITE(21115)), TX(182))) {
continue;
}
Value p_17585 = f1897(get(i_17584, NM(81), SITE(21116)), za_17580, zb_17581, Ha_17582, Hb_17583, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
if (((({ double t32490 = ({ Value t32489 = element(element(p_17585, 1.0), 0.0); Jmax(num(t32489), num(element(element(p_17585, 2.0), 0.0))); }); less(Value(t32490), get(box10_17094, NM(0), SITE(21117)), 0); }) || less(Value(({ Value t32491 = element(element(p_17585, 0.0), 0.0); Jmin(num(t32491), num(element(element(p_17585, 3.0), 0.0))); })), right_17124->v, 1)) || ({ Value t32492 = element(element(p_17585, 2.0), 1.0); less(t32492, element(element(p_17585, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t32493 = c2_17093->v; invoke(t32493, NM(132), SITE(21118), nullptr, uint32_t(0)); });
(void)({ const Value t32494 = c2_17093->v; ({ Arr* t32495 = array(1); spread(t32495, element(p_17585, 0.0)); const Value t32495r = invoke(t32494, NM(139), SITE(21119), t32495->a, uint32_t(t32495->n)); keep(t32495); t32495r; }); });
{ double e_17586 = 1.0;
for (; (e_17586 < 4.0); (e_17586 = (e_17586 + 1.0))) {
(void)({ const Value t32497 = c2_17093->v; ({ Arr* t32498 = array(1); spread(t32498, element(p_17585, e_17586)); const Value t32498r = invoke(t32497, NM(138), SITE(21120), t32498->a, uint32_t(t32498->n)); keep(t32498); t32498r; }); });
} }
(void)({ const Value t32499 = c2_17093->v; invoke(t32499, NM(137), SITE(21121), nullptr, uint32_t(0)); });
if (less(za_17580, Value(60.5), 1)) {
{
Value g_17587 = ({ const Value t32500 = c2_17093->v; ({ const Value t32501[] = {Value(0.0), Value(({ Value t32502 = element(element(p_17585, 0.0), 1.0); Jmin(num(t32502), num(element(element(p_17585, 1.0), 1.0))); })), Value(0.0), Value(({ Value t32503 = element(element(p_17585, 2.0), 1.0); Jmax(num(t32503), num(element(element(p_17585, 3.0), 1.0))); }))}; invoke(t32500, NM(225), SITE(21122), t32501, uint32_t(4)); }); });
(void)({ const Value t32504 = g_17587; ({ const Value t32505[] = {Value(0.0), ({ const Value t32506[] = {f2114(za_17580, f1896(frost_17176, L2_17146, snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t32506, uint32_t(1)); })}; invoke(t32504, NM(226), SITE(21123), t32505, uint32_t(2)); }); });
(void)({ const Value t32507 = g_17587; ({ const Value t32508[] = {Value(1.0), ({ const Value t32509[] = {(less(zb_17581, Value(60.0), 1) ? f2114(zb_17581, f1896(frost_17176, L2_17146, snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117) : f1896(frost_17176, L2_17146, snowy7_17175, white2_17140))}; call(G.css_1312, undefined, t32509, uint32_t(1)); })}; invoke(t32507, NM(226), SITE(21124), t32508, uint32_t(2)); }); });
(void)({ const Value t32510 = g_17587; set(c2_17093->v, NM(49), t32510, SITE(21125)); t32510; });
}
} else {
(void)({ Value t32513 = c2_17093->v; ({ const Value t32512 = ({ const Value t32511[] = {f1896(frost_17176, L2_17146, snowy7_17175, white2_17140)}; call(G.css_1312, undefined, t32511, uint32_t(1)); }); set(t32513, NM(49), t32512, SITE(21126)); t32512; }); });
}
(void)({ const Value t32514[] = {Value(function(w1900, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t32514, uint32_t(1)); });
(void)({ const Value t32515 = c2_17093->v; invoke(t32515, NM(132), SITE(21127), nullptr, uint32_t(0)); });
(void)({ const Value t32516 = c2_17093->v; ({ Arr* t32517 = array(1); spread(t32517, element(p_17585, 0.0)); const Value t32517r = invoke(t32516, NM(139), SITE(21128), t32517->a, uint32_t(t32517->n)); keep(t32517); t32517r; }); });
(void)({ const Value t32518 = c2_17093->v; ({ Arr* t32519 = array(1); spread(t32519, element(p_17585, 3.0)); const Value t32519r = invoke(t32518, NM(138), SITE(21129), t32519->a, uint32_t(t32519->n)); keep(t32519); t32519r; }); });
(void)({ const Value t32520 = c2_17093->v; ({ Arr* t32521 = array(1); spread(t32521, element(p_17585, 1.0)); const Value t32521r = invoke(t32520, NM(139), SITE(21130), t32521->a, uint32_t(t32521->n)); keep(t32521); t32521r; }); });
(void)({ const Value t32522 = c2_17093->v; ({ Arr* t32523 = array(1); spread(t32523, element(p_17585, 2.0)); const Value t32523r = invoke(t32522, NM(138), SITE(21131), t32523->a, uint32_t(t32523->n)); keep(t32523); t32523r; }); });
(void)({ Value t32527 = c2_17093->v; ({ const Value t32526 = ({ const Value t32524[] = {({ const Value t32525[] = {line8_17182->v, get(L2_17146->v, NM(62), SITE(21132)), Value(0.3)}; call(G.mixc_1313, undefined, t32525, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2112(za_17580, st4_17096, here3_17117)))))}; call(G.css_1312, undefined, t32524, uint32_t(2)); }); set(t32527, NM(131), t32526, SITE(21133)); t32526; }); });
(void)({ const double t32528 = 1.0; set(c2_17093->v, NM(135), Value(t32528), SITE(21134)); t32528; });
(void)({ const Value t32529 = c2_17093->v; invoke(t32529, NM(136), SITE(21135), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wires 51409
Value f1957(double z_18009, bool pole2_18010, Value world_17095, Box* s2_17116, Box* right_17124, Box* carX_17120, Box* dz_17106, Box* f3_17114, Value box10_17094, Box* tone3_17186, Box* L2_17146, Box* airy2_17184, Box* smear_17187, Value st4_17096, Box* PX_17125, Box* RG_17107, Box* land_17111, Box* PY_17126, Box* c2_17093, Box* ground4_17179, Box* here3_17117, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (truthy(get(get(world_17095, NM(62), SITE(21723)), NM(1308), SITE(21724)))) {
return undefined;
}
Value w0_18011 = ({ const Value t33582 = world_17095; ({ const Value t33583[] = {s2_17116->v}; invoke(t33582, NM(381), SITE(21725), t33583, uint32_t(1)); }); }); Value w1_18012 = ({ const Value t33584 = world_17095; ({ const Value t33585[] = {add(s2_17116->v, Value((({ double t33586 = (num(right_17124->v) - num(carX_17120->v)); (t33586 * num(add(Value(z_18009), dz_17106->v))); }) / num(f3_17114->v))))}; invoke(t33584, NM(381), SITE(21726), t33585, uint32_t(1)); }); }); Value use_18013 = ({ const Value t33587 = listed({w0_18011, w1_18012}); ({ const Value t33588[] = {Value(function(w1958, "", 1, {Value(pole2_18010)}, 2))}; invoke(t33587, NM(326), SITE(21727), t33588, uint32_t(1)); }); });
if (!truthy(use_18013)) {
return undefined;
}
double gap3_18014 = (pole2_18010 ? 46.0 : 300.0); double m3_18015 = (num(f3_17114->v) / num(add(Value(z_18009), dz_17106->v))); double tall_18016 = (pole2_18010 ? 8.5 : 44.0); double i0_18017 = (std::floor(((num(s2_17116->v) - ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(21728)))) / m3_18015)) / gap3_18014)) - 1.0); double i1_18018 = (std::ceil((num(add(s2_17116->v, Value(((num(right_17124->v) - num(carX_17120->v)) / m3_18015)))) / gap3_18014)) + 1.0); Value col_18019 = ({ const Value t33589[] = {({ const Value t33590[] = {({ const Value t33591[] = {f2114(Value(z_18009), ({ const Value t33592 = L2_17146->v; ({ const Value t33593[] = {(pole2_18010 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t33592, NM(229), SITE(21729), t33593, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21730)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21731))))))}; call(G.mixc_1313, undefined, t33591, uint32_t(3)); }), get(L2_17146->v, NM(238), SITE(21732)), Value((f2112(Value(z_18009), st4_17096, here3_17117) * 0.5))}; call(G.mixc_1313, undefined, t33590, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t33594[] = {Value(((num(smear_17187->v) * m3_18015) / 10.0))}; call(G.clamp_25, undefined, t33594, uint32_t(1)); }))))))}; call(G.css_1312, undefined, t33589, uint32_t(2)); });

(void)({ const Value t33595 = col_18019; set(c2_17093->v, NM(131), t33595, SITE(21733)); t33595; });
(void)({ const double t33596 = (pole2_18010 ? 1.1 : 0.8); set(c2_17093->v, NM(135), Value(t33596), SITE(21734)); t33596; });
{ double i_18031 = i0_18017; Value o_18032 = f1960((i0_18017 - 1.0), world_17095, gap3_18014, PX_17125, z_18009, RG_17107, st4_17096, land_17111, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, pole2_18010, yh_17122, H0_17119); Value a2_18033 = f1960(i0_18017, world_17095, gap3_18014, PX_17125, z_18009, RG_17107, st4_17096, land_17111, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, pole2_18010, yh_17122, H0_17119); Value b_18034 = undefined;
for (; (i_18031 < i1_18018); (i_18031 = (i_18031 + 1.0)), (void)(o_18032 = a2_18033), (void)(a2_18033 = b_18034)) {
{
(void)(b_18034 = f1960((i_18031 + 1.0), world_17095, gap3_18014, PX_17125, z_18009, RG_17107, st4_17096, land_17111, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, pole2_18010, yh_17122, H0_17119));
if ((!truthy(element(a2_18033, 3.0)) || (!truthy(element(o_18032, 3.0)) && !truthy(element(b_18034, 3.0))))) {
continue;
}
double A4_18035 = (tall_18016 * m3_18015);
(void)({ const Value t33598 = c2_17093->v; invoke(t33598, NM(132), SITE(21735), nullptr, uint32_t(0)); });
if (pole2_18010) {
{
(void)({ const Value t33599 = c2_17093->v; ({ const Value t33600[] = {element(a2_18033, 0.0), element(a2_18033, 1.0)}; invoke(t33599, NM(139), SITE(21736), t33600, uint32_t(2)); }); });
(void)({ const Value t33601 = c2_17093->v; ({ const Value t33602[] = {element(a2_18033, 0.0), Value((num(element(a2_18033, 1.0)) - A4_18035))}; invoke(t33601, NM(138), SITE(21737), t33602, uint32_t(2)); }); });
(void)({ const Value t33603 = c2_17093->v; ({ const Value t33604[] = {Value((num(element(a2_18033, 0.0)) - 3.5)), Value((num(element(a2_18033, 1.0)) - (A4_18035 * 0.93)))}; invoke(t33603, NM(139), SITE(21738), t33604, uint32_t(2)); }); });
(void)({ const Value t33605 = c2_17093->v; ({ const Value t33606[] = {add(element(a2_18033, 0.0), Value(3.5)), Value((num(element(a2_18033, 1.0)) - (A4_18035 * 0.93)))}; invoke(t33605, NM(138), SITE(21739), t33606, uint32_t(2)); }); });
}
} else {
{
double u_18036 = (A4_18035 / 44.0);
(void)({ const Value t33607 = c2_17093->v; ({ const Value t33608[] = {Value((num(element(a2_18033, 0.0)) - (3.4 * u_18036))), add(element(a2_18033, 1.0), Value(2.0))}; invoke(t33607, NM(139), SITE(21740), t33608, uint32_t(2)); }); });
(void)({ const Value t33609 = c2_17093->v; ({ const Value t33610[] = {Value((num(element(a2_18033, 0.0)) - (0.7 * u_18036))), Value((num(element(a2_18033, 1.0)) - (30.0 * u_18036)))}; invoke(t33609, NM(138), SITE(21741), t33610, uint32_t(2)); }); });
(void)({ const Value t33611 = c2_17093->v; ({ const Value t33612[] = {element(a2_18033, 0.0), Value((num(element(a2_18033, 1.0)) - (44.0 * u_18036)))}; invoke(t33611, NM(138), SITE(21742), t33612, uint32_t(2)); }); });
(void)({ const Value t33613 = c2_17093->v; ({ const Value t33614[] = {add(element(a2_18033, 0.0), Value((0.7 * u_18036))), Value((num(element(a2_18033, 1.0)) - (30.0 * u_18036)))}; invoke(t33613, NM(138), SITE(21743), t33614, uint32_t(2)); }); });
(void)({ const Value t33615 = c2_17093->v; ({ const Value t33616[] = {add(element(a2_18033, 0.0), Value((3.4 * u_18036))), add(element(a2_18033, 1.0), Value(2.0))}; invoke(t33615, NM(138), SITE(21744), t33616, uint32_t(2)); }); });
for (Walk t33617(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t33617.next();) { const Value t33618 = listOf(t33617.now()); Value y_18037 = element(t33618, 0.0); Value q2_18038 = element(t33618, 1.0);
{
(void)({ const Value t33619 = c2_17093->v; ({ const Value t33620[] = {Value(({ Value t33621 = element(a2_18033, 0.0); (num(t33621) - (num(q2_18038) * u_18036)); })), Value(({ Value t33622 = element(a2_18033, 1.0); (num(t33622) - (num(y_18037) * u_18036)); }))}; invoke(t33619, NM(139), SITE(21745), t33620, uint32_t(2)); }); });
(void)({ const Value t33623 = c2_17093->v; ({ const Value t33624[] = {({ Value t33625 = element(a2_18033, 0.0); add(t33625, Value((num(q2_18038) * u_18036))); }), Value(({ Value t33626 = element(a2_18033, 1.0); (num(t33626) - (num(y_18037) * u_18036)); }))}; invoke(t33623, NM(138), SITE(21746), t33624, uint32_t(2)); }); });
}
}
{ double e_18039 = 0.0;
for (; (e_18039 < 4.0); (e_18039 = (e_18039 + 1.0))) {
{
double y02_18040 = (e_18039 * 7.4); double y12_18041 = (y02_18040 + 7.4);
(void)({ const Value t33628 = c2_17093->v; ({ const Value t33629[] = {Value(({ Value t33630 = element(a2_18033, 0.0); (num(t33630) - (f1961(y02_18040) * u_18036)); })), Value((num(element(a2_18033, 1.0)) - (y02_18040 * u_18036)))}; invoke(t33628, NM(139), SITE(21747), t33629, uint32_t(2)); }); });
(void)({ const Value t33631 = c2_17093->v; ({ const Value t33632[] = {({ Value t33633 = element(a2_18033, 0.0); add(t33633, Value((f1961(y12_18041) * u_18036))); }), Value((num(element(a2_18033, 1.0)) - (y12_18041 * u_18036)))}; invoke(t33631, NM(138), SITE(21748), t33632, uint32_t(2)); }); });
(void)({ const Value t33634 = c2_17093->v; ({ const Value t33635[] = {({ Value t33636 = element(a2_18033, 0.0); add(t33636, Value((f1961(y02_18040) * u_18036))); }), Value((num(element(a2_18033, 1.0)) - (y02_18040 * u_18036)))}; invoke(t33634, NM(139), SITE(21749), t33635, uint32_t(2)); }); });
(void)({ const Value t33637 = c2_17093->v; ({ const Value t33638[] = {Value(({ Value t33639 = element(a2_18033, 0.0); (num(t33639) - (f1961(y12_18041) * u_18036)); })), Value((num(element(a2_18033, 1.0)) - (y12_18041 * u_18036)))}; invoke(t33637, NM(138), SITE(21750), t33638, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t33640 = c2_17093->v; invoke(t33640, NM(136), SITE(21751), nullptr, uint32_t(0)); });
if (!truthy(element(b_18034, 3.0))) {
continue;
}
(void)({ const Value t33641 = c2_17093->v; invoke(t33641, NM(54), SITE(21752), nullptr, uint32_t(0)); });
(void)({ const double t33642 = 0.55; set(c2_17093->v, NM(151), Value(t33642), SITE(21753)); t33642; });
(void)({ const double t33643 = 0.7; set(c2_17093->v, NM(135), Value(t33643), SITE(21754)); t33643; });
(void)({ const Value t33644 = c2_17093->v; invoke(t33644, NM(132), SITE(21755), nullptr, uint32_t(0)); });
for (Walk t33645((pole2_18010 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t33645.next();) { Value y_18044 = t33645.now();
{
double sag_18045 = ((pole2_18010 ? 0.5 : 7.5) * m3_18015); double ya_18046 = ({ Value t33646 = element(a2_18033, 1.0); (num(t33646) - (A4_18035 * num(y_18044))); }); double yb_18047 = ({ Value t33647 = element(b_18034, 1.0); (num(t33647) - (A4_18035 * num(y_18044))); });
(void)({ const Value t33648 = c2_17093->v; ({ const Value t33649[] = {element(a2_18033, 0.0), Value(ya_18046)}; invoke(t33648, NM(139), SITE(21756), t33649, uint32_t(2)); }); });
(void)({ const Value t33650 = c2_17093->v; ({ const Value t33651[] = {Value((num(({ Value t33652 = element(a2_18033, 0.0); add(t33652, element(b_18034, 0.0)); })) / 2.0)), Value((((ya_18046 + yb_18047) / 2.0) + (2.0 * sag_18045))), element(b_18034, 0.0), Value(yb_18047)}; invoke(t33650, NM(322), SITE(21757), t33651, uint32_t(4)); }); });
}
}
(void)({ const Value t33653 = c2_17093->v; invoke(t33653, NM(136), SITE(21758), nullptr, uint32_t(0)); });
(void)({ const Value t33654 = c2_17093->v; invoke(t33654, NM(61), SITE(21759), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// flush2 52560
Value f2018(Box* l_18489, Box* c2_17093, Box* PX_17125, Box* PY_17126, Value world_17095, Value low9_18488, Value up6_18487, double m3_18483, Value z_18481, Box* L2_17146, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (less(lengthOf(l_18489->v, SITE(22640)), Value(2.0), 1)) {
{
(void)({ const Value t35151 = c2_17093->v; invoke(t35151, NM(132), SITE(22641), nullptr, uint32_t(0)); });
for (Walk t35152(l_18489->v); t35152.next();) { const Value t35153 = listOf(t35152.now()); Value X_18499 = element(t35153, 0.0); Value h5_18500 = element(t35153, 1.0);
(void)({ const Value t35154 = c2_17093->v; ({ const Value t35155[] = {f2094(X_18499, f2012(X_18499, world_17095), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35158 = add(({ const Value t35156 = world_17095; ({ const Value t35157[] = {X_18499}; invoke(t35156, NM(338), SITE(22642), t35157, uint32_t(1)); }); }), h5_18500); f2095(t35158, f2012(X_18499, world_17095), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35154, NM(138), SITE(22643), t35155, uint32_t(2)); }); });
}
{ double i_18501 = (num(lengthOf(l_18489->v, SITE(22644))) - 1.0);
for (; (i_18501 >= 0.0); (i_18501 = (i_18501 - 1.0))) {
(void)({ const Value t35160 = c2_17093->v; ({ const Value t35161[] = {({ Value t35164 = element(({ Value t35162 = l_18489->v; element(t35162, i_18501); }), 0.0); f2094(t35164, f2012(element(({ Value t35163 = l_18489->v; element(t35163, i_18501); }), 0.0), world_17095), carX_17120, s2_17116, f3_17114, dz_17106); }), Value(({ Value t35169 = ({ const Value t35165 = world_17095; ({ const Value t35166[] = {element(({ Value t35167 = l_18489->v; element(t35167, i_18501); }), 0.0)}; invoke(t35165, NM(338), SITE(22645), t35166, uint32_t(1)); }); }); f2095(t35169, f2012(element(({ Value t35168 = l_18489->v; element(t35168, i_18501); }), 0.0), world_17095), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35160, NM(138), SITE(22646), t35161, uint32_t(2)); }); });
} }
(void)({ const Value t35170 = c2_17093->v; invoke(t35170, NM(137), SITE(22647), nullptr, uint32_t(0)); });
(void)({ Value t35173 = c2_17093->v; ({ const Value t35172 = ({ const Value t35171[] = {low9_18488}; call(G.css_1312, undefined, t35171, uint32_t(1)); }); set(t35173, NM(49), t35172, SITE(22648)); t35172; }); });
(void)({ const Value t35174 = c2_17093->v; invoke(t35174, NM(134), SITE(22649), nullptr, uint32_t(0)); });
(void)({ const Value t35175 = c2_17093->v; invoke(t35175, NM(132), SITE(22650), nullptr, uint32_t(0)); });
for (Walk t35176(l_18489->v); t35176.next();) { const Value t35177 = listOf(t35176.now()); Value X_18502 = element(t35177, 0.0); Value h5_18503 = element(t35177, 1.0);
(void)({ const Value t35178 = c2_17093->v; ({ const Value t35179[] = {f2094(X_18502, f2012(X_18502, world_17095), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35182 = add(({ const Value t35180 = world_17095; ({ const Value t35181[] = {X_18502}; invoke(t35180, NM(338), SITE(22651), t35181, uint32_t(1)); }); }), h5_18503); f2095(t35182, f2012(X_18502, world_17095), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35178, NM(138), SITE(22652), t35179, uint32_t(2)); }); });
}
(void)({ Value t35185 = c2_17093->v; ({ const Value t35184 = ({ const Value t35183[] = {up6_18487}; call(G.css_1312, undefined, t35183, uint32_t(1)); }); set(t35185, NM(131), t35184, SITE(22653)); t35184; }); });
(void)({ const double t35186 = Jmax(1.6, (0.16 * m3_18483)); set(c2_17093->v, NM(135), Value(t35186), SITE(22654)); t35186; });
(void)({ const Value t35187 = c2_17093->v; invoke(t35187, NM(136), SITE(22655), nullptr, uint32_t(0)); });
if (truthy(({ const Value t35188 = l_18489->v; ({ const Value t35189[] = {Value(function(w2019, "", 1, {}, 2))}; invoke(t35188, NM(8), SITE(22656), t35189, uint32_t(1)); }); }))) {
{
(void)({ const Value t35190 = c2_17093->v; invoke(t35190, NM(132), SITE(22657), nullptr, uint32_t(0)); });
for (Walk t35191(listed({Value(0.3), Value(0.55), Value(0.8)})); t35191.next();) { Value e_18505 = t35191.now();
{
bool pen7_18506 = false;
for (Walk t35192(l_18489->v); t35192.next();) { const Value t35193 = listOf(t35192.now()); Value X_18507 = element(t35193, 0.0); Value h5_18508 = element(t35193, 1.0);
{
if (less(h5_18508, Value(0.9), 0)) {
{
(void)(pen7_18506 = false);
continue;
}
}
Value x_18509 = f2094(X_18507, z_18481, carX_17120, s2_17116, f3_17114, dz_17106); double y_18510 = f2095(({ Value t35199 = ({ Value t35196 = ({ const Value t35194 = world_17095; ({ const Value t35195[] = {X_18507}; invoke(t35194, NM(338), SITE(22658), t35195, uint32_t(1)); }); }); add(t35196, Value((num(h5_18508) * num(e_18505)))); }); add(t35199, Value((0.05 * num(({ const Value t35197[] = {get(world_17095, NM(72), SITE(22659)), Value(834.0), Value(({ double t35198 = (num(X_18507) / 9.0); (t35198 + (num(e_18505) * 9.0)); }))}; call(G.noise_30, undefined, t35197, uint32_t(3)); }))))); }), z_18481, yh_17122, H0_17119, f3_17114, dz_17106);
if (pen7_18506) { (void)({ const Value t35200 = c2_17093->v; ({ const Value t35201[] = {x_18509, Value(y_18510)}; invoke(t35200, NM(138), SITE(22660), t35201, uint32_t(2)); }); });
 } else { (void)({ const Value t35202 = c2_17093->v; ({ const Value t35203[] = {x_18509, Value(y_18510)}; invoke(t35202, NM(139), SITE(22661), t35203, uint32_t(2)); }); });
 }
(void)(pen7_18506 = true);
}
}
}
}
(void)({ Value t35207 = c2_17093->v; ({ const Value t35206 = ({ const Value t35204[] = {({ const Value t35205[] = {low9_18488, get(L2_17146->v, NM(62), SITE(22662)), Value(0.35)}; call(G.mixc_1313, undefined, t35205, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t35204, uint32_t(2)); }); set(t35207, NM(131), t35206, SITE(22663)); t35206; }); });
(void)({ const double t35208 = 0.7; set(c2_17093->v, NM(135), Value(t35208), SITE(22664)); t35208; });
(void)({ const Value t35209 = c2_17093->v; invoke(t35209, NM(136), SITE(22665), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_18489->v = Value(array()));
return undefined;
}
// function 49884
Value w2109(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_19093 = c[0]; Value i_19094 = c[1]; 
return ({ const Value t36708[] = {q2_19093, element(listed({Value(228.0), Value(235.0), Value(242.0)}), i_19094), (truthy(WX_17147->v) ? ({ const Value t36709[] = {({ const Value t36710 = get(here3_17117->v, NM(816), SITE(23524)); truthy(t36710) ? t36710 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t36709, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t36708, uint32_t(3)); });
}
// little 50437
Value w2160(const Call& c) { (void)c;   Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17095 = c.fn->held_()[5]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_17171 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_17096 = c.fn->held_()[29]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_17094 = c.fn->held_()[36]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* gone__17109 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[89].b);  Value q2_19272 = c[0]; 
return f1983(q2_19272, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
}
// function 55313
Value w2237(const Call& c) { Globals& G = *now_; (void)c;   const Value looks_19741 = c.fn->held_()[0]; const double G14_19739 = num(c.fn->held_()[1]); const Value K_19731 = c.fn->held_()[2]; const Value f3_19734 = c.fn->held_()[3]; const Value dz_19735 = c.fn->held_()[4]; const Value sd_19738 = c.fn->held_()[5];  Value t_19747 = c[0]; Value j_19748 = c[1]; 
Value look7_19749 = element(looks_19741, j_19748); double g_19750 = Jround(((num(({ Value t37789 = get(t_19747, NM(81), SITE(24293)); add(t37789, get(t_19747, NM(82), SITE(24294))); })) / 2.0) / G14_19739)); double A3_19751 = (g_19750 * G14_19739);
if (truthy(({ const Value t37797 = ({ const Value t37794 = ({ const Value t37793 = ({ const Value t37792 = get(({ Value t37790 = get(K_19731, NM(344), SITE(24295)); element(t37790, get(K_19731, NM(345), SITE(24296))); }), NM(1470), SITE(24297)); truthy(t37792) ? t37792 : get(({ Value t37791 = get(K_19731, NM(344), SITE(24298)); element(t37791, get(K_19731, NM(347), SITE(24299))); }), NM(1470), SITE(24300)); }); truthy(t37793) ? t37793 : Value(less(Value(A3_19751), add(get(t_19747, NM(81), SITE(24301)), Value(90.0)), 2)); }); truthy(t37794) ? t37794 : Value(((A3_19751 + G14_19739) >= (num(get(t_19747, NM(82), SITE(24302))) - 110.0))); }); truthy(t37797) ? t37797 : Value(!truthy(({ const Value t37795 = K_19731; ({ const Value t37796[] = {Value((A3_19751 + (G14_19739 / 2.0))), Value(46.0)}; invoke(t37795, NM(269), SITE(24303), t37796, uint32_t(2)); }); }))); }))) {
return undefined;
}
Value kind3_19752 = ({ const Value t37798 = element(made(SHAPE(400), {TX(1736), TX(1737)}), look7_19749); truthy(t37798) ? t37798 : TX(1738); }); double zc_19753 = (equal(kind3_19752, TX(1737)) ? 74.0 : 92.0); double mc_19754 = (num(f3_19734) / num(add(Value(zc_19753), dz_19735))); Value S_2_19755 = made(SHAPE(401), {({ const Value t37799 = K_19731; ({ const Value t37800[] = {Value((A3_19751 + (equal(kind3_19752, TX(1737)) ? 22.0 : 8.0))), Value(zc_19753)}; invoke(t37799, NM(260), SITE(24304), t37800, uint32_t(2)); }); }), add(({ const Value t37801 = K_19731; ({ const Value t37802[] = {({ const Value t37803 = get(K_19731, NM(62), SITE(24305)); ({ const Value t37804[] = {Value((A3_19751 + 12.0)), Value(zc_19753)}; invoke(t37803, NM(6), SITE(24306), t37804, uint32_t(2)); }); }), Value(zc_19753)}; invoke(t37801, NM(261), SITE(24307), t37802, uint32_t(2)); }); }), Value(2.0)), Value(mc_19754), ({ const Value t37805[] = {K_19731}; call(G.near_332, undefined, t37805, uint32_t(1)); }), get(K_19731, NM(196), SITE(24308)), ({ const Value t37806 = K_19731; ({ const Value t37807[] = {get(K_19731, NM(336), SITE(24309))}; invoke(t37806, NM(188), SITE(24310), t37807, uint32_t(1)); }); }), Value(function(w2238, "r", 1, {sd_19738, Value(g_19750)}, 2)), Value(function(w2239, "lit", 0, {K_19731}, 2))});
if ((equal(kind3_19752, TX(1737)) ? (std::fabs((A3_19751 - num(get(K_19731, NM(81), SITE(24311))))) < 1100.0) : (({ Value t37808 = get(S_2_19755, NM(76), SITE(24312)); less(t37808, add(get(K_19731, NM(264), SITE(24313)), Value((40.0 * mc_19754))), 0); }) && ({ Value t37809 = get(S_2_19755, NM(76), SITE(24314)); less(t37809, Value((num(get(get(K_19731, NM(204), SITE(24315)), NM(0), SITE(24316))) - (170.0 * mc_19754))), 1); })))) {
(void)({ const Value t37811 = ({ const Value t37810 = element(G.sights3_1458, kind3_19752); truthy(t37810) ? t37810 : element(get(G.view2_427, NM(1326), SITE(24317)), kind3_19752); }); ({ const Value t37812[] = {K_19731, made(SHAPE(402), {Value(double(i32(g_19750) & i32(1023.0))), Value(zc_19753), Value(A3_19751)}), S_2_19755}; call(t37811, undefined, t37812, uint32_t(3)); }); });
}
return undefined;
}
// over7 56997
Value f2268(Value K_19971, Value n3_19972, Value z_19973, Value i0_19974, Value N8_19975, Value x02_19976, Value dx_19977, Value SP_19978, Value Y_19979) { Globals& G = *now_; 
Value A3_19980 = ({ Value t38196 = get(K_19971, NM(344), SITE(24556)); element(t38196, get(K_19971, NM(345), SITE(24557))); }); Value B8_19981 = ({ Value t38197 = get(K_19971, NM(344), SITE(24558)); element(t38197, get(K_19971, NM(347), SITE(24559))); }); const Value t38198 = K_19971; needObject(t38198); Value c2_19982 = get(t38198, NM(99), SITE(24560)); Value css11_19983 = get(t38198, NM(188), SITE(24561)); Value mixc12_19984 = get(t38198, NM(189), SITE(24562)); Value L2_19985 = get(t38198, NM(190), SITE(24563));
Value steep2_19986 = (less(z_19973, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t38202 = less(z_19973, Value(90.0), 1); !t38202 ? Value(t38202) : ({ const Value t38201 = get(A3_19980, NM(1343), SITE(24567)); truthy(t38201) ? t38201 : get(B8_19981, NM(1343), SITE(24568)); }); })) ? ({ const Value t38199 = get(K_19971, NM(90), SITE(24564)); ({ const Value t38200[] = {get(K_19971, NM(81), SITE(24565)), Value(function(w2269, "", 1, {}, 2))}; invoke(t38199, NM(266), SITE(24566), t38200, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_19973, Value(800.0), 1)) {
(void)f2270(Value(function(w2271, "", 0, {K_19971, n3_19972, z_19973, i0_19974, N8_19975, x02_19976, SP_19978, Y_19979}, 2)), steep2_19986, c2_19982);
}
if (truthy(({ const Value t38204 = element(G.ROW3_1596, z_19973); !truthy(t38204) ? t38204 : ({ const Value t38203 = get(A3_19980, NM(1475), SITE(24569)); truthy(t38203) ? t38203 : get(B8_19981, NM(1475), SITE(24570)); }); }))) {
(void)f2262(K_19971, n3_19972, z_19973, i0_19974, N8_19975, x02_19976, dx_19977, SP_19978, Y_19979);
}
if (truthy(({ const bool t38206 = equal(z_19973, Value(1800.0)); !t38206 ? Value(t38206) : ({ const Value t38205 = get(A3_19980, NM(307), SITE(24571)); truthy(t38205) ? t38205 : get(B8_19981, NM(307), SITE(24572)); }); }))) {
{
(void)({ const Value t38207 = c2_19982; invoke(t38207, NM(132), SITE(24573), nullptr, uint32_t(0)); });
bool any2_19991 = false;
double G14_19992 = 9000.0; Value sd_19993 = get(get(K_19971, NM(90), SITE(24574)), NM(72), SITE(24575));
{ double i_19994 = (std::floor(((num(i0_19974) * num(dx_19977)) / G14_19992)) - 1.0);
for (; ({ double t38209 = i_19994; (t38209 <= std::ceil(((num(add(i0_19974, N8_19975)) * num(dx_19977)) / G14_19992))); }); (i_19994 = (i_19994 + 1.0))) {
{
double X_19995 = ((i_19994 + 0.5) * G14_19992);
if ((less(({ const Value t38210[] = {sd_19993, Value(1801.0), Value(i_19994)}; call(G.hash_29, undefined, t38210, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t38211 = get(K_19971, NM(90), SITE(24576)); ({ const Value t38212[] = {Value(X_19995), Value(function(w2272, "", 1, {}, 2))}; invoke(t38211, NM(266), SITE(24577), t38212, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_19996 = (2600.0 + (1800.0 * num(({ const Value t38213[] = {sd_19993, Value(1802.0), Value(i_19994)}; call(G.hash_29, undefined, t38213, uint32_t(3)); })))); Value xa_19997 = ({ const Value t38214 = K_19971; ({ const Value t38215[] = {Value((X_19995 - (w_19996 / 2.0))), z_19973}; invoke(t38214, NM(260), SITE(24578), t38215, uint32_t(2)); }); }); Value xb_19998 = ({ const Value t38216 = K_19971; ({ const Value t38217[] = {Value((X_19995 + (w_19996 / 2.0))), z_19973}; invoke(t38216, NM(260), SITE(24579), t38217, uint32_t(2)); }); });
if ((less(xb_19998, get(get(K_19971, NM(204), SITE(24580)), NM(0), SITE(24581)), 0) || less(xa_19997, get(K_19971, NM(264), SITE(24582)), 1))) {
continue;
}

{ double e_20002 = 0.0;
for (; (e_20002 <= 16.0); (e_20002 = (e_20002 + 1.0))) {
{
Value x_20003 = ({ const Value t38219[] = {xa_19997, xb_19998, Value((e_20002 / 16.0))}; call(G.mix_26, undefined, t38219, uint32_t(3)); });
(void)({ const Value t38220 = c2_19982; const Value t38221 = element(t38220, (truthy(e_20002) ? TX(87) : TX(88))); ({ const Value t38222[] = {x_20003, Value((({ Value t38223 = f2273(x_20003, Y_19979, x02_19976, SP_19978, N8_19975); Jmax(num(t38223), num(add(get(K_19971, NM(574), SITE(24583)), Value(1.0)))); }) + 1.2))}; call(t38221, t38220, t38222, uint32_t(2)); }); });
}
} }
(void)({ const Value t38224 = c2_19982; ({ const Value t38225[] = {Value((num(xb_19998) - 14.0)), add(get(K_19971, NM(574), SITE(24584)), Value(9.0))}; invoke(t38224, NM(138), SITE(24585), t38225, uint32_t(2)); }); });
(void)({ const Value t38226 = c2_19982; ({ const Value t38227[] = {add(xa_19997, Value(22.0)), add(get(K_19971, NM(574), SITE(24586)), Value(9.0))}; invoke(t38226, NM(138), SITE(24587), t38227, uint32_t(2)); }); });
(void)({ const Value t38228 = c2_19982; invoke(t38228, NM(137), SITE(24588), nullptr, uint32_t(0)); });
(void)(any2_19991 = true);
}
} }
if (any2_19991) {
{
(void)({ const Value t38234 = ({ const Value t38229[] = {({ const Value t38230[] = {get(L2_19985, NM(62), SITE(24589)), ({ const Value t38231 = L2_19985; ({ const Value t38232[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t38231, NM(229), SITE(24590), t38232, uint32_t(1)); }); }), Value(({ double t38233 = (0.3 + (0.12 * num(get(L2_19985, NM(291), SITE(24591))))); (t38233 + (0.62 * num(get(L2_19985, NM(223), SITE(24592))))); }))}; call(mixc12_19984, undefined, t38230, uint32_t(3)); }), Value(0.82)}; call(css11_19983, undefined, t38229, uint32_t(2)); }); set(c2_19982, NM(49), t38234, SITE(24593)); t38234; });
(void)({ const Value t38235 = c2_19982; invoke(t38235, NM(134), SITE(24594), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t38237 = equal(z_19973, Value(260.0)); !t38237 ? Value(t38237) : ({ const Value t38236 = get(A3_19980, NM(1037), SITE(24595)); truthy(t38236) ? t38236 : get(B8_19981, NM(1037), SITE(24596)); }); }))) {
{
double m3_20004 = ({ Value t38238 = get(K_19971, NM(154), SITE(24597)); (num(t38238) / num(add(z_19973, get(K_19971, NM(249), SITE(24598))))); });
(void)({ const Value t38239 = c2_19982; invoke(t38239, NM(132), SITE(24599), nullptr, uint32_t(0)); });
Box* pen__20006 = box(Value(false));

(void)f2276((-0.6), pen__20006, N8_19975, i0_19974, dx_19977, c2_19982, x02_19976, SP_19978, Y_19979, m3_20004, K_19971);
(void)({ const Value t38245 = ({ const Value t38240[] = {({ const Value t38241 = K_19971; ({ const Value t38242[] = {z_19973, ({ const Value t38243 = L2_19985; ({ const Value t38244[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t38243, NM(229), SITE(24600), t38244, uint32_t(1)); }); })}; invoke(t38241, NM(248), SITE(24601), t38242, uint32_t(2)); }); }), Value(0.9)}; call(css11_19983, undefined, t38240, uint32_t(2)); }); set(c2_19982, NM(131), t38245, SITE(24602)); t38245; });
(void)({ const double t38246 = Jmax(1.6, (1.7 * m3_20004)); set(c2_19982, NM(135), Value(t38246), SITE(24603)); t38246; });
(void)({ const Value t38247 = c2_19982; invoke(t38247, NM(136), SITE(24604), nullptr, uint32_t(0)); });
(void)({ const Value t38248 = c2_19982; invoke(t38248, NM(132), SITE(24605), nullptr, uint32_t(0)); });
(void)f2276(0.45, pen__20006, N8_19975, i0_19974, dx_19977, c2_19982, x02_19976, SP_19978, Y_19979, m3_20004, K_19971);
(void)({ const Value t38251 = ({ const Value t38249[] = {({ const Value t38250[] = {get(K_19971, NM(195), SITE(24606)), get(L2_19985, NM(238), SITE(24607)), Value(0.3)}; call(mixc12_19984, undefined, t38250, uint32_t(3)); }), Value(0.7)}; call(css11_19983, undefined, t38249, uint32_t(2)); }); set(c2_19982, NM(131), t38251, SITE(24608)); t38251; });
(void)({ const double t38252 = 0.8; set(c2_19982, NM(135), Value(t38252), SITE(24609)); t38252; });
(void)({ const Value t38253 = c2_19982; invoke(t38253, NM(136), SITE(24610), nullptr, uint32_t(0)); });
(void)({ const Value t38254 = c2_19982; invoke(t38254, NM(132), SITE(24611), nullptr, uint32_t(0)); });
{ double i_20012 = std::floor(((num(i0_19974) * num(dx_19977)) / 48.0));
for (; ({ double t38256 = i_20012; (t38256 < ((num(add(i0_19974, N8_19975)) * num(dx_19977)) / 48.0)); }); (i_20012 = (i_20012 + 1.0))) {
{
double X_20013 = (i_20012 * 48.0);
if (!f2274(X_20013, K_19971)) {
continue;
}
Value x_20014 = ({ const Value t38257 = K_19971; ({ const Value t38258[] = {Value(X_20013), z_19973}; invoke(t38257, NM(260), SITE(24612), t38258, uint32_t(2)); }); }); Value y_20015 = element(Y_19979, ({ const Value t38259[] = {Value(Jround(((num(x_20014) - num(x02_19976)) / num(SP_19978)))), Value(0.0), Value((num(N8_19975) - 1.0))}; call(G.clamp_25, undefined, t38259, uint32_t(3)); }));
(void)({ const Value t38260 = c2_19982; ({ const Value t38261[] = {x_20014, y_20015}; invoke(t38260, NM(139), SITE(24613), t38261, uint32_t(2)); }); });
(void)({ const Value t38262 = c2_19982; ({ const Value t38263[] = {x_20014, Value((num(y_20015) - (6.4 * m3_20004)))}; invoke(t38262, NM(138), SITE(24614), t38263, uint32_t(2)); }); });
(void)({ const Value t38264 = c2_19982; ({ const Value t38265[] = {Value((num(x_20014) - (1.2 * m3_20004))), Value((num(y_20015) - (5.9 * m3_20004)))}; invoke(t38264, NM(139), SITE(24615), t38265, uint32_t(2)); }); });
(void)({ const Value t38266 = c2_19982; ({ const Value t38267[] = {add(x_20014, Value((1.2 * m3_20004))), Value((num(y_20015) - (5.9 * m3_20004)))}; invoke(t38266, NM(138), SITE(24616), t38267, uint32_t(2)); }); });
}
} }
(void)({ const Value t38270 = ({ const Value t38268[] = {({ const Value t38269[] = {get(K_19971, NM(195), SITE(24617)), get(L2_19985, NM(238), SITE(24618)), Value(0.35)}; call(mixc12_19984, undefined, t38269, uint32_t(3)); }), Value(0.55)}; call(css11_19983, undefined, t38268, uint32_t(2)); }); set(c2_19982, NM(131), t38270, SITE(24619)); t38270; });
(void)({ const double t38271 = 0.8; set(c2_19982, NM(135), Value(t38271), SITE(24620)); t38271; });
(void)({ const Value t38272 = c2_19982; invoke(t38272, NM(136), SITE(24621), nullptr, uint32_t(0)); });
}
}
if (((less(z_19973, Value(900.0), 0) && less(z_19973, Value(90.0), 1)) && less(get(L2_19985, NM(223), SITE(24622)), Value(0.05), 1))) {
(void)f2270(Value(function(w2277, "", 0, {K_19971, n3_19972, z_19973, i0_19974, N8_19975, x02_19976, dx_19977, SP_19978, Y_19979}, 2)), steep2_19986, c2_19982);
}
if (truthy(({ const Value t38279 = ({ const Value t38278 = ({ const Value t38276 = ({ const Value t38275 = ({ const Value t38274 = ({ const bool t38273 = equal(z_19973, Value(68.0)); !t38273 ? Value(t38273) : get(A3_19980, NM(453), SITE(24623)); }); !truthy(t38274) ? t38274 : Value(!truthy(get(A3_19980, NM(66), SITE(24624)))); }); !truthy(t38275) ? t38275 : Value(!truthy(get(A3_19980, NM(390), SITE(24625)))); }); !truthy(t38276) ? t38276 : Value(!truthy(get(A3_19980, NM(394), SITE(24626)))); }); !truthy(t38278) ? t38278 : Value(!truthy(get(({ Value t38277 = get(K_19971, NM(344), SITE(24627)); element(t38277, get(K_19971, NM(347), SITE(24628))); }), NM(394), SITE(24629)))); }); !truthy(t38279) ? t38279 : Value(!truthy(get(K_19971, NM(387), SITE(24630)))); }))) {
(void)f2283(K_19971, Y_19979, i0_19974, N8_19975, x02_19976, dx_19977, SP_19978);
}
return undefined;
}
Value w2268(const Call& c) { (void)c;  return Value(f2268(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 58469
Value w2312(const Call& c) { Globals& G = *now_; (void)c;   const Value w_20242 = c.fn->held_()[0]; const double bare6_20239 = num(c.fn->held_()[1]);  Value v_20243 = c[0]; Value i_20244 = c[1]; 
return ({ const Value t38824[] = {v_20243, element(w_20242, i_20244), Value(bare6_20239)}; call(G.mix_26, undefined, t38824, uint32_t(3)); });
}
// mirror4 58542
Value f2319(Value K_20315, Value i0_20316, Value N8_20317, Value x02_20318, Value dx_20319, Value SP_20320, Value Y_20321, Value z_20322) { Globals& G = *now_; 
const Value t38920 = K_20315; needObject(t38920); Value c2_20323 = get(t38920, NM(99), SITE(24990)); Value css11_20324 = get(t38920, NM(188), SITE(24991)); Value L2_20325 = get(t38920, NM(190), SITE(24992)); double wet__20326 = ({ Value t38924 = ({ const Value t38921[] = {({ const Value t38923 = ({ const Value t38922 = get(get(K_20315, NM(91), SITE(24993)), NM(484), SITE(24994)); !t38922.none() ? t38922 : get(get(K_20315, NM(91), SITE(24995)), NM(463), SITE(24996)); }); !t38923.none() ? t38923 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t38921, uint32_t(3)); }); (num(t38924) * (1.0 - num(get(K_20315, NM(300), SITE(24997))))); });
if ((wet__20326 < 0.02)) {
return undefined;
}
Value on13_20327 = ({ const Value t38925[] = {K_20315, TX(1757)}; call(G.share_1632, undefined, t38925, uint32_t(2)); });
(void)({ const Value t38926[] = {N8_20317, Value(function(w2320, "", 1, {on13_20327, i0_20316, dx_20319}, 2)), Value(function(w2321, "", 2, {c2_20323, x02_20318, SP_20320, Y_20321, K_20315, css11_20324, L2_20325, z_20322, Value(wet__20326)}, 2))}; call(G.runs_1648, undefined, t38926, uint32_t(3)); });
return undefined;
}
// function 58599
Value w2326(const Call& c) { (void)c;     Value p_20398 = c[0]; Value q2_20399 = c[1]; 
return Value(({ Value t39051 = element(p_20398, 1.0); (num(t39051) - num(element(q2_20399, 1.0))); }));
}
// mat5 67215
Value f2545(Value q2_21911, Value K_21894, Value z_21901) { 
return ({ const Value t42275 = K_21894; ({ const Value t42276[] = {({ const Value t42277 = K_21894; ({ const Value t42278[] = {({ const Value t42279 = K_21894; ({ const Value t42280[] = {z_21901, ({ const Value t42281 = get(K_21894, NM(190), SITE(27072)); ({ const Value t42282[] = {q2_21911}; invoke(t42281, NM(229), SITE(27073), t42282, uint32_t(1)); }); })}; invoke(t42279, NM(248), SITE(27074), t42280, uint32_t(2)); }); }), get(get(K_21894, NM(190), SITE(27075)), NM(62), SITE(27076)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_21894, NM(190), SITE(27077)), NM(223), SITE(27078)))))))}; invoke(t42277, NM(189), SITE(27079), t42278, uint32_t(3)); }); })}; invoke(t42275, NM(188), SITE(27080), t42276, uint32_t(1)); }); });
}
Value w2545(const Call& c) { (void)c; const Value K_21894 = c.fn->held_()[0]; const Value z_21901 = c.fn->held_()[1]; return Value(f2545(c[0], K_21894, z_21901)); }
// r 67921
Value f2592(double n3_22254, Value sd_22206, Value q2_22248, Box* e_22249) { Globals& G = *now_; 
return ({ const Value t42977[] = {sd_22206, Value((1944.0 + n3_22254)), element(q2_22248, 3.0), e_22249->v}; call(G.hash_29, undefined, t42977, uint32_t(4)); });
}
// tar 68068
Value f2609(Value K_22372) { Globals& G = *now_; 
const Value t43177 = K_22372; needObject(t43177); Value c2_22373 = get(t43177, NM(99), SITE(27640)); Value L2_22374 = get(t43177, NM(190), SITE(27641)); Value css11_22375 = get(t43177, NM(188), SITE(27642)); Value mixc12_22376 = get(t43177, NM(189), SITE(27643)); Value world_22377 = get(t43177, NM(90), SITE(27644)); Value PX_22378 = get(t43177, NM(260), SITE(27645)); Value PY_22379 = get(t43177, NM(261), SITE(27646)); Value X02_22380 = get(t43177, NM(88), SITE(27647)); Value X12_22381 = get(t43177, NM(89), SITE(27648)); Value FARS2_22382 = get(t43177, NM(1359), SITE(27649)); Value f3_22383 = get(t43177, NM(154), SITE(27650)); Value dz_22384 = get(t43177, NM(249), SITE(27651)); Value here3_22385 = get(t43177, NM(91), SITE(27652)); Value sd_22386 = get(world_22377, NM(72), SITE(27653));
if (truthy(get(here3_22385, NM(427), SITE(27654)))) {
return undefined;
}
Value b0_22388 = f2610(get(K_22372, NM(81), SITE(27655)), world_22377);
if (less(b0_22388, Value(0.05), 0)) {
return undefined;
}
Value fast_22389 = ({ const Value t43178[] = {Value((num(get(K_22372, NM(343), SITE(27656))) / 1.3))}; call(G.clamp_25, undefined, t43178, uint32_t(1)); }); double calm2_22390 = (1.0 - (0.8 * num(fast_22389))); double sm_22391 = (num(get(K_22372, NM(343), SITE(27657))) * 0.45); Value wet6_22393 = get(here3_22385, NM(463), SITE(27658));
if (less(b0_22388, Value(0.25), 1)) {
for (Walk t43179(listed({listed({add(FARS2_22382, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t43179.next();) { const Value t43180 = listOf(t43179.now()); Value z_22400 = element(t43180, 0.0); Value dir_22401 = element(t43180, 1.0); Value w_22402 = element(t43180, 2.0);
{
if (less(FARS2_22382, Value(40.0), 1)) {
break;
}
Value a2_22403 = Value(array()); double n0_22404 = std::floor((num(X02_22380) / 1.1)); double n1_22405 = std::ceil((num(X12_22381) / 1.1));
(void)({ const Value t43181 = c2_22373; invoke(t43181, NM(132), SITE(27659), nullptr, uint32_t(0)); });
{ double i_22406 = n0_22404;
for (; (i_22406 <= n1_22405); (i_22406 = (i_22406 + 1.0))) {
{
double X_22407 = (i_22406 * 1.1); double q2_22408 = (Jmax(0.0, ({ double t43186 = (num(w_22402) * num(f2610(Value(X_22407), world_22377))); (t43186 * ({ double t43185 = ((1.1 * num(({ const Value t43183[] = {sd_22386, Value(1320.0), Value(((X_22407 / 6.0) + (num(dir_22401) * 40.0)))}; call(G.noise_30, undefined, t43183, uint32_t(3)); }))) + 0.5); (t43185 + ((0.7 * num(({ const Value t43184[] = {sd_22386, Value(1321.0), Value((X_22407 / 1.7))}; call(G.noise_30, undefined, t43184, uint32_t(3)); }))) * calm2_22390)); })); })) * 1.7); double zz_22409 = (num(z_22400) - (num(dir_22401) * q2_22408));
(void)({ const Value t43187 = c2_22373; const Value t43188 = element(t43187, ((i_22406 > n0_22404) ? TX(87) : TX(88))); ({ const Value t43189[] = {({ const Value t43190[] = {Value(X_22407), Value(zz_22409)}; call(PX_22378, undefined, t43190, uint32_t(2)); }), ({ const Value t43191[] = {f2612(Value(X_22407), world_22377), Value(zz_22409)}; call(PY_22379, undefined, t43191, uint32_t(2)); })}; call(t43188, t43187, t43189, uint32_t(2)); }); });
(void)({ const Value t43192 = a2_22403; ({ const Value t43193[] = {Value(X_22407)}; invoke(t43192, NM(5), SITE(27660), t43193, uint32_t(1)); }); });
}
} }
for (Walk t43194(({ const Value t43195 = a2_22403; invoke(t43195, NM(177), SITE(27661), nullptr, uint32_t(0)); })); t43194.next();) { Value X_22410 = t43194.now();
(void)({ const Value t43196 = c2_22373; ({ const Value t43197[] = {({ const Value t43198[] = {X_22410, add(z_22400, Value((num(dir_22401) * 0.5)))}; call(PX_22378, undefined, t43198, uint32_t(2)); }), ({ const Value t43199[] = {f2612(X_22410, world_22377), add(z_22400, Value((num(dir_22401) * 0.5)))}; call(PY_22379, undefined, t43199, uint32_t(2)); })}; invoke(t43196, NM(138), SITE(27662), t43197, uint32_t(2)); }); });
}
(void)({ const Value t43200 = c2_22373; invoke(t43200, NM(137), SITE(27663), nullptr, uint32_t(0)); });
(void)({ const Value t43208 = ({ const Value t43201[] = {({ const Value t43202[] = {({ const Value t43203 = K_22372; ({ const Value t43204[] = {({ const Value t43205 = L2_22374; ({ const Value t43206[] = {({ const Value t43207[] = {G.RUST2_1951, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet6_22393)))}; call(mixc12_22376, undefined, t43207, uint32_t(3)); })}; invoke(t43205, NM(229), SITE(27664), t43206, uint32_t(1)); }); })}; invoke(t43203, NM(245), SITE(27665), t43204, uint32_t(1)); }); }), get(K_22372, NM(336), SITE(27666)), Value(0.25)}; call(mixc12_22376, undefined, t43202, uint32_t(3)); })}; call(css11_22375, undefined, t43201, uint32_t(1)); }); set(c2_22373, NM(49), t43208, SITE(27667)); t43208; });
(void)({ const Value t43209 = c2_22373; invoke(t43209, NM(134), SITE(27668), nullptr, uint32_t(0)); });
if ((calm2_22390 > 0.4)) {
{
(void)({ const Value t43211 = ({ const Value t43210[] = {G.BLACK10_1908, Value((0.3 * calm2_22390))}; call(css11_22375, undefined, t43210, uint32_t(2)); }); set(c2_22373, NM(131), t43211, SITE(27669)); t43211; });
(void)({ const double t43212 = 0.7; set(c2_22373, NM(135), Value(t43212), SITE(27670)); t43212; });
(void)({ const Value t43213 = c2_22373; invoke(t43213, NM(136), SITE(27671), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_22394 = ({ const Value t43214[] = {Value(Jmax(num(wet6_22393), ({ double t43216 = (0.35 * (less(({ const Value t43215[] = {sd_22386, Value(1340.0), Value((num(get(K_22372, NM(81), SITE(27672))) / 9000.0))}; call(G.noise_30, undefined, t43215, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t43216 * (less(f2610(get(K_22372, NM(81), SITE(27673)), world_22377), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t43214, uint32_t(3)); }); Value holes2_22395 = ({ const Value t43217[] = {world_22377, Value((num(X02_22380) - 2.0)), add(X12_22381, Value(2.0))}; call(G.holesOf_1165, undefined, t43217, uint32_t(3)); });

if (truthy(lengthOf(holes2_22395, SITE(27674)))) {
{
(void)f2613(1.25, 0.0, (0.3 * num(wet6_22393)), c2_22373, holes2_22395, f3_22383, dz_22384, PX_22378, PY_22379, sm_22391, world_22377);
(void)({ const Value t43223 = ({ const Value t43218[] = {({ const Value t43219[] = {({ const Value t43220 = L2_22374; ({ const Value t43221[] = {({ const Value t43222[] = {G.RUST2_1951, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc12_22376, undefined, t43222, uint32_t(3)); })}; invoke(t43220, NM(229), SITE(27675), t43221, uint32_t(1)); }); }), get(L2_22374, NM(62), SITE(27676)), Value(0.3)}; call(mixc12_22376, undefined, t43219, uint32_t(3)); }), Value(((0.8 * calm2_22390) + 0.1))}; call(css11_22375, undefined, t43218, uint32_t(2)); }); set(c2_22373, NM(49), t43223, SITE(27677)); t43223; });
(void)({ const Value t43224 = c2_22373; invoke(t43224, NM(134), SITE(27678), nullptr, uint32_t(0)); });
(void)f2613(1.0, 0.0, (0.3 * num(wet6_22393)), c2_22373, holes2_22395, f3_22383, dz_22384, PX_22378, PY_22379, sm_22391, world_22377);
(void)({ const Value t43226 = ({ const Value t43225[] = {G.BLACK10_1908, Value(((0.55 * calm2_22390) + 0.1))}; call(css11_22375, undefined, t43225, uint32_t(2)); }); set(c2_22373, NM(49), t43226, SITE(27679)); t43226; });
(void)({ const Value t43227 = c2_22373; invoke(t43227, NM(134), SITE(27680), nullptr, uint32_t(0)); });
if (less(full_22394, Value(0.02), 1)) {
{
(void)f2613(0.92, 0.3, (0.3 * num(wet6_22393)), c2_22373, holes2_22395, f3_22383, dz_22384, PX_22378, PY_22379, sm_22391, world_22377);
(void)({ const Value t43228 = c2_22373; invoke(t43228, NM(54), SITE(27681), nullptr, uint32_t(0)); });
(void)({ const Value t43229 = full_22394; set(c2_22373, NM(151), t43229, SITE(27682)); t43229; });
(void)({ const Value t43231 = ({ const Value t43230[] = {K_22372}; call(G.sheen_1945, undefined, t43230, uint32_t(1)); }); set(c2_22373, NM(49), t43231, SITE(27683)); t43231; });
(void)({ const Value t43232 = c2_22373; invoke(t43232, NM(134), SITE(27684), nullptr, uint32_t(0)); });
(void)({ const Value t43233 = c2_22373; invoke(t43233, NM(61), SITE(27685), nullptr, uint32_t(0)); });
if ((less(get(here3_22385, NM(69), SITE(27686)), Value(0.1), 1) && (calm2_22390 > 0.4))) {
{
(void)({ const Value t43234 = c2_22373; invoke(t43234, NM(132), SITE(27687), nullptr, uint32_t(0)); });
for (Walk t43235(holes2_22395); t43235.next();) { const Value t43236 = listOf(t43235.now()); Value X_22421 = element(t43236, 0.0); Value z_22422 = element(t43236, 1.0); Value r_22423 = element(t43236, 2.0);
{
double m3_22424 = (num(f3_22383) / num(add(z_22422, dz_22384))); const Value t43238 = listOf(({ Value t43237 = get(K_22372, NM(94), SITE(27688)); f46(t43237, Value(1.6), Value(0.0), Value((num(X_22421) * 9.0))); })); Value t_22425 = element(t43238, 0.0); Value q2_22426 = element(t43238, 1.0); Value x_22427 = ({ const Value t43239[] = {add(X_22421, Value(((num(({ const Value t43240[] = {Value(1.0)}; call(q2_22426, undefined, t43240, uint32_t(1)); })) - 0.5) * num(r_22423)))), z_22422}; call(PX_22378, undefined, t43239, uint32_t(2)); }); Value y_22428 = ({ const Value t43241[] = {f2612(X_22421, world_22377), z_22422}; call(PY_22379, undefined, t43241, uint32_t(2)); });
(void)({ const Value t43242 = c2_22373; ({ const Value t43243[] = {add(x_22427, Value((((num(r_22423) * m3_22424) * num(t_22425)) * 0.6))), y_22428}; invoke(t43242, NM(139), SITE(27689), t43243, uint32_t(2)); }); });
(void)({ const Value t43244 = c2_22373; ({ const Value t43245[] = {x_22427, y_22428, Value((((num(r_22423) * m3_22424) * num(t_22425)) * 0.6)), Value((((num(r_22423) * m3_22424) * num(t_22425)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t43244, NM(133), SITE(27690), t43245, uint32_t(7)); }); });
}
}
(void)({ const Value t43248 = ({ const Value t43246[] = {({ const Value t43247[] = {get(L2_22374, NM(195), SITE(27691)), G.WHITE12_1906, Value(0.4)}; call(mixc12_22376, undefined, t43247, uint32_t(3)); }), Value(0.5)}; call(css11_22375, undefined, t43246, uint32_t(2)); }); set(c2_22373, NM(131), t43248, SITE(27692)); t43248; });
(void)({ const double t43249 = 0.7; set(c2_22373, NM(135), Value(t43249), SITE(27693)); t43249; });
(void)({ const Value t43250 = c2_22373; invoke(t43250, NM(136), SITE(27694), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_22394, Value(0.15), 1) && (std::fabs(num(get(K_22372, NM(141), SITE(27695)))) > 3.0))) {
for (Walk t43251(holes2_22395); t43251.next();) { const Value t43252 = listOf(t43251.now()); Value X_22429 = element(t43252, 0.0); Value z_22430 = element(t43252, 1.0); Value r_22431 = element(t43252, 2.0);
{
double u_22432 = (({ double t43253 = (num(get(K_22372, NM(815), SITE(27696))) - num(X_22429)); (t43253 / Jmax(4.0, num(get(K_22372, NM(141), SITE(27697))))); }) + 0.04);
if ((((std::fabs(({ double t43255 = (num(z_22430) - 30.0); (t43255 - num(({ const Value t43254 = get(get(K_22372, NM(92), SITE(27698)), NM(820), SITE(27699)); truthy(t43254) ? t43254 : Value(0.0); }))); })) > 1.3) || (u_22432 < 0.0)) || (u_22432 > 0.42))) {
continue;
}
double m3_22433 = (num(f3_22383) / num(add(z_22430, dz_22384))); Value x_22434 = ({ const Value t43256[] = {X_22429, z_22430}; call(PX_22378, undefined, t43256, uint32_t(2)); }); Value y_22435 = ({ const Value t43257[] = {f2612(X_22429, world_22377), z_22430}; call(PY_22379, undefined, t43257, uint32_t(2)); }); Value P14_22436 = ({ const Value t43258[] = {K_22372, x_22434, y_22435, Value(m3_22433), TX(26)}; call(G.pen4_1916, undefined, t43258, uint32_t(5)); });
(void)({ const Value t43259 = c2_22373; invoke(t43259, NM(132), SITE(27700), nullptr, uint32_t(0)); });
{ double q2_22437 = 0.0;
for (; (q2_22437 < 16.0); (q2_22437 = (q2_22437 + 1.0))) {
{
double a2_22438 = ((-0.95) + (1.9 * num(({ const Value t43261[] = {Value(q2_22437), Value(double(i32(num(X_22429)) | i32(0.0)))}; call(G.hash_29, undefined, t43261, uint32_t(2)); })))); double sp_22439 = ({ double t43264 = (2.0 + (3.4 * num(({ const Value t43262[] = {Value(q2_22437), Value(double(i32(num(X_22429)) | i32(0.0))), Value(1.0)}; call(G.hash_29, undefined, t43262, uint32_t(3)); })))); (t43264 * num(({ const Value t43263[] = {Value((num(get(K_22372, NM(141), SITE(27701))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp_25, undefined, t43263, uint32_t(3)); }))); }); double px3_22440 = ((((std::sin(a2_22438) * sp_22439) * u_22432) * 1.6) + (num(r_22431) * a2_22438)); double py2_22441 = (((std::cos(a2_22438) * sp_22439) * u_22432) - ((4.9 * u_22432) * u_22432));
if ((py2_22441 > 0.0)) {
(void)({ const Value t43265 = c2_22373; ({ const Value t43266[] = {({ const Value t43267 = P14_22436; ({ const Value t43268[] = {Value(px3_22440)}; invoke(t43267, NM(76), SITE(27702), t43268, uint32_t(1)); }); }), ({ const Value t43269 = P14_22436; ({ const Value t43270[] = {Value(py2_22441)}; invoke(t43269, NM(198), SITE(27703), t43270, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t43265, NM(227), SITE(27704), t43266, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t43274 = ({ const Value t43271[] = {({ const Value t43272[] = {get(L2_22374, NM(238), SITE(27705)), ({ const Value t43273[] = {get(L2_22374, NM(195), SITE(27706)), G.WHITE12_1906, Value(0.6)}; call(mixc12_22376, undefined, t43273, uint32_t(3)); }), Value(0.5)}; call(mixc12_22376, undefined, t43272, uint32_t(3)); }), Value(0.85)}; call(css11_22375, undefined, t43271, uint32_t(2)); }); set(c2_22373, NM(49), t43274, SITE(27707)); t43274; });
(void)({ const Value t43275 = c2_22373; invoke(t43275, NM(134), SITE(27708), nullptr, uint32_t(0)); });
(void)({ const Value t43276[] = {K_22372, x_22434, Value((num(y_22435) - (0.3 * m3_22433))), Value(((1.0 + (4.0 * u_22432)) * m3_22433)), ({ const Value t43277[] = {get(L2_22374, NM(238), SITE(27709)), G.WHITE12_1906, Value(0.3)}; call(mixc12_22376, undefined, t43277, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_22432 / 0.42))) * num(full_22394)))}; call(G.glow2_1917, undefined, t43276, uint32_t(6)); });
}
}
}
if (((less(b0_22388, Value(0.5), 1) && (calm2_22390 > 0.35)) && less(FARS2_22382, Value(40.0), 0))) {
{
(void)({ const Value t43278 = c2_22373; invoke(t43278, NM(132), SITE(27710), nullptr, uint32_t(0)); });
{ double i_22442 = std::floor((num(X02_22380) / 1.3));
for (; ({ double t43280 = i_22442; (t43280 < (num(X12_22381) / 1.3)); }); (i_22442 = (i_22442 + 1.0))) {
{
if (({ Value t43282 = ({ const Value t43281[] = {sd_22386, Value(1350.0), Value(i_22442)}; call(G.hash_29, undefined, t43281, uint32_t(3)); }); less(t43282, Value((num(f2610(Value((i_22442 * 1.3)), world_22377)) * 0.5)), 1); })) {
continue;
}
double X_22443 = (num(({ double t43284 = i_22442; add(Value(t43284), ({ const Value t43283[] = {sd_22386, Value(1351.0), Value(i_22442)}; call(G.hash_29, undefined, t43283, uint32_t(3)); })); })) * 1.3); double z_22444 = ({ double t43286 = (num(FARS2_22382) - 0.1); (t43286 - (0.7 * num(({ const Value t43285[] = {sd_22386, Value(1352.0), Value(i_22442)}; call(G.hash_29, undefined, t43285, uint32_t(3)); })))); }); double m3_22445 = (num(f3_22383) / num(add(Value(z_22444), dz_22384))); Value x_22446 = ({ const Value t43287[] = {Value(X_22443), Value(z_22444)}; call(PX_22378, undefined, t43287, uint32_t(2)); }); Value y_22447 = ({ const Value t43288[] = {f2612(Value(X_22443), world_22377), Value(z_22444)}; call(PY_22379, undefined, t43288, uint32_t(2)); }); double t_22448 = ((0.12 + (0.4 * num(({ const Value t43289[] = {sd_22386, Value(1353.0), Value(i_22442)}; call(G.hash_29, undefined, t43289, uint32_t(3)); })))) * m3_22445);
{ double e_22449 = (-2.0);
for (; (e_22449 < 3.0); (e_22449 = (e_22449 + 1.0))) {
{
(void)({ const Value t43291 = c2_22373; ({ const Value t43292[] = {x_22446, y_22447}; invoke(t43291, NM(139), SITE(27711), t43292, uint32_t(2)); }); });
(void)({ const Value t43293 = c2_22373; ({ const Value t43294[] = {add(x_22446, Value((e_22449 * 1.2))), Value((num(y_22447) - (t_22448 * 0.7))), ({ Value t43296 = add(x_22446, Value((e_22449 * 2.4))); add(t43296, Value((std::sin(({ double t43295 = (num(get(K_22372, NM(94), SITE(27712))) * 1.4); (t43295 + i_22442); })) * 0.5))); }), Value((num(y_22447) - (t_22448 * (1.0 - (0.1 * std::fabs(e_22449))))))}; invoke(t43293, NM(322), SITE(27713), t43294, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t43301 = ({ const Value t43297[] = {({ const Value t43298[] = {({ const Value t43299 = L2_22374; ({ const Value t43300[] = {listed({Value(104.0), Value(146.0), Value(58.0)})}; invoke(t43299, NM(229), SITE(27714), t43300, uint32_t(1)); }); }), get(L2_22374, NM(62), SITE(27715)), Value(0.1)}; call(mixc12_22376, undefined, t43298, uint32_t(3)); }), Value((0.9 * calm2_22390))}; call(css11_22375, undefined, t43297, uint32_t(2)); }); set(c2_22373, NM(131), t43301, SITE(27716)); t43301; });
(void)({ const double t43302 = 1.0; set(c2_22373, NM(135), Value(t43302), SITE(27717)); t43302; });
(void)({ const Value t43303 = c2_22373; invoke(t43303, NM(136), SITE(27718), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2609(const Call& c) { (void)c;  return Value(f2609(c[0])); }
// function 77781
Value w2772(const Call& c) { Globals& G = *now_; (void)c;   const Value o_23932 = c.fn->held_()[0]; const double id_23936 = num(c.fn->held_()[1]); const Value L2_23935 = c.fn->held_()[2]; const Value z_23933 = c.fn->held_()[3]; const Value K_23931 = c.fn->held_()[4];  Value c2_23954 = c[0]; Value dim6_23955 = c[1]; Value put5_23956 = c[2]; 
if (equal(get(o_23932, NM(107), SITE(29548)), TX(1910))) {
(void)({ const Value t46540[] = {G.SWOOSH_2198, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_23936, 3.0)), Value(false)}; call(put5_23956, undefined, t46540, uint32_t(3)); });
} else {
if (equal(get(o_23932, NM(107), SITE(29549)), TX(696))) {
{
(void)({ const Value t46541[] = {G.CONE_2200, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put5_23956, undefined, t46541, uint32_t(2)); });
(void)({ const Value t46542 = c2_23954; invoke(t46542, NM(132), SITE(29550), nullptr, uint32_t(0)); });
(void)({ const Value t46543 = c2_23954; ({ const Value t46544[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU39_2141)}; invoke(t46543, NM(146), SITE(29551), t46544, uint32_t(5)); }); });
(void)({ const Value t46546 = ({ const Value t46545[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim6_23955, undefined, t46545, uint32_t(1)); }); set(c2_23954, NM(49), t46546, SITE(29552)); t46546; });
(void)({ const Value t46547 = c2_23954; invoke(t46547, NM(134), SITE(29553), nullptr, uint32_t(0)); });
(void)({ const Value t46548 = c2_23954; invoke(t46548, NM(136), SITE(29554), nullptr, uint32_t(0)); });
(void)({ const Value t46549[] = {G.AWNING_2199, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put5_23956, undefined, t46549, uint32_t(2)); });
}
}
}
if ((less(get(L2_23935, NM(179), SITE(29555)), Value(0.01), 1) && equal(get(o_23932, NM(107), SITE(29556)), TX(1911)))) {
{
double px3_23957 = ({ double t46550 = (1.6 * num(add(z_23933, get(K_23931, NM(249), SITE(29557))))); (t46550 / num(get(K_23931, NM(154), SITE(29558)))); });
(void)({ const Value t46553 = ({ const Value t46551 = K_23931; ({ const Value t46552[] = {G.WARM14_2143, Value((0.9 * num(get(L2_23935, NM(179), SITE(29559)))))}; invoke(t46551, NM(188), SITE(29560), t46552, uint32_t(2)); }); }); set(c2_23954, NM(49), t46553, SITE(29561)); t46553; });
{ double x_23958 = (-4.0);
for (; (x_23958 <= 4.0); (void)(x_23958 = (x_23958 + 0.8))) {
(void)({ const Value t46555 = c2_23954; ({ const Value t46556[] = {Value(x_23958), Value(2.62), Value(px3_23957), Value(px3_23957)}; invoke(t46555, NM(235), SITE(29562), t46556, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// locksFor 81543
Value f2849(Value t_24662, Value kind3_24663) { Globals& G = *now_; 
Value l_24664 = Value(array()); Value n3_24665 = ({ const Value t48223 = get(t_24662, NM(18), SITE(30390)); truthy(t48223) ? t48223 : TX(26); });
if (equal(kind3_24663, TX(1394))) {
{
(void)({ const Value t48224 = l_24664; ({ const Value t48225[] = {({ const Value t48226[] = {add(TX(1340), Value(Jround(num(get(t_24662, NM(81), SITE(30391)))))), ({ const Value t48227[] = {Value((({ Value t48228 = get(t_24662, NM(81), SITE(30392)); (num(t48228) - (3.0 * G.ROOM9_2313)); }) + 14.0)), Value(4.0)}; call(G.row3_2319, undefined, t48227, uint32_t(2)); }), Value(1.0), TX(1394), n3_24665}; call(G.lock_2320, undefined, t48226, uint32_t(5)); }), ({ const Value t48229[] = {add(TX(1956), Value(Jround(num(get(t_24662, NM(81), SITE(30393)))))), ({ const Value t48230[] = {Value((({ Value t48231 = get(t_24662, NM(82), SITE(30394)); (num(t48231) - G.ROOM9_2313); }) - 14.0)), Value(4.0)}; call(G.row3_2319, undefined, t48230, uint32_t(2)); }), Value((-1.0)), TX(1394), n3_24665}; call(G.lock_2320, undefined, t48229, uint32_t(5)); })}; invoke(t48224, NM(5), SITE(30395), t48225, uint32_t(2)); }); });
return l_24664;
}
}
Value H5_24666 = get(t_24662, NM(1348), SITE(30396));
(void)({ const Value t48232 = l_24664; ({ const Value t48233[] = {({ const Value t48234[] = {add(TX(1374), Value(Jround(num(get(t_24662, NM(81), SITE(30397)))))), ({ const Value t48235[] = {add(get(t_24662, NM(81), SITE(30398)), Value(12.0)), Value(4.0)}; call(G.row3_2319, undefined, t48235, uint32_t(2)); }), Value(1.0), TX(1617), n3_24665, made(SHAPE(436), {element(H5_24666, 0.0)})}; call(G.lock_2320, undefined, t48234, uint32_t(6)); })}; invoke(t48232, NM(5), SITE(30399), t48233, uint32_t(1)); }); });
{ double i_24667 = 1.0;
for (; ({ double t48237 = i_24667; less(Value(t48237), lengthOf(H5_24666, SITE(30400)), 0); }); (i_24667 = (i_24667 + 1.0))) {
if (({ bool t48238 = equal(get(element(H5_24666, (i_24667 - 1.0)), NM(9), SITE(30401)), TX(1639)); !(t48238 == equal(get(element(H5_24666, i_24667), NM(9), SITE(30402)), TX(1639))); })) {
{
double m3_24668 = (num(({ Value t48239 = get(element(H5_24666, (i_24667 - 1.0)), NM(169), SITE(30403)); add(t48239, get(element(H5_24666, i_24667), NM(100), SITE(30404))); })) / 2.0);
(void)({ const Value t48240 = l_24664; ({ const Value t48241[] = {({ const Value t48242[] = {add(TX(1957), Value(Jround(m3_24668))), ({ const Value t48243[] = {Value((m3_24668 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2319, undefined, t48243, uint32_t(3)); }), Value(0.0), TX(1649), n3_24665, made(SHAPE(437), {element(H5_24666, i_24667), element(H5_24666, (i_24667 - 1.0))})}; call(G.lock_2320, undefined, t48242, uint32_t(6)); })}; invoke(t48240, NM(5), SITE(30405), t48241, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t48244 = l_24664; ({ const Value t48245[] = {({ const Value t48246[] = {add(TX(38), Value(Jround(num(get(t_24662, NM(81), SITE(30406)))))), ({ const Value t48247[] = {Value(({ double t48248 = (num(get(t_24662, NM(82), SITE(30407))) - 12.0); (t48248 - G.CHAMBER_2316); })), Value(4.0)}; call(G.row3_2319, undefined, t48247, uint32_t(2)); }), Value((-1.0)), TX(1617), n3_24665, made(SHAPE(436), {({ const Value t48249 = H5_24666; ({ const Value t48250[] = {Value((-1.0))}; invoke(t48249, NM(6), SITE(30408), t48250, uint32_t(1)); }); })})}; call(G.lock_2320, undefined, t48246, uint32_t(6)); })}; invoke(t48244, NM(5), SITE(30409), t48245, uint32_t(1)); }); });
return l_24664;
}
// puffs2 83550
Value f2915(Value K_25186, double X_25187, double z_25188, Value g_25189, double r_25190, double seed2_25191) { Globals& G = *now_; 
if (truthy(get(K_25186, NM(1557), SITE(31234)))) {
return undefined;
}
({ const Value t49404 = G.fumes_2429; const Value t49406 = get(t49404, NM(86), SITE(31235)); const double t49407 = (num(t49406) + 1.0); set(t49404, NM(86), Value(t49407), SITE(31236)); t49407; });
{ double i_25192 = 0.0;
for (; (i_25192 < 4.0); (i_25192 = (i_25192 + 1.0))) {
{
Value u_25193 = ({ Value t49410 = get(K_25186, NM(94), SITE(31237)); double t49411 = i_25192; f45(t49410, 0.07, t49411, Value(4.0), ({ const Value t49409[] = {Value(seed2_25191), Value(3.0)}; call(G.hash_29, undefined, t49409, uint32_t(2)); })); }); double m3_25194 = ({ Value t49412 = get(K_25186, NM(154), SITE(31238)); (num(t49412) / num(add(Value(z_25188), get(K_25186, NM(249), SITE(31239))))); });
(void)({ const Value t49413[] = {K_25186, ({ const Value t49414 = K_25186; ({ const Value t49415[] = {Value((X_25187 + ({ double t49417 = (6.0 * num(u_25193)); (t49417 * std::sin(({ double t49416 = i_25192; (t49416 + (num(get(K_25186, NM(94), SITE(31240))) * 0.1)); }))); }))), Value(z_25188)}; invoke(t49414, NM(260), SITE(31241), t49415, uint32_t(2)); }); }), ({ const Value t49418 = K_25186; ({ const Value t49419[] = {add(g_25189, Value(((24.0 * num(u_25193)) * r_25190))), Value(z_25188)}; invoke(t49418, NM(261), SITE(31242), t49419, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_25193))) * r_25190) * m3_25194)), ({ const Value t49420 = K_25186; ({ const Value t49421[] = {({ const Value t49422 = get(K_25186, NM(190), SITE(31243)); ({ const Value t49423[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t49422, NM(229), SITE(31244), t49423, uint32_t(1)); }); }), get(get(K_25186, NM(190), SITE(31245)), NM(62), SITE(31246)), Value(0.2)}; invoke(t49420, NM(189), SITE(31247), t49421, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_25193)))))}; call(G.glow2_1917, undefined, t49413, uint32_t(6)); });
}
} }
return undefined;
}
// dog 83596
Value f2921(Value K_25216, double X_25217, double z_25218, double dir_25219, double walk4_25220, Value r_25221) { Globals& G = *now_; 
Value k_25222 = ({ Value t49469 = G.dogs_2434; element(t49469, double(i32((num(r_25221) * num(lengthOf(G.dogs_2434, SITE(31298))))) | i32(0.0))); });
if (!truthy(k_25222)) {
return undefined;
}
Value x_25223 = ({ const Value t49470 = K_25216; ({ const Value t49471[] = {Value(X_25217), Value(z_25218)}; invoke(t49470, NM(260), SITE(31299), t49471, uint32_t(2)); }); }); double m3_25224 = ({ Value t49472 = get(K_25216, NM(154), SITE(31300)); (num(t49472) / num(add(Value(z_25218), get(K_25216, NM(249), SITE(31301))))); }); Value B8_25226 = element(G.BEASTS_772, k_25222); Value o_25227 = made(SHAPE(452), {Value(dir_25219), Value((walk4_25220 * 1.8)), Value((num(get(K_25216, NM(94), SITE(31302))) * 6.0)), Value(0.75), ({ const Value t49473 = K_25216; ({ const Value t49474[] = {get(K_25216, NM(195), SITE(31303)), Value(0.6)}; invoke(t49473, NM(188), SITE(31304), t49474, uint32_t(2)); }); }), get(K_25216, NM(94), SITE(31305))});
if (truthy(get(B8_25226, NM(271), SITE(31306)))) {
(void)({ const Value t49475 = B8_25226; ({ const Value t49476[] = {get(K_25216, NM(99), SITE(31307)), x_25223, ({ const Value t49477 = K_25216; ({ const Value t49478[] = {({ const Value t49479 = get(K_25216, NM(90), SITE(31308)); ({ const Value t49480[] = {Value(X_25217)}; invoke(t49479, NM(338), SITE(31309), t49480, uint32_t(1)); }); }), Value(z_25218)}; invoke(t49477, NM(261), SITE(31310), t49478, uint32_t(2)); }); }), Value(m3_25224), ({ Obj* t49481 = object(2); copyInto(t49481, o_25227); t49481->put(NM(248), Value(function(w2923, "tone", 1, {K_25216}, 2))); Value{t49481}; })}; invoke(t49475, NM(271), SITE(31311), t49476, uint32_t(5)); }); });
} else {
(void)({ Value t49487 = get(K_25216, NM(99), SITE(31312)); Value t49488 = ({ const Value t49482 = K_25216; ({ const Value t49483[] = {({ const Value t49484 = get(K_25216, NM(90), SITE(31313)); ({ const Value t49485[] = {Value(X_25217)}; invoke(t49484, NM(338), SITE(31314), t49485, uint32_t(1)); }); }), Value(z_25218)}; invoke(t49482, NM(261), SITE(31315), t49483, uint32_t(2)); }); }); f673(t49487, k_25222, x_25223, t49488, Value(m3_25224), ({ Obj* t49486 = object(4); copyInto(t49486, o_25227); t49486->put(NM(134), f2922(listed({Value(138.0), Value(106.0), Value(72.0)}), K_25216)); t49486->put(NM(281), f2922(listed({Value(90.0), Value(70.0), Value(50.0)}), K_25216)); t49486->put(NM(753), f2922(listed({Value(200.0), Value(188.0), Value(164.0)}), K_25216)); Value{t49486}; })); });
}
return undefined;
}
// function 83850
Value w2947(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value U2_25310 = c.fn->held_()[2]; const Value st4_25297 = c.fn->held_()[3]; const double C3_25388 = num(c.fn->held_()[4]); const Value r_25382 = c.fn->held_()[5]; const Value i_25381 = c.fn->held_()[6];   
return ({ Value t49886 = get(st4_25297, NM(349), SITE(31553)); f2876(K_25295, Q_25296, U2_25310, t49886, C3_25388, 54.0, r_25382, i_25381, G.KIOSK_2438); });
}
// crane 84516
Value f3026(Value K_25816, Value Q_25817, double z_25818, double H5_25819) { Globals& G = *now_; 
if (truthy(get(K_25816, NM(1557), SITE(32175)))) {
{
(void)({ const Value t51036 = K_25816; ({ const Value t51037[] = {TX(2012), made(SHAPE(459), {Value(z_25818), Value(H5_25819)})}; invoke(t51036, NM(1557), SITE(32176), t51037, uint32_t(2)); }); });
return undefined;
}
}
const Value t51038 = K_25816; needObject(t51038); Value c2_25820 = get(t51038, NM(99), SITE(32177)); Value f3_25821 = get(t51038, NM(154), SITE(32178)); Value dz_25822 = get(t51038, NM(249), SITE(32179)); Value time_25823 = get(t51038, NM(94), SITE(32180)); double m3_25824 = (num(f3_25821) / num(add(Value(z_25818), dz_25822))); const Value t51040 = listOf(({ const Value t51039[] = {K_25816, Value(z_25818), Value(40.0)}; call(G.span3_2414, undefined, t51039, uint32_t(3)); })); Value x02_25825 = element(t51040, 0.0); Value x12_25826 = element(t51040, 1.0); double a2_25827 = Jmax(num(x02_25825), num(add(({ const Value t51041 = Q_25817; ({ const Value t51042[] = {Value(z_25818)}; invoke(t51041, NM(100), SITE(32181), t51042, uint32_t(1)); }); }), Value(4.0)))); double b_25828 = Jmin(num(x12_25826), (num(({ const Value t51043 = Q_25817; ({ const Value t51044[] = {Value(z_25818)}; invoke(t51043, NM(169), SITE(32182), t51044, uint32_t(1)); }); })) - 4.0));
if ((b_25828 <= a2_25827)) {
return undefined;
}

(void)({ const Value t51045 = f3028(listed({Value(146.0), Value(148.0), Value(148.0)}), K_25816); set(c2_25820, NM(131), t51045, SITE(32183)); t51045; });
(void)({ const double t51046 = Jmax(1.4, (1.5 * m3_25824)); set(c2_25820, NM(135), Value(t51046), SITE(32184)); t51046; });
(void)({ const Value t51047 = c2_25820; invoke(t51047, NM(132), SITE(32185), nullptr, uint32_t(0)); });
(void)({ const Value t51048 = c2_25820; ({ const Value t51049[] = {({ const Value t51050 = K_25816; ({ const Value t51051[] = {Value(a2_25827), Value(z_25818)}; invoke(t51050, NM(260), SITE(32186), t51051, uint32_t(2)); }); }), f3027(a2_25827, H5_25819, K_25816, Q_25817, z_25818)}; invoke(t51048, NM(139), SITE(32187), t51049, uint32_t(2)); }); });
(void)({ const Value t51052 = c2_25820; ({ const Value t51053[] = {({ const Value t51054 = K_25816; ({ const Value t51055[] = {Value(b_25828), Value(z_25818)}; invoke(t51054, NM(260), SITE(32188), t51055, uint32_t(2)); }); }), f3027(b_25828, H5_25819, K_25816, Q_25817, z_25818)}; invoke(t51052, NM(138), SITE(32189), t51053, uint32_t(2)); }); });
{ double X_25835 = (std::ceil((a2_25827 / 64.0)) * 64.0);
for (; (X_25835 < b_25828); (void)(X_25835 = (X_25835 + 64.0))) {
{
(void)({ const Value t51057 = c2_25820; ({ const Value t51058[] = {({ const Value t51059 = K_25816; ({ const Value t51060[] = {Value(X_25835), Value(z_25818)}; invoke(t51059, NM(260), SITE(32190), t51060, uint32_t(2)); }); }), f3027(X_25835, H5_25819, K_25816, Q_25817, z_25818)}; invoke(t51057, NM(139), SITE(32191), t51058, uint32_t(2)); }); });
(void)({ const Value t51061 = c2_25820; ({ const Value t51062[] = {({ const Value t51063 = K_25816; ({ const Value t51064[] = {Value(X_25835), Value(z_25818)}; invoke(t51063, NM(260), SITE(32192), t51064, uint32_t(2)); }); }), f3027(X_25835, 0.0, K_25816, Q_25817, z_25818)}; invoke(t51061, NM(138), SITE(32193), t51062, uint32_t(2)); }); });
}
} }
(void)({ const Value t51065 = c2_25820; invoke(t51065, NM(136), SITE(32194), nullptr, uint32_t(0)); });
double G14_25831 = 230.0;
{ double i_25836 = std::floor((num(x02_25825) / G14_25831));
for (; ({ double t51067 = i_25836; (t51067 <= std::ceil((num(x12_25826) / G14_25831))); }); (i_25836 = (i_25836 + 1.0))) {
{
Value r_25837 = ({ const Value t51068[] = {get(Q_25817, NM(72), SITE(32195)), Value(7670.0), Value(double(i32(z_25818) | i32(0.0))), Value(i_25836)}; call(G.hash_29, undefined, t51068, uint32_t(4)); }); double u_25838 = std::sin(({ double t51069 = (num(time_25823) * 0.07); (t51069 + (num(r_25837) * 20.0)); })); double X_25839 = (((i_25836 + 0.5) * G14_25831) + (74.0 * u_25838)); double drop2_25840 = (H5_25819 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t51070 = (num(time_25823) * 0.11); (t51070 + (num(r_25837) * 9.0)); })))))));
if ((less(Value(X_25839), add(({ const Value t51071 = Q_25817; ({ const Value t51072[] = {Value(z_25818)}; invoke(t51071, NM(100), SITE(32196), t51072, uint32_t(1)); }); }), Value(12.0)), 0) || (X_25839 > (num(({ const Value t51073 = Q_25817; ({ const Value t51074[] = {Value(z_25818)}; invoke(t51073, NM(169), SITE(32197), t51074, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_25841 = ({ const Value t51075[] = {K_25816, ({ const Value t51076 = K_25816; ({ const Value t51077[] = {Value(X_25839), Value(z_25818)}; invoke(t51076, NM(260), SITE(32198), t51077, uint32_t(2)); }); }), f3027(X_25839, H5_25819, K_25816, Q_25817, z_25818), Value(m3_25824), ({ const Value t51078 = K_25816; ({ const Value t51079[] = {get(K_25816, NM(195), SITE(32199)), Value(0.7)}; invoke(t51078, NM(188), SITE(32200), t51079, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t51075, uint32_t(5)); });
(void)({ const double t51080 = 0.8; set(c2_25820, NM(135), Value(t51080), SITE(32201)); t51080; });
(void)({ const Value t51081 = P14_25841; ({ const Value t51082[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3028(listed({Value(222.0), Value(160.0), Value(62.0)}), K_25816)}; invoke(t51081, NM(204), SITE(32202), t51082, uint32_t(5)); }); });
(void)({ const Value t51083 = P14_25841; ({ const Value t51084[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop2_25840))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop2_25840))})})}), null, Value(1.0)}; invoke(t51083, NM(205), SITE(32203), t51084, uint32_t(3)); }); });
(void)({ const Value t51085 = P14_25841; ({ const Value t51086[] = {Value((-3.4)), Value(((-drop2_25840) - 2.8)), Value(6.8), Value(2.8), f3028(({ Value t51087 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t51087, Jmod(std::fabs(i_25836), 3.0)); }), K_25816)}; invoke(t51085, NM(204), SITE(32204), t51086, uint32_t(5)); }); });
bool on__25842 = (Jmod(num(add(Value((num(time_25823) * 0.8)), r_25837)), 1.0) < 0.3);
(void)({ const Value t51090 = ({ const Value t51088 = K_25816; ({ const Value t51089[] = {G.AMBER_2361, Value((on__25842 ? 1.0 : 0.3))}; invoke(t51088, NM(188), SITE(32205), t51089, uint32_t(2)); }); }); set(c2_25820, NM(49), t51090, SITE(32206)); t51090; });
(void)({ const Value t51091 = c2_25820; ({ const Value t51092[] = {Value((num(({ const Value t51093 = P14_25841; ({ const Value t51094[] = {Value(0.0)}; invoke(t51093, NM(76), SITE(32207), t51094, uint32_t(1)); }); })) - 1.2)), ({ const Value t51095 = P14_25841; ({ const Value t51096[] = {Value(1.8)}; invoke(t51095, NM(198), SITE(32208), t51096, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t51091, NM(235), SITE(32209), t51092, uint32_t(4)); }); });
if (on__25842) {
(void)({ const Value t51097[] = {K_25816, ({ const Value t51098 = P14_25841; ({ const Value t51099[] = {Value(0.0)}; invoke(t51098, NM(76), SITE(32210), t51099, uint32_t(1)); }); }), ({ const Value t51100 = P14_25841; ({ const Value t51101[] = {Value(1.8)}; invoke(t51100, NM(198), SITE(32211), t51101, uint32_t(1)); }); }), Value(9.0), G.AMBER_2361, Value(0.6)}; call(G.glow2_1917, undefined, t51097, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 86000
Value w3142(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26692 = c.fn->held_()[0]; const double i_26693 = num(c.fn->held_()[1]);   
Value l_26694 = Value(array()); Value u_26695 = ({ const Value t52919[] = {q2_26692, Value(i_26693)}; call(G.role_2492, undefined, t52919, uint32_t(2)); }); double n3_26696 = (equal(u_26695, Value(3.0)) ? 5.0 : (equal(u_26695, Value(4.0)) ? 2.0 : 1.0)); Value a2_26697 = add(element(get(q2_26692, NM(1547), SITE(33350)), i_26693), Value(7.0)); double w_26698 = (({ Value t52920 = element(get(q2_26692, NM(1547), SITE(33351)), (i_26693 + 1.0)); (num(t52920) - num(element(get(q2_26692, NM(1547), SITE(33352)), i_26693))); }) - 14.0); double sd_26699 = ((num(({ const Value t52921[] = {q2_26692}; call(G.sum2_2504, undefined, t52921, uint32_t(1)); })) * 10.0) + i_26693);
{ Box* e_26700 = box(Value(0.0));
for (bool t52922 = false;; t52922 = true) { if (t52922) { e_26700 = box(e_26700->v); (e_26700->v = Value((num(e_26700->v) + 1.0)));
 } if (!less(e_26700->v, Value(n3_26696), 0)) break;
{
Value X_26702 = add(a2_26697, Value(((w_26698 * num(({ Value t52923 = add(e_26700->v, Value(0.2)); add(t52923, Value((0.6 * num(f3143(1.0, sd_26699, e_26700))))); }))) / n3_26696)));
(void)({ const Value t52924 = l_26694; ({ const Value t52925[] = {made(SHAPE(486), {X_26702, Value((37.1 + (0.4 * num(f3143(2.0, sd_26699, e_26700))))), Value(std::floor((num(f3143(3.0, sd_26699, e_26700)) * 1000000.0))), Value((less(f3143(4.0, sd_26699, e_26700), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_26695, Value(3.0), 0) || (equal(u_26695, Value(3.0)) && (Jmod(num(e_26700->v), 2.0) == 0.0)))), (equal(u_26695, Value(3.0)) ? ({ Value t52926 = listed({TX(45), TX(47), TX(743), TX(46), TX(45)}); element(t52926, e_26700->v); }) : ({ Value t52927 = listed({TX(901), TX(743), TX(452), TX(166)}); element(t52927, std::floor((4.0 * num(f3143(5.0, sd_26699, e_26700))))); })), Value((equal(u_26695, Value(3.0)) && equal(e_26700->v, Value(1.0)))), Value(equal(u_26695, Value(4.0)))})}; invoke(t52924, NM(5), SITE(33353), t52925, uint32_t(1)); }); });
if ((equal(u_26695, Value(3.0)) && equal(e_26700->v, Value(0.0)))) {
(void)({ const Value t52928 = l_26694; ({ const Value t52929[] = {made(SHAPE(487), {add(X_26702, Value(1.1)), Value(37.3), Value(std::floor((num(f3143(6.0, sd_26699, e_26700)) * 1000000.0))), Value((-1.0)), TX(45)})}; invoke(t52928, NM(5), SITE(33354), t52929, uint32_t(1)); }); });
}
if ((equal(u_26695, Value(3.0)) && equal(e_26700->v, Value(3.0)))) {
(void)({ const Value t52930 = l_26694; ({ const Value t52931[] = {made(SHAPE(488), {Value((num(X_26702) - 1.0)), Value(37.2), Value(std::floor((num(f3143(7.0, sd_26699, e_26700)) * 1000000.0))), Value(1.0), TX(47), Value(1.0)})}; invoke(t52930, NM(5), SITE(33355), t52931, uint32_t(1)); }); });
}
}
} }
return l_26694;
}
// tar3 87210
Value f3185(Value K_27018) { Globals& G = *now_; 
for (Walk t53654(({ const Value t53655[] = {get(K_27018, NM(90), SITE(33812)), Value((num(get(K_27018, NM(88), SITE(33813))) - 60.0)), add(get(K_27018, NM(89), SITE(33814)), Value(60.0))}; call(G.domesNear_2350, undefined, t53655, uint32_t(3)); })); t53654.next();) { Value d_27028 = t53654.now();
(void)f3046(K_27018, made(SHAPE(496), {add(get(d_27028, NM(81), SITE(33815)), Value(2.0)), Value((num(get(d_27028, NM(82), SITE(33816))) - 2.0)), TX(1394)}));
}
if (truthy(get(K_27018, NM(95), SITE(33817)))) {
return undefined;
}
const Value t53656 = K_27018; needObject(t53656); Value c2_27019 = get(t53656, NM(99), SITE(33818)); Value L2_27020 = get(t53656, NM(190), SITE(33819)); Value PX_27021 = get(t53656, NM(260), SITE(33820)); Value PY_27022 = get(t53656, NM(261), SITE(33821)); Value css11_27023 = get(t53656, NM(188), SITE(33822)); Value mixc12_27024 = get(t53656, NM(189), SITE(33823)); Value world_27025 = get(t53656, NM(90), SITE(33824)); Value f3_27026 = get(t53656, NM(154), SITE(33825)); Value dz_27027 = get(t53656, NM(249), SITE(33826));
if (less(get(K_27018, NM(343), SITE(33827)), Value(1.4), 0)) {
{
Value l_27029 = Value(array()); double q2_27030 = (1.0 - (num(get(K_27018, NM(343), SITE(33828))) / 1.4));
{ Box* e_27031 = box(Value(0.0));
for (bool t53657 = false;; t53657 = true) { if (t53657) { e_27031 = box(e_27031->v); (e_27031->v = Value((num(e_27031->v) + 1.0)));
 } if (!less(e_27031->v, Value(3.0), 0)) break;
{
double z_27032 = ({ Value t53659 = ({ Value t53658 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t53658, e_27031->v); }); (num(t53659) - num((less(get(K_27018, NM(249), SITE(33830)), Value(0.0), 1) ? get(K_27018, NM(249), SITE(33829)) : Value(0.0)))); }); double m3_27033 = (num(f3_27026) / num(add(Value(z_27032), dz_27027)));
if (less(add(Value(z_27032), dz_27027), Value(12.0), 0)) {
continue;
}
double G14_27034 = 5.2; double a2_27035 = (std::floor((({ Value t53662 = get(K_27018, NM(81), SITE(33831)); (num(t53662) - (({ Value t53661 = ({ const Value t53660[] = {get(K_27018, NM(81), SITE(33832)), Value(z_27032)}; call(PX_27021, undefined, t53660, uint32_t(2)); }); (num(t53661) - num(get(get(K_27018, NM(204), SITE(33833)), NM(0), SITE(33834)))); }) / m3_27033)); }) / G14_27034)) - 1.0); double b_27036 = (std::ceil((num(({ Value t53665 = get(K_27018, NM(81), SITE(33835)); add(t53665, Value((({ Value t53664 = get(K_27018, NM(264), SITE(33836)); (num(t53664) - num(({ const Value t53663[] = {get(K_27018, NM(81), SITE(33837)), Value(z_27032)}; call(PX_27021, undefined, t53663, uint32_t(2)); }))); }) / m3_27033))); })) / G14_27034)) + 1.0);
{ Box* i_27037 = box(Value(a2_27035));
for (bool t53666 = false;; t53666 = true) { if (t53666) { i_27037 = box(i_27037->v); (i_27037->v = Value((num(i_27037->v) + 1.0)));
 } if (!less(i_27037->v, Value(b_27036), 2)) break;
{
double X_27039 = (num(({ Value t53667 = i_27037->v; add(t53667, f3186(1.0, world_27025, e_27031, i_27037)); })) * G14_27034);
if (truthy(({ const Value t53678 = ({ const Value t53675 = ({ const bool t53672 = (less(f3186(0.0, world_27025, e_27031, i_27037), Value(0.5), 1) || !truthy(({ const Value t53668 = K_27018; ({ const Value t53669[] = {Value(X_27039), Value(26.0)}; invoke(t53668, NM(269), SITE(33838), t53669, uint32_t(2)); }); }))); t53672 ? Value(t53672) : ({ const Value t53670 = get(K_27018, NM(173), SITE(33839)); ({ const Value t53671[] = {Value(function(w3187, "", 1, {Value(X_27039)}, 2))}; invoke(t53670, NM(8), SITE(33840), t53671, uint32_t(1)); }); }); }); truthy(t53675) ? t53675 : Value(less(({ const Value t53673 = get(K_27018, NM(62), SITE(33841)); ({ const Value t53674[] = {Value(X_27039), Value(30.0)}; invoke(t53673, NM(270), SITE(33842), t53674, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t53678) ? t53678 : Value(less(({ const Value t53676 = world_27025; ({ const Value t53677[] = {Value(X_27039), Value(function(w3188, "", 1, {}, 2))}; invoke(t53676, NM(266), SITE(33843), t53677, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_27040 = (0.25 + (0.9 * Jpow(num(f3186(2.0, world_27025, e_27031, i_27037)), 2.0)));
(void)({ const Value t53679 = l_27029; ({ const Value t53680[] = {listed({({ const Value t53681[] = {Value(X_27039), Value(z_27032)}; call(PX_27021, undefined, t53681, uint32_t(2)); }), add(({ const Value t53682[] = {({ const Value t53683 = world_27025; ({ const Value t53684[] = {Value(X_27039)}; invoke(t53683, NM(338), SITE(33844), t53684, uint32_t(1)); }); }), Value(z_27032)}; call(PY_27022, undefined, t53682, uint32_t(2)); }), Value(2.0)), Value((R3_27040 * m3_27033)), Value(((R3_27040 * m3_27033) * 0.2))})}; invoke(t53679, NM(5), SITE(33845), t53680, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_27029, SITE(33846)))) {
{

(void)f3189(1.14, 0.0, 0.0, c2_27019, l_27029);
(void)({ const Value t53687 = ({ const Value t53685[] = {({ const Value t53686[] = {get(K_27018, NM(336), SITE(33847)), G.WHITE22_2564, Value(0.14)}; call(mixc12_27024, undefined, t53686, uint32_t(3)); }), Value(q2_27030)}; call(css11_27023, undefined, t53685, uint32_t(2)); }); set(c2_27019, NM(49), t53687, SITE(33848)); t53687; });
(void)({ const Value t53688 = c2_27019; invoke(t53688, NM(134), SITE(33849), nullptr, uint32_t(0)); });
(void)f3189(1.0, 0.0, 0.0, c2_27019, l_27029);
(void)({ const Value t53691 = ({ const Value t53689[] = {({ const Value t53690[] = {get(K_27018, NM(336), SITE(33850)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L2_27020, NM(223), SITE(33851))))))}; call(mixc12_27024, undefined, t53690, uint32_t(3)); }), Value(q2_27030)}; call(css11_27023, undefined, t53689, uint32_t(2)); }); set(c2_27019, NM(49), t53691, SITE(33852)); t53691; });
(void)({ const Value t53692 = c2_27019; invoke(t53692, NM(134), SITE(33853), nullptr, uint32_t(0)); });
(void)f3189(0.72, ((-num(get(L2_27020, NM(77), SITE(33854)))) * 0.2), 0.2, c2_27019, l_27029);
(void)({ const Value t53695 = ({ const Value t53693[] = {({ const Value t53694[] = {get(K_27018, NM(336), SITE(33855)), G.BLACK18_2565, Value(0.14)}; call(mixc12_27024, undefined, t53694, uint32_t(3)); }), Value(q2_27030)}; call(css11_27023, undefined, t53693, uint32_t(2)); }); set(c2_27019, NM(49), t53695, SITE(33856)); t53695; });
(void)({ const Value t53696 = c2_27019; invoke(t53696, NM(134), SITE(33857), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3185(const Call& c) { (void)c;  return Value(f3185(c[0])); }
// h4 88997
Value f3252(double e_27518, Value R3_27486, Value land_27480, Value n3_27467, Value K_27466, Value i0_27469) { 
return ({ Value t54745 = get(R3_27486, NM(155), SITE(34502)); element(t54745, ({ const Value t54743 = land_27480; ({ const Value t54744[] = {n3_27467, get(K_27466, NM(154), SITE(34503)), add(i0_27469, Value(e_27518))}; invoke(t54743, NM(1345), SITE(34504), t54744, uint32_t(3)); }); })); });
}
// function 89652
Value w3302(const Call& c) { (void)c;     Value v_27960 = c[0]; 
return Value((num(v_27960) * 0.55));
}
// r 90528
Value f3396(double n3_28569, double s2_28554) { Globals& G = *now_; 
return ({ const Value t57267[] = {Value(s2_28554), Value(n3_28569), Value(61.0)}; call(G.hash_29, undefined, t57267, uint32_t(3)); });
}
// ryokan 90580
Value f3401(Value K_28594, Value P14_28595, double a2_28596, double w_28597, double s2_28598, Value X_28599) { Globals& G = *now_; 
Value f3_28600 = ({ const Value t57341[] = {K_28594}; call(G.near6_1913, undefined, t57341, uint32_t(1)); }); double fl_28602 = (3.0 + (less(f3402(1.0, s2_28598), Value(0.5), 0) ? 1.0 : 0.0)); double h4_28603 = 3.0; Value wood4_28604 = ({ const Value t57342[] = {({ Value t57343 = G.WOOD2_2732; element(t57343, double(i32((num(f3402(2.0, s2_28598)) * 3.0)) | i32(0.0))); })}; call(f3_28600, undefined, t57342, uint32_t(1)); }); Value tile_28605 = ({ const Value t57344[] = {({ Value t57345 = G.TILE5_2731; element(t57345, double(i32((num(f3402(3.0, s2_28598)) * 3.0)) | i32(0.0))); })}; call(f3_28600, undefined, t57344, uint32_t(1)); }); Value wall4_28606 = ({ const Value t57346[] = {({ Value t57347 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t57347, double(i32((num(f3402(4.0, s2_28598)) * 3.0)) | i32(0.0))); })}; call(f3_28600, undefined, t57346, uint32_t(1)); });
(void)({ const Value t57348[] = {K_28594, P14_28595, X_28599, Value((a2_28596 + 0.3)), Value((w_28597 - 0.6)), Value((fl_28602 * h4_28603)), Value(G.FZ_2692), Value(9.0), ({ const Value t57349[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_28600, undefined, t57349, uint32_t(1)); })}; call(G.flank2_2700, undefined, t57348, uint32_t(9)); });
(void)({ const Value t57350 = P14_28595; ({ const Value t57351[] = {Value((a2_28596 + 0.3)), Value(0.0), Value((w_28597 - 0.6)), Value((fl_28602 * h4_28603)), wall4_28606}; invoke(t57350, NM(204), SITE(35836), t57351, uint32_t(5)); }); });
{ double e_28608 = 1.0;
for (; (e_28608 < fl_28602); (e_28608 = (e_28608 + 1.0))) {
{
double y_28609 = (e_28608 * h4_28603); double n3_28610 = Jround((w_28597 / 2.4));
{ double k_28613 = 0.0;
for (; (k_28613 < n3_28610); (k_28613 = (k_28613 + 1.0))) {
(void)({ const Value t57354[] = {K_28594, P14_28595, Value(((a2_28596 + 0.7) + ((k_28613 * (w_28597 - 1.4)) / n3_28610))), Value((y_28609 + 0.5)), Value((((w_28597 - 1.4) / n3_28610) - 0.22)), Value(1.7), Value(3.0), Value(({ double t57355 = ((s2_28598 * 9.0) + (e_28608 * 5.0)); (t57355 + k_28613); })), wood4_28604}; call(G.shoji_2735, undefined, t57354, uint32_t(9)); });
} }
(void)({ const Value t57356 = P14_28595; ({ const Value t57357[] = {Value((a2_28596 - 0.1)), Value((y_28609 + 0.1)), Value((w_28597 + 0.2)), Value(0.16), wood4_28604, Value(false)}; invoke(t57356, NM(204), SITE(35837), t57357, uint32_t(6)); }); });
Value l_28611 = listed({listed({listed({Value((a2_28596 - 0.1)), Value((y_28609 + 0.95))}), listed({Value(((a2_28596 + w_28597) + 0.1)), Value((y_28609 + 0.95))})})});
double q2_28612 = Jround((w_28597 / 0.5));
{ double k_28614 = 0.0;
for (; (k_28614 <= q2_28612); (k_28614 = (k_28614 + 1.0))) {
(void)({ const Value t57359 = l_28611; ({ const Value t57360[] = {listed({listed({Value(((a2_28596 - 0.1) + ((k_28614 * (w_28597 + 0.2)) / q2_28612))), Value((y_28609 + 0.1))}), listed({Value(((a2_28596 - 0.1) + ((k_28614 * (w_28597 + 0.2)) / q2_28612))), Value((y_28609 + 0.95))})})}; invoke(t57359, NM(5), SITE(35838), t57360, uint32_t(1)); }); });
} }
if (less(get(P14_28595, NM(191), SITE(35839)), Value(4.0), 1)) {
(void)({ const Value t57361 = P14_28595; ({ const Value t57362[] = {l_28611, wood4_28604, Value(0.9)}; invoke(t57361, NM(205), SITE(35840), t57362, uint32_t(3)); }); });
}
if ((e_28608 > 1.0)) {
(void)({ const Value t57363 = P14_28595; ({ const Value t57364[] = {listed({listed({Value((a2_28596 - 0.4)), Value((y_28609 - 0.1))}), listed({Value(a2_28596), Value((y_28609 + 0.3))}), listed({Value((a2_28596 + w_28597)), Value((y_28609 + 0.3))}), listed({Value(((a2_28596 + w_28597) + 0.4)), Value((y_28609 - 0.1))})}), tile_28605}; invoke(t57363, NM(203), SITE(35841), t57364, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t57365 = P14_28595; ({ const Value t57366[] = {listed({listed({Value((a2_28596 - 0.6)), Value((h4_28603 - 0.2))}), listed({Value(a2_28596), Value((h4_28603 + 0.4))}), listed({Value((a2_28596 + w_28597)), Value((h4_28603 + 0.4))}), listed({Value(((a2_28596 + w_28597) + 0.6)), Value((h4_28603 - 0.2))})}), tile_28605}; invoke(t57365, NM(203), SITE(35842), t57366, uint32_t(2)); }); });
(void)({ const Value t57367[] = {K_28594, P14_28595, Value((a2_28596 + 0.7)), Value(0.5), Value((w_28597 * 0.32)), Value(1.8), Value(4.0), Value(s2_28598), wood4_28604}; call(G.shoji_2735, undefined, t57367, uint32_t(9)); });
(void)({ const Value t57368[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.64))), Value(0.5), Value((w_28597 * 0.3)), Value(1.8), Value(4.0), Value((s2_28598 + 1.0)), wood4_28604}; call(G.shoji_2735, undefined, t57368, uint32_t(9)); });
(void)({ const Value t57369 = P14_28595; ({ const Value t57370[] = {Value((a2_28596 + (w_28597 * 0.4))), Value(0.0), Value((w_28597 * 0.2)), Value(2.4), ({ const Value t57371 = K_28594; ({ const Value t57372[] = {({ const Value t57373 = K_28594; ({ const Value t57374[] = {({ const Value t57375 = get(K_28594, NM(190), SITE(35843)); ({ const Value t57376[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t57375, NM(229), SITE(35844), t57376, uint32_t(1)); }); }), G.WARM21_2620, Value(((0.9 * num(({ const Value t57377[] = {K_28594}; call(G.eve3_2639, undefined, t57377, uint32_t(1)); }))) + 0.05))}; invoke(t57373, NM(189), SITE(35845), t57374, uint32_t(3)); }); })}; invoke(t57371, NM(188), SITE(35846), t57372, uint32_t(1)); }); })}; invoke(t57369, NM(204), SITE(35847), t57370, uint32_t(5)); }); });
(void)({ const Value t57378[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.38))), Value(2.5), Value((w_28597 * 0.24)), Value(0.8), ({ Value t57379 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t57379, double(i32((num(f3402(5.0, s2_28598)) * 3.0)) | i32(0.0))); }), TX(2140)}; call(G.noren_2653, undefined, t57378, uint32_t(8)); });
for (Walk t57380(listed({Value(0.36), Value(0.64)})); t57380.next();) { Value d_28615 = t57380.now();
(void)({ const Value t57381[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * num(d_28615)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t57382[] = {listed({TX(2141), TX(2133), TX(2142)}), f3402(6.0, s2_28598)}; call(G.pickOf2_2694, undefined, t57382, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2652, undefined, t57381, uint32_t(9)); });
}
(void)({ const Value t57383[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.3))), Value((h4_28603 + 0.5)), Value((w_28597 * 0.4)), Value(0.62), ({ const Value t57384[] = {listed({TX(2143), TX(2144), TX(2145), TX(2146), TX(2147), TX(2148)}), Value(s2_28598)}; call(G.turnOf_2691, undefined, t57384, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(510), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate2_2645, undefined, t57383, uint32_t(9)); });
(void)({ const Value t57385[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 / 2.0))), Value((w_28597 - 0.6)), Value((fl_28602 * h4_28603)), Value(2.6), tile_28605, made(SHAPE(531), {Value(1.0), (less(f3402(8.0, s2_28598), Value(0.5), 0) ? TX(2149) : TX(140)), Value(0.7)})}; call(G.roof2_2648, undefined, t57385, uint32_t(8)); });
if (less(({ const Value t57386[] = {K_28594}; call(G.eve3_2639, undefined, t57386, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t57387[] = {K_28594, P14_28595, Value(a2_28596), Value(0.0), Value(w_28597), Value((fl_28602 * h4_28603)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2644, undefined, t57387, uint32_t(8)); });
}
if (less(f3402(9.0, s2_28598), Value(0.6), 0)) {
(void)({ const Value t57388[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.84))), Value(((fl_28602 * h4_28603) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_28598)}; call(G.steam_2688, undefined, t57388, uint32_t(8)); });
}
return undefined;
}
// f3 91334
Value f3454(Value q2_29081, Value K_29067, Value o_29071) { 
return ({ const Value t58902 = K_29067; ({ const Value t58903[] = {({ const Value t58904 = K_29067; ({ const Value t58905[] = {({ const Value t58906 = K_29067; ({ const Value t58907[] = {get(o_29071, NM(74), SITE(36544)), ({ const Value t58908 = get(K_29067, NM(190), SITE(36545)); ({ const Value t58909[] = {q2_29081}; invoke(t58908, NM(229), SITE(36546), t58909, uint32_t(1)); }); })}; invoke(t58906, NM(248), SITE(36547), t58907, uint32_t(2)); }); }), get(get(K_29067, NM(190), SITE(36548)), NM(62), SITE(36549)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_29067, NM(190), SITE(36550)), NM(223), SITE(36551)))))))}; invoke(t58904, NM(189), SITE(36552), t58905, uint32_t(3)); }); })}; invoke(t58902, NM(188), SITE(36553), t58903, uint32_t(1)); }); });
}
// function 98257
Value w3623(const Call& c) { (void)c;     Value a2_30250 = c[0]; Value b_30251 = c[1]; 
return Value((num(a2_30250) - num(b_30251)));
}
// nor 98283
Value f3630(Value x_30282, double y_30283, double b_30284, Box* ex_30119, Box* eb_30120) { 
Value v_30285 = listed({Value(({ double t61388 = (num(element(ex_30119->v, 0.0)) * num(x_30282)); (t61388 + (num(element(eb_30120->v, 0.0)) * b_30284)); })), Value(y_30283), Value(({ double t61389 = (num(element(ex_30119->v, 1.0)) * num(x_30282)); (t61389 + (num(element(eb_30120->v, 1.0)) * b_30284)); }))}); double g_30286 = num(({ const Value t61392 = ({ const Value t61390 = global(NM(39), SITE(38289)); ({ Arr* t61391 = array(1); spread(t61391, v_30285); const Value t61391r = invoke(t61390, NM(1650), SITE(38290), t61391->a, uint32_t(t61391->n)); keep(t61391); t61391r; }); }); truthy(t61392) ? t61392 : Value(1.0); }));
return ({ const Value t61393 = v_30285; ({ const Value t61394[] = {Value(function(w3631, "", 1, {Value(g_30286)}, 2))}; invoke(t61393, NM(41), SITE(38291), t61394, uint32_t(1)); }); });
}
// tone3 99174
Value w3755(const Call& c) { (void)c;     Value q2_30991 = c[0]; 
return q2_30991;
}
// box10 99646
Value f3787(double X02_31152, Value X12_31153, double o0_31154, Value o1_31155, double y02_31156, double y12_31157, Value c2_31158, double k_31159, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { Globals& G = *now_; if (missing(k_31159)) k_31159 = 3.0; 
double s2_31160 = ({ const double t62721 = Jsign(({ double t62720 = (num(add(Value(o0_31154), o1_31155)) / 2.0); (t62720 - G.MID2_3077); })); truthy(t62721) ? t62721 : 1.0; }); double i_31161 = ((s2_31160 > 0.0) ? Jmin(o0_31154, num(o1_31155)) : Jmax(o0_31154, num(o1_31155)));
(void)f3785(X02_31152, Value(X02_31152), o0_31154, o1_31155, Value(y02_31156), Value(y12_31157), f3782(c2_31158, 0.86), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
(void)f3785(X02_31152, X12_31153, i_31161, Value(i_31161), Value(y02_31156), Value(y12_31157), f3782(c2_31158, 0.76), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
(void)f3786(X02_31152, X12_31153, o0_31154, o1_31155, y12_31157, f3782(c2_31158, 1.05), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
if ((y02_31156 > 1.7)) {
(void)f3786(X02_31152, X12_31153, o0_31154, o1_31155, y02_31156, f3782(c2_31158, 0.5), k_31159, L2_31085, out7_31086, cache2_31091, sc_31084, S03_31088);
}
return undefined;
}
// h4 99698
Value f3789(double e_31191, Box* n3_31171, Value s2_31172, Box* r_31187, Box* i_31188) { Globals& G = *now_; 
return ({ const Value t62723[] = {Value(({ double t62724 = (num(n3_31171->v) * 2.0); (t62724 + (less(s2_31172, Value(0.0), 1) ? 1.0 : 0.0)); })), r_31187->v, i_31188->v, Value(e_31191)}; call(G.hash_29, undefined, t62723, uint32_t(4)); });
}
// tile 102106
Value f3892(double q2_31809, double r_31810, Value f3_31811, Value lit6_31812, Value n3_31813, double tw_31770, double sideY_31769, double th_31771, Value c2_31773, Value E2_31755, Value body3_31756, Value cut3_31776, double kE_31772, Box* more7_31759, Box* trim_31757, Value note2_31777, Value wheels2_31779, Value wheelsF_31780) { Globals& G = *now_; 
double x_31814 = (q2_31809 * tw_31770); double y_31815 = (sideY_31769 + (r_31810 * th_31771));
(void)({ const Value t64104 = c2_31773; invoke(t64104, NM(54), SITE(40021), nullptr, uint32_t(0)); });
(void)({ const Value t64105 = c2_31773; ({ const Value t64106[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t64105, NM(1008), SITE(40022), t64106, uint32_t(6)); }); });
(void)({ const Value t64107 = c2_31773; invoke(t64107, NM(132), SITE(40023), nullptr, uint32_t(0)); });
(void)({ const Value t64108 = c2_31773; ({ const Value t64109[] = {Value(x_31814), Value(y_31815), Value(tw_31770), Value(th_31771)}; invoke(t64108, NM(227), SITE(40024), t64109, uint32_t(4)); }); });
(void)({ const Value t64110 = c2_31773; invoke(t64110, NM(254), SITE(40025), nullptr, uint32_t(0)); });
if (!truthy(get(E2_31755, NM(605), SITE(40026)))) {
{
(void)({ const Value t64114 = ({ const Value t64111[] = {({ const Value t64112 = body3_31756; ({ const Value t64113[] = {Value(function(w3893, "", 1, {}, 2))}; invoke(t64112, NM(41), SITE(40027), t64113, uint32_t(1)); }); })}; call(G.css4_3153, undefined, t64111, uint32_t(1)); }); set(c2_31773, NM(49), t64114, SITE(40028)); t64114; });
if (!truthy(cut3_31776)) {
(void)({ const Value t64115 = c2_31773; ({ const Value t64116[] = {Value(x_31814), Value(y_31815), Value(tw_31770), Value(th_31771)}; invoke(t64115, NM(235), SITE(40029), t64116, uint32_t(4)); }); });
} else {
{
(void)({ const Value t64117 = c2_31773; invoke(t64117, NM(132), SITE(40030), nullptr, uint32_t(0)); });
Value s2_31820 = get(E2_31755, NM(1695), SITE(40031)); Value l_31821 = ({ Arr* t64118 = array(2); t64118->push(listed({add(element(element(s2_31820, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_31820, 0.0), 1.0)) - 3.0))})); spread(t64118, ({ const Value t64119 = s2_31820; ({ const Value t64120[] = {Value(function(w3896, "", 2, {s2_31820}, 2))}; invoke(t64119, NM(41), SITE(40032), t64120, uint32_t(1)); }); })); Value{t64118}; });
(void)({ const Value t64121 = l_31821; ({ const Value t64122[] = {Value(function(w3897, "", 2, {c2_31773, Value(x_31814), Value(tw_31770), Value(kE_31772), Value(y_31815), Value(th_31771)}, 2))}; invoke(t64121, NM(12), SITE(40033), t64122, uint32_t(1)); }); });
for (Walk t64123(({ const Value t64126 = ({ const Value t64125 = l_31821; invoke(t64125, NM(187), SITE(40034), nullptr, uint32_t(0)); }); invoke(t64126, NM(177), SITE(40035), nullptr, uint32_t(0)); })); t64123.next();) { const Value t64124 = listOf(t64123.now()); Value a2_31830 = element(t64124, 0.0); Value b_31831 = element(t64124, 1.0);
(void)({ const Value t64127 = c2_31773; ({ const Value t64128[] = {Value(f3894(Value((-num(a2_31830))), x_31814, tw_31770, kE_31772)), Value(f3895(b_31831, y_31815, th_31771, kE_31772))}; invoke(t64127, NM(138), SITE(40036), t64128, uint32_t(2)); }); });
}
(void)({ const Value t64129 = c2_31773; invoke(t64129, NM(137), SITE(40037), nullptr, uint32_t(0)); });
(void)({ const Value t64130 = c2_31773; invoke(t64130, NM(134), SITE(40038), nullptr, uint32_t(0)); });
(void)({ const Value t64131 = c2_31773; invoke(t64131, NM(132), SITE(40039), nullptr, uint32_t(0)); });
(void)({ const Value t64132 = c2_31773; ({ const Value t64133[] = {Value(x_31814), Value(y_31815), Value(tw_31770), Value(th_31771)}; invoke(t64132, NM(227), SITE(40040), t64133, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t64134 = c2_31773; ({ const Value t64135[] = {Value(kE_31772), Value(0.0), Value(0.0), Value((-kE_31772)), Value((x_31814 + (tw_31770 / 2.0))), Value(((y_31815 + th_31771) - 2.0))}; invoke(t64134, NM(1008), SITE(40041), t64135, uint32_t(6)); }); });
Value P14_31816 = ({ const Value t64136[] = {c2_31773, ({ Obj* t64137 = object(6); copyInto(t64137, more7_31759->v); t64137->put(NM(31), body3_31756); t64137->put(NM(1025), trim_31757->v); t64137->put(NM(180), lit6_31812); t64137->put(NM(451), n3_31813); t64137->put(NM(946), Value(1.0)); Value{t64137}; })}; construct(G.Pen2_3148, t64136, uint32_t(2)); });
if (truthy(n3_31813)) {
{
Value o_31832 = ({ const Value t64138 = get(P14_31816, NM(513), SITE(40042)); ({ const Value t64139[] = {P14_31816}; invoke(t64138, NM(1704), SITE(40043), t64139, uint32_t(1)); }); }); Value l_31833 = (equal(n3_31813, note2_31777) ? wheels2_31779 : wheelsF_31780);
(void)({ const Value t64140 = Value(function(w3898, "", 0, {l_31833, o_31832}, 2)); set(P14_31816, NM(513), t64140, SITE(40044)); t64140; });
}
}
(void)({ const Value t64141 = f3_31811; ({ const Value t64142[] = {E2_31755, P14_31816}; invoke(t64141, NM(272), SITE(40045), t64142, uint32_t(2)); }); });
(void)({ const Value t64143 = c2_31773; invoke(t64143, NM(61), SITE(40046), nullptr, uint32_t(0)); });
return undefined;
}
// function 102477
Value w3971(const Call& c) { (void)c;   const Value q2_32182 = c.fn->held_()[0]; const Value ring5_31981 = c.fn->held_()[1];  const Value t64472 = listOf(c[0]); Value a2_32189 = element(t64472, 0.0); Value b_32190 = element(t64472, 1.0); 
return ({ const Value t64473[] = {element(element(ring5_31981, a2_32189), b_32190)}; call(q2_32182, undefined, t64473, uint32_t(1)); });
}
// blown 127062
Value f4156(Value p_33244, Value s2_33245) { Globals& G = *now_; if (missing(s2_33245)) s2_33245 = Value(object()); 
(void)f4139(p_33244, Value(1.0), made(SHAPE(605), {Value(0.0), TX(2452)}));
double a2_33246 = (-0.36); Value t_33247 = ({ const Value t66541 = get(s2_33245, NM(93), SITE(41193)); truthy(t66541) ? t66541 : Value(0.0); }); Value on13_33248 = get(s2_33245, NM(304), SITE(41194));
{ double q2_33251 = 0.0;
for (; (q2_33251 < 4.0); (q2_33251 = (q2_33251 + 1.0))) {
{
double x_33252 = ((a2_33246 + 0.1) + (q2_33251 * 0.125));
(void)({ const Value t66543 = p_33244; ({ const Value t66544[] = {glue({TX(2295), Value((x_33252 + 0.03)), TX(2413), Value((x_33252 + 0.02)), TX(2453), Value((x_33252 - 0.05)), TX(2454), Value((x_33252 - 0.13)), TX(2455), Value((x_33252 - 0.16)), TX(2456)}), Value(0.0), G.INK6_3773, Value(0.062)}; invoke(t66543, NM(755), SITE(41195), t66544, uint32_t(4)); }); });
(void)({ const Value t66545 = p_33244; ({ const Value t66546[] = {glue({TX(2295), Value((x_33252 + 0.03)), TX(2413), Value((x_33252 + 0.02)), TX(2453), Value((x_33252 - 0.05)), TX(2454), Value((x_33252 - 0.13)), TX(2455), Value((x_33252 - 0.16)), TX(2456)}), Value(0.0), TX(2457), Value(0.046)}; invoke(t66545, NM(755), SITE(41196), t66546, uint32_t(4)); }); });
(void)({ const Value t66547 = p_33244; ({ const Value t66548[] = {Value((x_33252 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(2458), G.INK6_3773, Value(0.003)}; invoke(t66547, NM(586), SITE(41197), t66548, uint32_t(7)); }); });
if (truthy(({ const Value t66550 = on13_33248; !truthy(t66550) ? t66550 : Value((std::sin(({ double t66549 = (num(t_33247) * 40.0); (t66549 + (q2_33251 * 9.0)); })) > 0.1)); }))) {
{
double h4_33253 = (0.1 + (0.09 * std::fabs(std::sin(({ double t66551 = (num(t_33247) * 53.0); (t66551 + (q2_33251 * 5.0)); })))));
(void)({ const Value t66552 = p_33244; ({ const Value t66553[] = {glue({TX(2295), Value((x_33252 - 0.185)), TX(2459), Value((x_33252 - 0.2)), TX(183), Value((0.45 + (h4_33253 * 0.6))), TX(183), Value((x_33252 - 0.19)), TX(183), Value((0.45 + h4_33253)), TX(1501), Value((x_33252 - 0.15)), TX(183), Value((0.45 + (h4_33253 * 0.6))), TX(183), Value((x_33252 - 0.14)), TX(2460)}), TX(2461), Value(0.0)}; invoke(t66552, NM(755), SITE(41198), t66553, uint32_t(3)); }); });
(void)({ const Value t66554 = p_33244; ({ const Value t66555[] = {glue({TX(2295), Value((x_33252 - 0.175)), TX(2459), Value((x_33252 - 0.18)), TX(183), Value((0.45 + (h4_33253 * 0.4))), TX(183), Value((x_33252 - 0.175)), TX(183), Value((0.45 + (h4_33253 * 0.6))), TX(1501), Value((x_33252 - 0.155)), TX(183), Value((0.45 + (h4_33253 * 0.4))), TX(183), Value((x_33252 - 0.15)), TX(2460)}), TX(2462), Value(0.0)}; invoke(t66554, NM(755), SITE(41199), t66555, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t66556 = p_33244; ({ const Value t66557[] = {Value((a2_33246 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t66558 = p_33244; ({ const Value t66559[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(2394)}), listed({Value(0.6), TX(2463)}), listed({Value(1.0), TX(2464)})}; invoke(t66558, NM(192), SITE(41200), t66559, uint32_t(7)); }); }), G.INK6_3773, Value(0.025)}; invoke(t66556, NM(97), SITE(41201), t66557, uint32_t(7)); }); });
{ double e_33254 = 0.0;
for (; (e_33254 < 8.0); (e_33254 = (e_33254 + 1.0))) {
(void)({ const Value t66561 = p_33244; ({ const Value t66562[] = {listed({listed({Value(((a2_33246 + 0.1) + (e_33254 * 0.062))), Value(0.515)}), listed({Value(((a2_33246 + 0.1) + (e_33254 * 0.062))), Value(0.685)})}), TX(2465), Value(0.009)}; invoke(t66561, NM(156), SITE(41202), t66562, uint32_t(3)); }); });
} }
(void)({ const Value t66563 = p_33244; ({ const Value t66564[] = {Value((a2_33246 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(2404)}; invoke(t66563, NM(97), SITE(41203), t66564, uint32_t(5)); }); });
(void)({ const Value t66565 = p_33244; ({ const Value t66566[] = {glue({TX(2295), Value((a2_33246 + 0.14)), TX(2466), Value((a2_33246 + 0.12)), TX(2467), Value((a2_33246 + 0.3)), TX(2468), Value((a2_33246 + 0.56)), TX(2469), Value((a2_33246 + 0.58)), TX(2470)}), TX(2396), G.INK6_3773, Value(0.012)}; invoke(t66565, NM(755), SITE(41204), t66566, uint32_t(4)); }); });
(void)({ const Value t66567 = p_33244; ({ const Value t66568[] = {glue({TX(2295), Value((a2_33246 + 0.16)), TX(2471), Value((a2_33246 + 0.16)), TX(2472), Value((a2_33246 + 0.3)), TX(2473)}), Value(0.0), TX(2474), Value(0.012)}; invoke(t66567, NM(755), SITE(41205), t66568, uint32_t(4)); }); });
(void)({ const Value t66569 = p_33244; ({ const Value t66570[] = {Value((a2_33246 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(2403)}; invoke(t66569, NM(97), SITE(41206), t66570, uint32_t(5)); }); });
for (Walk t66571(listed({Value(0.795), Value(0.855), Value(0.915)})); t66571.next();) { Value y_33255 = t66571.now();
(void)({ const Value t66572 = p_33244; ({ const Value t66573[] = {Value((a2_33246 + 0.562)), y_33255, Value(0.021), TX(2428), G.INK6_3773, Value(0.003)}; invoke(t66572, NM(80), SITE(41207), t66573, uint32_t(6)); }); });
}
(void)({ const Value t66574 = p_33244; ({ const Value t66575[] = {listed({listed({Value((a2_33246 + 0.54)), Value(0.752)}), listed({Value((a2_33246 + 0.67)), Value(0.752)}), listed({Value((a2_33246 + 0.585)), Value(0.79)})}), TX(2475), TX(2476), Value(0.004)}; invoke(t66574, NM(571), SITE(41208), t66575, uint32_t(4)); }); });
for (Walk t66576(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t66576.next();) { const Value t66577 = listOf(t66576.now()); Value x_33256 = element(t66577, 0.0); Value y_33257 = element(t66577, 1.0);
(void)({ const Value t66578 = p_33244; ({ const Value t66579[] = {add(Value(a2_33246), x_33256), y_33257, Value(0.003), TX(2476), Value(0.0)}; invoke(t66578, NM(80), SITE(41209), t66579, uint32_t(5)); }); });
}
double b_33249 = 0.385;
(void)({ const Value t66580 = p_33244; ({ const Value t66581[] = {Value((b_33249 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(2477), G.INK6_3773, Value(0.035)}; invoke(t66580, NM(97), SITE(41210), t66581, uint32_t(7)); }); });
{ double y_33258 = 0.16;
for (; (y_33258 < 0.61); (void)(y_33258 = (y_33258 + 0.03))) {
(void)({ const Value t66583 = p_33244; ({ const Value t66584[] = {listed({listed({Value((b_33249 - 0.018)), Value(({ double t66585 = y_33258; (t66585 + (truthy(on13_33248) ? Jmod((num(t_33247) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_33249 + 0.048)), Value(({ double t66586 = y_33258; (t66586 + (truthy(on13_33248) ? Jmod((num(t_33247) * 3.0), 0.03) : 0.0)); }))})}), TX(2478), Value(0.007)}; invoke(t66583, NM(156), SITE(41211), t66584, uint32_t(3)); }); });
} }
for (Walk t66587(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t66587.next();) { const Value t66588 = listOf(t66587.now()); Value y_33259 = element(t66588, 0.0); Value r_33260 = element(t66588, 1.0);
(void)({ const Value t66589 = p_33244; ({ const Value t66590[] = {Value((b_33249 - 0.03)), Value((num(y_33259) - num(r_33260))), Value(0.09), Value((num(r_33260) * 2.0)), TX(2428), G.INK6_3773, Value(0.015)}; invoke(t66589, NM(97), SITE(41212), t66590, uint32_t(7)); }); });
}
if (!equal(get(s2_33245, NM(1422), SITE(41213)), Value(0.0))) {
(void)({ const Value t66591 = p_33244; ({ const Value t66592[] = {Value((b_33249 + 0.03)), Value(0.42), Value(function(w4157, "", 1, {}, 2))}; invoke(t66591, NM(404), SITE(41214), t66592, uint32_t(3)); }); });
}
(void)({ const Value t66593 = p_33244; ({ const Value t66594[] = {Value((a2_33246 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(2443), Value(0.0)}; invoke(t66593, NM(97), SITE(41215), t66594, uint32_t(6)); }); });
Value R3_33250 = ({ const Value t66595[] = {Value(8.0)}; call(G.rng_3774, undefined, t66595, uint32_t(1)); });
{ double n3_33263 = 0.0;
for (; (n3_33263 < 12.0); (n3_33263 = (n3_33263 + 1.0))) {
{
double x_33264 = ((a2_33246 + 0.06) + (num(call(R3_33250, undefined, nullptr, uint32_t(0))) * 0.5)); double y_33265 = (0.275 + (num(call(R3_33250, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t66597 = p_33244; ({ const Value t66598[] = {listed({listed({Value(x_33264), Value(y_33265)}), listed({Value(((x_33264 + 0.02) + (num(call(R3_33250, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_33265 + ((num(call(R3_33250, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(2479), Value(0.0025)}; invoke(t66597, NM(156), SITE(41216), t66598, uint32_t(3)); }); });
}
} }
(void)({ const Value t66599[] = {p_33244, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_3781, undefined, t66599, uint32_t(3)); });
(void)({ const Value t66600 = p_33244; ({ const Value t66601[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(2432), Value(0.0), Value(0.008)}; invoke(t66600, NM(97), SITE(41217), t66601, uint32_t(7)); }); });
(void)({ const Value t66602 = p_33244; ({ const Value t66603[] = {TX(2480), Value(0.0), TX(2432), Value(0.007)}; invoke(t66602, NM(755), SITE(41218), t66603, uint32_t(4)); }); });
if ((({ Value t66604 = get(p_33244, NM(107), SITE(41219)); (num(t66604) * num(get(G.Pen4_3708, NM(74), SITE(41220)))); }) > 190.0)) {
(void)({ const Value t66605 = p_33244; ({ const Value t66606[] = {TX(2481), Value((-0.025)), Value(0.132), Value(0.034), TX(2435), TX(34), Value(600.0)}; invoke(t66605, NM(93), SITE(41221), t66606, uint32_t(7)); }); });
}
return undefined;
}
Value w4156(const Call& c) { (void)c;  return Value(f4156(c[0], c[1])); }
// limb5 128064
Value f4163(Value c2_33321, double w_33322, Value x02_33323, Value y02_33324, Value x12_33325, Value y12_33326, Value x2_33327, Value y2_33328, Value tint4_33329, Value fill_33330) { Globals& G = *now_; 
bool thin2_33331 = less(G.Fk_3858, Value(14.0), 0);
(void)({ const Value t66729 = c2_33321; invoke(t66729, NM(132), SITE(41250), nullptr, uint32_t(0)); });
(void)({ const Value t66730 = c2_33321; ({ const Value t66731[] = {x02_33323, y02_33324}; invoke(t66730, NM(139), SITE(41251), t66731, uint32_t(2)); }); });
(void)({ const Value t66732 = c2_33321; ({ const Value t66733[] = {x12_33325, y12_33326}; invoke(t66732, NM(138), SITE(41252), t66733, uint32_t(2)); }); });
(void)({ const Value t66734 = c2_33321; ({ const Value t66735[] = {x2_33327, y2_33328}; invoke(t66734, NM(138), SITE(41253), t66735, uint32_t(2)); }); });
(void)({ const double t66736 = (less(G.Fk_3858, Value(11.0), 0) ? Jmax(1.1, ((w_33322 * num(G.Fk_3858)) + 0.5)) : Jmax((thin2_33331 ? 2.2 : 3.0), ((w_33322 * num(G.Fk_3858)) + 1.7))); set(c2_33321, NM(135), Value(t66736), SITE(41254)); t66736; });
(void)({ const Value t66737 = (less(G.Fk_3858, Value(11.0), 0) ? fill_33330 : tint4_33329); set(c2_33321, NM(131), t66737, SITE(41255)); t66737; });
(void)({ const Value t66738 = c2_33321; invoke(t66738, NM(136), SITE(41256), nullptr, uint32_t(0)); });
if (less(G.Fk_3858, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t66739 = Jmax((thin2_33331 ? 0.7 : 1.0), (w_33322 * num(G.Fk_3858))); set(c2_33321, NM(135), Value(t66739), SITE(41257)); t66739; });
(void)({ const Value t66740 = fill_33330; set(c2_33321, NM(131), t66740, SITE(41258)); t66740; });
(void)({ const Value t66741 = c2_33321; invoke(t66741, NM(136), SITE(41259), nullptr, uint32_t(0)); });
return undefined;
}
// function 130718
Value w4175(const Call& c) { (void)c;   const double v_33464 = num(c.fn->held_()[0]);  Value n3_33465 = c[0]; 
return Value((num(n3_33465) * v_33464));
}
// function 131529
Value w4201(const Call& c) { (void)c;   const Value l_33578 = c.fn->held_()[0];  Value head5_33594 = c[0]; 
return made(SHAPE(607), {head5_33594, ({ const Value t67341 = ({ const Value t67339 = l_33578; ({ const Value t67340[] = {Value(function(w4202, "", 1, {head5_33594}, 2))}; invoke(t67339, NM(4), SITE(41619), t67340, uint32_t(1)); }); }); ({ const Value t67342[] = {f4196(TX(2529))}; invoke(t67341, NM(21), SITE(41620), t67342, uint32_t(1)); }); })});
}
// portrait 131691
Value f4207(Value el2_33627, Value i_33628, Value o_33629) { Globals& G = *now_; if (missing(o_33629)) o_33629 = Value(object()); 
Value out7_33630 = element(G.OUT3_3941, i_33628);
if (truthy(({ const Value t67407 = out7_33630; !truthy(t67407) ? t67407 : Value(!truthy(G.WRECKS2_3942)); }))) {
(void)({ const Value t67410 = ({ const Value t67408 = global(NM(1742), SITE(41670)); ({ const Value t67409[] = {G.shopwrecks_exports_3698}; invoke(t67408, NM(1743), SITE(41671), t67409, uint32_t(1)); }); }); ({ const Value t67411[] = {Value(function(w4208, "", 1, {el2_33627, o_33629, i_33628}, 2))}; invoke(t67410, NM(1224), SITE(41672), t67411, uint32_t(1)); }); });
}
Value r_33631 = ({ const Value t67412 = el2_33627; invoke(t67412, NM(36), SITE(41673), nullptr, uint32_t(0)); }); double d_33632 = Jmin(3.0, num(({ const Value t67413 = global(NM(1081), SITE(41674)); truthy(t67413) ? t67413 : Value(1.0); }))); Value w_33633 = get(r_33631, NM(51), SITE(41675)); Value h4_33634 = get(r_33631, NM(338), SITE(41676));
if ((!truthy(w_33633) || !truthy(h4_33634))) {
return undefined;
}
(void)({ const double t67414 = Jround((num(w_33633) * d_33632)); set(el2_33627, NM(51), Value(t67414), SITE(41677)); t67414; });
(void)({ const double t67415 = Jround((num(h4_33634) * d_33632)); set(el2_33627, NM(338), Value(t67415), SITE(41678)); t67415; });
Value x_33635 = ({ const Value t67416 = el2_33627; ({ const Value t67417[] = {TX(304)}; invoke(t67416, NM(592), SITE(41679), t67417, uint32_t(1)); }); }); Value a2_33636 = element(G.ART_1119, i_33628); Value q2_33637 = ({ Value t67423 = ({ const Value t67418 = get(a2_33636, NM(1740), SITE(41680)); !t67418.none() ? t67418 : get(a2_33636, NM(507), SITE(41681)); }); add(t67423, ({ const Value t67422 = ({ Value t67420; t67420 = ({ const Value t67421 = out7_33630; if (t67421.none()) goto L67419; element(t67421, 2.0); }); L67419: t67420; }); truthy(t67422) ? t67422 : Value(0.0); })); }); double l_33638 = ({ Value t67433 = ({ const Value t67424 = global(NM(39), SITE(41682)); ({ Arr* t67425 = array(2); t67425->push(({ const Value t67426 = get(a2_33636, NM(1744), SITE(41683)); !t67426.none() ? t67426 : get(a2_33636, NM(509), SITE(41684)); })); spread(t67425, ({ const Value t67427 = get(a2_33636, NM(1018), SITE(41685)); ({ const Value t67428[] = {Value(function(w4210, "", 1, {}, 2))}; invoke(t67427, NM(41), SITE(41686), t67428, uint32_t(1)); }); })); const Value t67425r = invoke(t67424, NM(251), SITE(41687), t67425->a, uint32_t(t67425->n)); keep(t67425); t67425r; }); }); (num(t67433) - num(({ const Value t67432 = ({ Value t67430; t67430 = ({ const Value t67431 = out7_33630; if (t67431.none()) goto L67429; element(t67431, 1.0); }); L67429: t67430; }); truthy(t67432) ? t67432 : Value(0.0); }))); }); double tall_33639 = ({ double t67440 = ({ Value t67435 = get(a2_33636, NM(338), SITE(41688)); (num(t67435) * (({ Value t67434 = get(a2_33636, NM(38), SITE(41689)); less(t67434, get(a2_33636, NM(338), SITE(41690)), 1); }) ? 1.1 : 1.03)); }); Jmax(t67440, (truthy(get(a2_33636, NM(895), SITE(41699))) ? ({ double t67439 = ({ double t67438 = ({ Value t67436 = get(get(a2_33636, NM(895), SITE(41691)), NM(33), SITE(41692)); (num(t67436) * std::cos(num(get(a2_33636, NM(735), SITE(41693))))); }); (t67438 + ({ Value t67437 = get(get(a2_33636, NM(895), SITE(41694)), NM(0), SITE(41695)); (num(t67437) * std::sin(num(get(a2_33636, NM(735), SITE(41696))))); })); }); (t67439 + (num(get(get(a2_33636, NM(895), SITE(41697)), NM(97), SITE(41698))) * 1.02)); }) : 0.0)); }); double k_33640 = ({ Value t67445 = ({ const Value t67441 = get(o_33629, NM(107), SITE(41700)); truthy(t67441) ? t67441 : Value(1000000000.0); }); double t67446 = ({ double t67442 = (truthy(get(o_33629, NM(1003), SITE(41701))) ? (num(w_33633) * 0.95) : (num(w_33633) - 4.0)); (t67442 / (num(q2_33637) - l_33638)); }); Jmin(Jmin(num(t67445), t67446), (({ double t67444 = (num(h4_33634) - 1.5); (t67444 - num(({ const Value t67443 = get(o_33629, NM(396), SITE(41702)); truthy(t67443) ? t67443 : Value(1.5); }))); }) / tall_33639)); });
(void)({ const Value t67447 = x_33635; ({ const Value t67448[] = {Value(d_33632), Value(d_33632)}; invoke(t67447, NM(128), SITE(41703), t67448, uint32_t(2)); }); });
double X_33641 = (((num(w_33633) - ((num(q2_33637) - l_33638) * k_33640)) / 2.0) - (l_33638 * k_33640)); double Y_33642 = (num(h4_33634) - num(({ const Value t67449 = get(o_33629, NM(396), SITE(41704)); truthy(t67449) ? t67449 : Value(1.5); }))); Value opt_33643 = made(SHAPE(608), {get(o_33629, NM(195), SITE(41705)), get(o_33629, NM(1056), SITE(41706)), Value(false), ({ const Value t67451 = get(o_33629, NM(229), SITE(41707)); truthy(t67451) ? t67451 : ({ const Value t67450[] = {i_33628}; call(G.worn_1078, undefined, t67450, uint32_t(1)); }); }), Value(!!truthy(get(o_33629, NM(1003), SITE(41708)))), Value(less(({ const Value t67452 = get(o_33629, NM(107), SITE(41709)); truthy(t67452) ? t67452 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t67453 = get(o_33629, NM(107), SITE(41710)); truthy(t67453) ? t67453 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_33629, NM(1003), SITE(41711)))) {
(void)f4205(x_33635, i_33628, X_33641, Y_33642, k_33640, w_33633, d_33632, opt_33643, get(o_33629, NM(396), SITE(41712)));
}
if (truthy(({ const Value t67454 = out7_33630; !truthy(t67454) ? t67454 : G.WRECKS2_3942; }))) {
(void)({ const Value t67457 = ({ const Value t67455 = G.WRECKS2_3942; ({ const Value t67456[] = {x_33635, Value(k_33640)}; invoke(t67455, NM(1745), SITE(41713), t67456, uint32_t(2)); }); }); ({ const Value t67458[] = {Value(X_33641), Value(Y_33642), Value(function(w4211, "", 1, {out7_33630, a2_33636}, 2))}; invoke(t67457, NM(6), SITE(41714), t67458, uint32_t(3)); }); });
}
(void)f1558(x_33635, i_33628, Value(X_33641), Value(Y_33642), Value(k_33640), opt_33643);
return made(SHAPE(609), {x_33635, Value(k_33640), w_33633, h4_33634, a2_33636, q2_33637, Value(l_33638)});
}
// function 139628
Value w4373(const Call& c) { (void)c;     Value y_34251 = c[0]; 
return get(y_34251, NM(606), SITE(43006));
}
// function 140451
Value w4462(const Call& c) { (void)c;   const Value what_34577 = c.fn->held_()[0];  Value x_34590 = c[0]; 
return Value(!equal(get(x_34590, NM(154), SITE(43924)), what_34577));
}
// won 141582
Value f4506(Value s2_34724) { 
return ({ const bool t70435 = equal(({ Value t70430; t70430 = ({ const Value t70431 = get(s2_34724, NM(1899), SITE(44477)); if (t70431.none()) goto L70429; get(t70431, NM(1681), SITE(44478)); }); L70429: t70430; }), TX(3078)); t70435 ? Value(t70435) : ({ Value t70433; t70433 = ({ const Value t70434 = get(s2_34724, NM(1899), SITE(44479)); if (t70434.none()) goto L70432; get(t70434, NM(1989), SITE(44480)); }); L70432: t70433; }); });
}
// function 142256
Value w4570(const Call& c) { Globals& G = *now_; (void)c;     Value i_34957 = c[0]; 
return element(get(element(G.T3_4148, i_34957), NM(1774), SITE(45679)), 2.0);
}
// function 143206
Value w4633(const Call& c) { (void)c;   const Value p2_35205 = c.fn->held_()[0]; const Value s2_35158 = c.fn->held_()[1];  const Value t72137 = listOf(c[0]); Value a2_35206 = element(t72137, 0.0); Value b_35207 = element(t72137, 1.0); Value u_35208 = element(t72137, 2.0); Value v_35209 = element(t72137, 3.0); Value r_35210 = element(t72137, 4.0); Value n3_35211 = c[1]; 
return ({ const Value t72138 = p2_35205; ({ const Value t72139[] = {a2_35206, b_35207, Value(function(w4634, "", 1, {u_35208, v_35209, n3_35211, s2_35158}, 2)), r_35210}; invoke(t72138, NM(404), SITE(46049), t72139, uint32_t(4)); }); });
}
// function 144192
Value w4729(const Call& c) { (void)c;   const bool old2_35519 = truthy(c.fn->held_()[0]); const Value i1_35505 = c.fn->held_()[1]; const Value i2_35506 = c.fn->held_()[2];  Value p2_35528 = c[0]; 
return f4139(p2_35528, (old2_35519 ? i1_35505 : i2_35506), made(SHAPE(745), {Value(0.0)}));
}
// function 145002
Value w4789(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35721 = c.fn->held_()[0]; const Value s2_35720 = c.fn->held_()[1]; const Value r_35729 = c.fn->held_()[2];  Value p2_35730 = c[0]; 
return ({ const Value t73312 = p2_35730; ({ const Value t73313[] = {Value(0.0), Value((-0.004)), Value(function(w4790, "", 1, {t_35721, s2_35720}, 2)), ({ const Value t73314[] = {r_35729, Value((-0.3)), Value(0.3)}; call(G.clamp34_4422, undefined, t73314, uint32_t(3)); })}; invoke(t73312, NM(404), SITE(46747), t73313, uint32_t(4)); }); });
}
// function 146284
Value w4891(const Call& c) { (void)c;   const double L2_36080 = num(c.fn->held_()[0]);  Value p3_36081 = c[0]; 
return ({ const Value t74502 = p3_36081; ({ const Value t74503[] = {Value(0.5), Value(function(w4892, "", 0, {p3_36081, Value(L2_36080)}, 2))}; invoke(t74502, NM(952), SITE(47357), t74503, uint32_t(2)); }); });
}
// function 146335
Value w4905(const Call& c) { (void)c;     Value p3_36100 = c[0]; 
(void)({ const Value t74565 = p3_36100; ({ const Value t74566[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(3785), Value(0.005)}; invoke(t74565, NM(156), SITE(47389), t74566, uint32_t(3)); }); });
(void)({ const Value t74567 = p3_36100; ({ const Value t74568[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(3708)}; invoke(t74567, NM(97), SITE(47390), t74568, uint32_t(5)); }); });
(void)({ const Value t74569 = p3_36100; ({ const Value t74570[] = {TX(4009), Value(0.005), Value(0.01), Value(0.035), TX(4010)}; invoke(t74569, NM(93), SITE(47391), t74570, uint32_t(5)); }); });
(void)({ const Value t74571 = p3_36100; ({ const Value t74572[] = {TX(4011), Value(0.005), Value((-0.032)), Value(0.035), TX(3778)}; invoke(t74571, NM(93), SITE(47392), t74572, uint32_t(5)); }); });
return undefined;
}
// x 147710
Value f5046(Value t_36531, double hit2_36525) { Globals& G = *now_; 
return (less(t_36531, Value(hit2_36525), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_36531) / hit2_36525)), 1.35)) + 0.5)) : ({ const Value t75487[] = {Value(0.5), Value(0.0), ({ const Value t75488[] = {t_36531, Value(hit2_36525), Value((hit2_36525 + 0.35))}; call(G.S19_4564, undefined, t75488, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75487, uint32_t(3)); }));
}
// function 147782
Value w5078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36606 = c[0]; 
(void)({ const Value t75628 = p2_36606; ({ const Value t75629[] = {Value(0.0), Value(0.0), Value(0.1), TX(2428)}; invoke(t75628, NM(80), SITE(48057), t75629, uint32_t(4)); }); });
(void)({ const Value t75630 = p2_36606; ({ const Value t75631[] = {Value(0.0), Value(0.0), Value(0.03), TX(2477), Value(0.0)}; invoke(t75630, NM(80), SITE(48058), t75631, uint32_t(5)); }); });
{ double n3_36607 = 0.0;
for (; (n3_36607 < 5.0); (n3_36607 = (n3_36607 + 1.0))) {
(void)({ const Value t75633 = p2_36606; ({ const Value t75634[] = {listed({listed({Value((std::cos((({ double t75635 = n3_36607; (t75635 * num(G.TAU71_4562)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t75636 = n3_36607; (t75636 * num(G.TAU71_4562)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t75637 = n3_36607; (t75637 * num(G.TAU71_4562)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t75638 = n3_36607; (t75638 * num(G.TAU71_4562)); }) / 5.0)) * 0.085))})}), TX(2404), Value(0.012)}; invoke(t75633, NM(156), SITE(48059), t75634, uint32_t(3)); }); });
} }
return undefined;
}
// at 148392
Value w5209(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37115 = c.fn->held_()[0]; const double mx_37120 = num(c.fn->held_()[1]); const Value X_37118 = c.fn->held_()[2]; const double y_37119 = num(c.fn->held_()[3]);  Value t_37121 = c[0]; 
Value m3_37122 = ({ Value t76566 = get(c2_37115, NM(877), SITE(48615)); Value t76567 = listed({listed({Value(0.0), Value(mx_37120), TX(1996)}), listed({Value(3.4), Value(mx_37120), TX(1996)})}); f4697(t_37121, t76566, t76567, made(SHAPE(171), {Value(1.0)})); }); Value a2_37123 = add(X_37118, Value((0.085 * std::cos(({ double t76568 = ((num(t_37121) - num(element(G.RUB_4633, 0.0))) * M_PI); (t76568 / num(element(G.RUB_4633, 1.0))); }))))); bool w_37124 = less(t_37121, Value(3.3), 0);
if (w_37124) {
(void)f4698(m3_37122, Value((num(a2_37123) - 0.02)), Value(y_37119), undefined);
} else {
(void)f4698(m3_37122, Value((num(X_37118) - 0.12)), Value((y_37119 + 0.18)), undefined);
}
return made(SHAPE(879), {Value(object()), listed({m3_37122}), listed({Value(function(w5210, "", 1, {X_37118, Value(y_37119), t_37121, Value(w_37124), a2_37123}, 2))})});
}
// function 149223
Value w5243(const Call& c) { Globals& G = *now_; (void)c;   const Value room7_37245 = c.fn->held_()[0];  Value k_37258 = c[0]; 
return Value(equal(element(element(G.RARE4_4655, k_37258), 0.0), room7_37245));
}
// function 89
Value w5465(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t79404 = self; ({ const Value t79405[] = {TX(4627)}; invoke(t79404, NM(1899), SITE(51384), t79405, uint32_t(1)); }); });
}
// a2 1514
double f5606(Value hz_38742, double dt_38736) { 
return (1.0 - std::exp((((-6.2832) * num(hz_38742)) * dt_38736)));
}
// engineOf 4129
Value w5872(const Call& c) { Globals& G = *now_; (void)c;     Value i_40385 = c[0]; 
return (truthy(({ const bool t84931 = less(i_40385, Value((-10.0)), 0); !t84931 ? Value(t84931) : element(G.ROWS_157, i_40385); })) ? element(element(G.ROWS_157, i_40385), 1.0) : i_40385);
}
// num2 5162
Value w5933(const Call& c) { (void)c;     Value p_40774 = c[0]; Value s2_40775 = c[1]; Value x_40776 = c[2]; Value y_40777 = c[3]; Value h4_40778 = c[4]; Value c2_40779 = c[5]; Value t85571 = c[6]; if (t85571.undef()) t85571 = Value(0.0); Value fit3_40780 = t85571; Value t85572 = c[7]; if (t85572.undef()) t85572 = Value(object()); Value o_40781 = t85572; 
return ({ const Value t85573 = p_40774; ({ const Value t85574[] = {Value(toStr(s2_40775)), x_40776, y_40777, h4_40778, c2_40779, ({ Obj* t85575 = object(3); t85575->put(NM(32), Value(600.0)); t85575->put(NM(2400), fit3_40780); copyInto(t85575, o_40781); Value{t85575}; })}; invoke(t85573, NM(60), SITE(55756), t85574, uint32_t(6)); }); });
}
// back 5324
Value w5948(const Call& c) { Globals& G = *now_; (void)c;     Value p_40840 = c[0]; Value S37_40841 = c[1]; 
for (Walk t85824(listed({Value((-1.0)), Value(1.0)})); t85824.next();) { Value m3_40842 = t85824.now();
{
(void)({ const Value t85825 = p_40840; ({ const Value t85826[] = {listed({Value((num(m3_40842) * 40.0)), Value((-52.0)), Value((num(m3_40842) * 134.0)), Value((-58.0)), Value((num(m3_40842) * 144.0)), Value((-46.0)), Value((num(m3_40842) * 138.0)), Value(64.0), Value((num(m3_40842) * 126.0)), Value(74.0), Value((num(m3_40842) * 40.0)), Value(80.0)}), Value(7.0), TX(5343), TX(5465), Value(1.2)}; invoke(t85825, NM(242), SITE(55908), t85826, uint32_t(5)); }); });
(void)({ const Value t85827 = p_40840; ({ const Value t85828[] = {listed({Value((num(m3_40842) * 48.0)), Value((-45.0)), Value((num(m3_40842) * 130.0)), Value((-51.0)), Value((num(m3_40842) * 137.0)), Value((-42.0)), Value((num(m3_40842) * 131.0)), Value(60.0), Value((num(m3_40842) * 121.0)), Value(67.0), Value((num(m3_40842) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t85829 = p_40840; ({ const Value t85830[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5466), TX(5467)}; invoke(t85829, NM(1031), SITE(55909), t85830, uint32_t(6)); }); })}; invoke(t85827, NM(242), SITE(55910), t85828, uint32_t(3)); }); });
}
}
(void)({ const Value t85831 = p_40840; ({ const Value t85832[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t85833 = p_40840; ({ const Value t85834[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4916), TX(4799), TX(4913)}; invoke(t85833, NM(1031), SITE(55911), t85834, uint32_t(7)); }); })}; invoke(t85831, NM(207), SITE(55912), t85832, uint32_t(4)); }); });
(void)({ const Value t85835 = p_40840; ({ const Value t85836[] = {Value(0.0), Value(0.0), Value(96.5), TX(4262)}; invoke(t85835, NM(207), SITE(55913), t85836, uint32_t(4)); }); });
(void)({ const Value t85837 = p_40840; ({ const Value t85838[] = {Value(0.0), Value(0.0), Value(87.0), TX(5468), TX(5469)}; invoke(t85837, NM(650), SITE(55914), t85838, uint32_t(5)); }); });
(void)({ const Value t85839 = p_40840; ({ const Value t85840[] = {S37_40841, get(S37_40841, NM(1067), SITE(55915)), get(S37_40841, NM(252), SITE(55916)), Value(83.0), Value(8.0), TX(5470)}; invoke(t85839, NM(869), SITE(55917), t85840, uint32_t(6)); }); });
(void)({ const Value t85841 = p_40840; ({ const Value t85842[] = {S37_40841, Value(86.0), made(SHAPE(1020), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1341), TX(1341), TX(5471)}), TX(5472)})}; invoke(t85841, NM(2431), SITE(55918), t85842, uint32_t(3)); }); });
(void)({ const Value t85843 = p_40840; ({ const Value t85844[] = {S37_40841, Value(64.0), Value(12.0), TX(252), made(SHAPE(1021), {G.WIDE2_191, TX(5472)})}; invoke(t85843, NM(2432), SITE(55919), t85844, uint32_t(5)); }); });
(void)({ const Value t85845 = p_40840; ({ const Value t85846[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(252), ({ const Value t85847[] = {Value(190.0)}; call(G.clk_168, undefined, t85847, uint32_t(1)); }), ({ const Value t85848[] = {Value(440.0)}; call(G.clk_168, undefined, t85848, uint32_t(1)); })}; invoke(t85845, NM(306), SITE(55920), t85846, uint32_t(7)); }); });
(void)({ const Value t85849 = p_40840; ({ const Value t85850[] = {TX(4792), Value(28.0), Value((-14.0)), Value(8.0), TX(252), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t85849, NM(565), SITE(55921), t85850, uint32_t(6)); }); });
(void)({ const Value t85851 = p_40840; ({ const Value t85852[] = {add(TX(4794), get(S37_40841, NM(2433), SITE(55922))), Value(29.0), Value((-4.5)), Value(7.0), TX(252), made(SHAPE(1062), {TX(5235), Value(700.0), Value(27.0)})}; invoke(t85851, NM(565), SITE(55923), t85852, uint32_t(6)); }); });
(void)({ const Value t85853 = p_40840; ({ const Value t85854[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5473), TX(252), Value(1.2)}; invoke(t85853, NM(242), SITE(55924), t85854, uint32_t(5)); }); });
(void)({ const Value t85855 = p_40840; ({ const Value t85856[] = {TX(3546), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5474)}; invoke(t85855, NM(565), SITE(55925), t85856, uint32_t(5)); }); });
(void)({ const Value t85857 = p_40840; ({ const Value t85858[] = {TX(4755), Value((-118.0)), Value(14.0), Value(7.6), TX(5474)}; invoke(t85857, NM(565), SITE(55926), t85858, uint32_t(5)); }); });
return undefined;
}
// top 5733
Value w5972(const Call& c) { (void)c;     Value f3_40993 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_40993) * 1.9))), 1.7))));
}
// cell 6517
Value w6041(const Call& c) { (void)c; Value self = c.self;    Value p_41340 = c[0]; Value f3_41341 = c[1]; Value c2_41342 = c[2]; 
(void)({ const Value t87602 = p_41340; ({ const Value t87603[] = {Value((num(({ const Value t87604 = self; ({ const Value t87605[] = {f3_41341}; invoke(t87604, NM(76), SITE(57010), t87605, uint32_t(1)); }); })) - 2.3)), ({ const Value t87606 = self; ({ const Value t87607[] = {f3_41341}; invoke(t87606, NM(798), SITE(57011), t87607, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t87608 = self; ({ const Value t87609[] = {f3_41341}; invoke(t87608, NM(798), SITE(57012), t87609, uint32_t(1)); }); })))), c2_41342}; invoke(t87602, NM(227), SITE(57013), t87603, uint32_t(5)); }); });
return undefined;
}
// live 6689
Value w6069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41439 = c[0]; Value S37_41440 = c[1]; Value D9_41441 = c[2]; Value v_41442 = c[3]; 
(void)({ const Value t87846[] = {Value(36.0), Value(function(w6070, "", 2, {v_41442, S37_41440, p_41439, self}, 2))}; call(G.rowOf_198, undefined, t87846, uint32_t(2)); });
(void)({ const Value t87847 = p_41439; ({ const Value t87848[] = {get(v_41442, NM(867), SITE(57178)), Value(88.0), Value((-46.0)), Value(44.0), TX(5855), TX(5856), made(SHAPE(1025), {Value(3.0), Value(84.0)})}; invoke(t87847, NM(2438), SITE(57179), t87848, uint32_t(7)); }); });
(void)({ const Value t87849 = p_41439; ({ const Value t87850[] = {get(v_41442, NM(2439), SITE(57180)), Value(90.0), Value((-10.0)), Value(9.6), TX(5857)}; invoke(t87849, NM(60), SITE(57181), t87850, uint32_t(5)); }); });
(void)({ const Value t87851 = p_41439; ({ const Value t87852[] = {get(v_41442, NM(57), SITE(57182)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t87853 = v_41442; ({ const Value t87854[] = {TX(5858), TX(5859)}; invoke(t87853, NM(196), SITE(57183), t87854, uint32_t(2)); }); }), TX(5854), made(SHAPE(1024), {Value(40.0)})}; invoke(t87851, NM(2438), SITE(57184), t87852, uint32_t(7)); }); });
return undefined;
}
// function 6876
Value w6091(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41520 = c.fn->held_()[0]; const double x_41529 = num(c.fn->held_()[1]); const Value g_41525 = c.fn->held_()[2]; const Value G14_41524 = c.fn->held_()[3];  const Value t88147 = listOf(c[0]); Value n3_41531 = element(t88147, 0.0); Value s2_41532 = element(t88147, 1.0); Value q2_41533 = element(t88147, 2.0); Value i_41534 = c[1]; 
double y_41535 = ((-51.0) + (num(i_41534) * 32.5));
(void)({ const Value t88148 = p_41520; ({ const Value t88149[] = {n3_41531, Value((x_41529 - 27.0)), Value(y_41535), Value(7.6), g_41525, made(SHAPE(1095), {TX(5235), TX(35), Value(500.0), Value(29.0)})}; invoke(t88148, NM(60), SITE(57393), t88149, uint32_t(6)); }); });
(void)({ const Value t88150 = p_41520; ({ const Value t88151[] = {s2_41532, Value((x_41529 + 27.0)), Value(y_41535), Value(8.4), G14_41524, made(SHAPE(1095), {TX(5235), TX(32), Value(700.0), Value(22.0)})}; invoke(t88150, NM(60), SITE(57394), t88151, uint32_t(6)); }); });
(void)({ const Value t88152 = p_41520; ({ const Value t88153[] = {Value((x_41529 - 27.0)), Value((y_41535 + 8.0)), Value(54.0), Value(5.0), TX(5907)}; invoke(t88152, NM(227), SITE(57395), t88153, uint32_t(5)); }); });
(void)({ const Value t88154 = p_41520; ({ const Value t88155[] = {Value((x_41529 - 27.0)), Value((y_41535 + 8.0)), Value((54.0 * num(({ const Value t88156[] = {q2_41533}; call(G.clamp3_167, undefined, t88156, uint32_t(1)); })))), Value(5.0), G14_41524}; invoke(t88154, NM(227), SITE(57396), t88155, uint32_t(5)); }); });
return undefined;
}
// stroke 8741
Value w6178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_41944 = c[0]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
if (equal(q2_41944, ({ 0.0; undefined; }))) { (void)({ const Value t88971 = get(G.P_274, NM(136), SITE(58049)); ({ const Value t88972[] = {self}; invoke(t88971, NM(272), SITE(58050), t88972, uint32_t(1)); }); });
 } else { (void)({ const Value t88973 = get(G.P_274, NM(136), SITE(58051)); ({ const Value t88974[] = {self, q2_41944}; invoke(t88973, NM(272), SITE(58052), t88974, uint32_t(2)); }); });
 }
return undefined;
}
// X 9355
Value f6224(Value a2_42116, Value x_42108, Value m3_42110, Value dir_42112) { 
return add(x_42108, Value(((num(a2_42116) * num(m3_42110)) * num(dir_42112))));
}
Value w6224(const Call& c) { (void)c; const Value x_42108 = c.fn->held_()[0]; const Value m3_42110 = c.fn->held_()[1]; const Value dir_42112 = c.fn->held_()[2]; return Value(f6224(c[0], x_42108, m3_42110, dir_42112)); }
// over 9694
Value w6256(const Call& c) { (void)c;     Value terrace4_42360 = c[0]; 
return Value(function(w6257, "", 9, {terrace4_42360}, 2));
}
// alpchurch 11238
Value w6377(const Call& c) { (void)c;     Value K_43065 = c[0]; Value i_43066 = c[1]; Value T4_43067 = c[2]; 
(void)({ Value t91673 = get(T4_43067, NM(76), SITE(59846)); Value t91674 = add(get(T4_43067, NM(33), SITE(59847)), Value(1.0)); Value t91675 = get(T4_43067, NM(191), SITE(59848)); f200(K_43065, t91673, t91674, t91675, made(SHAPE(1121), {get(i_43066, NM(72), SITE(59849)), get(T4_43067, NM(197), SITE(59850)), get(T4_43067, NM(195), SITE(59851))})); });
Value P14_43068 = f89(K_43065, T4_43067, undefined); Value kind3_43069 = (less(({ const Value t91676 = T4_43067; ({ const Value t91677[] = {Value(3.0)}; invoke(t91676, NM(97), SITE(59852), t91677, uint32_t(1)); }); }), Value(0.5), 0) ? TX(70) : TX(90));
(void)({ const Value t91678 = P14_43068; ({ const Value t91679[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_43069, Value(Jmod(num(get(i_43066, NM(72), SITE(59853))), 5.0))}; invoke(t91678, NM(221), SITE(59854), t91679, uint32_t(5)); }); });
if (less(({ const Value t91680 = T4_43067; ({ const Value t91681[] = {Value(4.0)}; invoke(t91680, NM(97), SITE(59855), t91681, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t91682 = P14_43068; ({ const Value t91683[] = {Value(23.0), Value(0.0), Value(11.0), kind3_43069, Value((Jmod(num(get(i_43066, NM(72), SITE(59856))), 5.0) + 1.0))}; invoke(t91682, NM(221), SITE(59857), t91683, uint32_t(5)); }); });
}
return undefined;
}
// afloat 12813
Value w6481(const Call& c) { Globals& G = *now_; (void)c;     Value K_43817 = c[0]; Value i_43818 = c[1]; Value T4_43819 = c[2]; Value v_43820 = c[3]; Value way2_43821 = c[4]; Value t94050 = c[5]; if (t94050.undef()) t94050 = get(i_43818, NM(74), SITE(61648)); Value z_43822 = t94050; 
Value R3_43823 = ({ const Value t94051[] = {K_43817}; call(G.river2_428, undefined, t94051, uint32_t(1)); });
if (!truthy(R3_43823)) {
return null;
}
double dir_43824 = (less(({ const Value t94052 = T4_43819; ({ const Value t94053[] = {Value(2.0)}; invoke(t94052, NM(97), SITE(61649), t94053, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_43825 = ({ Value t94057 = get(i_43818, NM(81), SITE(61650)); add(t94057, (truthy(v_43820) ? ({ const Value t94054[] = {K_43817, way2_43821, v_43820, ({ const Value t94055 = T4_43819; ({ const Value t94056[] = {Value(3.0)}; invoke(t94055, NM(97), SITE(61651), t94056, uint32_t(1)); }); }), Value(dir_43824)}; call(G.run_268, undefined, t94054, uint32_t(5)); }) : Value(0.0))); }); double m3_43826 = ({ Value t94058 = get(K_43817, NM(154), SITE(61652)); (num(t94058) / num(add(z_43822, get(K_43817, NM(249), SITE(61653))))); }); Value X_43827 = ({ const Value t94059 = K_43817; ({ const Value t94060[] = {x_43825, z_43822}; invoke(t94059, NM(260), SITE(61654), t94060, uint32_t(2)); }); });
Value deep4_43828 = ({ const Value t94061[] = {Value(({ Value t94064 = get(R3_43823, NM(395), SITE(61655)); (num(t94064) - num(({ const Value t94062 = get(K_43817, NM(62), SITE(61656)); ({ const Value t94063[] = {x_43825, z_43822}; invoke(t94062, NM(6), SITE(61657), t94063, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t94061, uint32_t(3)); });
if (less(deep4_43828, Value(0.03), 0)) {
return null;
}
(void)({ const Value t94065 = get(K_43817, NM(99), SITE(61658)); const Value t94067 = get(t94065, NM(151), SITE(61659)); const double t94068 = (num(t94067) * num(deep4_43828)); set(t94065, NM(151), Value(t94068), SITE(61660)); t94068; });
return made(SHAPE(1138), {Value(dir_43824), X_43827, ({ const Value t94069 = K_43817; ({ const Value t94070[] = {get(R3_43823, NM(395), SITE(61661)), z_43822}; invoke(t94069, NM(261), SITE(61662), t94070, uint32_t(2)); }); }), Value(m3_43826), ({ Obj* t94071 = object(4); copyInto(t94071, T4_43819); t94071->put(NM(76), X_43827); t94071->put(NM(33), ({ const Value t94072 = K_43817; ({ const Value t94073[] = {get(R3_43823, NM(395), SITE(61663)), z_43822}; invoke(t94072, NM(261), SITE(61664), t94073, uint32_t(2)); }); })); t94071->put(NM(191), Value(m3_43826)); Value{t94071}; })});
}
// panels 13378
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value K_44136 = c[0]; Value i_44137 = c[1]; Value T4_44138 = c[2]; 
double n3_44139 = 3.0; Value C3_44140 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_44141 = 0.0;
for (; (e_44141 < n3_44139); (e_44141 = (e_44141 + 1.0))) {
{
Value h4_44142 = ({ Value t95048 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t95048, double(i32((num(({ const Value t95046 = T4_44138; ({ const Value t95047[] = {Value(1.0), Value(e_44141)}; invoke(t95046, NM(97), SITE(62239), t95047, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_44143 = (34.0 + (22.0 * num(({ const Value t95049 = T4_44138; ({ const Value t95050[] = {Value(2.0), Value(e_44141)}; invoke(t95049, NM(97), SITE(62240), t95050, uint32_t(2)); }); })))); Value P14_44144 = f89(K_44136, T4_44138, made(SHAPE(1141), {Value(({ double t95053 = ((e_44141 - (n3_44139 / 2.0)) * 66.0); (t95053 + (6.0 * num(({ const Value t95051 = T4_44138; ({ const Value t95052[] = {Value(3.0), Value(e_44141)}; invoke(t95051, NM(97), SITE(62241), t95052, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_44145 = Jround((num(h4_44142) / 2.8)); double nx_44146 = Jround((w_44143 / 3.0));
(void)({ const Value t95054 = P14_44144; ({ const Value t95055[] = {Value(0.0), Value((-0.4)), Value(w_44143), add(h4_44142, Value(0.4)), element(C3_44140, Jmod(double(i32(({ double t95058 = (num(({ const Value t95056 = T4_44138; ({ const Value t95057[] = {Value(4.0)}; invoke(t95056, NM(97), SITE(62242), t95057, uint32_t(1)); }); })) * 5.0); (t95058 + e_44141); })) | i32(0.0)), 5.0))}; invoke(t95054, NM(204), SITE(62243), t95055, uint32_t(5)); }); });
(void)({ const Value t95059 = P14_44144; ({ const Value t95060[] = {Value((w_44143 - 6.0)), Value((-0.4)), Value(6.0), add(h4_44142, Value(0.4)), element(C3_44140, Jmod(double(i32((({ double t95063 = (num(({ const Value t95061 = T4_44138; ({ const Value t95062[] = {Value(4.0)}; invoke(t95061, NM(97), SITE(62244), t95062, uint32_t(1)); }); })) * 5.0); (t95063 + e_44141); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t95059, NM(204), SITE(62245), t95060, uint32_t(5)); }); });
(void)({ const Value t95064 = P14_44144; ({ const Value t95065[] = {Value(1.0), Value(1.0), Value((nx_44146 - 2.0)), Value(f3_44145), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t95066 = get(i_44137, NM(72), SITE(62246)); add(t95066, Value((e_44141 * 3.0))); })}; invoke(t95064, NM(214), SITE(62247), t95065, uint32_t(9)); }); });
if (less(get(T4_44138, NM(191), SITE(62248)), Value(0.9), 1)) {
{
Value l_44147 = Value(array());
{ double q2_44148 = 1.0;
for (; (q2_44148 < f3_44145); (q2_44148 = (q2_44148 + 1.0))) {
(void)({ const Value t95068 = l_44147; ({ const Value t95069[] = {listed({listed({Value(0.0), Value((q2_44148 * 2.8))}), listed({Value(w_44143), Value((q2_44148 * 2.8))})})}; invoke(t95068, NM(5), SITE(62249), t95069, uint32_t(1)); }); });
} }
(void)({ const Value t95070 = P14_44144; ({ const Value t95071[] = {l_44147, ({ const Value t95072 = K_44136; ({ const Value t95073[] = {G.BLACK2_263, Value(0.16)}; invoke(t95072, NM(188), SITE(62250), t95073, uint32_t(2)); }); }), Value(0.6)}; invoke(t95070, NM(205), SITE(62251), t95071, uint32_t(3)); }); });
{ double q2_44149 = 0.0;
for (; (q2_44149 < f3_44145); (q2_44149 = (q2_44149 + 1.0))) {
{ double u_44150 = 0.0;
for (; (u_44150 < 3.0); (u_44150 = (u_44150 + 1.0))) {
(void)({ const Value t95076 = P14_44144; ({ const Value t95077[] = {Value((w_44143 * (0.12 + (u_44150 * 0.26)))), Value((0.5 + (q2_44149 * 2.8))), Value(3.2), Value(1.0), ({ Value t95080 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t95080, double(i32((num(({ const Value t95078 = T4_44138; ({ const Value t95079[] = {Value(5.0)}; invoke(t95078, NM(97), SITE(62252), t95079, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t95076, NM(204), SITE(62253), t95077, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t95081 = P14_44144; ({ const Value t95082[] = {Value((w_44143 * 0.4)), h4_44142, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t95081, NM(204), SITE(62254), t95082, uint32_t(5)); }); });
(void)({ const Value t95083 = P14_44144; ({ const Value t95084[] = {Value((w_44143 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t95083, NM(204), SITE(62255), t95084, uint32_t(5)); }); });
(void)({ const Value t95085 = P14_44144; ({ const Value t95086[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t95087 = T4_44138; ({ const Value t95088[] = {Value(6.0), Value(e_44141)}; invoke(t95087, NM(97), SITE(62256), t95088, uint32_t(2)); }); }))))), TX(70), Value((e_44141 + 1.0))}; invoke(t95085, NM(221), SITE(62257), t95086, uint32_t(5)); }); });
(void)({ const Value t95089 = P14_44144; ({ const Value t95090[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(70), Value((e_44141 + 3.0))}; invoke(t95089, NM(221), SITE(62258), t95090, uint32_t(5)); }); });
}
} }
return undefined;
}
// foothills 14101
Value w6571(const Call& c) { Globals& G = *now_; (void)c;     Value X_44598 = c[0]; Value z_44599 = c[1]; Value base9_44600 = c[2]; Value k_44601 = c[3]; Value sd_44602 = c[4]; 
Value q2_44603 = ({ const Value t96430[] = {sd_44602, add(k_44601, Value(40.0)), Value((num(X_44598) / ((num(z_44599) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t96430, uint32_t(3)); }); Value R3_44604 = ({ const Value t96431[] = {sd_44602, k_44601, Value((num(X_44598) / ((num(z_44599) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t96431, uint32_t(3)); }); double off3_44605 = Jmax(0.0, (num(z_44599) - 36.0));
if (less(z_44599, Value(5000.0), 0)) {
return Value(({ Value t96433 = add(base9_44600, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_44605)) / 92.0)))) * (({ double t96432 = (num(R3_44604) * 1.05); (t96432 + (num(q2_44603) * 0.3)); }) + 0.2)))); (num(t96433) - (num(z_44599) * 0.0015)); }));
}
double r_44606 = (1.0 - std::fabs(num(({ const Value t96434[] = {sd_44602, k_44601, Value((num(X_44598) / ((num(z_44599) * 0.3) + 1300.0)))}; call(G.noise_30, undefined, t96434, uint32_t(3)); })))); double r22_44607 = (1.0 - std::fabs(num(({ const Value t96435[] = {sd_44602, add(k_44601, Value(40.0)), Value((num(X_44598) / ((num(z_44599) * 0.09) + 420.0)))}; call(G.noise_30, undefined, t96435, uint32_t(3)); })))); double r32_44608 = (1.0 - std::fabs(num(({ const Value t96436[] = {sd_44602, add(k_44601, Value(60.0)), Value((num(X_44598) / ((num(z_44599) * 0.03) + 120.0)))}; call(G.noise_30, undefined, t96436, uint32_t(3)); }))));
return add(base9_44600, Value((less(z_44599, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_44606) * r_44606)) + (120.0 * r22_44607)) : (less(z_44599, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_44606) * r_44606)) + ((460.0 * r22_44607) * r22_44607)) + (110.0 * r32_44608)) : (((1250.0 + ((1650.0 * r_44606) * r_44606)) + ((620.0 * r22_44607) * r22_44607)) + (170.0 * r32_44608))))));
}
// wet2 14835
Value w6629(const Call& c) { (void)c;     Value K_44937 = c[0]; Value i_44938 = c[1]; Value z_44939 = c[2]; 
Value R3_44940 = ({ const Value t97168 = get(({ Value t97166 = get(K_44937, NM(344), SITE(63496)); element(t97166, get(K_44937, NM(345), SITE(63497))); }), NM(394), SITE(63498)); truthy(t97168) ? t97168 : get(({ Value t97167 = get(K_44937, NM(344), SITE(63499)); element(t97167, get(K_44937, NM(347), SITE(63500))); }), NM(394), SITE(63501)); });
return ({ const Value t97172 = R3_44940; !truthy(t97172) ? t97172 : Value(({ Value t97171 = ({ const Value t97169 = get(K_44937, NM(62), SITE(63502)); ({ const Value t97170[] = {get(i_44938, NM(81), SITE(63503)), z_44939}; invoke(t97169, NM(6), SITE(63504), t97170, uint32_t(2)); }); }); less(t97171, Value((num(get(R3_44940, NM(395), SITE(63505))) - 0.5)), 0); })); });
}
// quayanglers 15457
Value w6679(const Call& c) { Globals& G = *now_; (void)c;     Value K_45094 = c[0]; Value q2_45095 = c[1]; Value T4_45096 = c[2]; 
Value P14_45097 = f89(K_45094, T4_45096, undefined); Value R3_45098 = ({ const Value t97433 = get(({ Value t97431 = get(K_45094, NM(344), SITE(63683)); element(t97431, get(K_45094, NM(345), SITE(63684))); }), NM(394), SITE(63685)); truthy(t97433) ? t97433 : get(({ Value t97432 = get(K_45094, NM(344), SITE(63686)); element(t97432, get(K_45094, NM(347), SITE(63687))); }), NM(394), SITE(63688)); });
if (((!truthy(({ const Value t97434[] = {K_45094}; call(G.out_496, undefined, t97434, uint32_t(1)); })) || !truthy(R3_45098)) || ({ Value t97437 = ({ const Value t97435 = get(K_45094, NM(62), SITE(63689)); ({ const Value t97436[] = {get(q2_45095, NM(81), SITE(63690)), Value(100.0)}; invoke(t97435, NM(6), SITE(63691), t97436, uint32_t(2)); }); }); less(t97437, add(get(R3_45098, NM(395), SITE(63692)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_45100 = 0.0;
for (; (e_45100 < 3.0); (e_45100 = (e_45100 + 1.0))) {
{
double a2_45101 = ((e_45100 - 1.0) * 4.4);
(void)({ const Value t97439[] = {K_45094, q2_45095, Value(a2_45101), made(SHAPE(1165), {(truthy(double(i32(e_45100) & i32(1.0))) ? TX(638) : TX(847)), TX(235), Value((-1.0)), Value((1.0 + double(i32(e_45100) & i32(1.0)))), ({ Value t97440 = listed({TX(363), TX(6085), TX(1039)}); element(t97440, e_45100); })}), Value(e_45100)}; call(G.one2_498, undefined, t97439, uint32_t(5)); });
(void)({ const Value t97441 = P14_45097; ({ const Value t97442[] = {listed({listed({listed({Value((a2_45101 - 0.4)), Value(0.9)}), listed({Value((a2_45101 - 2.4)), Value(3.1)}), listed({Value((a2_45101 - 3.6)), Value(3.4)})})}), get(P14_45097, NM(196), SITE(63693)), Value(0.9)}; invoke(t97441, NM(205), SITE(63694), t97442, uint32_t(3)); }); });
(void)({ const Value t97443 = P14_45097; ({ const Value t97444[] = {Value((a2_45101 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t97443, NM(204), SITE(63695), t97444, uint32_t(5)); }); });
}
} }
const Value t97445 = K_45094; needObject(t97445); Value c2_45099 = get(t97445, NM(99), SITE(63696));
(void)({ const Value t97446 = c2_45099; invoke(t97446, NM(132), SITE(63697), nullptr, uint32_t(0)); });
{ double e_45102 = 0.0;
for (; (e_45102 < 4.0); (e_45102 = (e_45102 + 1.0))) {
(void)({ const Value t97448 = K_45094; ({ const Value t97449[] = {c2_45099, ({ const Value t97450 = P14_45097; ({ const Value t97451[] = {Value((std::sin(({ double t97452 = (num(get(K_45094, NM(94), SITE(63698))) * 0.5); (t97452 + (e_45102 * 2.0)); })) * 6.0))}; invoke(t97450, NM(76), SITE(63699), t97451, uint32_t(1)); }); }), ({ const Value t97453 = P14_45097; ({ const Value t97454[] = {Value((6.0 + (1.5 * std::sin(({ double t97455 = (num(get(K_45094, NM(94), SITE(63700))) * 0.8); (t97455 + e_45102); })))))}; invoke(t97453, NM(198), SITE(63701), t97454, uint32_t(1)); }); }), Value((0.55 * num(get(P14_45097, NM(191), SITE(63702))))), Value(({ double t97456 = (num(get(K_45094, NM(94), SITE(63703))) * 19.0); (t97456 + e_45102); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t97448, NM(1450), SITE(63704), t97449, uint32_t(8)); }); });
} }
(void)({ const Value t97457 = get(T4_45096, NM(196), SITE(63705)); set(c2_45099, NM(131), t97457, SITE(63706)); t97457; });
(void)({ const double t97458 = 1.1; set(c2_45099, NM(135), Value(t97458), SITE(63707)); t97458; });
(void)({ const Value t97459 = c2_45099; invoke(t97459, NM(136), SITE(63708), nullptr, uint32_t(0)); });
return undefined;
}
// pickers 15532
Value w6685(const Call& c) { Globals& G = *now_; (void)c;     Value K_45132 = c[0]; Value q2_45133 = c[1]; Value T4_45134 = c[2]; 
Value P14_45135 = f89(K_45132, T4_45134, undefined); Value doy_45136 = ({ const Value t97560[] = {K_45132}; call(G.doyOf_270, undefined, t97560, uint32_t(1)); }); bool on13_45137 = (less(doy_45136, Value(236.0), 1) && less(doy_45136, Value(300.0), 0));
{ double e_45138 = 0.0;
for (; (e_45138 < 3.0); (e_45138 = (e_45138 + 1.0))) {
{
(void)({ const Value t97562 = P14_45135; ({ const Value t97563[] = {Value((3.0 + (e_45138 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t97562, NM(204), SITE(63779), t97563, uint32_t(5)); }); });
if (on13_45137) {
(void)({ const Value t97564[] = {({ Obj* t97565 = object(2); copyInto(t97565, P14_45135); t97565->put(NM(207), Value(function(w6686, "disc", 5, {P14_45135}, 2))); Value{t97565}; }), Value((3.1 + (e_45138 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_505, undefined, t97564, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t97566[] = {K_45132}; call(G.out_496, undefined, t97566, uint32_t(1)); }))) {
return undefined;
}
if (on13_45137) {
{
for (Walk t97567(listed({Value((-3.0)), Value(0.0)})); t97567.next();) { Value a2_45144 = t97567.now();
(void)({ const Value t97568 = P14_45135; ({ const Value t97569[] = {listed({listed({listed({a2_45144, Value(0.0)}), listed({add(a2_45144, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_45144, Value(1.4)), Value(0.0)}), listed({add(a2_45144, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_45144, Value(0.2)), Value(1.0)}), listed({add(a2_45144, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_45144, Value(0.45)), Value(2.0)}), listed({add(a2_45144, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t97568, NM(205), SITE(63780), t97569, uint32_t(3)); }); });
}
(void)({ const Value t97570[] = {K_45132, q2_45133, Value(1.4), made(SHAPE(1167), {TX(608), TX(60), Value(1.0)})}; call(G.one2_498, undefined, t97570, uint32_t(4)); });
(void)({ const Value t97571[] = {K_45132, q2_45133, Value((-1.4)), made(SHAPE(1164), {TX(940), Value((-1.0)), Value(2.0), TX(6089)}), Value(1.0)}; call(G.one2_498, undefined, t97571, uint32_t(5)); });
(void)({ const Value t97572[] = {K_45132, q2_45133, Value(2.6), made(SHAPE(2), {TX(608), Value(1.0)}), Value(2.0)}; call(G.one2_498, undefined, t97572, uint32_t(5)); });
}
} else {
{
(void)({ const Value t97573[] = {K_45132, q2_45133, Value(0.0), made(SHAPE(1167), {TX(608), TX(915), Value(1.0)})}; call(G.one2_498, undefined, t97573, uint32_t(4)); });
}
}
(void)({ const Value t97574 = K_45132; ({ const Value t97575[] = {made(SHAPE(415), {TX(1653), add(get(q2_45133, NM(81), SITE(63781)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6090), Value(0.0), Value(1.0), Value(true)}), get(q2_45133, NM(74), SITE(63782)), get(T4_45134, NM(1407), SITE(63783))}; invoke(t97574, NM(1442), SITE(63784), t97575, uint32_t(3)); }); });
return undefined;
}
// function 16138
Value w6736(const Call& c) { Globals& G = *now_; (void)c;   const Value i_45478 = c.fn->held_()[0];  Value doy_45479 = c[0]; 
double on13_45480 = ({ Value t98589 = ({ const Value t98587[] = {doy_45479, Value(208.0), Value(224.0)}; call(G.ease_28, undefined, t98587, uint32_t(3)); }); (num(t98589) * (1.0 - num(({ const Value t98588[] = {doy_45479, Value(248.0), Value(266.0)}; call(G.ease_28, undefined, t98588, uint32_t(3)); })))); }); Value late_45481 = ({ const Value t98590[] = {doy_45479, Value(250.0), Value(280.0)}; call(G.ease_28, undefined, t98590, uint32_t(3)); }); Value a2_45482 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_45478); Value b_45483 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_45478); Value g_45484 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t98591 = a2_45482; ({ const Value t98592[] = {Value(function(w6737, "", 2, {g_45484, late_45481, b_45483, Value(on13_45480)}, 2))}; invoke(t98591, NM(41), SITE(64426), t98592, uint32_t(1)); }); });
}
// species 16404
Value w6751(const Call& c) { (void)c;     Value r_45536 = c[0]; 
return (less(r_45536, Value(0.5), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : (less(r_45536, Value(0.62), 0) ? listed({TX(1628), Value(13.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// beside 18892
Value w6856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_45855 = c[0]; Value s2_45856 = c[1]; Value v_45857 = c[2]; Value here3_45858 = c[3]; Value off3_45859 = c[4]; 
Value T4_45860 = get(self, NM(798), SITE(65117)); double me_45861 = Jmax(0.0, num(({ const Value t99427 = T4_45860; ({ const Value t99428[] = {get(T4_45860, NM(892), SITE(65118))}; invoke(t99427, NM(454), SITE(65119), t99428, uint32_t(1)); }); })));
for (Walk t99429(get(T4_45860, NM(156), SITE(65120))); t99429.next();) { Value o2_45867 = t99429.now();
if (truthy(({ const bool t99433 = (((less(get(o2_45867, NM(85), SITE(65121)), Value(0.0), 1) && !truthy(get(o2_45867, NM(547), SITE(65122)))) && !truthy(get(o2_45867, NM(497), SITE(65123)))) && !truthy(get(o2_45867, NM(2512), SITE(65124)))); !t99433 ? Value(t99433) : ({ const Value t99432 = get(o2_45867, NM(499), SITE(65125)); truthy(t99432) ? t99432 : ({ const Value t99431 = ({ const Value t99430 = get(o2_45867, NM(1322), SITE(65126)); !truthy(t99430) ? t99430 : get(get(get(T4_45860, NM(32), SITE(65127)), NM(62), SITE(65128)), NM(445), SITE(65129)); }); !truthy(t99431) ? t99431 : Value(less(v_45857, Value(45.0), 1)); }); }); }))) {
{
double d2_45868 = (num(get(o2_45867, NM(81), SITE(65130))) - num(s2_45856)); bool by2_45869 = ((((std::fabs(d2_45868) < 15.0) && less(v_45857, Value(25.0), 1)) && !truthy(off3_45859)) && (std::fabs((num(get(o2_45867, NM(6), SITE(65131))) - me_45861)) > 0.45));
(void)({ const Value t99437 = (by2_45869 ? add(({ const Value t99434 = get(o2_45867, NM(2540), SITE(65132)); truthy(t99434) ? t99434 : Value(0.0); }), dt_45855) : Value(Jmax(0.0, ({ Value t99436 = ({ const Value t99435 = get(o2_45867, NM(2540), SITE(65133)); truthy(t99435) ? t99435 : Value(0.0); }); (num(t99436) - (num(dt_45855) * 2.0)); })))); set(o2_45867, NM(2540), t99437, SITE(65134)); t99437; });
if (truthy(({ const Value t99445 = ({ const Value t99444 = ({ const Value t99443 = ({ const Value t99442 = ({ const Value t99441 = ({ const Value t99439 = ({ const Value t99438 = get(self, NM(2158), SITE(65135)); truthy(t99438) ? t99438 : get(o2_45867, NM(2145), SITE(65136)); }); truthy(t99439) ? t99439 : off3_45859; }); truthy(t99441) ? t99441 : Value(({ Value t99440 = get(T4_45860, NM(94), SITE(65137)); less(t99440, get(self, NM(1971), SITE(65138)), 0); })); }); truthy(t99442) ? t99442 : Value(less(v_45857, Value(25.0), 0)); }); truthy(t99443) ? t99443 : Value((std::fabs(d2_45868) > 35.0)); }); truthy(t99444) ? t99444 : Value((std::fabs((num(get(o2_45867, NM(141), SITE(65139))) - num(v_45857))) > 9.0)); }); truthy(t99445) ? t99445 : get(self, NM(2528), SITE(65140)); }))) {
continue;
}
bool may_45870 = (equal(get(here3_45858, NM(443), SITE(65141)), Value(0.0)) || (!truthy(get(get(get(T4_45860, NM(32), SITE(65142)), NM(62), SITE(65143)), NM(445), SITE(65144))) && equal(get(o2_45867, NM(499), SITE(65145)), TX(6155))));
if (((!may_45870 || !((less(get(self, NM(2532), SITE(65146)), Value(0.5), 1) && less(get(o2_45867, NM(1143), SITE(65147)), Value(2.0), 1)) || less(get(o2_45867, NM(2540), SITE(65148)), Value(1.5), 1))) || (less(get(o2_45867, NM(2541), SITE(65149)), Value(100000000.0), 0) && ({ Value t99446 = get(o2_45867, NM(2541), SITE(65150)); less(t99446, Value((num(v_45857) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t99451 = made(SHAPE(1192), {o2_45867, ({ const Value t99447 = self; ({ const Value t99448[] = {Value(2000.0), Value(6000.0)}; invoke(t99447, NM(404), SITE(65151), t99448, uint32_t(2)); }); }), ({ const Value t99449 = self; ({ const Value t99450[] = {Value(6.0), Value(10.0)}; invoke(t99449, NM(404), SITE(65152), t99450, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_45857}); set(self, NM(2158), t99451, SITE(65153)); t99451; });
(void)({ const Value t99453 = o2_45867; Value t99452 = get(t99453, NM(870), SITE(65154)); if (!truthy(t99452)) { t99452 = get(o2_45867, NM(1322), SITE(65156)); set(t99453, NM(870), t99452, SITE(65155)); } t99452; });
({ const Value t99454 = get(self, NM(2147), SITE(65157)); const Value t99456 = get(t99454, NM(2158), SITE(65158)); const double t99457 = (num(t99456) + 1.0); set(t99454, NM(2158), Value(t99457), SITE(65159)); t99457; });
}
}
}
Value r_45862 = get(self, NM(2158), SITE(65160));
(void)({ const bool t99458 = !!truthy(r_45862); set(self, NM(2529), Value(t99458), SITE(65161)); t99458; });
if (!truthy(r_45862)) {
return undefined;
}
Value o_45863 = get(r_45862, NM(80), SITE(65162)); double d_45864 = (num(get(o_45863, NM(81), SITE(65163))) - num(s2_45856));
(void)({ const Value t99459 = r_45862; const Value t99461 = get(t99459, NM(93), SITE(65164)); const Value t99462 = add(t99461, dt_45855); set(t99459, NM(93), t99462, SITE(65165)); t99462; });
(void)({ const Value t99463 = r_45862; const Value t99465 = get(t99463, NM(37), SITE(65166)); const double t99466 = (num(t99465) - (num(v_45857) * num(dt_45855))); set(t99463, NM(37), Value(t99466), SITE(65167)); t99466; });
(void)({ const Value t99467 = ((std::fabs(d_45864) > 70.0) ? add(get(r_45862, NM(1420), SITE(65168)), dt_45855) : Value(0.0)); set(r_45862, NM(1420), t99467, SITE(65169)); t99467; });
(void)({ const double t99468 = Jmax(num(get(r_45862, NM(141), SITE(65170))), num(v_45857)); set(r_45862, NM(141), Value(t99468), SITE(65171)); t99468; });
if ((!truthy(get(r_45862, NM(77), SITE(65172))) && (less(get(T4_45860, NM(2320), SITE(65173)), Value(7.0), 0) || (equal(get(T4_45860, NM(1432), SITE(65174)), Value(1.0)) && (me_45861 < 0.5))))) {
(void)({ const double t99470 = ((((d_45864 > (-3.0)) && ({ Value t99469 = get(o_45863, NM(565), SITE(65175)); less(t99469, add(v_45857, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_45862, NM(77), Value(t99470), SITE(65176)); t99470; });
} else {
if (truthy(({ const Value t99472 = ({ const Value t99471 = get(r_45862, NM(77), SITE(65177)); !truthy(t99471) ? t99471 : Value(less(get(T4_45860, NM(2320), SITE(65178)), Value(9.0), 1)); }); !truthy(t99472) ? t99472 : Value((std::fabs((num(get(T4_45860, NM(1432), SITE(65179))) - me_45861)) < 0.1)); }))) {
(void)({ const double t99473 = 0.0; set(r_45862, NM(77), Value(t99473), SITE(65180)); t99473; });
}
}
Value x_45865 = ({ const Value t99474 = get(r_45862, NM(77), SITE(65181)); truthy(t99474) ? t99474 : Value(((4.5 * std::sin((num(get(r_45862, NM(93), SITE(65182))) * 0.42))) + 1.5)); });
(void)({ const Value t99478 = ({ Value t99477 = ({ Value t99476 = ({ const Value t99475[] = {Value((0.11 * (num(x_45865) - d_45864))), Value((-2.4)), Value(2.4)}; call(G.clamp_25, undefined, t99475, uint32_t(3)); }); add(t99476, Value((0.6 * (num(v_45857) - num(get(o_45863, NM(141), SITE(65183))))))); }); add(t99477, Value((0.5 * num(get(self, NM(2532), SITE(65184)))))); }); set(o_45863, NM(2406), t99478, SITE(65185)); t99478; });
(void)({ const bool t99479 = (equal(get(o_45863, NM(493), SITE(65186)), Value(1.0)) && (me_45861 < 0.5)); set(o_45863, NM(882), Value(t99479), SITE(65187)); t99479; });
if (truthy(({ const bool t99483 = ((!truthy(get(r_45862, NM(1904), SITE(65188))) && ({ Value t99480 = get(o_45863, NM(2540), SITE(65189)); less(t99480, get(r_45862, NM(1336), SITE(65190)), 3); })) && !truthy(get(r_45862, NM(77), SITE(65191)))); !t99483 ? Value(t99483) : ({ const Value t99481 = get(T4_45860, NM(1296), SITE(65192)); ({ const Value t99482[] = {o_45863, Value(3.0), TX(2875)}; invoke(t99481, NM(2495), SITE(65193), t99482, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t99484 = true; set(r_45862, NM(1904), Value(t99484), SITE(65194)); t99484; });
(void)({ const double t99485 = 0.5; set(o_45863, NM(180), Value(t99485), SITE(65195)); t99485; });
(void)({ const double t99486 = 2.2; set(o_45863, NM(521), Value(t99486), SITE(65196)); t99486; });
({ const Value t99487 = get(self, NM(2147), SITE(65197)); const Value t99489 = get(t99487, NM(2171), SITE(65198)); const double t99490 = (num(t99489) + 1.0); set(t99487, NM(2171), Value(t99490), SITE(65199)); t99490; });
(void)({ const double t99494 = ({ Value t99493 = get(r_45862, NM(37), SITE(65200)); Jmin(num(t99493), num(({ const Value t99491 = self; ({ const Value t99492[] = {Value(1200.0), Value(3500.0)}; invoke(t99491, NM(404), SITE(65201), t99492, uint32_t(2)); }); }))); }); set(r_45862, NM(37), Value(t99494), SITE(65202)); t99494; });
(void)({ const Value t99498 = ({ Value t99497 = get(T4_45860, NM(94), SITE(65203)); add(t99497, ({ const Value t99495 = self; ({ const Value t99496[] = {Value(240.0), Value(540.0)}; invoke(t99495, NM(404), SITE(65204), t99496, uint32_t(2)); }); })); }); set(self, NM(1971), t99498, SITE(65205)); t99498; });
}
}
bool sign4_45866 = (less(get(o_45863, NM(2541), SITE(65206)), Value(100000000.0), 0) && ({ double t99502 = std::sqrt(({ double t99501 = Jpow(num(get(o_45863, NM(2541), SITE(65207))), 2.0); (t99501 + ({ double t99500 = (2.0 * num(get(o_45863, NM(569), SITE(65208)))); (t99500 * Jmax(0.0, ({ Value t99499 = get(o_45863, NM(2542), SITE(65209)); (num(t99499) - num(get(o_45863, NM(81), SITE(65210)))); }))); })); })); less(Value(t99502), add(get(o_45863, NM(141), SITE(65211)), Value(3.0)), 0); }));
if (truthy(({ const Value t99512 = ({ const Value t99509 = ({ const Value t99508 = ({ const Value t99507 = ({ const Value t99506 = ({ const Value t99505 = ({ const bool t99504 = sign4_45866; t99504 ? Value(t99504) : ({ const Value t99503 = get(here3_45858, NM(443), SITE(65212)); !truthy(t99503) ? t99503 : get(get(get(T4_45860, NM(32), SITE(65213)), NM(62), SITE(65214)), NM(445), SITE(65215)); }); }); truthy(t99505) ? t99505 : Value(less(get(r_45862, NM(37), SITE(65216)), Value(0.0), 0)); }); truthy(t99506) ? t99506 : Value(less(get(r_45862, NM(1420), SITE(65217)), Value(3.0), 1)); }); truthy(t99507) ? t99507 : Value(less(v_45857, Value(22.0), 0)); }); truthy(t99508) ? t99508 : Value((less(v_45857, Value((num(get(r_45862, NM(141), SITE(65218))) - 5.0)), 0) && !truthy(get(r_45862, NM(77), SITE(65219))))); }); truthy(t99509) ? t99509 : off3_45859; }); truthy(t99512) ? t99512 : Value(!truthy(({ const Value t99510 = get(T4_45860, NM(156), SITE(65220)); ({ const Value t99511[] = {o_45863}; invoke(t99510, NM(241), SITE(65221), t99511, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t99513 = ({ 0.0; undefined; }); set(o_45863, NM(2406), t99513, SITE(65222)); t99513; });
(void)({ const bool t99514 = false; set(o_45863, NM(882), Value(t99514), SITE(65223)); t99514; });
(void)({ const bool t99515 = true; set(o_45863, NM(2145), Value(t99515), SITE(65224)); t99515; });
Value to_45871 = ((({ double t99516 = (num(get(o_45863, NM(38), SITE(65225))) * 0.95); less(Value(t99516), add(v_45857, Value(7.0)), 1); }) && (d_45864 > (-8.0))) ? add(v_45857, Value(9.0)) : Value((num(v_45857) - 7.0))); double lim9_45872 = (num(get(here3_45858, NM(443), SITE(65226))) / 3.6);
if ((!sign4_45866 && less(get(r_45862, NM(1420), SITE(65227)), Value(3.0), 2))) {
{
(void)({ const double t99517 = Jmin(num(get(o_45863, NM(565), SITE(65228))), num(to_45871)); set(o_45863, NM(445), Value(t99517), SITE(65229)); t99517; });
if (truthy(({ const double t99518 = lim9_45872; !truthy(t99518) ? Value(t99518) : Value(equal(get(o_45863, NM(499), SITE(65230)), TX(6155))); }))) {
(void)({ const Value t99520 = ({ const Value t99519[] = {Value((num(to_45871) / lim9_45872)), Value(1.0), Value(2.4)}; call(G.clamp_25, undefined, t99519, uint32_t(3)); }); set(o_45863, NM(454), t99520, SITE(65231)); t99520; });
}
}
}
(void)({ const double t99521 = 0.0; set(o_45863, NM(2270), Value(t99521), SITE(65232)); t99521; });
(void)({ const Value t99522 = null; set(self, NM(2158), t99522, SITE(65233)); t99522; });
(void)({ const bool t99523 = false; set(self, NM(2529), Value(t99523), SITE(65234)); t99523; });
(void)({ const double t99525 = ({ Value t99524 = get(self, NM(1971), SITE(65235)); Jmax(num(t99524), num(add(get(T4_45860, NM(94), SITE(65236)), Value(60.0)))); }); set(self, NM(1971), Value(t99525), SITE(65237)); t99525; });
}
}
return undefined;
}
// waits 20126
Value w6983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46533 = c[0]; Value t_46534 = c[1]; 
return ({ const bool t101125 = (less(t_46534, ({ const Value t101120 = self; ({ const Value t101121[] = {o_46533}; invoke(t101120, NM(1607), SITE(66872), t101121, uint32_t(1)); }); }), 1) && less(t_46534, Value(13.0), 0)); !t101125 ? Value(t101125) : ({ const Value t101123 = o_46533; Value t101122 = get(t101123, NM(2579), SITE(66873)); if (t101122.none()) { t101122 = Value(less(({ const Value t101124 = get(self, NM(798), SITE(66875)); invoke(t101124, NM(1274), SITE(66876), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t101123, NM(2579), t101122, SITE(66874)); } t101122; }); });
}
// drive 21706
Value w7079(const Call& c) { Globals& G = *now_; (void)c;     Value t_47110 = c[0]; 
return made(SHAPE(1240), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t103014[] = {Value((num(t_47110) * 5.0))}; call(G.sin2_668, undefined, t103014, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t103015[] = {Value((num(t_47110) * 0.8))}; call(G.sin2_668, undefined, t103015, uint32_t(1)); }))))});
}
// sittalk 21707
Value w7080(const Call& c) { Globals& G = *now_; (void)c;     Value t_47111 = c[0]; 
return made(SHAPE(1241), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t103016[] = {Value((num(t_47111) * 2.2))}; call(G.sin2_668, undefined, t103016, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t103017[] = {Value((num(t_47111) * 3.0))}; call(G.sin2_668, undefined, t103017, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t103018[] = {Value((num(t_47111) * 2.0))}; call(G.sin2_668, undefined, t103018, uint32_t(1)); }))))});
}
// fan 21718
Value w7088(const Call& c) { Globals& G = *now_; (void)c;     Value t_47120 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t103028[] = {Value((num(t_47120) * 13.0))}; call(G.sin2_668, undefined, t103028, uint32_t(1)); })))))}), G.E_682, Value((-0.04)), Value((-0.12))});
}
// squeeze 21738
Value w7096(const Call& c) { Globals& G = *now_; (void)c;     Value t_47132 = c[0]; 
double u_47133 = (0.5 + (0.5 * num(({ const Value t103063[] = {Value((num(t_47132) * 2.6))}; call(G.sin2_668, undefined, t103063, uint32_t(1)); }))));
return made(SHAPE(1250), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_47133))), Value((-0.26))}), Value((0.08 * num(({ const Value t103064[] = {Value((num(t_47132) * 5.0))}; call(G.sin2_668, undefined, t103064, uint32_t(1)); })))), Value((0.03 * num(({ const Value t103065[] = {Value((num(t_47132) * 2.6))}; call(G.sin2_668, undefined, t103065, uint32_t(1)); }))))});
}
// steady 21847
Value w7168(const Call& c) { Globals& G = *now_; (void)c;     Value t_47211 = c[0]; 
return made(SHAPE(1271), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t103187[] = {Value((num(t_47211) * 3.0))}; call(G.sin2_668, undefined, t103187, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// f3 22667
double f7180(Value v_47248) { 
return num(({ const Value t103261 = v_47248; ({ const Value t103262[] = {Value(4.0)}; invoke(t103261, NM(145), SITE(69127), t103262, uint32_t(1)); }); }));
}
// P5 24533
Value w7199(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47360 = c[0]; 
return (G.DOM4_747 ? ({ const Value t103424[] = {s2_47360}; construct(global(NM(342), SITE(69204)), t103424, uint32_t(1)); }) : s2_47360);
}
// between 24543
Value w7201(const Call& c) { (void)c;     Value a2_47371 = c[0]; Value b_47372 = c[1]; Value k_47373 = c[2]; 
return (less(k_47373, Value(0.0), 2) ? a2_47371 : (less(k_47373, Value(1.0), 3) ? b_47372 : ({ const Value t103440 = a2_47371; ({ const Value t103441[] = {Value(function(w7202, "", 2, {b_47372, k_47373}, 2))}; invoke(t103440, NM(41), SITE(69209), t103441, uint32_t(1)); }); })));
}
// macaque 25315
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47434 = c[0]; Value x_47435 = c[1]; Value y_47436 = c[2]; Value m3_47437 = c[3]; Value o_47438 = c[4]; 
return f649(c2_47434, x_47435, y_47436, m3_47437, o_47438, get(G.KINDS3_758, NM(2609), SITE(69261)), 0.0);
}
// ready2 25345
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47446 = c[0]; 
if (!truthy(get(q2_47446, NM(1220), SITE(69264)))) {
{
for (Walk t103565(listed({TX(555), TX(504), TX(1377), TX(6191), TX(6192), TX(302)})); t103565.next();) { Value k_47447 = t103565.now();
if (equal(Value(kindOf(element(q2_47446, k_47447))), TX(86))) {
{
if (equal(k_47447, TX(504))) {
{
(void)({ const Value t103566 = element(q2_47446, k_47447); set(q2_47446, NM(814), t103566, SITE(69265)); t103566; });
if (truthy(({ const Value t103568 = ({ const Value t103567 = get(q2_47446, NM(727), SITE(69266)); !truthy(t103567) ? t103567 : get(q2_47446, NM(571), SITE(69267)); }); !truthy(t103568) ? t103568 : get(q2_47446, NM(103), SITE(69268)); }))) {
(void)({ const Value t103570 = ({ const Value t103569[] = {q2_47446}; call(G.reach_775, undefined, t103569, uint32_t(1)); }); set(q2_47446, NM(811), t103570, SITE(69269)); t103570; });
}
}
}
if (equal(k_47447, TX(555))) {
(void)({ const Value t103572 = ({ const Value t103571[] = {element(q2_47446, k_47447), get(q2_47446, NM(401), SITE(69270))}; call(G.ridge_776, undefined, t103571, uint32_t(2)); }); set(q2_47446, NM(508), t103572, SITE(69271)); t103572; });
}
(void)({ const Value t103574 = ({ const Value t103573[] = {element(q2_47446, k_47447)}; call(G.P6_771, undefined, t103573, uint32_t(1)); }); put(q2_47446, k_47447, t103574); t103574; });
}
}
}
(void)({ const bool t103575 = true; set(q2_47446, NM(1220), Value(t103575), SITE(69272)); t103575; });
}
}
return q2_47446;
}
// function 27528
Value w7413(const Call& c) { Globals& G = *now_; (void)c;   const Value b_48156 = c.fn->held_()[0]; const Value u_48157 = c.fn->held_()[1];  Value v_48158 = c[0]; Value q2_48159 = c[1]; 
return add(v_48158, Value(({ double t105717 = (num(element(b_48156, q2_48159)) - num(v_48158)); (t105717 * num(({ const Value t105716[] = {u_48157}; call(G.clamp_25, undefined, t105716, uint32_t(1)); }))); })));
}
// function 32218
static Sleeper g7503(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48432 = c[0]; 
Value s2_48433 = ({ const Value t107100 = S37_48432; ({ const Value t107101[] = {TX(35), TX(32)}; invoke(t107100, NM(887), SITE(72143), t107101, uint32_t(2)); }); }); Value a2_48434 = ({ const Value t107102 = S37_48432; ({ const Value t107103[] = {({ const Value t107104 = S37_48432; ({ const Value t107105[] = {TX(653), TX(867), TX(16)}; invoke(t107104, NM(887), SITE(72144), t107105, uint32_t(3)); }); }), s2_48433}; invoke(t107102, NM(888), SITE(72145), t107103, uint32_t(2)); }); }); Value b_48435 = ({ const Value t107106 = S37_48432; ({ const Value t107107[] = {TX(1209), get(a2_48434, NM(0), SITE(72146)), add(get(S37_48432, NM(74), SITE(72147)), Value(0.08)), made(SHAPE(245), {({ const Value t107108 = S37_48432; ({ const Value t107109[] = {TX(412), TX(921), TX(68), TX(816)}; invoke(t107108, NM(887), SITE(72148), t107109, uint32_t(4)); }); }), ({ const Value t107110 = S37_48432; ({ const Value t107111[] = {Value(0.4)}; invoke(t107110, NM(571), SITE(72149), t107111, uint32_t(1)); }); })})}; invoke(t107106, NM(895), SITE(72150), t107107, uint32_t(4)); }); });
(void)({ const double t107112 = 4.0; set(a2_48434, NM(115), Value(t107112), SITE(72151)); t107112; });
(void)({ const Value t107115 = ({ const Value t107113 = S37_48432; ({ const Value t107114[] = {TX(68), TX(412)}; invoke(t107113, NM(887), SITE(72152), t107114, uint32_t(2)); }); }); set(a2_48434, NM(116), t107115, SITE(72153)); t107115; });
(void)({ const double t107116 = 1.0; set(a2_48434, NM(113), Value(t107116), SITE(72154)); t107116; });
Value roll4_48436 = Value(function(w7504, "roll4", 2, {a2_48434, b_48435, S37_48432}, 0));
if (truthy(({ const Value t107117 = S37_48432; ({ const Value t107118[] = {Value(0.3)}; invoke(t107117, NM(571), SITE(72155), t107118, uint32_t(1)); }); }))) {
(void)({ const Value t107119 = S37_48432; ({ const Value t107120[] = {TX(930), Value((-20.0)), a2_48434}; invoke(t107119, NM(870), SITE(72156), t107120, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107121[] = {get(S37_48432, NM(0), SITE(72157))}; call(roll4_48436, undefined, t107121, uint32_t(1)); })});
(void)({ const double t107122 = 0.0; set(a2_48434, NM(433), Value(t107122), SITE(72158)); t107122; });
(void)(co_await Each{({ const Value t107123 = a2_48434; ({ const Value t107124[] = {TX(47), Value(1.0)}; invoke(t107123, NM(890), SITE(72159), t107124, uint32_t(2)); }); })});
(void)({ const Value t107125 = a2_48434; const Value t107127 = get(t107125, NM(0), SITE(72160)); const Value t107128 = add(t107127, Value(0.5)); set(t107125, NM(0), t107128, SITE(72161)); t107128; });
(void)(co_await Each{({ const Value t107129 = a2_48434; ({ const Value t107130[] = {TX(655), ({ const Value t107131 = S37_48432; ({ const Value t107132[] = {Value(6.0), Value(10.0)}; invoke(t107131, NM(86), SITE(72162), t107132, uint32_t(2)); }); }), made(SHAPE(92), {TX(795)})}; invoke(t107129, NM(890), SITE(72163), t107130, uint32_t(3)); }); })});
if (truthy(({ const Value t107133 = S37_48432; ({ const Value t107134[] = {Value(0.4)}; invoke(t107133, NM(571), SITE(72164), t107134, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107135 = a2_48434; ({ const Value t107136[] = {TX(1096), ({ const Value t107137 = S37_48432; ({ const Value t107138[] = {Value(5.0), Value(12.0)}; invoke(t107137, NM(86), SITE(72165), t107138, uint32_t(2)); }); }), made(SHAPE(198), {TX(1107), Value((-1.0))})}; invoke(t107135, NM(890), SITE(72166), t107136, uint32_t(3)); }); })});
(void)({ const Value t107139 = S37_48432; ({ const Value t107140[] = {TX(1958), Value((-26.0)), a2_48434}; invoke(t107139, NM(870), SITE(72167), t107140, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t107141 = S37_48432; ({ const Value t107142[] = {Value(0.3)}; invoke(t107141, NM(571), SITE(72168), t107142, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107143 = a2_48434; ({ const Value t107144[] = {TX(656), Value(7.0), made(SHAPE(92), {TX(1017)})}; invoke(t107143, NM(890), SITE(72169), t107144, uint32_t(3)); }); })});
}
(void)({ const Value t107145 = get(b_48435, NM(0), SITE(72170)); set(a2_48434, NM(0), t107145, SITE(72171)); t107145; });
(void)(co_await Each{({ const Value t107146[] = {(equal(s2_48433, TX(35)) ? add(element(get(S37_48432, NM(288), SITE(72172)), 1.0), Value(3.0)) : Value((num(element(get(S37_48432, NM(288), SITE(72173)), 0.0)) - 3.0)))}; call(roll4_48436, undefined, t107146, uint32_t(1)); })});
co_return undefined;
}
Value w7503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heard 32487
bool f7525(Value S37_48489) { 
return less(get(get(S37_48489, NM(907), SITE(72549)), NM(915), SITE(72550)), Value(0.5), 1);
}
// life 33589
Value w7584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(616), SITE(73187)), NM(839), SITE(73188));
}
// n 33883
Value w7607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48767 = c[0]; Value b_48768 = c[1]; 
return add(a2_48767, Value(({ double t108933 = (num(b_48768) - num(a2_48767)); (t108933 * num(({ const Value t108932 = self; invoke(t108932, NM(97), SITE(73502), nullptr, uint32_t(0)); }))); })));
}
// block 34474
Value w7709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49071 = c[0]; Value z_49072 = c[1]; Value x02_49073 = c[2]; Value z0_49074 = c[3]; 
Value P14_49075 = get(get(self, NM(897), SITE(74431)), NM(81), SITE(74432));
for (Walk t109914(get(get(self, NM(1370), SITE(74433)), NM(156), SITE(74434))); t109914.next();) { Value g_49080 = t109914.now();
{
Value l_49081 = ({ const Value t109921 = ({ Value t109916; t109916 = ({ const Value t109917 = get(g_49080, NM(335), SITE(74435)); if (t109917.none()) goto L109915; get(t109917, NM(156), SITE(74436)); }); L109915: t109916; }); truthy(t109921) ? t109921 : ({ Value t109919; t109919 = ({ const Value t109920 = get(g_49080, NM(2539), SITE(74437)); if (t109920.none()) goto L109918; get(t109920, NM(156), SITE(74438)); }); L109918: t109919; }); });
if (truthy(l_49081)) {
{

if (truthy(({ const Value t109922 = f7711(x_49071, z_49072, l_49081, P14_49075); !truthy(t109922) ? t109922 : Value(!truthy(f7711(x02_49073, z0_49074, l_49081, P14_49075))); }))) {
return g_49080;
}
}
}
}
}
for (Walk t109923(get(get(self, NM(1370), SITE(74439)), NM(156), SITE(74440))); t109923.next();) { Value g_49088 = t109923.now();
{
Value b_49089 = get(g_49088, NM(204), SITE(74441));
if ((!truthy(b_49089) || (less(({ const Value t109924[] = {get(g_49088, NM(141), SITE(74442))}; call(G.abs7_975, undefined, t109924, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_49088, NM(819), SITE(74443)))))) {
continue;
}
Value n3_49091 = f7713(x_49071, z_49072, P14_49075, b_49089);
if ((less(n3_49091, Value(0.3), 0) && less(n3_49091, Value((num(f7713(x02_49073, z0_49074, P14_49075, b_49089)) - 0.0001)), 0))) {
return g_49088;
}
}
}
for (Walk t109925(get(get(self, NM(1370), SITE(74444)), NM(156), SITE(74445))); t109925.next();) { Value g_49096 = t109925.now();
if (truthy(({ const Value t109936 = f7710(g_49096, x_49071, z_49072, P14_49075); !truthy(t109936) ? t109936 : ({ const bool t109935 = !truthy(f7710(g_49096, x02_49073, z0_49074, P14_49075)); t109935 ? Value(t109935) : ({ const Value t109934 = ({ const Value t109926 = get(g_49096, NM(896), SITE(74446)); truthy(t109926) ? t109926 : Value(less(get(g_49096, NM(93), SITE(74447)), Value(0.0), 0)); }); !truthy(t109934) ? t109934 : Value(({ Value t109933 = ({ const Value t109927[] = {Value(({ Value t109928 = add(x_49071, P14_49075); (num(t109928) - num(get(g_49096, NM(81), SITE(74448)))); })), Value((({ double t109929 = (30.0 - num(z_49072)); (t109929 - num(get(g_49096, NM(820), SITE(74449)))); }) * 2.0))}; call(G.hypot5_976, undefined, t109927, uint32_t(2)); }); less(t109933, ({ const Value t109930[] = {Value(({ Value t109931 = add(x02_49073, P14_49075); (num(t109931) - num(get(g_49096, NM(81), SITE(74450)))); })), Value((({ double t109932 = (30.0 - num(z0_49074)); (t109932 - num(get(g_49096, NM(820), SITE(74451)))); }) * 2.0))}; call(G.hypot5_976, undefined, t109930, uint32_t(2)); }), 0); })); }); }); }))) {
return g_49096;
}
}
return null;
}
// box 34657
Value w7747(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value line8_49189 = c.fn->held_()[4]; const Value x_49186 = c.fn->held_()[5]; const Value d_49191 = c.fn->held_()[6]; const Value y_49187 = c.fn->held_()[7];  Value u_49196 = c[0]; Value v_49197 = c[1]; Value w_49198 = c[2]; Value h4_49199 = c[3]; Value col_49200 = c[4]; Value t110200 = c[5]; if (t110200.undef()) t110200 = Value(true); Value ink_49201 = t110200; 
(void)({ const Value t110201 = c2_49190; invoke(t110201, NM(132), SITE(74657), nullptr, uint32_t(0)); });
(void)({ const Value t110202 = c2_49190; ({ const Value t110203[] = {({ const Value t110204[] = {f7745(u_49196, x_49186, m3_49188, d_49191), f7745(add(u_49196, w_49198), x_49186, m3_49188, d_49191)}; call(G.min8_973, undefined, t110204, uint32_t(2)); }), Value(f7746(add(v_49197, h4_49199), y_49187, m3_49188)), Value((num(({ const Value t110205[] = {w_49198}; call(G.abs7_975, undefined, t110205, uint32_t(1)); })) * num(m3_49188))), Value((num(h4_49199) * num(m3_49188)))}; invoke(t110202, NM(227), SITE(74658), t110203, uint32_t(4)); }); });
(void)({ const Value t110206 = col_49200; set(c2_49190, NM(49), t110206, SITE(74659)); t110206; });
(void)({ const Value t110207 = c2_49190; invoke(t110207, NM(134), SITE(74660), nullptr, uint32_t(0)); });
if (truthy(ink_49201)) {
{
(void)({ const Value t110208 = line8_49189; set(c2_49190, NM(131), t110208, SITE(74661)); t110208; });
(void)({ const double t110209 = 0.8; set(c2_49190, NM(135), Value(t110209), SITE(74662)); t110209; });
(void)({ const Value t110210 = c2_49190; invoke(t110210, NM(136), SITE(74663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pieces 35201
Value w7825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49782 = c[0]; 
return ({ const Value t111139 = get(self, NM(156), SITE(75230)); ({ const Value t111140[] = {Value(function(w7826, "", 1, {K_49782}, 2))}; invoke(t111139, NM(41), SITE(75231), t111140, uint32_t(1)); }); });
}
// soft 36638
Value w7884(const Call& c) { (void)c;     Value v_50080 = c[0]; 
(void)(v_50080 = (less(v_50080, Value(0.0), 0) ? Value(0.0) : (less(v_50080, Value(1.0), 1) ? Value(1.0) : v_50080)));
return Value(({ double t111992 = ({ Value t111991 = v_50080; (num(t111991) * num(v_50080)); }); (t111992 * (3.0 - (2.0 * num(v_50080)))); }));
}
// VISOR 41123
Value w7952(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112599 = G.visor_1110; if (t112599.none()) { t112599 = ({ const Value t112600[] = {TX(6413)}; call(G.make3_1103, undefined, t112600, uint32_t(1)); }); G.visor_1110 = t112599; } t112599; });
}
// function 43205
Value w8017(const Call& c) { (void)c;     Value i_50630 = c[0]; 
return Value((equal(get(i_50630, NM(9), SITE(76610)), TX(17)) || (equal(get(i_50630, NM(9), SITE(76611)), TX(18)) && ({ Value t113083 = get(i_50630, NM(72), SITE(76612)); !equal(t113083, ({ 0.0; undefined; })); }))));
}
// lights3 43320
Value f8050(Value a2_50772, Value b_50773, double m3_50774, Value N8_50730) { 
return ({ const Value t113400 = get(N8_50730, NM(26), SITE(76801)); ({ const Value t113401[] = {Value(function(w8051, "", 1, {a2_50772, Value(m3_50774), b_50773}, 2))}; invoke(t113400, NM(8), SITE(76802), t113401, uint32_t(1)); }); });
}
// at11 46933
Value w8282(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52252 = c.fn->held_()[0]; const Value y_52253 = c.fn->held_()[1];  Value X_52277 = c[0]; 
return add(({ const Value t116639 = K_52252; ({ const Value t116640[] = {({ const Value t116641 = self; ({ const Value t116642[] = {K_52252, add(get(y_52253, NM(76), SITE(78801)), X_52277), get(y_52253, NM(74), SITE(78802))}; invoke(t116641, NM(336), SITE(78803), t116642, uint32_t(3)); }); }), get(y_52253, NM(74), SITE(78804))}; invoke(t116639, NM(261), SITE(78805), t116640, uint32_t(2)); }); }), Value(1.0));
}
// function 48473
Value w8402(const Call& c) { (void)c;     Value r_53447 = c[0]; 
return element(r_53447, 0.0);
}
// function 48983
Value w8428(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_53524 = c.fn->held_()[0];  Value p_53525 = c[0]; 
return ({ Obj* t119248 = object(2); copyInto(t119248, p_53525); t119248->put(NM(293), add(view10_53524, ({ const Value t119249[] = {Value((num(get(p_53525, NM(293), SITE(80810))) - num(view10_53524)))}; call(G.squeeze_1362, undefined, t119249, uint32_t(1)); }))); Value{t119248}; });
}
// function 54264
Value w8546(const Call& c) { Globals& G = *now_; (void)c;   const Value d_54269 = c.fn->held_()[0]; const Value i_54254 = c.fn->held_()[1]; const double deep4_54274 = num(c.fn->held_()[2]); const double h4_54263 = num(c.fn->held_()[3]);  const Value t121060 = listOf(c[0]); Value x_54286 = element(t121060, 0.0); Value y_54287 = element(t121060, 1.0); Value e_54288 = c[1]; 
return listed({add(x_54286, Value(({ double t121062 = (num(d_54269) * 4.0); (t121062 * (num(({ const Value t121061[] = {get(i_54254, NM(72), SITE(81942)), e_54288, add(d_54269, Value(11.0))}; call(G.hash_29, undefined, t121061, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_54287) - ((deep4_54274 * (0.25 + (0.9 * num(({ const Value t121063[] = {get(i_54254, NM(72), SITE(81943)), e_54288, add(d_54269, Value(12.0))}; call(G.hash_29, undefined, t121063, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_54287))) / h4_54263)))), Jmin(num(y_54287), (-20.0))))});
}
// terrace2 54667
Value w8580(const Call& c) { Globals& G = *now_; (void)c;     Value K_54538 = c[0]; Value l_54539 = c[1]; Value T4_54540 = c[2]; 
for (Walk t121721(l_54539); t121721.next();) { Value p_54541 = t121721.now();
{
Value h4_54542 = Value(function(w8581, "h4", 1, {T4_54540, p_54541}, 2)); Value P14_54543 = f89(K_54538, made(SHAPE(29), {get(p_54541, NM(0), SITE(82378)), add(get(p_54541, NM(33), SITE(82379)), Value(1.0)), get(T4_54540, NM(191), SITE(82380)), ({ const Value t121722[] = {K_54538, get(T4_54540, NM(74), SITE(82381))}; call(G.matAt2_1465, undefined, t121722, uint32_t(2)); }), get(T4_54540, NM(196), SITE(82382)), h4_54542}), undefined);
if (less(f8581(Value(1.0), T4_54540, p_54541), Value(0.17), 0)) {
{
{ double e_54546 = 0.0;
for (; (e_54546 < 3.0); (e_54546 = (e_54546 + 1.0))) {
(void)({ const Value t121724 = P14_54543; ({ const Value t121725[] = {Value(((-4.0) + (e_54546 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f8581(Value((20.0 + e_54546)), T4_54540, p_54541))))), (less(f8581(Value(2.0), T4_54540, p_54541), Value(0.7), 0) ? TX(90) : TX(70)), Value(double(i32(num(({ double t121726 = e_54546; add(Value(t121726), get(p_54541, NM(78), SITE(82383))); }))) & i32(7.0)))}; invoke(t121724, NM(221), SITE(82384), t121725, uint32_t(5)); }); });
} }
continue;
}
}
double w_54544 = (9.5 + (4.5 * num(f8581(Value(3.0), T4_54540, p_54541))));
(void)({ double t121731 = ({ Value t121727 = get(p_54541, NM(0), SITE(82385)); (num(t121727) - ((w_54544 / 2.0) * num(get(T4_54540, NM(191), SITE(82386))))); }); Value t121732 = add(get(p_54541, NM(33), SITE(82387)), Value(1.0)); Value t121733 = get(T4_54540, NM(191), SITE(82388)); f194(K_54538, Value(t121731), t121732, t121733, made(SHAPE(1123), {Value(w_54544), Value((1.0 + double(i32((num(f8581(Value(4.0), T4_54540, p_54541)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t121729 = ({ double t121728 = (num(get(T4_54540, NM(192), SITE(82389))) * 13.0); (t121728 + (num(get(p_54541, NM(78), SITE(82390))) * 5.0)); }); add(Value(t121729), get(T4_54540, NM(74), SITE(82391))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f8581(Value(5.0), T4_54540, p_54541), Value(0.74), 0)), ({ const Value t121730[] = {K_54538, get(T4_54540, NM(74), SITE(82392))}; call(G.matAt2_1465, undefined, t121730, uint32_t(2)); }), get(T4_54540, NM(196), SITE(82393))})); });
if (less(f8581(Value(6.0), T4_54540, p_54541), Value(0.4), 0)) {
(void)({ const Value t121734 = P14_54543; ({ const Value t121735[] = {Value(((w_54544 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f8581(Value(7.0), T4_54540, p_54541))))), TX(90), Value(double(i32(num(get(p_54541, NM(78), SITE(82394)))) & i32(7.0)))}; invoke(t121734, NM(221), SITE(82395), t121735, uint32_t(5)); }); });
}
}
}
return undefined;
}
// passdogs 56013
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value K_55222 = c[0]; Value q2_55223 = c[1]; Value T4_55224 = c[2]; 
if (!truthy(({ const Value t123194[] = {K_55222}; call(G.out3_1533, undefined, t123194, uint32_t(1)); }))) {
return undefined;
}
Value g_55225 = ({ const Value t123195[] = {K_55222, Value(24.0), Value(0.9), Value((num(({ const Value t123196 = T4_55224; ({ const Value t123197[] = {Value(1.0)}; invoke(t123196, NM(97), SITE(83297), t123197, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123195, uint32_t(4)); });
(void)({ const Value t123198[] = {K_55222, q2_55223, get(g_55225, NM(0), SITE(83298)), made(SHAPE(1456), {Value((num(get(g_55225, NM(1204), SITE(83299))) * 4.4)), get(g_55225, NM(85), SITE(83300)), Value(2.0), TX(1673), TX(1976), TX(1976)})}; call(G.one3_1536, undefined, t123198, uint32_t(4)); });
for (Walk t123199(listed({Value(1.6), Value(3.0)})); t123199.next();) { Value e_55226 = t123199.now();
{
(void)({ const Value t123200 = K_55222; ({ const Value t123201[] = {TX(495), ({ Value t123203 = ({ Value t123202 = get(q2_55223, NM(81), SITE(83301)); add(t123202, get(g_55225, NM(0), SITE(83302))); }); add(t123203, Value((num(get(g_55225, NM(85), SITE(83303))) * num(e_55226)))); }), get(q2_55223, NM(74), SITE(83304)), made(SHAPE(1181), {get(g_55225, NM(85), SITE(83305)), add(Value((num(get(g_55225, NM(1204), SITE(83306))) * 3.0)), e_55226), (less(e_55226, Value(2.0), 1) ? TX(6605) : TX(6606)), Value(1.35), Value((num(get(K_55222, NM(94), SITE(83307))) * 4.0))})}; invoke(t123200, NM(914), SITE(83308), t123201, uint32_t(4)); }); });
}
}
return undefined;
}
// firs 56146
Value w8759(const Call& c) { (void)c;     Value r_55319 = c[0]; Value d_55320 = c[1]; Value H5_55321 = c[2]; 
return (less(H5_55321, Value(1650.0), 1) ? (less(r_55319, Value(0.42), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_55319, Value(0.6), 0) ? listed({TX(90), Value(7.0), Value(14.0)}) : (less(r_55319, Value(0.8), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)})))) : (less(r_55319, Value(0.6), 0) ? listed({TX(90), Value(12.0), Value(26.0)}) : (less(r_55319, Value(0.8), 0) ? listed({TX(1629), Value(12.0), Value(24.0)}) : (less(r_55319, Value(0.87), 0) ? listed({TX(70), Value(8.0), Value(15.0)}) : (less(r_55319, Value(0.92), 0) ? listed({TX(77), Value(1.2), Value(3.0)}) : listed({TX(95), Value(0.8), Value(2.4)}))))));
}
// species 56207
Value w8762(const Call& c) { (void)c;     Value r_55324 = c[0]; Value d_55325 = c[1]; Value H5_55326 = c[2]; 
return (less(r_55324, Value(0.45), 0) ? listed({TX(90), Value(12.0), Value(24.0)}) : (less(r_55324, Value(0.58), 0) ? listed({TX(1629), Value(12.0), Value(22.0)}) : (less(r_55324, Value(0.86), 0) ? listed({TX(70), Value(8.0), Value(15.0)}) : listed({TX(77), Value(1.2), Value(3.0)}))));
}
// P22 56523
Value w8779(const Call& c) { (void)c;     Value t_55381 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_55381 : ({ const Value t123589[] = {t_55381}; construct(global(NM(342), SITE(83548)), t123589, uint32_t(1)); }));
}
// creosote 56757
Value w8818(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123863[] = {Value(6.0), G.creosote_1586}; call(G.set3_1574, undefined, t123863, uint32_t(2)); });
}
// wood4 57288
Value f8846(Value q2_55674, Value T4_55667) { 
return ({ const Value t124228 = T4_55667; ({ const Value t124229[] = {({ Value t124230 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t124230, double(i32((num(q2_55674) * 4.0)) | i32(0.0))); })}; invoke(t124228, NM(197), SITE(83889), t124229, uint32_t(1)); }); });
}
// planes 57442
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value K_55760 = c[0]; Value i_55761 = c[1]; Value T4_55762 = c[2]; 
const Value t124486 = T4_55762; needObject(t124486); Value r_55763 = get(t124486, NM(97), SITE(84047)); double n3_55764 = 6.0; Value white2_55765 = ({ const Value t124487 = T4_55762; ({ const Value t124488[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t124487, NM(197), SITE(84048), t124488, uint32_t(1)); }); });
(void)({ const double t124489 = 0.8; set(get(K_55760, NM(99), SITE(84049)), NM(135), Value(t124489), SITE(84050)); t124489; });
{ double j_55766 = 0.0;
for (; (j_55766 < n3_55764); (j_55766 = (j_55766 + 1.0))) {
{
Value P14_55767 = ({ const Value t124491[] = {K_55760, ({ Value t124495 = ({ Value t124493 = get(T4_55762, NM(76), SITE(84051)); add(t124493, Value(({ double t124492 = ((j_55766 - (n3_55764 / 2.0)) * 52.0); (t124492 * num(get(T4_55762, NM(191), SITE(84052)))); }))); }); add(t124495, Value((6.0 * num(({ const Value t124494[] = {Value(j_55766)}; call(r_55763, undefined, t124494, uint32_t(1)); }))))); }), ({ Value t124497 = get(T4_55762, NM(33), SITE(84053)); add(t124497, Value(({ double t124496 = (double(i32(j_55766) & i32(1.0)) * 1.6); (t124496 * num(get(T4_55762, NM(191), SITE(84054)))); }))); }), Value(({ Value t124498 = get(T4_55762, NM(191), SITE(84055)); (num(t124498) * (truthy(double(i32(j_55766) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_55762, NM(195), SITE(84056))}; call(G.pen3_1569, undefined, t124491, uint32_t(5)); }); double big3_55768 = (less(({ const Value t124499[] = {Value((20.0 + j_55766))}; call(r_55763, undefined, t124499, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t124500 = P14_55767; ({ const Value t124501[] = {listed({listed({f8852((-3.0), 0.0, big3_55768), f8852((-3.0), 2.2, big3_55768)}), listed({f8852(3.0, 0.0, big3_55768), f8852(3.0, 2.2, big3_55768)}), listed({f8852(14.0, 0.0, big3_55768), f8852(14.0, 2.2, big3_55768)})}), get(T4_55762, NM(195), SITE(84057)), Value(0.9)}; invoke(t124500, NM(205), SITE(84058), t124501, uint32_t(3)); }); });
(void)({ const Value t124502 = P14_55767; ({ const Value t124503[] = {listed({f8852((-19.0), 5.6, big3_55768), f8852((-24.0), 13.0, big3_55768), f8852((-20.4), 13.0, big3_55768), f8852((-14.0), 6.0, big3_55768)}), ({ const Value t124504 = T4_55762; ({ const Value t124505[] = {({ Value t124507 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t124507, double(i32((num(({ const Value t124506[] = {Value((30.0 + j_55766))}; call(r_55763, undefined, t124506, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t124504, NM(197), SITE(84059), t124505, uint32_t(1)); }); })}; invoke(t124502, NM(203), SITE(84060), t124503, uint32_t(2)); }); });
(void)({ const Value t124508 = P14_55767; ({ const Value t124509[] = {listed({f8852((-21.0), 5.4, big3_55768), f8852((-15.0), 6.0, big3_55768), f8852(15.0, 6.0, big3_55768), f8852(18.4, 4.8, big3_55768), f8852(19.6, 3.6, big3_55768), f8852(17.0, 2.4, big3_55768), f8852((-9.0), 2.2, big3_55768)}), white2_55765}; invoke(t124508, NM(203), SITE(84061), t124509, uint32_t(2)); }); });
(void)({ const Value t124510 = P14_55767; ({ const Value t124511[] = {listed({f8852((-20.0), 5.2, big3_55768), f8852((-25.0), 6.2, big3_55768), f8852((-23.0), 6.4, big3_55768), f8852((-15.0), 5.4, big3_55768)}), white2_55765}; invoke(t124510, NM(203), SITE(84062), t124511, uint32_t(2)); }); });
(void)({ const Value t124512 = P14_55767; ({ const Value t124513[] = {listed({f8852(4.0, 3.0, big3_55768), f8852((-7.0), 2.4, big3_55768), f8852((-9.6), 2.5, big3_55768), f8852((-2.0), 3.2, big3_55768)}), ({ const Value t124514 = T4_55762; ({ const Value t124515[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t124514, NM(197), SITE(84063), t124515, uint32_t(1)); }); })}; invoke(t124512, NM(203), SITE(84064), t124513, uint32_t(2)); }); });
(void)({ const Value t124516 = P14_55767; ({ const Value t124517[] = {Value(((-1.4) * big3_55768)), Value((1.1 * big3_55768)), Value((3.4 * big3_55768)), Value((1.3 * big3_55768)), ({ const Value t124518 = T4_55762; ({ const Value t124519[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t124518, NM(197), SITE(84065), t124519, uint32_t(1)); }); })}; invoke(t124516, NM(204), SITE(84066), t124517, uint32_t(5)); }); });
if (less(get(T4_55762, NM(191), SITE(84067)), Value(0.8), 1)) {
{
(void)({ Value t124523 = get(K_55760, NM(99), SITE(84069)); ({ const Value t124522 = ({ const Value t124520 = K_55760; ({ const Value t124521[] = {G.BLACK7_1564, Value(0.34)}; invoke(t124520, NM(188), SITE(84068), t124521, uint32_t(2)); }); }); set(t124523, NM(49), t124522, SITE(84070)); t124522; }); });
{ double e_55772 = (-10.0);
for (; (e_55772 < 14.0); (void)(e_55772 = (e_55772 + 1.7))) {
(void)({ const Value t124525 = get(K_55760, NM(99), SITE(84071)); ({ const Value t124526[] = {({ const Value t124527 = P14_55767; ({ const Value t124528[] = {Value((e_55772 * big3_55768))}; invoke(t124527, NM(76), SITE(84072), t124528, uint32_t(1)); }); }), ({ const Value t124529 = P14_55767; ({ const Value t124530[] = {Value((4.8 * big3_55768))}; invoke(t124529, NM(198), SITE(84073), t124530, uint32_t(1)); }); }), Value((0.8 * num(get(P14_55767, NM(191), SITE(84074))))), Value((0.7 * num(get(P14_55767, NM(191), SITE(84075)))))}; invoke(t124525, NM(235), SITE(84076), t124526, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// function 58341
Value w8948(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_56294 = c.fn->held_()[0]; const Value b_56295 = c.fn->held_()[1];  Value doy_56296 = c[0]; 
double on13_56297 = ({ Value t126237 = ({ const Value t126235[] = {doy_56296, Value(254.0), Value(272.0)}; call(G.ease_28, undefined, t126235, uint32_t(3)); }); (num(t126237) * (1.0 - num(({ const Value t126236[] = {doy_56296, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t126236, uint32_t(3)); })))); }); Value off3_56298 = ({ Value t126240 = ({ const Value t126238[] = {doy_56296, Value(292.0), Value(308.0)}; call(G.ease_28, undefined, t126238, uint32_t(3)); }); add(t126240, Value((1.0 - num(({ const Value t126239[] = {doy_56296, Value(120.0), Value(150.0)}; call(G.ease_28, undefined, t126239, uint32_t(3)); }))))); }); Value dry6_56299 = ({ const Value t126241 = a2_56294; ({ const Value t126242[] = {Value(function(w8949, "", 2, {}, 2))}; invoke(t126241, NM(41), SITE(85230), t126242, uint32_t(1)); }); });
return ({ const Value t126243 = a2_56294; ({ const Value t126244[] = {Value(function(w8950, "", 2, {dry6_56299, off3_56298, b_56295, Value(on13_56297)}, 2))}; invoke(t126243, NM(41), SITE(85231), t126244, uint32_t(1)); }); });
}
// function 58771
Value w8991(const Call& c) { Globals& G = *now_; (void)c;   const Value l_56482 = c.fn->held_()[0]; const Value q2_56483 = c.fn->held_()[1]; const Value w_56484 = c.fn->held_()[2];  Value K2_56486 = c[0]; Value P15_56487 = c[1]; 
return ({ const Value t126459[] = {K2_56486, P15_56487, l_56482, ({ const Value t126460[] = {K2_56486, q2_56483}; call(G.hue_1652, undefined, t126460, uint32_t(2)); }), w_56484}; call(G.lightLine_1653, undefined, t126459, uint32_t(5)); });
}
// boneyard 61177
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value K_57364 = c[0]; Value i_57365 = c[1]; Value T4_57366 = c[2]; 
Value P14_57367 = ({ const Value t128573[] = {K_57364, T4_57366, made(SHAPE(1148), {({ const Value t128574 = K_57364; ({ const Value t128575[] = {Value(0.9), get(T4_57366, NM(191), SITE(86610))}; invoke(t128574, NM(349), SITE(86611), t128575, uint32_t(2)); }); }), Value((less(({ const Value t128576 = T4_57366; ({ const Value t128577[] = {Value(1.0)}; invoke(t128576, NM(97), SITE(86612), t128577, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128573, uint32_t(3)); }); Value C3_57368 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_57369 = 2.0;
for (; (q2_57369 >= 0.0); (q2_57369 = (q2_57369 - 1.0))) {
{ double e_57370 = 0.0;
for (; (e_57370 < 4.0); (e_57370 = (e_57370 + 1.0))) {
{
Value s2_57371 = ({ Value t128581 = ({ Value t128580 = get(i_57365, NM(72), SITE(86613)); add(t128580, Value((e_57370 * 3.0))); }); add(t128581, Value((q2_57369 * 7.0))); }); Value len_57372 = ({ Value t128582 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t128582, double(i32(double(i32(num(s2_57371)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t128583[] = {P14_57367, Value(({ double t128586 = ({ double t128584 = ((-118.0) + (e_57370 * 58.0)); (t128584 + (q2_57369 * 15.0)); }); (t128586 + (8.0 * num(({ const Value t128585[] = {s2_57371, Value(1.0)}; call(G.hash_29, undefined, t128585, uint32_t(2)); })))); })), Value(((q2_57369 * 5.4) - 1.0)), len_57372, element(C3_57368, Jmod(num(s2_57371), 7.0)), s2_57371, made(SHAPE(1499), {Value(true)})}; call(G.liner_1731, undefined, t128583, uint32_t(7)); });
}
} }
} }
(void)({ const Value t128587[] = {K_57364, i_57365, Value((num(get(i_57365, NM(74), SITE(86614))) - 1.0)), listed({listed({Value((-24.0)), TX(1267), TX(6115)})})}; call(G.cars2_1724, undefined, t128587, uint32_t(4)); });
return undefined;
}
// W6 61302
double f9182(double u_57449) { 
return (110.0 + (420.0 * Jpow(u_57449, 0.7)));
}
// bananas 66750
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60470 = c[0]; 
const Value t136410 = S37_60470; needObject(t136410); Value P14_60471 = get(t136410, NM(601), SITE(91436)); Value mat5_60472 = get(t136410, NM(197), SITE(91437));
(void)({ const Value t136411 = P14_60471; ({ const Value t136412[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_60470, NM(583), SITE(91438)), Value((num(get(S37_60470, NM(781), SITE(91439))) * 1.2))}; invoke(t136411, NM(205), SITE(91440), t136412, uint32_t(3)); }); });
(void)({ const Value t136413 = S37_60470; ({ const Value t136414[] = {Value(function(w9770, "", 0, {P14_60471, S37_60470, mat5_60472}, 2))}; invoke(t136413, NM(1003), SITE(91441), t136414, uint32_t(1)); }); });
(void)({ const Value t136415[] = {S37_60470, Value(0.4)}; call(G.seller_1893, undefined, t136415, uint32_t(2)); });
(void)({ const Value t136416[] = {S37_60470, listed({Value(2.4)})}; call(G.buyers_1894, undefined, t136416, uint32_t(2)); });
return undefined;
}
// glow 69237
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value K_61721 = c[0]; Value q2_61722 = c[1]; Value T4_61723 = c[2]; 
const Value t139950 = K_61721; needObject(t139950); Value c2_61724 = get(t139950, NM(99), SITE(93653)); Value css11_61725 = get(t139950, NM(188), SITE(93654)); Value L2_61726 = get(t139950, NM(190), SITE(93655)); Value time_61727 = get(t139950, NM(94), SITE(93656));
if (less(get(get(K_61721, NM(91), SITE(93657)), NM(69), SITE(93658)), Value(0.3), 1)) {
return undefined;
}
{ double j_61728 = 0.0;
for (; (j_61728 < 26.0); (j_61728 = (j_61728 + 1.0))) {
{
double p_61729 = Jpow(Jmax(0.0, std::sin(({ double t139955 = ({ double t139952 = (num(time_61727) * 1.9); (t139952 + (truthy(Jmod(j_61728, 5.0)) ? 0.0 : 1.6)); }); (t139955 + (0.3 * num(({ const Value t139953 = T4_61723; ({ const Value t139954[] = {Value((60.0 + j_61728))}; invoke(t139953, NM(97), SITE(93659), t139954, uint32_t(1)); }); })))); }))), 3.0);
if ((p_61729 < 0.05)) {
continue;
}
const Value t139963 = listOf(({ const Value t139956 = T4_61723; ({ const Value t139957[] = {({ Value t139962 = ({ Value t139960 = get(q2_61722, NM(81), SITE(93660)); add(t139960, Value(((num(({ const Value t139958 = T4_61723; ({ const Value t139959[] = {Value((3.0 + j_61728))}; invoke(t139958, NM(97), SITE(93661), t139959, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t139962, Value((0.8 * std::sin(({ double t139961 = (num(time_61727) * 0.3); (t139961 + j_61728); }))))); })}; invoke(t139956, NM(6), SITE(93662), t139957, uint32_t(1)); }); })); Value x_61730 = element(t139963, 0.0); Value y_61731 = element(t139963, 1.0); double h4_61732 = ({ double t139968 = ({ double t139966 = (0.6 + (5.5 * num(({ const Value t139964 = T4_61723; ({ const Value t139965[] = {Value((30.0 + j_61728))}; invoke(t139964, NM(97), SITE(93663), t139965, uint32_t(1)); }); })))); (t139966 * num(get(T4_61723, NM(191), SITE(93664)))); }); (t139968 + (std::sin(({ double t139967 = (num(time_61727) * 0.5); (t139967 + (j_61728 * 2.0)); })) * 2.0)); });
(void)({ const Value t139970 = ({ const Value t139969[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_61729) * num(get(L2_61726, NM(179), SITE(93665)))))}; call(css11_61725, undefined, t139969, uint32_t(2)); }); set(c2_61724, NM(49), t139970, SITE(93666)); t139970; });
(void)({ const Value t139971 = c2_61724; invoke(t139971, NM(132), SITE(93667), nullptr, uint32_t(0)); });
(void)({ const Value t139972 = c2_61724; ({ const Value t139973[] = {x_61730, Value((num(y_61731) - h4_61732)), Value(2.8), Value(0.0), Value(G.TAU36_1905)}; invoke(t139972, NM(146), SITE(93668), t139973, uint32_t(5)); }); });
(void)({ const Value t139974 = c2_61724; invoke(t139974, NM(134), SITE(93669), nullptr, uint32_t(0)); });
(void)({ const Value t139976 = ({ const Value t139975[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_61729) * num(get(L2_61726, NM(179), SITE(93670)))))}; call(css11_61725, undefined, t139975, uint32_t(2)); }); set(c2_61724, NM(49), t139976, SITE(93671)); t139976; });
(void)({ const Value t139977 = c2_61724; ({ const Value t139978[] = {Value((num(x_61730) - 0.7)), Value(((num(y_61731) - h4_61732) - 0.7)), Value(1.4), Value(1.4)}; invoke(t139977, NM(235), SITE(93672), t139978, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 69903
Value w10014(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62008 = c.fn->held_()[0];  Value j_62011 = c[0]; 
return listed({Value((num(({ Value t140723 = add(j_62011, Value(0.5)); add(t140723, Value((0.3 * (num(({ const Value t140722[] = {sd_62008, Value(2300.0), j_62011}; call(G.hash_29, undefined, t140722, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t140724[] = {sd_62008, Value(2301.0), j_62011}; call(G.hash_29, undefined, t140724, uint32_t(3)); })))))});
}
// palmlorry 71456
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value K_62771 = c[0]; Value q2_62772 = c[1]; Value T4_62773 = c[2]; 
Value P14_62774 = ({ const Value t142994[] = {K_62771, get(T4_62773, NM(0), SITE(95566)), get(T4_62773, NM(33), SITE(95567)), get(T4_62773, NM(191), SITE(95568)), get(T4_62773, NM(196), SITE(95569))}; call(G.pen4_1916, undefined, t142994, uint32_t(5)); }); Value f3_62775 = get(T4_62773, NM(134), SITE(95570));
(void)({ const Value t142995 = K_62771; ({ const Value t142996[] = {made(SHAPE(1623), {TX(1854), get(q2_62772, NM(78), SITE(95571)), get(q2_62772, NM(81), SITE(95572)), Value(1.0), Value(0.0), Value(8.3), ({ Value t142997 = listed({TX(7266), TX(7277), TX(7279)}); element(t142997, Jmod(double(i32(num(get(q2_62772, NM(78), SITE(95573)))) & i32(255.0)), 3.0)); }), TX(7280), Value(0.0), Value(1.0), Value(true)}), get(q2_62772, NM(74), SITE(95574)), ({ const Value t142998[] = {K_62771, q2_62772}; call(G.verge3_2012, undefined, t142998, uint32_t(2)); })}; invoke(t142995, NM(1442), SITE(95575), t142996, uint32_t(3)); }); });

{ double j_62784 = 0.0;
for (; (j_62784 < 2.0); (j_62784 = (j_62784 + 1.0))) {
{ double e_62785 = 0.0;
for (; ({ double t143001 = e_62785; (t143001 < (15.0 - (j_62784 * 3.0))); }); (e_62785 = (e_62785 + 1.0))) {
(void)({ double t143005 = ({ double t143002 = ((-3.9) + (j_62784 * 0.6)); (t143002 + (e_62785 * 0.4)); }); double t143006 = ({ double t143003 = (2.98 + (j_62784 * 0.3)); (t143003 + (0.06 * double(i32(e_62785) & i32(1.0)))); }); f10104(t143005, t143006, ({ double t143004 = e_62785; (t143004 + (j_62784 * 5.0)); }), q2_62772, P14_62774, f3_62775, T4_62773); });
} }
} }
{ double j_62786 = 0.0;
for (; (j_62786 < 2.0); (j_62786 = (j_62786 + 1.0))) {
{ double e_62787 = 0.0;
for (; ({ double t143009 = e_62787; (t143009 < (7.0 - (j_62786 * 2.0))); }); (e_62787 = (e_62787 + 1.0))) {
(void)({ double t143012 = ({ double t143010 = ((-6.7) + (j_62786 * 0.4)); (t143010 + (e_62787 * 0.4)); }); double t143013 = (0.2 + (j_62786 * 0.32)); f10104(t143012, t143013, (({ double t143011 = e_62787; (t143011 + j_62786); }) + 3.0), q2_62772, P14_62774, f3_62775, T4_62773); });
} }
} }
(void)({ const Value t143014 = K_62771; ({ const Value t143015[] = {Value((num(get(q2_62772, NM(81), SITE(95576))) - 5.0)), Value((num(get(q2_62772, NM(74), SITE(95577))) - 0.3)), ({ Obj* t143016 = object(3); copyInto(t143016, ({ const Value t143017 = K_62771; ({ const Value t143018[] = {get(q2_62772, NM(78), SITE(95578))}; invoke(t143017, NM(323), SITE(95579), t143018, uint32_t(1)); }); })); t143016->put(NM(84), TX(940)); t143016->put(NM(85), Value(1.0)); Value{t143016}; })}; invoke(t143014, NM(96), SITE(95580), t143015, uint32_t(3)); }); });
(void)({ const Value t143019 = K_62771; ({ const Value t143020[] = {Value((num(get(q2_62772, NM(81), SITE(95581))) - 7.4)), Value((num(get(q2_62772, NM(74), SITE(95582))) - 0.3)), ({ Obj* t143021 = object(4); copyInto(t143021, ({ const Value t143022 = K_62771; ({ const Value t143023[] = {add(get(q2_62772, NM(78), SITE(95583)), Value(1.0))}; invoke(t143022, NM(323), SITE(95584), t143023, uint32_t(1)); }); })); t143021->put(NM(84), TX(608)); t143021->put(NM(85), Value(1.0)); t143021->put(NM(10), TX(915)); Value{t143021}; })}; invoke(t143019, NM(96), SITE(95585), t143020, uint32_t(3)); }); });
return undefined;
}
// scooterpark 71473
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value K_62788 = c[0]; Value q2_62789 = c[1]; Value T4_62790 = c[2]; 
{ double j_62792 = 1.0;
for (; (j_62792 >= 0.0); (j_62792 = (j_62792 - 1.0))) {
{ double e_62793 = 0.0;
for (; (e_62793 < 14.0); (e_62793 = (e_62793 + 1.0))) {
if (less(({ const Value t143035 = T4_62790; ({ const Value t143036[] = {Value(({ double t143037 = (20.0 + e_62793); (t143037 + (j_62792 * 20.0)); }))}; invoke(t143035, NM(97), SITE(95590), t143036, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t143042 = listOf(({ const Value t143038[] = {K_62788, ({ Value t143040 = ({ Value t143039 = get(q2_62789, NM(81), SITE(95591)); add(t143039, Value(((e_62793 - 6.0) * 0.86))); }); add(t143040, Value((j_62792 * 0.3))); }), ({ Value t143041 = get(q2_62789, NM(74), SITE(95592)); add(t143041, Value((j_62792 * 1.9))); })}; call(G.foot4_1958, undefined, t143038, uint32_t(3)); })); Value x_62794 = element(t143042, 0.0); Value y_62795 = element(t143042, 1.0); Value m3_62796 = element(t143042, 2.0);
(void)({ const Value t143043[] = {({ const Value t143044[] = {K_62788, x_62794, y_62795, m3_62796, get(T4_62790, NM(196), SITE(95593))}; call(G.pen4_1916, undefined, t143044, uint32_t(5)); }), Value(std::fabs(({ double t143046 = ({ double t143045 = (num(get(q2_62789, NM(78), SITE(95594))) * 3.0); (t143045 + (e_62793 * 5.0)); }); (t143046 + j_62792); }))), get(T4_62790, NM(134), SITE(95595))}; call(G.rear_1972, undefined, t143043, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t143047 = K_62788; ({ const Value t143048[] = {Value((num(get(q2_62789, NM(81), SITE(95596))) - 6.8)), get(q2_62789, NM(74), SITE(95597)), ({ Obj* t143049 = object(5); copyInto(t143049, ({ const Value t143050 = K_62788; ({ const Value t143051[] = {get(q2_62789, NM(78), SITE(95598))}; invoke(t143050, NM(323), SITE(95599), t143051, uint32_t(1)); }); })); t143049->put(NM(102), TX(1197)); t143049->put(NM(85), Value(1.0)); t143049->put(NM(115), Value(1.0)); t143049->put(NM(116), TX(7325)); Value{t143049}; })}; invoke(t143047, NM(96), SITE(95600), t143048, uint32_t(3)); }); });
Value P14_62791 = ({ const Value t143052[] = {K_62788, Value(({ Value t143053 = get(T4_62790, NM(0), SITE(95601)); (num(t143053) - (7.6 * num(get(T4_62790, NM(191), SITE(95602))))); })), get(T4_62790, NM(33), SITE(95603)), get(T4_62790, NM(191), SITE(95604)), get(T4_62790, NM(196), SITE(95605))}; call(G.pen4_1916, undefined, t143052, uint32_t(5)); });
(void)({ const Value t143054 = P14_62791; ({ const Value t143055[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_62790, NM(196), SITE(95606)), Value(1.2)}; invoke(t143054, NM(205), SITE(95607), t143055, uint32_t(3)); }); });
(void)({ const Value t143056 = P14_62791; ({ const Value t143057[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t143058 = T4_62790; ({ const Value t143059[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t143058, NM(134), SITE(95608), t143059, uint32_t(1)); }); })}; invoke(t143056, NM(203), SITE(95609), t143057, uint32_t(2)); }); });
return undefined;
}
// function 71667
Value w10130(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62926 = c.fn->held_()[0]; const double G14_62928 = num(c.fn->held_()[1]);  Value j_62931 = c[0]; 
return listed({Value((num(({ Value t143339 = add(j_62931, Value(0.5)); add(t143339, Value((0.3 * (num(({ const Value t143338[] = {sd_62926, Value(2511.0), j_62931}; call(G.hash_29, undefined, t143338, uint32_t(3)); })) - 0.5)))); })) * G14_62928)), Value((2500.0 + (1300.0 * num(({ const Value t143340[] = {sd_62926, Value(2512.0), j_62931}; call(G.hash_29, undefined, t143340, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t143341[] = {sd_62926, Value(2513.0), j_62931}; call(G.hash_29, undefined, t143341, uint32_t(3)); })))))});
}
// dry 73537
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value d_63834 = c[0]; 
return Value(((0.2 * num(({ const Value t145737[] = {d_63834}; call(G.rainNorth_2079, undefined, t145737, uint32_t(1)); }))) - 0.4));
}
// function 74476
Value w10327(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63924 = c.fn->held_()[0];  Value __63930 = c[0]; Value e_63931 = c[1]; 
return listed({listed({Value((0.95 + (num(e_63931) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_63931) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t145994[] = {get(S37_63924, NM(78), SITE(97304)), e_63931}; call(G.hash_29, undefined, t145994, uint32_t(2)); })))))})});
}
// back 74644
Value w10349(const Call& c) { Globals& G = *now_; (void)c;     Value K_63995 = c[0]; Value z_63996 = c[1]; 
if (!equal(z_63996, Value(95.0))) {
return undefined;
}
(void)({ const Value t146178[] = {K_63995, Value(84.0), Value(6.4), Value(function(w10350, "", 3, {K_63995}, 2))}; call(G.each2_2103, undefined, t146178, uint32_t(4)); });
return undefined;
}
// N3 74841
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64134 = c[0]; Value k_64135 = c[1]; Value X_64136 = c[2]; Value a2_64137 = c[3]; Value b_64138 = c[4]; Value c2_64139 = c[5]; 
return Value(({ double t146558 = ({ double t146556 = (num(({ const Value t146554[] = {sd_64134, k_64135, Value((num(X_64136) / num(a2_64137)))}; call(G.noise_30, undefined, t146554, uint32_t(3)); })) * 0.6); (t146556 + (num(({ const Value t146555[] = {sd_64134, add(k_64135, Value(40.0)), Value((num(X_64136) / num(b_64138)))}; call(G.noise_30, undefined, t146555, uint32_t(3)); })) * 0.27)); }); (t146558 + (num(({ const Value t146557[] = {sd_64134, add(k_64135, Value(80.0)), Value((num(X_64136) / num(c2_64139)))}; call(G.noise_30, undefined, t146557, uint32_t(3)); })) * 0.13)); }));
}
// either 75924
Value w10462(const Call& c) { (void)c;     Value K_64401 = c[0]; Value k_64402 = c[1]; 
return ({ const Value t146927 = element(({ Value t146925 = get(K_64401, NM(344), SITE(97801)); element(t146925, get(K_64401, NM(345), SITE(97802))); }), k_64402); truthy(t146927) ? t146927 : element(({ Value t146926 = get(K_64401, NM(344), SITE(97803)); element(t146926, get(K_64401, NM(347), SITE(97804))); }), k_64402); });
}
// w 76372
Value f10478(double y_64511, double H5_64506) { Globals& G = *now_; 
return ({ const Value t147279[] = {Value(3.4), Value(2.1), Value((y_64511 / H5_64506))}; call(G.mix_26, undefined, t147279, uint32_t(3)); });
}
// rail_ 76943
double f10525(double x_64923) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_64923 + 62.0) * 0.115))))) * (1.0 - ((x_64923 + 62.0) / 150.0))));
}
// shades 77187
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value K_65055 = c[0]; Value q2_65056 = c[1]; Value T4_65057 = c[2]; 
const Value t149133 = T4_65057; needObject(t149133); Value r_65058 = get(t149133, NM(97), SITE(99110)); Value m3_65059 = get(t149133, NM(191), SITE(99111)); Value f3_65060 = get(T4_65057, NM(134), SITE(99112)); Value two6_65061 = ({ Value t149135 = G.SHADE_2149; element(t149135, double(i32((num(({ const Value t149134[] = {Value(1.0)}; call(r_65058, undefined, t149134, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_65062 = ({ const Value t149136[] = {K_65055, T4_65057}; call(G.small5_2154, undefined, t149136, uint32_t(2)); });
{ double j_65064 = 0.0;
for (; (j_65064 < 7.0); (j_65064 = (j_65064 + 1.0))) {
{
double a2_65065 = ((-9.0) + (j_65064 * 3.0)); Value col_65066 = (less(({ const Value t149141[] = {Value(2.0)}; call(r_65058, undefined, t149141, uint32_t(1)); }), Value(0.6), 0) ? two6_65061 : ({ Value t149140 = G.SHADE_2149; element(t149140, Jmod(({ double t149139 = j_65064; (t149139 + double(i32((num(({ const Value t149138[] = {Value(3.0)}; call(r_65058, undefined, t149138, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t149142[] = {Value((10.0 + j_65064))}; call(r_65058, undefined, t149142, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t149143 = T4_65057; ({ const Value t149144[] = {({ const Value t149145 = P14_65062; ({ const Value t149146[] = {Value((a2_65065 + 0.8))}; invoke(t149145, NM(76), SITE(99113), t149146, uint32_t(1)); }); }), get(T4_65057, NM(33), SITE(99114)), Value(1.3)}; invoke(t149143, NM(281), SITE(99115), t149144, uint32_t(3)); }); });
(void)({ const Value t149147[] = {P14_65062, Value((a2_65065 - 0.7)), ({ const Value t149148[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_65060, undefined, t149148, uint32_t(1)); }), Value(true)}; call(G.lounger_2189, undefined, t149147, uint32_t(4)); });
(void)({ const Value t149149[] = {P14_65062, Value((a2_65065 + 1.5)), ({ const Value t149150[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_65060, undefined, t149150, uint32_t(1)); }), Value(less(({ const Value t149151[] = {Value((20.0 + j_65064))}; call(r_65058, undefined, t149151, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2189, undefined, t149149, uint32_t(4)); });
(void)({ const Value t149152[] = {K_65055, P14_65062, Value(a2_65065), Value(2.1), ({ const Value t149153[] = {col_65066}; call(f3_65060, undefined, t149153, uint32_t(1)); })}; call(G.parasol2_2190, undefined, t149152, uint32_t(5)); });
if (less(({ const Value t149154[] = {Value((30.0 + j_65064))}; call(r_65058, undefined, t149154, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t149155 = P14_65062; ({ const Value t149156[] = {Value((a2_65065 + 0.3)), Value(0.92), Value(0.13), ({ const Value t149157[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_65060, undefined, t149157, uint32_t(1)); }), Value(false)}; invoke(t149155, NM(207), SITE(99116), t149156, uint32_t(5)); }); });
(void)({ const Value t149158 = P14_65062; ({ const Value t149159[] = {listed({listed({listed({Value((a2_65065 - 1.4)), Value(0.42)}), listed({Value((a2_65065 - 0.4)), Value(0.46)}), listed({Value((a2_65065 + 0.2)), Value(0.8)})})}), ({ const Value t149160[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_65060, undefined, t149160, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_65059))))}; invoke(t149158, NM(205), SITE(99117), t149159, uint32_t(3)); }); });
(void)({ const Value t149161 = P14_65062; ({ const Value t149162[] = {listed({listed({listed({Value((a2_65065 - 0.7)), Value(0.46)}), listed({Value((a2_65065 - 0.3)), Value(0.48)})})}), ({ const Value t149163[] = {({ Value t149164 = G.SHADE_2149; element(t149164, Jmod(((j_65064 * 2.0) + 1.0), 6.0)); })}; call(f3_65060, undefined, t149163, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_65059))))}; invoke(t149161, NM(205), SITE(99118), t149162, uint32_t(3)); }); });
}
}
}
} }
double n3_65063 = double(i32((3.0 + (num(({ const Value t149165[] = {Value(5.0)}; call(r_65058, undefined, t149165, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_65067 = 0.0;
for (; (j_65067 < n3_65063); (j_65067 = (j_65067 + 1.0))) {
(void)({ const Value t149167[] = {K_65055, Value(({ double t149171 = ({ double t149169 = (num(get(q2_65056, NM(81), SITE(99119))) - 14.0); (t149169 + (30.0 * num(({ const Value t149168[] = {Value((40.0 + j_65067))}; call(r_65058, undefined, t149168, uint32_t(1)); })))); }); (t149171 + std::sin(({ double t149170 = (num(get(K_65055, NM(94), SITE(99120))) * 0.2); (t149170 + j_65067); }))); })), Value((124.0 + (30.0 * num(({ const Value t149172[] = {Value((50.0 + j_65067))}; call(r_65058, undefined, t149172, uint32_t(1)); }))))), Value(j_65067)}; call(G.swimmer_2191, undefined, t149167, uint32_t(4)); });
} }
return undefined;
}
// cattle 77619
Value w10594(const Call& c) { (void)c;     Value K_65426 = c[0]; Value q2_65427 = c[1]; Value T4_65428 = c[2]; 
double n3_65429 = (3.0 + double(i32((num(({ const Value t150133 = T4_65428; ({ const Value t150134[] = {Value(1.0)}; invoke(t150133, NM(97), SITE(99796), t150134, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_65430 = 0.0;
for (; (j_65430 < n3_65429); (j_65430 = (j_65430 + 1.0))) {
{
Value X_65431 = ({ Value t150139 = ({ Value t150136 = get(q2_65427, NM(81), SITE(99797)); add(t150136, Value(((j_65430 - (n3_65429 / 2.0)) * 6.0))); }); add(t150139, Value((3.0 * num(({ const Value t150137 = T4_65428; ({ const Value t150138[] = {Value((30.0 + j_65430))}; invoke(t150137, NM(97), SITE(99798), t150138, uint32_t(1)); }); }))))); }); Value z_65432 = ({ Value t150142 = get(q2_65427, NM(74), SITE(99799)); add(t150142, Value((8.0 * num(({ const Value t150140 = T4_65428; ({ const Value t150141[] = {Value((20.0 + j_65430))}; invoke(t150140, NM(97), SITE(99800), t150141, uint32_t(1)); }); }))))); });
(void)({ const Value t150143 = K_65426; ({ const Value t150144[] = {TX(433), X_65431, z_65432, made(SHAPE(1673), {Value((less(({ const Value t150145 = T4_65428; ({ const Value t150146[] = {Value((4.0 + j_65430))}; invoke(t150145, NM(97), SITE(99801), t150146, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t150147 = (num(get(K_65426, NM(94), SITE(99802))) * 0.16); (t150147 + (j_65430 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t150149 = listed({TX(934), TX(1014), TX(7552), TX(7553)}); element(t150149, double(i32(num(({ Value t150148 = get(q2_65427, NM(78), SITE(99803)); add(t150148, Value(j_65430)); }))) & i32(3.0))); }), ({ Value t150150 = get(K_65426, NM(94), SITE(99804)); add(t150150, Value(j_65430)); })})}; invoke(t150143, NM(914), SITE(99805), t150144, uint32_t(4)); }); });
if (less(({ const Value t150151 = T4_65428; ({ const Value t150152[] = {Value((40.0 + j_65430))}; invoke(t150151, NM(97), SITE(99806), t150152, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150153 = K_65426; ({ const Value t150154[] = {TX(7284), add(X_65431, Value(1.6)), Value((num(z_65432) - 0.5)), made(SHAPE(1474), {Value(1.0), TX(7550)})}; invoke(t150153, NM(914), SITE(99807), t150154, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// quay2 78122
Value w10627(const Call& c) { (void)c;     Value K_65581 = c[0]; Value P14_65582 = c[1]; Value i_65583 = c[2]; Value a2_65584 = c[3]; Value b_65585 = c[4]; Value mat5_65586 = c[5]; 
double d_65587 = ({ Value t150634 = ({ const Value t150628 = get(K_65581, NM(90), SITE(100151)); ({ const Value t150629[] = {get(i_65583, NM(81), SITE(100152))}; invoke(t150628, NM(338), SITE(100153), t150629, uint32_t(1)); }); }); (num(t150634) - num(({ const Value t150630 = global(NM(39), SITE(100154)); ({ Arr* t150631 = array(1); spread(t150631, ({ const Value t150632 = listed({a2_65584, Value(0.0), b_65585}); ({ const Value t150633[] = {Value(function(w10628, "", 1, {K_65581, i_65583}, 2))}; invoke(t150632, NM(41), SITE(100155), t150633, uint32_t(1)); }); })); const Value t150631r = invoke(t150630, NM(251), SITE(100156), t150631->a, uint32_t(t150631->n)); keep(t150631); t150631r; }); }))); });
if ((d_65587 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t150635 = P14_65582; ({ const Value t150636[] = {a2_65584, Value(((-d_65587) - 1.4)), Value((num(b_65585) - num(a2_65584))), Value((d_65587 + 1.4)), ({ const Value t150637[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_65586, undefined, t150637, uint32_t(1)); })}; invoke(t150635, NM(204), SITE(100157), t150636, uint32_t(5)); }); });
(void)({ const Value t150638 = P14_65582; ({ const Value t150639[] = {a2_65584, Value((-0.5)), Value((num(b_65585) - num(a2_65584))), Value(0.5), ({ const Value t150640[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_65586, undefined, t150640, uint32_t(1)); })}; invoke(t150638, NM(204), SITE(100158), t150639, uint32_t(5)); }); });
return Value(d_65587);
}
// function 79427
Value w10712(const Call& c) { (void)c;   const double H5_66192 = num(c.fn->held_()[0]);  Value __66199 = c[0]; Value e_66200 = c[1]; 
return listed({listed({Value((-num(f10709(((num(e_66200) * 5.0) + 5.0), H5_66192)))), Value(((num(e_66200) * 5.0) + 5.0))}), listed({f10709(((num(e_66200) * 5.0) + 5.0), H5_66192), Value(((num(e_66200) * 5.0) + 5.0))})});
}
// function 79690
Value w10737(const Call& c) { (void)c;     Value __66384 = c[0]; Value e_66385 = c[1]; 
return listed({Value(((-46.0) + (num(e_66385) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_66385) * 2.0)))))});
}
// function 79700
Value w10739(const Call& c) { (void)c;     Value __66396 = c[0]; Value e_66397 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_66397) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_66397) * 20.0)))})});
}
// bigdish 79761
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value K_66428 = c[0]; Value i_66429 = c[1]; Value T4_66430 = c[2]; 
Value P14_66431 = ({ const Value t153213[] = {K_66428, T4_66430}; call(G.P04_2217, undefined, t153213, uint32_t(2)); }); const Value t153214 = T4_66430; needObject(t153214); Value mat5_66432 = get(t153214, NM(197), SITE(101468)); Value m3_66433 = get(t153214, NM(191), SITE(101469)); Value w_66434 = ({ const Value t153215[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_66432, undefined, t153215, uint32_t(1)); }); Value g_66435 = ({ const Value t153216[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_66432, undefined, t153216, uint32_t(1)); }); double a2_66436 = (0.5 + (0.24 * std::sin(num(({ double t153217 = (num(get(K_66428, NM(94), SITE(101470))) * 0.01); add(Value(t153217), get(i_66429, NM(72), SITE(101471))); }))))); const Value t153218 = K_66428; needObject(t153218); Value c2_66437 = get(t153218, NM(99), SITE(101472));
(void)({ const Value t153219 = P14_66431; ({ const Value t153220[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t153221[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_66432, undefined, t153221, uint32_t(1)); })}; invoke(t153219, NM(204), SITE(101473), t153220, uint32_t(5)); }); });
(void)({ const Value t153222 = P14_66431; ({ const Value t153223[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t153224[] = {K_66428, Value(0.4)}; call(G.pane3_1915, undefined, t153224, uint32_t(2)); })}; invoke(t153222, NM(204), SITE(101474), t153223, uint32_t(5)); }); });
(void)({ const Value t153225 = P14_66431; ({ const Value t153226[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_66435}; invoke(t153225, NM(203), SITE(101475), t153226, uint32_t(2)); }); });
(void)({ const Value t153227 = c2_66437; invoke(t153227, NM(54), SITE(101476), nullptr, uint32_t(0)); });
(void)({ const Value t153228 = c2_66437; ({ const Value t153229[] = {({ const Value t153230 = P14_66431; ({ const Value t153231[] = {Value(0.0)}; invoke(t153230, NM(76), SITE(101477), t153231, uint32_t(1)); }); }), ({ const Value t153232 = P14_66431; ({ const Value t153233[] = {Value(12.2)}; invoke(t153232, NM(198), SITE(101478), t153233, uint32_t(1)); }); })}; invoke(t153228, NM(153), SITE(101479), t153229, uint32_t(2)); }); });
(void)({ const Value t153234 = c2_66437; ({ const Value t153235[] = {Value((-a2_66436))}; invoke(t153234, NM(526), SITE(101480), t153235, uint32_t(1)); }); });
Value D9_66438 = ({ const Value t153236[] = {K_66428, Value(0.0), Value(0.0), Value((num(m3_66433) * 0.62)), get(T4_66430, NM(195), SITE(101481))}; call(G.pen4_1916, undefined, t153236, uint32_t(5)); });
(void)({ const Value t153237 = D9_66438; ({ const Value t153238[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_66434}; invoke(t153237, NM(456), SITE(101482), t153238, uint32_t(2)); }); });
(void)({ const Value t153239 = D9_66438; ({ const Value t153240[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_66435}; invoke(t153239, NM(456), SITE(101483), t153240, uint32_t(2)); }); });
(void)({ const Value t153241 = D9_66438; ({ const Value t153242[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_66435, Value(1.2)}; invoke(t153241, NM(205), SITE(101484), t153242, uint32_t(3)); }); });
(void)({ const Value t153243 = D9_66438; ({ const Value t153244[] = {Value(0.0), Value(13.0), Value(0.8), w_66434}; invoke(t153243, NM(207), SITE(101485), t153244, uint32_t(4)); }); });
(void)({ const Value t153245 = D9_66438; ({ const Value t153246[] = {({ const Value t153247 = global(NM(126), SITE(101486)); ({ const Value t153248[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10746, "", 2, {}, 2))}; invoke(t153247, NM(127), SITE(101487), t153248, uint32_t(2)); }); }), g_66435, Value(1.0)}; invoke(t153245, NM(205), SITE(101488), t153246, uint32_t(3)); }); });
(void)({ const Value t153249 = c2_66437; invoke(t153249, NM(61), SITE(101489), nullptr, uint32_t(0)); });
(void)({ const Value t153250 = P14_66431; ({ const Value t153251[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_66435, Value(1.0)}; invoke(t153250, NM(205), SITE(101490), t153251, uint32_t(3)); }); });
(void)({ const Value t153252[] = {K_66428, P14_66431, listed({listed({Value(0.0), Value(5.0)})}), G.WARM15_2210, Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t153252, uint32_t(6)); });
return undefined;
}
// tower 82806
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67748 = c[0]; 
for (Walk t156109(listed({Value((-0.7)), Value(0.7)})); t156109.next();) { Value x_67749 = t156109.now();
(void)({ const Value t156110 = B8_67748; ({ const Value t156111[] = {listed({listed({x_67749, Value(0.0)}), listed({Value((num(x_67749) * 0.8)), Value(7.4)})}), G.WHITE17_2377, Value(0.14)}; invoke(t156110, NM(195), SITE(103063), t156111, uint32_t(3)); }); });
}
{ double y_67750 = 0.4;
for (; (y_67750 < 7.2); (void)(y_67750 = (y_67750 + 0.4))) {
(void)({ const Value t156113 = B8_67748; ({ const Value t156114[] = {listed({listed({Value((-0.7)), Value(y_67750)}), listed({Value(0.7), Value(y_67750)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t156113, NM(195), SITE(103064), t156114, uint32_t(3)); }); });
} }
(void)({ const Value t156115 = B8_67748; ({ const Value t156116[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t156115, NM(204), SITE(103065), t156116, uint32_t(5)); }); });
(void)({ const Value t156117 = B8_67748; ({ const Value t156118[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156117, NM(195), SITE(103066), t156118, uint32_t(3)); }); });
(void)({ const Value t156119 = B8_67748; ({ const Value t156120[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156119, NM(195), SITE(103067), t156120, uint32_t(3)); }); });
return undefined;
}
// paint 84000
Value w11135(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_68056 = c.fn->held_()[0]; const Value z_68058 = c.fn->held_()[1]; const double v_68062 = num(c.fn->held_()[2]); const Value name_68055 = c.fn->held_()[3];  Value B8_68063 = c[0]; 
const Value t156795 = B8_68063; needObject(t156795); Value c2_68064 = get(t156795, NM(99), SITE(103572)); double S37_68065 = 20.0; Value P14_68066 = Value(function(w11136, "P14", 1, {B8_68063}, 2));
(void)({ const Value t156796 = c2_68064; invoke(t156796, NM(54), SITE(103573), nullptr, uint32_t(0)); });
(void)({ const Value t156797 = c2_68064; ({ const Value t156798[] = {Value((1.0 / S37_68065)), Value(((-1.0) / S37_68065))}; invoke(t156797, NM(128), SITE(103574), t156798, uint32_t(2)); }); });
(void)({ const Value t156799[] = {made(SHAPE(1720), {c2_68064, Value((S37_68065 * num(z_68058))), Value(0.0), Value(0.0), Value((3.0 + (v_68062 * 2.3))), Value(function(w11137, "PX", 1, {Value(S37_68065)}, 2)), Value(function(w11138, "PY", 1, {Value(S37_68065)}, 2)), made(SHAPE(70), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w11139, "span", 0, {}, 2)), Value(function(w11140, "css", 1, {}, 2)), G.mixc3_2409, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1721), {Value(function(w11141, "height", 0, {}, 2))}), made(SHAPE(1722), {P14_68066, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B8_68063, NM(86), SITE(103575)), Value((1.0 - num(get(B8_68063, NM(86), SITE(103576))))), Value(0.0)})}), made(SHAPE(1723), {Value(function(w11142, "ground", 0, {}, 2)), Value(function(w11143, "a", 0, {}, 2)), Value(function(w11144, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(793), {P14_68066}), Value(0.0), Value((equal(name_68055, TX(1999)) ? (v_68062 * 0.9) : v_68062))}; call(f3_68056, undefined, t156799, uint32_t(5)); });
(void)({ const Value t156800 = c2_68064; invoke(t156800, NM(61), SITE(103577), nullptr, uint32_t(0)); });
return undefined;
}
// lamp5 85197
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68131 = c[0]; Value x_68132 = c[1]; Value y_68133 = c[2]; Value r_68134 = c[3]; Value col_68135 = c[4]; Value a2_68136 = c[5]; 
if (less(a2_68136, Value(0.004), 0)) {
return undefined;
}
Value g_68137 = ({ const Value t156890 = c2_68131; ({ const Value t156891[] = {x_68132, y_68133, Value(0.0), x_68132, y_68133, r_68134}; invoke(t156890, NM(236), SITE(103654), t156891, uint32_t(6)); }); });
(void)({ const Value t156892 = g_68137; ({ const Value t156893[] = {Value(0.0), ({ const Value t156894[] = {col_68135, a2_68136}; call(G.css_1312, undefined, t156894, uint32_t(2)); })}; invoke(t156892, NM(226), SITE(103655), t156893, uint32_t(2)); }); });
(void)({ const Value t156895 = g_68137; ({ const Value t156896[] = {Value(0.35), ({ const Value t156897[] = {col_68135, Value((num(a2_68136) * 0.32))}; call(G.css_1312, undefined, t156897, uint32_t(2)); })}; invoke(t156895, NM(226), SITE(103656), t156896, uint32_t(2)); }); });
(void)({ const Value t156898 = g_68137; ({ const Value t156899[] = {Value(1.0), ({ const Value t156900[] = {col_68135, Value(0.0)}; call(G.css_1312, undefined, t156900, uint32_t(2)); })}; invoke(t156898, NM(226), SITE(103657), t156899, uint32_t(2)); }); });
(void)({ const Value t156901 = g_68137; set(c2_68131, NM(49), t156901, SITE(103658)); t156901; });
(void)({ const Value t156902 = c2_68131; ({ const Value t156903[] = {Value((num(x_68132) - num(r_68134))), Value((num(y_68133) - num(r_68134))), Value((2.0 * num(r_68134))), Value((2.0 * num(r_68134)))}; invoke(t156902, NM(235), SITE(103659), t156903, uint32_t(4)); }); });
return undefined;
}
// shell5 86181
Value f11231(Value x_68399, double w_68400, double H5_68401, Value c2_68390, Value P14_68388, Value wall4_68393, Value mat5_68389) { 
(void)({ const Value t157505 = c2_68390; invoke(t157505, NM(54), SITE(103965), nullptr, uint32_t(0)); });
(void)({ const Value t157506 = c2_68390; invoke(t157506, NM(132), SITE(103966), nullptr, uint32_t(0)); });
(void)({ const Value t157507 = c2_68390; ({ const Value t157508[] = {({ const Value t157509 = P14_68388; ({ const Value t157510[] = {Value(((num(x_68399) - w_68400) - 1.0))}; invoke(t157509, NM(76), SITE(103967), t157510, uint32_t(1)); }); }), ({ const Value t157511 = P14_68388; ({ const Value t157512[] = {Value(H5_68401)}; invoke(t157511, NM(198), SITE(103968), t157512, uint32_t(1)); }); }), Value((((2.0 * w_68400) + 2.0) * num(get(P14_68388, NM(191), SITE(103969))))), Value(((H5_68401 * num(get(P14_68388, NM(191), SITE(103970)))) + 2.0))}; invoke(t157507, NM(227), SITE(103971), t157508, uint32_t(4)); }); });
(void)({ const Value t157513 = c2_68390; invoke(t157513, NM(254), SITE(103972), nullptr, uint32_t(0)); });
(void)({ const Value t157514 = P14_68388; ({ const Value t157515[] = {listed({listed({Value((num(x_68399) - w_68400)), Value(0.0)}), listed({Value((num(x_68399) - w_68400)), Value(4.6), Value((num(x_68399) - (w_68400 * 0.5))), Value(6.2)}), listed({x_68399, Value(7.2), add(x_68399, Value((w_68400 * 0.5))), Value(6.2)}), listed({add(x_68399, Value(w_68400)), Value(4.6), add(x_68399, Value(w_68400)), Value(0.0)})}), wall4_68393}; invoke(t157514, NM(456), SITE(103973), t157515, uint32_t(2)); }); });
(void)({ const Value t157516 = c2_68390; const Value t157518 = get(t157516, NM(151), SITE(103974)); const double t157519 = (num(t157518) * 0.4); set(t157516, NM(151), Value(t157519), SITE(103975)); t157519; });
(void)({ const Value t157520 = P14_68388; ({ const Value t157521[] = {({ const Value t157522 = global(NM(126), SITE(103976)); ({ const Value t157523[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w11232, "", 2, {x_68399, Value(w_68400)}, 2))}; invoke(t157522, NM(127), SITE(103977), t157523, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t157520, NM(205), SITE(103978), t157521, uint32_t(3)); }); });
(void)({ const Value t157524 = c2_68390; const Value t157526 = get(t157524, NM(151), SITE(103979)); const double t157527 = (num(t157526) / 0.4); set(t157524, NM(151), Value(t157527), SITE(103980)); t157527; });
(void)({ const Value t157528 = c2_68390; invoke(t157528, NM(61), SITE(103981), nullptr, uint32_t(0)); });
if ((H5_68401 < 6.4)) {
(void)({ const Value t157529 = P14_68388; ({ const Value t157530[] = {listed({listed({listed({Value((num(x_68399) - (w_68400 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H5_68401 / 7.4), 2.0))))))), Value(H5_68401)}), listed({add(x_68399, Value((w_68400 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H5_68401 / 7.4), 2.0))))))), Value(H5_68401)})})}), ({ const Value t157531[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_68389, undefined, t157531, uint32_t(1)); }), Value(1.6)}; invoke(t157529, NM(205), SITE(103982), t157530, uint32_t(3)); }); });
}
return undefined;
}
// relay 87616
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value K_68983 = c[0]; Value i_68984 = c[1]; Value T4_68985 = c[2]; 
Value P14_68986 = ({ const Value t159278[] = {K_68983, i_68984, T4_68985}; call(G.begin2_2574, undefined, t159278, uint32_t(3)); }); Value mat5_68987 = ({ const Value t159279[] = {K_68983, T4_68985}; call(G.matOf_2591, undefined, t159279, uint32_t(2)); });
(void)({ const Value t159280 = P14_68986; ({ const Value t159281[] = {f3202(P14_68986, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t159280, NM(205), SITE(105005), t159281, uint32_t(3)); }); });
for (Walk t159282(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t159282.next();) { const Value t159283 = listOf(t159282.now()); Value y_68988 = element(t159283, 0.0); Value a2_68989 = element(t159283, 1.0); Value R3_68990 = element(t159283, 2.0);
(void)({ double t159285 = (less(a2_68989, Value(1.0), 0) ? 2.0 : (-2.0)); f3200(K_68983, P14_68986, t159285, y_68988, R3_68990, a2_68989, ({ const Value t159284[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68987, undefined, t159284, uint32_t(1)); }), undefined); });
}
(void)({ const Value t159286[] = {K_68983, P14_68986, Value(0.0), Value(53.0)}; call(G.blinker_2592, undefined, t159286, uint32_t(4)); });
(void)({ const Value t159287 = P14_68986; ({ const Value t159288[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t159289[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_68987, undefined, t159289, uint32_t(1)); })}; invoke(t159287, NM(204), SITE(105006), t159288, uint32_t(5)); }); });
(void)({ const Value t159290 = P14_68986; ({ const Value t159291[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t159292[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_68987, undefined, t159292, uint32_t(1)); })}; invoke(t159290, NM(204), SITE(105007), t159291, uint32_t(5)); }); });
return undefined;
}
// stroll 87743
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_69067 = c[0]; Value q2_69068 = c[1]; Value T4_69069 = c[2]; 
const Value t159457 = q2_69068; needObject(t159457); Value r_69070 = get(t159457, NM(97), SITE(105096)); double v_69071 = 0.95; double half5_69072 = (14.0 + (12.0 * num(({ const Value t159458[] = {Value(2.0)}; call(r_69070, undefined, t159458, uint32_t(1)); })))); const Value t159462 = listOf(({ const Value t159459[] = {({ Value t159461 = get(K_69067, NM(94), SITE(105097)); add(t159461, Value((300.0 * num(({ const Value t159460[] = {Value(1.0)}; call(r_69070, undefined, t159460, uint32_t(1)); }))))); }), Value(v_69071), Value(half5_69072)}; call(G.turn2_2577, undefined, t159459, uint32_t(3)); })); Value u_69073 = element(t159462, 0.0); Value dir_69074 = element(t159462, 1.0); double id_69075 = ((num(get(q2_69068, NM(78), SITE(105098))) * 7.0) + 5.0); Value kind3_69076 = ({ Value t159465 = G.STROLL_2582; element(t159465, std::floor(({ Value t159464 = ({ const Value t159463[] = {Value(3.0)}; call(r_69070, undefined, t159463, uint32_t(1)); }); (num(t159464) * num(lengthOf(G.STROLL_2582, SITE(105099)))); }))); }); double k_69077 = (less(({ const Value t159466[] = {Value(4.0)}; call(r_69070, undefined, t159466, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_69078 = add(get(q2_69068, NM(81), SITE(105100)), u_69073); Value D9_69079 = add(X_69078, Value((num(dir_69074) * (1.15 + (0.25 * std::sin(((num(get(K_69067, NM(94), SITE(105101))) * 0.5) + id_69075))))))); double eat_69080 = (num(({ const Value t159467[] = {Value(std::sin(((num(get(K_69067, NM(94), SITE(105102))) * 0.31) + id_69075))), Value(0.55), Value(0.8)}; call(G.ease_28, undefined, t159467, uint32_t(3)); })) * 0.8); Value P14_69081 = ({ const Value t159468 = element(G.PACE_954, kind3_69076); truthy(t159468) ? t159468 : Value((num(get(element(G.BEASTS_772, kind3_69076), NM(401), SITE(105103))) * 0.85)); }); double m3_69082 = ({ Value t159470 = get(K_69067, NM(154), SITE(105104)); (num(t159470) / num(({ Value t159469 = get(q2_69068, NM(74), SITE(105105)); add(t159469, get(K_69067, NM(249), SITE(105106))); }))); });
(void)({ const Value t159471[] = {K_69067, X_69078, get(q2_69068, NM(74), SITE(105107)), made(SHAPE(1743), {dir_69074, Value(id_69075), ({ const double t159472 = k_69077; truthy(t159472) ? Value(t159472) : ({ 0.0; undefined; }); }), Value(({ double t159474 = (((num(get(K_69067, NM(94), SITE(105108))) * v_69071) / 0.72) * M_PI); (t159474 / ({ const double t159473 = k_69077; truthy(t159473) ? t159473 : 1.0; })); }))})}; call(G.who_2584, undefined, t159471, uint32_t(4)); });
if (less(({ const Value t159475[] = {Value(5.0)}; call(r_69070, undefined, t159475, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t159476[] = {K_69067, Value((num(X_69078) - (num(dir_69074) * 1.1))), add(get(q2_69068, NM(74), SITE(105109)), Value(0.3)), made(SHAPE(1744), {dir_69074, Value((id_69075 + 1.0)), Value(((((num(get(K_69067, NM(94), SITE(105110))) * v_69071) / 0.72) * M_PI) + 1.0))})}; call(G.who_2584, undefined, t159476, uint32_t(4)); });
}
(void)({ double t159478 = (num(get(q2_69068, NM(74), SITE(105111))) - 0.1); f3174(K_69067, D9_69079, t159478, kind3_69076, id_69075, made(SHAPE(1745), {dir_69074, Value(({ double t159477 = ((num(get(K_69067, NM(94), SITE(105112))) * v_69071) / num(P14_69081)); (t159477 * G.TAU49_2562); })), Value(eat_69080)})); });
const Value t159479 = K_69067; needObject(t159479); Value c2_69084 = get(t159479, NM(99), SITE(105113)); Value a2_69085 = listed({({ Value t159482 = ({ const Value t159480 = K_69067; ({ const Value t159481[] = {X_69078, get(q2_69068, NM(74), SITE(105114))}; invoke(t159480, NM(260), SITE(105115), t159481, uint32_t(2)); }); }); add(t159482, Value(((num(dir_69074) * 0.14) * m3_69082))); }), Value(({ Value t159484 = f11337(X_69078, K_69067, q2_69068); (num(t159484) - ((0.86 * m3_69082) * ({ const double t159483 = k_69077; truthy(t159483) ? t159483 : 1.0; }))); }))}); Value b_69086 = listed({({ Value t159487 = ({ const Value t159485 = K_69067; ({ const Value t159486[] = {D9_69079, get(q2_69068, NM(74), SITE(105116))}; invoke(t159485, NM(260), SITE(105117), t159486, uint32_t(2)); }); }); add(t159487, Value(((num(dir_69074) * 0.12) * m3_69082))); }), Value(({ Value t159488 = f11337(D9_69079, K_69067, q2_69068); (num(t159488) - ((num(get(element(G.BEASTS_772, kind3_69076), NM(401), SITE(105118))) * 0.8) * m3_69082)); }))});
(void)({ const Value t159489 = c2_69084; invoke(t159489, NM(132), SITE(105119), nullptr, uint32_t(0)); });
(void)({ const Value t159490 = c2_69084; ({ Arr* t159491 = array(1); spread(t159491, a2_69085); const Value t159491r = invoke(t159490, NM(139), SITE(105120), t159491->a, uint32_t(t159491->n)); keep(t159491); t159491r; }); });
(void)({ const Value t159492 = c2_69084; ({ Arr* t159493 = array(3); t159493->push(Value((num(({ Value t159494 = element(a2_69085, 0.0); add(t159494, element(b_69086, 0.0)); })) / 2.0))); t159493->push(Value((({ Value t159495 = element(a2_69085, 1.0); Jmax(num(t159495), num(element(b_69086, 1.0))); }) + (0.08 * m3_69082)))); spread(t159493, b_69086); const Value t159493r = invoke(t159492, NM(322), SITE(105121), t159493->a, uint32_t(t159493->n)); keep(t159493); t159493r; }); });
(void)({ const Value t159502 = ({ const Value t159496 = K_69067; ({ const Value t159497[] = {({ const Value t159498 = K_69067; ({ const Value t159499[] = {({ const Value t159500 = get(K_69067, NM(190), SITE(105122)); ({ const Value t159501[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t159500, NM(229), SITE(105123), t159501, uint32_t(1)); }); }), get(get(K_69067, NM(190), SITE(105124)), NM(62), SITE(105125)), Value(0.2)}; invoke(t159498, NM(189), SITE(105126), t159499, uint32_t(3)); }); })}; invoke(t159496, NM(188), SITE(105127), t159497, uint32_t(1)); }); }); set(c2_69084, NM(131), t159502, SITE(105128)); t159502; });
(void)({ const double t159503 = Jmax(0.9, (0.02 * m3_69082)); set(c2_69084, NM(135), Value(t159503), SITE(105129)); t159503; });
(void)({ const Value t159504 = c2_69084; invoke(t159504, NM(136), SITE(105130), nullptr, uint32_t(0)); });
(void)({ T4_69069; undefined; });
return undefined;
}
// noren 88527
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value K_69505 = c[0]; Value P14_69506 = c[1]; Value o_69507 = restArgs(c, 2); 
return ({ const Value t160346[] = {K_69505, P14_69506, Value(function(w11426, "", 2, {o_69507}, 2))}; call(G.alive_1366, undefined, t160346, uint32_t(3)); });
}
// placeOf 88734
Value w11457(const Call& c) { (void)c;     Value w_69683 = c[0]; Value s2_69684 = c[1]; 
Value m3_69685 = ({ const Value t160648 = w_69683; Value t160647 = get(t160648, NM(2852), SITE(105697)); if (!truthy(t160647)) { t160647 = construct(global(NM(369), SITE(105699)), nullptr, uint32_t(0)); set(t160648, NM(2852), t160647, SITE(105698)); } t160647; }); Value c2_69686 = ({ const Value t160649 = w_69683; ({ const Value t160650[] = {s2_69684}; invoke(t160649, NM(64), SITE(105700), t160650, uint32_t(1)); }); }); Value RG_69687 = get(get(w_69683, NM(62), SITE(105701)), NM(365), SITE(105702));
Value q2_69688 = ({ const Value t160651 = m3_69685; ({ const Value t160652[] = {get(c2_69686, NM(327), SITE(105703))}; invoke(t160651, NM(147), SITE(105704), t160652, uint32_t(1)); }); });
if (({ Value t160653 = q2_69688; equal(t160653, ({ 0.0; undefined; })); })) {
{
Value a2_69689 = ({ const Value t160654 = w_69683; ({ const Value t160655[] = {Value(((num(get(c2_69686, NM(327), SITE(105705))) * 230000.0) + 100.0))}; invoke(t160654, NM(64), SITE(105706), t160655, uint32_t(1)); }); }); Value best2_69690 = null;
Value l_69691 = Value(array());
{ Value x_69694 = Value(((num(get(c2_69686, NM(327), SITE(105707))) * 230000.0) + 100.0)); double n3_69695 = 0.0;
for (; (n3_69695 < 40.0); (n3_69695 = (n3_69695 + 1.0))) {
{
(void)(a2_69689 = ({ const Value t160657 = w_69683; ({ const Value t160658[] = {x_69694}; invoke(t160657, NM(64), SITE(105708), t160658, uint32_t(1)); }); }));
if (({ Value t160659 = get(a2_69689, NM(327), SITE(105709)); !equal(t160659, get(c2_69686, NM(327), SITE(105710))); })) {
break;
}
(void)({ const Value t160660 = l_69691; ({ const Value t160661[] = {listed({get(a2_69689, NM(67), SITE(105711)), get(a2_69689, NM(324), SITE(105712)), get(a2_69689, NM(190), SITE(105713))})}; invoke(t160660, NM(5), SITE(105714), t160661, uint32_t(1)); }); });
(void)(x_69694 = add(({ Value t160662 = get(a2_69689, NM(324), SITE(105715)); add(t160662, get(a2_69689, NM(190), SITE(105716))); }), Value(50.0)));
}
} }
for (Walk t160663(listed({TX(1879), TX(1842), TX(7780), TX(137)})); t160663.next();) { Value k_69696 = t160663.now();
if (!truthy(best2_69690)) {
(void)(best2_69690 = ({ const Value t160666 = ({ const Value t160664 = l_69691; ({ const Value t160665[] = {Value(function(w11458, "", 1, {k_69696, RG_69687}, 2))}; invoke(t160664, NM(326), SITE(105717), t160665, uint32_t(1)); }); }); truthy(t160666) ? t160666 : null; }));
}
}
Value mid6_69692 = ({ const Value t160668 = best2_69690; !truthy(t160668) ? t160668 : ({ Value t160667 = element(best2_69690, 1.0); add(t160667, Value((num(element(best2_69690, 2.0)) * 0.5))); }); }); Value rest5_69693 = ({ const Value t160674 = best2_69690; !truthy(t160674) ? t160674 : element(({ const Value t160672 = ({ const Value t160669 = w_69683; ({ const Value t160670[] = {element(best2_69690, 1.0), ({ Value t160671 = element(best2_69690, 1.0); add(t160671, element(best2_69690, 2.0)); }), TX(18)}; invoke(t160669, NM(83), SITE(105718), t160670, uint32_t(3)); }); }); ({ const Value t160673[] = {Value(function(w11459, "", 2, {mid6_69692}, 2))}; invoke(t160672, NM(21), SITE(105719), t160673, uint32_t(1)); }); }), 0.0); });
(void)(q2_69688 = (truthy(best2_69690) ? (truthy(rest5_69693) ? add(get(rest5_69693, NM(81), SITE(105720)), Value(300.0)) : mid6_69692) : null));
(void)({ const Value t160675 = m3_69685; ({ const Value t160676[] = {get(c2_69686, NM(327), SITE(105721)), q2_69688}; invoke(t160675, NM(150), SITE(105722), t160676, uint32_t(2)); }); });
if (less(get(m3_69685, NM(148), SITE(105723)), Value(12.0), 1)) {
(void)({ const Value t160677 = m3_69685; ({ const Value t160678[] = {get(({ const Value t160680 = ({ const Value t160679 = m3_69685; invoke(t160679, NM(415), SITE(105724), nullptr, uint32_t(0)); }); invoke(t160680, NM(469), SITE(105725), nullptr, uint32_t(0)); }), NM(470), SITE(105726))}; invoke(t160677, NM(471), SITE(105727), t160678, uint32_t(1)); }); });
}
}
}
return q2_69688;
}
// function 91598
Value w11560(const Call& c) { (void)c;     Value __70308 = c[0]; Value e_70309 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_70309) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_70309) * 14.6))), Value(0.0)})});
}
// netpile 93301
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value K_71480 = c[0]; Value q2_71481 = c[1]; Value T4_71482 = c[2]; 
Value P14_71483 = ({ const Value t165304[] = {K_71480, T4_71482}; call(G.at7_2782, undefined, t165304, uint32_t(2)); }); Value f3_71484 = ({ const Value t165305[] = {K_71480}; call(G.near6_1913, undefined, t165305, uint32_t(1)); });
(void)({ const Value t165306 = T4_71482; ({ const Value t165307[] = {get(T4_71482, NM(0), SITE(108252)), get(T4_71482, NM(33), SITE(108253)), Value(1.6)}; invoke(t165306, NM(281), SITE(108254), t165307, uint32_t(3)); }); });
(void)({ const Value t165308 = P14_71483; ({ const Value t165309[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t165310[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_71484, undefined, t165310, uint32_t(1)); })}; invoke(t165308, NM(456), SITE(108255), t165309, uint32_t(2)); }); });
(void)({ const Value t165311 = P14_71483; ({ const Value t165312[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t165313[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_71484, undefined, t165313, uint32_t(1)); }), Value(0.8)}; invoke(t165311, NM(205), SITE(108256), t165312, uint32_t(3)); }); });
{ double e_71485 = 0.0;
for (; (e_71485 < 5.0); (e_71485 = (e_71485 + 1.0))) {
(void)({ const Value t165315 = P14_71483; ({ const Value t165316[] = {Value(((-1.0) + (e_71485 * 0.5))), Value((0.5 + (0.2 * double(i32(e_71485) & i32(1.0))))), Value(0.13), ({ const Value t165317[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_71484, undefined, t165317, uint32_t(1)); }), Value(false)}; invoke(t165315, NM(207), SITE(108257), t165316, uint32_t(5)); }); });
} }
{ double e_71486 = 0.0;
for (; (e_71486 < 3.0); (e_71486 = (e_71486 + 1.0))) {
(void)({ const Value t165319 = P14_71483; ({ const Value t165320[] = {Value((1.8 + (e_71486 * 0.1))), Value((e_71486 * 0.3)), Value(0.8), Value(0.28), ({ const Value t165321[] = {({ Value t165322 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t165322, e_71486); })}; call(f3_71484, undefined, t165321, uint32_t(1)); })}; invoke(t165319, NM(204), SITE(108258), t165320, uint32_t(5)); }); });
} }
(void)({ const Value t165323 = P14_71483; ({ const Value t165324[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t165325[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_71484, undefined, t165325, uint32_t(1)); })}; invoke(t165323, NM(207), SITE(108259), t165324, uint32_t(4)); }); });
return undefined;
}
// photographers 93445
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value K_71590 = c[0]; Value q2_71591 = c[1]; Value T4_71592 = c[2]; 
double n3_71593 = (1.0 + double(i32((num(({ const Value t165606 = T4_71592; ({ const Value t165607[] = {Value(1.0)}; invoke(t165606, NM(97), SITE(108379), t165607, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_71594 = ({ const Value t165608[] = {K_71590, T4_71592}; call(G.at7_2782, undefined, t165608, uint32_t(2)); }); Value f3_71595 = ({ const Value t165609[] = {K_71590}; call(G.near6_1913, undefined, t165609, uint32_t(1)); });
{ double j_71596 = 0.0;
for (; (j_71596 < n3_71593); (j_71596 = (j_71596 + 1.0))) {
{
double a2_71597 = (j_71596 * 1.7);
(void)({ const Value t165611 = P14_71594; ({ const Value t165612[] = {listed({listed({listed({Value((a2_71597 + 0.4)), Value(0.0)}), listed({Value((a2_71597 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_71597 + 0.8)), Value(0.0)}), listed({Value((a2_71597 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_71597 + 0.6)), Value(0.0)}), listed({Value((a2_71597 + 0.6)), Value(1.3)})})}), ({ const Value t165613[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_71595, undefined, t165613, uint32_t(1)); }), Value(1.0)}; invoke(t165611, NM(205), SITE(108380), t165612, uint32_t(3)); }); });
(void)({ const Value t165614 = P14_71594; ({ const Value t165615[] = {Value((a2_71597 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t165616[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_71595, undefined, t165616, uint32_t(1)); })}; invoke(t165614, NM(204), SITE(108381), t165615, uint32_t(5)); }); });
(void)({ const Value t165617 = P14_71594; ({ const Value t165618[] = {Value((a2_71597 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t165619[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_71595, undefined, t165619, uint32_t(1)); })}; invoke(t165617, NM(204), SITE(108382), t165618, uint32_t(5)); }); });
(void)({ const Value t165620 = K_71590; ({ const Value t165621[] = {add(get(q2_71591, NM(81), SITE(108383)), Value(a2_71597)), get(q2_71591, NM(74), SITE(108384)), ({ Obj* t165622 = object(6); copyInto(t165622, ({ const Value t165623 = K_71590; ({ const Value t165624[] = {({ Value t165625 = get(q2_71591, NM(78), SITE(108385)); add(t165625, Value(j_71596)); })}; invoke(t165623, NM(323), SITE(108386), t165624, uint32_t(1)); }); })); t165622->put(NM(84), TX(638)); t165622->put(NM(85), Value(1.0)); t165622->put(NM(10), TX(60)); t165622->put(NM(115), Value(1.0)); t165622->put(NM(116), TX(7928)); Value{t165622}; })}; invoke(t165620, NM(96), SITE(108387), t165621, uint32_t(3)); }); });
}
} }
return undefined;
}
// cyclists 93455
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value K_71598 = c[0]; Value q2_71599 = c[1]; Value T4_71600 = c[2]; 
double n3_71601 = (2.0 + double(i32((num(({ const Value t165626 = T4_71600; ({ const Value t165627[] = {Value(1.0)}; invoke(t165626, NM(97), SITE(108388), t165627, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_71602 = (less(({ const Value t165628 = T4_71600; ({ const Value t165629[] = {Value(2.0)}; invoke(t165628, NM(97), SITE(108389), t165629, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165633 = listOf(({ const Value t165630[] = {get(K_71598, NM(94), SITE(108390)), Value(6.4), Value(170.0), Value((num(({ const Value t165631 = T4_71600; ({ const Value t165632[] = {Value(3.0)}; invoke(t165631, NM(97), SITE(108391), t165632, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_2690, undefined, t165630, uint32_t(5)); })); Value u_71603 = element(t165633, 0.0); Value a2_71604 = element(t165633, 1.0); Value g_71605 = get(get(K_71598, NM(99), SITE(108392)), NM(151), SITE(108393)); Value H5_71606 = get(get(K_71598, NM(90), SITE(108394)), NM(338), SITE(108395));
if (less(a2_71604, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t165635 = get(K_71598, NM(99), SITE(108396)); ({ const double t165634 = (num(g_71605) * num(a2_71604)); set(t165635, NM(151), Value(t165634), SITE(108397)); t165634; }); });
{ double j_71607 = 0.0;
for (; (j_71607 < n3_71601); (j_71607 = (j_71607 + 1.0))) {
(void)({ const Value t165637 = K_71598; ({ const Value t165638[] = {made(SHAPE(1777), {TX(1826), add(Value(700.0), ({ const Value t165639[] = {({ Value t165640 = get(q2_71599, NM(78), SITE(108398)); add(t165640, Value(j_71607)); }), Value(90.0)}; call(G.mod2_2693, undefined, t165639, uint32_t(2)); })), ({ Value t165641 = get(q2_71599, NM(81), SITE(108399)); add(t165641, Value((dir_71602 * (num(u_71603) - (j_71607 * 3.1))))); }), Value(dir_71602), Value((6.4 * dir_71602)), Value(1.8), ({ Value t165642 = listed({TX(535), TX(7929), TX(6608)}); element(t165642, Jmod(j_71607, 3.0)); }), Value(((num(u_71603) - (j_71607 * 3.1)) / 0.34))}), get(q2_71599, NM(74), SITE(108400)), H5_71606}; invoke(t165637, NM(1442), SITE(108401), t165638, uint32_t(3)); }); });
} }
(void)({ const Value t165643 = g_71605; set(get(K_71598, NM(99), SITE(108402)), NM(151), t165643, SITE(108403)); t165643; });
return undefined;
}
// panes5 95753
Value f11935(double a2_72425, double z_72426, double y02_72427, double y12_72428, double w2_72429, double every_72430, double wide3_72431, Value far6_72373, Value glass3_72390, double gk_72391, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { Globals& G = *now_; 
if ((std::fabs(num(far6_72373)) > 700.0)) {
{
(void)f11932(a2_72425, Value(z_72426), y02_72427, y12_72428, w2_72429, ({ const Value t167110[] = {glass3_72390, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_2904, undefined, t167110, uint32_t(3)); }), gk_72391, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
return undefined;
}
}
{ double u_72432 = a2_72425;
for (; ((u_72432 + wide3_72431) <= (z_72426 + 0.01)); (void)(u_72432 = (u_72432 + every_72430))) {
(void)({ double t167112 = u_72432; f11932(t167112, Value((u_72432 + wide3_72431)), y02_72427, y12_72428, w2_72429, glass3_72390, gk_72391, 0.02, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379); });
} }
return undefined;
}
// nose 95763
Value f11937(double g_72435, double N8_72436, double y02_72437, double y12_72438, double w2_72439, Value c3_72440, double h4_72381, Value L2_72375, double near11_72383, double back4_72384, Value m3_72380, Value U2_72378, Value V3_72379) { 
double a2_72441 = (g_72435 * (h4_72381 - N8_72436)); double z_72442 = (g_72435 * h4_72381); double q2_72443 = (g_72435 * (h4_72381 - (N8_72436 * 0.42))); double y2_72444 = (y12_72438 - ((y12_72438 - y02_72437) * 0.34));
for (Walk t167115(listed({listed({Value(a2_72441), Value(q2_72443), Value(y12_72438), Value(y2_72444)}), listed({Value(q2_72443), Value(z_72442), Value(y2_72444), Value((y02_72437 + 0.5))})})); t167115.next();) { const Value t167116 = listOf(t167115.now()); Value u0_72445 = element(t167116, 0.0); Value u1_72446 = element(t167116, 1.0); Value a1_72447 = element(t167116, 2.0); Value b1_72448 = element(t167116, 3.0);
{
double lo_72449 = 1.0;
(void)({ const Value t167117 = L2_72375; ({ const Value t167118[] = {f11929(u0_72445, Value(lo_72449), (near11_72383 * w2_72439), m3_72380, U2_72378, V3_72379), f11929(u1_72446, Value(lo_72449), (near11_72383 * w2_72439), m3_72380, U2_72378, V3_72379), f11929(u1_72446, b1_72448, ((near11_72383 * w2_72439) * 0.96), m3_72380, U2_72378, V3_72379), f11929(u0_72445, a1_72447, (near11_72383 * w2_72439), m3_72380, U2_72378, V3_72379), c3_72440, Value(3.0)}; invoke(t167117, NM(1588), SITE(109376), t167118, uint32_t(6)); }); });
(void)({ const Value t167119 = L2_72375; ({ const Value t167120[] = {f11929(u0_72445, a1_72447, (-w2_72439), m3_72380, U2_72378, V3_72379), f11929(u0_72445, a1_72447, w2_72439, m3_72380, U2_72378, V3_72379), f11929(u1_72446, b1_72448, (w2_72439 * 0.96), m3_72380, U2_72378, V3_72379), f11929(u1_72446, b1_72448, ((-w2_72439) * 0.96), m3_72380, U2_72378, V3_72379), f11930(c3_72440, 1.04), Value(3.0)}; invoke(t167119, NM(1588), SITE(109377), t167120, uint32_t(6)); }); });
}
}
if ((back4_72384 == g_72435)) {
(void)({ const Value t167121 = L2_72375; ({ const Value t167122[] = {f11929(Value(z_72442), Value(1.0), (-w2_72439), m3_72380, U2_72378, V3_72379), f11929(Value(z_72442), Value(1.0), w2_72439, m3_72380, U2_72378, V3_72379), f11929(Value(z_72442), Value((y02_72437 + 0.5)), (w2_72439 * 0.96), m3_72380, U2_72378, V3_72379), f11929(Value(z_72442), Value((y02_72437 + 0.5)), ((-w2_72439) * 0.96), m3_72380, U2_72378, V3_72379), f11930(c3_72440, 0.82), Value(3.0)}; invoke(t167121, NM(1588), SITE(109378), t167122, uint32_t(6)); }); });
}
return undefined;
}
// mixc5 96524
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72761 = c[0]; Value b_72762 = c[1]; Value t_72763 = c[2]; 
return listed({({ const Value t167620[] = {element(a2_72761, 0.0), element(b_72762, 0.0), t_72763}; call(G.mix_26, undefined, t167620, uint32_t(3)); }), ({ const Value t167621[] = {element(a2_72761, 1.0), element(b_72762, 1.0), t_72763}; call(G.mix_26, undefined, t167621, uint32_t(3)); }), ({ const Value t167622[] = {element(a2_72761, 2.0), element(b_72762, 2.0), t_72763}; call(G.mix_26, undefined, t167622, uint32_t(3)); })});
}
// dim3 96525
Value w11998(const Call& c) { (void)c;     Value q2_72764 = c[0]; Value k_72765 = c[1]; 
return listed({Value((num(element(q2_72764, 0.0)) * num(k_72765))), Value((num(element(q2_72764, 1.0)) * num(k_72765))), Value((num(element(q2_72764, 2.0)) * num(k_72765)))});
}
// W6 96667
Value f12025(Value f3_72878, Value v_72879, Value S03_72859) { 
return listed({Value((num(({ double t167842 = Jmod(num(S03_72859), 4000.0); add(Value(t167842), get(f3_72878, NM(81), SITE(109971))); })) - num(S03_72859))), v_72879});
}
Value w12025(const Call& c) { (void)c; const Value S03_72859 = c.fn->held_()[0]; return Value(f12025(c[0], c[1], S03_72859)); }
// function 96748
Value w12062(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72994 = c[0]; 
return f12042(f3_72994, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_72964);
}
// function 100408
Value w12446(const Call& c) { (void)c;     Value i_74778 = c[0]; 
return Value((equal(get(i_74778, NM(9), SITE(112278)), TX(17)) || (equal(get(i_74778, NM(9), SITE(112279)), TX(18)) && ({ Value t170990 = get(i_74778, NM(72), SITE(112280)); !equal(t170990, ({ 0.0; undefined; })); }))));
}
// strip4 100443
Value f12457(Value oa_74837, Value ob_74838, double h0_74839, double h1_74840, Value col_74841, double k_74842, Value L2_74811, Value R02_74823, Value a2_74831, Value b_74832) { if (missing(k_74842)) k_74842 = 3.0; 
(void)({ const Value t171271 = L2_74811; ({ const Value t171272[] = {({ const Value t171273[] = {a2_74831, oa_74837, Value(h0_74839)}; call(R02_74823, undefined, t171273, uint32_t(3)); }), ({ const Value t171274[] = {b_74832, ob_74838, Value(h0_74839)}; call(R02_74823, undefined, t171274, uint32_t(3)); }), ({ const Value t171275[] = {b_74832, ob_74838, Value(h1_74840)}; call(R02_74823, undefined, t171275, uint32_t(3)); }), ({ const Value t171276[] = {a2_74831, oa_74837, Value(h1_74840)}; call(R02_74823, undefined, t171276, uint32_t(3)); }), col_74841, Value(k_74842)}; invoke(t171271, NM(1588), SITE(112451), t171272, uint32_t(6)); }); });
return undefined;
}
// function 100899
Value w12534(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value t_75275 = c[0]; 
return Value((((equal(get(t_75275, NM(9), SITE(113384)), TX(97)) && !truthy(get(t_75275, NM(1115), SITE(113385)))) && ({ Value t172102 = get(i_75174, NM(76), SITE(113386)); less(t172102, add(get(t_75275, NM(81), SITE(113387)), Value(70.0)), 1); })) && ({ Value t172103 = get(i_75174, NM(76), SITE(113388)); less(t172103, Value((num(get(t_75275, NM(82), SITE(113389))) - 120.0)), 0); })));
}
// along 100957
Value w12535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75284 = c[0]; Value out7_75285 = c[1]; 
Value c2_75286 = get(i_75284, NM(1653), SITE(113390)); double n3_75287 = Jmax(1.0, std::ceil((({ Value t172104 = get(c2_75286, NM(597), SITE(113391)); (num(t172104) - num(get(c2_75286, NM(297), SITE(113392)))); }) / 40.0))); Value V3_75288 = Value(array()); bool wet6_75289 = !equal(({ const Value t172105 = self; ({ const Value t172106[] = {get(i_75284, NM(76), SITE(113393)), ({ const Value t172107 = self; ({ const Value t172108[] = {({ const Value t172109 = self; ({ const Value t172110[] = {get(i_75284, NM(76), SITE(113394)), out7_75285}; invoke(t172109, NM(199), SITE(113395), t172110, uint32_t(2)); }); }), get(i_75284, NM(367), SITE(113396))}; invoke(t172107, NM(2885), SITE(113397), t172108, uint32_t(2)); }); }), Value((num(get(i_75284, NM(161), SITE(113398))) - 3.0))}; invoke(t172105, NM(1439), SITE(113399), t172106, uint32_t(3)); }); }), null); Value at11_75290 = Value(function(w12536, "at11", 1, {Value(n3_75287), i_75284, c2_75286, out7_75285, Value(wet6_75289), self}, 2)); Value y02_75291 = ({ double t172112 = ({ Value t172111 = get(i_75284, NM(161), SITE(113400)); (num(t172111) - num(get(out7_75285, NM(33), SITE(113401)))); }); add(Value(t172112), get(c2_75286, NM(598), SITE(113402))); }); Value y12_75292 = ({ double t172114 = ({ Value t172113 = get(i_75284, NM(161), SITE(113403)); (num(t172113) - num(get(out7_75285, NM(33), SITE(113404)))); }); add(Value(t172114), get(c2_75286, NM(599), SITE(113405))); });
Value a2_75293 = ({ const Value t172115[] = {Value(0.0)}; call(at11_75290, undefined, t172115, uint32_t(1)); });
{ double e_75302 = 1.0;
for (; (e_75302 <= n3_75287); (e_75302 = (e_75302 + 1.0))) {
{
Value b_75303 = ({ const Value t172117[] = {Value(e_75302)}; call(at11_75290, undefined, t172117, uint32_t(1)); });
(void)({ const Value t172118 = V3_75288; ({ const Value t172119[] = {get(a2_75293, NM(0), SITE(113406)), y02_75291, get(a2_75293, NM(74), SITE(113407)), get(a2_75293, NM(818), SITE(113408)), Value(0.995), get(b_75303, NM(0), SITE(113409)), y02_75291, get(b_75303, NM(74), SITE(113410)), get(b_75303, NM(818), SITE(113411)), Value(0.995), get(b_75303, NM(0), SITE(113412)), y12_75292, get(b_75303, NM(74), SITE(113413)), get(b_75303, NM(818), SITE(113414)), Value(0.0), get(a2_75293, NM(0), SITE(113415)), y02_75291, get(a2_75293, NM(74), SITE(113416)), get(a2_75293, NM(818), SITE(113417)), Value(0.995), get(b_75303, NM(0), SITE(113418)), y12_75292, get(b_75303, NM(74), SITE(113419)), get(b_75303, NM(818), SITE(113420)), Value(0.0), get(a2_75293, NM(0), SITE(113421)), y12_75292, get(a2_75293, NM(74), SITE(113422)), get(a2_75293, NM(818), SITE(113423)), Value(0.0)}; invoke(t172118, NM(5), SITE(113424), t172119, uint32_t(30)); }); });
if ((less(get(a2_75293, NM(423), SITE(113425)), Value((-0.1)), 0) || less(get(b_75303, NM(423), SITE(113426)), Value((-0.1)), 0))) {
(void)({ const Value t172120 = V3_75288; ({ const Value t172121[] = {get(a2_75293, NM(0), SITE(113427)), add(y02_75291, get(a2_75293, NM(423), SITE(113428))), get(a2_75293, NM(74), SITE(113429)), get(a2_75293, NM(818), SITE(113430)), Value(0.995), get(b_75303, NM(0), SITE(113431)), add(y02_75291, get(b_75303, NM(423), SITE(113432))), get(b_75303, NM(74), SITE(113433)), get(b_75303, NM(818), SITE(113434)), Value(0.995), get(b_75303, NM(0), SITE(113435)), y02_75291, get(b_75303, NM(74), SITE(113436)), get(b_75303, NM(818), SITE(113437)), Value(0.99), get(a2_75293, NM(0), SITE(113438)), add(y02_75291, get(a2_75293, NM(423), SITE(113439))), get(a2_75293, NM(74), SITE(113440)), get(a2_75293, NM(818), SITE(113441)), Value(0.995), get(b_75303, NM(0), SITE(113442)), y02_75291, get(b_75303, NM(74), SITE(113443)), get(b_75303, NM(818), SITE(113444)), Value(0.99), get(a2_75293, NM(0), SITE(113445)), y02_75291, get(a2_75293, NM(74), SITE(113446)), get(a2_75293, NM(818), SITE(113447)), Value(0.99)}; invoke(t172120, NM(5), SITE(113448), t172121, uint32_t(30)); }); });
}
(void)(a2_75293 = b_75303);
}
} }
(void)({ const Value t172125 = ({ const Value t172122 = get(self, NM(278), SITE(113449)); ({ const Value t172123[] = {TX(2248), ({ const Value t172124[] = {V3_75288}; construct(global(NM(485), SITE(113450)), t172124, uint32_t(1)); })}; invoke(t172122, NM(1659), SITE(113451), t172123, uint32_t(2)); }); }); set(i_75284, NM(191), t172125, SITE(113452)); t172125; });
return undefined;
}
// got 101381
Value w12590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_75684 = c[0]; Value q2_75685 = c[1]; 
if (equal(n3_75684, get(self, NM(2524), SITE(114167)))) {
{
(void)({ const Value t172829 = q2_75685; set(self, NM(1593), t172829, SITE(114168)); t172829; });
(void)({ const double t172830 = 0.0; set(self, NM(1345), Value(t172830), SITE(114169)); t172830; });
}
}
return undefined;
}
// over 103126
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76080 = c[0]; 
(void)({ const Value t173762 = P14_76080; ({ const Value t173763[] = {({ const Value t173764[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3162, undefined, t173764, uint32_t(5)); }), TX(2304)}; invoke(t173762, NM(169), SITE(114757), t173763, uint32_t(2)); }); });
return undefined;
}
// lid 103744
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76195 = c[0]; 
(void)({ const Value t174358 = P14_76195; ({ const Value t174359[] = {({ const Value t174360[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3161, undefined, t174360, uint32_t(6)); }), TX(2349), Value(0.9)}; invoke(t174358, NM(154), SITE(114930), t174359, uint32_t(3)); }); });
(void)({ const Value t174361 = P14_76195; ({ const Value t174362[] = {({ const Value t174363[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3161, undefined, t174363, uint32_t(8)); }), TX(2349), Value(0.5)}; invoke(t174361, NM(154), SITE(114931), t174362, uint32_t(3)); }); });
return undefined;
}
// lid 104576
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76336 = c[0]; 
(void)({ const Value t175405 = P14_76336; ({ const Value t175406[] = {({ const Value t175407[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3162, undefined, t175407, uint32_t(4)); }), TX(2349), Value(0.85)}; invoke(t175405, NM(154), SITE(115218), t175406, uint32_t(3)); }); });
return undefined;
}
// nose 105615
Value w12877(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76510 = c[0]; 
Value f3_76511 = ({ const Value t176349[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3161, undefined, t176349, uint32_t(4)); });
(void)({ const Value t176350 = P14_76510; ({ const Value t176351[] = {f3_76511, TX(2318)}; invoke(t176350, NM(154), SITE(115494), t176351, uint32_t(2)); }); });
(void)({ const Value t176352 = P14_76510; ({ const Value t176353[] = {f3_76511, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176352, NM(192), SITE(115495), t176353, uint32_t(4)); }); });
(void)({ const Value t176354 = P14_76510; ({ const Value t176355[] = {TX(8193), Value(5.0), TX(2349), Value(0.8)}; invoke(t176354, NM(156), SITE(115496), t176355, uint32_t(4)); }); });
(void)f4072(P14_76510, made(SHAPE(1878), {Value(121.0), Value(46.0), Value(284.0), TX(32), TX(2349), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2336), listed({Value(46.0), Value(98.0), TX(1430)}), ({ const Value t176356[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3247, undefined, t176356, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t176357[] = {P14_76510, Value(58.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5882, undefined, t176357, uint32_t(5)); });
(void)({ const Value t176358[] = {P14_76510, Value(92.0), Value(274.0), TX(1410)}; call(G.tops_3241, undefined, t176358, uint32_t(4)); });
return undefined;
}
// back 105929
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76581 = c[0]; 
(void)({ const Value t176646 = P14_76581; ({ const Value t176647[] = {({ const Value t176648[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3162, undefined, t176648, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.12), TX(1551), Value(0.1)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.9), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t176646, NM(1708), SITE(115586), t176647, uint32_t(4)); }); });
(void)f4059(P14_76581, 121.0, 132.0, 395.0, made(SHAPE(1866), {listed({Value(30.0), Value(74.0)})}));
{ double y_76582 = 150.0;
for (; (y_76582 < 390.0); (void)(y_76582 = (y_76582 + 22.0))) {
(void)({ const Value t176650 = P14_76581; ({ const Value t176651[] = {glue({TX(8151), Value(y_76582), TX(8152), Value((y_76582 - 3.0))}), Value(1.6), TX(2304), Value(0.8)}; invoke(t176650, NM(1709), SITE(115587), t176651, uint32_t(4)); }); });
} }
(void)f4060(P14_76581, 128.0, undefined);
(void)({ const Value t176652[] = {P14_76581, Value(138.0)}; call(G.sheets_3239, undefined, t176652, uint32_t(2)); });
(void)({ const Value t176653[] = {P14_76581, Value(118.0), Value(398.6)}; call(G.tops_3241, undefined, t176653, uint32_t(3)); });
return undefined;
}
// back 106032
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76608 = c[0]; 
(void)({ const Value t176788[] = {P14_76608, TX(8212)}; call(G.line5_3185, undefined, t176788, uint32_t(2)); });
(void)({ const Value t176789 = P14_76608; ({ const Value t176790[] = {({ const Value t176791[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_3164, undefined, t176791, uint32_t(5)); }), TX(1400), Value(0.75)}; invoke(t176789, NM(154), SITE(115629), t176790, uint32_t(3)); }); });
(void)({ const Value t176792[] = {P14_76608, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8025), Value(true), Value(2.4)}; call(G.lam_5878, undefined, t176792, uint32_t(5)); });
(void)({ const Value t176793 = P14_76608; ({ const Value t176794[] = {TX(1405), ({ const Value t176795[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3162, undefined, t176795, uint32_t(5)); })}; invoke(t176793, NM(217), SITE(115630), t176794, uint32_t(2)); }); });
(void)({ const Value t176796 = P14_76608; ({ const Value t176797[] = {({ const Value t176798[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3162, undefined, t176798, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t176796, NM(154), SITE(115631), t176797, uint32_t(3)); }); });
return undefined;
}
// g 113155
Value f13273(double d_78272) { Globals& G = *now_; 
return ({ const Value t189609[] = {glue({TX(2313), Value((53.4 + d_78272)), TX(10449), Value((54.0 + d_78272)), TX(10450), Value((54.6 + d_78272)), TX(183), Value((61.0 - d_78272)), TX(10451), Value((62.4 - d_78272)), TX(10452), Value((64.6 - d_78272)), TX(25), Value((76.0 - d_78272)), TX(10453), Value((78.0 - d_78272)), TX(10244), Value((78.8 - d_78272)), TX(2344), Value((78.9 - d_78272))})}; call(G.sym_3368, undefined, t189609, uint32_t(1)); });
}
// knob 113973
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78541 = c[0]; Value x_78542 = c[1]; Value y_78543 = c[2]; Value r_78544 = c[3]; Value t190939 = c[4]; if (t190939.undef()) t190939 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_78545 = t190939; 
(void)({ const Value t190940 = P14_78541; ({ const Value t190941[] = {({ const Value t190942[] = {x_78542, y_78543, r_78544}; call(G.el_3403, undefined, t190942, uint32_t(3)); }), TX(1408)}; invoke(t190940, NM(154), SITE(120564), t190941, uint32_t(2)); }); });
(void)({ const Value t190943 = P14_78541; ({ const Value t190944[] = {({ const Value t190945[] = {x_78542, y_78543, Value((num(r_78544) * 0.8))}; call(G.el_3403, undefined, t190945, uint32_t(3)); }), col_78545}; invoke(t190943, NM(154), SITE(120565), t190944, uint32_t(2)); }); });
(void)({ const Value t190946 = P14_78541; ({ const Value t190947[] = {glue({TX(2295), x_78542, TX(25), add(y_78543, Value((num(r_78544) * 0.2))), TX(2296), x_78542, TX(25), add(y_78543, Value((num(r_78544) * 0.75)))}), Value((num(r_78544) * 0.18)), TX(2336), Value(0.8)}; invoke(t190946, NM(156), SITE(120566), t190947, uint32_t(4)); }); });
return undefined;
}
// rear 114637
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78681 = c[0]; 
(void)({ const Value t192113 = P14_78681; ({ const Value t192114[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t192113, NM(513), SITE(121001), t192114, uint32_t(3)); }); });
(void)({ const Value t192115 = P14_78681; ({ const Value t192116[] = {TX(10947), TX(1408)}; invoke(t192115, NM(154), SITE(121002), t192116, uint32_t(2)); }); });
(void)({ const Value t192117[] = {P14_78681, ({ const Value t192118[] = {G.S28_3423}; call(G.hull5_3400, undefined, t192118, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1890), {Value(0.13), Value(0.3)})}; call(G.shell3_3404, undefined, t192117, uint32_t(5)); });
(void)({ const Value t192119 = P14_78681; ({ const Value t192120[] = {({ const Value t192121[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3400, undefined, t192121, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.35), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192119, NM(192), SITE(121003), t192120, uint32_t(4)); }); });
(void)({ const Value t192122 = P14_78681; ({ const Value t192123[] = {({ const Value t192124[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3400, undefined, t192124, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t192122, NM(156), SITE(121004), t192123, uint32_t(4)); }); });
(void)({ const Value t192125[] = {P14_78681, ({ const Value t192126[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3400, undefined, t192126, uint32_t(1)); }), ({ const Value t192127[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3400, undefined, t192127, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3405, undefined, t192125, uint32_t(6)); });
(void)({ const Value t192128 = P14_78681; ({ const Value t192129[] = {TX(10948), Value(0.55), TX(2299), Value(0.8)}; invoke(t192128, NM(1709), SITE(121005), t192129, uint32_t(4)); }); });
(void)({ const Value t192130 = P14_78681; ({ const Value t192131[] = {TX(10949), TX(1408)}; invoke(t192130, NM(169), SITE(121006), t192131, uint32_t(2)); }); });
(void)({ const Value t192132 = P14_78681; ({ const Value t192133[] = {TX(10950), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t192132, NM(1709), SITE(121007), t192133, uint32_t(4)); }); });
(void)({ const Value t192134 = P14_78681; ({ const Value t192135[] = {({ const Value t192136[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3403, undefined, t192136, uint32_t(3)); }), TX(1408)}; invoke(t192134, NM(154), SITE(121008), t192135, uint32_t(2)); }); });
(void)({ const Value t192137 = P14_78681; ({ const Value t192138[] = {TX(10951), Value(1.1), TX(1408), Value(1.0)}; invoke(t192137, NM(156), SITE(121009), t192138, uint32_t(4)); }); });
(void)({ const Value t192139 = P14_78681; ({ const Value t192140[] = {TX(10952), Value(0.7), TX(1408), Value(1.0)}; invoke(t192139, NM(156), SITE(121010), t192140, uint32_t(4)); }); });
(void)({ const Value t192141 = P14_78681; ({ const Value t192142[] = {TX(10953), Value(0.9), TX(1408), Value(1.0)}; invoke(t192141, NM(156), SITE(121011), t192142, uint32_t(4)); }); });
(void)({ const Value t192143 = P14_78681; ({ const Value t192144[] = {TX(10954), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t192143, NM(156), SITE(121012), t192144, uint32_t(4)); }); });
Value v_78682 = TX(10955);
(void)({ const Value t192145 = P14_78681; ({ const Value t192146[] = {v_78682, TX(1408)}; invoke(t192145, NM(169), SITE(121013), t192146, uint32_t(2)); }); });
{ double y_78683 = 63.4;
for (; (y_78683 < 79.0); (void)(y_78683 = (y_78683 + 2.0))) {
(void)({ const Value t192148 = P14_78681; ({ const Value t192149[] = {glue({TX(10956), Value(y_78683), TX(2296), Value(((y_78683 > 76.0) ? 78.4 : ((y_78683 > 73.0) ? 80.4 : 81.8))), TX(25), Value(y_78683)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t192148, NM(1709), SITE(121014), t192149, uint32_t(4)); }); });
} }
(void)({ const Value t192150 = P14_78681; ({ const Value t192151[] = {v_78682, Value(0.6), TX(2299), Value(0.8)}; invoke(t192150, NM(1709), SITE(121015), t192151, uint32_t(4)); }); });
(void)({ const Value t192152 = P14_78681; ({ const Value t192153[] = {TX(10957), TX(1408)}; invoke(t192152, NM(169), SITE(121016), t192153, uint32_t(2)); }); });
(void)({ const Value t192154 = P14_78681; ({ const Value t192155[] = {TX(1711), TX(10958)}; invoke(t192154, NM(217), SITE(121017), t192155, uint32_t(2)); }); });
(void)({ const Value t192156 = P14_78681; ({ const Value t192157[] = {TX(23), TX(10959)}; invoke(t192156, NM(217), SITE(121018), t192157, uint32_t(2)); }); });
{ double y_78684 = 62.4;
for (; (y_78684 < 81.0); (void)(y_78684 = (y_78684 + 1.8))) {
(void)({ const Value t192159 = P14_78681; ({ const Value t192160[] = {glue({TX(10960), Value(y_78684), TX(2296), Value(((y_78684 > 72.0) ? 71.4 : 73.0)), TX(25), Value(y_78684)}), Value(0.22), TX(1408), Value(0.32)}; invoke(t192159, NM(1709), SITE(121019), t192160, uint32_t(4)); }); });
} }
(void)({ const Value t192161 = P14_78681; ({ const Value t192162[] = {TX(10961), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t192161, NM(1710), SITE(121020), t192162, uint32_t(4)); }); });
(void)({ const Value t192163 = P14_78681; ({ const Value t192164[] = {TX(10962), TX(1400), Value(0.55)}; invoke(t192163, NM(154), SITE(121021), t192164, uint32_t(3)); }); });
(void)({ const Value t192165 = P14_78681; ({ const Value t192166[] = {TX(10962), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t192165, NM(192), SITE(121022), t192166, uint32_t(4)); }); });
(void)({ const Value t192167 = P14_78681; ({ const Value t192168[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t192167, NM(542), SITE(121023), t192168, uint32_t(4)); }); });
(void)({ const Value t192169 = P14_78681; ({ const Value t192170[] = {({ const Value t192171[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3402, undefined, t192171, uint32_t(5)); }), TX(1621)}; invoke(t192169, NM(169), SITE(121024), t192170, uint32_t(2)); }); });
(void)({ const Value t192172 = P14_78681; ({ const Value t192173[] = {({ const Value t192174[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3402, undefined, t192174, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t192172, NM(1710), SITE(121025), t192173, uint32_t(4)); }); });
(void)({ const Value t192175 = P14_78681; ({ const Value t192176[] = {({ const Value t192177[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3402, undefined, t192177, uint32_t(5)); }), TX(1408)}; invoke(t192175, NM(169), SITE(121026), t192176, uint32_t(2)); }); });
(void)({ const Value t192178 = P14_78681; ({ const Value t192179[] = {TX(2329), ({ const Value t192180[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3402, undefined, t192180, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t192178, NM(217), SITE(121027), t192179, uint32_t(3)); }); });
(void)({ const Value t192181 = P14_78681; ({ const Value t192182[] = {TX(10963), Value(0.3), TX(1408), Value(0.4)}; invoke(t192181, NM(1709), SITE(121028), t192182, uint32_t(4)); }); });
(void)({ const Value t192183 = P14_78681; ({ const Value t192184[] = {TX(10964), Value(0.4), TX(2299), Value(0.4)}; invoke(t192183, NM(156), SITE(121029), t192184, uint32_t(4)); }); });
(void)({ const Value t192185 = P14_78681; ({ const Value t192186[] = {({ const Value t192187[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3403, undefined, t192187, uint32_t(3)); }), TX(1408)}; invoke(t192185, NM(154), SITE(121030), t192186, uint32_t(2)); }); });
(void)({ const Value t192188 = P14_78681; ({ const Value t192189[] = {({ const Value t192190[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3403, undefined, t192190, uint32_t(3)); }), TX(2336)}; invoke(t192188, NM(154), SITE(121031), t192189, uint32_t(2)); }); });
(void)({ const Value t192191 = P14_78681; ({ const Value t192192[] = {TX(10965), TX(1621), Value(0.8)}; invoke(t192191, NM(154), SITE(121032), t192192, uint32_t(3)); }); });
(void)({ const Value t192193 = P14_78681; ({ const Value t192194[] = {TX(10966), Value(0.8), TX(2299), Value(0.9)}; invoke(t192193, NM(156), SITE(121033), t192194, uint32_t(4)); }); });
(void)({ const Value t192195 = P14_78681; ({ const Value t192196[] = {({ const Value t192197[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3400, undefined, t192197, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192195, NM(192), SITE(121034), t192196, uint32_t(4)); }); });
(void)({ const Value t192198 = P14_78681; ({ const Value t192199[] = {TX(10967), Value(0.5), TX(2299), Value(0.7)}; invoke(t192198, NM(156), SITE(121035), t192199, uint32_t(4)); }); });
(void)({ const Value t192200 = P14_78681; ({ const Value t192201[] = {({ const Value t192202[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3400, undefined, t192202, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1621), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t192200, NM(192), SITE(121036), t192201, uint32_t(4)); }); });
(void)({ const Value t192203 = P14_78681; ({ const Value t192204[] = {({ const Value t192205[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3402, undefined, t192205, uint32_t(5)); }), TX(1621)}; invoke(t192203, NM(169), SITE(121037), t192204, uint32_t(2)); }); });
(void)({ const Value t192206 = P14_78681; ({ const Value t192207[] = {({ const Value t192208[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3402, undefined, t192208, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t192206, NM(169), SITE(121038), t192207, uint32_t(2)); }); });
(void)({ const Value t192209 = P14_78681; ({ const Value t192210[] = {TX(10968), TX(1408)}; invoke(t192209, NM(154), SITE(121039), t192210, uint32_t(2)); }); });
(void)({ const Value t192211 = P14_78681; ({ const Value t192212[] = {TX(10969), Value(0.5), TX(2299), Value(0.8)}; invoke(t192211, NM(156), SITE(121040), t192212, uint32_t(4)); }); });
(void)({ const Value t192213 = P14_78681; ({ const Value t192214[] = {TX(10970), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t192213, NM(154), SITE(121041), t192214, uint32_t(2)); }); });
{ double x_78685 = (-20.0);
for (; (x_78685 < 46.0); (void)(x_78685 = (x_78685 + 11.0))) {
for (Walk t192216(listed({Value(20.0), Value(22.0), Value(24.0)})); t192216.next();) { Value y_78686 = t192216.now();
(void)({ const Value t192217 = P14_78681; ({ const Value t192218[] = {glue({TX(2295), Value(x_78685), TX(25), y_78686, TX(10971)}), TX(1408)}; invoke(t192217, NM(154), SITE(121042), t192218, uint32_t(2)); }); });
}
} }
(void)({ const Value t192219 = P14_78681; ({ const Value t192220[] = {({ const Value t192221[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3402, undefined, t192221, uint32_t(5)); }), TX(1408)}; invoke(t192219, NM(154), SITE(121043), t192220, uint32_t(2)); }); });
(void)({ const Value t192222 = P14_78681; ({ const Value t192223[] = {({ const Value t192224[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3402, undefined, t192224, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t192222, NM(154), SITE(121044), t192223, uint32_t(2)); }); });
(void)({ const Value t192225 = P14_78681; ({ const Value t192226[] = {Value((-36.0)), Value(23.3), Value(3.3), Value(3.3), Value(false)}; invoke(t192225, NM(709), SITE(121045), t192226, uint32_t(5)); }); });
(void)({ const Value t192227 = P14_78681; ({ const Value t192228[] = {({ const Value t192229[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3403, undefined, t192229, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t192227, NM(156), SITE(121046), t192228, uint32_t(4)); }); });
return undefined;
}
// dash 115094
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78785 = c[0]; 
(void)({ const Value t192897 = P14_78785; ({ const Value t192898[] = {TX(11113), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t192897, NM(154), SITE(121308), t192898, uint32_t(2)); }); });
Value s2_78786 = TX(11114);
(void)({ const Value t192899 = P14_78785; ({ const Value t192900[] = {s2_78786, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t192899, NM(154), SITE(121309), t192900, uint32_t(2)); }); });
(void)({ const Value t192901 = P14_78785; ({ const Value t192902[] = {s2_78786, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t192901, NM(192), SITE(121310), t192902, uint32_t(4)); }); });
(void)({ const Value t192903 = P14_78785; ({ const Value t192904[] = {TX(11115), Value(0.5), TX(1408), Value(0.9)}; invoke(t192903, NM(156), SITE(121311), t192904, uint32_t(4)); }); });
(void)({ const Value t192905 = P14_78785; ({ const Value t192906[] = {({ const Value t192907[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3402, undefined, t192907, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t192905, NM(154), SITE(121312), t192906, uint32_t(2)); }); });
{ double x_78789 = (-64.0);
for (; (x_78789 < (-33.0)); (void)(x_78789 = (x_78789 + 1.6))) {
(void)({ const Value t192909 = P14_78785; ({ const Value t192910[] = {glue({TX(2295), Value(x_78789), TX(11116), Value(x_78789), TX(11117)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t192909, NM(156), SITE(121313), t192910, uint32_t(4)); }); });
} }
(void)({ const Value t192911 = P14_78785; ({ const Value t192912[] = {({ const Value t192913[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3402, undefined, t192913, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t192911, NM(154), SITE(121314), t192912, uint32_t(2)); }); });
{ double y_78790 = (-37.0);
for (; (y_78790 < (-30.6)); (void)(y_78790 = (y_78790 + 1.5))) {
(void)({ const Value t192915 = P14_78785; ({ const Value t192916[] = {glue({TX(10741), Value(y_78790), TX(11024), Value(y_78790)}), Value(0.35), TX(1408), Value(0.8)}; invoke(t192915, NM(156), SITE(121315), t192916, uint32_t(4)); }); });
} }
(void)({ const Value t192917 = P14_78785; ({ const Value t192918[] = {({ const Value t192919[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192919, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t192917, NM(154), SITE(121316), t192918, uint32_t(2)); }); });
(void)({ const Value t192920 = P14_78785; ({ const Value t192921[] = {({ const Value t192922[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192922, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t192920, NM(192), SITE(121317), t192921, uint32_t(4)); }); });
(void)({ const Value t192923 = P14_78785; ({ const Value t192924[] = {({ const Value t192925[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192925, uint32_t(5)); }), TX(1408)}; invoke(t192923, NM(154), SITE(121318), t192924, uint32_t(2)); }); });
Value t_78787 = TX(11118);
(void)({ const Value t192926 = P14_78785; ({ const Value t192927[] = {t_78787, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t192926, NM(154), SITE(121319), t192927, uint32_t(2)); }); });
(void)({ const Value t192928 = P14_78785; ({ const Value t192929[] = {t_78787, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t192928, NM(156), SITE(121320), t192929, uint32_t(4)); }); });
Value f3_78788 = TX(11119);
(void)({ const Value t192930 = P14_78785; ({ const Value t192931[] = {f3_78788, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t192930, NM(154), SITE(121321), t192931, uint32_t(2)); }); });
(void)({ const Value t192932 = P14_78785; ({ const Value t192933[] = {f3_78788, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t192932, NM(192), SITE(121322), t192933, uint32_t(4)); }); });
(void)({ const Value t192934 = P14_78785; ({ const Value t192935[] = {f3_78788, Value(0.7), TX(2336), Value(0.9)}; invoke(t192934, NM(156), SITE(121323), t192935, uint32_t(4)); }); });
(void)({ const Value t192936 = P14_78785; ({ const Value t192937[] = {({ const Value t192938[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3402, undefined, t192938, uint32_t(5)); }), TX(1408)}; invoke(t192936, NM(154), SITE(121324), t192937, uint32_t(2)); }); });
for (Walk t192939(listed({Value(16.6), Value(18.6)})); t192939.next();) { Value x_78791 = t192939.now();
(void)({ const Value t192940 = P14_78785; ({ const Value t192941[] = {({ const Value t192942[] = {x_78791, Value((-27.6)), Value(0.7)}; call(G.el_3403, undefined, t192942, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t192940, NM(154), SITE(121325), t192941, uint32_t(2)); }); });
}
for (Walk t192943(listed({Value((-33.0)), Value((-36.8))})); t192943.next();) { Value y_78792 = t192943.now();
{
(void)({ const Value t192944 = P14_78785; ({ const Value t192945[] = {({ const Value t192946[] = {Value(15.9), y_78792, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3402, undefined, t192946, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t192944, NM(154), SITE(121326), t192945, uint32_t(2)); }); });
(void)({ const Value t192947 = P14_78785; ({ const Value t192948[] = {({ const Value t192949[] = {Value(16.8), add(y_78792, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3402, undefined, t192949, uint32_t(5)); }), TX(2336)}; invoke(t192947, NM(154), SITE(121327), t192948, uint32_t(2)); }); });
}
}
(void)({ const Value t192950 = P14_78785; ({ const Value t192951[] = {({ const Value t192952[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3403, undefined, t192952, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t192950, NM(154), SITE(121328), t192951, uint32_t(2)); }); });
(void)({ const Value t192953 = P14_78785; ({ const Value t192954[] = {TX(11120), Value(1.2), TX(2317), Value(1.0)}; invoke(t192953, NM(156), SITE(121329), t192954, uint32_t(4)); }); });
(void)({ const Value t192955 = P14_78785; ({ const Value t192956[] = {({ const Value t192957[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3403, undefined, t192957, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t192955, NM(154), SITE(121330), t192956, uint32_t(2)); }); });
(void)({ const Value t192958 = P14_78785; ({ const Value t192959[] = {({ const Value t192960[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3403, undefined, t192960, uint32_t(3)); }), TX(1551), Value(0.5)}; invoke(t192958, NM(154), SITE(121331), t192959, uint32_t(3)); }); });
(void)({ const Value t192961[] = {P14_78785, Value((-52.0)), Value((-24.4)), Value((-66.0)), Value(60.0), Value(7.0), Value(8.0), TX(1400)}; call(G.pillar_3416, undefined, t192961, uint32_t(8)); });
(void)({ const Value t192962[] = {P14_78785, Value((-48.4)), Value((-24.4)), Value((-62.0)), Value(60.0), Value(1.6), Value(2.0), TX(1408)}; call(G.pillar_3416, undefined, t192962, uint32_t(8)); });
(void)({ const Value t192963[] = {P14_78785, Value(116.0), Value((-24.4)), Value(130.0), Value(60.0), Value(7.0), Value(8.0), TX(1400)}; call(G.pillar_3416, undefined, t192963, uint32_t(8)); });
(void)({ const Value t192964[] = {P14_78785, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3415, undefined, t192964, uint32_t(5)); });
return undefined;
}
// rear 115150
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78797 = c[0]; 
(void)({ const Value t192979 = P14_78797; ({ const Value t192980[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t192979, NM(513), SITE(121338), t192980, uint32_t(3)); }); });
(void)({ const Value t192981 = P14_78797; ({ const Value t192982[] = {TX(11123), TX(1408)}; invoke(t192981, NM(154), SITE(121339), t192982, uint32_t(2)); }); });
(void)({ const Value t192983[] = {P14_78797, ({ const Value t192984[] = {G.S322_3426}; call(G.hull5_3400, undefined, t192984, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1888), {Value(0.3)})}; call(G.shell3_3404, undefined, t192983, uint32_t(5)); });
(void)({ const Value t192985[] = {P14_78797, ({ const Value t192986[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3400, undefined, t192986, uint32_t(1)); }), ({ const Value t192987[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3400, undefined, t192987, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3405, undefined, t192985, uint32_t(6)); });
Value l_78798 = ({ const Value t192988[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3400, undefined, t192988, uint32_t(1)); });
(void)({ const Value t192989 = P14_78797; ({ const Value t192990[] = {l_78798, TX(1430)}; invoke(t192989, NM(154), SITE(121340), t192990, uint32_t(2)); }); });
(void)({ const Value t192991 = P14_78797; ({ const Value t192992[] = {l_78798, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t192991, NM(192), SITE(121341), t192992, uint32_t(4)); }); });
(void)({ const Value t192993 = P14_78797; ({ const Value t192994[] = {l_78798, Value(0.4), TX(2299), Value(0.7)}; invoke(t192993, NM(156), SITE(121342), t192994, uint32_t(4)); }); });
(void)({ const Value t192995 = P14_78797; ({ const Value t192996[] = {({ const Value t192997[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3400, undefined, t192997, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192995, NM(192), SITE(121343), t192996, uint32_t(4)); }); });
(void)({ const Value t192998 = P14_78797; ({ const Value t192999[] = {TX(11124), Value(0.5), TX(2299), Value(0.8)}; invoke(t192998, NM(1709), SITE(121344), t192999, uint32_t(4)); }); });
(void)({ const Value t193000 = P14_78797; ({ const Value t193001[] = {TX(11125), Value(0.45), TX(2299), Value(0.6)}; invoke(t193000, NM(156), SITE(121345), t193001, uint32_t(4)); }); });
(void)({ const Value t193002 = P14_78797; ({ const Value t193003[] = {({ const Value t193004[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3403, undefined, t193004, uint32_t(3)); }), TX(1408)}; invoke(t193002, NM(154), SITE(121346), t193003, uint32_t(2)); }); });
(void)({ const Value t193005 = P14_78797; ({ const Value t193006[] = {({ const Value t193007[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3403, undefined, t193007, uint32_t(3)); }), TX(2336)}; invoke(t193005, NM(154), SITE(121347), t193006, uint32_t(2)); }); });
(void)({ const Value t193008 = P14_78797; ({ const Value t193009[] = {({ const Value t193010[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3400, undefined, t193010, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t193008, NM(192), SITE(121348), t193009, uint32_t(4)); }); });
(void)({ const Value t193011 = P14_78797; ({ const Value t193012[] = {TX(11126), TX(1400)}; invoke(t193011, NM(154), SITE(121349), t193012, uint32_t(2)); }); });
(void)({ const Value t193013 = P14_78797; ({ const Value t193014[] = {TX(11126), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.85)})})}; invoke(t193013, NM(192), SITE(121350), t193014, uint32_t(4)); }); });
(void)({ const Value t193015 = P14_78797; ({ const Value t193016[] = {TX(11127), Value(0.4), TX(2299), Value(0.6)}; invoke(t193015, NM(1709), SITE(121351), t193016, uint32_t(4)); }); });
(void)({ const Value t193017 = P14_78797; ({ const Value t193018[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t193017, NM(542), SITE(121352), t193018, uint32_t(4)); }); });
Value L2_78799 = TX(11128);
(void)({ const Value t193019 = P14_78797; ({ const Value t193020[] = {L2_78799, TX(1408)}; invoke(t193019, NM(169), SITE(121353), t193020, uint32_t(2)); }); });
(void)({ const Value t193021 = P14_78797; ({ const Value t193022[] = {TX(11129), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t193021, NM(169), SITE(121354), t193022, uint32_t(2)); }); });
(void)({ const Value t193023 = P14_78797; ({ const Value t193024[] = {TX(142), TX(11130), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t193023, NM(217), SITE(121355), t193024, uint32_t(3)); }); });
(void)({ const Value t193025 = P14_78797; ({ const Value t193026[] = {TX(2329), TX(11131), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t193025, NM(217), SITE(121356), t193026, uint32_t(3)); }); });
(void)({ const Value t193027 = P14_78797; ({ const Value t193028[] = {TX(4490), TX(11132)}; invoke(t193027, NM(217), SITE(121357), t193028, uint32_t(2)); }); });
(void)({ const Value t193029 = P14_78797; ({ const Value t193030[] = {TX(1711), TX(11133)}; invoke(t193029, NM(217), SITE(121358), t193030, uint32_t(2)); }); });
for (Walk t193031(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t193031.next();) { Value y_78801 = t193031.now();
{
(void)({ const Value t193032 = P14_78797; ({ const Value t193033[] = {glue({TX(11134), y_78801, TX(8293), y_78801}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t193032, NM(1709), SITE(121359), t193033, uint32_t(4)); }); });
(void)({ const Value t193034 = P14_78797; ({ const Value t193035[] = {glue({TX(11134), add(y_78801, Value(0.55)), TX(8293), add(y_78801, Value(0.55))}), Value(0.25), TX(1551), Value(0.22)}; invoke(t193034, NM(1709), SITE(121360), t193035, uint32_t(4)); }); });
}
}
(void)({ const Value t193036 = P14_78797; ({ const Value t193037[] = {L2_78799, Value(0.4), TX(1408), Value(0.8)}; invoke(t193036, NM(1709), SITE(121361), t193037, uint32_t(4)); }); });
(void)({ const Value t193038 = P14_78797; ({ const Value t193039[] = {({ const Value t193040[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3400, undefined, t193040, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.05)}), listed({Value(0.85), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t193038, NM(192), SITE(121362), t193039, uint32_t(4)); }); });
(void)({ const Value t193041 = P14_78797; ({ const Value t193042[] = {TX(11135), Value(0.8), TX(1408), Value(0.8)}; invoke(t193041, NM(156), SITE(121363), t193042, uint32_t(4)); }); });
(void)({ const Value t193043 = P14_78797; ({ const Value t193044[] = {TX(11136), Value(0.7), TX(2299), Value(0.8)}; invoke(t193043, NM(156), SITE(121364), t193044, uint32_t(4)); }); });
(void)({ const Value t193045 = P14_78797; ({ const Value t193046[] = {({ const Value t193047[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3400, undefined, t193047, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1621), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t193045, NM(192), SITE(121365), t193046, uint32_t(4)); }); });
Value s2_78800 = TX(11137);
(void)({ const Value t193048 = P14_78797; ({ const Value t193049[] = {s2_78800, TX(1400)}; invoke(t193048, NM(154), SITE(121366), t193049, uint32_t(2)); }); });
(void)({ const Value t193050 = P14_78797; ({ const Value t193051[] = {s2_78800, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t193050, NM(192), SITE(121367), t193051, uint32_t(4)); }); });
(void)({ const Value t193052 = P14_78797; ({ const Value t193053[] = {TX(11138), Value(0.4), TX(2299), Value(0.6)}; invoke(t193052, NM(156), SITE(121368), t193053, uint32_t(4)); }); });
(void)({ const Value t193054 = P14_78797; ({ const Value t193055[] = {TX(11139), TX(1408)}; invoke(t193054, NM(154), SITE(121369), t193055, uint32_t(2)); }); });
(void)({ const Value t193056 = P14_78797; ({ const Value t193057[] = {({ const Value t193058[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3403, undefined, t193058, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t193056, NM(154), SITE(121370), t193057, uint32_t(2)); }); });
(void)({ const Value t193059 = P14_78797; ({ const Value t193060[] = {({ const Value t193061[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3403, undefined, t193061, uint32_t(4)); }), TX(1408)}; invoke(t193059, NM(154), SITE(121371), t193060, uint32_t(2)); }); });
(void)({ const Value t193062 = P14_78797; ({ const Value t193063[] = {({ const Value t193064[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3403, undefined, t193064, uint32_t(4)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t193062, NM(156), SITE(121372), t193063, uint32_t(4)); }); });
(void)({ const Value t193065 = P14_78797; ({ const Value t193066[] = {TX(11140), Value(0.4), TX(2299), Value(0.4)}; invoke(t193065, NM(1709), SITE(121373), t193066, uint32_t(4)); }); });
(void)({ const Value t193067[] = {P14_78797, TX(11141), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; call(G.side4_3408, undefined, t193067, uint32_t(5)); });
if (!truthy(get(get(P14_78797, NM(80), SITE(121374)), NM(946), SITE(121375)))) {
{
Value u_78802 = TX(11142);
(void)({ const Value t193068 = P14_78797; ({ const Value t193069[] = {u_78802, TX(1430)}; invoke(t193068, NM(169), SITE(121376), t193069, uint32_t(2)); }); });
(void)({ const Value t193070 = P14_78797; ({ const Value t193071[] = {u_78802, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.2), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.4)})})}; invoke(t193070, NM(1710), SITE(121377), t193071, uint32_t(4)); }); });
(void)({ const Value t193072 = P14_78797; ({ const Value t193073[] = {u_78802, Value(0.45), TX(2299), Value(0.8)}; invoke(t193072, NM(1709), SITE(121378), t193073, uint32_t(4)); }); });
(void)({ const Value t193074 = P14_78797; ({ const Value t193075[] = {TX(11143), Value(0.5), TX(1339), Value(0.45)}; invoke(t193074, NM(1709), SITE(121379), t193075, uint32_t(4)); }); });
Value b_78803 = TX(11144);
(void)({ const Value t193076 = P14_78797; ({ const Value t193077[] = {b_78803, TX(1430)}; invoke(t193076, NM(154), SITE(121380), t193077, uint32_t(2)); }); });
(void)({ const Value t193078 = P14_78797; ({ const Value t193079[] = {b_78803, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t193078, NM(192), SITE(121381), t193079, uint32_t(4)); }); });
(void)({ const Value t193080 = P14_78797; ({ const Value t193081[] = {b_78803, Value(0.45), TX(2299), Value(0.8)}; invoke(t193080, NM(156), SITE(121382), t193081, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 115306
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78826 = c[0]; 
Value d_78827 = TX(11188);
(void)({ const Value t193250 = P14_78826; ({ const Value t193251[] = {d_78827, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t193250, NM(154), SITE(121446), t193251, uint32_t(2)); }); });
(void)({ const Value t193252 = P14_78826; ({ const Value t193253[] = {d_78827, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t193252, NM(192), SITE(121447), t193253, uint32_t(4)); }); });
(void)({ const Value t193254 = P14_78826; ({ const Value t193255[] = {d_78827, Value(0.45), TX(1408), Value(0.85)}; invoke(t193254, NM(156), SITE(121448), t193255, uint32_t(4)); }); });
(void)({ const Value t193256 = P14_78826; ({ const Value t193257[] = {TX(11189), Value(0.35), TX(1408), Value(0.7)}; invoke(t193256, NM(156), SITE(121449), t193257, uint32_t(4)); }); });
(void)({ const Value t193258[] = {P14_78826, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3413, undefined, t193258, uint32_t(5)); });
(void)({ const Value t193259 = P14_78826; ({ const Value t193260[] = {({ const Value t193261[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3403, undefined, t193261, uint32_t(3)); }), TX(1408)}; invoke(t193259, NM(154), SITE(121450), t193260, uint32_t(2)); }); });
(void)({ const Value t193262 = P14_78826; ({ const Value t193263[] = {({ const Value t193264[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3403, undefined, t193264, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t193262, NM(156), SITE(121451), t193263, uint32_t(4)); }); });
return undefined;
}
// c2 115727
Value f13388(Value u_78951, Value v_78952, Value x02_78942, Box* x_78949, Value y12_78945, Value y02_78944, Value x12_78943, Value P14_78941, Value col_78947, Value a2_78948) { 
double k0_78953 = Jmax(0.0, ({ double t193967 = (num(x02_78942) - num(x_78949->v)); (t193967 / (num(y12_78945) - num(y02_78944))); })); double k1_78954 = Jmin(1.0, ({ double t193968 = (num(x12_78943) - num(x_78949->v)); (t193968 / (num(y12_78945) - num(y02_78944))); }));
if ((k1_78954 > k0_78953)) {
(void)({ const Value t193969 = P14_78941; ({ const Value t193970[] = {glue({TX(2295), ({ Value t193971 = x_78949->v; add(t193971, Value(((num(y12_78945) - num(y02_78944)) * k0_78953))); }), TX(25), add(u_78951, Value(((num(v_78952) - num(u_78951)) * k0_78953))), TX(2296), ({ Value t193972 = x_78949->v; add(t193972, Value(((num(y12_78945) - num(y02_78944)) * k1_78954))); }), TX(25), add(u_78951, Value(((num(v_78952) - num(u_78951)) * k1_78954)))}), Value(0.4), col_78947, a2_78948}; invoke(t193969, NM(1709), SITE(121724), t193970, uint32_t(4)); }); });
}
return undefined;
}
// draw 119242
Value w13506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79832 = c[0]; 
Value c2_79833 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t200460(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t200460.next();) { Value q2_79834 = t200460.now();
{
(void)({ const Value t200461[] = {P14_79832, q2_79834, Value(5.0), Value(4.0), c2_79833}; call(G.spoke2_3328, undefined, t200461, uint32_t(5)); });
const Value t200462 = listOf(q2_79834); const Value t200463 = listOf(element(t200462, 0.0)); Value a2_79835 = element(t200463, 0.0); Value b_79836 = element(t200463, 1.0); const Value t200464 = listOf(element(t200462, 1.0)); Value d_79837 = element(t200464, 0.0); Value e_79838 = element(t200464, 1.0);
(void)({ const Value t200465 = P14_79832; ({ const Value t200466[] = {glue({TX(2295), Value((num(a2_79835) * 1.8)), TX(25), Value(({ double t200467 = (num(b_79836) * 1.8); (t200467 + (truthy(a2_79835) ? 0.4 : 0.0)); })), TX(2296), Value((num(d_79837) * 0.86)), TX(25), Value(({ double t200468 = (num(e_79838) * 0.86); (t200468 + (truthy(a2_79835) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t200465, NM(156), SITE(124098), t200466, uint32_t(4)); }); });
}
}
(void)({ const Value t200469[] = {P14_79832, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3327, undefined, t200469, uint32_t(4)); });
(void)({ const Value t200470 = P14_79832; ({ const Value t200471[] = {({ const Value t200472[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200472, uint32_t(3)); }), c2_79833}; invoke(t200470, NM(154), SITE(124099), t200471, uint32_t(2)); }); });
(void)({ const Value t200473 = P14_79832; ({ const Value t200474[] = {({ const Value t200475[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200475, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200473, NM(192), SITE(124100), t200474, uint32_t(4)); }); });
(void)({ const Value t200476 = P14_79832; ({ const Value t200477[] = {({ const Value t200478[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3320, undefined, t200478, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t200476, NM(156), SITE(124101), t200477, uint32_t(4)); }); });
{ double i_79839 = 0.0;
for (; (i_79839 < 6.0); (i_79839 = (i_79839 + 1.0))) {
{
double t_79840 = ((i_79839 * M_PI) / 3.0);
(void)({ const Value t200480 = P14_79832; ({ const Value t200481[] = {({ const Value t200482[] = {Value((std::cos(t_79840) * 3.8)), Value((std::sin(t_79840) * 3.8)), Value(0.4)}; call(G.ov2_3320, undefined, t200482, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t200480, NM(154), SITE(124102), t200481, uint32_t(2)); }); });
}
} }
(void)({ const Value t200483 = P14_79832; ({ const Value t200484[] = {({ const Value t200485[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3320, undefined, t200485, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t200483, NM(154), SITE(124103), t200484, uint32_t(2)); }); });
(void)({ const Value t200486 = P14_79832; ({ const Value t200487[] = {({ const Value t200488[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3320, undefined, t200488, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t200486, NM(154), SITE(124104), t200487, uint32_t(2)); }); });
return undefined;
}
// lid4 119298
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79903 = c[0]; Value x02_79904 = c[1]; Value x12_79905 = c[2]; Value y02_79906 = c[3]; Value y12_79907 = c[4]; 
return ({ const Value t200614 = P14_79903; ({ const Value t200615[] = {({ const Value t200616[] = {x02_79904, y02_79906, x12_79905, y12_79907, Value(3.0)}; call(G.box7_3488, undefined, t200616, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t200614, NM(1709), SITE(124146), t200615, uint32_t(4)); }); });
}
// function 120401
Value w13642(const Call& c) { (void)c;     Value q2_80424 = c[0]; 
return Value(less(element(q2_80424, 3.0), Value(0.0), 3));
}
// function 120793
Value w13698(const Call& c) { (void)c;     Value a2_80714 = c[0]; Value b_80715 = c[1]; 
return Value(({ Value t202778 = get(b_80715, NM(100), SITE(125532)); (num(t202778) - num(get(a2_80714, NM(100), SITE(125533)))); }));
}
// drop 121000
Value w13714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(93), SITE(125655)))) {
(void)({ const Value t203005 = get(self, NM(278), SITE(125656)); ({ const Value t203006[] = {get(self, NM(93), SITE(125657))}; invoke(t203005, NM(896), SITE(125658), t203006, uint32_t(1)); }); });
}
(void)({ const Value t203007 = null; set(self, NM(93), t203007, SITE(125659)); t203007; });
(void)({ const Value t203008 = TX(26); set(self, NM(167), t203008, SITE(125660)); t203008; });
(void)({ const Value t203009 = null; set(self, NM(99), t203009, SITE(125661)); t203009; });
return undefined;
}
// constructor 121913
Value w13776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t204361 = ({ const Value t204360[] = {Value(60000.0)}; construct(global(NM(485), SITE(126913)), t204360, uint32_t(1)); }); set(self, NM(100), t204361, SITE(126914)); t204361; });
(void)({ const double t204362 = 0.0; set(self, NM(86), Value(t204362), SITE(126915)); t204362; });
(void)({ const Value t204363 = construct(global(NM(369), SITE(126916)), nullptr, uint32_t(0)); set(self, NM(59), t204363, SITE(126917)); t204363; });
return self;
}
// list2 123762
Value w13970(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82428 = c[0]; 
Value v_82429 = ({ const Value t207059 = G.kept12_3639; ({ const Value t207060[] = {s2_82428}; invoke(t207059, NM(147), SITE(129396), t207060, uint32_t(1)); }); });
if (!truthy(v_82429)) {
(void)({ const Value t207061 = G.kept12_3639; ({ const Value t207062[] = {s2_82428, (v_82429 = ({ const Value t207066 = ({ const Value t207064 = ({ const Value t207063 = s2_82428; invoke(t207063, NM(1025), SITE(129397), nullptr, uint32_t(0)); }); ({ const Value t207065[] = {regex(TX(1372), "")}; invoke(t207064, NM(45), SITE(129398), t207065, uint32_t(1)); }); }); ({ const Value t207067[] = {Value(function(w13971, "", 1, {}, 2))}; invoke(t207066, NM(41), SITE(129399), t207067, uint32_t(1)); }); }))}; invoke(t207061, NM(150), SITE(129400), t207062, uint32_t(2)); }); });
}
return v_82429;
}
// function 123897
Value w14009(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_82601 = c.fn->held_()[0];  Value p_82604 = c[0]; Value i_82605 = c[1]; 
return listed({Value(({ Value t207376 = element(p_82604, 0.0); (num(t207376) * num(get(self, NM(81), SITE(129545)))); })), element(p_82604, 1.0), Value((equal(i_82605, Value(0.0)) || equal(i_82605, Value((num(lengthOf(b_82601, SITE(129546))) - 1.0)))))});
}
// plant 126065
Value w14225(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant3_3761;
}
// w 126166
Value w14247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_83187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t209881 = c[0]; if (t209881.undef()) t209881 = Value(0.0); Value m3_83204 = t209881; 
return Value(Jmax(num(m3_83204), ({ double t209882 = (0.9 / num(get(self, NM(107), SITE(131016)))); (t209882 / std::sqrt(num(get(_Pen_83187->v, NM(74), SITE(131017))))); })));
}
// wheel4 126308
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value p_83307 = c[0]; Value i_83308 = c[1]; Value n3_83309 = c[2]; Value t210009 = c[3]; if (t210009.undef()) t210009 = Value(0.0); Value roll4_83310 = t210009; Value t210010 = c[4]; if (t210010.undef()) t210010 = Value(0.0); Value coat3_83311 = t210010; 
Value w_83312 = element(get(element(G.ART_1119, i_83308), NM(552), SITE(131112)), n3_83309);
(void)({ const Value t210011 = p_83307; ({ const Value t210012[] = {i_83308, Value((-num(get(w_83312, NM(0), SITE(131113))))), Value((-num(get(w_83312, NM(97), SITE(131114))))), Value(1.0), made(SHAPE(1980), {coat3_83311, roll4_83310, roll4_83310, n3_83309})}; invoke(t210011, NM(898), SITE(131115), t210012, uint32_t(5)); }); });
return undefined;
}
// chain 126554
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value p_83381 = c[0]; Value a2_83382 = c[1]; Value b_83383 = c[2]; Value load_83384 = c[3]; 
double n3_83385 = Jmax(2.0, Jround((({ double t210252 = ({ Value t210250 = element(b_83383, 0.0); (num(t210250) - num(element(a2_83382, 0.0))); }); Jhypot(t210252, ({ Value t210251 = element(b_83383, 1.0); (num(t210251) - num(element(a2_83382, 1.0))); })); }) / 0.045)));
{ double i_83386 = 0.0;
for (; (i_83386 < n3_83385); (i_83386 = (i_83386 + 1.0))) {
{
double u_83387 = ((i_83386 + 0.5) / n3_83385); Value X_83388 = ({ const Value t210254[] = {element(a2_83382, 0.0), element(b_83383, 0.0), Value(u_83387)}; call(G.mix11_3702, undefined, t210254, uint32_t(3)); }); Value Y_83389 = ({ const Value t210255[] = {element(a2_83382, 1.0), element(b_83383, 1.0), Value(u_83387)}; call(G.mix11_3702, undefined, t210255, uint32_t(3)); });
(void)({ const Value t210256 = p_83381; ({ const Value t210257[] = {X_83388, Y_83389, Value(0.016), Value(0.0), (truthy(double(i32(i_83386) & i32(1.0))) ? TX(2404) : TX(4018)), Value(0.007)}; invoke(t210256, NM(80), SITE(131243), t210257, uint32_t(6)); }); });
}
} }
return undefined;
}
// mouse 126873
Value w14330(const Call& c) { Globals& G = *now_; (void)c;     Value p_83530 = c[0]; Value t210781 = c[1]; if (t210781.undef()) t210781 = Value(object()); Value s2_83531 = t210781; 
double h4_83532 = ({ double t210783 = (std::sin((num(({ const Value t210782 = get(s2_83531, NM(93), SITE(131532)); truthy(t210782) ? t210782 : Value(0.0); })) * 30.0)) * 0.003); (t210783 * (truthy(get(s2_83531, NM(304), SITE(131533))) ? 1.0 : 0.0)); });
(void)({ const Value t210784 = p_83530; ({ const Value t210785[] = {TX(13141), Value(0.0), TX(13142), Value(0.006)}; invoke(t210784, NM(755), SITE(131534), t210785, uint32_t(4)); }); });
(void)({ const Value t210786 = p_83530; ({ const Value t210787[] = {glue({TX(13143), Value((0.036 + h4_83532)), TX(13144)}), TX(13145)}; invoke(t210786, NM(755), SITE(131535), t210787, uint32_t(2)); }); });
(void)({ const Value t210788 = p_83530; ({ const Value t210789[] = {Value(0.012), Value(0.036), Value(0.011), TX(13146)}; invoke(t210788, NM(80), SITE(131536), t210789, uint32_t(4)); }); });
(void)({ const Value t210790 = p_83530; ({ const Value t210791[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK21_3714, Value(0.0)}; invoke(t210790, NM(80), SITE(131537), t210791, uint32_t(5)); }); });
if (truthy(get(s2_83531, NM(2787), SITE(131538)))) {
(void)({ const Value t210792 = p_83530; ({ const Value t210793[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(13147), Value(1.0), Value(0.004)}; invoke(t210792, NM(97), SITE(131539), t210793, uint32_t(7)); }); });
}
return undefined;
}
// bolts 126952
Value w14352(const Call& c) { (void)c;     Value p_83567 = c[0]; Value l_83568 = c[1]; Value r_83569 = c[2]; 
return ({ const Value t210892 = l_83568; ({ const Value t210893[] = {Value(function(w14353, "", 2, {p_83567, r_83569}, 2))}; invoke(t210892, NM(12), SITE(131591), t210893, uint32_t(1)); }); });
}
// SOFT5 127382
Value w14396(const Call& c) { (void)c;     Value v_83710 = c[0]; 
return Value((less(v_83710, Value(0.35), 0) ? ((num(v_83710) / 0.35) * 0.9) : (less(v_83710, Value(0.9), 0) ? (0.9 + (((num(v_83710) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_83710)) * 10.0))));
}
// function 127581
Value w14413(const Call& c) { (void)c;     Value p_83831 = c[0]; 
return element(p_83831, 0.0);
}
// bow 127726
Value w14429(const Call& c) { Globals& G = *now_; (void)c;     Value o_83878 = c[0]; Value u_83879 = c[1]; Value d_83880 = c[2]; 
double s2_83881 = ({ Value t211469 = ({ const Value t211467[] = {Value((num(u_83879) * 2.2))}; call(G.ease9_3812, undefined, t211467, uint32_t(1)); }); (num(t211469) * (1.0 - num(({ const Value t211468[] = {Value((((num(u_83879) - num(d_83880)) + 0.6) * 2.0))}; call(G.ease9_3812, undefined, t211468, uint32_t(1)); })))); });
(void)({ const Value t211470[] = {o_83878, Value((G.STAND2_3829 - (0.02 * s2_83881))), Value((58.0 * s2_83881)), Value((14.0 * s2_83881)), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211470, uint32_t(6)); });
(void)({ const Value t211472 = ({ const Value t211471[] = {element(o_83878, 9.0), Value((-0.2)), Value(s2_83881)}; call(G.mix13_3811, undefined, t211471, uint32_t(3)); }); put(o_83878, Value(9.0), t211472); t211472; });
(void)({ const Value t211474 = ({ const Value t211473[] = {element(o_83878, 11.0), Value(0.28), Value(s2_83881)}; call(G.mix13_3811, undefined, t211473, uint32_t(3)); }); put(o_83878, Value(11.0), t211474); t211474; });
(void)({ const Value t211476 = ({ const Value t211475[] = {element(o_83878, 12.0), Value((-0.28)), Value(s2_83881)}; call(G.mix13_3811, undefined, t211475, uint32_t(3)); }); put(o_83878, Value(12.0), t211476); t211476; });
return undefined;
}
// phone 127739
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value o_83885 = c[0]; Value u_83886 = c[1]; 
return ({ const Value t211483[] = {o_83885, Value(G.STAND2_3829), Value((1.0 + (std::sin((num(u_83886) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_83886), 3.4) > 2.0) ? TX(2563) : TX(743)), TX(6320)}; call(G.pose2_3845, undefined, t211483, uint32_t(6)); });
}
// getUp 128655
Value w14495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84147 = c[0]; 
return listed({({ const Value t212330[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3825), Value(34.0)}), listed({Value(0.44), Value(G.AN_3825), Value(6.0)}), TX(13229), TX(13229), Value(180.0)}; call(G.key3_3854, undefined, t212330, uint32_t(10)); }), ({ const Value t212331[] = {Value((0.45 / num(w_84147))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_3825), Value(0.0)}), listed({Value(0.3), Value(G.AN_3825), Value(0.0)}), TX(13225), TX(13229), Value(180.0)}; call(G.key3_3854, undefined, t212331, uint32_t(10)); }), ({ const Value t212332[] = {Value((1.0 / num(w_84147))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13225), TX(13225), Value(180.0)}; call(G.key3_3854, undefined, t212332, uint32_t(10)); }), ({ const Value t212333[] = {Value((1.6 / num(w_84147))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_3825), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13225), TX(13226), Value(180.0)}; call(G.key3_3854, undefined, t212333, uint32_t(10)); }), ({ const Value t212334[] = {Value((2.1 / num(w_84147))), Value((-0.4)), Value(G.STAND2_3829), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_3825), Value(0.0)}), listed({Value(0.0), Value(G.AN_3825), Value(0.0)}), TX(1968), TX(1968), Value(180.0)}; call(G.key3_3854, undefined, t212334, uint32_t(10)); })});
}
// opening 129616
Value w14549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84649 = c[0]; Value ox_84650 = c[1]; Value y_84651 = c[2]; Value k_84652 = c[3]; 
Value q2_84653 = get(self, NM(841), SITE(134029)); const Value t214028 = listOf(get(self, NM(512), SITE(134030))); Value sx_84654 = element(t214028, 0.0); Value sy_84655 = element(t214028, 1.0);
(void)({ const Value t214029 = x_84649; invoke(t214029, NM(54), SITE(134031), nullptr, uint32_t(0)); });
(void)({ const Value t214030 = x_84649; invoke(t214030, NM(132), SITE(134032), nullptr, uint32_t(0)); });
(void)({ const Value t214031 = self; ({ const Value t214032[] = {x_84649, ox_84650, y_84651, k_84652}; invoke(t214031, NM(1052), SITE(134033), t214032, uint32_t(4)); }); });
(void)({ const Value t214033 = TX(239); set(x_84649, NM(49), t214033, SITE(134034)); t214033; });
(void)({ const Value t214034 = x_84649; invoke(t214034, NM(134), SITE(134035), nullptr, uint32_t(0)); });
(void)({ const Value t214035 = x_84649; invoke(t214035, NM(54), SITE(134036), nullptr, uint32_t(0)); });
(void)({ const Value t214036 = x_84649; invoke(t214036, NM(254), SITE(134037), nullptr, uint32_t(0)); });
(void)({ const Value t214037 = TX(13256); set(x_84649, NM(49), t214037, SITE(134038)); t214037; });
(void)({ const Value t214038 = x_84649; ({ const Value t214039[] = {f14550(get(q2_84653, NM(297), SITE(134039)), ox_84650, k_84652), Value(f14551(Value((num(get(q2_84653, NM(38), SITE(134040))) - 0.05)), y_84651, k_84652)), Value((({ Value t214040 = get(q2_84653, NM(597), SITE(134041)); (num(t214040) - num(get(q2_84653, NM(297), SITE(134042)))); }) * num(k_84652))), Value(((({ Value t214041 = get(q2_84653, NM(38), SITE(134043)); (num(t214041) - num(get(q2_84653, NM(625), SITE(134044)))); }) - 0.02) * num(k_84652)))}; invoke(t214038, NM(235), SITE(134045), t214039, uint32_t(4)); }); });
(void)({ const Value t214042 = TX(70); set(x_84649, NM(130), t214042, SITE(134046)); t214042; });
(void)({ const Value t214043 = TX(70); set(x_84649, NM(129), t214043, SITE(134047)); t214043; });
for (Walk t214044(listed({listed({TX(1497), Value(0.19)}), listed({TX(3601), Value(0.15)})})); t214044.next();) { const Value t214045 = listOf(t214044.now()); Value c2_84660 = element(t214045, 0.0); Value w_84661 = element(t214045, 1.0);
{
(void)({ const Value t214046 = c2_84660; set(x_84649, NM(131), t214046, SITE(134048)); t214046; });
(void)({ const double t214047 = (num(w_84661) * num(k_84652)); set(x_84649, NM(135), Value(t214047), SITE(134049)); t214047; });
(void)({ const Value t214048 = x_84649; invoke(t214048, NM(132), SITE(134050), nullptr, uint32_t(0)); });
(void)({ const Value t214049 = x_84649; ({ const Value t214050[] = {f14550(add(sx_84654, Value(0.3)), ox_84650, k_84652), Value(f14551(Value((num(sy_84655) - 0.12)), y_84651, k_84652))}; invoke(t214049, NM(139), SITE(134051), t214050, uint32_t(2)); }); });
(void)({ const Value t214051 = x_84649; ({ const Value t214052[] = {f14550(Value((num(sx_84654) - 0.1)), ox_84650, k_84652), Value(f14551(Value((num(sy_84655) - 0.17)), y_84651, k_84652))}; invoke(t214051, NM(138), SITE(134052), t214052, uint32_t(2)); }); });
(void)({ const Value t214053 = x_84649; ({ const Value t214054[] = {f14550(Value((num(sx_84654) - 0.27)), ox_84650, k_84652), Value(f14551(add(sy_84655, Value(0.38)), y_84651, k_84652))}; invoke(t214053, NM(138), SITE(134053), t214054, uint32_t(2)); }); });
(void)({ const Value t214055 = x_84649; invoke(t214055, NM(136), SITE(134054), nullptr, uint32_t(0)); });
(void)({ const double t214056 = ((num(w_84661) * 0.72) * num(k_84652)); set(x_84649, NM(135), Value(t214056), SITE(134055)); t214056; });
(void)({ const Value t214057 = x_84649; invoke(t214057, NM(132), SITE(134056), nullptr, uint32_t(0)); });
(void)({ const Value t214058 = x_84649; ({ const Value t214059[] = {f14550(Value((num(sx_84654) - 0.3)), ox_84650, k_84652), Value(f14551(add(sy_84655, Value(0.58)), y_84651, k_84652))}; invoke(t214058, NM(139), SITE(134057), t214059, uint32_t(2)); }); });
(void)({ const Value t214060 = x_84649; ({ const Value t214061[] = {f14550(Value((num(sx_84654) - 0.31)), ox_84650, k_84652), Value(f14551(add(sy_84655, Value(0.64)), y_84651, k_84652))}; invoke(t214060, NM(138), SITE(134058), t214061, uint32_t(2)); }); });
(void)({ const Value t214062 = x_84649; invoke(t214062, NM(136), SITE(134059), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t214063 = TX(3624); set(x_84649, NM(131), t214063, SITE(134060)); t214063; });
(void)({ const double t214064 = Jmax(1.0, (0.03 * num(k_84652))); set(x_84649, NM(135), Value(t214064), SITE(134061)); t214064; });
(void)({ const Value t214065 = x_84649; invoke(t214065, NM(132), SITE(134062), nullptr, uint32_t(0)); });
(void)({ const Value t214066 = x_84649; ({ const Value t214067[] = {f14550(add(sx_84654, Value(0.5)), ox_84650, k_84652), Value(f14551(add(sy_84655, Value(0.12)), y_84651, k_84652))}; invoke(t214066, NM(139), SITE(134063), t214067, uint32_t(2)); }); });
(void)({ const Value t214068 = x_84649; ({ const Value t214069[] = {f14550(add(sx_84654, Value(0.37)), ox_84650, k_84652), Value(f14551(add(sy_84655, Value(0.45)), y_84651, k_84652))}; invoke(t214068, NM(138), SITE(134064), t214069, uint32_t(2)); }); });
(void)({ const Value t214070 = x_84649; invoke(t214070, NM(136), SITE(134065), nullptr, uint32_t(0)); });
(void)({ const Value t214071 = TX(2519); set(x_84649, NM(49), t214071, SITE(134066)); t214071; });
(void)({ const Value t214072 = x_84649; invoke(t214072, NM(132), SITE(134067), nullptr, uint32_t(0)); });
(void)({ const Value t214073 = x_84649; ({ const Value t214074[] = {f14550(add(get(q2_84653, NM(597), SITE(134068)), Value(0.1)), ox_84650, k_84652), Value(f14551(add(get(q2_84653, NM(625), SITE(134069)), Value(0.02)), y_84651, k_84652))}; invoke(t214073, NM(139), SITE(134070), t214074, uint32_t(2)); }); });
(void)({ const Value t214075 = x_84649; ({ const Value t214076[] = {f14550(add(sx_84654, Value(0.6)), ox_84650, k_84652), Value(f14551(get(q2_84653, NM(625), SITE(134071)), y_84651, k_84652))}; invoke(t214075, NM(138), SITE(134072), t214076, uint32_t(2)); }); });
(void)({ const Value t214077 = x_84649; ({ const Value t214078[] = {f14550(add(sx_84654, Value(0.66)), ox_84650, k_84652), Value(f14551(Value((num(sy_84655) - 0.05)), y_84651, k_84652))}; invoke(t214077, NM(138), SITE(134073), t214078, uint32_t(2)); }); });
(void)({ const Value t214079 = x_84649; ({ const Value t214080[] = {f14550(add(get(q2_84653, NM(597), SITE(134074)), Value(0.1)), ox_84650, k_84652), Value(f14551(Value((num(sy_84655) - 0.2)), y_84651, k_84652))}; invoke(t214079, NM(138), SITE(134075), t214080, uint32_t(2)); }); });
(void)({ const Value t214081 = x_84649; invoke(t214081, NM(134), SITE(134076), nullptr, uint32_t(0)); });
(void)({ const Value t214083 = ({ const Value t214082 = get(self, NM(990), SITE(134077)); truthy(t214082) ? t214082 : G.FILL2_3808; }); set(x_84649, NM(49), t214083, SITE(134078)); t214083; });
(void)({ const Value t214084 = x_84649; ({ const Value t214085[] = {f14550(Value((num(get(q2_84653, NM(297), SITE(134079))) - 0.1)), ox_84650, k_84652), Value(f14551(add(get(q2_84653, NM(503), SITE(134080)), Value(0.045)), y_84651, k_84652)), Value(((({ Value t214086 = get(q2_84653, NM(597), SITE(134081)); (num(t214086) - num(get(q2_84653, NM(297), SITE(134082)))); }) + 0.2) * num(k_84652))), Value((0.06 * num(k_84652)))}; invoke(t214084, NM(235), SITE(134083), t214085, uint32_t(4)); }); });
(void)({ const Value t214087 = TX(3822); set(x_84649, NM(49), t214087, SITE(134084)); t214087; });
(void)({ const Value t214088 = x_84649; ({ const Value t214089[] = {f14550(Value((num(get(q2_84653, NM(297), SITE(134085))) - 0.1)), ox_84650, k_84652), Value(f14551(add(get(q2_84653, NM(503), SITE(134086)), Value(0.045)), y_84651, k_84652)), Value(((({ Value t214090 = get(q2_84653, NM(597), SITE(134087)); (num(t214090) - num(get(q2_84653, NM(297), SITE(134088)))); }) + 0.2) * num(k_84652))), Value((0.06 * num(k_84652)))}; invoke(t214088, NM(235), SITE(134089), t214089, uint32_t(4)); }); });
(void)({ const Value t214091 = x_84649; invoke(t214091, NM(61), SITE(134090), nullptr, uint32_t(0)); });
(void)({ const Value t214092 = x_84649; invoke(t214092, NM(132), SITE(134091), nullptr, uint32_t(0)); });
(void)({ const Value t214093 = self; ({ const Value t214094[] = {x_84649, ox_84650, y_84651, k_84652}; invoke(t214093, NM(1052), SITE(134092), t214094, uint32_t(4)); }); });
(void)({ const Value t214096 = ({ const Value t214095 = self; invoke(t214095, NM(459), SITE(134093), nullptr, uint32_t(0)); }); set(x_84649, NM(131), t214096, SITE(134094)); t214096; });
(void)({ const double t214097 = 1.0; set(x_84649, NM(135), Value(t214097), SITE(134095)); t214097; });
(void)({ const Value t214098 = TX(70); set(x_84649, NM(129), t214098, SITE(134096)); t214098; });
(void)({ const Value t214099 = x_84649; invoke(t214099, NM(136), SITE(134097), nullptr, uint32_t(0)); });
(void)({ const Value t214100 = x_84649; invoke(t214100, NM(61), SITE(134098), nullptr, uint32_t(0)); });
return undefined;
}
// clamp21 131065
Value w14655(const Call& c) { (void)c;     Value x_85433 = c[0]; Value t216132 = c[1]; if (t216132.undef()) t216132 = Value(0.0); Value a2_85434 = t216132; Value t216133 = c[2]; if (t216133.undef()) t216133 = Value(1.0); Value b_85435 = t216133; 
return (less(x_85433, a2_85434, 0) ? a2_85434 : (less(x_85433, b_85435, 1) ? b_85435 : x_85433));
}
// function 131151
Value w14670(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_85446 = c.fn->held_()[0];  Value o_85456 = c[0]; 
Value h4_85457 = get(ve_85446, NM(91), SITE(136056));
if (truthy(h4_85457)) {
{
for (Keys t216214(h4_85457); t216214.next();) { Value k_85458 = t216214.now();
if (!truthy(({ const Value t216215 = G.PLACE_3914; ({ const Value t216216[] = {k_85458}; invoke(t216215, NM(10), SITE(136057), t216216, uint32_t(1)); }); }))) {
(void)({ const Value t216217 = element(h4_85457, k_85458); put(o_85456, k_85458, t216217); t216217; });
}
}
}
}
return o_85456;
}
// flat9 131236
Value w14678(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_85494 = c.fn->held_()[0]; const Value dt_85493 = c.fn->held_()[1]; const Value mo_85518 = c.fn->held_()[2]; const double k_85523 = num(c.fn->held_()[3]); const double high4_85510 = num(c.fn->held_()[4]); const Value w_85495 = c.fn->held_()[5]; const Value h4_85496 = c.fn->held_()[6]; const Value lane3_85527 = c.fn->held_()[7]; const Value ve_85529 = c.fn->held_()[8]; const Value t_85491 = c.fn->held_()[9]; const Value top2_85509 = c.fn->held_()[10]; const double eye3_85524 = num(c.fn->held_()[11]); const bool on13_85516 = truthy(c.fn->held_()[12]); const Value cam_85517 = c.fn->held_()[13]; const double k0_85514 = num(c.fn->held_()[14]); const Value FIN_85497 = c.fn->held_()[15]; const Value X_85525 = c.fn->held_()[16]; const Value end_85498 = c.fn->held_()[17]; const Value sky2_85513 = c.fn->held_()[18]; const Value wide3_85501 = c.fn->held_()[19]; const Value f3_85500 = c.fn->held_()[20]; const double H5_85511 = num(c.fn->held_()[21]); const Value rival_85492 = c.fn->held_()[22]; const Value pos_85499 = c.fn->held_()[23]; const Value sc_85515 = c.fn->held_()[24]; const bool help_85528 = truthy(c.fn->held_()[25]); const Value a2_85519 = c.fn->held_()[26];   
if (less(get(self, NM(2078), SITE(136411)), Value(0.01), 1)) {
{
(void)({ const Value t216518 = x_85494; invoke(t216518, NM(54), SITE(136412), nullptr, uint32_t(0)); });
(void)({ const Value t216519 = x_85494; ({ const Value t216520[] = {Value((({ double t216522 = std::sin((num(({ const Value t216521 = G.TICK_13; invoke(t216521, NM(907), SITE(136413), nullptr, uint32_t(0)); })) * 0.09)); (t216522 * num(get(self, NM(2078), SITE(136414)))); }) * 7.0)), Value((({ double t216524 = std::cos((num(({ const Value t216523 = G.TICK_13; invoke(t216523, NM(907), SITE(136415), nullptr, uint32_t(0)); })) * 0.13)); (t216524 * num(get(self, NM(2078), SITE(136416)))); }) * 5.0))}; invoke(t216519, NM(153), SITE(136417), t216520, uint32_t(2)); }); });
(void)({ const Value t216525 = self; const Value t216527 = get(t216525, NM(2078), SITE(136418)); const double t216528 = (num(t216527) * (1.0 - (num(dt_85493) * 3.0))); set(t216525, NM(2078), Value(t216528), SITE(136419)); t216528; });
}
} else {
{
(void)({ const Value t216529 = x_85494; invoke(t216529, NM(54), SITE(136420), nullptr, uint32_t(0)); });
if (truthy(get(mo_85518, NM(171), SITE(136421)))) {
(void)({ const Value t216530 = x_85494; ({ const Value t216531[] = {get(mo_85518, NM(193), SITE(136422)), get(mo_85518, NM(194), SITE(136423))}; invoke(t216530, NM(153), SITE(136424), t216531, uint32_t(2)); }); });
}
}
}
Value smear_85545 = ({ const Value t216532 = mo_85518; ({ const Value t216533[] = {Value(k_85523)}; invoke(t216532, NM(343), SITE(136425), t216533, uint32_t(1)); }); }); double thin2_85546 = (1.0 / (1.0 + (num(smear_85545) / 9.0)));
(void)({ const Value t216534 = x_85494; invoke(t216534, NM(132), SITE(136426), nullptr, uint32_t(0)); });
(void)({ const Value t216535 = x_85494; ({ const Value t216536[] = {Value(0.0), Value(high4_85510), w_85495, Value((num(h4_85496) - high4_85510))}; invoke(t216535, NM(227), SITE(136427), t216536, uint32_t(4)); }); });
(void)({ const Value t216537 = x_85494; invoke(t216537, NM(254), SITE(136428), nullptr, uint32_t(0)); });
double foot7_85547 = (num(element(lane3_85527, 0.0)) - (0.85 * k_85523));
if (truthy(ve_85529)) {
{
(void)({ const Value t216539 = ({ const Value t216538 = get(t_85491, NM(1373), SITE(136429)); !t216538.none() ? t216538 : Value((num(get(t_85491, NM(1739), SITE(136430))) / 3.6)); }); set(ve_85529, NM(141), t216539, SITE(136431)); t216539; });
Value b_85551 = made(SHAPE(1779), {Value(0.0), Value(high4_85510), w_85495, Value((num(h4_85496) - high4_85510))}); double ms_85552 = Jmin(1.0, ((0.5 * (foot7_85547 - num(top2_85509))) / (1.92 * k_85523)));
(void)({ const Value t216540 = ve_85529; ({ const Value t216541[] = {x_85494, b_85551, made(SHAPE(2047), {element(lane3_85527, 1.0), Value((foot7_85547 - (0.25 * k_85523))), Value(k_85523), Value(eye3_85524), (on13_85516 ? get(cam_85517, NM(6), SITE(136432)) : Value(0.36)), Value(k0_85514)})}; invoke(t216540, NM(508), SITE(136433), t216541, uint32_t(3)); }); });
(void)({ const Value t216542 = ve_85529; ({ const Value t216543[] = {Value(foot7_85547), FIN_85497, Value((k_85523 * ms_85552))}; invoke(t216542, NM(2039), SITE(136434), t216543, uint32_t(3)); }); });
(void)({ const Value t216544 = ve_85529; ({ const Value t216545[] = {Value(foot7_85547), h4_85496}; invoke(t216544, NM(396), SITE(136435), t216545, uint32_t(2)); }); });
(void)({ const Value t216546 = ve_85529; ({ const Value t216547[] = {listed({listed({element(lane3_85527, 0.0), Value(5.0)}), listed({element(lane3_85527, 1.0), Value(6.0)})}), Value(k_85523)}; invoke(t216546, NM(2367), SITE(136436), t216547, uint32_t(2)); }); });
}
}
double m0_85548 = (std::floor((eye3_85524 / 5.0)) * 5.0);
if (truthy(get(mo_85518, NM(171), SITE(136437)))) {
{
(void)({ const Value t216548 = mo_85518; ({ const Value t216549[] = {x_85494, X_85525, Value(eye3_85524), Value(k_85523), w_85495, add(element(lane3_85527, 0.0), Value(9.0)), Value((num(element(lane3_85527, 1.0)) - 9.0)), (truthy(ve_85529) ? get(ve_85529, NM(922), SITE(136438)) : TX(13292)), Value(7.0)}; invoke(t216548, NM(336), SITE(136439), t216549, uint32_t(9)); }); });
(void)({ const Value t216550 = mo_85518; ({ const Value t216551[] = {x_85494, X_85525, Value(eye3_85524), Value(k_85523), w_85495, add(element(lane3_85527, 1.0), Value(9.0)), add(h4_85496, Value(4.0)), (truthy(ve_85529) ? get(ve_85529, NM(922), SITE(136440)) : TX(13292)), Value(3.0)}; invoke(t216550, NM(336), SITE(136441), t216551, uint32_t(9)); }); });
}
}
(void)({ const Value t216552 = lane3_85527; ({ const Value t216553[] = {Value(function(w14679, "", 2, {ve_85529, x_85494, X_85525, w_85495, end_85498, Value(k_85523), Value(m0_85548), Value(eye3_85524), Value(thin2_85546), smear_85545, FIN_85497}, 2))}; invoke(t216552, NM(12), SITE(136442), t216553, uint32_t(1)); }); });

(void)({ Value t216554 = get(G.C_113, NM(210), SITE(136443)); f14680(Value(0.0), t216554, TX(13293), listed({Value(2.0), Value(3.0)}), X_85525, w_85495, x_85494, sky2_85513, wide3_85501, h4_85496, lane3_85527, f3_85500, ve_85529, eye3_85524, k_85523); });
(void)({ Value t216555 = get(G.C_113, NM(60), SITE(136444)); f14680(FIN_85497, t216555, TX(13294), listed({Value(5.0), Value(4.0)}), X_85525, w_85495, x_85494, sky2_85513, wide3_85501, h4_85496, lane3_85527, f3_85500, ve_85529, eye3_85524, k_85523); });
(void)({ Value t216556 = add(FIN_85497, Value((num(get(get(self, NM(1405), SITE(136445)), NM(2203), SITE(136446))) * 0.6))); Value t216557 = get(G.C_113, NM(58), SITE(136447)); f14680(t216556, t216557, TX(13295), listed({Value(2.0), Value(5.0)}), X_85525, w_85495, x_85494, sky2_85513, wide3_85501, h4_85496, lane3_85527, f3_85500, ve_85529, eye3_85524, k_85523); });
if (({ double t216558 = f14677(end_85498, eye3_85524, k_85523); less(Value(t216558), add(w_85495, Value(40.0)), 0); })) {
{
double p_85563 = f14677(end_85498, eye3_85524, k_85523); Value low9_85564 = (on13_85516 ? add(element(lane3_85527, 0.0), Value(1.0)) : h4_85496);
if (!truthy(ve_85529)) {
{
(void)({ const Value t216559 = get(G.C_113, NM(1467), SITE(136448)); set(x_85494, NM(49), t216559, SITE(136449)); t216559; });
(void)({ const Value t216560 = x_85494; ({ const Value t216561[] = {Value(p_85563), Value((num(top2_85509) - 4.0)), w_85495, Value((H5_85511 + 8.0))}; invoke(t216560, NM(235), SITE(136450), t216561, uint32_t(4)); }); });
}
}
if (on13_85516) {
{
(void)({ const Value t216562 = TX(317); set(x_85494, NM(49), t216562, SITE(136451)); t216562; });
(void)({ const Value t216563 = x_85494; ({ const Value t216564[] = {Value(p_85563), element(lane3_85527, 1.0), w_85495, Value(1.0)}; invoke(t216563, NM(235), SITE(136452), t216564, uint32_t(4)); }); });
}
}
(void)({ const Value t216565 = get(G.C_113, NM(1067), SITE(136453)); set(x_85494, NM(131), t216565, SITE(136454)); t216565; });
(void)({ const double t216566 = 2.0; set(x_85494, NM(135), Value(t216566), SITE(136455)); t216566; });
(void)({ const Value t216567 = x_85494; invoke(t216567, NM(132), SITE(136456), nullptr, uint32_t(0)); });
(void)({ const Value t216568 = x_85494; ({ const Value t216569[] = {Value(p_85563), sky2_85513}; invoke(t216568, NM(139), SITE(136457), t216569, uint32_t(2)); }); });
(void)({ const Value t216570 = x_85494; ({ const Value t216571[] = {Value(p_85563), low9_85564}; invoke(t216570, NM(138), SITE(136458), t216571, uint32_t(2)); }); });
{ Value y_85566 = sky2_85513;
for (; ({ Value t216573 = y_85566; less(t216573, Value((num(low9_85564) - 8.0)), 0); }); (void)(y_85566 = add(y_85566, Value(9.0)))) {
{
(void)({ const Value t216574 = x_85494; ({ const Value t216575[] = {Value(p_85563), add(y_85566, Value(9.0))}; invoke(t216574, NM(139), SITE(136459), t216575, uint32_t(2)); }); });
(void)({ const Value t216576 = x_85494; ({ const Value t216577[] = {Value((p_85563 + 9.0)), y_85566}; invoke(t216576, NM(138), SITE(136460), t216577, uint32_t(2)); }); });
}
} }
(void)({ const Value t216578 = x_85494; invoke(t216578, NM(136), SITE(136461), nullptr, uint32_t(0)); });
(void)({ const Value t216580 = ({ const Value t216579[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t216579, uint32_t(2)); }); set(x_85494, NM(48), t216580, SITE(136462)); t216580; });
(void)({ const Value t216581 = get(G.C_113, NM(1067), SITE(136463)); set(x_85494, NM(49), t216581, SITE(136464)); t216581; });
bool late_85565 = ((p_85563 + 62.0) > (num(w_85495) - num(get(f3_85500, NM(97), SITE(136465)))));
if (late_85565) {
(void)({ const Value t216582 = TX(32); set(x_85494, NM(52), t216582, SITE(136466)); t216582; });
}
if (truthy(ve_85529)) { (void)({ const Value t216583 = ve_85529; ({ const Value t216584[] = {x_85494, TX(13296), Value((late_85565 ? (p_85563 - 6.0) : (p_85563 + 14.0))), add(sky2_85513, Value(12.0)), get(G.C_113, NM(1067), SITE(136467))}; invoke(t216583, NM(60), SITE(136468), t216584, uint32_t(5)); }); });
 } else { (void)({ const Value t216585 = x_85494; ({ const Value t216586[] = {TX(13296), Value((late_85565 ? (p_85563 - 6.0) : (p_85563 + 14.0))), add(sky2_85513, Value(12.0))}; invoke(t216585, NM(53), SITE(136469), t216586, uint32_t(3)); }); });
 }
(void)({ const Value t216587 = TX(35); set(x_85494, NM(52), t216587, SITE(136470)); t216587; });
}
}
if ((f14677(Value((-G.BACK3_3913)), eye3_85524, k_85523) > (-40.0))) {
{
double p_85567 = f14677(Value((-G.BACK3_3913)), eye3_85524, k_85523); Value low9_85568 = (on13_85516 ? element(lane3_85527, 1.0) : h4_85496);
if (!truthy(ve_85529)) {
{
(void)({ const Value t216588 = get(G.C_113, NM(1467), SITE(136471)); set(x_85494, NM(49), t216588, SITE(136472)); t216588; });
(void)({ const Value t216589 = x_85494; ({ const Value t216590[] = {Value(0.0), Value((num(top2_85509) - 4.0)), Value(Jmax(0.0, p_85567)), Value((H5_85511 + 8.0))}; invoke(t216589, NM(235), SITE(136473), t216590, uint32_t(4)); }); });
}
}
(void)({ const Value t216591 = get(G.C_113, NM(1067), SITE(136474)); set(x_85494, NM(131), t216591, SITE(136475)); t216591; });
(void)({ const double t216592 = 2.0; set(x_85494, NM(135), Value(t216592), SITE(136476)); t216592; });
(void)({ const Value t216593 = x_85494; invoke(t216593, NM(132), SITE(136477), nullptr, uint32_t(0)); });
(void)({ const Value t216594 = x_85494; ({ const Value t216595[] = {Value(p_85567), sky2_85513}; invoke(t216594, NM(139), SITE(136478), t216595, uint32_t(2)); }); });
(void)({ const Value t216596 = x_85494; ({ const Value t216597[] = {Value(p_85567), low9_85568}; invoke(t216596, NM(138), SITE(136479), t216597, uint32_t(2)); }); });
{ Value y_85569 = sky2_85513;
for (; ({ Value t216599 = y_85569; less(t216599, Value((num(low9_85568) - 8.0)), 0); }); (void)(y_85569 = add(y_85569, Value(9.0)))) {
{
(void)({ const Value t216600 = x_85494; ({ const Value t216601[] = {Value(p_85567), y_85569}; invoke(t216600, NM(139), SITE(136480), t216601, uint32_t(2)); }); });
(void)({ const Value t216602 = x_85494; ({ const Value t216603[] = {Value((p_85567 - 9.0)), add(y_85569, Value(9.0))}; invoke(t216602, NM(138), SITE(136481), t216603, uint32_t(2)); }); });
}
} }
(void)({ const Value t216604 = x_85494; invoke(t216604, NM(136), SITE(136482), nullptr, uint32_t(0)); });
(void)({ const Value t216606 = ({ const Value t216605[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t216605, uint32_t(2)); }); set(x_85494, NM(48), t216606, SITE(136483)); t216606; });
(void)({ const Value t216607 = get(G.C_113, NM(1067), SITE(136484)); set(x_85494, NM(49), t216607, SITE(136485)); t216607; });
if (truthy(ve_85529)) { (void)({ const Value t216608 = ve_85529; ({ const Value t216609[] = {x_85494, TX(13297), Value((p_85567 + 6.0)), add(sky2_85513, Value(12.0)), get(G.C_113, NM(1067), SITE(136486))}; invoke(t216608, NM(60), SITE(136487), t216609, uint32_t(5)); }); });
 } else { (void)({ const Value t216610 = x_85494; ({ const Value t216611[] = {TX(13297), Value((p_85567 + 6.0)), add(sky2_85513, Value(12.0))}; invoke(t216610, NM(53), SITE(136488), t216611, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_85492)) {
{
(void)({ Value t216621 = get(rival_85492, NM(9), SITE(136489)); double t216622 = f14677(get(rival_85492, NM(1680), SITE(136490)), eye3_85524, k_85523); Value t216623 = element(lane3_85527, 0.0); Value t216624 = get(rival_85492, NM(1680), SITE(136491)); f4191(x_85494, t216621, t216622, t216623, k_85523, t216624, made(SHAPE(2048), {(truthy(ve_85529) ? ({ 0.0; undefined; }) : TX(13298)), ({ const Value t216613 = rival_85492; Value t216612 = get(t216613, NM(990), SITE(136492)); if (!truthy(t216612)) { t216612 = ({ const Value t216614[] = {get(rival_85492, NM(9), SITE(136494)), ({ const Value t216615[] = {get(rival_85492, NM(18), SITE(136495))}; call(G.idOf_1079, undefined, t216615, uint32_t(1)); })}; call(G.other_1080, undefined, t216614, uint32_t(2)); }); set(t216613, NM(990), t216612, SITE(136493)); } t216612; }), (truthy(get(mo_85518, NM(171), SITE(136502))) ? ({ const Value t216616 = mo_85518; ({ const Value t216617[] = {({ const Value t216618 = mo_85518; ({ const Value t216619[] = {get(rival_85492, NM(1680), SITE(136496)), dt_85493}; invoke(t216618, NM(455), SITE(136497), t216619, uint32_t(2)); }); }), get(element(get(({ Value t216620 = G.ART_1119; element(t216620, get(rival_85492, NM(9), SITE(136498))); }), NM(552), SITE(136499)), 0.0), NM(97), SITE(136500))}; invoke(t216616, NM(1428), SITE(136501), t216617, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t216626 = ({ const Value t216625[] = {Value(12.0)}; call(G.F_114, undefined, t216625, uint32_t(1)); }); set(x_85494, NM(48), t216626, SITE(136503)); t216626; });
(void)({ const Value t216627 = get(G.C_113, NM(210), SITE(136504)); set(x_85494, NM(49), t216627, SITE(136505)); t216627; });
double rx_85570 = f14677(get(rival_85492, NM(1680), SITE(136506)), eye3_85524, k_85523);
if ((((rx_85570 < 0.0) || less(Value(rx_85570), add(w_85495, Value(60.0)), 1)) && less(get(t_85491, NM(1681), SITE(136507)), Value(4.0), 0))) {
{
(void)({ const Value t216628 = ((rx_85570 < 0.0) ? TX(35) : TX(32)); set(x_85494, NM(52), t216628, SITE(136508)); t216628; });
if (truthy(ve_85529)) {
(void)({ const Value t216629 = ve_85529; ({ const Value t216630[] = {x_85494, glue({get(rival_85492, NM(18), SITE(136509)), TX(183), ({ const Value t216631 = Value(std::fabs((num(get(rival_85492, NM(1680), SITE(136510))) - num(pos_85499)))); ({ const Value t216632[] = {Value(0.0)}; invoke(t216631, NM(145), SITE(136511), t216632, uint32_t(1)); }); }), TX(13289), ((rx_85570 < 0.0) ? TX(4521) : TX(4466))}), Value(({ Value t216634 = ((rx_85570 < 0.0) ? get(f3_85500, NM(3285), SITE(136512)) : Value(({ double t216633 = (num(w_85495) - ((less(get(t_85491, NM(1681), SITE(136513)), Value(2.0), 2) && less(pos_85499, Value(40.0), 0)) ? 70.0 : 0.0)); (t216633 - num(get(f3_85500, NM(3286), SITE(136514)))); }))); (num(t216634) - num((truthy(get(mo_85518, NM(171), SITE(136516))) ? get(mo_85518, NM(193), SITE(136515)) : Value(0.0)))); })), Value(({ double t216635 = (num(element(lane3_85527, 0.0)) - 8.0); (t216635 - num((truthy(get(mo_85518, NM(171), SITE(136518))) ? get(mo_85518, NM(194), SITE(136517)) : Value(0.0)))); })), get(G.C_113, NM(60), SITE(136519))}; invoke(t216629, NM(60), SITE(136520), t216630, uint32_t(5)); }); });
} else {
(void)({ const Value t216636 = x_85494; ({ const Value t216637[] = {glue({get(rival_85492, NM(18), SITE(136521)), TX(183), ({ const Value t216638 = Value(std::fabs((num(get(rival_85492, NM(1680), SITE(136522))) - num(pos_85499)))); ({ const Value t216639[] = {Value(0.0)}; invoke(t216638, NM(145), SITE(136523), t216639, uint32_t(1)); }); }), TX(13289), ((rx_85570 < 0.0) ? TX(4521) : TX(4466))}), Value(({ Value t216641 = ((rx_85570 < 0.0) ? get(f3_85500, NM(3285), SITE(136524)) : Value(({ double t216640 = (num(w_85495) - ((less(get(t_85491, NM(1681), SITE(136525)), Value(2.0), 2) && less(pos_85499, Value(40.0), 0)) ? 70.0 : 0.0)); (t216640 - num(get(f3_85500, NM(3286), SITE(136526)))); }))); (num(t216641) - num((truthy(get(mo_85518, NM(171), SITE(136528))) ? get(mo_85518, NM(193), SITE(136527)) : Value(0.0)))); })), Value(({ double t216642 = (num(element(lane3_85527, 0.0)) - 8.0); (t216642 - num((truthy(get(mo_85518, NM(171), SITE(136530))) ? get(mo_85518, NM(194), SITE(136529)) : Value(0.0)))); }))}; invoke(t216636, NM(53), SITE(136531), t216637, uint32_t(3)); }); });
}
(void)({ const Value t216643 = TX(35); set(x_85494, NM(52), t216643, SITE(136532)); t216643; });
}
}
}
}
Value v_85550 = get(self, NM(288), SITE(136533));
(void)({ const double t216644 = eye3_85524; set(self, NM(772), Value(t216644), SITE(136534)); t216644; });
(void)({ const double t216645 = k_85523; set(v_85550, NM(107), Value(t216645), SITE(136535)); t216645; });
(void)({ const Value t216646 = element(lane3_85527, 1.0); set(v_85550, NM(33), t216646, SITE(136536)); t216646; });
(void)({ const Value t216647 = w_85495; set(v_85550, NM(32), t216647, SITE(136537)); t216647; });
(void)({ const Value t216648 = h4_85496; set(v_85550, NM(155), t216648, SITE(136538)); t216648; });
(void)({ const Value t216649 = sc_85515; ({ const Value t216650[] = {x_85494, v_85550}; invoke(t216649, NM(1351), SITE(136539), t216650, uint32_t(2)); }); });
(void)({ const Value t216651 = sc_85515; ({ const Value t216652[] = {x_85494, v_85550, made(SHAPE(2049), {get(mo_85518, NM(1096), SITE(136540)), get(mo_85518, NM(433), SITE(136541))})}; invoke(t216651, NM(898), SITE(136542), t216652, uint32_t(3)); }); });
(void)({ const Value t216653 = sc_85515; ({ const Value t216654[] = {x_85494, v_85550}; invoke(t216653, NM(330), SITE(136543), t216654, uint32_t(2)); }); });
if (help_85528) {
{
(void)({ const Value t216655 = x_85494; invoke(t216655, NM(54), SITE(136544), nullptr, uint32_t(0)); });
(void)({ double t216657 = f14677(get(get(self, NM(1683), SITE(136545)), NM(81), SITE(136546)), eye3_85524, k_85523); Value t216658 = ({ Value t216656 = element(lane3_85527, 1.0); add(t216656, Value((truthy(wide3_85501) ? 15.0 : 9.0))); }); f3758(x_85494, t216657, t216658, (k_85523 * 1.1), get(self, NM(1683), SITE(136547)), undefined); });
(void)({ const Value t216659 = x_85494; invoke(t216659, NM(61), SITE(136548), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_85529)) {
(void)({ const Value t216660 = ve_85529; ({ const Value t216661[] = {Value(({ double t216662 = f14677(pos_85499, eye3_85524, k_85523); (t216662 - ((num(lengthOf(a2_85519, SITE(136549))) / 2.0) * k_85523)); })), element(lane3_85527, 1.0), Value(k_85523), lengthOf(a2_85519, SITE(136550)), Value((less(get(get(ve_85529, NM(956), SITE(136551)), NM(180), SITE(136552)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t216660, NM(330), SITE(136553), t216661, uint32_t(5)); }); });
}
(void)({ const Value t216663 = x_85494; invoke(t216663, NM(61), SITE(136554), nullptr, uint32_t(0)); });
return Value(true);
}
// function 131515
Value w14698(const Call& c) { (void)c;     Value c2_85648 = c[0]; 
return Value(equal(get(get(c2_85648, NM(1175), SITE(136711)), NM(3288), SITE(136712)), Value(10.0)));
}
// function 131531
Value w14705(const Call& c) { (void)c;     Value c2_85656 = c[0]; 
return get(c2_85656, NM(78), SITE(136721));
}
// fetch 132965
Value w14869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86104 = c[0]; 
if (!truthy(({ const Value t218644 = self; invoke(t218644, NM(3380), SITE(138496), nullptr, uint32_t(0)); }))) {
return ({ const Value t218645 = global(NM(1742), SITE(138497)); ({ const Value t218646[] = {null}; invoke(t218645, NM(1743), SITE(138498), t218646, uint32_t(1)); }); });
}
Value b_86105 = ({ const Value t218647 = get(self, NM(2742), SITE(138499)); ({ const Value t218648[] = {id_86104}; invoke(t218647, NM(147), SITE(138500), t218648, uint32_t(1)); }); });
if (truthy(b_86105)) {
{
(void)({ const Value t218649 = get(self, NM(2742), SITE(138501)); ({ const Value t218650[] = {id_86104}; invoke(t218649, NM(471), SITE(138502), t218650, uint32_t(1)); }); });
(void)({ const Value t218651 = get(self, NM(2742), SITE(138503)); ({ const Value t218652[] = {id_86104, b_86105}; invoke(t218651, NM(150), SITE(138504), t218652, uint32_t(2)); }); });
return b_86105;
}
}
(void)(b_86105 = ({ const Value t218659 = ({ const Value t218657 = ({ const Value t218655 = ({ const Value t218653[] = {({ const Value t218654[] = {glue({TX(13480), id_86104, TX(13481)}), TX(12602)}; construct(global(NM(3009), SITE(138506)), t218654, uint32_t(2)); })}; call(global(NM(1213), SITE(138505)), undefined, t218653, uint32_t(1)); }); ({ const Value t218656[] = {Value(function(w14870, "", 1, {}, 2))}; invoke(t218655, NM(1224), SITE(138507), t218656, uint32_t(1)); }); }); ({ const Value t218658[] = {Value(function(w14871, "", 0, {}, 2))}; invoke(t218657, NM(2311), SITE(138508), t218658, uint32_t(1)); }); }); ({ const Value t218660[] = {Value(function(w14872, "", 1, {id_86104, self}, 2))}; invoke(t218659, NM(1224), SITE(138509), t218660, uint32_t(1)); }); }));
(void)({ const Value t218661 = get(self, NM(2742), SITE(138510)); ({ const Value t218662[] = {id_86104, b_86105}; invoke(t218661, NM(150), SITE(138511), t218662, uint32_t(2)); }); });
if (less(get(get(self, NM(2742), SITE(138512)), NM(148), SITE(138513)), Value(64.0), 1)) {
(void)({ const Value t218663 = get(self, NM(2742), SITE(138514)); ({ const Value t218664[] = {get(({ const Value t218666 = ({ const Value t218665 = get(self, NM(2742), SITE(138515)); invoke(t218665, NM(415), SITE(138516), nullptr, uint32_t(0)); }); invoke(t218666, NM(469), SITE(138517), nullptr, uint32_t(0)); }), NM(470), SITE(138518))}; invoke(t218663, NM(471), SITE(138519), t218664, uint32_t(1)); }); });
}
return b_86105;
}
// work 133240
Value w14902(const Call& c) { Globals& G = *now_; (void)c;     Value e_86207 = c[0]; 
return Value(({ double t219052 = (equal(get(e_86207, NM(1789), SITE(138905)), Value(6.0)) ? (0.35 * num(({ const Value t219045[] = {e_86207, Value(8.0), Value(13.0)}; call(G.hours_3976, undefined, t219045, uint32_t(3)); }))) : ({ Value t219050 = ({ const Value t219046[] = {e_86207}; call(G.week_3977, undefined, t219046, uint32_t(1)); }); (num(t219050) * num(({ Value t219049 = ({ const Value t219047[] = {e_86207, Value(7.2), Value(11.9)}; call(G.hours_3976, undefined, t219047, uint32_t(3)); }); add(t219049, ({ const Value t219048[] = {e_86207, Value(13.0), Value(16.9)}; call(G.hours_3976, undefined, t219048, uint32_t(3)); })); }))); })); (t219052 * num(({ const Value t219051[] = {get(e_86207, NM(222), SITE(138906)), Value(0.0), Value(4.0)}; call(G.up3_3973, undefined, t219051, uint32_t(3)); }))); }));
}
// function 133265
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value e_86231 = c[0]; 
return Value((({ double t219233 = ({ Value t219230 = ({ const Value t219228[] = {e_86231, TX(13490), TX(13487)}; call(G.at9_3975, undefined, t219228, uint32_t(3)); }); (num(t219230) * num(({ Value t219229 = get(e_86231, NM(3415), SITE(138999)); add(t219229, get(e_86231, NM(292), SITE(139000))); }))); }); (t219233 * num(({ const Value t219231 = e_86231; ({ const Value t219232[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t219231, NM(368), SITE(139001), t219232, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133267
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value e_86233 = c[0]; 
return Value((({ double t219256 = ({ Value t219253 = ({ Value t219249 = ({ const Value t219246 = e_86233; ({ const Value t219247[] = {TX(137)}; invoke(t219246, NM(6), SITE(139009), t219247, uint32_t(1)); }); }); add(t219249, Value((0.35 * num(({ const Value t219248[] = {e_86233, TX(12723), TX(1879)}; call(G.at9_3975, undefined, t219248, uint32_t(3)); }))))); }); (num(t219253) * num(({ Value t219252 = ({ const Value t219250 = e_86233; ({ const Value t219251[] = {Value((-6.0)), Value(0.0)}; invoke(t219250, NM(350), SITE(139010), t219251, uint32_t(2)); }); }); add(t219252, Value((0.2 * num(get(e_86233, NM(292), SITE(139011)))))); }))); }); (t219256 * num(({ const Value t219254 = e_86233; ({ const Value t219255[] = {Value(60.0), Value(165.0)}; invoke(t219254, NM(368), SITE(139012), t219255, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133321
Value w14976(const Call& c) { Globals& G = *now_; (void)c;     Value e_86283 = c[0]; 
return Value((({ Value t219620 = ({ const Value t219617[] = {e_86283, TX(1760), TX(7215), TX(162), TX(13511)}; call(G.at9_3975, undefined, t219617, uint32_t(5)); }); (num(t219620) * num(({ const Value t219618 = e_86283; ({ const Value t219619[] = {Value((-2.0)), Value(3.0)}; invoke(t219618, NM(350), SITE(139185), t219619, uint32_t(2)); }); }))); }) * 0.9));
}
// wet4 133433
Value w15079(const Call& c) { (void)c;     Value e_86386 = c[0]; 
return Value((truthy(get(e_86386, NM(1290), SITE(139529))) ? 1.0 : 0.0));
}
// function 133436
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value e_86389 = c[0]; 
return Value(({ double t220366 = ({ Value t220365 = ({ const Value t220362[] = {e_86389}; call(G.wet4_3983, undefined, t220362, uint32_t(1)); }); (num(t220365) * num(({ const Value t220363 = e_86389; ({ const Value t220364[] = {TX(1708), TX(7380), TX(1904), TX(1654), TX(13503), TX(13486)}; invoke(t220363, NM(6), SITE(139534), t220364, uint32_t(6)); }); }))); }); (t220366 * double(less(get(e_86389, NM(70), SITE(139535)), Value(1.0), 1))); }));
}
// function 133581
Value w15169(const Call& c) { (void)c;     Value e_86484 = c[0]; 
return Value(({ double t220853 = ({ Value t220850 = ({ Value t220847 = ({ const Value t220843 = e_86484; ({ const Value t220844[] = {TX(1617)}; invoke(t220843, NM(6), SITE(139769), t220844, uint32_t(1)); }); }); add(t220847, Value((0.3 * num(({ const Value t220845 = e_86484; ({ const Value t220846[] = {TX(1684)}; invoke(t220845, NM(6), SITE(139770), t220846, uint32_t(1)); }); }))))); }); (num(t220850) * num(({ const Value t220848 = e_86484; ({ const Value t220849[] = {Value(0.0), Value(5.0)}; invoke(t220848, NM(350), SITE(139771), t220849, uint32_t(2)); }); }))); }); (t220853 * num(add(Value(0.25), ({ const Value t220851 = e_86484; ({ const Value t220852[] = {Value(60.0), Value(220.0)}; invoke(t220851, NM(368), SITE(139772), t220852, uint32_t(2)); }); })))); }));
}
// function 133593
Value w15179(const Call& c) { (void)c;     Value e_86494 = c[0]; 
return Value(({ Value t220919 = ({ const Value t220915 = e_86494; ({ const Value t220916[] = {TX(1654), TX(168), TX(97), TX(1760), TX(7219)}; invoke(t220915, NM(6), SITE(139807), t220916, uint32_t(5)); }); }); (num(t220919) * ({ double t220918 = ({ double t220917 = (num(get(e_86494, NM(3414), SITE(139808))) * 2.0); (t220917 + (num(get(e_86494, NM(3415), SITE(139809))) * 1.8)); }); (t220918 + (0.25 * num(get(e_86494, NM(223), SITE(139810))))); })); }));
}
// function 133669
Value w15261(const Call& c) { (void)c;     Value e_86576 = c[0]; 
return Value(({ Value t221469 = ({ const Value t221467 = e_86576; ({ const Value t221468[] = {TX(185)}; invoke(t221467, NM(6), SITE(140117), t221468, uint32_t(1)); }); }); (num(t221469) * (equal(get(e_86576, NM(348), SITE(140118)), TX(1942)) ? 0.35 : 1.0)); }));
}
// join 133920
Value w15298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86681 = c[0]; Value t221942 = c[1]; if (t221942.undef()) t221942 = null; Value wait_86682 = t221942; 
Value V3_86683 = element(G.VOX_4001, v_86681); Value m3_86684 = element(V3_86683, 7.0); const Value t221943 = listOf(element(V3_86683, 2.0)); Value a2_86685 = element(t221943, 0.0); Value b_86686 = element(t221943, 1.0); Value spot6_86687 = ({ const Value t221948 = get(m3_86684, NM(794), SITE(140526)); !truthy(t221948) ? t221948 : ({ Value t221945; t221945 = element(({ const Value t221946 = get(self, NM(429), SITE(140527)); if (t221946.none()) goto L221944; ({ const Value t221947[] = {Value(function(w15299, "", 1, {m3_86684, b_86686, self}, 2))}; invoke(t221946, NM(4), SITE(140528), t221947, uint32_t(1)); }); }), 0.0); L221944: t221945; }); }); Value home2_86688 = ({ const Value t221951 = get(m3_86684, NM(420), SITE(140529)); !truthy(t221951) ? t221951 : ({ const Value t221949 = get(self, NM(1386), SITE(140530)); ({ const Value t221950[] = {Value(function(w15300, "", 1, {b_86686, self}, 2))}; invoke(t221949, NM(4), SITE(140531), t221950, uint32_t(1)); }); }); }); Value at11_86689 = (truthy(({ Value t221955; t221955 = ({ const Value t221956 = home2_86688; if (t221956.none()) goto L221954; lengthOf(t221956, SITE(140534)); }); L221954: t221955; })) ? element(home2_86688, double(i32(({ Value t221953 = ({ const Value t221952 = self; invoke(t221952, NM(1274), SITE(140532), nullptr, uint32_t(0)); }); (num(t221953) * num(lengthOf(home2_86688, SITE(140533)))); })) | i32(0.0))) : null); Value all6_86690 = ({ const Value t221957 = self; ({ const Value t221958[] = {v_86681}; invoke(t221957, NM(3438), SITE(140535), t221958, uint32_t(1)); }); }); Value who4_86691 = (truthy(get(m3_86684, NM(877), SITE(140539))) ? ({ const Value t221963 = ({ Arr* t221959 = array(1); spread(t221959, ({ const Value t221960[] = {({ const Value t221961 = all6_86690; ({ const Value t221962[] = {Value(function(w15301, "", 1, {}, 2))}; invoke(t221961, NM(41), SITE(140536), t221962, uint32_t(1)); }); })}; construct(global(NM(428), SITE(140537)), t221960, uint32_t(1)); })); Value{t221959}; }); ({ const Value t221964[] = {Value(function(w15302, "", 1, {self}, 2))}; invoke(t221963, NM(4), SITE(140538), t221964, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_86684, NM(1804), SITE(140540)))) {
(void)({ const Value t221967 = ({ Value t221966 = add(get(self, NM(93), SITE(140541)), Value(150.0)); add(t221966, Value((150.0 * num(({ const Value t221965 = self; invoke(t221965, NM(1274), SITE(140542), nullptr, uint32_t(0)); }))))); }); set(self, NM(3423), t221967, SITE(140543)); t221967; });
}
Value z_86692 = undefined; Value x_86693 = undefined; double vx_86694 = 0.0;
if (truthy(spot6_86687)) {
{
(void)(z_86692 = Value(({ double t221968 = (num(a2_86685) * 0.6); Jmax(t221968, num(get(spot6_86687, NM(74), SITE(140544)))); })));
(void)(x_86693 = get(spot6_86687, NM(81), SITE(140545)));
}
} else {
if (truthy(at11_86689)) {
{
(void)(z_86692 = Value(({ double t221971 = (num(a2_86685) * 0.6); Jmax(t221971, num(({ Value t221970 = get(at11_86689, NM(74), SITE(140546)); add(t221970, Value((120.0 * (num(({ const Value t221969 = self; invoke(t221969, NM(1274), SITE(140547), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_86693 = ({ Value t221973 = get(at11_86689, NM(81), SITE(140548)); add(t221973, Value((340.0 * (num(({ const Value t221972 = self; invoke(t221972, NM(1274), SITE(140549), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_86692 = Value((num(a2_86685) * ({ double t221975 = (num(b_86686) / num(a2_86685)); Jpow(t221975, num(({ const Value t221974 = self; invoke(t221974, NM(1274), SITE(140550), nullptr, uint32_t(0)); }))); }))));
(void)(x_86693 = ({ Value t221982 = ({ Value t221978 = get(self, NM(1680), SITE(140551)); add(t221978, Value(({ Value t221977 = z_86692; (num(t221977) * ((2.2 * num(({ const Value t221976 = self; invoke(t221976, NM(1274), SITE(140552), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t221982, Value(({ double t221981 = Jmin(400.0, (num(({ const Value t221979 = get(get(self, NM(586), SITE(140553)), NM(1739), SITE(140554)); truthy(t221979) ? t221979 : Value(0.0); })) * 8.0)); (t221981 * num(({ const Value t221980 = self; invoke(t221980, NM(1274), SITE(140555), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_86684, NM(908), SITE(140556)))) {
{
(void)(vx_86694 = ({ Value t221986 = ({ const Value t221983 = self; ({ const Value t221984[] = {get(m3_86684, NM(908), SITE(140557))}; invoke(t221983, NM(1342), SITE(140558), t221984, uint32_t(1)); }); }); (num(t221986) * (less(({ const Value t221985 = self; invoke(t221985, NM(1274), SITE(140559), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_86693 = Value(({ Value t221990 = get(self, NM(1680), SITE(140560)); (num(t221990) - ({ double t221989 = ({ double t221987 = Jsign(vx_86694); (t221987 * num(z_86692)); }); (t221989 * (1.1 + (0.5 * num(({ const Value t221988 = self; invoke(t221988, NM(1274), SITE(140561), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_86695 = ({ const Value t221991 = self; invoke(t221991, NM(1274), SITE(140562), nullptr, uint32_t(0)); }); Value t_86696 = get(self, NM(93), SITE(140563)); Value r_86697 = made(SHAPE(2086), {v_86681, V3_86683, x_86693, z_86692, ({ const Value t221992 = get(m3_86684, NM(155), SITE(140564)); truthy(t221992) ? t221992 : Value(0.0); }), Value(vx_86694), Value((1.0 + ({ double t221994 = (equal(v_86681, TX(13552)) ? 0.1 : (truthy(({ const bool t221993 = equal(v_86681, TX(1019)); t221993 ? Value(t221993) : get(m3_86684, NM(877), SITE(140565)); })) ? 0.05 : 0.035)); (t221994 * ((2.0 * num(sd_86695)) - 1.0)); }))), (truthy(lengthOf(who4_86691, SITE(140568))) ? element(who4_86691, double(i32(({ Value t221996 = ({ const Value t221995 = self; invoke(t221995, NM(1274), SITE(140566), nullptr, uint32_t(0)); }); (num(t221996) * num(lengthOf(who4_86691, SITE(140567)))); })) | i32(0.0))) : null), Value(0.0), add(t_86696, Value((truthy(({ const Value t221998 = get(m3_86684, NM(908), SITE(140570)); !truthy(t221998) ? t221998 : Value((std::fabs(vx_86694) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t221997 = self; invoke(t221997, NM(1274), SITE(140569), nullptr, uint32_t(0)); }))))))), add(t_86696, ({ const Value t222005 = wait_86682; !t222005.none() ? t222005 : Value(({ double t222004 = (less(lengthOf(get(self, NM(757), SITE(140573)), SITE(140574)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t221999 = self; invoke(t221999, NM(1274), SITE(140571), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t222000 = self; invoke(t222000, NM(1274), SITE(140572), nullptr, uint32_t(0)); }))))); (t222004 + ({ Value t222003 = ({ const Value t222001 = get(m3_86684, NM(3439), SITE(140575)); truthy(t222001) ? t222001 : Value(0.0); }); (num(t222003) * (less(get(self, NM(497), SITE(140577)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t222002 = self; invoke(t222002, NM(1274), SITE(140576), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t222006 = get(m3_86684, NM(3439), SITE(140578)); !truthy(t222006) ? t222006 : Value(less(get(self, NM(2615), SITE(140579)), t_86696, 1)); }))) {
(void)({ const double t222010 = ({ Value t222009 = get(r_86697, NM(469), SITE(140580)); Jmax(num(t222009), num(({ Value t222008 = get(self, NM(2615), SITE(140581)); add(t222008, Value((12.0 * num(({ const Value t222007 = self; invoke(t222007, NM(1274), SITE(140582), nullptr, uint32_t(0)); }))))); }))); }); set(r_86697, NM(469), Value(t222010), SITE(140583)); t222010; });
}
(void)({ const Value t222011 = get(self, NM(757), SITE(140584)); ({ const Value t222012[] = {r_86697}; invoke(t222011, NM(5), SITE(140585), t222012, uint32_t(1)); }); });
(void)({ Value t222014; t222014 = ({ const Value t222015 = get(self, NM(80), SITE(140586)); const Value t222016 = get(t222015, NM(483), SITE(140587)); if (t222016.none()) goto L222013; ({ const Value t222017[] = {(truthy(get(r_86697, NM(877), SITE(140589))) ? ({ const Value t222018 = all6_86690; ({ const Value t222019[] = {Value(function(w15304, "", 1, {r_86697}, 2))}; invoke(t222018, NM(4), SITE(140588), t222019, uint32_t(1)); }); }) : all6_86690)}; call(t222016, t222015, t222017, uint32_t(1)); }); }); L222013: t222014; });
(void)({ Value t222021; t222021 = ({ const Value t222022 = self; const Value t222023 = get(t222022, NM(1802), SITE(140590)); if (t222023.none()) goto L222020; ({ const Value t222024[] = {made(SHAPE(2087), {t_86696, v_86681, Value(({ Value t222025 = x_86693; (num(t222025) - num(get(self, NM(1680), SITE(140591)))); })), z_86692})}; call(t222023, t222022, t222024, uint32_t(1)); }); }); L222020: t222021; });
return r_86697;
}
// hall 135172
Value w15439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_87249 = ({ const Value t224043 = ({ Value t224041; t224041 = ({ const Value t224042 = get(get(self, NM(3463), SITE(142557)), NM(586), SITE(142558)); if (t224042.none()) goto L224040; get(t224042, NM(3429), SITE(142559)); }); L224040: t224041; }); truthy(t224043) ? t224043 : TX(191); }); Value H5_87250 = ({ const Value t224045 = self; Value t224044 = get(t224045, NM(1348), SITE(142560)); if (!truthy(t224044)) { t224044 = Value(object()); set(t224045, NM(1348), t224044, SITE(142561)); } t224044; });
if ((({ Value t224046 = get(H5_87250, NM(266), SITE(142562)); equal(t224046, get(self, NM(3375), SITE(142563))); }) && equal(get(H5_87250, NM(9), SITE(142564)), kind3_87249))) {
return get(H5_87250, NM(404), SITE(142565));
}
Value c2_87251 = get(self, NM(3375), SITE(142566));
if (truthy(({ const bool t224048 = ({ Value t224047 = get(H5_87250, NM(266), SITE(142567)); equal(t224047, get(self, NM(3375), SITE(142568))); }); !t224048 ? Value(t224048) : get(H5_87250, NM(892), SITE(142569)); }))) {
{
Value old2_87256 = get(H5_87250, NM(892), SITE(142570)); Value o2_87257 = get(H5_87250, NM(404), SITE(142571));
(void)({ const Value t224049 = get(old2_87256, NM(590), SITE(142572)); ({ const Value t224050[] = {Value(0.0), get(c2_87251, NM(3376), SITE(142573)), Value(0.8)}; invoke(t224049, NM(3378), SITE(142574), t224050, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(155), SITE(142575)), NM(3478), SITE(142576)))) {
(void)({ const Value t224051[] = {Value(function(w15440, "", 0, {old2_87256, o2_87257}, 2)), Value(5000.0)}; call(global(NM(999), SITE(142577)), undefined, t224051, uint32_t(2)); });
}
}
}
Value b_87252 = ({ const Value t224053 = ({ const Value t224056 = H5_87250; Value t224055 = get(t224056, NM(20), SITE(142578)); if (!truthy(t224055)) { t224055 = Value(object()); set(t224056, NM(20), t224055, SITE(142579)); } t224055; }); const Value t224054 = add(kind3_87249, get(c2_87251, NM(3497), SITE(142580))); Value t224052 = element(t224053, t224054); if (!truthy(t224052)) { t224052 = ({ const Value t224057 = self; ({ const Value t224058[] = {c2_87251, element(G.ECHO_3999, kind3_87249)}; invoke(t224057, NM(306), SITE(142581), t224058, uint32_t(2)); }); }); put(t224053, t224054, t224052); } t224052; });
Value v_87253 = ({ const Value t224059 = c2_87251; invoke(t224059, NM(3500), SITE(142582), nullptr, uint32_t(0)); }); Value low9_87254 = ({ const Value t224060 = c2_87251; invoke(t224060, NM(3395), SITE(142583), nullptr, uint32_t(0)); }); Value out7_87255 = ({ const Value t224061 = c2_87251; invoke(t224061, NM(3394), SITE(142584), nullptr, uint32_t(0)); });
(void)({ const bool t224062 = false; set(v_87253, NM(3501), Value(t224062), SITE(142585)); t224062; });
(void)({ const Value t224063 = b_87252; set(v_87253, NM(1626), t224063, SITE(142586)); t224063; });
(void)({ const Value t224064 = TX(13483); set(low9_87254, NM(67), t224064, SITE(142587)); t224064; });
(void)({ const double t224065 = 180.0; set(get(low9_87254, NM(3396), SITE(142588)), NM(470), Value(t224065), SITE(142589)); t224065; });
(void)({ const Value t224066 = low9_87254; ({ const Value t224067[] = {v_87253}; invoke(t224066, NM(3386), SITE(142590), t224067, uint32_t(1)); }); });
(void)({ const Value t224068 = v_87253; ({ const Value t224069[] = {out7_87255}; invoke(t224068, NM(3386), SITE(142591), t224069, uint32_t(1)); }); });
(void)({ const Value t224070 = out7_87255; ({ const Value t224071[] = {get(self, NM(2012), SITE(142592))}; invoke(t224070, NM(3386), SITE(142593), t224071, uint32_t(1)); }); });
(void)({ const Value t224072 = c2_87251; set(H5_87250, NM(266), t224072, SITE(142594)); t224072; });
(void)({ const Value t224073 = kind3_87249; set(H5_87250, NM(9), t224073, SITE(142595)); t224073; });
(void)({ const Value t224074 = low9_87254; set(H5_87250, NM(404), t224074, SITE(142596)); t224074; });
(void)({ const Value t224075 = out7_87255; set(H5_87250, NM(892), t224075, SITE(142597)); t224075; });
return low9_87254;
}
// endBed 135202
Value w15441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87258 = c[0]; Value s2_87259 = c[1]; 
Value b_87260 = element(get(self, NM(253), SITE(142600)), k_87258);
(void)eraseAt(get(self, NM(253), SITE(142601)), k_87258);
if (!truthy(b_87260)) {
return undefined;
}
(void)({ const bool t224079 = true; set(b_87260, NM(1993), Value(t224079), SITE(142602)); t224079; });
if (truthy(get(b_87260, NM(590), SITE(142603)))) {
{ try {
Value a2_87261 = get(get(self, NM(3375), SITE(142604)), NM(3376), SITE(142605));
(void)({ const Value t224081 = get(get(b_87260, NM(590), SITE(142606)), NM(590), SITE(142607)); ({ const Value t224082[] = {Value(0.0), a2_87261, Value((num(s2_87259) / 3.0))}; invoke(t224081, NM(3378), SITE(142608), t224082, uint32_t(3)); }); });
(void)({ const Value t224083 = get(b_87260, NM(814), SITE(142609)); ({ const Value t224084[] = {add(a2_87261, Value((num(s2_87259) * 1.6)))}; invoke(t224083, NM(912), SITE(142610), t224084, uint32_t(1)); }); });
}
 catch (Thrown& t224080) { (void)t224080; 
} }
}
return undefined;
}
// load 135722
static Sleeper g15494(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t224745 = true; set(self, NM(2198), Value(t224745), SITE(143247)); t224745; });
(void)({ const bool t224746 = false; set(self, NM(1765), Value(t224746), SITE(143248)); t224746; });
Value turn4_87482 = ({ const Value t224748 = add(({ const Value t224747 = get(self, NM(335), SITE(143249)); truthy(t224747) ? t224747 : Value(0.0); }), Value(1.0)); set(self, NM(335), t224748, SITE(143250)); t224748; }); Value on13_87483 = Value(function(w15495, "on13", 0, {turn4_87482, self}, 2));
Box* first3_87485 = box(Value(true));
Value more7_87486 = Value(array());
Value take3_87487 = Value(function(w15497, "take3", 4, {on13_87483, Value(reinterpret_cast<uint64_t>(first3_87485), 0), self}, 2));
Value open10_87488 = Value(function(w15499, "open10", 2, {take3_87487, on13_87483, more7_87486}, 2));
{ bool t224751 = false; Value t224750; try {
for (Walk t224752(({ const Value t224753 = self; invoke(t224753, NM(361), SITE(143251), nullptr, uint32_t(0)); })); t224752.next();) { Value n3_87519 = t224752.now();
if (truthy(call(on13_87483, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t224755 = ({ const Value t224754[] = {n3_87519, n3_87519}; call(open10_87488, undefined, t224754, uint32_t(2)); }); ({ const Value t224756[] = {Value(function(w15504, "", 1, {n3_87519}, 2))}; invoke(t224755, NM(2311), SITE(143252), t224756, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t224757 = first3_87485->v; !truthy(t224757) ? t224757 : call(on13_87483, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t224758[] = {element(({ const Value t224759 = self; invoke(t224759, NM(361), SITE(143253), nullptr, uint32_t(0)); }), 0.0), TX(13611)}; call(open10_87488, undefined, t224758, uint32_t(2)); })});
}
if (truthy(({ const bool t224760 = !truthy(call(on13_87483, undefined, nullptr, uint32_t(0))); t224760 ? Value(t224760) : first3_87485->v; }))) {
co_return undefined;
}
(void)({ const bool t224761 = true; set(self, NM(1765), Value(t224761), SITE(143254)); t224761; });
for (Walk t224762(({ const Value t224763 = self; invoke(t224763, NM(361), SITE(143255), nullptr, uint32_t(0)); })); t224762.next();) { Value w_87521 = t224762.now();
{
Value l_87522 = ({ const Value t224764 = more7_87486; ({ const Value t224765[] = {Value(function(w15505, "", 1, {w_87521}, 2))}; invoke(t224764, NM(4), SITE(143256), t224765, uint32_t(1)); }); });
double left_87523 = ({ double t224767 = G.HOLD_4041; (t224767 / num(lengthOf(({ const Value t224766 = self; invoke(t224766, NM(361), SITE(143257), nullptr, uint32_t(0)); }), SITE(143258)))); });
while (truthy(({ const Value t224768 = lengthOf(l_87522, SITE(143259)); !truthy(t224768) ? t224768 : call(on13_87483, undefined, nullptr, uint32_t(0)); }))) {
{
const Value t224773 = listOf(({ const Value t224769 = l_87522; ({ const Value t224770[] = {Value(std::floor(({ Value t224772 = ({ const Value t224771 = self; invoke(t224771, NM(1274), SITE(143260), nullptr, uint32_t(0)); }); (num(t224772) * num(lengthOf(l_87522, SITE(143261)))); }))), Value(1.0)}; invoke(t224769, NM(284), SITE(143262), t224770, uint32_t(2)); }); })); Value q2_87525 = element(t224773, 0.0); Value sec6_87526 = ({ const Value t224774 = element(q2_87525, 2.0); ({ const Value t224775[] = {Value(function(w15506, "", 2, {}, 2)), Value(0.0)}; invoke(t224774, NM(473), SITE(143263), t224775, uint32_t(2)); }); });
if (((left_87523 = (left_87523 - num(sec6_87526))) < 0.0)) {
break;
}
(void)(co_await Wait{({ Arr* t224776 = array(1); spread(t224776, q2_87525); const Value t224776r = call(take3_87487, undefined, t224776->a, uint32_t(t224776->n)); keep(t224776); t224776r; })});
}
}
}
}
}
 catch (Thrown& t224749) { t224751 = true; t224750 = t224749.v; } if (t224751) { Value e_87529 = t224750;
(void)({ const Value t224777 = global(NM(2151), SITE(143264)); ({ const Value t224778[] = {TX(13612), e_87529}; invoke(t224777, NM(58), SITE(143265), t224778, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 136894
Value w15611(const Call& c) { (void)c;   const Value b_88011 = c.fn->held_()[0]; const Value x_88002 = c.fn->held_()[1]; const Value k_88003 = c.fn->held_()[2];  Value h4_88036 = c[0]; Value n3_88037 = c[1]; 
for (Walk t226343(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t226343.next();) { const Value t226344 = listOf(t226343.now()); Value part_88038 = element(t226344, 0.0); Value al_88039 = element(t226344, 1.0);
{
(void)({ const Value t226346 = glue({TX(13673), Value(({ double t226345 = (num(al_88039) * num(add(n3_88037, Value(1.0)))); (t226345 * (0.85 - (0.3 * num(b_88011)))); })), TX(74)}); set(x_88002, NM(131), t226346, SITE(144563)); t226346; });
(void)({ const double t226347 = Jmax(0.7, (0.013 * num(k_88003))); set(x_88002, NM(135), Value(t226347), SITE(144564)); t226347; });
(void)({ const Value t226348 = x_88002; invoke(t226348, NM(132), SITE(144565), nullptr, uint32_t(0)); });
{ double i_88040 = 0.0;
for (; ({ double t226350 = i_88040; less(Value(t226350), lengthOf(h4_88036, SITE(144566)), 0); }); (void)(i_88040 = (i_88040 + 4.0))) {
{
const Value t226351 = listOf(listed({element(h4_88036, i_88040), element(h4_88036, (i_88040 + 1.0)), element(h4_88036, (i_88040 + 2.0)), element(h4_88036, (i_88040 + 3.0))})); Value a2_88041 = element(t226351, 0.0); Value c2_88042 = element(t226351, 1.0); Value w_88043 = element(t226351, 2.0); Value d_88044 = element(t226351, 3.0); double o_88045 = ((1.0 - num(part_88038)) / 2.0);
(void)({ const Value t226352 = x_88002; ({ const Value t226353[] = {add(a2_88041, Value((num(w_88043) * o_88045))), Value((num(c2_88042) - (num(d_88044) * o_88045)))}; invoke(t226352, NM(139), SITE(144567), t226353, uint32_t(2)); }); });
(void)({ const Value t226354 = x_88002; ({ const Value t226355[] = {add(a2_88041, Value((num(w_88043) * num(add(Value(o_88045), part_88038))))), Value((num(c2_88042) - (num(d_88044) * num(add(Value(o_88045), part_88038)))))}; invoke(t226354, NM(138), SITE(144568), t226355, uint32_t(2)); }); });
}
} }
(void)({ const Value t226356 = x_88002; invoke(t226356, NM(136), SITE(144569), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 137858
Value w15686(const Call& c) { (void)c;   const Value type_88508 = c.fn->held_()[0];  Value g2_88513 = c[0]; 
return Value(equal(element(g2_88513, 0.0), type_88508));
}
// function 138507
Value w15765(const Call& c) { (void)c;     Value a2_88795 = c[0]; Value b_88796 = c[1]; 
return add(a2_88795, b_88796);
}
// no 138658
Value w15783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t228792 = self; invoke(t228792, NM(1836), SITE(147269), nullptr, uint32_t(0)); }))));
}
// on13 138882
Value f15813(double a2_88899, double b_88900, Box* s2_88893, Box* w_88894) { 
(void)(s2_88893->v = Value(Jmax(num(s2_88893->v), a2_88899)));
(void)(w_88894->v = Value(Jmax(num(w_88894->v), b_88900)));
return undefined;
}
// added 139766
Value w15863(const Call& c) { (void)c;     Value l_89008 = c[0]; 
return ({ const Value t229257 = ({ const Value t229252 = global(NM(2), SITE(147643)); ({ const Value t229253[] = {({ const Value t229255 = ({ const Value t229254 = l_89008; truthy(t229254) ? t229254 : Value(array()); }); ({ const Value t229256[] = {Value(function(w15864, "", 2, {}, 2)), Value(object())}; invoke(t229255, NM(473), SITE(147644), t229256, uint32_t(2)); }); })}; invoke(t229252, NM(3), SITE(147645), t229253, uint32_t(1)); }); }); ({ const Value t229258[] = {Value(function(w15865, "", 1, {}, 2))}; invoke(t229257, NM(4), SITE(147646), t229258, uint32_t(1)); }); });
}
// mixPace 139859
Value w15884(const Call& c) { (void)c;     Value car3_89053 = c[0]; 
return Value((!truthy(get(car3_89053, NM(557), SITE(147694))) ? 1.0 : (!truthy(get(get(car3_89053, NM(557), SITE(147692)), NM(1220), SITE(147693))) ? 1.004 : (equal(get(get(car3_89053, NM(557), SITE(147690)), NM(107), SITE(147691)), TX(13798)) ? 0.994 : 1.002))));
}
// stamp2 139877
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89076 = c[0]; 
return ({ double t229364 = ({ double t229363 = (num(get(s2_89076, NM(368), SITE(147739))) - 1.0); (t229363 * G.WEEKS_4126); }); add(Value(t229364), get(s2_89076, NM(1789), SITE(147740))); });
}
// ok 140377
Value w15967(const Call& c) { (void)c;      
return Value(true);
}
// ok 140380
Value w15976(const Call& c) { (void)c;     Value s2_89200 = c[0]; 
return lengthOf(get(s2_89200, NM(1363), SITE(147913)), SITE(147914));
}
// title 140392
Value w16010(const Call& c) { (void)c;      
return TX(13858);
}
// buy 140585
Value w16060(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89288 = c[0]; Value id_89289 = c[1]; 
(void)({ const Value t229809[] = {s2_89288}; call(G.free2_4290, undefined, t229809, uint32_t(1)); });
Value l_89290 = ({ const Value t229810 = get(s2_89288, NM(1654), SITE(148077)); ({ const Value t229811[] = {Value(function(w16061, "", 1, {id_89289}, 2))}; invoke(t229810, NM(326), SITE(148078), t229811, uint32_t(1)); }); });
(void)({ const Value t229812[] = {l_89290, TX(13871)}; call(G.need2_4289, undefined, t229812, uint32_t(2)); });
(void)({ const Value t229813[] = {Value(less(lengthOf(get(s2_89288, NM(1363), SITE(148079)), SITE(148080)), Value(4.0), 0)), TX(13879)}; call(G.need2_4289, undefined, t229813, uint32_t(2)); });
(void)({ const Value t229814[] = {s2_89288, get(l_89290, NM(492), SITE(148081))}; call(G.cash_4292, undefined, t229814, uint32_t(2)); });
(void)f4379(s2_89288, Value((-num(get(l_89290, NM(492), SITE(148082))))), TX(3132));
Value car3_89291 = get(l_89290, NM(898), SITE(148083));
for (Walk t229815(get(l_89290, NM(1784), SITE(148084))); t229815.next();) { Value f3_89293 = t229815.now();
{
Value x_89294 = ({ const Value t229816 = get(car3_89291, NM(1801), SITE(148085)); ({ const Value t229817[] = {Value(function(w16062, "", 1, {f3_89293}, 2))}; invoke(t229816, NM(326), SITE(148086), t229817, uint32_t(1)); }); });
if (truthy(x_89294)) {
(void)({ const bool t229818 = true; set(x_89294, NM(1784), Value(t229818), SITE(148087)); t229818; });
}
}
}
(void)({ const Value t229819 = get(l_89290, NM(492), SITE(148088)); set(car3_89291, NM(1823), t229819, SITE(148089)); t229819; });
(void)({ const Value t229820 = get(s2_89288, NM(1363), SITE(148090)); ({ const Value t229821[] = {car3_89291}; invoke(t229820, NM(5), SITE(148091), t229821, uint32_t(1)); }); });
(void)({ const Value t229824 = ({ const Value t229822 = get(s2_89288, NM(1654), SITE(148092)); ({ const Value t229823[] = {Value(function(w16063, "", 1, {l_89290}, 2))}; invoke(t229822, NM(4), SITE(148093), t229823, uint32_t(1)); }); }); set(s2_89288, NM(1654), t229824, SITE(148094)); t229824; });
(void)({ Value t229827 = get(s2_89288, NM(1815), SITE(148097)); ({ const Value t229826 = add(({ const Value t229825 = get(get(s2_89288, NM(1815), SITE(148095)), NM(1986), SITE(148096)); truthy(t229825) ? t229825 : Value(0.0); }), Value(1.0)); set(t229827, NM(1986), t229826, SITE(148098)); t229826; }); });
(void)({ const Value t229828[] = {s2_89288, ({ const Value t229829[] = {s2_89288, TX(4300), listed({glue({TX(13880), ({ const Value t229830[] = {get(car3_89291, NM(78), SITE(148099))}; call(G.a_4156, undefined, t229830, uint32_t(1)); }), TX(2889), ({ const Value t229831[] = {get(l_89290, NM(492), SITE(148100))}; call(G.money_4132, undefined, t229831, uint32_t(1)); }), TX(2582), (truthy(({ const Value t229832 = get(l_89290, NM(1784), SITE(148101)); ({ const Value t229833[] = {Value(function(w16064, "", 1, {}, 2))}; invoke(t229832, NM(8), SITE(148102), t229833, uint32_t(1)); }); })) ? TX(13881) : TX(13882))}), glue({({ const Value t229834[] = {get(l_89290, NM(492), SITE(148103))}; call(G.money_4132, undefined, t229834, uint32_t(1)); }), TX(13883), ({ const Value t229835[] = {get(car3_89291, NM(78), SITE(148104))}; call(G.a_4156, undefined, t229835, uint32_t(1)); }), TX(2621)}), glue({({ const Value t229836[] = {({ const Value t229837[] = {get(car3_89291, NM(78), SITE(148105))}; call(G.a_4156, undefined, t229837, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229836, uint32_t(1)); }), TX(13884), ({ const Value t229838[] = {get(l_89290, NM(492), SITE(148106))}; call(G.money_4132, undefined, t229838, uint32_t(1)); }), TX(13885), (truthy(get(l_89290, NM(1951), SITE(148107))) ? TX(13886) : TX(13887))})})}; call(G.say2_4141, undefined, t229829, uint32_t(3)); })}; call(G.note_4199, undefined, t229828, uint32_t(2)); });
return undefined;
}
// function 141148
Value w16114(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89465 = c[0]; 
return Value((!truthy(get(c3_89465, NM(1804), SITE(148691))) && ({ Value t230672 = get(c3_89465, NM(892), SITE(148692)); less(t230672, ({ const Value t230671[] = {s2_89431}; call(G.stamp2_4225, undefined, t230671, uint32_t(1)); }), 2); })));
}
// summary 142248
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89603 = c[0]; 
return (truthy(s2_89603) ? made(SHAPE(2248), {get(s2_89603, NM(877), SITE(148970)), get(s2_89603, NM(368), SITE(148971)), get(s2_89603, NM(1789), SITE(148972)), get(s2_89603, NM(852), SITE(148973)), ({ const Value t230966 = get(s2_89603, NM(1363), SITE(148974)); ({ const Value t230967[] = {Value(function(w16175, "", 1, {}, 2))}; invoke(t230966, NM(41), SITE(148975), t230967, uint32_t(1)); }); }), glue({TX(3314), get(s2_89603, NM(368), SITE(148976)), TX(14085), get(s2_89603, NM(1789), SITE(148977)), TX(2582), ({ const Value t230968[] = {get(s2_89603, NM(852), SITE(148978))}; call(G.money_4132, undefined, t230968, uint32_t(1)); }), (truthy(lengthOf(get(s2_89603, NM(1363), SITE(148981)), SITE(148982))) ? glue({TX(2677), ({ const Value t230969[] = {get(element(get(s2_89603, NM(1363), SITE(148979)), 0.0), NM(78), SITE(148980))}; call(G.ours2_4152, undefined, t230969, uint32_t(1)); })}) : TX(14086)), (truthy(({ const Value t230972[] = {s2_89603}; call(G.place4_4331, undefined, t230972, uint32_t(1)); })) ? glue({TX(2582), ({ const Value t230970[] = {({ const Value t230971[] = {s2_89603}; call(G.place4_4331, undefined, t230971, uint32_t(1)); })}; call(G.cap2_4196, undefined, t230970, uint32_t(1)); })}) : TX(26)), TX(2621)})}) : null);
}
// function 143384
Value w16408(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90080 = c.fn->held_()[0];  Value p2_90082 = c[0]; 
Value d_90083 = ({ const Value t232758 = get(get(c2_90080, NM(81), SITE(151042)), NM(2087), SITE(151043)); truthy(t232758) ? t232758 : construct(global(NM(486), SITE(151044)), nullptr, uint32_t(0)); }); double q2_90084 = Jmod(num(get(c2_90080, NM(93), SITE(151045))), 2.0);
(void)({ const Value t232759[] = {p2_90082, d_90083, made(SHAPE(2324), {add(({ const Value t232760 = d_90083; invoke(t232760, NM(3518), SITE(151046), nullptr, uint32_t(0)); }), Value(((q2_90084 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_3756, undefined, t232759, uint32_t(3)); });
return undefined;
}
// function 143429
Value w16426(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90111 = c[0]; 
double a2_90112 = ({ double t232820 = (std::sin((num(get(c2_90111, NM(93), SITE(151121))) * 1.1)) * 0.05); (t232820 + (({ Value t232819 = ({ const Value t232818 = get(get(c2_90111, NM(81), SITE(151122)), NM(2121), SITE(151123)); truthy(t232818) ? t232818 : Value(0.0); }); (num(t232819) * std::sin((num(get(c2_90111, NM(93), SITE(151124))) * 5.0))); }) * 0.4)); }); double L2_90113 = 1.05; double top2_90114 = Jmax(0.0, ({ Value t232822 = get(get(c2_90111, NM(2067), SITE(151125)), NM(799), SITE(151126)); (num(t232822) - ({ double t232821 = G.HIGH4_4371; (t232821 * num(get(get(c2_90111, NM(2067), SITE(151127)), NM(107), SITE(151128)))); })); })); Value X02_90115 = ({ const Value t232823 = c2_90111; ({ const Value t232824[] = {get(get(c2_90111, NM(601), SITE(151129)), NM(1509), SITE(151130))}; invoke(t232823, NM(76), SITE(151131), t232824, uint32_t(1)); }); });
(void)({ const Value t232825 = get(c2_90111, NM(571), SITE(151132)); ({ const Value t232826[] = {X02_90115, Value(top2_90114), Value(function(w16427, "", 1, {Value(L2_90113), c2_90111, Value(a2_90112)}, 2))}; invoke(t232825, NM(6), SITE(151133), t232826, uint32_t(3)); }); });
(void)({ Value t232829 = get(c2_90111, NM(81), SITE(151140)); ({ const Value t232828 = listed({add(get(get(c2_90111, NM(601), SITE(151134)), NM(1509), SITE(151135)), Value((std::sin(a2_90112) * 1.2))), Value(((({ double t232827 = (num(get(get(c2_90111, NM(2067), SITE(151136)), NM(799), SITE(151137))) - top2_90114); (t232827 / num(get(get(c2_90111, NM(2067), SITE(151138)), NM(107), SITE(151139)))); }) - L2_90113) - 0.2))}); set(t232829, NM(3653), t232828, SITE(151141)); t232828; }); });
return undefined;
}
// function 143597
Value w16452(const Call& c) { (void)c;     Value q2_90206 = c[0]; 
return Value((num(q2_90206) / 100.0));
}
// do 143999
Value w16503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_90349 = c[0]; Value s2_90350 = c[1]; Value t233412 = c[2]; if (t233412.undef()) t233412 = Value(object()); Value o_90351 = t233412; 
(void)({ const Value t233413 = get(self, NM(107), SITE(151694)); ({ const Value t233414[] = {listed({get(self, NM(93), SITE(151695)), get(self, NM(0), SITE(151696)), pose3_90349, ({ Obj* t233415 = object(2); t233415->put(NM(85), get(self, NM(85), SITE(151697))); copyInto(t233415, o_90351); Value{t233415}; })})}; invoke(t233413, NM(5), SITE(151698), t233414, uint32_t(1)); }); });
(void)({ const Value t233416 = self; const Value t233418 = get(t233416, NM(93), SITE(151699)); const Value t233419 = add(t233418, s2_90350); set(t233416, NM(93), t233419, SITE(151700)); t233419; });
return self;
}
// RARE 144046
Value w16520(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_4486;
}
// function 144811
Value w16604(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90550 = c.fn->held_()[0];  Value p_90551 = c[0]; 
Value d_90552 = ({ const Value t233952[] = {Value(({ double t233954 = num(({ const Value t233953 = get(get(c2_90550, NM(81), SITE(152020)), NM(2087), SITE(152021)); truthy(t233953) ? t233953 : construct(global(NM(486), SITE(152022)), nullptr, uint32_t(0)); })); (t233954 + (truthy(get(get(c2_90550, NM(81), SITE(152023)), NM(264), SITE(152024))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(486), SITE(152025)), t233952, uint32_t(1)); }); double a2_90553 = (std::sin((num(get(c2_90550, NM(93), SITE(152026))) * M_PI)) * 0.16); Value m3_90554 = ({ Value t233957 = ({ const Value t233955 = d_90552; invoke(t233955, NM(1273), SITE(152027), nullptr, uint32_t(0)); }); add(t233957, Value((num(({ const Value t233956 = d_90552; invoke(t233956, NM(3518), SITE(152028), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t233958 = p_90551; ({ const Value t233959[] = {Value(0.21), Value(0.36), Value(function(w16606, "", 1, {}, 2)), Value(a2_90553)}; invoke(t233958, NM(404), SITE(152029), t233959, uint32_t(4)); }); });
{ double n3_90560 = 0.0;
for (; (n3_90560 < 12.0); (n3_90560 = (n3_90560 + 1.0))) {
(void)({ const Value t233961 = p_90551; ({ const Value t233962[] = {listed({listed({Value((0.21 + (std::sin((({ double t233963 = n3_90560; (t233963 * num(G.TAU68_4421)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t233964 = n3_90560; (t233964 * num(G.TAU68_4421)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t233965 = n3_90560; (t233965 * num(G.TAU68_4421)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t233966 = n3_90560; (t233966 * num(G.TAU68_4421)); }) / 12.0)) * 0.146)))})}), G.INK11_4425, Value((truthy(Jmod(n3_90560, 3.0)) ? 0.006 : 0.012))}; invoke(t233961, NM(156), SITE(152030), t233962, uint32_t(3)); }); });
} }
(void)f16605((({ double t233968 = Jmod(num(({ const Value t233967 = d_90552; invoke(t233967, NM(1272), SITE(152031), nullptr, uint32_t(0)); })), 12.0); (t233968 + (num(m3_90554) / 60.0)); }) / 12.0), 0.085, 0.014, p_90551);
(void)f16605((num(m3_90554) / 60.0), 0.13, 0.009, p_90551);
(void)({ const Value t233969 = p_90551; ({ const Value t233970[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_4425, Value(0.0)}; invoke(t233969, NM(80), SITE(152032), t233970, uint32_t(5)); }); });
(void)({ const Value t233971 = p_90551; ({ const Value t233972[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3708), TX(3709), Value(0.004)}; invoke(t233971, NM(97), SITE(152033), t233972, uint32_t(7)); }); });
(void)({ const Value t233973 = p_90551; ({ const Value t233974[] = {(truthy(get(get(c2_90550, NM(81), SITE(152034)), NM(264), SITE(152035))) ? TX(14691) : TX(14692)), Value(0.21), Value((-0.057)), Value(0.028), TX(3710)}; invoke(t233973, NM(93), SITE(152036), t233974, uint32_t(5)); }); });
return undefined;
}
// function 145115
Value w16659(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90711 = c[0]; 
const Value t234260 = c2_90711; needObject(t234260); Value P14_90712 = get(t234260, NM(601), SITE(152291)); Value w_90713 = ({ const Value t234261[] = {TX(2706), get(P14_90712, NM(420), SITE(152292))}; construct(G.Way2_4405, t234261, uint32_t(2)); }); Value x_90714 = add(get(P14_90712, NM(97), SITE(152293)), Value(0.02));
(void)({ const Value t234266 = ({ const Value t234264 = ({ const Value t234262 = w_90713; ({ const Value t234263[] = {x_90714, Value(1.0)}; invoke(t234262, NM(886), SITE(152294), t234263, uint32_t(2)); }); }); ({ const Value t234265[] = {Value(1.0)}; invoke(t234264, NM(613), SITE(152295), t234265, uint32_t(1)); }); }); ({ const Value t234267[] = {TX(3792), Value(1.2), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t234266, NM(890), SITE(152296), t234267, uint32_t(3)); }); });
Value t0_90715 = get(w_90713, NM(93), SITE(152297));
(void)({ const Value t234278 = ({ const Value t234276 = ({ const Value t234274 = ({ const Value t234272 = ({ const Value t234270 = ({ const Value t234268 = w_90713; ({ const Value t234269[] = {TX(328), Value(2.4)}; invoke(t234268, NM(890), SITE(152298), t234269, uint32_t(2)); }); }); ({ const Value t234271[] = {TX(655), Value(2.4), made(SHAPE(95), {TX(606), TX(3783)})}; invoke(t234270, NM(890), SITE(152299), t234271, uint32_t(3)); }); }); ({ const Value t234273[] = {get(P14_90712, NM(420), SITE(152300)), Value(0.95), made(SHAPE(95), {TX(606), TX(3783)})}; invoke(t234272, NM(886), SITE(152301), t234273, uint32_t(3)); }); }); ({ const Value t234275[] = {Value(1.0)}; invoke(t234274, NM(613), SITE(152302), t234275, uint32_t(1)); }); }); ({ const Value t234277[] = {TX(743), Value(1.0)}; invoke(t234276, NM(890), SITE(152303), t234277, uint32_t(2)); }); }); invoke(t234278, NM(82), SITE(152304), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90713, NM(93), SITE(152305)), listed({listed({add(t0_90715, Value(2.6)), TX(2706), TX(14719)})}), listed({listed({t0_90715, TX(1187), Value(3.0), Value(0.8), add(t0_90715, Value(2.4))})}), Value(function(w16660, "at", 1, {w_90713, t0_90715, x_90714}, 2))});
}
// extras 145270
Value w16723(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6058;
}
// rng4 145305
Value w16751(const Call& c) { (void)c;     Box* s2_90810 = box(c[0]); 
return Value(function(w16752, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90810), 0)}, 2));
}
// function 145826
Value w16795(const Call& c) { (void)c;   Box* s2_90931 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90931->v = Value(Jmod((num(s2_90931->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 145880
Value w16804(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90941 = c.fn->held_()[0]; const Value s2_90942 = c.fn->held_()[1];  Value p2_90944 = c[0]; 
(void)({ const Value t234913 = p2_90944; ({ const Value t234914[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t234915 = p2_90944; ({ const Value t234916[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3412)}), listed({Value(0.3), TX(14771)}), listed({Value(1.0), TX(5067)})}; invoke(t234915, NM(192), SITE(152824), t234916, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t234913, NM(97), SITE(152825), t234914, uint32_t(7)); }); });
(void)({ const Value t234917 = p2_90944; ({ const Value t234918[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(14772), TX(14773), Value(0.01)}; invoke(t234917, NM(97), SITE(152826), t234918, uint32_t(7)); }); });
(void)({ const Value t234919 = p2_90944; ({ const Value t234920[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(14774), TX(3864), Value(0.008)}; invoke(t234919, NM(97), SITE(152827), t234920, uint32_t(7)); }); });
(void)({ const Value t234921 = p2_90944; ({ const Value t234922[] = {Value(0.49), Value(0.765), Value(0.033), TX(14774)}; invoke(t234921, NM(80), SITE(152828), t234922, uint32_t(4)); }); });
(void)({ const Value t234923 = p2_90944; ({ const Value t234924[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_90941) * (truthy(get(s2_90942, NM(1554), SITE(152829))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_90941) * (truthy(get(s2_90942, NM(1554), SITE(152830))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_4514, Value(0.008)}; invoke(t234923, NM(156), SITE(152831), t234924, uint32_t(3)); }); });
(void)({ const Value t234925 = p2_90944; ({ const Value t234926[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_90942, NM(1554), SITE(152832))) ? TX(13155) : TX(14775)), Value(0.0)}; invoke(t234925, NM(80), SITE(152833), t234926, uint32_t(5)); }); });
(void)({ const Value t234927 = p2_90944; ({ const Value t234928[] = {Value(0.3), Value(0.38), Value(0.22), TX(2428)}; invoke(t234927, NM(80), SITE(152834), t234928, uint32_t(4)); }); });
(void)({ const Value t234929 = p2_90944; ({ const Value t234930[] = {Value(0.3), Value(0.38), Value(0.175), TX(14776)}; invoke(t234929, NM(80), SITE(152835), t234930, uint32_t(4)); }); });
(void)({ const Value t234931 = get(p2_90944, NM(0), SITE(152836)); invoke(t234931, NM(54), SITE(152837), nullptr, uint32_t(0)); });
(void)({ const Value t234932 = get(p2_90944, NM(0), SITE(152838)); invoke(t234932, NM(132), SITE(152839), nullptr, uint32_t(0)); });
(void)({ const Value t234933 = get(p2_90944, NM(0), SITE(152840)); ({ const Value t234934[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU70_4510}; invoke(t234933, NM(146), SITE(152841), t234934, uint32_t(5)); }); });
(void)({ const Value t234935 = get(p2_90944, NM(0), SITE(152842)); invoke(t234935, NM(254), SITE(152843), nullptr, uint32_t(0)); });
if (truthy(get(s2_90942, NM(1554), SITE(152844)))) {
(void)({ const Value t234936 = p2_90944; ({ const Value t234937[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_90941) * 5.0))))), TX(14777), Value(0.0)}; invoke(t234936, NM(97), SITE(152845), t234937, uint32_t(6)); }); });
}
double a2_90945 = (truthy(get(s2_90942, NM(1554), SITE(152846))) ? (num(t_90941) * 5.4) : 0.6);
for (Walk t234938(listed({listed({Value(0.0), TX(3542)}), listed({Value(1.0), TX(3932)}), listed({Value(2.0), TX(3984)}), listed({Value(3.0), TX(3930)})})); t234938.next();) { const Value t234939 = listOf(t234938.now()); Value n3_90946 = element(t234939, 0.0); Value c2_90947 = element(t234939, 1.0);
(void)({ const Value t234940 = p2_90944; ({ const Value t234941[] = {Value((0.3 + (0.1 * std::cos((a2_90945 + (num(n3_90946) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_90945 + (num(n3_90946) * 1.6)))))), Value(0.07), Value(0.045), c2_90947, Value(0.0)}; invoke(t234940, NM(586), SITE(152847), t234941, uint32_t(6)); }); });
}
if (truthy(get(s2_90942, NM(2030), SITE(152848)))) {
(void)({ const Value t234942 = p2_90944; ({ const Value t234943[] = {Value((0.3 + (0.1 * std::cos((a2_90945 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_90945 + 3.0))))), Value(function(w16805, "", 1, {}, 2)), Value(a2_90945)}; invoke(t234942, NM(404), SITE(152849), t234943, uint32_t(4)); }); });
}
(void)({ const Value t234944 = get(p2_90944, NM(0), SITE(152850)); invoke(t234944, NM(61), SITE(152851), nullptr, uint32_t(0)); });
(void)({ const Value t234945 = p2_90944; ({ const Value t234946[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(2474), Value(0.016)}; invoke(t234945, NM(146), SITE(152852), t234946, uint32_t(7)); }); });
(void)({ const Value t234947 = p2_90944; ({ const Value t234948[] = {TX(14778), Value(0.3), Value(0.06), Value(0.035), TX(3834)}; invoke(t234947, NM(93), SITE(152853), t234948, uint32_t(5)); }); });
return undefined;
}
// function 146475
Value w16858(const Call& c) { (void)c;     Value c2_91086 = c[0]; 
return ({ const Value t235398 = c2_91086; ({ const Value t235399[] = {TX(3491), Value(function(w16859, "", 1, {c2_91086}, 2))}; invoke(t235398, NM(2073), SITE(153122), t235399, uint32_t(2)); }); });
}
// function 146704
Value w16897(const Call& c) { (void)c;     Value p2_91187 = c[0]; 
return ({ const Value t235692 = p2_91187; ({ const Value t235693[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(3888), Value(0.012)}; invoke(t235692, NM(146), SITE(153359), t235693, uint32_t(7)); }); });
}
// function 146964
Value w16947(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_91306 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_91307 = c[0]; 
(void)({ const Value t236058 = p3_91307; ({ const Value t236059[] = {TX(14916), TX(2477), Value(0.0)}; invoke(t236058, NM(755), SITE(153575), t236059, uint32_t(3)); }); });
(void)({ const Value t236060 = p3_91307; ({ const Value t236061[] = {TX(14917), ({ Value t236062 = listed({TX(3851), TX(204), TX(3862), TX(2398), TX(2505), TX(3852), TX(3561)}); element(t236062, n3_91306->v); }), G.INK14_4563, Value(0.006)}; invoke(t236060, NM(755), SITE(153576), t236061, uint32_t(4)); }); });
(void)({ const Value t236063 = p3_91307; ({ const Value t236064[] = {TX(14918), (equal(n3_91306->v, Value(4.0)) ? TX(14919) : TX(2491)), Value(0.0)}; invoke(t236063, NM(755), SITE(153577), t236064, uint32_t(3)); }); });
(void)({ const Value t236065 = p3_91307; ({ const Value t236066[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4217), Value(0.008)}; invoke(t236065, NM(156), SITE(153578), t236066, uint32_t(3)); }); });
if (equal(n3_91306->v, Value(4.0))) {
(void)({ const Value t236067 = p3_91307; ({ const Value t236068[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(319), Value(0.004)}; invoke(t236067, NM(156), SITE(153579), t236068, uint32_t(3)); }); });
}
return undefined;
}
// function 147025
Value w16955(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91321 = c[0]; 
return ({ const Value t236156[] = {p3_91321, Value(0.7)}; call(G.sack2_3789, undefined, t236156, uint32_t(2)); });
}
// side6 148197
Value w17073(const Call& c) { (void)c;     Value G14_91665 = c[0]; 
return Value((truthy(get(G14_91665, NM(525), SITE(154063))) ? (-1.0) : 1.0));
}
// up6 149160
double f17201(Value t_92019, double b_92012, double UP3_92013, Value t3_92016, double DOWN4_92017) { Globals& G = *now_; 
return ({ double t237686 = (0.62 * num(({ const Value t237684[] = {Value(((num(t_92019) - b_92012) / UP3_92013))}; call(G.clamp40_4645, undefined, t237684, uint32_t(1)); }))); (t237686 * (1.0 - num(({ const Value t237685[] = {t_92019, add(t3_92016, Value(0.05)), add(t3_92016, Value(DOWN4_92017))}; call(G.S23_4649, undefined, t237685, uint32_t(3)); })))); });
}
// silence 149903
Value w17302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t238463(({ Arr* t238464 = array(1); spread(t238464, get(self, NM(1323), SITE(155426))); Value{t238464}; })); t238463.next();) { Value v_92266 = t238463.now();
(void)({ const Value t238465 = self; ({ const Value t238466[] = {v_92266, Value(0.05)}; invoke(t238465, NM(881), SITE(155427), t238466, uint32_t(2)); }); });
}
(void)({ const Value t238467 = Value(object()); set(self, NM(1416), t238467, SITE(155428)); t238467; });
return undefined;
}
// cues 150125
Value w17330(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_92337 = c.fn->held_()[0]; const Value h4_92338 = c.fn->held_()[1];  Value o_92342 = c[0]; Value now3_92343 = c[1]; Value from3_92344 = c[2]; Value to_92345 = c[3]; 
(void)({ const Value t238866 = o_92342; Value t238865 = get(t238866, NM(2288), SITE(155835)); if (!truthy(t238865)) { t238865 = construct(global(NM(428), SITE(155837)), nullptr, uint32_t(0)); set(t238866, NM(2288), t238865, SITE(155836)); } t238865; });
for (Walk t238867(get(o_92342, NM(2049), SITE(155838))); t238867.next();) { Value q2_92346 = t238867.now();
{
if (truthy(({ const Value t238872 = ({ const Value t238868 = get(o_92342, NM(2288), SITE(155839)); ({ const Value t238869[] = {q2_92346}; invoke(t238868, NM(10), SITE(155840), t238869, uint32_t(1)); }); }); truthy(t238872) ? t238872 : Value(({ double t238871 = ({ Value t238870 = element(q2_92346, 0.0); (num(t238870) - num(call(now3_92343, undefined, nullptr, uint32_t(0)))); }); less(Value(t238871), add(Value(G.AHEAD2_4677), dt_92337), 1); })); }))) {
continue;
}
(void)({ const Value t238873 = get(o_92342, NM(2288), SITE(155841)); ({ const Value t238874[] = {q2_92346}; invoke(t238873, NM(432), SITE(155842), t238874, uint32_t(1)); }); });
if ((less(element(q2_92346, 0.0), to_92345, 3) || (({ Value t238875 = element(q2_92346, 0.0); less(t238875, Value((num(from3_92344) - 0.02)), 0); }) && !({ Value t238876 = element(q2_92346, 4.0); less(t238876, add(call(now3_92343, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t238878; t238878 = ({ const Value t238879 = h4_92338; const Value t238880 = get(t238879, NM(1982), SITE(155843)); if (t238880.none()) goto L238877; ({ const Value t238881[] = {element(q2_92346, 1.0), ({ const Value t238882 = element(q2_92346, 2.0); truthy(t238882) ? t238882 : Value(0.0); }), ({ const Value t238883 = self; ({ const Value t238884[] = {element(q2_92346, 3.0)}; invoke(t238883, NM(2105), SITE(155844), t238884, uint32_t(1)); }); }), Value(function(w17331, "", 0, {q2_92346, now3_92343}, 2)), (({ Value t238885 = element(q2_92346, 4.0); equal(t238885, ({ 0.0; undefined; })); }) ? null : Value(function(w17332, "", 0, {q2_92346, now3_92343}, 2))), made(SHAPE(2424), {o_92342})}; call(t238880, t238879, t238881, uint32_t(6)); }); }); L238877: t238878; });
}
}
return undefined;
}
// ctx 150145
Value w17336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2425), {get(self, NM(418), SITE(155855)), get(self, NM(398), SITE(155856)), get(get(self, NM(141), SITE(155857)), NM(86), SITE(155858)), ({ const Value t238895 = get(get(self, NM(524), SITE(155859)), NM(990), SITE(155860)); truthy(t238895) ? t238895 : Value(0.0); }), get(get(self, NM(141), SITE(155861)), NM(878), SITE(155862))});
}
// S37 150226
Value w17356(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92389 = c[0]; Value t239070 = c[1]; if (t239070.undef()) t239070 = Value(0.0); Value dB_92390 = t239070; Value t239071 = c[2]; if (t239071.undef()) t239071 = Value(function(w17357, "due2", 0, {}, 2)); Value due2_92391 = t239071; 
return ({ Value t239073; t239073 = ({ const Value t239074 = get(self, NM(2052), SITE(156040)); const Value t239075 = get(t239074, NM(1982), SITE(156041)); if (t239075.none()) goto L239072; ({ const Value t239076[] = {k_92389, dB_92390, ({ const Value t239077 = self; ({ const Value t239078[] = {get(self, NM(3715), SITE(156042))}; invoke(t239077, NM(2105), SITE(156043), t239078, uint32_t(1)); }); }), due2_92391, null, Value(object())}; call(t239075, t239074, t239076, uint32_t(6)); }); }); L239072: t239073; });
}
// touch2 150268
Value w17362(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_92413 = c.fn->held_()[0];  Value id_92416 = c[0]; 
Value u_92417 = element(get(self, NM(1288), SITE(156178)), id_92416);
return Value((truthy(u_92417) ? (num(t_92413) - num(get(u_92417, NM(6), SITE(156179)))) : 99.0));
}
// scene2 150924
Value w17492(const Call& c) { Globals& G = *now_; (void)c;     Value d_92796 = c[0]; Value play_92797 = c[1]; Value t240242 = c[2]; if (t240242.undef()) t240242 = Value(15.4); Value hour_92798 = t240242; 
return made(SHAPE(2447), {TX(2058), (equal(get(d_92796, NM(82), SITE(157179)), TX(4271)) ? TX(1823) : get(({ Value t240243 = G.SELLERS_4716; element(t240243, get(d_92796, NM(127), SITE(157177))); }), NM(897), SITE(157178))), get(d_92796, NM(78), SITE(157180)), get(d_92796, NM(990), SITE(157181)), get(d_92796, NM(1789), SITE(157182)), get(d_92796, NM(1311), SITE(157183)), Value(0.0), hour_92798, play_92797});
}
// function 150925
Value w17495(const Call& c) { (void)c;   const Value G14_92799 = c.fn->held_()[0]; const Value m3_92800 = c.fn->held_()[1]; const Value t_92801 = c.fn->held_()[2];  Value p_92804 = c[0]; 
return f5258(p_92804, G14_92799, m3_92800, t_92801);
}
// round 151038
Value w17503(const Call& c) { Globals& G = *now_; (void)c;     Value d_92820 = c[0]; 
return made(SHAPE(2372), {TX(15159), listed({({ const Value t240267[] = {d_92820, Value(function(w17504, "", 1, {d_92820}, 2))}; call(G.scene2_4721, undefined, t240267, uint32_t(2)); })})});
}
// f3 151227
Value f17526(double a2_92878, double b_92879, double l_92880, double w_92881, Value p2_92875) { 
return ({ const Value t240393 = p2_92875; ({ const Value t240394[] = {Value(a2_92878), Value(b_92879), Value(function(w17527, "", 1, {Value(w_92881), Value(l_92880)}, 2))}; invoke(t240393, NM(404), SITE(157274), t240394, uint32_t(3)); }); });
}
// frame 152392
Value w17698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93476 = c[0]; 
if (truthy(({ const Value t242032 = ({ const bool t242027 = !truthy(get(get(self, NM(204), SITE(158347)), NM(1746), SITE(158348))); t242027 ? Value(t242027) : get(global(NM(30), SITE(158349)), NM(919), SITE(158350)); }); truthy(t242032) ? t242032 : ({ Value t242029; t242029 = ({ const Value t242030 = get(self, NM(3283), SITE(158351)); const Value t242031 = get(t242030, NM(2652), SITE(158352)); if (t242031.none()) goto L242028; call(t242031, t242030, nullptr, uint32_t(0)); }); L242028: t242029; }); }))) {
return undefined;
}
Value w_93477 = get(get(self, NM(99), SITE(158353)), NM(3272), SITE(158354)); Value h4_93478 = get(get(self, NM(99), SITE(158355)), NM(3312), SITE(158356));
if (((!truthy(w_93477) || !truthy(h4_93478)) || !truthy(get(self, NM(755), SITE(158357))))) {
return undefined;
}
if (((!equal(w_93477, get(self, NM(32), SITE(158358))) || !equal(h4_93478, get(self, NM(155), SITE(158359)))) || ({ Value t242033 = get(self, NM(2306), SITE(158360)); !equal(t242033, global(NM(1081), SITE(158361))); }))) {
{
(void)({ const Value t242034 = self; ({ const Value t242035[] = {w_93477, h4_93478}; invoke(t242034, NM(3576), SITE(158362), t242035, uint32_t(2)); }); });
(void)({ const bool t242036 = true; set(self, NM(1313), Value(t242036), SITE(158363)); t242036; });
}
}
if (({ Value t242041 = get(self, NM(415), SITE(158364)); !equal(t242041, Value(!!truthy(({ Value t242038; t242038 = get(({ const Value t242039 = get(self, NM(3283), SITE(158365)); const Value t242040 = get(t242039, NM(3744), SITE(158366)); if (t242040.none()) goto L242037; call(t242040, t242039, nullptr, uint32_t(0)); }), NM(415), SITE(158367)); L242037: t242038; })))); })) {
(void)({ const Value t242042 = self; invoke(t242042, NM(1844), SITE(158368), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(497), SITE(158369)))) {
{
if (truthy(({ const Value t242045 = get(self, NM(171), SITE(158370)); !truthy(t242045) ? t242045 : Value(({ Value t242044 = get(self, NM(93), SITE(158371)); less(t242044, ({ Value t242043 = G.END_4824; element(t242043, get(self, NM(171), SITE(158372))); }), 0); })); }))) {
(void)({ const Value t242046 = self; invoke(t242046, NM(1600), SITE(158373), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1805), SITE(158374)))) {
(void)({ const Value t242047 = self; invoke(t242047, NM(1780), SITE(158375), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1313), SITE(158376)))) {
return undefined;
}
(void)({ const bool t242048 = false; set(self, NM(1313), Value(t242048), SITE(158377)); t242048; });
(void)({ const Value t242049 = self; invoke(t242049, NM(3076), SITE(158378), nullptr, uint32_t(0)); });
(void)({ const Value t242050 = self; invoke(t242050, NM(271), SITE(158379), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t242052 = self; Value t242051 = get(t242052, NM(69), SITE(158380)); if (!truthy(t242051)) { t242051 = ({ Value t242054; t242054 = ({ const Value t242055 = get(self, NM(3283), SITE(158382)); const Value t242056 = get(t242055, NM(3745), SITE(158383)); if (t242056.none()) goto L242053; ({ const Value t242057[] = {TX(6438), Value((-45.0))}; call(t242056, t242055, t242057, uint32_t(2)); }); }); L242053: t242054; }); set(t242052, NM(69), t242051, SITE(158381)); } t242051; });
(void)({ Value t242059; t242059 = ({ const Value t242060 = get(get(self, NM(3283), SITE(158384)), NM(870), SITE(158385)); if (t242060.none()) goto L242058; ({ const Value t242061[] = {TX(2669), G.HEARD_4829}; invoke(t242060, NM(425), SITE(158386), t242061, uint32_t(2)); }); }); L242058: t242059; });
(void)({ Value t242063; t242063 = ({ const Value t242064 = get(get(self, NM(3283), SITE(158387)), NM(870), SITE(158388)); if (t242064.none()) goto L242062; ({ const Value t242065[] = {Value(array())}; invoke(t242064, NM(2270), SITE(158389), t242065, uint32_t(1)); }); }); L242062: t242063; });
Value wait_93479 = ({ const Value t242067 = add(({ const Value t242066 = get(self, NM(822), SITE(158390)); truthy(t242066) ? t242066 : Value(0.0); }), dt_93476); set(self, NM(822), t242067, SITE(158391)); t242067; });
if (less(wait_93479, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t242068 = 0.0; set(self, NM(822), Value(t242068), SITE(158392)); t242068; });
(void)({ const Value t242069 = self; ({ const Value t242070[] = {Value(Jmin(num(wait_93479), 0.1))}; invoke(t242069, NM(370), SITE(158393), t242070, uint32_t(1)); }); });
(void)({ const Value t242071 = self; invoke(t242071, NM(271), SITE(158394), nullptr, uint32_t(0)); });
return undefined;
}
// heap5 153020
Value w17759(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L2_93851 = c.fn->held_()[0];  Value s2_93870 = c[0]; Value m3_93871 = c[1]; 
const Value t243064 = listOf(({ const Value t243062 = self; ({ const Value t243063[] = {s2_93870}; invoke(t243062, NM(2680), SITE(159280), t243063, uint32_t(1)); }); })); Value X_93872 = element(t243064, 0.0); Value Y_93873 = element(t243064, 1.0);
(void)({ Value t243066 = get(self, NM(0), SITE(159281)); Value t243067 = add(X_93872, Value(2.0)); Value t243068 = add(Y_93873, Value(3.0)); double t243069 = (0.1 * num(get(L2_93851, NM(107), SITE(159282)))); double t243070 = ({ double t243065 = (0.05 * num(get(L2_93851, NM(107), SITE(159283)))); (t243065 * G.F5_4819); }); Value t243071 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1825(t243066, t243067, t243068, Value(t243069), Value(t243070), t243071, Value((0.5 * Jmin(1.0, (num(m3_93871) / 4.0))))); });
{ Box* i_93874 = box(Value(0.0));
for (bool t243072 = false;; t243072 = true) { if (t243072) { i_93874 = box(i_93874->v); (i_93874->v = Value((num(i_93874->v) + 1.0)));
 } if (!less(i_93874->v, m3_93871, 0)) break;
{
const Value t243074 = listOf(f17758(num(({ double t243073 = (num(s2_93870) * 10.0); add(Value(t243073), i_93874->v); })))); Value r_93875 = element(t243074, 0.0); Value u_93876 = element(t243074, 1.0); Value v_93877 = element(t243074, 2.0);
if (truthy(({ const bool t243076 = ({ Value t243075 = i_93874->v; less(t243075, Value((num(m3_93871) - 1.0)), 0); }); !t243076 ? Value(t243076) : Value(Jmod(num(i_93874->v), 2.0)); }))) {
continue;
}
(void)({ const Value t243077 = self; ({ const Value t243078[] = {listed({X_93872, Y_93873}), Value((num(i_93874->v) * 0.0011)), Value(function(w17760, "", 1, {u_93876, v_93877, Value(reinterpret_cast<uint64_t>(i_93874), 0), m3_93871, r_93875, self}, 2))}; invoke(t243077, NM(1198), SITE(159284), t243078, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 153538
Value w17846(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94145 = num(c.fn->held_()[0]); const double H5_94146 = num(c.fn->held_()[1]); const double r_94147 = num(c.fn->held_()[2]); const Value q2_94137 = c.fn->held_()[3]; const Value tip2_94144 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p3_94151 = c[0]; 
(void)({ const Value t243738 = p3_94151; ({ const Value t243739[] = {Value(W6_94145), Value(0.0), Value(function(w17847, "", 1, {Value(W6_94145), Value(H5_94146), Value(r_94147), q2_94137, tip2_94144, arm3_94138, self}, 2)), Value((((-num(tip2_94144)) * M_PI) / 2.0))}; invoke(t243738, NM(404), SITE(159757), t243739, uint32_t(4)); }); });
return undefined;
}
// mid5 153992
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94399 = c[0]; 
return Value((num(({ Value t244331 = get(({ Value t244329 = G.ART_1119; element(t244329, get(q2_94399, NM(78), SITE(160151))); }), NM(509), SITE(160152)); add(t244331, get(({ Value t244330 = G.ART_1119; element(t244330, get(q2_94399, NM(78), SITE(160153))); }), NM(507), SITE(160154))); })) / 2.0));
}
// function 154463
Value w17974(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94668 = c.fn->held_()[0]; const double r_94672 = num(c.fn->held_()[1]); const double l_94671 = num(c.fn->held_()[2]);  Value p2_94675 = c[0]; 
return ({ const Value t244984[] = {p2_94675, t_94668, TX(4289), listed({listed({Value(2.7), Value(r_94672)}), listed({Value(4.9), Value(l_94671)}), listed({Value(9.0), Value(l_94671)})}), Value(object())}; call(G.walk3_4897, undefined, t244984, uint32_t(5)); });
}
// torch 154752
Value w18020(const Call& c) { Globals& G = *now_; (void)c;     Value t_94792 = c[0]; 
Value w_94793 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_94794 = 0.0;
while ((({ double t245288 = i_94794; (t245288 < (num(lengthOf(w_94793, SITE(160540))) - 2.0)); }) && less(element(element(w_94793, (i_94794 + 1.0)), 0.0), t_94792, 2))) {
(i_94794 = (i_94794 + 1.0));
}
Value u_94795 = ({ const Value t245289[] = {t_94792, element(element(w_94793, i_94794), 0.0), element(element(w_94793, (i_94794 + 1.0)), 0.0)}; call(G.st3_4843, undefined, t245289, uint32_t(3)); }); Value x_94796 = ({ const Value t245290[] = {element(element(w_94793, i_94794), 1.0), element(element(w_94793, (i_94794 + 1.0)), 1.0), u_94795}; call(G.mix37_4888, undefined, t245290, uint32_t(3)); }); Value y_94797 = ({ const Value t245291[] = {element(element(w_94793, i_94794), 2.0), element(element(w_94793, (i_94794 + 1.0)), 2.0), u_94795}; call(G.mix37_4888, undefined, t245291, uint32_t(3)); }); double k_94798 = (less(t_94792, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t245292[] = {t_94792, Value(7.4), Value(8.3)}; call(G.st3_4843, undefined, t245292, uint32_t(3)); })))) : 1.0);
return listed({listed({x_94796, y_94797, Value((0.95 * k_94798)), Value((0.62 * k_94798)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_94796, y_94797, Value((0.5 * k_94798)), Value((0.34 * k_94798)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// function 154911
Value w18050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94863 = c[0]; 
(void)({ const Value t245539 = p2_94863; ({ const Value t245540[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t245539, NM(281), SITE(160622), t245540, uint32_t(3)); }); });
for (Walk t245541(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t245541.next();) { const Value t245542 = listOf(t245541.now()); Value a2_94864 = element(t245542, 0.0); Value b_94865 = element(t245542, 1.0);
(void)({ const Value t245543 = p2_94863; ({ const Value t245544[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_94864, b_94865})}), TX(2404), Value(0.03)}; invoke(t245543, NM(215), SITE(160623), t245544, uint32_t(3)); }); });
}
(void)({ const Value t245545 = p2_94863; ({ const Value t245546[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4193), G.INK21_4886, Value(0.02)}; invoke(t245545, NM(97), SITE(160624), t245546, uint32_t(7)); }); });
(void)({ const Value t245547 = p2_94863; ({ const Value t245548[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(2403)}; invoke(t245547, NM(80), SITE(160625), t245548, uint32_t(4)); }); });
(void)({ const Value t245549 = p2_94863; ({ const Value t245550[] = {Value(0.12), Value(1.58), Value(0.11), TX(2403)}; invoke(t245549, NM(80), SITE(160626), t245550, uint32_t(4)); }); });
(void)({ const Value t245551 = p2_94863; ({ const Value t245552[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(2464), Value(0.0)}; invoke(t245551, NM(80), SITE(160627), t245552, uint32_t(5)); }); });
(void)({ const Value t245553 = p2_94863; ({ const Value t245554[] = {Value(0.12), Value(1.58), Value(0.03), TX(2464), Value(0.0)}; invoke(t245553, NM(80), SITE(160628), t245554, uint32_t(5)); }); });
(void)({ const Value t245555 = p2_94863; ({ const Value t245556[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5191)}; invoke(t245555, NM(97), SITE(160629), t245556, uint32_t(5)); }); });
(void)({ const Value t245557 = p2_94863; ({ const Value t245558[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(4799)}; invoke(t245557, NM(97), SITE(160630), t245558, uint32_t(5)); }); });
return undefined;
}
// done 155666
Value w18176(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_95136 = c.fn->held_()[0]; const Value extra2_95140 = c.fn->held_()[1];  Value r_95143 = c[0]; 
Value was_95144 = get(self, NM(81), SITE(161374));
(void)({ const Value t246551 = ({ const Value t246549[] = {get(self, NM(81), SITE(161375)), TX(4170), get(c2_95136, NM(385), SITE(161376)), ({ Obj* t246550 = object(2); copyInto(t246550, r_95143); copyInto(t246550, extra2_95140); Value{t246550}; })}; call(G.act2_5988, undefined, t246549, uint32_t(4)); }); set(self, NM(81), t246551, SITE(161377)); t246551; });
(void)({ const Value t246552 = self; ({ const Value t246553[] = {was_95144}; invoke(t246552, NM(1980), SITE(161378), t246553, uint32_t(1)); }); });
(void)({ const Value t246554 = self; ({ const Value t246555[] = {TX(4170), was_95144, get(self, NM(81), SITE(161379))}; invoke(t246554, NM(1094), SITE(161380), t246555, uint32_t(3)); }); });
(void)({ const Value t246556 = self; invoke(t246556, NM(54), SITE(161381), nullptr, uint32_t(0)); });
return undefined;
}
// function 155830
Value w18225(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95250 = c[0]; 
return ({ const Value t246963 = self; ({ const Value t246964[] = {c2_95250}; invoke(t246963, NM(1345), SITE(161859), t246964, uint32_t(1)); }); });
}
// function 157959
Value w18647(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t249170 = !truthy(get(get(G.pad_5152, NM(41), SITE(163925)), NM(1599), SITE(163926))); !t249170 ? Value(t249170) : ({ const Value t249169 = ({ const Value t249167 = get(G.body2_4940, NM(43), SITE(163927)); ({ const Value t249168[] = {TX(4527)}; invoke(t249167, NM(2207), SITE(163928), t249168, uint32_t(1)); }); }); truthy(t249169) ? t249169 : Value((equal(get(G.S36_4966, NM(988), SITE(163929)), TX(15)) && less(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(3.0), 3))); }); }))) {
return call(G.again2_5150, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t249171[] = {G.micT_5147}; call(global(NM(1219), SITE(163930)), undefined, t249171, uint32_t(1)); });
(void)(G.micT_5147 = ({ const Value t249172[] = {Value(function(w18648, "", 0, {}, 2)), Value(450.0)}; call(global(NM(999), SITE(163931)), undefined, t249172, uint32_t(2)); }));
return undefined;
}
// function 158633
Value w18683(const Call& c) { Globals& G = *now_; (void)c;   const Value b_95800 = c.fn->held_()[0];   
(void)f5414(get(get(b_95800, NM(2224), SITE(164135)), NM(1204), SITE(164136)));
(void)call(G.begin3_6187, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)w80, "leafwork.js:28 function"},
{(const void*)w88, "leafwork.js:47 function"},
{(const void*)f149, "waterface.js:40 skyAt"},
{(const void*)f315, "road.js:25 placeName"},
{(const void*)f340, "road.js:48 nameOf2"},
{(const void*)f345, "road.js:50 moved"},
{(const void*)f382, "road.js:207 each4"},
{(const void*)f465, "figure.js:141 figure"},
{(const void*)w514, "figure.js:193 camera"},
{(const void*)w529, "figure.js:196 paper"},
{(const void*)w545, "figure.js:197 handfan"},
{(const void*)w552, "figure.js:197 knife"},
{(const void*)w633, "fauna.js:278 function"},
{(const void*)w642, "wildkin.js:14 function"},
{(const void*)f658, "wildkin.js:79 face"},
{(const void*)w790, "restplace.js:41 function"},
{(const void*)f811, "restplace.js:75 table2"},
{(const void*)g856, "stationlocal.js:69 function"}, {(const void*)w856, "stationlocal.js:69 function"},
{(const void*)w978, "stationlocal.js:140 n"},
{(const void*)g983, "stationlocal.js:147 function"}, {(const void*)w983, "stationlocal.js:147 function"},
{(const void*)g1025, "stationwild.js:12 function"}, {(const void*)w1025, "stationwild.js:12 function"},
{(const void*)w1128, "stationwild.js:56 function"},
{(const void*)g1150, "stationwild.js:62 function"}, {(const void*)w1150, "stationwild.js:62 function"},
{(const void*)w1170, "stationrest.js:16 function"},
{(const void*)w1203, "stationrest.js:58 function"},
{(const void*)g1377, "stationmoon.js:34 function"}, {(const void*)w1377, "stationmoon.js:34 function"},
{(const void*)w1481, "carpipes.js:23 function"},
{(const void*)w1518, "carart.js:1234 function"},
{(const void*)f1566, "carart.js:1344 crown3"},
{(const void*)f1573, "carart.js:1351 coatOf2"},
{(const void*)w1615, "carart.js:1458 function"},
{(const void*)f1692, "roadpaint.js:46 e1"}, {(const void*)w1692, "roadpaint.js:46 e1"},
{(const void*)w1736, "roadpaint.js:81 function"},
{(const void*)f1750, "roadpaint.js:90 on13"}, {(const void*)w1750, "roadpaint.js:90 on13"},
{(const void*)f1793, "clouds.js:191 still11"},
{(const void*)f1899, "roadview.js:317 sideStreets"},
{(const void*)f1957, "roadview.js:410 wires"},
{(const void*)f2018, "roadview.js:555 flush2"},
{(const void*)w2109, "roadview.js:160 function"},
{(const void*)w2160, "roadview.js:267 little"},
{(const void*)w2237, "alpsland.js:67 function"},
{(const void*)f2268, "nevadaview.js:107 over7"}, {(const void*)w2268, "nevadaview.js:107 over7"},
{(const void*)w2312, "nevadaland.js:35 function"},
{(const void*)f2319, "nevadaland.js:50 mirror4"},
{(const void*)w2326, "nevadaland.js:59 function"},
{(const void*)f2545, "africamarket.js:90 mat5"}, {(const void*)w2545, "africamarket.js:90 mat5"},
{(const void*)f2592, "asiaview.js:140 r"},
{(const void*)f2609, "asiaview.js:166 tar"}, {(const void*)w2609, "asiaview.js:166 tar"},
{(const void*)w2772, "floridaview.js:305 function"},
{(const void*)f2849, "moonlock.js:15 locksFor"},
{(const void*)f2915, "mooncity.js:58 puffs2"},
{(const void*)f2921, "mooncity.js:66 dog"},
{(const void*)w2947, "mooncity.js:107 function"},
{(const void*)f3026, "mooncity.js:185 crane"},
{(const void*)w3142, "moonlockview.js:107 function"},
{(const void*)f3185, "dreamview.js:45 tar3"}, {(const void*)w3185, "dreamview.js:45 tar3"},
{(const void*)f3252, "japankit.js:168 h4"},
{(const void*)w3302, "japantokyo.js:123 function"},
{(const void*)f3396, "japantowns.js:29 r"},
{(const void*)f3401, "japantowns.js:34 ryokan"},
{(const void*)f3454, "japanplaces.js:6 f3"},
{(const void*)w3623, "form3.js:137 function"},
{(const void*)f3630, "form3.js:103 nor"},
{(const void*)w3755, "lineup.js:41 tone3"},
{(const void*)f3787, "meet.js:18 box10"},
{(const void*)f3789, "meet.js:34 h4"},
{(const void*)f3892, "solid.js:34 tile"},
{(const void*)w3971, "solid.js:76 function"},
{(const void*)f4156, "shopwrecks.js:46 blown"}, {(const void*)w4156, "shopwrecks.js:46 blown"},
{(const void*)f4163, "scene.js:200 limb5"},
{(const void*)w4175, "crash.js:129 function"},
{(const void*)w4201, "order.js:13 function"},
{(const void*)f4207, "garage.js:14 portrait"},
{(const void*)w4373, "career.js:73 function"},
{(const void*)w4462, "career.js:495 function"},
{(const void*)f4506, "career.js:691 won"},
{(const void*)w4570, "career.js:842 function"},
{(const void*)w4633, "shoprudy.js:33 function"},
{(const void*)w4729, "shopunder.js:47 function"},
{(const void*)w4789, "shopollie.js:131 function"},
{(const void*)w4891, "shophome.js:64 function"},
{(const void*)w4905, "shophome.js:67 function"},
{(const void*)f5046, "shopshed.js:250 x"},
{(const void*)w5078, "shopshed.js:272 function"},
{(const void*)w5209, "shopacts.js:121 at"},
{(const void*)w5243, "shoplife.js:73 function"},
{(const void*)w5465, "report.js:18 function"},
{(const void*)f5606, "draw.js:85 a2"},
{(const void*)w5872, "swaps.js:8 engineOf"},
{(const void*)w5933, "dials.js:124 num2"},
{(const void*)w5948, "dials.js:156 back"},
{(const void*)w5972, "dials.js:235 top"},
{(const void*)w6041, "dials.js:360 cell"},
{(const void*)w6069, "dials.js:381 live"},
{(const void*)w6091, "dials.js:406 function"},
{(const void*)w6178, "form.js:42 stroke"},
{(const void*)f6224, "germanyview.js:6 X"}, {(const void*)w6224, "germanyview.js:6 X"},
{(const void*)w6256, "germanyview.js:88 over"},
{(const void*)w6377, "alpsview.js:38 alpchurch"},
{(const void*)w6481, "germanysights.js:11 afloat"},
{(const void*)w6512, "germanysights.js:90 panels"},
{(const void*)w6571, "germanyland.js:16 foothills"},
{(const void*)w6629, "germanyland.js:157 wet2"},
{(const void*)w6679, "germanylittles.js:28 quayanglers"},
{(const void*)w6685, "germanylittles.js:41 pickers"},
{(const void*)w6736, "europe.js:14 function"},
{(const void*)w6751, "europe.js:56 species"},
{(const void*)w6856, "roadfast.js:34 beside"},
{(const void*)w6983, "roadhand.js:63 waits"},
{(const void*)w7079, "figure.js:43 drive"},
{(const void*)w7080, "figure.js:44 sittalk"},
{(const void*)w7088, "figure.js:52 fan"},
{(const void*)w7096, "figure.js:60 squeeze"},
{(const void*)w7168, "figure.js:133 steady"},
{(const void*)f7180, "fauna.js:13 f3"},
{(const void*)w7199, "wildkin.js:6 P5"},
{(const void*)w7201, "wildkin.js:9 between"},
{(const void*)w7214, "wildkin.js:137 macaque"},
{(const void*)w7221, "roadbeasts.js:28 ready2"},
{(const void*)w7413, "restplace.js:30 function"},
{(const void*)g7503, "stationplays.js:86 function"}, {(const void*)w7503, "stationplays.js:86 function"},
{(const void*)f7525, "stationplays.js:99 heard"},
{(const void*)w7584, "stationlife.js:26 life"},
{(const void*)w7607, "stationlife.js:73 n"},
{(const void*)w7709, "stationlife.js:194 block"},
{(const void*)w7747, "stationlife.js:240 box"},
{(const void*)w7825, "roadsky.js:51 pieces"},
{(const void*)w7884, "carlines.js:74 soft"},
{(const void*)w7952, "carart.js:1283 VISOR"},
{(const void*)w8017, "roadage.js:53 function"},
{(const void*)f8050, "roadage.js:90 lights3"},
{(const void*)w8282, "wild.js:83 at11"},
{(const void*)w8402, "light.js:29 function"},
{(const void*)w8428, "light.js:188 function"},
{(const void*)w8546, "alpssights.js:65 function"},
{(const void*)w8580, "alpsvillage.js:12 terrace2"},
{(const void*)w8739, "alpslittles.js:64 passdogs"},
{(const void*)w8759, "alps.js:15 firs"},
{(const void*)w8762, "alps.js:29 species"},
{(const void*)w8779, "tow.js:4 P22"},
{(const void*)w8818, "nevadaview.js:39 creosote"},
{(const void*)f8846, "nevadaview.js:174 wood4"},
{(const void*)w8851, "nevadaview.js:198 planes"},
{(const void*)w8948, "nevadaland.js:6 function"},
{(const void*)w8991, "nevadaland.js:98 function"},
{(const void*)w9171, "nevadasights.js:122 boneyard"},
{(const void*)f9182, "nevadasights.js:133 W6"},
{(const void*)w9769, "africamarket.js:12 bananas"},
{(const void*)w9967, "asiaview.js:338 glow"},
{(const void*)w10014, "asiaplaces.js:23 function"},
{(const void*)w10103, "asiaplaces.js:243 palmlorry"},
{(const void*)w10105, "asiaplaces.js:245 scooterpark"},
{(const void*)w10130, "africaplaces.js:24 function"},
{(const void*)w10279, "africa.js:89 dry"},
{(const void*)w10327, "asiabazaar.js:23 function"},
{(const void*)w10349, "asiabazaar.js:52 back"},
{(const void*)w10384, "asia.js:7 N3"},
{(const void*)w10462, "floridaview.js:63 either"},
{(const void*)f10478, "floridaview.js:147 w"},
{(const void*)f10525, "floridaview.js:201 rail_"},
{(const void*)w10541, "floridaview.js:225 shades"},
{(const void*)w10594, "floridaview.js:279 cattle"},
{(const void*)w10627, "floridaplaces.js:11 quay2"},
{(const void*)w10712, "floridaplaces.js:206 function"},
{(const void*)w10737, "floridaplaces.js:226 function"},
{(const void*)w10739, "floridaplaces.js:229 function"},
{(const void*)w10745, "floridaplaces.js:235 bigdish"},
{(const void*)w11045, "moontown.js:67 tower"},
{(const void*)w11135, "mooncity.js:127 paint"},
{(const void*)w11171, "moonsky.js:62 lamp5"},
{(const void*)f11231, "moonsights.js:15 shell5"},
{(const void*)w11325, "dreamview.js:118 relay"},
{(const void*)w11336, "dreamview.js:139 stroll"},
{(const void*)w11425, "japankit.js:84 noren"},
{(const void*)w11457, "japankit.js:121 placeOf"},
{(const void*)w11560, "japanplaces.js:35 function"},
{(const void*)w11729, "japanlittles.js:121 netpile"},
{(const void*)w11748, "japanlittles.js:140 photographers"},
{(const void*)w11749, "japanlittles.js:141 cyclists"},
{(const void*)f11935, "rails.js:71 panes5"},
{(const void*)f11937, "rails.js:74 nose"},
{(const void*)w11997, "moon.js:4 mixc5"},
{(const void*)w11998, "moon.js:4 dim3"},
{(const void*)f12025, "moon.js:44 W6"}, {(const void*)w12025, "moon.js:44 W6"},
{(const void*)w12062, "moon.js:67 function"},
{(const void*)w12446, "scene.js:95 function"},
{(const void*)f12457, "scene.js:102 strip4"},
{(const void*)w12534, "scene.js:186 function"},
{(const void*)w12535, "scene.js:192 along"},
{(const void*)w12590, "sky.js:35 got"},
{(const void*)w12690, "traffic.js:93 over"},
{(const void*)w12736, "traffic.js:190 lid"},
{(const void*)w12798, "traffic.js:288 lid"},
{(const void*)w12877, "traffic.js:431 nose"},
{(const void*)w12905, "traffic.js:475 back"},
{(const void*)w12915, "traffic.js:496 back"},
{(const void*)f13273, "street.js:292 g"},
{(const void*)w13321, "icons.js:26 knob"},
{(const void*)w13349, "icons.js:320 rear"},
{(const void*)w13365, "icons.js:501 dash"},
{(const void*)w13367, "icons.js:523 rear"},
{(const void*)w13371, "icons.js:578 draw"},
{(const void*)f13388, "cars3.js:18 c2"},
{(const void*)w13506, "groupc.js:204 draw"},
{(const void*)w13517, "hoods.js:18 lid4"},
{(const void*)w13642, "rules.js:40 function"},
{(const void*)w13698, "moonview.js:72 function"},
{(const void*)w13714, "folk.js:7 drop"},
{(const void*)w13776, "fall.js:31 constructor"},
{(const void*)w13970, "room.js:10 list2"},
{(const void*)w14009, "room.js:48 function"},
{(const void*)w14225, "shopthings.js:1 plant"},
{(const void*)w14247, "shopthings.js:23 w"},
{(const void*)w14267, "shopthings.js:44 wheel4"},
{(const void*)w14288, "shopthings.js:93 chain"},
{(const void*)w14330, "shopthings.js:131 mouse"},
{(const void*)w14352, "shopwrecks.js:8 bolts"},
{(const void*)w14396, "heat.js:5 SOFT5"},
{(const void*)w14413, "scene.js:87 function"},
{(const void*)w14429, "scene.js:135 bow"},
{(const void*)w14431, "scene.js:137 phone"},
{(const void*)w14495, "scene.js:350 getUp"},
{(const void*)w14549, "scene.js:581 opening"},
{(const void*)w14655, "strip.js:4 clamp21"},
{(const void*)w14670, "strip.js:23 function"},
{(const void*)w14678, "strip.js:42 flat9"},
{(const void*)w14698, "order.js:4 function"},
{(const void*)w14705, "order.js:15 function"},
{(const void*)w14869, "crowd.js:258 fetch"},
{(const void*)w14902, "surroundlife.js:8 work"},
{(const void*)w14924, "surroundlife.js:31 function"},
{(const void*)w14926, "surroundlife.js:33 function"},
{(const void*)w14976, "surroundlife.js:86 function"},
{(const void*)w15079, "surroundlife.js:197 wet4"},
{(const void*)w15082, "surroundlife.js:197 function"},
{(const void*)w15169, "surround.js:78 function"},
{(const void*)w15179, "surround.js:89 function"},
{(const void*)w15261, "surround.js:165 function"},
{(const void*)w15298, "surround.js:221 join"},
{(const void*)w15439, "station.js:199 hall"},
{(const void*)w15441, "station.js:204 endBed"},
{(const void*)g15494, "announcer.js:28 load"}, {(const void*)w15494, "announcer.js:28 load"},
{(const void*)w15611, "stage.js:153 function"},
{(const void*)w15686, "tour.js:24 function"},
{(const void*)w15765, "tour.js:181 function"},
{(const void*)w15783, "pad.js:22 no"},
{(const void*)f15813, "rumble.js:17 on13"},
{(const void*)w15863, "career.js:179 added"},
{(const void*)w15884, "career.js:220 mixPace"},
{(const void*)w15896, "career.js:229 stamp2"},
{(const void*)w15967, "career.js:447 ok"},
{(const void*)w15976, "career.js:450 ok"},
{(const void*)w16010, "career.js:459 title"},
{(const void*)w16060, "career.js:517 buy"},
{(const void*)w16114, "career.js:576 function"},
{(const void*)w16174, "career.js:834 summary"},
{(const void*)w16408, "shoprudy.js:65 function"},
{(const void*)w16426, "shoprudy.js:72 function"},
{(const void*)w16452, "shopcar.js:33 function"},
{(const void*)w16503, "shopway.js:22 do"},
{(const void*)w16520, "shopollie.js:1 RARE"},
{(const void*)w16604, "shopollie.js:102 function"},
{(const void*)w16659, "shopollie.js:177 function"},
{(const void*)w16723, "shophome.js:1 extras"},
{(const void*)w16751, "shopdrive.js:4 rng4"},
{(const void*)w16795, "shophome.js:5 function"},
{(const void*)w16804, "shophome.js:25 function"},
{(const void*)w16858, "shophome.js:95 function"},
{(const void*)w16897, "shophome.js:134 function"},
{(const void*)w16947, "shopshed.js:48 function"},
{(const void*)w16955, "shopshed.js:52 function"},
{(const void*)w17073, "shopacts.js:43 side6"},
{(const void*)f17201, "shoplife.js:48 up6"},
{(const void*)w17302, "shopsound.js:67 silence"},
{(const void*)w17330, "shop.js:47 cues"},
{(const void*)w17336, "shop.js:51 ctx"},
{(const void*)w17356, "shop.js:64 S37"},
{(const void*)w17362, "shop.js:72 touch2"},
{(const void*)w17492, "shopdeal.js:59 scene2"},
{(const void*)w17495, "shopdeal.js:60 function"},
{(const void*)w17503, "shopdeal.js:104 round"},
{(const void*)f17526, "shopbig.js:57 f3"},
{(const void*)w17698, "firstevening.js:60 frame"},
{(const void*)w17759, "firstevening.js:174 heap5"},
{(const void*)w17846, "tin.js:108 function"},
{(const void*)w17899, "weekcard.js:27 mid5"},
{(const void*)w17974, "weekcard.js:104 function"},
{(const void*)w18020, "weekcard.js:134 torch"},
{(const void*)w18050, "weekcard.js:151 function"},
{(const void*)w18176, "careerview.js:118 done"},
{(const void*)w18225, "careerview.js:174 function"},
{(const void*)w18647, "main.js:430 function"},
{(const void*)w18683, "main.js:570 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
